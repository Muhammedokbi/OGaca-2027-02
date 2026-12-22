// Program baslangici ve komut satiri
// Ghidra ile cozulmus, okuma amacli kod. Derlenmez.

//==== 14002d650 ana_program size=6087
// callers: 1400ac818

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 ana_program(void)

{
  ulonglong uVar1;
  float fVar2;
  code *pcVar3;
  wchar_t *pwVar4;
  undefined1 (*pauVar5) [16];
  bool bVar6;
  bool bVar7;
  byte bVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  undefined4 uVar12;
  longlong *plVar13;
  int iVar14;
  BOOL BVar15;
  int iVar16;
  size_t sVar17;
  LPCWSTR lpWindowName;
  HWND pHVar18;
  undefined8 uVar19;
  longlong lVar20;
  longlong lVar21;
  longlong *plVar22;
  longlong *plVar23;
  longlong *plVar24;
  undefined8 *puVar25;
  LPMSG ptVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  LPMSG ptVar29;
  byte *pbVar30;
  char *pcVar31;
  undefined8 *puVar32;
  float *pfVar33;
  ulonglong uVar34;
  undefined1 *puVar35;
  float *pfVar36;
  LPMSG ptVar37;
  byte ******ppppppbVar38;
  ulonglong uVar39;
  undefined8 *******pppppppuVar40;
  float fVar41;
  float fVar42;
  undefined8 uStackY_380;
  undefined1 auStackY_378 [8];
  undefined1 auStackY_370 [24];
  longlong local_2f8;
  undefined8 local_2f0;
  undefined8 local_2e8;
  undefined8 local_2e0;
  float local_2d8;
  float local_2d4;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  undefined4 local_2c4;
  HWND local_2c0;
  WNDCLASSEXW local_2b8;
  undefined1 local_268 [16];
  undefined1 local_258 [24];
  undefined1 local_240 [16];
  LPMSG local_230;
  tagMSG local_228;
  HWND local_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined1 local_1d8 [32];
  undefined8 *******local_1b8;
  undefined8 uStack_1b0;
  ulonglong local_1a8;
  ulonglong local_1a0;
  ulonglong local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  ulonglong local_180;
  undefined2 local_178;
  undefined6 uStack_176;
  undefined8 local_168;
  ulonglong local_160;
  undefined1 local_158;
  undefined7 uStack_157;
  undefined8 local_148;
  ulonglong local_140;
  undefined8 local_138;
  float *local_120;
  longlong *local_108;
  longlong *plStack_100;
  longlong local_f8;
  ulonglong local_f0;
  
  local_f0 = DAT_140117c80 ^ (ulonglong)auStackY_378;
  komut_satiri_oku();
  ayarlari_oku();
  FUN_1400a5180();
  local_2b8.cbSize = 0x50;
  local_2b8.style = 0x40;
  local_2b8.lpfnWndProc = FUN_140009f50;
  local_2b8.cbClsExtra = 0;
  local_2b8.cbWndExtra = 0;
  local_2b8.hInstance = GetModuleHandleW((LPCWSTR)0x0);
  local_2b8.hbrBackground = (HBRUSH)0x0;
  local_2b8.lpszMenuName = (LPCWSTR)0x0;
  local_2b8.lpszClassName = L"LidarViewerCpp";
  local_2b8.hIconSm = (HICON)0x0;
  local_2b8.hIcon = LoadIconW((HINSTANCE)0x0,(LPCWSTR)0x7f00);
  local_2b8.hCursor = LoadCursorW((HINSTANCE)0x0,(LPCWSTR)0x7f00);
  RegisterClassExW(&local_2b8);
  local_198 = 0;
  uStack_190 = 0;
  local_188 = 0;
  local_180 = 0;
  sVar17 = strlen(PTR_DAT_140115010);
  FUN_140001920(&local_198,(undefined8 *)PTR_DAT_140115010,sVar17);
  lpWindowName = (LPCWSTR)FUN_14002b520((undefined8 *)&local_178,(LPCSTR)&local_198);
  if (7 < *(ulonglong *)(lpWindowName + 0xc)) {
    lpWindowName = *(LPCWSTR *)lpWindowName;
  }
  pHVar18 = CreateWindowExW(0,local_2b8.lpszClassName,lpWindowName,0xcf0000,0x3c,0x14,0x618,0x53c,
                            (HWND)0x0,(HMENU)0x0,local_2b8.hInstance,(LPVOID)0x0);
  puVar35 = auStackY_378;
  local_2c0 = pHVar18;
  if (7 < local_160) {
    puVar35 = auStackY_378;
    if ((0xfff < local_160 * 2 + 2) &&
       (puVar35 = auStackY_378,
       0x1f < (CONCAT62(uStack_176,local_178) - *(longlong *)(CONCAT62(uStack_176,local_178) + -8))
              - 8U)) {
      pcVar3 = (code *)swi(0x29);
      (*pcVar3)(5);
      puVar35 = auStackY_370;
    }
    *(undefined8 *)(puVar35 + -8) = 0x14002d838;
    FUN_1400ac9e4();
  }
  local_168 = 0;
  local_160 = 7;
  local_178 = 0;
  if (0xf < local_180) {
    if ((0xfff < local_180 + 1) && (0x1f < (local_198 - *(longlong *)(local_198 - 8)) - 8))
    goto LAB_14002edfc;
    *(undefined8 *)(puVar35 + -8) = 0x14002d895;
    FUN_1400ac9e4();
  }
  local_188 = 0;
  local_180 = 0xf;
  local_198 = local_198 & 0xffffffffffffff00;
  local_228.hwnd = (HWND)0x0;
  local_228._20_8_ = 0;
  local_228.time = 0;
  local_228.pt.y = 2;
  local_228._44_4_ = 0;
  local_1e8 = 2;
  local_228.wParam._0_4_ = 0x1c;
  local_228.message = 0x3c;
  local_228._12_4_ = 1;
  local_228.pt.x = 0x20;
  local_228.lParam._4_4_ = 1;
  local_1f0 = 1;
  *(undefined4 *)(puVar35 + 0x78) = 0xb000;
  *(undefined4 *)(puVar35 + 0x7c) = 0xa000;
  *(longlong ***)(puVar35 + 0x58) = &DAT_14011eb78;
  *(undefined1 **)(puVar35 + 0x50) = puVar35 + 0x60;
  *(longlong ***)(puVar35 + 0x48) = &DAT_14011eb70;
  *(LPMSG **)(puVar35 + 0x40) = &DAT_14011eb80;
  *(tagMSG **)(puVar35 + 0x38) = &local_228;
  *(undefined4 *)(puVar35 + 0x30) = 7;
  *(undefined4 *)(puVar35 + 0x28) = 2;
  *(undefined1 **)(puVar35 + 0x20) = puVar35 + 0x78;
  *(undefined8 *)(puVar35 + -8) = 0x14002d975;
  local_1f8 = pHVar18;
  iVar14 = D3D11CreateDeviceAndSwapChain(0,1,0,0);
  if (iVar14 == -0x7785fffc) {
    *(longlong ***)(puVar35 + 0x58) = &DAT_14011eb78;
    *(undefined1 **)(puVar35 + 0x50) = puVar35 + 0x60;
    *(longlong ***)(puVar35 + 0x48) = &DAT_14011eb70;
    *(LPMSG **)(puVar35 + 0x40) = &DAT_14011eb80;
    *(tagMSG **)(puVar35 + 0x38) = &local_228;
    *(undefined4 *)(puVar35 + 0x30) = 7;
    *(undefined4 *)(puVar35 + 0x28) = 2;
    *(undefined1 **)(puVar35 + 0x20) = puVar35 + 0x78;
    *(undefined8 *)(puVar35 + -8) = 0x14002d9ca;
    iVar14 = D3D11CreateDeviceAndSwapChain(0,5,0,0);
  }
  if (iVar14 < 0) {
    *(undefined8 *)(puVar35 + -8) = 0x14002d9d7;
    FUN_14000c3a0();
    *(undefined8 *)(puVar35 + -8) = 0x14002d9e5;
    UnregisterClassW(local_2b8.lpszClassName,local_2b8.hInstance);
    *(undefined8 *)(puVar35 + -8) = 0x14002da01;
    MessageBoxW((HWND)0x0,L"Direct3D 11 başlatılamadı.",L"LidarViewer",0x10);
    uVar19 = 1;
LAB_14002da06:
    *(undefined8 *)(puVar35 + -8) = 0x14002da15;
    return uVar19;
  }
  *(undefined8 *)(puVar35 + 0x68) = 0;
  pcVar3 = *(code **)(DAT_14011eb80->hwnd + 0x12);
  *(undefined8 *)(puVar35 + -8) = 0x14002da88;
  (*pcVar3)(DAT_14011eb80,0,&DAT_1400e0ec0,puVar35 + 0x68);
  pcVar3 = *(code **)(*DAT_14011eb70 + 0x48);
  *(undefined8 *)(puVar35 + -8) = 0x14002daa4;
  (*pcVar3)(DAT_14011eb70,*(undefined8 *)(puVar35 + 0x68),0,&DAT_14011eb88);
  pcVar3 = *(code **)(**(longlong **)(puVar35 + 0x68) + 0x10);
  *(undefined8 *)(puVar35 + -8) = 0x14002daaf;
  (*pcVar3)();
  *(undefined8 *)(puVar35 + -8) = 0x14002dabd;
  ShowWindow(pHVar18,10);
  *(undefined8 *)(puVar35 + -8) = 0x14002dac6;
  UpdateWindow(pHVar18);
  *(undefined8 *)(puVar35 + 0x30) = 2;
  *(undefined8 *)(puVar35 + 0x28) = 0x14;
  *(undefined8 *)(puVar35 + 0x20) = 0x10;
  uVar39 = 8;
  uVar19 = 0x56c;
  *(undefined8 *)(puVar35 + -8) = 0x14002dafe;
  FUN_140040a60(0x1400e3680,0xc10,0x56c,8,*(longlong *)(puVar35 + 0x20),
                *(longlong *)(puVar35 + 0x28),*(longlong *)(puVar35 + 0x30));
  *(undefined8 *)(puVar35 + -8) = 0x14002db05;
  FUN_140040730(0);
  *(undefined8 *)(puVar35 + -8) = 0x14002db0a;
  lVar20 = FUN_14004ca30();
  *(undefined8 *)(lVar20 + 0x20) = 0;
  *(undefined8 *)(puVar35 + -8) = 0x14002db18;
  FUN_1400757a0(0);
  *(undefined8 *)(puVar35 + -8) = 0x14002db1d;
  lVar21 = FUN_14004d4d0();
  *(undefined4 *)(lVar21 + 0x54) = 0x40400000;
  *(undefined4 *)(lVar21 + 0xa4) = 0x40400000;
  *(undefined4 *)(lVar21 + 0x178) = 0x3dd8d8d9;
  *(undefined4 *)(lVar21 + 0x17c) = 0x3df8f8f9;
  *(undefined4 *)(lVar21 + 0x180) = 0x3e1c9c9d;
  *(undefined8 *)(lVar21 + 0x184) = 0x3f800000;
  *(undefined8 *)(lVar21 + 0x18c) = 0;
  *(undefined4 *)(lVar21 + 0x194) = 0;
  *(undefined8 *)(puVar35 + -8) = 0x14002db79;
  DAT_14011eb58 = FUN_14000b7b0("segoeui.ttf",DAT_1400e3ae4);
  if (DAT_14011eb58 == (undefined8 *)0x0) {
    pbVar30 = *(byte **)(lVar20 + 0x38);
    *(undefined8 *)(puVar35 + -8) = 0x14002db90;
    DAT_14011eb58 = (undefined8 *)FUN_140068950(pbVar30,(undefined4 *)0x0,uVar19,uVar39);
  }
  *(undefined8 *)(puVar35 + -8) = 0x14002dbab;
  DAT_14011eb60 = FUN_14000b7b0("segoeuib.ttf",DAT_1400e3b10);
  if (DAT_14011eb60 == (undefined8 *)0x0) {
    DAT_14011eb60 = DAT_14011eb58;
  }
  *(undefined8 *)(puVar35 + -8) = 0x14002dbd9;
  DAT_14011eb68 = FUN_14000b7b0("consola.ttf",DAT_1400e3ae0);
  if (DAT_14011eb68 == (undefined8 *)0x0) {
    DAT_14011eb68 = DAT_14011eb58;
  }
  *(undefined8 **)(lVar20 + 0x40) = DAT_14011eb58;
  *(undefined8 *)(puVar35 + -8) = 0x14002dbff;
  FUN_1400a5590(pHVar18);
  *(undefined8 *)(puVar35 + -8) = 0x14002dc12;
  FUN_1400a8a50(DAT_14011eb70,DAT_14011eb78);
  *(undefined8 *)(puVar35 + -8) = 0x14002dc1e;
  plVar22 = com_portlarini_listele((longlong *)&local_108);
  *(undefined8 *)(puVar35 + -8) = 0x14002dc2d;
  FUN_140008310((longlong *)&DAT_14011e518,plVar22);
  plVar13 = plStack_100;
  plVar22 = local_108;
  if (local_108 != (longlong *)0x0) {
    for (; plVar22 != plVar13; plVar22 = plVar22 + 4) {
      *(undefined8 *)(puVar35 + -8) = 0x14002dc4d;
      FUN_14000b300(plVar22);
    }
    if ((0xfff < (local_f8 - (longlong)local_108 & 0xffffffffffffffe0U)) &&
       (0x1f < (ulonglong)((longlong)local_108 + (-8 - local_108[-1])))) {
LAB_14002edfc:
      pcVar3 = (code *)swi(0x29);
      (*pcVar3)(5);
      puVar35 = puVar35 + 8;
LAB_14002ee03:
                    /* WARNING: Subroutine does not return */
      *(undefined **)(puVar35 + -8) = &UNK_14002ee08;
      FUN_14000b400();
    }
    *(undefined8 *)(puVar35 + -8) = 0x14002dc97;
    FUN_1400ac9e4();
  }
  if (DAT_14011b870 == 0) {
    if ((DAT_14011e518 == DAT_14011e520) || (DAT_14011e518 == &DAT_14011e530)) goto LAB_14002dcf2;
    puVar32 = DAT_14011e518;
    uVar39 = DAT_14011e518[2];
    if (0xf < (ulonglong)DAT_14011e518[3]) {
      puVar32 = (undefined8 *)*DAT_14011e518;
    }
  }
  else {
    puVar32 = &DAT_14011b860;
    uVar39 = DAT_14011b870;
    if (0xf < DAT_14011b878) {
      puVar32 = DAT_14011b860;
    }
  }
  *(undefined8 *)(puVar35 + -8) = 0x14002dcf2;
  FUN_140001620(&DAT_14011e530,puVar32,uVar39);
LAB_14002dcf2:
  if (DAT_14011b928 != 0) {
    if (DAT_14011b928 == 1000000) {
      DAT_14011e550 = 0;
    }
    if (DAT_14011b928 == 0x3e800) {
      DAT_14011e550 = 1;
    }
    if (DAT_14011b928 == 0x1c200) {
      DAT_14011e550 = 2;
    }
  }
  *(undefined8 *)(puVar35 + -8) = 0x14002dd35;
  plVar23 = FUN_140016740(&local_2f8);
  plVar13 = _UNK_1400e3bf8;
  plVar22 = _DAT_1400e3bf0;
  uVar12 = DAT_1400e3b74;
  dVar11 = DAT_1400e3b00;
  dVar10 = DAT_1400e3a78;
  dVar9 = DAT_1400e3a70;
  _DAT_14011e5f0 = (double)*plVar23 / DAT_1400e3b00;
  iVar14 = 0;
  *(undefined4 *)(puVar35 + 0x60) = 0;
  bVar7 = false;
  bVar6 = false;
LAB_14002ddb0:
  ptVar26 = (LPMSG)0x0;
  *(undefined4 *)(puVar35 + 0x20) = 1;
  puVar32 = (undefined8 *)0x0;
  pfVar36 = (float *)0x0;
  pfVar33 = (float *)0x0;
  ptVar29 = &local_228;
  *(undefined8 *)(puVar35 + -8) = 0x14002ddc6;
  BVar15 = PeekMessageW(ptVar29,(HWND)0x0,0,0,*(UINT *)(puVar35 + 0x20));
  if (BVar15 != 0) {
    do {
      *(undefined8 *)(puVar35 + -8) = 0x14002ddda;
      TranslateMessage(&local_228);
      *(undefined8 *)(puVar35 + -8) = 0x14002dde4;
      DispatchMessageW(&local_228);
      if (local_228.message == 0x12) {
        bVar6 = true;
      }
      *(undefined4 *)(puVar35 + 0x20) = 1;
      puVar32 = (undefined8 *)0x0;
      pfVar36 = (float *)0x0;
      pfVar33 = (float *)0x0;
      ptVar29 = &local_228;
      *(undefined8 *)(puVar35 + -8) = 0x14002de06;
      BVar15 = PeekMessageW(ptVar29,(HWND)0x0,0,0,*(UINT *)(puVar35 + 0x20));
    } while (BVar15 != 0);
    if (!bVar6) goto LAB_14002de13;
LAB_14002ed63:
    if (DAT_14011b9b0 != (longlong *)0x0) {
      pfVar33 = (float *)0x1;
      *(undefined8 *)(puVar35 + -8) = 0x14002ed76;
      FUN_140009e20(DAT_14011b9b0,1);
      DAT_14011b9b0 = (longlong *)0x0;
    }
    *(undefined8 *)(puVar35 + -8) = 0x14002ed82;
    p4_baglantisini_kes();
    if (0.0 < DAT_14011e4f0) {
      *(undefined8 *)(puVar35 + -8) = 0x14002ed96;
      ayarlari_yaz();
    }
    ptVar29 = DAT_14011eb98;
    if (DAT_14011eb98 != (LPMSG)0x0) {
      *(undefined8 *)(puVar35 + -8) = 0x14002edaa;
      FUN_140067080(&DAT_14011eb98->hwnd);
      *(undefined8 *)(puVar35 + -8) = 0x14002edb2;
      FUN_1400515a0((longlong)ptVar29);
    }
    *(undefined8 *)(puVar35 + -8) = 0x14002edb7;
    FUN_1400a9df0();
    *(undefined8 *)(puVar35 + -8) = 0x14002edbc;
    FUN_1400a6880();
    *(undefined8 *)(puVar35 + -8) = 0x14002edc3;
    FUN_140041500(0,pfVar33,pfVar36,(ulonglong)puVar32);
    *(undefined8 *)(puVar35 + -8) = 0x14002edc8;
    FUN_14000c3a0();
    *(undefined8 *)(puVar35 + -8) = 0x14002edd2;
    DestroyWindow(local_2c0);
    *(undefined8 *)(puVar35 + -8) = 0x14002ede0;
    UnregisterClassW(local_2b8.lpszClassName,local_2b8.hInstance);
    uVar19 = 0;
    goto LAB_14002da06;
  }
LAB_14002de13:
  if (0.0 < DAT_14011b930) {
    ptVar29 = (LPMSG)local_268;
    *(undefined8 *)(puVar35 + -8) = 0x14002de2b;
    plVar23 = FUN_140016740((longlong *)ptVar29);
    if (DAT_14011b930 < (double)*plVar23 / dVar11 - _DAT_14011e5f0) goto LAB_14002ed63;
  }
  if (DAT_14011eb54 != '\0') {
    pfVar33 = (float *)0x0;
    pcVar3 = *(code **)(DAT_14011eb80->hwnd + 0x10);
    *(undefined8 *)(puVar35 + -8) = 0x14002de69;
    ptVar29 = DAT_14011eb80;
    iVar16 = (*pcVar3)();
    if (iVar16 == 0x87a0001) {
      *(undefined8 *)(puVar35 + -8) = 0x14002de75;
      olaylari_isle();
      *(undefined8 *)(puVar35 + -8) = 0x14002de80;
      Sleep(10);
      goto LAB_14002ddb0;
    }
  }
  DAT_14011eb54 = '\0';
  ptVar37 = (LPMSG)(ulonglong)DAT_14011eb90;
  if ((DAT_14011eb90 != 0) && (puVar32 = (undefined8 *)(ulonglong)DAT_14011eb94, DAT_14011eb94 != 0)
     ) {
    if (DAT_14011eb88 != (longlong *)0x0) {
      pcVar3 = *(code **)(*DAT_14011eb88 + 0x10);
      *(undefined8 *)(puVar35 + -8) = 0x14002debe;
      (*pcVar3)();
      DAT_14011eb88 = (longlong *)0x0;
      ptVar37 = (LPMSG)(ulonglong)DAT_14011eb90;
      puVar32 = (undefined8 *)(ulonglong)DAT_14011eb94;
    }
    pHVar18 = DAT_14011eb80->hwnd;
    *(undefined4 *)(puVar35 + 0x28) = 0;
    *(undefined4 *)(puVar35 + 0x20) = 0;
    pcVar3 = *(code **)(pHVar18 + 0x1a);
    *(undefined8 *)(puVar35 + -8) = 0x14002deec;
    (*pcVar3)(DAT_14011eb80,0,ptVar37,puVar32);
    DAT_14011eb94 = 0;
    DAT_14011eb90 = 0;
    *(undefined8 *)(puVar35 + 0x68) = 0;
    pcVar3 = *(code **)(DAT_14011eb80->hwnd + 0x12);
    *(undefined8 *)(puVar35 + -8) = 0x14002df1a;
    (*pcVar3)(DAT_14011eb80,0,&DAT_1400e0ec0,puVar35 + 0x68);
    puVar32 = &DAT_14011eb88;
    ptVar37 = (LPMSG)0x0;
    pfVar33 = *(float **)(puVar35 + 0x68);
    pcVar3 = *(code **)(*DAT_14011eb70 + 0x48);
    *(undefined8 *)(puVar35 + -8) = 0x14002df36;
    (*pcVar3)();
    ptVar29 = *(LPMSG *)(puVar35 + 0x68);
    pcVar3 = *(code **)(ptVar29->hwnd + 4);
    *(undefined8 *)(puVar35 + -8) = 0x14002df41;
    (*pcVar3)();
  }
  if ((!bVar7) && (iVar14 == 5)) {
    bVar7 = true;
    if (DAT_14011b8d0 == 0) {
      if ((DAT_14011e5fc == 0) || ((DAT_14011b8f0 == 0 && (DAT_14011b920 == 0)))) {
        pfVar33 = (float *)(ulonglong)DAT_14011e5fc;
        if (DAT_14011e5fc - 1 < 2) {
          bVar8 = DAT_14011e640;
          if (DAT_14011e5fc == 2) {
            bVar8 = DAT_14011e680;
          }
          ptVar29 = (LPMSG)(ulonglong)bVar8;
          if (bVar8 == 0) {
            DAT_14011e6d0 = 1;
            ptVar29 = (LPMSG)0x0;
            *(undefined8 *)(puVar35 + -8) = 0x14002e020;
            p4_ara('\0');
          }
          else {
            *(undefined8 *)(puVar35 + -8) = 0x14002e010;
            p4_baglantisini_baslat();
          }
        }
      }
      else {
        ptVar29 = (LPMSG)0x0;
        *(undefined8 *)(puVar35 + -8) = 0x14002dfe3;
        kaynak_degistir(0);
      }
    }
    else {
      if (1 < DAT_14011e5fc - 1) {
        *(undefined8 *)(puVar35 + -8) = 0x14002df75;
        kaynak_degistir(1);
      }
      ptVar37 = (LPMSG)&DAT_14011b8c0;
      if (0xf < DAT_14011b8d8) {
        ptVar37 = DAT_14011b8c0;
      }
      ptVar29 = (LPMSG)&DAT_14011e640;
      if (DAT_14011e5fc == 2) {
        ptVar29 = (LPMSG)&DAT_14011e680;
      }
      pfVar33 = (float *)0x40;
      puVar32 = (undefined8 *)0xffffffffffffffff;
      *(undefined8 *)(puVar35 + -8) = 0x14002dfb8;
      FUN_1400b1e90((char *)ptVar29,0x40,(longlong)ptVar37,-1);
      *(undefined8 *)(puVar35 + -8) = 0x14002dfbd;
      p4_baglantisini_baslat();
    }
    if (DAT_14011b8f0 == 0) {
      if (((DAT_14011e5fc == 0) && (DAT_14011b920 == 0)) &&
         ((DAT_14011b92c != '\0' || (DAT_14011b890 != 0)))) {
        *(undefined8 *)(puVar35 + -8) = 0x14002e063;
        uart_baslat();
      }
    }
    else {
      ptVar29 = (LPMSG)&DAT_14011b8e0;
      *(undefined8 *)(puVar35 + -8) = 0x14002e036;
      csv_ac((undefined1 (*) [16])&DAT_14011b8e0,pfVar33,ptVar37,(int)puVar32);
    }
  }
  *(undefined8 *)(puVar35 + -8) = 0x14002e068;
  olaylari_isle();
  if ((((DAT_14011e5fc - 1 < 2) && (DAT_14011e758 != 0)) && (DAT_14011e760 == '\0')) &&
     ((0.0 < DAT_14011eab0 && (DAT_14011ea50 == '\0')))) {
    ptVar29 = (LPMSG)(local_268 + 8);
    *(undefined8 *)(puVar35 + -8) = 0x14002e0b5;
    plVar23 = FUN_140016740((longlong *)ptVar29);
    if (dVar9 < (double)*plVar23 / dVar11 - DAT_14011eab0) {
      ptVar29 = (LPMSG)local_258;
      *(undefined8 *)(puVar35 + -8) = 0x14002e0da;
      plVar23 = FUN_140016740((longlong *)ptVar29);
      if (dVar10 < (double)*plVar23 / dVar11 - _DAT_14011eab8) {
        plVar23 = (longlong *)(local_258 + 8);
        *(undefined8 *)(puVar35 + -8) = 0x14002e0ff;
        plVar24 = FUN_140016740(plVar23);
        _DAT_14011eab8 = (double)*plVar24 / dVar11;
        ptVar29 = (LPMSG)CONCAT71((int7)((ulonglong)plVar23 >> 8),1);
        *(undefined8 *)(puVar35 + -8) = 0x14002e11b;
        p4_ara('\x01');
      }
    }
  }
  if (0.0 < DAT_14011e740) {
    ptVar29 = (LPMSG)(local_258 + 0x10);
    *(undefined8 *)(puVar35 + -8) = 0x14002e133;
    plVar23 = FUN_140016740((longlong *)ptVar29);
    if ((DAT_14011e740 < (double)*plVar23 / dVar11) && (DAT_14011e6f8 == '\0')) {
      DAT_14011e740 = 0.0;
      *(undefined8 *)(puVar35 + -8) = 0x14002e161;
      bluetooth_ara();
    }
  }
  if ((DAT_14011e5fc - 1 < 2) && (0.0 < DAT_14011e750)) {
    ptVar29 = (LPMSG)local_240;
    *(undefined8 *)(puVar35 + -8) = 0x14002e186;
    plVar23 = FUN_140016740((longlong *)ptVar29);
    if ((DAT_14011e750 < (double)*plVar23 / dVar11) && (DAT_14011ea50 == '\0')) {
      DAT_14011e750 = 0.0;
      ptVar29 = (LPMSG)CONCAT71((int7)((ulonglong)ptVar29 >> 8),1);
      *(undefined8 *)(puVar35 + -8) = 0x14002e1b6;
      p4_ara('\x01');
    }
  }
  if ((bVar7) && (DAT_14011b920 != 0)) {
    local_1d8._0_8_ = (LPMSG)0x0;
    local_1d8._8_8_ = 0;
    local_1d8._16_8_ = 0;
    pfVar33 = (float *)local_1d8;
    pwVar4 = *(wchar_t **)(DAT_14011b908 + (DAT_14011b910 - 1U & DAT_14011b918) * 8);
    *(undefined8 *)(puVar35 + -8) = 0x14002e207;
    uVar39 = csv_oku(pwVar4,(longlong *)pfVar33,ptVar37,(int)puVar32);
    if ((char)uVar39 != '\0') {
      if (DAT_14011b9c0 == (LPMSG)0x0) {
LAB_14002e270:
        DAT_14011b9c0 = (LPMSG)local_1d8._0_8_;
        DAT_14011b9c8 = local_1d8._8_8_;
        DAT_14011b9d0 = local_1d8._16_8_;
        local_1d8._0_8_ = (LPMSG)0x0;
        local_1d8._8_8_ = 0;
        local_1d8._16_8_ = 0;
        *(undefined8 *)(puVar35 + -8) = 0x14002e2b3;
        karar_hesapla('\x01');
        DAT_14011e400 = DAT_14011e400 + 1;
        pauVar5 = *(undefined1 (**) [16])(DAT_14011b908 + (DAT_14011b910 - 1U & DAT_14011b918) * 8);
        *(undefined8 *)(puVar35 + -8) = 0x14002e2e1;
        puVar32 = FUN_14000be50(&local_138,pauVar5);
        if (0xf < (ulonglong)puVar32[3]) {
          puVar32 = (undefined8 *)*puVar32;
        }
        *(undefined8 *)(puVar35 + -8) = 0x14002e309;
        puVar25 = FUN_140015260((undefined8 *)&local_158,0x1400e36b8,(ulonglong)DAT_14011e400,
                                puVar32);
        if ((LPMSG *)puVar25 == &DAT_14011e560) {
LAB_14002e3a9:
          if (0xf < local_140) {
            if ((0xfff < local_140 + 1) &&
               (0x1f < (CONCAT71(uStack_157,local_158) -
                       *(longlong *)(CONCAT71(uStack_157,local_158) + -8)) - 8U))
            goto LAB_14002ede7;
            *(undefined8 *)(puVar35 + -8) = 0x14002e3ea;
            FUN_1400ac9e4();
          }
          local_148 = 0;
          local_140 = 0xf;
          local_158 = 0;
          pfVar33 = local_120;
          if ((float *)0xf < local_120) {
            pfVar33 = (float *)((longlong)local_120 + 1);
            if ((float *)0xfff < pfVar33) {
              if (0x1f < (CONCAT44(local_138._4_4_,(undefined4)local_138) -
                         *(longlong *)(CONCAT44(local_138._4_4_,(undefined4)local_138) + -8)) - 8U)
              goto LAB_14002edee;
              pfVar33 = local_120 + 10;
            }
            *(undefined8 *)(puVar35 + -8) = 0x14002e444;
            FUN_1400ac9e4();
          }
          goto LAB_14002e44e;
        }
        if (DAT_14011e578 < 0x10) {
LAB_14002e356:
          DAT_14011e560 = (LPMSG)*puVar25;
          _DAT_14011e568 = puVar25[1];
          DAT_14011e570 = puVar25[2];
          DAT_14011e578 = puVar25[3];
          puVar25[2] = 0;
          puVar25[3] = 0xf;
          *(undefined1 *)puVar25 = 0;
          goto LAB_14002e3a9;
        }
        if ((DAT_14011e578 + 1 < 0x1000) ||
           ((ulonglong)((longlong)DAT_14011e560 + (-8 - *(longlong *)&DAT_14011e560[-1].pt.y)) <
            0x20)) {
          *(undefined8 *)(puVar35 + -8) = 0x14002e356;
          FUN_1400ac9e4();
          goto LAB_14002e356;
        }
LAB_14002ede7:
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        puVar35 = puVar35 + 8;
      }
      else if (((ulonglong)(((longlong)(DAT_14011b9d0 - (longlong)DAT_14011b9c0) / 0xc) * 0xc) <
                0x1000) ||
              ((ulonglong)((longlong)DAT_14011b9c0 + (-8 - *(longlong *)&DAT_14011b9c0[-1].pt.y)) <
               0x20)) {
        *(undefined8 *)(puVar35 + -8) = 0x14002e270;
        FUN_1400ac9e4();
        goto LAB_14002e270;
      }
LAB_14002edee:
      pcVar3 = (code *)swi(0x29);
      (*pcVar3)(5);
      puVar35 = puVar35 + 8;
LAB_14002edf5:
      pcVar3 = (code *)swi(0x29);
      (*pcVar3)(5);
      puVar35 = puVar35 + 8;
      goto LAB_14002edfc;
    }
LAB_14002e44e:
    ptVar29 = *(LPMSG *)(DAT_14011b908 + (DAT_14011b910 - 1U & DAT_14011b918) * 8);
    *(undefined8 *)(puVar35 + -8) = 0x14002e46f;
    FUN_14000b370((longlong *)ptVar29);
    DAT_14011b920 = DAT_14011b920 + -1;
    if (DAT_14011b920 == 0) {
      DAT_14011b918 = 0;
      if ((DAT_14011b890 != 0) && (DAT_14011e5ec == '\0')) {
        DAT_14011e5ec = '\x01';
        pfVar33 = (float *)&DAT_14011b880;
        if (0xf < DAT_14011b898) {
          pfVar33 = DAT_14011b880;
        }
        ptVar29 = (LPMSG)&DAT_14011e5a0;
        *(undefined8 *)(puVar35 + -8) = 0x14002e4cd;
        FUN_140001620((longlong *)&DAT_14011e5a0,(undefined8 *)pfVar33,DAT_14011b890);
        if (DAT_14011b8b0 != 0) {
          pfVar33 = (float *)&DAT_14011b8a0;
          if (0xf < DAT_14011b8b8) {
            pfVar33 = DAT_14011b8a0;
          }
          ptVar29 = (LPMSG)&DAT_14011e5c8;
          *(undefined8 *)(puVar35 + -8) = 0x14002e4fc;
          FUN_140001620((longlong *)&DAT_14011e5c8,(undefined8 *)pfVar33,DAT_14011b8b0);
          DAT_14011e5e8 = 10;
        }
      }
    }
    else {
      DAT_14011b918 = DAT_14011b918 + 1;
    }
    ptVar37 = (LPMSG)local_1d8._0_8_;
    if ((LPMSG)local_1d8._0_8_ != (LPMSG)0x0) {
      pfVar33 = (float *)(((longlong)(local_1d8._16_8_ - local_1d8._0_8_) / 0xc) * 0xc);
      if (pfVar33 < (float *)0x1000) {
        ptVar29 = (LPMSG)local_1d8._0_8_;
      }
      else {
        ptVar29 = *(LPMSG *)&(((LPMSG)(local_1d8._0_8_ + -0x30))->pt).y;
        ptVar37 = (LPMSG)(local_1d8._0_8_ + (-8 - (longlong)ptVar29));
        if ((LPMSG)0x1f < ptVar37) goto LAB_14002edfc;
        pfVar33 = (float *)((longlong)pfVar33 + 0x27);
      }
      *(undefined8 *)(puVar35 + -8) = 0x14002e570;
      FUN_1400ac9e4();
    }
  }
  if (0.0 < DAT_14011e4f0) {
    ptVar29 = (LPMSG)(local_240 + 8);
    *(undefined8 *)(puVar35 + -8) = 0x14002e588;
    plVar23 = FUN_140016740((longlong *)ptVar29);
    if (DAT_14011e4f0 < (double)*plVar23 / dVar11) {
      DAT_14011e4f0 = 0.0;
      *(undefined8 *)(puVar35 + -8) = 0x14002e5ad;
      ayarlari_yaz();
    }
  }
  *(undefined8 *)(puVar35 + -8) = 0x14002e5b2;
  FUN_1400a8f10();
  *(undefined8 *)(puVar35 + -8) = 0x14002e5b7;
  FUN_1400a6070();
  *(undefined8 *)(puVar35 + -8) = 0x14002e5bc;
  FUN_140055a70((char *)ptVar29,pfVar33,(float *)ptVar37,(ulonglong)puVar32);
  *(undefined8 *)(puVar35 + -8) = 0x14002e5c1;
  lVar20 = FUN_14004ca30();
  local_2f0 = 0;
  local_2e8 = 0;
  *(undefined8 *)(puVar35 + -8) = 0x14002e5e3;
  FUN_14005da40(&local_2e8,0,&local_2f0);
  *(undefined8 *)(puVar35 + -8) = 0x14002e5ee;
  FUN_14005dab0((undefined8 *)(lVar20 + 8),0);
  uVar19 = 0x212f;
  *(undefined8 *)(puVar35 + -8) = 0x14002e602;
  FUN_1400397c0((float *)"##main",(float *)0x0,0x212f,puVar32);
  *(undefined8 *)(puVar35 + -8) = 0x14002e607;
  arayuz_ust_cubuk();
  *(undefined8 *)(puVar35 + -8) = 0x14002e60c;
  FUN_14009caf0();
  *(undefined8 *)(puVar35 + -8) = 0x14002e611;
  fVar41 = FUN_14004c720();
  *(undefined8 *)(puVar35 + -8) = 0x14002e61f;
  FUN_14004c5e0((float *)(puVar35 + 0x78));
  local_2e0 = 0;
  *(undefined8 *)(puVar35 + -8) = 0x14002e635;
  FUN_1400582b0(2,(float *)&local_2e0,uVar19,(ulonglong)puVar32);
  fVar2 = *(float *)(puVar35 + 0x7c);
  fVar42 = *(float *)(puVar35 + 0x78) - _DAT_1400e3b70;
  *(undefined8 *)(puVar35 + -8) = 0x14002e653;
  lVar20 = FUN_14004d4d0();
  local_2d8 = fVar42 - *(float *)(lVar20 + 0x5c);
  *(undefined8 *)(puVar35 + -8) = 0x14002e67b;
  local_2d4 = fVar2 - fVar41;
  FUN_14003cc50((byte *)"##radarwin",&local_2d8,0,0x18);
  *(undefined8 *)(puVar35 + -8) = 0x14002e682;
  FUN_140057a70(1);
  *(undefined8 *)(puVar35 + -8) = 0x14002e687;
  arayuz_radar();
  *(undefined8 *)(puVar35 + -8) = 0x14002e68c;
  FUN_140049970();
  *(undefined8 *)(puVar35 + -8) = 0x14002e69d;
  FUN_14005c2b0(0.0,DAT_1400e3b84);
  local_2d0 = 440.0;
  local_2cc = *(float *)(puVar35 + 0x7c) - fVar41;
  pfVar33 = (float *)0x0;
  ppppppbVar38 = (byte ******)0x0;
  *(undefined8 *)(puVar35 + -8) = 0x14002e6ca;
  FUN_14003cc50((byte *)"##side",&local_2d0,0,0);
  if (DAT_14011e5fc != 0) {
    lVar20 = 0x20;
    pbVar30 = (&PTR_DAT_140117b88)[(int)DAT_14011e5fc];
    *(undefined8 *)(puVar35 + -8) = 0x14002e6ed;
    uVar39 = FUN_140093220(pbVar30,0x20);
    if ((char)uVar39 != '\0') {
      *(undefined8 *)(puVar35 + -8) = 0x14002e6f6;
      arayuz_baglanti(pbVar30,lVar20,(longlong *)ppppppbVar38,(undefined8 *)pfVar33);
      *(undefined8 *)(puVar35 + -8) = 0x14002e6fb;
      FUN_14009d720();
    }
  }
  lVar20 = 0x20;
  pcVar31 = "Engel / Rota";
  *(undefined8 *)(puVar35 + -8) = 0x14002e70c;
  uVar39 = FUN_140093220((byte *)"Engel / Rota",0x20);
  if ((char)uVar39 != '\0') {
    *(undefined8 *)(puVar35 + -8) = 0x14002e715;
    arayuz_arac_ayarlari(pcVar31,lVar20,ppppppbVar38,pfVar33);
  }
  *(undefined8 *)(puVar35 + -8) = 0x14002e71a;
  FUN_14009d720();
  *(undefined8 *)(puVar35 + -8) = 0x14002e72b;
  uVar39 = FUN_140093220(&DAT_1400e3340,0x20);
  if ((char)uVar39 != '\0') {
    *(undefined8 *)(puVar35 + -8) = 0x14002e734;
    arayuz_olcum();
  }
  *(undefined8 *)(puVar35 + -8) = 0x14002e739;
  FUN_140049970();
  *(undefined8 *)(puVar35 + -8) = 0x14002e73e;
  FUN_14009caf0();
  ptVar29 = (LPMSG)&DAT_14011e560;
  if (0xf < DAT_14011e578) {
    ptVar29 = DAT_14011e560;
  }
  pcVar31 = (char *)0x0;
  *(undefined8 *)(puVar35 + -8) = 0x14002e758;
  FUN_1400a1a40((byte *)ptVar29,(byte *)0x0);
  *(undefined8 *)(puVar35 + -8) = 0x14002e75d;
  FUN_1400493e0();
  uStack_1b0._0_4_ = 0;
  uStack_1b0._4_4_ = 0;
  local_1a8 = 0;
  local_1a0 = 0xf;
  local_1b8 = (undefined8 *******)0x0;
  pfVar36 = (float *)0x0;
  if (DAT_14011e5b0 != 0) {
    puVar32 = &DAT_14011e5a0;
    if (0xf < DAT_14011e5b8) {
      puVar32 = DAT_14011e5a0;
    }
    *(undefined8 *)(puVar35 + -8) = 0x14002e7b3;
    FUN_140001620((longlong *)&local_1b8,puVar32,DAT_14011e5b0);
    DAT_14011e5b0 = 0;
    puVar32 = &DAT_14011e5a0;
    if (0xf < DAT_14011e5b8) {
      puVar32 = DAT_14011e5a0;
    }
    *(undefined1 *)puVar32 = 0;
    if (DAT_14011eb98 == (LPMSG)0x0) {
      *(undefined8 *)(puVar35 + -8) = 0x14002e7ea;
      ptVar29 = (LPMSG)FUN_1400514f0(0xf8);
      *(undefined1 **)(puVar35 + 0x68) = puVar35 + 0x70;
      local_230 = ptVar29;
      local_1d8._0_8_ = ptVar29;
      if (ptVar29 != (LPMSG)0x0) {
        *(undefined8 *)(puVar35 + -8) = 0x14002e80c;
        lVar20 = FUN_14004c6c0();
        *(undefined8 *)(puVar35 + -8) = 0x14002e817;
        ptVar26 = (LPMSG)FUN_140066d90((undefined1 (*) [32])ptVar29,lVar20);
      }
      DAT_14011eb98 = ptVar26;
    }
    ptVar29 = DAT_14011eb98;
    *(undefined8 *)(puVar35 + -8) = 0x14002e82e;
    FUN_14007a540((uint *)DAT_14011eb98);
    *(undefined8 *)(puVar35 + -8) = 0x14002e83e;
    FUN_14007a750((longlong)ptVar29,DAT_1400e3a1c);
    *(undefined8 *)(puVar35 + -8) = 0x14002e843;
    lVar20 = FUN_14004ca30();
    local_1d8._0_8_ = *(undefined8 *)(*(longlong *)(lVar20 + 0x38) + 0x28);
    local_1d8._8_8_ = *(undefined8 *)(*(longlong *)(lVar20 + 0x38) + 0x30);
    *(undefined8 *)(puVar35 + -8) = 0x14002e861;
    FUN_140073630((int *)ptVar29,(undefined8 *)local_1d8);
    local_2c8 = 1000.0;
    local_2c4 = 0x447a0000;
    local_2f8 = 0;
    uVar19 = 0;
    *(undefined8 *)(puVar35 + -8) = 0x14002e88a;
    FUN_140073410((int *)ptVar29,(float *)&local_2f8,&local_2c8,'\0');
    pfVar33 = (float *)CONCAT71((int7)((ulonglong)uVar19 >> 8),1);
    pfVar36 = (float *)CONCAT44(uVar12,uVar12);
    pcVar31 = (char *)0x0;
    *(undefined8 *)(puVar35 + -8) = 0x14002e8af;
    radar_ciz((float *)ptVar29,0,pfVar36,'\x01');
  }
  *(undefined8 *)(puVar35 + -8) = 0x14002e8b4;
  FUN_140058530((int *)ptVar29,pcVar31,pfVar36,pfVar33);
  local_108 = plVar22;
  plStack_100 = plVar13;
  pcVar3 = *(code **)(*DAT_14011eb78 + 0x108);
  *(undefined8 *)(puVar35 + -8) = 0x14002e8d8;
  (*pcVar3)(DAT_14011eb78,1,&DAT_14011eb88);
  pcVar3 = *(code **)(*DAT_14011eb78 + 400);
  *(undefined8 *)(puVar35 + -8) = 0x14002e8f6;
  (*pcVar3)(DAT_14011eb78,DAT_14011eb88);
  *(undefined8 *)(puVar35 + -8) = 0x14002e8fb;
  pcVar31 = FUN_14004c6a0();
  *(undefined8 *)(puVar35 + -8) = 0x14002e903;
  FUN_1400a8f50((longlong)pcVar31);
  if (local_1a8 != 0) {
    *(undefined8 *)(puVar35 + -8) = 0x14002e91d;
    uVar27 = FUN_14001b810((LPCSTR)&local_1b8);
    uVar39 = local_1a8;
    if ((char)uVar27 == '\0') {
      if (0x7fffffffffffffff - local_1a8 < 0x12) goto LAB_14002ee03;
      pppppppuVar40 = &local_1b8;
      if (0xf < local_1a0) {
        pppppppuVar40 = local_1b8;
      }
      local_1d8._0_8_ = (LPMSG)0x0;
      local_1d8._8_8_ = 0;
      local_1d8._16_8_ = 0;
      local_1d8._24_8_ = 0;
      uVar27 = local_1a8 + 0x12;
      if (uVar27 < 0x10) {
        uVar34 = 0xf;
        ptVar29 = (LPMSG)local_1d8;
      }
      else {
        uVar34 = uVar27 | 0xf;
        if (uVar34 < 0x8000000000000000) {
          if (uVar34 < 0x16) {
            uVar34 = 0x16;
          }
          uVar1 = uVar34 + 1;
          if (uVar1 == 0) {
            ptVar29 = (LPMSG)0x0;
            local_1d8._0_8_ = (LPMSG)0x0;
          }
          else {
            if (0xfff < uVar1) {
              uVar28 = uVar34 + 0x28;
              if (uVar28 <= uVar1) {
                    /* WARNING: Subroutine does not return */
                *(undefined **)(puVar35 + -8) = &UNK_14002ee1a;
                FUN_14000aee0();
              }
              goto LAB_14002eb60;
            }
            *(undefined8 *)(puVar35 + -8) = 0x14002eb8b;
            ptVar29 = (LPMSG)FUN_1400ac9a8(uVar1);
            local_1d8._0_8_ = ptVar29;
          }
        }
        else {
          uVar34 = 0x7fffffffffffffff;
          uVar28 = 0x8000000000000027;
LAB_14002eb60:
          *(undefined8 *)(puVar35 + -8) = 0x14002eb68;
          lVar20 = FUN_1400ac9a8(uVar28);
          if (lVar20 == 0) goto LAB_14002edf5;
          ptVar29 = (LPMSG)(lVar20 + 0x27U & 0xffffffffffffffe0);
          *(longlong *)&ptVar29[-1].pt.y = lVar20;
          local_1d8._0_8_ = ptVar29;
        }
      }
      local_1d8._16_8_ = uVar27;
      local_1d8._24_8_ = uVar34;
      ptVar29->hwnd = _DAT_1400e36e8;
      *(undefined8 *)&ptVar29->message = _UNK_1400e36f0;
      *(undefined2 *)&ptVar29->wParam = DAT_1400e36f8;
      *(undefined8 *)(puVar35 + -8) = 0x14002ebd5;
      FUN_1400d9a60((undefined8 *)((longlong)&ptVar29->wParam + 2),pppppppuVar40,uVar39);
      *(undefined1 *)((longlong)&ptVar29->wParam + uVar39 + 2) = 0;
      *(undefined8 *)(puVar35 + -8) = 0x14002ebe5;
      hata_goster(local_1d8);
      if (0xf < (ulonglong)local_1d8._24_8_) {
        if ((0xfff < local_1d8._24_8_ + 1) &&
           (0x1f < (ulonglong)
                   (local_1d8._0_8_ +
                   (-8 - *(longlong *)&(((LPMSG)(local_1d8._0_8_ + -0x30))->pt).y))))
        goto LAB_14002edf5;
        *(undefined8 *)(puVar35 + -8) = 0x14002ec27;
        FUN_1400ac9e4();
      }
    }
    else {
      if (0x7fffffffffffffff - local_1a8 < 0x14) {
                    /* WARNING: Subroutine does not return */
        *(undefined **)(puVar35 + -8) = &UNK_14002ee14;
        FUN_14000b400();
      }
      pppppppuVar40 = &local_1b8;
      if (0xf < local_1a0) {
        pppppppuVar40 = local_1b8;
      }
      local_1d8._0_8_ = (LPMSG)0x0;
      local_1d8._8_8_ = 0;
      uVar27 = local_1a8 + 0x14;
      if (uVar27 < 0x10) {
        uVar34 = 0xf;
        ptVar29 = (LPMSG)local_1d8;
      }
      else {
        uVar34 = uVar27 | 0xf;
        if (uVar34 < 0x8000000000000000) {
          if (uVar34 < 0x16) {
            uVar34 = 0x16;
          }
          uVar1 = uVar34 + 1;
          if (uVar1 == 0) {
            ptVar29 = (LPMSG)0x0;
            local_1d8._0_8_ = (LPMSG)0x0;
          }
          else {
            if (0xfff < uVar1) {
              uVar28 = uVar34 + 0x28;
              if (uVar28 <= uVar1) {
                    /* WARNING: Subroutine does not return */
                *(undefined **)(puVar35 + -8) = &UNK_14002ee0e;
                FUN_14000aee0();
              }
              goto LAB_14002e9c7;
            }
            *(undefined8 *)(puVar35 + -8) = 0x14002e9f2;
            ptVar29 = (LPMSG)FUN_1400ac9a8(uVar1);
            local_1d8._0_8_ = ptVar29;
          }
        }
        else {
          uVar34 = 0x7fffffffffffffff;
          uVar28 = 0x8000000000000027;
LAB_14002e9c7:
          *(undefined8 *)(puVar35 + -8) = 0x14002e9cf;
          lVar20 = FUN_1400ac9a8(uVar28);
          if (lVar20 == 0) goto LAB_14002edf5;
          ptVar29 = (LPMSG)(lVar20 + 0x27U & 0xffffffffffffffe0);
          *(longlong *)&ptVar29[-1].pt.y = lVar20;
          local_1d8._0_8_ = ptVar29;
        }
      }
      local_1d8._16_8_ = uVar27;
      local_1d8._24_8_ = uVar34;
      ptVar29->hwnd = _DAT_1400e36d0;
      *(undefined8 *)&ptVar29->message = s_rsel_kaydedildi__1400e36d3._5_8_;
      *(undefined4 *)&ptVar29->wParam = s_rsel_kaydedildi__1400e36d3._13_4_;
      *(undefined8 *)(puVar35 + -8) = 0x14002ea3a;
      FUN_1400d9a60((undefined8 *)((longlong)&ptVar29->wParam + 4),pppppppuVar40,uVar39);
      *(undefined1 *)((longlong)&ptVar29->wParam + uVar39 + 4) = 0;
      if (0xf < DAT_14011e578) {
        if ((0xfff < DAT_14011e578 + 1) &&
           (0x1f < (ulonglong)
                   ((longlong)DAT_14011e560 + (-8 - *(longlong *)&DAT_14011e560[-1].pt.y))))
        goto LAB_14002edf5;
        *(undefined8 *)(puVar35 + -8) = 0x14002ea7f;
        FUN_1400ac9e4();
      }
      DAT_14011e560 = (LPMSG)local_1d8._0_8_;
      _DAT_14011e568 = local_1d8._8_8_;
      DAT_14011e570 = local_1d8._16_8_;
      DAT_14011e578 = local_1d8._24_8_;
    }
    iVar14 = *(int *)(puVar35 + 0x60);
  }
  if ((DAT_14011e5d8 != 0) && (DAT_14011e5e8 = DAT_14011e5e8 + -1, DAT_14011e5e8 < 1)) {
    *(undefined8 *)(puVar35 + 0x60) = 0;
    pcVar3 = *(code **)(DAT_14011eb80->hwnd + 0x12);
    *(undefined8 *)(puVar35 + -8) = 0x14002ec7e;
    iVar16 = (*pcVar3)(DAT_14011eb80,0);
    if (-1 < iVar16) {
      pcVar3 = *(code **)(**(longlong **)(puVar35 + 0x60) + 0x50);
      *(undefined8 *)(puVar35 + -8) = 0x14002ec94;
      (*pcVar3)(*(longlong **)(puVar35 + 0x60),&local_138);
      *(undefined4 *)(puVar35 + 0x28) = local_138._4_4_;
      *(undefined4 *)(puVar35 + 0x20) = (undefined4)local_138;
      *(undefined8 *)(puVar35 + -8) = 0x14002ecbf;
      FUN_14001f4d0(*(longlong **)(puVar35 + 0x60),(LPCSTR)&DAT_14011e5c8,0,0,
                    *(int *)(puVar35 + 0x20),*(int *)(puVar35 + 0x28));
      pcVar3 = *(code **)(**(longlong **)(puVar35 + 0x60) + 0x10);
      *(undefined8 *)(puVar35 + -8) = 0x14002ecca;
      (*pcVar3)();
    }
    DAT_14011e5d8 = 0;
    puVar32 = &DAT_14011e5c8;
    if (0xf < DAT_14011e5e0) {
      puVar32 = DAT_14011e5c8;
    }
    *(undefined1 *)puVar32 = 0;
  }
  pcVar3 = *(code **)(DAT_14011eb80->hwnd + 0x10);
  *(undefined8 *)(puVar35 + -8) = 0x14002ecfd;
  iVar16 = (*pcVar3)(DAT_14011eb80,1);
  DAT_14011eb54 = iVar16 == 0x87a0001;
  iVar14 = iVar14 + 1;
  *(int *)(puVar35 + 0x60) = iVar14;
  if (0xf < local_1a0) {
    if ((0xfff < local_1a0 + 1) &&
       (0x1f < (ulonglong)((longlong)local_1b8 + (-8 - (longlong)local_1b8[-1]))))
    goto LAB_14002edfc;
    *(undefined8 *)(puVar35 + -8) = 0x14002ed5e;
    FUN_1400ac9e4();
  }
  goto LAB_14002ddb0;
}

//==== 140017940 komut_satiri_oku size=3368
// callers: 14002d650

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x000140017d31) */
/* WARNING: Removing unreachable block (ram,0x000140017d36) */
/* WARNING: Removing unreachable block (ram,0x000140017a6f) */
/* WARNING: Removing unreachable block (ram,0x000140017a78) */
/* WARNING: Removing unreachable block (ram,0x000140017fb6) */
/* WARNING: Removing unreachable block (ram,0x000140017fbb) */
/* WARNING: Removing unreachable block (ram,0x000140018154) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void komut_satiri_oku(void)

{
  undefined8 *puVar1;
  uint uVar2;
  code *pcVar3;
  ushort uVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  LPWSTR lpCmdLine;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  longlong *plVar15;
  undefined8 *puVar16;
  undefined8 uVar17;
  LPCWSTR pWVar18;
  int **ppiVar19;
  undefined8 *******pppppppuVar20;
  ulonglong uVar21;
  undefined1 (*pauVar22) [32];
  undefined1 (*pauVar23) [32];
  ulonglong uVar24;
  longlong lVar25;
  wchar_t *pwVar26;
  undefined1 (*pauVar27) [32];
  bool bVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auStack_128 [32];
  int local_108 [4];
  LPWSTR *local_f8;
  undefined8 *******local_f0;
  int *piStack_e8;
  undefined1 local_e0 [16];
  undefined1 (*local_d0) [32];
  undefined8 uStack_c8;
  longlong local_c0;
  ulonglong local_b8;
  int *local_b0;
  int *piStack_a8;
  LPWSTR **local_a0;
  undefined1 (*pauStack_98) [32];
  undefined8 *******local_90;
  int *piStack_88;
  undefined1 local_80 [16];
  int *local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined1 (*pauStack_58) [32];
  ulonglong local_50;
  
  local_50 = DAT_140117c80 ^ (ulonglong)auStack_128;
  bVar8 = false;
  bVar7 = false;
  bVar6 = false;
  bVar5 = false;
  local_108[1] = 0;
  local_108[2] = 0;
  lpCmdLine = GetCommandLineW();
  local_f8 = CommandLineToArgvW(lpCmdLine,local_108 + 2);
  local_108[0] = 1;
  if (local_108[2] < 2) {
LAB_1400182fb:
    LocalFree(local_f8);
    return;
  }
LAB_1400179c0:
  pauVar22 = (undefined1 (*) [32])local_f8[local_108[0]];
  local_d0 = (undefined1 (*) [32])0x0;
  uStack_c8 = 0;
  local_c0 = 0;
  local_b8 = 0;
  uVar12 = FUN_1400c0f50(pauVar22);
  FUN_140001a20(&local_d0,(undefined8 *)pauVar22,uVar12);
  uVar12 = local_b8;
  pauVar27 = local_d0;
  local_b0 = local_108;
  piStack_a8 = local_108 + 2;
  local_a0 = &local_f8;
  pauVar23 = (undefined1 (*) [32])&local_d0;
  if (7 < local_b8) {
    pauVar23 = local_d0;
  }
  if (local_c0 == 6) {
    if (*(ulonglong *)*pauVar23 == u___port_1400e3540._0_8_) {
      uVar14 = 4;
      do {
        if (*(wchar_t *)(*pauVar23 + uVar14 * 2) != L"--port"[uVar14]) {
          iVar9 = 1;
          if ((ushort)*(wchar_t *)(*pauVar23 + uVar14 * 2) < (ushort)L"--port"[uVar14]) {
            iVar9 = -1;
          }
          goto LAB_140017a9a;
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < 6);
      iVar9 = 0;
    }
    else {
      uVar13 = u___port_1400e3540._0_8_ ^ *(ulonglong *)*pauVar23;
      uVar14 = 0;
      if (uVar13 != 0) {
        for (; (uVar13 >> uVar14 & 1) == 0; uVar14 = uVar14 + 1) {
        }
      }
      uVar14 = uVar14 >> 4 & 0xfffffff;
      iVar9 = 1;
      if ((ushort)*(wchar_t *)(*pauVar23 + uVar14 * 2) < (ushort)L"--port"[uVar14]) {
        iVar9 = -1;
      }
    }
LAB_140017a9a:
    if (iVar9 != 0) goto LAB_140017cd7;
    iVar9 = local_108[0] + 1;
    if (iVar9 < local_108[2]) {
      pauVar22 = (undefined1 (*) [32])local_f8[iVar9];
      local_70 = (int *)0x0;
      uStack_68 = 0;
      local_60 = 0;
      pauStack_58 = (undefined1 (*) [32])0x0;
      local_108[0] = iVar9;
      uVar14 = FUN_1400c0f50(pauVar22);
      FUN_140001a20(&local_70,(undefined8 *)pauVar22,uVar14);
      ppiVar19 = &local_70;
      bVar6 = true;
    }
    else {
      piStack_a8 = (int *)0x0;
      local_a0 = (LPWSTR **)0x0;
      pauStack_98 = (undefined1 (*) [32])0x7;
      local_b0 = (int *)0x0;
      ppiVar19 = &local_b0;
      bVar5 = true;
    }
    local_90 = (undefined8 *******)*ppiVar19;
    piStack_88 = ppiVar19[1];
    local_80 = *(undefined1 (*) [16])(ppiVar19 + 2);
    ppiVar19[2] = (int *)0x0;
    ppiVar19[3] = (int *)0x7;
    *(undefined2 *)ppiVar19 = 0;
    if ((!bVar5) || (bVar5 = false, pauStack_98 < (undefined1 (*) [32])0x8)) {
LAB_140017b84:
      if ((bVar6) && (bVar6 = false, (undefined1 (*) [32])0x7 < pauStack_58)) {
        if ((0xfff < (longlong)pauStack_58 * 2 + 2U) &&
           (0x1f < (ulonglong)((longlong)local_70 + (-8 - *(longlong *)(local_70 + -2)))))
        goto LAB_140018644;
        FUN_1400ac9e4();
      }
      plVar15 = FUN_140016630(&local_f0,(LPCWSTR)&local_90);
      if (plVar15 != &DAT_14011b860) {
        if (DAT_14011b878 < 0x10) {
LAB_140017c31:
          DAT_14011b860 = *plVar15;
          _DAT_14011b868 = plVar15[1];
          DAT_14011b870 = plVar15[2];
          DAT_14011b878 = plVar15[3];
          plVar15[2] = 0;
          plVar15[3] = 0xf;
          *(undefined1 *)plVar15 = 0;
          goto LAB_140017c84;
        }
        if ((DAT_14011b878 + 1 < 0x1000) ||
           ((DAT_14011b860 - *(longlong *)(DAT_14011b860 + -8)) - 8U < 0x20)) {
          FUN_1400ac9e4();
          goto LAB_140017c31;
        }
LAB_14001863d:
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        goto LAB_140018644;
      }
LAB_140017c84:
      if (0xf < (ulonglong)local_e0._8_8_) {
        if ((0xfff < local_e0._8_8_ + 1) &&
           (0x1f < (ulonglong)((longlong)local_f0 + (-8 - (longlong)local_f0[-1]))))
        goto LAB_14001863d;
        FUN_1400ac9e4();
      }
      local_e0 = ZEXT816(0xf) << 0x40;
      local_f0 = (undefined8 *******)((ulonglong)local_f0 & 0xffffffffffffff00);
LAB_1400180a2:
      if (7 < (ulonglong)local_80._8_8_) {
        pppppppuVar20 = local_90;
        uVar14 = local_80._8_8_;
        goto LAB_1400180b4;
      }
      goto LAB_1400182a7;
    }
    if (((longlong)pauStack_98 * 2 + 2U < 0x1000) ||
       ((ulonglong)((longlong)local_b0 + (-8 - *(longlong *)(local_b0 + -2))) < 0x20)) {
      FUN_1400ac9e4();
      goto LAB_140017b84;
    }
LAB_140018644:
    pcVar3 = (code *)swi(0x29);
    (*pcVar3)(5);
    goto LAB_14001864b;
  }
LAB_140017cd7:
  pauVar23 = (undefined1 (*) [32])&local_d0;
  if (7 < local_b8) {
    pauVar23 = local_d0;
  }
  if (local_c0 != 6) {
LAB_140017ec3:
    pauVar22 = (undefined1 (*) [32])&local_d0;
    if (7 < local_b8) {
      pauVar22 = local_d0;
    }
    if (local_c0 == 0xb) {
      pwVar26 = L"--autostart";
      uVar14 = 0;
      pauVar23 = pauVar22;
      do {
        uVar13 = uVar14;
        auVar29._0_2_ = -(ushort)(*(wchar_t *)*pauVar23 == *pwVar26);
        auVar29._2_2_ = -(ushort)(*(wchar_t *)(*pauVar23 + 2) == pwVar26[1]);
        auVar29._4_2_ = -(ushort)(*(wchar_t *)(*pauVar23 + 4) == pwVar26[2]);
        auVar29._6_2_ = -(ushort)(*(wchar_t *)(*pauVar23 + 6) == pwVar26[3]);
        auVar29._8_2_ = -(ushort)(*(wchar_t *)(*pauVar23 + 8) == pwVar26[4]);
        auVar29._10_2_ = -(ushort)(*(wchar_t *)(*pauVar23 + 10) == pwVar26[5]);
        auVar29._12_2_ = -(ushort)(*(wchar_t *)(*pauVar23 + 0xc) == pwVar26[6]);
        auVar29._14_2_ = -(ushort)(*(wchar_t *)(*pauVar23 + 0xe) == pwVar26[7]);
        if ((ushort)((ushort)(SUB161(auVar29 >> 7,0) & 1) |
                     (ushort)(SUB161(auVar29 >> 0xf,0) & 1) << 1 |
                     (ushort)(SUB161(auVar29 >> 0x17,0) & 1) << 2 |
                     (ushort)(SUB161(auVar29 >> 0x1f,0) & 1) << 3 |
                     (ushort)(SUB161(auVar29 >> 0x27,0) & 1) << 4 |
                     (ushort)(SUB161(auVar29 >> 0x2f,0) & 1) << 5 |
                     (ushort)(SUB161(auVar29 >> 0x37,0) & 1) << 6 |
                     (ushort)(SUB161(auVar29 >> 0x3f,0) & 1) << 7 |
                     (ushort)(SUB161(auVar29 >> 0x47,0) & 1) << 8 |
                     (ushort)(SUB161(auVar29 >> 0x4f,0) & 1) << 9 |
                     (ushort)(SUB161(auVar29 >> 0x57,0) & 1) << 10 |
                     (ushort)(SUB161(auVar29 >> 0x5f,0) & 1) << 0xb |
                     (ushort)(SUB161(auVar29 >> 0x67,0) & 1) << 0xc |
                     (ushort)(SUB161(auVar29 >> 0x6f,0) & 1) << 0xd |
                     (ushort)((byte)(auVar29._14_2_ >> 7) & 1) << 0xe | auVar29._14_2_ & 0x8000) !=
            0xffff) goto LAB_140017f2d;
        uVar14 = uVar13 + 8;
        pauVar23 = (undefined1 (*) [32])(*pauVar23 + 0x10);
        pwVar26 = pwVar26 + 8;
      } while (uVar13 + 0x10 < 0xc);
      if ((0xb < uVar13 + 0xc) ||
         (uVar14 = uVar13 + 0xc, *(longlong *)*pauVar23 == *(longlong *)pwVar26)) {
        for (; uVar14 < 0xb; uVar14 = uVar14 + 1) {
          if (*(wchar_t *)(*pauVar22 + uVar14 * 2) != L"--autostart"[uVar14]) goto LAB_140017f2d;
        }
        DAT_14011b92c = 1;
        goto LAB_1400182a7;
      }
    }
LAB_140017f2d:
    pauVar22 = (undefined1 (*) [32])&local_d0;
    if (7 < local_b8) {
      pauVar22 = local_d0;
    }
    if (local_c0 == 5) {
      if (*(ulonglong *)*pauVar22 == _DAT_1400e3578) {
        uVar14 = 4;
        do {
          if (*(ushort *)(*pauVar22 + uVar14 * 2) != *(ushort *)(&DAT_1400e3578 + uVar14 * 2)) {
            iVar9 = 1;
            if (*(ushort *)(*pauVar22 + uVar14 * 2) < *(ushort *)(&DAT_1400e3578 + uVar14 * 2)) {
              iVar9 = -1;
            }
            goto LAB_140017fde;
          }
          uVar14 = uVar14 + 1;
        } while (uVar14 < 5);
        iVar9 = 0;
      }
      else {
        uVar13 = _DAT_1400e3578 ^ *(ulonglong *)*pauVar22;
        uVar14 = 0;
        if (uVar13 != 0) {
          for (; (uVar13 >> uVar14 & 1) == 0; uVar14 = uVar14 + 1) {
          }
        }
        uVar14 = uVar14 >> 4 & 0xfffffff;
        iVar9 = 1;
        if (*(ushort *)(*pauVar22 + uVar14 * 2) < *(ushort *)(&DAT_1400e3578 + uVar14 * 2)) {
          iVar9 = -1;
        }
      }
LAB_140017fde:
      if (iVar9 == 0) {
        plVar15 = (longlong *)FUN_140009c30(&local_b0,(undefined4 *)&local_90);
        if (plVar15 != &DAT_14011b8e0) {
          if (7 < DAT_14011b8f8) {
            if ((0xfff < DAT_14011b8f8 * 2 + 2) &&
               (0x1f < (DAT_14011b8e0 - *(longlong *)(DAT_14011b8e0 + -8)) - 8U))
            goto LAB_140018644;
            FUN_1400ac9e4();
          }
          DAT_14011b8e0 = *plVar15;
          _DAT_14011b8e8 = plVar15[1];
          DAT_14011b8f0 = plVar15[2];
          DAT_14011b8f8 = plVar15[3];
          plVar15[2] = 0;
          plVar15[3] = 7;
          *(undefined2 *)plVar15 = 0;
        }
        goto LAB_1400180a2;
      }
    }
    pauVar22 = (undefined1 (*) [32])&local_d0;
    if (7 < local_b8) {
      pauVar22 = local_d0;
    }
    if (local_c0 == 5) {
      if (*(ulonglong *)*pauVar22 == _DAT_1400e3588) {
        uVar14 = 4;
        do {
          if (*(ushort *)(*pauVar22 + uVar14 * 2) != *(ushort *)(&DAT_1400e3588 + uVar14 * 2)) {
            iVar9 = 1;
            if (*(ushort *)(*pauVar22 + uVar14 * 2) < *(ushort *)(&DAT_1400e3588 + uVar14 * 2)) {
              iVar9 = -1;
            }
            goto LAB_14001817e;
          }
          uVar14 = uVar14 + 1;
        } while (uVar14 < 5);
        iVar9 = 0;
      }
      else {
        uVar13 = _DAT_1400e3588 ^ *(ulonglong *)*pauVar22;
        uVar14 = 0;
        if (uVar13 != 0) {
          for (; (uVar13 >> uVar14 & 1) == 0; uVar14 = uVar14 + 1) {
          }
        }
        uVar14 = uVar14 >> 4 & 0xfffffff;
        iVar9 = 1;
        if (*(ushort *)(*pauVar22 + uVar14 * 2) < *(ushort *)(&DAT_1400e3588 + uVar14 * 2)) {
          iVar9 = -1;
        }
      }
LAB_14001817e:
      if (iVar9 == 0) {
        puVar16 = (undefined8 *)FUN_140009c30(&local_b0,(undefined4 *)&local_90);
        if (DAT_14011b910 <= DAT_14011b920 + 1U) {
          FUN_14000a9c0(0x14011b900,1);
        }
        DAT_14011b918 = DAT_14011b918 & DAT_14011b910 - 1;
        uVar14 = DAT_14011b920 + DAT_14011b918;
        uVar13 = uVar14 & DAT_14011b910 - 1;
        if (*(longlong *)(DAT_14011b908 + uVar13 * 8) == 0) {
          uVar17 = FUN_1400ac9a8(0x20);
          *(undefined8 *)(DAT_14011b908 + uVar13 * 8) = uVar17;
        }
        puVar1 = *(undefined8 **)(DAT_14011b908 + (DAT_14011b910 - 1 & uVar14) * 8);
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1[2] = 0;
        puVar1[3] = 0;
        uVar17 = puVar16[1];
        *puVar1 = *puVar16;
        puVar1[1] = uVar17;
        *(undefined1 (*) [16])(puVar1 + 2) = *(undefined1 (*) [16])(puVar16 + 2);
        puVar16[2] = 0;
        puVar16[3] = 7;
        *(undefined2 *)puVar16 = 0;
        DAT_14011b920 = DAT_14011b920 + 1;
        if (7 < (ulonglong)local_80._8_8_) {
          if ((0xfff < local_80._8_8_ * 2 + 2U) &&
             (0x1f < (ulonglong)((longlong)local_90 + (-8 - (longlong)local_90[-1]))))
          goto LAB_140018644;
          FUN_1400ac9e4();
        }
        goto LAB_1400182a7;
      }
    }
    pauVar22 = (undefined1 (*) [32])&local_d0;
    if (7 < local_b8) {
      pauVar22 = local_d0;
    }
    if (local_c0 == 10) {
      pwVar26 = L"--snapshot";
      pauVar23 = pauVar22;
      uVar14 = 0;
LAB_140018360:
      uVar13 = uVar14;
      auVar30._0_2_ = -(ushort)(*pwVar26 == *(wchar_t *)*pauVar23);
      auVar30._2_2_ = -(ushort)(pwVar26[1] == *(wchar_t *)(*pauVar23 + 2));
      auVar30._4_2_ = -(ushort)(pwVar26[2] == *(wchar_t *)(*pauVar23 + 4));
      auVar30._6_2_ = -(ushort)(pwVar26[3] == *(wchar_t *)(*pauVar23 + 6));
      auVar30._8_2_ = -(ushort)(pwVar26[4] == *(wchar_t *)(*pauVar23 + 8));
      auVar30._10_2_ = -(ushort)(pwVar26[5] == *(wchar_t *)(*pauVar23 + 10));
      auVar30._12_2_ = -(ushort)(pwVar26[6] == *(wchar_t *)(*pauVar23 + 0xc));
      auVar30._14_2_ = -(ushort)(pwVar26[7] == *(wchar_t *)(*pauVar23 + 0xe));
      uVar4 = (ushort)(SUB161(auVar30 >> 7,0) & 1) | (ushort)(SUB161(auVar30 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar30 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar30 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar30 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar30 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar30 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar30 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar30 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar30 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar30 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar30 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar30 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar30 >> 0x6f,0) & 1) << 0xd |
              (ushort)((byte)(auVar30._14_2_ >> 7) & 1) << 0xe | auVar30._14_2_ & 0x8000;
      if (uVar4 == 0xffff) goto code_r0x000140018376;
      uVar11 = ~(uint)uVar4;
      uVar2 = 0;
      if (uVar11 != 0) {
        for (; (uVar11 >> uVar2 & 1) == 0; uVar2 = uVar2 + 1) {
        }
      }
      lVar25 = (uVar2 >> 1) + uVar13;
      bVar28 = (ushort)*(wchar_t *)(*pauVar22 + lVar25 * 2) < (ushort)L"--snapshot"[lVar25];
      goto LAB_1400183ee;
    }
    goto LAB_140018487;
  }
  if (*(ulonglong *)*pauVar23 == _DAT_1400e3550) {
    uVar14 = 4;
    do {
      if (*(ushort *)(*pauVar23 + uVar14 * 2) != *(ushort *)(&DAT_1400e3550 + uVar14 * 2)) {
        iVar9 = 1;
        if (*(ushort *)(*pauVar23 + uVar14 * 2) < *(ushort *)(&DAT_1400e3550 + uVar14 * 2)) {
          iVar9 = -1;
        }
        goto LAB_140017d5a;
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 < 6);
    iVar9 = 0;
  }
  else {
    uVar13 = _DAT_1400e3550 ^ *(ulonglong *)*pauVar23;
    uVar14 = 0;
    if (uVar13 != 0) {
      for (; (uVar13 >> uVar14 & 1) == 0; uVar14 = uVar14 + 1) {
      }
    }
    uVar14 = uVar14 >> 4 & 0xfffffff;
    iVar9 = 1;
    if (*(ushort *)(*pauVar23 + uVar14 * 2) < *(ushort *)(&DAT_1400e3550 + uVar14 * 2)) {
      iVar9 = -1;
    }
  }
LAB_140017d5a:
  if (iVar9 != 0) goto LAB_140017ec3;
  iVar10 = local_108[0] + 1;
  if (iVar10 < local_108[2]) {
    pauVar22 = (undefined1 (*) [32])local_f8[iVar10];
    local_b0 = (int *)0x0;
    piStack_a8 = (int *)0x0;
    local_a0 = (LPWSTR **)0x0;
    pauStack_98 = (undefined1 (*) [32])0x0;
    local_108[0] = iVar10;
    uVar14 = FUN_1400c0f50(pauVar22);
    FUN_140001a20(&local_b0,(undefined8 *)pauVar22,uVar14);
    ppiVar19 = &local_b0;
    bVar8 = true;
  }
  else {
    uStack_68 = 0;
    local_60 = 0;
    pauStack_58 = (undefined1 (*) [32])0x7;
    local_70 = (int *)0x0;
    ppiVar19 = &local_70;
    bVar7 = true;
    uVar14 = 6;
  }
  local_f0 = (undefined8 *******)*ppiVar19;
  piStack_e8 = ppiVar19[1];
  local_e0 = *(undefined1 (*) [16])(ppiVar19 + 2);
  ppiVar19[2] = (int *)0x0;
  ppiVar19[3] = (int *)0x7;
  *(undefined2 *)ppiVar19 = 0;
  if (bVar7) {
    bVar7 = false;
    pauVar22 = pauStack_58;
    if ((undefined1 (*) [32])0x7 < pauStack_58) {
      pauVar22 = (undefined1 (*) [32])((longlong)pauStack_58 * 2 + 2);
      if ((undefined1 (*) [32])0xfff < pauVar22) {
        if (0x1f < (ulonglong)((longlong)local_70 + (-8 - *(longlong *)(local_70 + -2))))
        goto LAB_140018644;
        pauVar22 = (undefined1 (*) [32])((longlong)pauStack_58 * 2 + 0x29);
      }
      FUN_1400ac9e4();
    }
  }
  if (bVar8) {
    bVar8 = false;
    pauVar22 = pauStack_98;
    if ((undefined1 (*) [32])0x7 < pauStack_98) {
      pauVar22 = (undefined1 (*) [32])((longlong)pauStack_98 * 2 + 2);
      if ((undefined1 (*) [32])0xfff < pauVar22) {
        if (0x1f < (ulonglong)((longlong)local_b0 + (-8 - *(longlong *)(local_b0 + -2))))
        goto LAB_140018644;
        pauVar22 = (undefined1 (*) [32])((longlong)pauStack_98 * 2 + 0x29);
      }
      FUN_1400ac9e4();
    }
  }
  pppppppuVar20 = &local_f0;
  if (7 < (ulonglong)local_e0._8_8_) {
    pppppppuVar20 = local_f0;
  }
  DAT_14011b928 = FUN_1400b7ce8((longlong)pppppppuVar20,pauVar22,uVar14,iVar9);
  if (7 < (ulonglong)local_e0._8_8_) {
    pppppppuVar20 = local_f0;
    uVar14 = local_e0._8_8_;
LAB_1400180b4:
    if ((0xfff < uVar14 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)pppppppuVar20 + (-8 - (longlong)pppppppuVar20[-1]))))
    goto LAB_140018644;
    FUN_1400ac9e4();
  }
  goto LAB_1400182a7;
code_r0x000140018376:
  uVar14 = uVar13 + 8;
  pauVar23 = (undefined1 (*) [32])(*pauVar23 + 0x10);
  pwVar26 = pwVar26 + 8;
  if (10 < uVar13 + 0x10) goto code_r0x00014001838b;
  goto LAB_140018360;
code_r0x00014001838b:
  uVar21 = uVar14;
  if (uVar13 + 0xc < 0xb) {
    uVar21 = uVar13 + 0xc;
    if (*(ulonglong *)*pauVar23 == *(ulonglong *)pwVar26) goto joined_r0x0001400183bd;
    uVar24 = *(ulonglong *)pwVar26 ^ *(ulonglong *)*pauVar23;
    uVar21 = 0;
    if (uVar24 != 0) {
      for (; (uVar24 >> uVar21 & 1) == 0; uVar21 = uVar21 + 1) {
      }
    }
    uVar21 = uVar21 >> 4 & 0xfffffff;
    bVar28 = (ushort)*(wchar_t *)(*pauVar22 + uVar21 * 2 + uVar13 * 2 + 0x10) <
             (ushort)L"--snapshot"[uVar21 + uVar14];
LAB_1400183ee:
    iVar9 = 1;
    if (bVar28) {
      iVar9 = -1;
    }
  }
  else {
joined_r0x0001400183bd:
    for (; uVar21 < 10; uVar21 = uVar21 + 1) {
      bVar28 = (ushort)*(wchar_t *)(*pauVar22 + uVar21 * 2) < (ushort)L"--snapshot"[uVar21];
      if (*(wchar_t *)(*pauVar22 + uVar21 * 2) != L"--snapshot"[uVar21]) goto LAB_1400183ee;
    }
    iVar9 = 0;
  }
  if (iVar9 == 0) {
    pWVar18 = (LPCWSTR)FUN_140009c30(&local_b0,(undefined4 *)&local_90);
    plVar15 = FUN_140016630(&local_f0,pWVar18);
    FUN_140008030(&DAT_14011b880,plVar15);
    if (0xf < (ulonglong)local_e0._8_8_) {
      if ((0xfff < local_e0._8_8_ + 1) &&
         (0x1f < (ulonglong)((longlong)local_f0 + (-8 - (longlong)local_f0[-1])))) {
LAB_14001864b:
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
LAB_140018652:
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
LAB_140018659:
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        goto LAB_140018660;
      }
      FUN_1400ac9e4();
    }
    local_e0 = ZEXT816(0xf) << 0x40;
    local_f0 = (undefined8 *******)((ulonglong)local_f0 & 0xffffffffffffff00);
    FUN_14000b370((longlong *)&local_90);
  }
  else {
LAB_140018487:
    pauVar22 = (undefined1 (*) [32])&local_d0;
    if (7 < local_b8) {
      pauVar22 = local_d0;
    }
    if ((local_c0 == 0xd) &&
       (iVar9 = FUN_140030aa0(pauVar22,(undefined1 (*) [32])L"--window-shot",0xd), iVar9 == 0)) {
      pWVar18 = (LPCWSTR)FUN_140009c30(&local_b0,(undefined4 *)&local_90);
      plVar15 = FUN_140016630(&local_f0,pWVar18);
      FUN_140008030(&DAT_14011b8a0,plVar15);
      if (0xf < (ulonglong)local_e0._8_8_) {
        if ((0xfff < local_e0._8_8_ + 1) &&
           (0x1f < (ulonglong)((longlong)local_f0 + (-8 - (longlong)local_f0[-1]))))
        goto LAB_140018652;
        FUN_1400ac9e4();
      }
      local_e0 = ZEXT816(0xf) << 0x40;
      local_f0 = (undefined8 *******)((ulonglong)local_f0 & 0xffffffffffffff00);
LAB_14001857c:
      FUN_14000b370((longlong *)&local_90);
    }
    else {
      pauVar22 = (undefined1 (*) [32])&local_d0;
      if (7 < local_b8) {
        pauVar22 = local_d0;
      }
      if ((local_c0 == 0xb) &&
         (iVar9 = FUN_140030aa0(pauVar22,(undefined1 (*) [32])L"--autoclose",0xb), iVar9 == 0)) {
        puVar16 = (undefined8 *)FUN_140009c30(&local_b0,(undefined4 *)&local_90);
        if (7 < (ulonglong)puVar16[3]) {
          puVar16 = (undefined8 *)*puVar16;
        }
        DAT_14011b930 = FUN_1400b6dd4((longlong)puVar16);
        goto LAB_14001857c;
      }
      pauVar22 = (undefined1 (*) [32])&local_d0;
      if (7 < local_b8) {
        pauVar22 = local_d0;
      }
      uVar12 = local_b8;
      pauVar27 = local_d0;
      if (local_c0 != 7) goto LAB_1400182a7;
      iVar9 = FUN_140030aa0(pauVar22,(undefined1 (*) [32])L"--esp32",7);
      if (iVar9 == 0) {
        pWVar18 = (LPCWSTR)FUN_140009c30(&local_b0,(undefined4 *)&local_90);
        plVar15 = FUN_140016630(&local_f0,pWVar18);
        FUN_140008030(&DAT_14011b8c0,plVar15);
        if (0xf < (ulonglong)local_e0._8_8_) {
          if ((0xfff < local_e0._8_8_ + 1) &&
             (0x1f < (ulonglong)((longlong)local_f0 + (-8 - (longlong)local_f0[-1]))))
          goto LAB_140018659;
          FUN_1400ac9e4();
        }
        local_e0 = ZEXT816(0xf) << 0x40;
        local_f0 = (undefined8 *******)((ulonglong)local_f0 & 0xffffffffffffff00);
        goto LAB_14001857c;
      }
    }
    uVar12 = local_b8;
    pauVar27 = local_d0;
  }
LAB_1400182a7:
  if (7 < uVar12) {
    if ((0xfff < uVar12 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)pauVar27 + (-8 - *(longlong *)(pauVar27[-1] + 0x18))))) {
LAB_140018660:
      pcVar3 = (code *)swi(0x29);
      (*pcVar3)(5);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    FUN_1400ac9e4();
  }
  local_108[0] = local_108[0] + 1;
  if (local_108[2] <= local_108[0]) goto LAB_1400182fb;
  goto LAB_1400179c0;
}

