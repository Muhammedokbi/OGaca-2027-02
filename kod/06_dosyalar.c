// Ayar, CSV ve PNG dosyalari
// Ghidra ile cozulmus, okuma amacli kod. Derlenmez.

//==== 140015e80 ayarlari_oku size=1360
// callers: 14002d650

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ayarlari_oku(void)

{
  undefined1 (*pauVar1) [32];
  code *pcVar2;
  float fVar3;
  errno_t eVar4;
  int iVar5;
  undefined8 *puVar6;
  char *pcVar7;
  longlong lVar8;
  longlong lVar9;
  int *piVar10;
  wchar_t ****_Filename;
  char unaff_BL;
  int iVar11;
  ulonglong uVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  _iobuf *p_Var16;
  float fVar17;
  float fVar18;
  undefined1 auStack_1e8 [8];
  undefined1 auStack_1e0 [56];
  FILE *local_1a8 [2];
  wchar_t ****local_198 [3];
  ulonglong local_180;
  longlong local_178 [3];
  ulonglong local_160;
  char local_158 [256];
  ulonglong local_58;
  
  local_58 = DAT_140117c80 ^ (ulonglong)auStack_1e8;
  local_1a8[0] = (_iobuf *)0x0;
  puVar6 = (undefined8 *)exe_klasoru((undefined4 *)local_178);
  FUN_140001250(local_198,puVar6,(undefined1 (*) [32])L"\\lidar_rota_ayarlar.ini");
  if (local_160 < 8) {
LAB_140015f1c:
    _Filename = (wchar_t ****)local_198;
    if (7 < local_180) {
      _Filename = local_198[0];
    }
    eVar4 = _wfopen_s(local_1a8,(wchar_t *)_Filename,L"rb");
    puVar13 = auStack_1e8;
    puVar14 = auStack_1e8;
    if ((eVar4 == 0) && (local_1a8[0] != (_iobuf *)0x0)) {
      unaff_BL = '\0';
    }
    else {
      unaff_BL = '\x01';
    }
    puVar15 = auStack_1e8;
    p_Var16 = local_1a8[0];
    if (local_180 < 8) goto LAB_140015f9e;
    if (local_180 * 2 + 2 < 0x1000) goto LAB_140015f91;
    if (0x1f < (ulonglong)((longlong)local_198[0] + (-8 - (longlong)local_198[0][-1])))
    goto LAB_140015f8a;
  }
  else {
    if ((local_160 * 2 + 2 < 0x1000) ||
       ((local_178[0] - *(longlong *)(local_178[0] + -8)) - 8U < 0x20)) {
      FUN_1400ac9e4();
      goto LAB_140015f1c;
    }
LAB_140015f8a:
    pcVar2 = (code *)swi(0x29);
    (*pcVar2)(5);
    puVar13 = auStack_1e0;
LAB_140015f91:
    puVar14 = puVar13;
  }
  *(undefined8 *)(puVar14 + -8) = 0x140015f99;
  FUN_1400ac9e4();
  p_Var16 = *(_iobuf **)(puVar14 + 0x40);
  puVar15 = puVar14;
LAB_140015f9e:
  if (unaff_BL == '\0') {
    *(undefined8 *)(puVar15 + -8) = 0x140015fb4;
    pcVar7 = thunk_FUN_1400b8290(local_158,0x100,p_Var16);
    if (pcVar7 != (char *)0x0) {
LAB_140015fe0:
      *(undefined8 *)(puVar15 + -8) = 0x140015fee;
      pcVar7 = FUN_1400ad6e0((ulonglong)local_158,'=');
      if (pcVar7 != (char *)0x0) {
        *pcVar7 = '\0';
        pauVar1 = (undefined1 (*) [32])(pcVar7 + 1);
        *(undefined8 *)(puVar15 + -8) = 0x14001600d;
        lVar8 = FUN_1400b2070((byte *)pauVar1,&DAT_1400e0770);
        (*pauVar1)[lVar8] = 0;
        *(undefined8 *)(puVar15 + -8) = 0x140016021;
        iVar5 = strcmp(local_158,"esp32_adres");
        if (iVar5 == 0) {
LAB_1400162f1:
          pcVar7 = &DAT_14011e640;
LAB_1400162f8:
          lVar8 = 0x40;
        }
        else {
          *(undefined8 *)(puVar15 + -8) = 0x140016039;
          iVar5 = strcmp(local_158,"esp32_eth");
          if (iVar5 == 0) goto LAB_1400162f1;
          *(undefined8 *)(puVar15 + -8) = 0x140016051;
          iVar5 = strcmp(local_158,"esp32_wifi");
          if (iVar5 == 0) {
            pcVar7 = &DAT_14011e680;
            goto LAB_1400162f8;
          }
          lVar8 = 0;
          do {
            lVar9 = lVar8 + 1;
            if (local_158[lVar8] != (&DAT_1400e07a4)[lVar8]) {
              *(undefined8 *)(puVar15 + -8) = 0x1400160a5;
              iVar5 = strcmp(local_158,"esp32_mac");
              if (iVar5 == 0) {
                *(undefined1 **)(puVar15 + 0x38) = puVar15 + 100;
                *(undefined1 **)(puVar15 + 0x30) = puVar15 + 0x60;
                *(undefined1 **)(puVar15 + 0x28) = puVar15 + 0x5c;
                *(undefined1 **)(puVar15 + 0x20) = puVar15 + 0x58;
                *(undefined8 *)(puVar15 + -8) = 0x1400160ee;
                iVar5 = FUN_14002ee80(pauVar1,0x1400e07c0,puVar15 + 0x50,puVar15 + 0x54);
                if (iVar5 == 6) {
                  DAT_14011eaa8 = puVar15[0x50];
                  DAT_14011eaa9 = puVar15[0x54];
                  DAT_14011eaaa = puVar15[0x58];
                  DAT_14011eaab = puVar15[0x5c];
                  DAT_14011eaac = puVar15[0x60];
                  DAT_14011eaad = puVar15[100];
                  DAT_14011eaae = 1;
                }
                goto LAB_14001630c;
              }
              *(undefined8 *)(puVar15 + -8) = 0x14001614f;
              fVar17 = (float)FUN_1400b7f9c((longlong)pauVar1,(longlong *)(puVar15 + 0x48));
              if (*(undefined1 (**) [32])(puVar15 + 0x48) == pauVar1) goto LAB_14001630c;
              uVar12 = 0;
              goto LAB_140016160;
            }
            lVar8 = lVar9;
          } while (lVar9 != 7);
          lVar8 = 0x10;
          pcVar7 = &DAT_14011e6c0;
        }
        *(undefined8 *)(puVar15 + -8) = 0x14001630c;
        FUN_1400b1e90(pcVar7,lVar8,(longlong)pauVar1,-1);
      }
      goto LAB_14001630c;
    }
LAB_140016328:
    *(undefined8 *)(puVar15 + -8) = 0x140016332;
    FUN_1400b81f8(*(FILE **)(puVar15 + 0x40));
    _DAT_14011e4b8 = CONCAT44(DAT_14011e484,DAT_14011e480);
    uRam000000014011e4c0 = CONCAT44(DAT_14011e48c,DAT_14011e488);
    _DAT_14011e4c8 = CONCAT44(DAT_14011e494,DAT_14011e490);
    _DAT_14011e4d0 = CONCAT44(DAT_14011e49c,DAT_14011e498);
    _DAT_14011e4d8 = CONCAT44(DAT_14011e4a4,DAT_14011e4a0);
    _DAT_14011e4e0 = CONCAT44(DAT_14011e4ac,DAT_14011e4a8);
    _DAT_14011e4e8 = _DAT_14011e4b0;
    DAT_14011e7f0 = _DAT_14011e4b0;
    DAT_14011e7b8 = _DAT_14011e4b0;
    _DAT_14011e788 = _DAT_14011e4b8;
    uRam000000014011e790 = uRam000000014011e4c0;
    _DAT_14011e798 = _DAT_14011e4c8;
    uRam000000014011e7a0 = _DAT_14011e4d0;
    _DAT_14011e7a8 = _DAT_14011e4d8;
    uRam000000014011e7b0 = _DAT_14011e4e0;
    _DAT_14011e7c0 = _DAT_14011e4b8;
    uRam000000014011e7c8 = uRam000000014011e4c0;
    _DAT_14011e7d0 = _DAT_14011e4c8;
    uRam000000014011e7d8 = _DAT_14011e4d0;
    _DAT_14011e7e0 = _DAT_14011e4d8;
    uRam000000014011e7e8 = _DAT_14011e4e0;
  }
  *(undefined8 *)(puVar15 + -8) = 0x1400163b5;
  return;
  while (uVar12 = (ulonglong)(iVar11 + 1U), (int)(iVar11 + 1U) < 0xe) {
LAB_140016160:
    iVar11 = (int)uVar12;
    pcVar7 = (&PTR_s_width_cm_1400dfaf0)[uVar12 * 7];
    *(undefined8 *)(puVar15 + -8) = 0x140016177;
    iVar5 = strcmp(local_158,pcVar7);
    if (iVar5 == 0) {
      fVar3 = fVar17;
      if (fVar17 <= (float)(&DAT_1400dfb08)[(longlong)iVar11 * 0xe]) {
        fVar3 = (float)(&DAT_1400dfb08)[(longlong)iVar11 * 0xe];
      }
      fVar18 = (float)(&DAT_1400dfb0c)[(longlong)iVar11 * 0xe];
      if (fVar3 <= (float)(&DAT_1400dfb0c)[(longlong)iVar11 * 0xe]) {
        fVar18 = fVar3;
      }
      switch(iVar11) {
      case 0:
        DAT_14011e480 = fVar18;
        goto LAB_140016280;
      case 1:
        DAT_14011e484 = fVar18;
        goto LAB_140016280;
      case 2:
        DAT_14011e488 = fVar18;
        goto LAB_140016280;
      case 3:
        DAT_14011e48c = fVar18;
        goto LAB_140016280;
      case 4:
        DAT_14011e490 = fVar18;
        goto LAB_140016280;
      case 5:
        DAT_14011e494 = fVar18;
        goto LAB_140016280;
      case 6:
        DAT_14011e498 = fVar18;
        goto LAB_140016280;
      case 7:
        DAT_14011e49c = fVar18;
        goto LAB_140016280;
      case 8:
        DAT_14011e4a0 = fVar18;
        goto LAB_140016280;
      case 9:
        DAT_14011e4a4 = fVar18;
        goto LAB_140016280;
      case 10:
        DAT_14011e4a8 = fVar18;
        goto LAB_140016280;
      }
      if (iVar11 == 0xb) {
        piVar10 = &DAT_14011e4ac;
      }
      else if (iVar11 == 0xc) {
        piVar10 = &DAT_14011e4b0;
      }
      else {
        if (iVar11 != 0xd) break;
        piVar10 = &DAT_14011e4b4;
      }
      *piVar10 = (int)fVar18;
      break;
    }
  }
LAB_140016280:
  *(undefined8 *)(puVar15 + -8) = 0x140016290;
  iVar5 = strcmp(local_158,"range_idx");
  if (iVar5 == 0) {
    iVar5 = 8;
    if ((int)fVar17 < 8) {
      iVar5 = (int)fVar17;
    }
    DAT_14011e554 = 0;
    if (0 < iVar5) {
      DAT_14011e554 = iVar5;
    }
  }
  lVar8 = 0;
  do {
    lVar9 = lVar8 + 1;
    if (local_158[lVar8] != (&DAT_1400e07e4)[lVar8]) goto LAB_14001630c;
    lVar8 = lVar9;
  } while (lVar9 != 7);
  iVar5 = 3;
  if ((int)fVar17 < 3) {
    iVar5 = (int)fVar17;
  }
  DAT_14011e5fc = 0;
  if (0 < iVar5) {
    DAT_14011e5fc = iVar5;
  }
LAB_14001630c:
  *(undefined8 *)(puVar15 + -8) = 0x14001631f;
  pcVar7 = thunk_FUN_1400b8290(local_158,0x100,*(_iobuf **)(puVar15 + 0x40));
  if (pcVar7 == (char *)0x0) goto LAB_140016328;
  goto LAB_140015fe0;
}

//==== 14001f0e0 ayarlari_yaz size=405
// callers: 14002d650 14002d650 140012b50 14001fef0 1400246c0 140027700 14002bf60 14000b970 140019460 140012fb0 140012fb0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool ayarlari_yaz(void)

{
  code *pcVar1;
  undefined1 uVar2;
  errno_t eVar3;
  undefined8 *puVar4;
  wchar_t *****_Filename;
  char unaff_BL;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [56];
  FILE *local_58;
  wchar_t *****local_50 [3];
  ulonglong local_38;
  longlong local_30 [3];
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140117c80 ^ (ulonglong)auStack_98;
  local_58 = (FILE *)0x0;
  puVar4 = (undefined8 *)exe_klasoru((undefined4 *)local_30);
  FUN_140001250(local_50,puVar4,(undefined1 (*) [32])L"\\lidar_rota_ayarlar.ini");
  if (local_18 < 8) {
LAB_14001f16e:
    _Filename = (wchar_t *****)local_50;
    if (7 < local_38) {
      _Filename = local_50[0];
    }
    eVar3 = _wfopen_s(&local_58,(wchar_t *)_Filename,L"wb");
    puVar5 = auStack_98;
    puVar6 = auStack_98;
    if ((eVar3 == 0) && (local_58 != (FILE *)0x0)) {
      unaff_BL = '\0';
    }
    else {
      unaff_BL = '\x01';
    }
    puVar7 = auStack_98;
    if (local_38 < 8) goto LAB_14001f1f0;
    if (local_38 * 2 + 2 < 0x1000) goto LAB_14001f1e3;
    if (0x1f < (ulonglong)((longlong)local_50[0] + (-8 - (longlong)local_50[0][-1])))
    goto LAB_14001f1dc;
  }
  else {
    if ((local_18 * 2 + 2 < 0x1000) || ((local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U < 0x20)
       ) {
      FUN_1400ac9e4();
      goto LAB_14001f16e;
    }
LAB_14001f1dc:
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(5);
    puVar5 = auStack_90;
LAB_14001f1e3:
    puVar6 = puVar5;
  }
  *(undefined8 *)(puVar6 + -8) = 0x14001f1eb;
  FUN_1400ac9e4();
  puVar7 = puVar6;
LAB_14001f1f0:
  if (unaff_BL != '\0') {
    *(undefined8 *)(puVar7 + -8) = 0x14001f441;
    return false;
  }
  if (DAT_1400dfb20 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x00014001f2dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*(code *)(IMAGE_DOS_HEADER_140000000.e_magic + DAT_14001f490))
                      (IMAGE_DOS_HEADER_140000000.e_magic + DAT_14001f490);
    return (bool)uVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00014001f242. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(code *)(IMAGE_DOS_HEADER_140000000.e_magic + DAT_14001f458))
                    (IMAGE_DOS_HEADER_140000000.e_magic + DAT_14001f458);
  return (bool)uVar2;
}

//==== 140020540 ayar_dosyasi_yolu size=152
// callers: 140027700 140027700

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * ayar_dosyasi_yolu(undefined8 *param_1)

{
  code *pcVar1;
  undefined8 *puVar2;
  undefined1 *puVar3;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [32];
  undefined8 *local_40;
  longlong local_38 [3];
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140117c80 ^ (ulonglong)auStack_68;
  local_40 = param_1;
  puVar2 = (undefined8 *)exe_klasoru((undefined4 *)local_38);
  FUN_140001250(param_1,puVar2,(undefined1 (*) [32])L"\\lidar_rota_ayarlar.ini");
  puVar3 = auStack_68;
  if (7 < local_20) {
    puVar3 = auStack_68;
    if ((0xfff < local_20 * 2 + 2) &&
       (puVar3 = auStack_68, 0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U)) {
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(5);
      puVar3 = auStack_60;
    }
    *(undefined8 *)(puVar3 + -8) = 0x1400205c2;
    FUN_1400ac9e4();
  }
  *(undefined8 *)(puVar3 + -8) = 0x1400205d2;
  return param_1;
}

//==== 14000bb50 exe_klasoru size=768
// callers: 140015e80 14001f0e0 140020540 140011ee0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * exe_klasoru(undefined4 *param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  bool bVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined1 *puVar8;
  ushort *puVar9;
  longlong *plVar10;
  undefined1 (*pauVar11) [16];
  undefined1 (*pauVar12) [16];
  undefined8 uStack_3f0;
  undefined1 auStack_3e8 [8];
  undefined1 auStack_3e0 [24];
  undefined4 local_3c8;
  undefined4 *local_3c0;
  char local_3b8 [256];
  undefined1 (*local_2b8) [16];
  undefined8 uStack_2b0;
  ulonglong local_2a8;
  ulonglong local_2a0;
  longlong local_298 [8];
  WCHAR local_258 [264];
  ulonglong local_48;
  
  local_48 = DAT_140117c80 ^ (ulonglong)auStack_3e8;
  local_3c8 = 0;
  local_3c0 = param_1;
  GetModuleFileNameW((HMODULE)0x0,local_258,0x104);
  local_2b8 = (undefined1 (*) [16])0x0;
  uStack_2b0 = 0;
  local_2a8 = 0;
  local_2a0 = 0;
  uVar7 = FUN_1400c0f50((undefined1 (*) [32])local_258);
  FUN_140001a20(&local_2b8,(undefined8 *)local_258,uVar7);
  pauVar11 = (undefined1 (*) [16])&local_2b8;
  if (7 < local_2a0) {
    pauVar11 = local_2b8;
  }
  uVar7 = 0xffffffffffffffff;
  if (local_2a8 != 0) {
    if (local_2a8 - 1 != 0xffffffffffffffff) {
      uVar7 = local_2a8 - 1;
    }
    if (uVar7 + 3 < 0x10) {
      FUN_1400da110((undefined1 (*) [32])local_3b8,0,0x100);
      puVar9 = &DAT_1400e0474;
      do {
        if (0xff < *puVar9) {
          pauVar12 = (undefined1 (*) [16])(*pauVar11 + uVar7 * 2);
          goto LAB_14000bc90;
        }
        local_3b8[(byte)*puVar9] = '\x01';
        puVar9 = puVar9 + 1;
      } while (puVar9 != (ushort *)&DAT_1400e0478);
      pauVar12 = (undefined1 (*) [16])(*pauVar11 + uVar7 * 2);
      while( true ) {
        if ((*(ushort *)*pauVar12 < 0x100) && (local_3b8[*(ushort *)*pauVar12] != '\0'))
        goto LAB_14000bcb5;
        if (pauVar12 == pauVar11) break;
        pauVar12 = (undefined1 (*) [16])(pauVar12[-1] + 0xe);
      }
LAB_14000bc80:
      uVar7 = 0xffffffffffffffff;
    }
    else {
      uVar7 = thunk_FUN_1400aa1b0(pauVar11,uVar7 + 1,(undefined1 (*) [16])&DAT_1400e0474,2);
    }
  }
LAB_14000bcbb:
  if (uVar7 == 0xffffffffffffffff) {
    local_298[4] = 0;
    local_298[5] = 0;
    local_298[6] = 0;
    local_298[7] = 0;
    bVar5 = true;
    bVar4 = false;
    FUN_140001a20(local_298 + 4,(undefined8 *)&DAT_1400e047c,1);
    plVar10 = local_298 + 4;
  }
  else {
    local_298[0] = 0;
    local_298[1] = 0;
    local_298[2] = 0;
    local_298[3] = 0;
    if (local_2a8 < uVar7) {
      uVar7 = local_2a8;
    }
    pauVar11 = (undefined1 (*) [16])&local_2b8;
    if (7 < local_2a0) {
      pauVar11 = local_2b8;
    }
    FUN_140001a20(local_298,(undefined8 *)pauVar11,uVar7);
    plVar10 = local_298;
    bVar5 = false;
    bVar4 = true;
  }
  uVar2 = *(undefined4 *)((longlong)plVar10 + 4);
  lVar6 = plVar10[1];
  uVar3 = *(undefined4 *)((longlong)plVar10 + 0xc);
  *param_1 = (int)*plVar10;
  param_1[1] = uVar2;
  param_1[2] = (int)lVar6;
  param_1[3] = uVar3;
  uVar2 = *(undefined4 *)((longlong)plVar10 + 0x14);
  lVar6 = plVar10[3];
  uVar3 = *(undefined4 *)((longlong)plVar10 + 0x1c);
  param_1[4] = (int)plVar10[2];
  param_1[5] = uVar2;
  param_1[6] = (int)lVar6;
  param_1[7] = uVar3;
  plVar10[2] = 0;
  plVar10[3] = 7;
  *(undefined2 *)plVar10 = 0;
  puVar8 = auStack_3e8;
  if ((bVar4) && (puVar8 = auStack_3e8, 7 < (ulonglong)local_298[3])) {
    puVar8 = auStack_3e8;
    if ((0xfff < local_298[3] * 2 + 2U) &&
       (puVar8 = auStack_3e8, 0x1f < (local_298[0] - *(longlong *)(local_298[0] + -8)) - 8U)) {
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(5);
      puVar8 = auStack_3e0;
    }
    *(undefined8 *)(puVar8 + -8) = 0x14000bd9a;
    FUN_1400ac9e4();
  }
  if ((bVar5) && (7 < (ulonglong)local_298[7])) {
    if ((0xfff < local_298[7] * 2 + 2U) &&
       (0x1f < (local_298[4] - *(longlong *)(local_298[4] + -8)) - 8U)) {
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(5);
      puVar8 = puVar8 + 8;
    }
    *(undefined8 *)(puVar8 + -8) = 0x14000bde8;
    FUN_1400ac9e4();
  }
  if (7 < local_2a0) {
    if ((0xfff < local_2a0 * 2 + 2) &&
       (0x1f < (ulonglong)
               ((longlong)local_2b8 +
               (-8 - (longlong)*(undefined1 (**) [16])((longlong)local_2b8[-1] + 8))))) {
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(5);
      puVar8 = puVar8 + 8;
    }
    *(undefined8 *)(puVar8 + -8) = 0x14000be2e;
    FUN_1400ac9e4();
  }
  *(undefined8 *)(puVar8 + -8) = 0x14000be40;
  return param_1;
LAB_14000bc90:
  puVar8 = FUN_140030950((undefined1 (*) [32])&DAT_1400e0474,*(short *)*pauVar12,2);
  if (puVar8 != (undefined1 *)0x0) goto LAB_14000bcb5;
  if (pauVar12 == pauVar11) goto LAB_14000bc80;
  pauVar12 = (undefined1 (*) [16])(pauVar12[-1] + 0xe);
  goto LAB_14000bc90;
LAB_14000bcb5:
  uVar7 = (longlong)pauVar12 - (longlong)pauVar11 >> 1;
  goto LAB_14000bcbb;
}

//==== 140015660 csv_ac size=1326
// callers: 14002d650 140029510

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void csv_ac(undefined1 (*param_1) [16],undefined8 param_2,undefined8 param_3,
                  undefined4 param_4)

{
  code *pcVar1;
  ulonglong uVar2;
  ulonglong *puVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  longlong lVar6;
  undefined1 *puVar7;
  ulonglong *puVar8;
  ulonglong *puVar9;
  undefined8 uStackY_f0;
  undefined1 auStackY_e8 [8];
  undefined1 auStackY_e0 [24];
  longlong local_b8;
  longlong lStack_b0;
  longlong local_a8;
  ulonglong local_98;
  ulonglong uStack_90;
  ulonglong local_88;
  ulonglong uStack_80;
  longlong local_78 [3];
  ulonglong local_60;
  ulonglong local_58;
  
  local_58 = DAT_140117c80 ^ (ulonglong)auStackY_e8;
  local_b8 = 0;
  lStack_b0 = 0;
  local_a8 = 0;
  uVar2 = csv_oku((wchar_t *)param_1,&local_b8,param_3,param_4);
  puVar7 = auStackY_e8;
  if ((char)uVar2 == '\0') {
    puVar3 = FUN_140016630(local_78,(LPCWSTR)param_1);
    uVar2 = puVar3[2];
    if (puVar3[3] - uVar2 < 0x39) {
      puVar3 = (ulonglong *)FUN_1400046e0(puVar3,0x39,0,0,(undefined8 *)&DAT_1400e0c80,0x39);
    }
    else {
      puVar3[2] = uVar2 + 0x39;
      if (puVar3[3] < 0x10) {
        puVar9 = puVar3;
      }
      else {
        puVar9 = (ulonglong *)*puVar3;
      }
      if (((ulonglong *)0x1400e0cb8 < puVar9) ||
         ((char *)(uVar2 + (longlong)puVar9) < &DAT_1400e0c80)) {
        puVar8 = (ulonglong *)0x39;
      }
      else if (&DAT_1400e0c80 < puVar9) {
        puVar8 = puVar9 + -0x2801c190;
      }
      else {
        puVar8 = (ulonglong *)0x0;
      }
      FUN_1400d9a60((undefined8 *)((longlong)puVar9 + 0x39),puVar9,uVar2 + 1);
      FUN_1400d9a60(puVar9,(undefined8 *)&DAT_1400e0c80,(ulonglong)puVar8);
      FUN_1400d9a60((undefined8 *)((longlong)puVar9 + (longlong)puVar8),
                    (undefined8 *)((longlong)puVar8 + 0x1400e0cb9),0x39 - (longlong)puVar8);
    }
    local_98 = *puVar3;
    uStack_90 = puVar3[1];
    local_88 = puVar3[2];
    uStack_80 = puVar3[3];
    puVar3[2] = 0;
    puVar3[3] = 0xf;
    *(char *)puVar3 = '\0';
    hata_goster((LPCSTR)&local_98);
    puVar7 = auStackY_e8;
    if (0xf < uStack_80) {
      puVar7 = auStackY_e8;
      if ((0xfff < uStack_80 + 1) &&
         (puVar7 = auStackY_e8, 0x1f < (local_98 - *(longlong *)(local_98 - 8)) - 8)) {
        pcVar1 = (code *)swi(0x29);
        (*pcVar1)(5);
        puVar7 = auStackY_e0;
      }
      *(undefined8 *)(puVar7 + -8) = 0x1400157ff;
      FUN_1400ac9e4();
    }
    local_88 = 0;
    uStack_80 = 0xf;
    local_98 = local_98 & 0xffffffffffffff00;
    if (local_60 < 0x10) goto LAB_140015b10;
    if (local_60 + 1 < 0x1000) {
      *(undefined8 *)(puVar7 + -8) = 0x140015858;
      FUN_1400ac9e4();
      goto LAB_140015b10;
    }
    if ((local_78[0] - *(longlong *)(local_78[0] + -8)) - 8U < 0x20) {
      *(undefined8 *)(puVar7 + -8) = 0x14001584b;
      FUN_1400ac9e4();
      goto LAB_140015b10;
    }
LAB_140015a89:
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(5);
    puVar7 = puVar7 + 8;
LAB_140015a93:
    *(undefined8 *)(puVar7 + -8) = 0x140015a98;
    FUN_1400ac9e4();
  }
  else {
    if ((DAT_14011b9b8 != '\0') || (DAT_14011e760 != '\0')) {
      DAT_14011e558 = 1;
    }
    if (DAT_14011b9c0 != 0) {
      if ((0xfff < (ulonglong)(((DAT_14011b9d0 - DAT_14011b9c0) / 0xc) * 0xc)) &&
         (0x1f < (DAT_14011b9c0 - *(longlong *)(DAT_14011b9c0 + -8)) - 8U)) goto LAB_140015a89;
      FUN_1400ac9e4();
    }
    DAT_14011b9c0 = local_b8;
    DAT_14011b9c8 = lStack_b0;
    DAT_14011b9d0 = local_a8;
    local_b8 = 0;
    lStack_b0 = 0;
    local_a8 = 0;
    karar_hesapla('\0');
    lVar6 = (DAT_14011b9c8 - DAT_14011b9c0) / 6 + (DAT_14011b9c8 - DAT_14011b9c0 >> 0x3f);
    puVar4 = FUN_14000be50(local_78,param_1);
    if (0xf < (ulonglong)puVar4[3]) {
      puVar4 = (undefined8 *)*puVar4;
    }
    plVar5 = FUN_140015260(&local_98,0x1400e0cc0,puVar4,
                           (ulonglong)(uint)((int)(lVar6 >> 1) - (int)(lVar6 >> 0x3f)));
    if (plVar5 == &DAT_14011e560) {
LAB_140015a08:
      puVar7 = auStackY_e8;
      if (0xf < uStack_80) {
        puVar7 = auStackY_e8;
        if ((0xfff < uStack_80 + 1) &&
           (puVar7 = auStackY_e8, 0x1f < (local_98 - *(longlong *)(local_98 - 8)) - 8))
        goto LAB_140015a39;
        goto LAB_140015a43;
      }
    }
    else {
      if (DAT_14011e578 < 0x10) {
LAB_1400159b5:
        DAT_14011e560 = *plVar5;
        _DAT_14011e568 = plVar5[1];
        DAT_14011e570 = plVar5[2];
        DAT_14011e578 = plVar5[3];
        plVar5[2] = 0;
        plVar5[3] = 0xf;
        *(undefined1 *)plVar5 = 0;
        goto LAB_140015a08;
      }
      if ((DAT_14011e578 + 1 < 0x1000) ||
         ((DAT_14011e560 - *(longlong *)(DAT_14011e560 + -8)) - 8U < 0x20)) {
        FUN_1400ac9e4();
        goto LAB_1400159b5;
      }
LAB_140015a39:
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(5);
      puVar7 = auStackY_e0;
LAB_140015a43:
      *(undefined8 *)(puVar7 + -8) = 0x140015a48;
      FUN_1400ac9e4();
    }
    local_88 = 0;
    uStack_80 = 0xf;
    local_98 = local_98 & 0xffffffffffffff00;
    if (0xf < local_60) {
      if ((0xfff < local_60 + 1) && (0x1f < (local_78[0] - *(longlong *)(local_78[0] + -8)) - 8U))
      goto LAB_140015a89;
      goto LAB_140015a93;
    }
  }
  if ((DAT_14011b890 != 0) && (DAT_14011e5ec == '\0')) {
    DAT_14011e5ec = '\x01';
    puVar4 = &DAT_14011b880;
    if (0xf < DAT_14011b898) {
      puVar4 = DAT_14011b880;
    }
    *(undefined8 *)(puVar7 + -8) = 0x140015ad7;
    FUN_140001620(&DAT_14011e5a0,puVar4,DAT_14011b890);
    if (DAT_14011b8b0 != 0) {
      puVar4 = &DAT_14011b8a0;
      if (0xf < DAT_14011b8b8) {
        puVar4 = DAT_14011b8a0;
      }
      *(undefined8 *)(puVar7 + -8) = 0x140015b06;
      FUN_140001620(&DAT_14011e5c8,puVar4,DAT_14011b8b0);
      DAT_14011e5e8 = 10;
    }
  }
LAB_140015b10:
  if (local_b8 != 0) {
    if ((0xfff < (ulonglong)(((local_a8 - local_b8) / 0xc) * 0xc)) &&
       (0x1f < (local_b8 - *(longlong *)(local_b8 + -8)) - 8U)) {
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(5);
      puVar7 = puVar7 + 8;
    }
    *(undefined8 *)(puVar7 + -8) = 0x140015b6e;
    FUN_1400ac9e4();
  }
  *(undefined8 *)(puVar7 + -8) = 0x140015b7a;
  return;
}

//==== 140015b90 csv_oku size=738
// callers: 14002d650 140015660

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong csv_oku(wchar_t *param_1,longlong *param_2,undefined8 param_3,undefined4 param_4)

{
  char *pcVar1;
  float *pfVar2;
  double dVar3;
  double dVar4;
  errno_t eVar5;
  float fVar6;
  undefined4 extraout_var;
  char *pcVar7;
  char *pcVar8;
  longlong lVar9;
  ulonglong uVar10;
  char cVar11;
  longlong *plVar12;
  int iVar13;
  _iobuf *p_Var14;
  char cVar15;
  double dVar16;
  undefined1 auStack_2d8 [32];
  FILE *local_2b8;
  char *local_2b0;
  longlong local_2a8;
  float local_2a0;
  float local_29c;
  float local_298;
  char *local_290;
  longlong local_288;
  longlong lStack_280;
  char local_278 [512];
  ulonglong local_78;
  
  local_78 = DAT_140117c80 ^ (ulonglong)auStack_2d8;
  local_2b8 = (_iobuf *)0x0;
  if (7 < *(ulonglong *)(param_1 + 0xc)) {
    param_1 = *(wchar_t **)param_1;
  }
  eVar5 = _wfopen_s(&local_2b8,param_1,L"rb");
  if ((eVar5 == 0) && (local_2b8 != (_iobuf *)0x0)) {
    if (*param_2 != param_2[1]) {
      param_2[1] = *param_2;
    }
    cVar15 = '\0';
    p_Var14 = local_2b8;
    pcVar7 = thunk_FUN_1400b8290(local_278,0x200,local_2b8);
    dVar4 = DAT_1400e3aa0;
    while (pcVar7 != (char *)0x0) {
      pcVar7 = local_278;
      if (((local_278[0] == -0x11) && (local_278[1] == -0x45)) &&
         (pcVar7 = local_278 + 3, local_278[2] != -0x41)) {
        pcVar7 = local_278;
      }
      if (cVar15 == '\0') {
        pcVar8 = FUN_1400ad6e0((ulonglong)pcVar7,';');
        cVar15 = ',';
        if (pcVar8 != (char *)0x0) {
          cVar15 = ';';
        }
      }
      if ((cVar15 == ';') && (cVar11 = *pcVar7, cVar11 != '\0')) {
        pcVar8 = pcVar7;
        do {
          if (cVar11 == ',') {
            *pcVar8 = '.';
          }
          cVar11 = pcVar8[1];
          pcVar8 = pcVar8 + 1;
        } while (cVar11 != '\0');
      }
      local_288 = 0;
      lStack_280 = 0;
      iVar13 = 1;
      pcVar8 = pcVar7;
      local_290 = pcVar7;
      if (*pcVar7 != '\0') {
        do {
          if (2 < iVar13) break;
          pcVar1 = pcVar8 + 1;
          if (*pcVar8 == cVar15) {
            lVar9 = (longlong)iVar13;
            iVar13 = iVar13 + 1;
            *pcVar8 = '\0';
            *(char **)(local_278 + lVar9 * 8 + -0x18) = pcVar1;
          }
          pcVar8 = pcVar1;
        } while (*pcVar1 != '\0');
        if (1 < iVar13) {
          dVar16 = (double)FUN_1400b7f94((longlong)pcVar7,(longlong *)&local_2b0);
          lVar9 = local_288;
          plVar12 = &local_2a8;
          dVar3 = (double)FUN_1400b7f94(local_288,plVar12);
          if ((local_2b0 != pcVar7) && (local_2a8 != lVar9)) {
            if (iVar13 < 3) {
              fVar6 = 0.0;
            }
            else {
              fVar6 = (float)FUN_1400b7d98(lStack_280,plVar12,p_Var14,param_4);
            }
            dVar16 = (double)FUN_1400bf4d0(dVar16,dVar4);
            if (dVar16 < 0.0) {
              dVar16 = dVar16 + dVar4;
            }
            pfVar2 = (float *)param_2[1];
            local_2a0 = (float)dVar16;
            local_29c = (float)dVar3;
            local_298 = fVar6;
            if (pfVar2 == (float *)param_2[2]) {
              FUN_140002580(param_2,(undefined8 *)pfVar2,(undefined8 *)&local_2a0);
            }
            else {
              *pfVar2 = local_2a0;
              pfVar2[1] = local_29c;
              pfVar2[2] = fVar6;
              param_2[1] = param_2[1] + 0xc;
            }
          }
        }
      }
      p_Var14 = local_2b8;
      pcVar7 = thunk_FUN_1400b8290(local_278,0x200,local_2b8);
    }
    FUN_1400b81f8(local_2b8);
    uVar10 = CONCAT71((int7)((ulonglong)param_2[1] >> 8),*param_2 != param_2[1]);
  }
  else {
    uVar10 = CONCAT44(extraout_var,eVar5) & 0xffffffffffffff00;
  }
  return uVar10;
}

//==== 14000c420 csv_kaydet size=953
// callers: 140029510

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void csv_kaydet(void)

{
  code *pcVar1;
  longlong lVar2;
  bool bVar3;
  size_t sVar4;
  LPCWSTR lpCaption;
  undefined *puVar5;
  undefined8 uVar6;
  char *pcVar7;
  longlong *plVar8;
  LPCSTR pCVar9;
  undefined1 *puVar10;
  undefined **ppuVar11;
  undefined8 uStackY_100;
  undefined1 auStackY_f8 [8];
  undefined1 auStackY_f0 [24];
  longlong local_c8;
  undefined *local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  ulonglong local_a8;
  tm local_a0;
  longlong local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  ulonglong local_60;
  char local_58 [64];
  ulonglong local_18;
  
  local_18 = DAT_140117c80 ^ (ulonglong)auStackY_f8;
  if (DAT_14011b9c0 == DAT_14011b9c8) {
    local_c0 = (undefined *)0x0;
    uStack_b8 = 0;
    local_b0 = 0;
    local_a8 = 0;
    sVar4 = strlen(PTR_DAT_140115010);
    FUN_140001920(&local_c0,(undefined8 *)PTR_DAT_140115010,sVar4);
    lpCaption = (LPCWSTR)FUN_14002b520((undefined8 *)&local_a0,(LPCSTR)&local_c0);
    if (7 < *(ulonglong *)(lpCaption + 0xc)) {
      lpCaption = *(LPCWSTR *)lpCaption;
    }
    MessageBoxW((HWND)0x0,L"Henüz veri yok.",lpCaption,0x40);
    puVar10 = auStackY_f8;
    if (7 < (ulonglong)local_a0._24_8_) {
      lVar2 = CONCAT62(local_a0._2_6_,CONCAT11(local_a0.tm_sec._1_1_,(undefined1)local_a0.tm_sec));
      puVar10 = auStackY_f8;
      if ((0xfff < local_a0._24_8_ * 2 + 2U) &&
         (puVar10 = auStackY_f8, 0x1f < (lVar2 - *(longlong *)(lVar2 + -8)) - 8U)) {
        pcVar1 = (code *)swi(0x29);
        (*pcVar1)(5);
        puVar10 = auStackY_f0;
      }
      *(undefined8 *)(puVar10 + -8) = 0x14000c4fe;
      FUN_1400ac9e4();
    }
    local_a0.tm_mon = 0;
    local_a0.tm_year = 0;
    local_a0.tm_wday = 7;
    local_a0.tm_yday = 0;
    local_a0.tm_sec._0_1_ = 0;
    local_a0.tm_sec._1_1_ = 0;
    if (local_a8 < 0x10) goto LAB_14000c7b8;
    if (0xfff < local_a8 + 1) {
      puVar5 = local_c0 + (-8 - *(longlong *)(local_c0 + -8));
joined_r0x00014000c7a1:
      if ((undefined *)0x1f < puVar5) {
        pcVar1 = (code *)swi(0x29);
        (*pcVar1)(5);
        puVar10 = puVar10 + 8;
      }
    }
  }
  else {
    uStack_70 = 0;
    local_68 = 0;
    local_60 = 7;
    local_78 = 0;
    local_c8 = FUN_1400be3d4((longlong *)0x0);
    thunk_FUN_1400bdc88(&local_a0,&local_c8);
    FUN_1400be3b8(local_58,0x40,"lidar_%Y%m%d_%H%M%S.csv",(uint *)&local_a0);
    local_c0 = (undefined *)0x0;
    uStack_b8 = 0;
    local_b0 = 0;
    local_a8 = 0;
    sVar4 = strlen(local_58);
    FUN_140001920(&local_c0,(undefined8 *)local_58,sVar4);
    ppuVar11 = &local_c0;
    puVar5 = &DAT_1400e0ce0;
    bVar3 = FUN_140014e40('\x01',L"CSV",L"csv",(LPCSTR)ppuVar11,&local_78);
    puVar10 = auStackY_f8;
    if (local_a8 < 0x10) {
LAB_14000c621:
      puVar10 = auStackY_f8;
      if (bVar3) {
        uVar6 = FUN_14001ef50((wchar_t *)&local_78,&DAT_14011b9c0,puVar5,ppuVar11);
        if ((char)uVar6 == '\0') {
          pcVar7 = (char *)FUN_140016630(&local_c0,(LPCWSTR)&local_78);
          pCVar9 = (LPCSTR)FUN_140001090((undefined8 *)&local_a0,&DAT_1400e0db0,pcVar7);
          hata_goster(pCVar9);
          puVar10 = auStackY_f8;
          if (0xf < (ulonglong)local_a0._24_8_) {
            lVar2 = CONCAT62(local_a0._2_6_,
                             CONCAT11(local_a0.tm_sec._1_1_,(undefined1)local_a0.tm_sec));
            puVar10 = auStackY_f8;
            if ((0xfff < local_a0._24_8_ + 1) &&
               (puVar10 = auStackY_f8, 0x1f < (lVar2 - *(longlong *)(lVar2 + -8)) - 8U)) {
              pcVar1 = (code *)swi(0x29);
              (*pcVar1)(5);
              puVar10 = auStackY_f0;
            }
            *(undefined8 *)(puVar10 + -8) = 0x14000c722;
            FUN_1400ac9e4();
          }
        }
        else {
          pcVar7 = (char *)FUN_140016630(&local_c0,(LPCWSTR)&local_78);
          plVar8 = FUN_140001090((undefined8 *)&local_a0,"CSV kaydedildi: ",pcVar7);
          FUN_140008030(&DAT_14011e560,plVar8);
          puVar10 = auStackY_f8;
          if (0xf < (ulonglong)local_a0._24_8_) {
            lVar2 = CONCAT62(local_a0._2_6_,
                             CONCAT11(local_a0.tm_sec._1_1_,(undefined1)local_a0.tm_sec));
            puVar10 = auStackY_f8;
            if ((0xfff < local_a0._24_8_ + 1) &&
               (puVar10 = auStackY_f8, 0x1f < (lVar2 - *(longlong *)(lVar2 + -8)) - 8U)) {
              pcVar1 = (code *)swi(0x29);
              (*pcVar1)(5);
              puVar10 = auStackY_f0;
            }
            *(undefined8 *)(puVar10 + -8) = 0x14000c6ad;
            FUN_1400ac9e4();
          }
        }
        local_a0.tm_wday = 0xf;
        local_a0.tm_yday = 0;
        local_a0.tm_mon = 0;
        local_a0.tm_year = 0;
        local_a0.tm_sec._0_1_ = 0;
        if (0xf < local_a8) {
          if ((0xfff < local_a8 + 1) &&
             ((undefined *)0x1f < local_c0 + (-8 - *(longlong *)(local_c0 + -8))))
          goto LAB_14000c763;
          goto LAB_14000c76d;
        }
      }
    }
    else {
      if (local_a8 + 1 < 0x1000) {
        puVar5 = local_c0;
LAB_14000c619:
        FUN_1400ac9e4();
        goto LAB_14000c621;
      }
      puVar5 = *(undefined **)(local_c0 + -8);
      if (local_c0 + (-8 - (longlong)puVar5) < (undefined *)0x20) goto LAB_14000c619;
LAB_14000c763:
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(5);
      puVar10 = puVar10 + 8;
LAB_14000c76d:
      *(undefined8 *)(puVar10 + -8) = 0x14000c772;
      FUN_1400ac9e4();
    }
    if (local_60 < 8) goto LAB_14000c7b8;
    if (0xfff < local_60 * 2 + 2) {
      puVar5 = (undefined *)((local_78 - *(longlong *)(local_78 + -8)) + -8);
      goto joined_r0x00014000c7a1;
    }
  }
  *(undefined8 *)(puVar10 + -8) = 0x14000c7b8;
  FUN_1400ac9e4();
LAB_14000c7b8:
  *(undefined8 *)(puVar10 + -8) = 0x14000c7c4;
  return;
}

//==== 14000c7e0 png_kaydet size=870
// callers: 140029510

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void png_kaydet(void)

{
  code *pcVar1;
  bool bVar2;
  size_t sVar3;
  LPCWSTR lpCaption;
  longlong lVar4;
  longlong *plVar5;
  undefined1 *puVar6;
  undefined8 uStackY_100;
  undefined1 auStackY_f8 [8];
  undefined1 auStackY_f0 [24];
  longlong local_c8;
  longlong local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  ulonglong local_a8;
  tm local_a0;
  longlong local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  ulonglong local_60;
  char local_58 [64];
  ulonglong local_18;
  
  local_18 = DAT_140117c80 ^ (ulonglong)auStackY_f8;
  if (DAT_14011b9c0 == DAT_14011b9c8) {
    local_c0 = 0;
    uStack_b8 = 0;
    local_b0 = 0;
    local_a8 = 0;
    sVar3 = strlen(PTR_DAT_140115010);
    FUN_140001920(&local_c0,(undefined8 *)PTR_DAT_140115010,sVar3);
    lpCaption = (LPCWSTR)FUN_14002b520((undefined8 *)&local_a0,(LPCSTR)&local_c0);
    if (7 < *(ulonglong *)(lpCaption + 0xc)) {
      lpCaption = *(LPCWSTR *)lpCaption;
    }
    MessageBoxW((HWND)0x0,L"Henüz veri yok.",lpCaption,0x40);
    puVar6 = auStackY_f8;
    if (7 < (ulonglong)local_a0._24_8_) {
      puVar6 = auStackY_f8;
      if ((0xfff < local_a0._24_8_ * 2 + 2U) &&
         (puVar6 = auStackY_f8,
         0x1f < (CONCAT62(local_a0._2_6_,(undefined2)local_a0.tm_sec) -
                *(longlong *)(CONCAT62(local_a0._2_6_,(undefined2)local_a0.tm_sec) + -8)) - 8U)) {
        pcVar1 = (code *)swi(0x29);
        (*pcVar1)(5);
        puVar6 = auStackY_f0;
      }
      *(undefined8 *)(puVar6 + -8) = 0x14000c8be;
      FUN_1400ac9e4();
    }
    local_a0.tm_mon = 0;
    local_a0.tm_year = 0;
    local_a0.tm_wday = 7;
    local_a0.tm_yday = 0;
    local_a0.tm_sec._0_2_ = 0;
    if (local_a8 < 0x10) goto LAB_14000cb25;
    if (0xfff < local_a8 + 1) {
      lVar4 = local_c0 - *(longlong *)(local_c0 + -8);
joined_r0x00014000cb0e:
      if (0x1f < lVar4 - 8U) {
        pcVar1 = (code *)swi(0x29);
        (*pcVar1)(5);
        puVar6 = puVar6 + 8;
      }
    }
  }
  else {
    uStack_70 = 0;
    local_68 = 0;
    local_60 = 7;
    local_78 = 0;
    local_c8 = FUN_1400be3d4((longlong *)0x0);
    thunk_FUN_1400bdc88(&local_a0,&local_c8);
    FUN_1400be3b8(local_58,0x40,"lidar_%Y%m%d_%H%M%S.png",(uint *)&local_a0);
    local_c0 = 0;
    uStack_b8 = 0;
    local_b0 = 0;
    local_a8 = 0;
    sVar3 = strlen(local_58);
    FUN_140001920(&local_c0,(undefined8 *)local_58,sVar3);
    bVar2 = FUN_140014e40('\x01',L"PNG",L"png",(LPCSTR)&local_c0,&local_78);
    if (local_a8 < 0x10) {
LAB_14000c9e1:
      puVar6 = auStackY_f8;
      if (bVar2) {
        plVar5 = FUN_140016630((undefined8 *)&local_a0,(LPCWSTR)&local_78);
        if (plVar5 != &DAT_14011e5a0) {
          if (0xf < DAT_14011e5b8) {
            if ((0xfff < DAT_14011e5b8 + 1) &&
               (0x1f < (DAT_14011e5a0 - *(longlong *)(DAT_14011e5a0 + -8)) - 8U))
            goto LAB_14000cad0;
            FUN_1400ac9e4();
          }
          DAT_14011e5a0 = *plVar5;
          _DAT_14011e5a8 = plVar5[1];
          DAT_14011e5b0 = plVar5[2];
          DAT_14011e5b8 = plVar5[3];
          plVar5[2] = 0;
          plVar5[3] = 0xf;
          *(undefined1 *)plVar5 = 0;
        }
        puVar6 = auStackY_f8;
        if (0xf < (ulonglong)local_a0._24_8_) {
          puVar6 = auStackY_f8;
          if ((0xfff < local_a0._24_8_ + 1) &&
             (puVar6 = auStackY_f8,
             0x1f < (CONCAT62(local_a0._2_6_,(undefined2)local_a0.tm_sec) -
                    *(longlong *)(CONCAT62(local_a0._2_6_,(undefined2)local_a0.tm_sec) + -8)) - 8U))
          goto LAB_14000cad0;
          goto LAB_14000cada;
        }
      }
    }
    else {
      if ((local_a8 + 1 < 0x1000) || ((local_c0 - *(longlong *)(local_c0 + -8)) - 8U < 0x20)) {
        FUN_1400ac9e4();
        goto LAB_14000c9e1;
      }
LAB_14000cad0:
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(5);
      puVar6 = auStackY_f0;
LAB_14000cada:
      *(undefined8 *)(puVar6 + -8) = 0x14000cadf;
      FUN_1400ac9e4();
    }
    if (local_60 < 8) goto LAB_14000cb25;
    if (0xfff < local_60 * 2 + 2) {
      lVar4 = local_78 - *(longlong *)(local_78 + -8);
      goto joined_r0x00014000cb0e;
    }
  }
  *(undefined8 *)(puVar6 + -8) = 0x14000cb25;
  FUN_1400ac9e4();
LAB_14000cb25:
  *(undefined8 *)(puVar6 + -8) = 0x14000cb31;
  return;
}

