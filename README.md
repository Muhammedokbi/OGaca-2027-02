# OGaca: ayrıntılı teknik anlatım

Program: `2027_OGaca_02.exe`
Pencere başlığı: `RPLIDAR S2 Görüntüleyici — Engel Geçiş Testi — 2027_OGaca_02`

## İçindekiler

1. [Önce bilinmesi gerekenler](#1-önce-bilinmesi-gerekenler)
2. [Program ne yapar?](#2-program-ne-yapar)
3. [Klasördeki dosyalar](#3-klasördeki-dosyalar)
4. [Verinin yolculuğu](#4-verinin-yolculuğu)
5. [Veri kaynakları](#5-veri-kaynakları)
6. [Lidar verisinin okunması](#6-lidar-verisinin-okunması)
7. [Noktaların hazırlanması](#7-noktaların-hazırlanması)
8. [Karar hesabı: plan()](#8-karar-hesabı-plan)
9. [Örnek hesap](#9-örnek-hesap)
10. [Karar tutucu](#10-karar-tutucu)
11. [ESP32-P4 ile haberleşme](#11-esp32-p4-ile-haberleşme)
12. [PC ile P4 kararının karşılaştırılması](#12-pc-ile-p4-kararının-karşılaştırılması)
13. [Karardan araca giden komut](#13-karardan-araca-giden-komut)
14. [WiFi, USB ve Bluetooth](#14-wifi-usb-ve-bluetooth)
15. [Ayarlar](#15-ayarlar)
16. [Dosyalar ve kayıtlar](#16-dosyalar-ve-kayıtlar)
17. [Ekran](#17-ekran)
18. [Komut satırı](#18-komut-satırı)
19. [Dikkat edilmesi gereken davranışlar](#19-dikkat-edilmesi-gereken-davranışlar)
20. [Sorun giderme](#20-sorun-giderme)
21. [Kod haritası](#21-kod-haritası)
22. [Kesin olmayan noktalar](#22-kesin-olmayan-noktalar)

---

## 1. Önce bilinmesi gerekenler

- **Bu exe kaynak koddan yeniden derlenmedi.** `2027_M_Gaca_02.exe` dosyasının kopyasıdır; yalnızca pencere başlığındaki ad değiştirildi. Çalışma mantığı aynıdır.
- **`kod/` klasörü okuma amaçlıdır.** Kod, exe'den Ghidra ile geri çözüldü. Orijinal değişken adları ve yorumlar kaybolduğu için derlenmez. Fonksiyon adlarını (örneğin `karar_tutucu`) ben verdim.
- **Program çalıştırılarak denenmedi.** Buradaki bilgiler koddan okundu. Gerçek lidar, P4 veya araçla test yapılmadı.
- **P4 kartının kendi yazılımı bu dosyada yok.** P4'ün davranışı, PC programının onunla nasıl konuştuğundan ve ekrandaki açıklamalardan anlaşıldı.
- **Exe dijital olarak imzalı değil** (orijinali de değildi). Windows ilk açılışta uyarı gösterebilir.
- Programı başka biri veya başka bir takım yazdıysa, yeni adla paylaşmadan önce izin al.

| | Orijinal | OGaca |
|---|---|---|
| Boyut | 1.196.544 bayt | 1.196.544 bayt |
| SHA-256 | `568fffa2e99979f49291c21b8fb8b0c6082ed5e8f00bf5b1cf09b13b40507f1a` | `cfec71248f6090495aede494570d993174bbd5d45bd6030b45daf2f31e3da34f` |
| Fark | – | Başlık metninde 9 bayt (`0xDDFDD`–`0xDDFE5`) |

Program içindeki bazı mesajlarda hâlâ `LidarViewer` geçer. Bu, programın iç adıdır ve değiştirilmedi.

---

## 2. Program ne yapar?

OGaca, bir aracın önündeki engelleri RPLIDAR S2 lazer tarayıcıyla görüp şu dört karardan birini üreten sistemin PC ekranıdır:

| Kod | Karar | Anlamı |
|---:|---|---|
| 0 | **YOL AÇIK** | Aracın geçeceği şeritte, dikkate alınan mesafede engel yok |
| 1 | **GEÇİŞ: SOL / SAĞ** | Engel var, yana kayarak geçilebilir |
| 2 | **DUR** | Engel çok yakın |
| 3 | **YER YOK** | Önde engel var ve iki yandan da geçilemiyor |

İki farklı çalışma biçimi vardır:

- **UART:** Lidar doğrudan bilgisayara bağlıdır. Hesabı **PC** yapar. Arıza arama ve deneme içindir.
- **Ethernet / WiFi:** Lidar ESP32-P4 kartına bağlıdır. Kararı **P4** verir. PC gösterir, ayarlar ve kontrol eder.

Kullanılan teknolojiler: C++, Dear ImGui 1.93.1 (arayüz), Direct3D 11 (çizim), Winsock (ağ), Windows WLAN API (WiFi bilgisi), C++/WinRT (Bluetooth).

---

## 3. Klasördeki dosyalar

```text
OGaca/
├─ 2027_OGaca_02.exe            Çalıştırılacak program
├─ OGaca_DETAYLI_ANLATIM.md     Bu belge
└─ kod/
   ├─ 01_baslangic.c            Program başlangıcı, komut satırı
   ├─ 02_lidar_uart.c           Lidar'ın COM portundan okunması
   ├─ 03_karar.c                Nokta hazırlama, plan(), karar tutucu
   ├─ 04_p4_ag.c                P4 ağ protokolü
   ├─ 05_wifi_usb_bluetooth.c   WiFi ağını P4'e tanıtma
   ├─ 06_dosyalar.c             Ayar, CSV ve PNG işlemleri
   ├─ 07_arayuz.c               Ekran ve düğmeler
   ├─ 90_diger_uygulama.c       Adlandırılmamış yardımcı fonksiyonlar
   └─ 99_kutuphaneler.c         Ağırlıkla ImGui ve C++ kütüphaneleri
```

Toplam 2304 fonksiyon var. Programın asıl mantığını taşıyan 73 fonksiyona ad verildi. Karar mantığı için önce `03_karar.c` dosyasına bak.

---

## 4. Verinin yolculuğu

### UART modu

```text
RPLIDAR S2
   │  5 baytlık ölçümler (COM portu)
   ▼
lidar_okuma_is_parcacigi     baytları doğrular, noktaları tura toplar
   │  tam tur: {açı, mesafe, kalite}
   ▼
noktalari_hazirla            açı düzeltmesi, ekran ve hesap dizileri
   ▼
plan()                       bu turun kararı
   ▼
karar_tutucu                 son N turun en tehlikeli kararı
   ▼
Ekran
```

### Ethernet / WiFi modu

```text
RPLIDAR S2 ──► ESP32-P4 ── plan + karar tutucu ──► ESP32-C3 ──ESP-NOW──► AKS (araç)
                  │
                  │ TCP 5600: tarama + karar + istatistik
                  ▼
               OGaca (PC)
                  ├─ taramayı ve P4'ün kararını çizer
                  └─ aynı turu kendisi de hesaplar, farkı kaydeder
```

Okuma ve ağ işleri ayrı iş parçacıklarında yürür. Tamamlanan turlar kilitli bir kuyruğa konur, ana döngü oradan alır. Böylece ekran çizimi lidar okumasını bekletmez.

---

## 5. Veri kaynakları

| Kaynak | Lidar nerede? | Kararı kim verir? | Varsayılan adres |
|---|---|---|---|
| UART | PC'nin COM portu | PC | Seçilen port |
| Ethernet | P4 | P4 | `192.168.1.50` |
| WiFi | P4 | P4 | `192.168.3.67` |
| Bluetooth | P4 | – (tarama verisi gelmez) | "Pincap" adlı cihaz |

P4 kendi erişim noktasını açarsa adresi `192.168.4.1` olur.

COM portları Windows kayıt defterindeki `HARDWARE\DEVICEMAP\SERIALCOMM` bölümünden listelenir.

---

## 6. Lidar verisinin okunması

Kod: `02_lidar_uart.c` → `lidar_okuma_is_parcacigi`

### 6.1 Bağlantı sırası

| Adım | Gönderilen | Yapılan |
|---:|---|---|
| 1 | – | Port açılır, hız ayarlanır, DTR ve RTS hatları kapatılır |
| 2 | – | 100 ms beklenir |
| 3 | `A5 25` | STOP: varsa eski tarama durdurulur; 50 ms beklenir, tampon temizlenir |
| 4 | `A5 50` | GET_INFO: model, yazılım, donanım sürümü, 16 baytlık seri no |
| 5 | `A5 52` | GET_HEALTH: 0 = İYİ, 1 = UYARI, 2 = HATA |
| 6 | `A5 20` | SCAN: sürekli tarama başlar |

Lidar'ın yanıtları `A5 5A` ile başlayan 7 baytlık bir tanımlayıcı taşır. Tanımlayıcı gelmezse "Lidar yanıt vermedi (port / baud hızını kontrol edin)" yazılır. Sağlık durumu HATA ise tarama hiç başlatılmaz.

### 6.2 Bir ölçümün yapısı

Her nokta 5 bayttır:

| Bayt | İçerik |
|---:|---|
| 0 | bit 0: yeni tur başlangıcı (S), bit 1: S'nin tersi, bit 2–7: kalite |
| 1 | bit 0: kontrol biti (hep 1), bit 1–7: açının alt 7 biti |
| 2 | Açının üst 8 biti |
| 3–4 | Mesafe (önce düşük bayt) |

Dönüşüm:

```text
açı_ham    = (bayt2 << 7) | (bayt1 >> 1)
açı (°)    = açı_ham / 64
mesafe(mm) = (bayt3 | bayt4 << 8) / 4
kalite     = bayt0 >> 2          (0–63)
```

Örnek: `açı_ham = 5760` → 90,0°. `mesafe_ham = 4800` → 1200 mm.

### 6.3 Hatalı baytlar

İki kontrol yapılır:

1. Bayt 0'ın ilk iki biti birbirinin tersi olmalı.
2. Bayt 1'in ilk biti 1 olmalı.

Kontrol tutmazsa **yalnızca bir bayt atılır** ve 5 baytlık pencere bir kaydırılıp yeniden denenir. Böylece araya bozuk bayt girse bile okuma kendini tekrar hizalar.

### 6.4 Turun tamamlanması

- `S = 1` olan nokta yeni turun ilk noktasıdır. O ana kadar biriken noktalar bir tur olarak kuyruğa verilir.
- Program ilk `S = 1` gelene kadar noktaları saklamaz; yarım tur kullanılmaz.
- Bir turda en çok 8192 nokta tutulur, fazlası sayılır ama kaydedilmez.
- İki tampon dönüşümlü kullanılır: biri dolarken diğeri işlenir.
- 6 saniye hiç veri gelmezse "Lidar'dan veri gelmiyor" hatasıyla bağlantı bitirilir.

---

## 7. Noktaların hazırlanması

Kod: `03_karar.c` → `noktalari_hazirla`

Ekran için her noktanın açısı düzeltilir:

```text
açı_ekran = (açı + angle_offset) mod 360      (negatifse +360)
```

`plan()` fonksiyonuna ise **ham** açı verilir. Düzeltmeyi `plan()` kendi içinde yapar, bu yüzden düzeltme iki kez uygulanmaz.

### Koordinat sistemi

```text
a = (açı + angle_offset) × π / 180
x = cos(a) × mesafe − setback      ileri yön
y = sin(a) × mesafe                yan yön
```

- `x = 0` aracın **ön ucudur**, lidar'ın kendisi değil. `setback`, lidar'ın ön uçtan ne kadar geride olduğudur.
- `y` negatifse nokta solda, pozitifse sağdadır.
- Mesafesi 0 olan noktalar (yansıma alınamayanlar) atılır.
- `x ≤ 0` olan noktalar, yani ön ucun gerisi, engel aramasında kullanılmaz.

---

## 8. Karar hesabı: plan()

Kod: `03_karar.c` → `plan`

Ayarlar santimetre girilir; hesap milimetre ile yapılır.

### 8.1 Temel ölçüler

```text
yarım_en = araç_eni / 2
koridor  = yarım_en + yan_emniyet_payı
```

Varsayılan değerlerle yarım en 300 mm, koridor yarı genişliği 400 mm'dir.

### 8.2 Üç ayrı mesafe

| Mesafe | Hangi noktalar | Nerede kullanılır |
|---|---|---|
| A: en yakın | Öndeki bütün noktalar, kuş uçuşu | DUR (durma yarıçapı) |
| B: koridor | `|y| ≤ koridor`, ileri mesafe | Engel var mı? |
| C: araç gövdesi | `|y| ≤ yarım_en`, ileri mesafe | DUR (çarpma), YER YOK |

**Gürültü önlemi:** En yakın tek nokta kullanılmaz. `min_pts` değeri 3 ise **3. en yakın** nokta esas alınır. Tek bir hatalı ölçüm aracı durdurmaz.

### 8.3 Karar sırası

```text
1. A ≤ durma yarıçapı                        → DUR
2. Koridorda engel yok
   veya B > geçilebilir engel mesafesi       → YOL AÇIK
3. C ≤ çarpma mesafesi                       → DUR
4. Sol ve sağ için boş kayma aranır
   En az bir taraf boşsa                     → GEÇİŞ
5. İkisi de kapalı ve
   C ≤ geçilebilir engel mesafesi            → YER YOK
6. İkisi de kapalı, engel yalnızca
   emniyet payına değiyorsa                  → YOL AÇIK
```

Son madde önemlidir, [bölüm 19](#19-dikkat-edilmesi-gereken-davranışlar) içinde açıklanıyor.

### 8.4 Engelin derinliği

Engelin ön yüzünden başlanır. Koridorda, bulunan son noktadan en çok 300 mm ileride başka nokta varsa engel oraya kadar uzatılır. Yeni nokta kalmayana kadar tekrarlanır. Böylece arka arkaya duran parçalar tek engel sayılır.

### 8.5 Direksiyon sınırı

Araç bir anda yana kayamaz. `x` kadar ilerlediğinde ulaşabileceği en büyük yanal kayma hesaplanır:

```text
L = dingil mesafesi
k = tan(maks. direksiyon açısı) / L
θ = x × k                              (en fazla 90°)
kayma(x) = (1 − cos θ) / k + L × sin θ
```

### 8.6 Boş taraf arama

Her iki taraf için kayma 25 mm, 50 mm, 75 mm … diye, `max_shift` değerine kadar denenir. Her denemede:

1. Engel bölgesindeki her nokta için aracın o noktadaki yan konumu bulunur: istenen kayma ile direksiyonun izin verdiği kaymanın **küçüğü**.
2. Noktanın bu konuma yan uzaklığı koridor yarı genişliğinden küçük veya ona eşitse nokta "çarpıyor" sayılır.
3. Çarpan nokta sayısı `min_pts` değerinden azsa o kayma boştur ve arama biter.

Her tarafta bulunan **ilk**, yani en küçük boş kayma kullanılır.

### 8.7 Taraf seçimi

1. Önceki geçiş hangi taraftaysa ve o taraf hâlâ boşsa **aynı taraf korunur**. Bu, aracın sol-sağ kararsızlığını önler.
2. Yalnızca bir taraf boşsa o seçilir.
3. İkisi de boşsa `side_pref` ayarına bakılır: 1 = sol, 2 = sağ.
4. Ayar 0 (otomatik) ise daha az kayma isteyen taraf seçilir. Eşitse sol seçilir.

### 8.8 Rota çizgisi

- **Çıkış:** Gereken kaymaya ulaşılan ileri mesafe 24 adımlı ikiye bölme ile bulunur (en az 100 mm). Bu bölüm 25 noktayla çizilir.
- **Yan yana geçiş:** Engelin sonu + araç boyu kadar kaymış konumda kalınır.
- **Dönüş:** Kosinüs eğrisiyle 25 noktada yumuşakça eski çizgiye dönülür.

---

## 9. Örnek hesap

Varsayılan ayarlar: en 60 cm, pay 10 cm, durma 50 cm, geçilebilir mesafe 150 cm, çarpma 30 cm, dingil 150 cm, direksiyon 30°, en az 3 nokta.

Engel: 1200 mm ileride, `y = −100` ile `y = +200` arasında, her 10 mm'de bir nokta var.

| Adım | Hesap | Sonuç |
|---|---|---|
| Durma | 1200 > 500 | DUR değil |
| Koridor | Engel ±400 mm içinde, 1200 ≤ 1500 | Engel dikkate alınır |
| Çarpma | 1200 > 300 | DUR değil |
| Sol | 475 mm'de 3 nokta koridorda (kapalı), 500 mm'de yalnızca 1 nokta | 500 mm |
| Sağ | 575 mm'de 3 nokta koridorda (kapalı), 600 mm'de yalnızca 1 nokta | 600 mm |
| Direksiyon | 1200 mm'de ulaşılabilen kayma ≈ 941 mm | İkisi de mümkün |
| Seçim | 500 < 600 | **GEÇİŞ: SOL, 500 mm** |

Bir taraf, koridora giren nokta sayısı `min_pts` değerinin (3) altına düşünce boş sayılır. Bu tablo, belgedeki formüllerle ayrıca hesaplandı; programın kendi çıktısı değildir.

---

## 10. Karar tutucu

Kod: `03_karar.c` → `karar_tutucu`

Lidar bir engeli bir turda görüp diğerinde kaçırabilir. Bu yüzden tek turun kararı doğrudan uygulanmaz.

- Son 20 turun kararı halka biçimli bir bellekte tutulur.
- Bunların son `hold_turns` tanesine bakılır (varsayılan 5; ekrandaki açıklamaya göre yaklaşık 10 tur 1 saniyedir).
- İçlerinden **en tehlikeli** olan uygulanır:

```text
DUR  >  YER YOK  >  GEÇİŞ  >  YOL AÇIK
```

- Aynı seviyede iki karar varsa engeli daha yakın olan seçilir.
- Ekran, kararın kaç tur önce görüldüğünü yazar.
- Son geçiş tarafı hatırlanır; art arda 20 "YOL AÇIK" sonucundan sonra unutulur.

**Sonuç:** Araç engeli görünce hemen tepki verir, "yol açıldı" demek için birkaç tur bekler.

| Tur | Ham karar | Uygulanan (hold = 5) |
|---:|---|---|
| 1 | YOL AÇIK | YOL AÇIK |
| 2 | DUR | DUR |
| 3–6 | YOL AÇIK | DUR (tutuluyor) |
| 7 | YOL AÇIK | YOL AÇIK |

---

## 11. ESP32-P4 ile haberleşme

Kod: `04_p4_ag.c`

### 11.1 Bağlantılar

- **TCP 5600:** Veri ve ayarlar.
- **UDP 5601:** Kart arama. Bütün ağ kartlarından yayın yapılır.
- Bağlanma süresi en çok 2 saniyedir.
- 3 saniye veri gelmezse bağlantı kesilir, 2 saniye sonra yeniden denenir.

### 11.2 Paket biçimi

| Alan | Boyut | Açıklama |
|---|---:|---|
| İmza | 2 | `4C 50` ("LP") |
| Tür | 1 | Paket türü |
| Uzunluk | 4 | Veri uzunluğu, önce düşük bayt |
| Veri | 0–20.560 | İçerik |
| CRC-32 | 4 | Tür + uzunluk + veri üzerinden (polinom `0xEDB88320`) |

CRC tutmayan paket işlenmez ve sayılır. İmza kaybolursa yeni `LP` aranır; atlanan baytlar ekranda "senkron baytı" olarak görünür.

### 11.3 P4'ten gelen paketler

| Tür | İçerik |
|---:|---|
| 1 | Tanışma: protokol sürümü, cihaz adı, yazılım, lidar bilgisi |
| 2 | Bir tam tur tarama |
| 3 | Karar: o turun ham kararı ve tutulan karar |
| 4 | İstatistik: Hz, nokta/sn, plan süresi, kaçan turlar, AKS durumu, bellek |
| 5 | Araç ve karar ayarları, kabul/red sonucu |
| 6 | Günlük mesajı (en çok 512 bayt) |
| 7 | Ethernet ve WiFi durumu |

**Tarama paketi:** tur no (4 bayt), zaman (8 bayt), nokta sayısı (2 bayt), ardından her nokta için 5 bayt: açı (1/64°), mesafe (1/4 mm), kalite.

**Karar paketi:** karar kodu, taraf, engel bilgisi, 11 ölçü değeri ve rota noktaları. Kod 3'ten, taraf 2'den büyükse veya paket boyu tutmuyorsa karar reddedilir.

### 11.4 PC'den giden paketler

| Tür | İşlev |
|---:|---|
| `0x82` | Değiştirilen araç/karar ayarlarını gönder |
| `0x83` | Ayarları P4'e kalıcı kaydet |
| `0x84` | Kaydedilen ayarlara dön |
| `0x85` | Varsayılanlara dön |
| `0x86` / `0x87` | Lidar'ı başlat / durdur |
| `0x88` | WiFi ayarı |
| `0x89` | Cihaz adını değiştir |
| `0x8A` | Ethernet ayarı / IP atama |
| `0x8B` | P4'ü yeniden başlat |
| `0x8C` | "Karar → AKS" aç/kapat |
| `0x8D` | Hız ve direksiyon katsayısı |
| `0xA0` | UDP ile kart arama |

---

## 12. PC ile P4 kararının karşılaştırılması

Kod: `04_p4_ag.c` → `p4_pc_karsilastir`

P4'ün kararı ve taraması aynı tura aitse PC de aynı hesabı yapar ve şunları karşılaştırır:

| Karşılaştırılan | İzin verilen fark |
|---|---:|
| Karar kodu, taraf, engel var/yok | Fark kabul edilmez |
| Engel mesafesi | 1,0 mm |
| Sol/sağ boş kayma | 0,5 mm |
| Tutulan karar | Yeterli tur birikince karşılaştırılır |

Fark çıkarsa ekrana yazılır ve o turun noktaları exe'nin yanındaki `uyusmazlik` klasörüne CSV olarak kaydedilir (en çok 50 dosya). Bu karşılaştırma **yalnızca denetimdir**: araca giden kararı değiştirmez.

---

## 13. Karardan araca giden komut

PC araca doğrudan sürüş komutu göndermez. Komutu P4, ESP32-C3 üzerinden ESP-NOW ile AKS'e yollar. Program içindeki açıklamalara göre her komut 100 ms'de bir tekrarlanır:

| Karar | Direksiyon | Hareket |
|---|---|---|
| YOL AÇIK | `SN0100` (düz) | Git hızı |
| GEÇİŞ | `SN0000`–`SN0200` (0 sol, 100 düz, 200 sağ) | Git hızı |
| DUR / YER YOK / karar yok | – | `SN500` (dur) |

- **Git hızı:** `SN501`–`SN750`, varsayılan `SN600`.
- **Direksiyon katsayısı:** 0,1–10,0.

```text
SN = 100 + (hesaplanan − 100) × katsayı      (0–200 arasına kırpılır)
```

Örnek: hesaplanan 125, katsayı 2 → SN150.

AKS'ten son 2 saniyede geri bildirim geldiyse "yanıt veriyor" sayılır. Ekrandaki dBm değeri C3'ün ölçtüğü sinyaldir.

> **Dikkat:** Program içindeki açıklamaya göre "Karar → AKS" P4 her açıldığında **AÇIK** başlar. Motor sürücüleri açıksa araç hareket edebilir. İlk denemeyi tekerlekler yerden kesikken ve acil durdurma hazırken yap.

---

## 14. WiFi, USB ve Bluetooth

P4'ün WiFi ağına girebilmesi için ağ adı ve parola karta üç yoldan gönderilebilir:

1. **Ağ:** TCP ile `0x88` paketi.
2. **USB:** Seri konsola `wifihex <ağ adı hex> <parola hex>` komutu.
3. **Bluetooth:** "Pincap" cihazına.

Parola elle yazılabilir. "Bu bilgisayarın WiFi'sini kullan" düğmesine basılırsa program, Windows'ta kayıtlı ağın parolasını okur. Kodda bu okuma yalnızca bu düğmeye bağlıdır.

**Güvenlik:**

- Hex yazım şifreleme değildir, yalnızca başka bir gösterimdir.
- Gönderim yollarında şifreleme görülmedi. Program da Bluetooth yayınının şifresiz olduğunu yazıyor.
- Ayar dosyasında WiFi parolası için bir alan görülmedi.
- Kurulumu güvenilir bir ağda, mümkünse USB ile yap.

---

## 15. Ayarlar

| Ayar | Ekrandaki adı | Aralık | Adım | Varsayılan |
|---|---|---:|---:|---:|
| `width_cm` | Araç eni (cm) | 5–500 | 1 | 60 |
| `length_cm` | Araç boyu (cm) | 5–1000 | 1 | 90 |
| `lidar_setback_cm` | Lidar ön uçtan geride (cm) | −100–300 | 1 | 0 |
| `margin_cm` | Yan emniyet payı (cm) | 0–100 | 1 | 10 |
| `stop_cm` | Durma yarıçapı (cm) | 1–2000 | 5 | 50 |
| `maneuver_cm` | Geçilebilir engel mesafesi (cm) | 1–3000 | 5 | 150 |
| `max_shift_cm` | Maks. yanal kayma (cm) | 5–1000 | 5 | 150 |
| `angle_offset` | Lidar açı düzeltme (°) | −180–180 | 0,5 | 0 |
| `wheelbase_cm` | Dingil mesafesi (cm) | 10–500 | 5 | 150 |
| `max_steer_deg` | Maks. direksiyon açısı (°) | 5–60 | 1 | 30 |
| `crash_cm` | Çarpma mesafesi (cm) | 0–500 | 5 | 30 |
| `min_pts` | Min. engel nokta sayısı | 1–50 | 1 | 3 |
| `side_pref` | Tercih edilen taraf | 0–2 | 1 | 0 (otomatik) |
| `hold_turns` | Karar tutma (tur) | 1–20 | 1 | 5 |

Varsayılan dingil mesafesi (150 cm) varsayılan araç boyundan (90 cm) büyüktür. Bu iki değeri gerçek araca göre mutlaka ayarla; direksiyon hesabı dingil mesafesine bağlıdır.

### Bir ayarı değiştirmenin etkisi

| Değişiklik | Kazanç | Bedel |
|---|---|---|
| `margin_cm` artar | Engelden daha uzak geçiş | Dar yerden geçemez |
| `stop_cm` artar | Daha erken durma | Yandaki nesneler de durdurabilir |
| `min_pts` artar | Gürültüye dayanıklılık | İnce engeller kaçabilir |
| `hold_turns` artar | Daha kararlı sonuç | Yol açılınca daha geç hareket |
| `max_shift_cm` artar | Daha geniş kaçış | Rota yoldan daha çok uzaklaşır |

UART modunda ayarlar PC'deki dosyaya, P4 modunda P4'ün kalıcı belleğine (NVS) kaydedilir.

---

## 16. Dosyalar ve kayıtlar

Program bu dosyaları **exe'nin bulunduğu klasörde** oluşturur:

| Dosya | İçerik |
|---|---|
| `lidar_rota_ayarlar.ini` | Araç ayarları, menzil, kaynak, P4 adresleri, COM portu |
| `uyusmazlik/` | PC ile P4'ün farklı karar verdiği turlar |

CSV ve PNG kayıtlarında yeri sen seçersin. Önerilen ad: `lidar_YYYYAAGG_SSDDss`.

CSV biçimi:

```text
aci_derece;mesafe_mm;kalite;x_mm;y_mm
90.000;1200.0;47;0.0;1200.0
```

CSV açarken en az açı ve mesafe sütunu gerekir. Ayraç `;` veya `,` olabilir. `;` kullanılan dosyada ondalık virgül de kabul edilir. Açılar 0–360° aralığına getirilir.

CSV'deki `x_mm` ve `y_mm` lidar'a göredir; `plan()` içindeki `setback` düzeltmesi bunlara uygulanmaz.

---

## 17. Ekran

- **Radar:** Noktalar, araç, koridor, engel, rota ve karar.
- **Canlı ölçüm:** Dönüş hızı, nokta/sn, tur noktası, en yakın nokta, öndeki mesafe.
- **Engel / Rota:** Araç ve karar ayarları.
- **30° dilimler ve ham veri:** Yönlere göre mesafeler.
- **Cihaz:** Lidar modeli, seri numarası, sağlık durumu.
- **Bağlantı:** P4, istatistikler, AKS, PC-P4 uyuşması.
- **P4 ayarları:** Ethernet, WiFi, cihaz adı.
- **Günlük:** P4'ten gelen mesajlar.

"Dondur" ekrandaki turu sabitler. P4 modunda bu yalnızca PC görüntüsünü durdurur, P4 karar vermeye devam eder.

---

## 18. Komut satırı

| Seçenek | İşlev |
|---|---|
| `--port` | COM portu |
| `--baud` | Seri hız (kodda 1000000, 256000 ve 115200 tanınıyor) |
| `--autostart` | Açılışta başlat |
| `--csv` | CSV dosyası aç |
| `--esp32` | P4 adresi |
| `--tur` | Tur sayısı |
| `--snapshot` | Radar görüntüsünü kaydet |
| `--window-shot` | Pencere görüntüsünü kaydet |
| `--autoclose` | Otomatik kapan |

Son beş seçeneğin işlevi büyük ölçüde adından anlaşıldı. Örnek:

```powershell
.\2027_OGaca_02.exe --port COM5 --baud 1000000 --autostart
```

---

## 19. Dikkat edilmesi gereken davranışlar

Bunlar kodda görülen ve gerçek araçta sonuç doğurabilecek noktalardır.

1. **İki yan kapalıyken YOL AÇIK çıkabilir.** Engel yalnızca emniyet payına giriyor, araç gövdesinin önünde değilse ve iki tarafta da boş kayma yoksa sonuç YER YOK değil YOL AÇIK olur. Araç, seçtiğin yan paydan daha yakın geçebilir.
2. **Hiç geçerli nokta yoksa `plan()` YOL AÇIK üretir.** Mesafesi 0 olan noktalar atılır. Lidar'ın önü kapanırsa veya yüzey ışığı yansıtmazsa bu "engel yok" gibi görünür. P4'ün buna karşı ayrı bir önlemi olup olmadığı bu dosyadan anlaşılamaz.
3. **Az nokta veren engeller kaçabilir.** `min_pts = 3` iken yalnızca 1–2 nokta veren ince bir direk engel sayılmaz.
4. **Durma yarıçapı yana da bakar.** Ön ucun ilerisindeki yan nesneler, araç onlara çarpmayacak olsa bile DUR üretebilir.
5. **Lidar tek düzlem görür.** Tarama yüksekliğinin altındaki ve üstündeki engeller görünmez.
6. **Ağ bağlantısında kimlik doğrulama görülmedi.** Aynı ağdaki başka bir cihaz P4'e komut gönderebilir. Kapalı bir ağ kullan.

---

## 20. Sorun giderme

| Belirti | Bakılacak yer |
|---|---|
| "Lidar yanıt vermedi" | COM portu ve baud doğru mu? Lidar'ın beslemesi var mı? |
| "erişim engellendi" | Port başka bir programda açık olabilir |
| "Lidar'dan veri gelmiyor" | Kablo, besleme, motorun dönmesi |
| P4 bulunamıyor | Aynı ağda mı? Güvenlik duvarı izni verildi mi? "Bul" düğmesi |
| "3 sn veri gelmedi" | Ağ kablosu, WiFi sinyali, P4'ün çalışması |
| "Firmware ile LidarViewer uyumsuz" | P4 yazılımı ile PC programının sürümleri farklı |
| "P4 ayarı reddetti" | Değer izin verilen aralığın dışında |
| Engel yanlış yönde | `angle_offset` ayarı |
| Mesafe sabit miktarda yanlış | `lidar_setback_cm` ayarı |
| Araç gereksiz duruyor | `stop_cm`, `min_pts`, `hold_turns` |
| Windows parolayı vermiyor | Programı yönetici olarak aç veya parolayı elle yaz |

---

## 21. Kod haritası

| Fonksiyon | Dosya | Görev |
|---|---|---|
| `ana_program` | `01_baslangic.c` | Pencere, Direct3D, ana döngü |
| `seri_port_ac` | `02_lidar_uart.c` | COM portunu açar |
| `lidar_okuma_is_parcacigi` | `02_lidar_uart.c` | Lidar komutları ve nokta çözme |
| `noktalari_hazirla` | `03_karar.c` | Açı düzeltmesi, diziler |
| `plan` | `03_karar.c` | Tek turun kararı ve rotası |
| `yay_yanal_kayma` | `03_karar.c` | Direksiyon sınırına göre kayma |
| `karar_tutucu` | `03_karar.c` | Son turların en tehlikelisi |
| `p4_ag_is_parcacigi` | `04_p4_ag.c` | TCP bağlantısı, paket ayırma |
| `p4_paket_isle` | `04_p4_ag.c` | Gelen paketleri dağıtır |
| `p4_pc_karsilastir` | `04_p4_ag.c` | PC-P4 karşılaştırması |
| `wifi_ayarini_gonder` | `05_wifi_usb_bluetooth.c` | Ağ/USB/Bluetooth yolunu seçer |
| `csv_oku` / `csv_kaydet` | `06_dosyalar.c` | CSV işlemleri |
| `radar_ciz` | `07_arayuz.c` | Radar görüntüsü |

---

## 22. Kesin olmayan noktalar

- P4 ve C3 kartlarının iç yazılımı görülmedi. Bölüm 13'teki komutlar program içi açıklamalara dayanır.
- Hesaplanan rotanın P4'te hangi SN direksiyon değerine nasıl çevrildiği bu exe'de yok.
- Bazı komut satırı seçeneklerinin ayrıntılı davranışı adlarından çıkarıldı.
- `90_diger_uygulama.c` içindeki fonksiyonlar tek tek incelenmedi.
- Hız, gecikme ve doğruluk ölçülmedi. Bunlar gerçek donanım testi gerektirir.

## Lisans ve izin

Telif hakkı (c) 2027 Muhammed Okbi. Bu proje [Muhammed Okbi Lisansı 1.0](LICENSE) ile paylaşılır.

- **Kişisel kullanım:** ticari olmayan, kendi başına kullanım serbesttir.
- **Okul, üniversite, araştırma ve kurumlar:** ya Muhammed Okbi adı görünür biçimde yazılır ya da önceden yazılı izin alınır.
- **Paylaşma:** değiştirilmiş olsa bile her kopyada lisans ve şu satır kalır:
  `Copyright (c) 2027 Muhammed Okbi (https://github.com/Muhammedokbi)`
- **Ticari kullanım:** para kazanmak için veya şirkette kullanmadan önce yazılı izin şarttır.
- **İzin için iletişim:** [https://muhammedokbi.github.io/profile/](https://muhammedokbi.github.io/profile/)
- Başkalarına ait kütüphane, model, görsel ve yazı tipleri bu lisansa girmez, kendi lisanslarında kalır.

**English:** Personal noncommercial use is free. Schools, universities, researchers and institutions must either visibly credit Muhammed Okbi or get prior written permission. Shared copies must keep the license and the copyright line above. Commercial use needs prior written permission: [contact](https://muhammedokbi.github.io/profile/). Third-party parts keep their own licenses.
