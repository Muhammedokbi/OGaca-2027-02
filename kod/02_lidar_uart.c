// RPLIDAR'in COM portundan okunmasi
// Ghidra ile cozulmus, okuma amacli kod. Derlenmez.

//==== 1400153c0 com_portlarini_listele size=659
// callers: 14002d650 140029510 14002a7e0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong * com_portlarini_listele(longlong *param_1)

{
  undefined8 *puVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  LSTATUS LVar7;
  int iVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  longlong *plVar11;
  DWORD dwIndex;
  undefined1 auStackY_4e8 [32];
  undefined1 local_4a8;
  DWORD local_4a4;
  DWORD local_4a0;
  DWORD local_49c;
  undefined4 local_498;
  HKEY local_490;
  longlong *local_488;
  longlong local_480;
  undefined8 uStack_478;
  undefined8 local_470;
  ulonglong local_468;
  undefined1 local_460;
  undefined7 uStack_45f;
  undefined8 local_450;
  ulonglong local_448;
  BYTE local_438 [512];
  WCHAR local_238 [256];
  ulonglong local_38;
  
  local_38 = DAT_140117c80 ^ (ulonglong)auStackY_4e8;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_498 = 1;
  local_488 = param_1;
  LVar7 = RegOpenKeyExW((HKEY)0xffffffff80000002,L"HARDWARE\\DEVICEMAP\\SERIALCOMM",0,0x20019,
                        &local_490);
  if (LVar7 == 0) {
    dwIndex = 0;
    local_4a0 = 0x100;
    local_4a4 = 0x200;
    iVar8 = RegEnumValueW(local_490,0,local_238,&local_4a0,(LPDWORD)0x0,&local_49c,local_438,
                          &local_4a4);
    while (iVar8 == 0) {
      if (local_49c == 1) {
        local_480 = 0;
        uStack_478 = 0;
        local_470 = 0;
        local_468 = 0;
        uVar9 = FUN_1400c0f50((undefined1 (*) [32])local_438);
        FUN_140001a20(&local_480,(undefined8 *)local_438,uVar9);
        puVar10 = FUN_140016630((undefined8 *)&local_460,(LPCWSTR)&local_480);
        puVar1 = (undefined8 *)param_1[1];
        if (puVar1 == (undefined8 *)param_1[2]) {
          FUN_140002990(param_1,(undefined4 *)puVar1,(undefined4 *)puVar10);
        }
        else {
          *puVar1 = 0;
          puVar1[1] = 0;
          puVar1[2] = 0;
          puVar1[3] = 0;
          uVar3 = *(undefined4 *)((longlong)puVar10 + 4);
          uVar4 = *(undefined4 *)(puVar10 + 1);
          uVar5 = *(undefined4 *)((longlong)puVar10 + 0xc);
          *(undefined4 *)puVar1 = *(undefined4 *)puVar10;
          *(undefined4 *)((longlong)puVar1 + 4) = uVar3;
          *(undefined4 *)(puVar1 + 1) = uVar4;
          *(undefined4 *)((longlong)puVar1 + 0xc) = uVar5;
          uVar6 = puVar10[3];
          puVar1[2] = puVar10[2];
          puVar1[3] = uVar6;
          puVar10[2] = 0;
          puVar10[3] = 0xf;
          *(undefined1 *)puVar10 = 0;
          param_1[1] = param_1[1] + 0x20;
        }
        if (0xf < local_448) {
          if ((0xfff < local_448 + 1) &&
             (0x1f < (CONCAT71(uStack_45f,local_460) -
                     *(longlong *)(CONCAT71(uStack_45f,local_460) + -8)) - 8U)) {
            pcVar2 = (code *)swi(0x29);
            (*pcVar2)(5);
            goto LAB_14001564b;
          }
          FUN_1400ac9e4();
        }
        local_450 = 0;
        local_448 = 0xf;
        local_460 = 0;
        if (7 < local_468) {
          if ((0xfff < local_468 * 2 + 2) &&
             (0x1f < (local_480 - *(longlong *)(local_480 + -8)) - 8U)) {
LAB_14001564b:
            pcVar2 = (code *)swi(0x29);
            (*pcVar2)(5);
            pcVar2 = (code *)swi(3);
            plVar11 = (longlong *)(*pcVar2)();
            return plVar11;
          }
          FUN_1400ac9e4();
        }
      }
      dwIndex = dwIndex + 1;
      local_4a0 = 0x100;
      local_4a4 = 0x200;
      iVar8 = RegEnumValueW(local_490,dwIndex,local_238,&local_4a0,(LPDWORD)0x0,&local_49c,local_438
                            ,&local_4a4);
    }
    RegCloseKey(local_490);
  }
  FUN_140005540((undefined8 *******)*param_1,(undefined8 *******)param_1[1],
                param_1[1] - *param_1 >> 5,local_4a8);
  return param_1;
}

//==== 140016820 seri_port_ac size=1245
// callers: 140016d00 14001cf20

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 seri_port_ac(undefined8 *param_1,LPCSTR param_2,uint param_3,longlong *param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  code *pcVar3;
  DWORD DVar4;
  BOOL BVar5;
  wchar_t *pwVar6;
  HANDLE pvVar7;
  longlong *plVar8;
  LPCWSTR ***lpFileName;
  undefined8 uVar9;
  undefined1 *puVar10;
  longlong lVar11;
  wchar_t *pwVar12;
  undefined8 uStackY_130;
  undefined1 auStackY_128 [8];
  undefined1 auStackY_120 [24];
  _DCB local_d8;
  longlong local_b8 [3];
  ulonglong local_a0;
  LPCWSTR ***local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  ulonglong uStack_80;
  undefined2 local_78;
  undefined6 uStack_76;
  undefined8 local_68;
  ulonglong local_60;
  ulonglong local_58;
  
  local_58 = DAT_140117c80 ^ (ulonglong)auStackY_128;
  pwVar6 = (wchar_t *)FUN_14002b520((undefined8 *)&local_78,param_2);
  lVar1 = *(longlong *)(pwVar6 + 8);
  if (*(ulonglong *)(pwVar6 + 0xc) - lVar1 < 4) {
    pwVar6 = (wchar_t *)FUN_140003fb0((undefined8 *)pwVar6,4,0,0,(undefined8 *)L"\\\\.\\",4);
  }
  else {
    *(longlong *)(pwVar6 + 8) = lVar1 + 4;
    if (*(ulonglong *)(pwVar6 + 0xc) < 8) {
      pwVar12 = pwVar6;
    }
    else {
      pwVar12 = *(wchar_t **)pwVar6;
    }
    if (((wchar_t *)((longlong)L"\\\\.\\" + 7) < pwVar12) || (pwVar12 + lVar1 < L"\\\\.\\")) {
      lVar11 = 4;
    }
    else if (L"\\\\.\\" < pwVar12) {
      lVar11 = (longlong)(pwVar12 + -0xa0070250) >> 1;
    }
    else {
      lVar11 = 0;
    }
    FUN_1400d9a60((undefined8 *)(pwVar12 + 4),(undefined8 *)pwVar12,lVar1 * 2 + 2);
    FUN_1400d9a60((undefined8 *)pwVar12,(undefined8 *)L"\\\\.\\",lVar11 * 2);
    FUN_1400d9a60((undefined8 *)(pwVar12 + lVar11),(undefined8 *)(L"\\\\.\\" + lVar11 + 4),
                  (4 - lVar11) * 2);
  }
  local_98 = *(LPCWSTR ****)pwVar6;
  uStack_90 = *(undefined8 *)(pwVar6 + 4);
  local_88 = *(undefined8 *)(pwVar6 + 8);
  uStack_80 = *(ulonglong *)(pwVar6 + 0xc);
  pwVar6[8] = L'\0';
  pwVar6[9] = L'\0';
  pwVar6[10] = L'\0';
  pwVar6[0xb] = L'\0';
  pwVar6[0xc] = L'\a';
  pwVar6[0xd] = L'\0';
  pwVar6[0xe] = L'\0';
  pwVar6[0xf] = L'\0';
  *pwVar6 = L'\0';
  if (7 < local_60) {
    if ((local_60 * 2 + 2 < 0x1000) ||
       ((CONCAT62(uStack_76,local_78) - *(longlong *)(CONCAT62(uStack_76,local_78) + -8)) - 8U <
        0x20)) {
      FUN_1400ac9e4();
      goto LAB_1400169be;
    }
    goto LAB_140016c3d;
  }
LAB_1400169be:
  local_68 = 0;
  local_60 = 7;
  local_78 = 0;
  lpFileName = (LPCWSTR ***)&local_98;
  if (7 < uStack_80) {
    lpFileName = local_98;
  }
  uVar9 = 0;
  pvVar7 = CreateFileW((LPCWSTR)lpFileName,0xc0000000,0,(LPSECURITY_ATTRIBUTES)0x0,3,0,(HANDLE)0x0);
  *param_1 = pvVar7;
  if (pvVar7 == (HANDLE)0xffffffffffffffff) {
    DVar4 = GetLastError();
    uVar2 = *(ulonglong *)(param_2 + 0x18);
    if (DVar4 == 5) {
      if (0xf < uVar2) {
        param_2 = *(LPCSTR *)param_2;
      }
      plVar8 = FUN_140015260(local_b8,0x1400e04b0,param_2,uVar9);
      FUN_140008030(param_4,plVar8);
      puVar10 = auStackY_128;
      if (0xf < local_a0) {
        if (local_a0 + 1 < 0x1000) goto LAB_140016b6b;
        if ((local_b8[0] - *(longlong *)(local_b8[0] + -8)) - 8U < 0x20) {
          FUN_1400ac9e4();
          puVar10 = auStackY_128;
          uVar9 = 0;
          goto LAB_140016c95;
        }
        goto LAB_140016c3d;
      }
    }
    else if (DVar4 == 2) {
      if (0xf < uVar2) {
        param_2 = *(LPCSTR *)param_2;
      }
      plVar8 = FUN_140015260(local_b8,0x1400e0508,param_2,uVar9);
      FUN_140008030(param_4,plVar8);
      puVar10 = auStackY_128;
      if (0xf < local_a0) {
        if (local_a0 + 1 < 0x1000) {
LAB_140016b6b:
          FUN_1400ac9e4();
          puVar10 = auStackY_128;
          uVar9 = 0;
          goto LAB_140016c95;
        }
        if ((local_b8[0] - *(longlong *)(local_b8[0] + -8)) - 8U < 0x20) {
          FUN_1400ac9e4();
          puVar10 = auStackY_128;
          uVar9 = 0;
          goto LAB_140016c95;
        }
LAB_140016c3d:
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        puVar10 = auStackY_120;
        goto LAB_140016c47;
      }
    }
    else {
      if (0xf < uVar2) {
        param_2 = *(LPCSTR *)param_2;
      }
      plVar8 = FUN_140015260(local_b8,0x1400e0518,param_2,(ulonglong)DVar4);
      FUN_140008030(param_4,plVar8);
      puVar10 = auStackY_128;
      if (0xf < local_a0) {
        if (local_a0 + 1 < 0x1000) goto LAB_140016b6b;
        if ((local_b8[0] - *(longlong *)(local_b8[0] + -8)) - 8U < 0x20) {
          FUN_1400ac9e4();
          puVar10 = auStackY_128;
          uVar9 = 0;
          goto LAB_140016c95;
        }
        goto LAB_140016c3d;
      }
    }
  }
  else {
    SetupComm(pvVar7,0x20000,0x1000);
    local_d8.BaudRate = 0;
    local_d8._8_4_ = 0;
    local_d8.wReserved = 0;
    local_d8.XonLim = 0;
    local_d8.XoffLim = 0;
    local_d8.ByteSize = '\0';
    local_d8.Parity = '\0';
    local_d8.StopBits = '\0';
    local_d8.XonChar = '\0';
    local_d8.XoffChar = '\0';
    local_d8.ErrorChar = '\0';
    local_d8.EofChar = '\0';
    local_d8.EvtChar = '\0';
    local_d8.wReserved1 = 0;
    local_d8.DCBlength = 0x1c;
    GetCommState((HANDLE)*param_1,&local_d8);
    local_d8.ByteSize = '\b';
    local_d8.Parity = '\0';
    local_d8._20_8_ = local_d8._20_8_ & 0xffffffffffffff00;
    local_d8._4_8_ = CONCAT44(local_d8._8_4_,param_3) & 0xffff8c81ffffffff | 0x100000000;
    BVar5 = SetCommState((HANDLE)*param_1,&local_d8);
    if (BVar5 != 0) {
      EscapeCommFunction((HANDLE)*param_1,6);
      EscapeCommFunction((HANDLE)*param_1,4);
      seri_zaman_asimi_ayarla(param_1,1000);
      puVar10 = auStackY_128;
      uVar9 = 1;
      goto LAB_140016c95;
    }
    if (0xf < *(ulonglong *)(param_2 + 0x18)) {
      param_2 = *(LPCSTR *)param_2;
    }
    plVar8 = FUN_140015260(local_b8,0x1400e0548,param_2,(ulonglong)param_3);
    FUN_140008030(param_4,plVar8);
    puVar10 = auStackY_128;
    if (0xf < local_a0) {
      puVar10 = auStackY_128;
      if ((0xfff < local_a0 + 1) &&
         (puVar10 = auStackY_128, 0x1f < (local_b8[0] - *(longlong *)(local_b8[0] + -8)) - 8U))
      goto LAB_140016c3d;
LAB_140016c47:
      *(undefined8 *)(puVar10 + -8) = 0x140016c4c;
      FUN_1400ac9e4();
    }
    pvVar7 = (HANDLE)*param_1;
    if (pvVar7 != (HANDLE)0xffffffffffffffff) {
      *(undefined8 *)(puVar10 + -8) = 0x140016c5c;
      CloseHandle(pvVar7);
    }
    *param_1 = 0xffffffffffffffff;
  }
  uVar9 = 0;
LAB_140016c95:
  if (7 < uStack_80) {
    if ((0xfff < uStack_80 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_98 + (-8 - (longlong)local_98[-1])))) {
      pcVar3 = (code *)swi(0x29);
      (*pcVar3)(5);
      puVar10 = puVar10 + 8;
    }
    *(undefined8 *)(puVar10 + -8) = 0x140016cda;
    FUN_1400ac9e4();
  }
  *(undefined8 *)(puVar10 + -8) = 0x140016ce9;
  return uVar9;
}

//==== 1400204c0 seri_zaman_asimi_ayarla size=115
// callers: 140016820 14001cf20 14001b540

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void seri_zaman_asimi_ayarla(undefined8 *param_1,DWORD param_2)

{
  undefined1 auStack_48 [32];
  _COMMTIMEOUTS local_28;
  ulonglong local_10;
  
  local_10 = DAT_140117c80 ^ (ulonglong)auStack_48;
  if (param_2 != *(DWORD *)(param_1 + 1)) {
    local_28.WriteTotalTimeoutMultiplier = 0;
    local_28.ReadIntervalTimeout = 0xffffffff;
    local_28.ReadTotalTimeoutMultiplier = 0xffffffff;
    local_28.ReadTotalTimeoutConstant = 1;
    if (1 < (int)param_2) {
      local_28.ReadTotalTimeoutConstant = param_2;
    }
    local_28.WriteTotalTimeoutConstant = 500;
    SetCommTimeouts((HANDLE)*param_1,&local_28);
    *(DWORD *)(param_1 + 1) = param_2;
  }
  return;
}

//==== 14001b540 seri_tam_oku size=267
// callers: 14001cf20 14001cf20 14000efe0

undefined8 seri_tam_oku(undefined8 *param_1,longlong param_2,int param_3,int param_4)

{
  double dVar1;
  double dVar2;
  double dVar3;
  BOOL BVar4;
  longlong *plVar5;
  undefined4 extraout_var;
  DWORD DVar6;
  int iVar7;
  double dVar8;
  DWORD local_res18 [4];
  longlong local_58 [8];
  
  plVar5 = FUN_140016740(local_58);
  dVar3 = DAT_1400e3b00;
  dVar2 = DAT_1400e3ab0;
  iVar7 = 0;
  dVar1 = (double)*plVar5 / DAT_1400e3b00;
  dVar8 = (double)param_4 / DAT_1400e3ab0;
  if (0 < param_3) {
    do {
      plVar5 = FUN_140016740(local_58);
      DVar6 = (DWORD)(((dVar1 + dVar8) - (double)*plVar5 / dVar3) * dVar2);
      if ((int)DVar6 < 1) {
LAB_14001b647:
        return (ulonglong)plVar5 & 0xffffffffffffff00;
      }
      seri_zaman_asimi_ayarla(param_1,DVar6);
      local_res18[0] = 0;
      BVar4 = ReadFile((HANDLE)*param_1,(LPVOID)(iVar7 + param_2),param_3 - iVar7,local_res18,
                       (LPOVERLAPPED)0x0);
      plVar5 = (longlong *)CONCAT44(extraout_var,BVar4);
      if ((BVar4 == 0) || (plVar5 = (longlong *)(ulonglong)local_res18[0], (int)local_res18[0] < 0))
      goto LAB_14001b647;
      iVar7 = iVar7 + local_res18[0];
    } while (iVar7 < param_3);
  }
  return CONCAT71((int7)((ulonglong)plVar5 >> 8),1);
}

//==== 14000efe0 lidar_tarama_yaniti_oku size=186
// callers: 14001cf20

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong lidar_tarama_yaniti_oku(undefined8 param_1,undefined8 *param_2,uint *param_3,longlong *param_4)

{
  undefined8 uVar1;
  ulonglong uVar2;
  longlong *plVar3;
  undefined1 auStack_38 [32];
  undefined4 local_18;
  undefined2 local_14;
  undefined1 local_12;
  ulonglong local_10;
  
  local_10 = DAT_140117c80 ^ (ulonglong)auStack_38;
  local_18 = 0;
  local_14 = 0;
  local_12 = 0;
  uVar1 = seri_tam_oku(param_2,(longlong)&local_18,7,1000);
  if ((((char)uVar1 == '\0') || ((char)local_18 != -0x5b)) || (local_18._1_1_ != 'Z')) {
    plVar3 = FUN_140001620(param_4,(undefined8 *)&DAT_1400e05a8,0x3a);
    uVar2 = (ulonglong)plVar3 & 0xffffffffffffff00;
  }
  else {
    uVar2 = CONCAT71((uint7)local_18._3_1_,1);
    *param_3 = ((local_14._1_1_ & 0x3f) << 8 | (uint)(byte)local_14) << 0x10 |
               local_18 >> 0x10 & 0xff | (uint)local_18._3_1_ << 8;
  }
  return uVar2;
}

//==== 14001cf20 lidar_okuma_is_parcacigi size=8086
// callers: 140003050

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lidar_okuma_is_parcacigi(LPCSTR param_1)

{
  uint ******ppppppuVar1;
  byte bVar2;
  ushort uVar3;
  uint *puVar4;
  longlong lVar5;
  HANDLE hFile;
  undefined4 *puVar6;
  code *pcVar7;
  double dVar8;
  bool bVar9;
  float fVar10;
  float fVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  undefined1 uVar15;
  uint uVar16;
  BOOL BVar17;
  undefined8 uVar18;
  longlong *plVar19;
  uint ******ppppppuVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  ulonglong uVar23;
  longlong lVar24;
  uint *****pppppuVar25;
  uint ******ppppppuVar26;
  uint ****ppppuVar27;
  uint ****ppppuVar28;
  uint uVar29;
  undefined8 ******ppppppuVar30;
  undefined1 *puVar31;
  undefined1 *puVar32;
  undefined1 *puVar33;
  uint ******ppppppuVar34;
  char cVar35;
  uint ******ppppppuVar36;
  undefined8 uVar37;
  LPDWORD lpNumberOfBytesRead;
  int iVar38;
  uint ******ppppppuVar39;
  int iVar40;
  uint ******hFile_00;
  uint ******ppppppuVar41;
  undefined8 uStackY_1450;
  undefined1 auStackY_1448 [8];
  undefined1 auStackY_1440 [24];
  undefined2 local_1418 [4];
  DWORD local_1410 [2];
  LPCSTR local_1408;
  uint ******local_1400;
  uint local_13f8;
  ulonglong *local_13f0;
  undefined8 uStack_13e8;
  longlong local_13e0 [2];
  undefined4 local_13d0;
  undefined8 local_13c8;
  undefined8 uStack_13c0;
  undefined8 local_13b8;
  ulonglong local_13b0;
  longlong local_13a8;
  longlong lStack_13a0;
  longlong local_1398;
  ulonglong uStack_1390;
  longlong local_1388;
  uint *local_1380;
  uint ******local_1378;
  uint *****pppppuStack_1370;
  uint ******local_1368;
  uint ******ppppppuStack_1360;
  undefined1 local_1358 [12];
  uint uStack_134c;
  uint *****local_1348;
  uint *****pppppuStack_1340;
  undefined4 local_1338 [2];
  uint *****local_1330;
  uint *****pppppuStack_1328;
  uint ******local_1320;
  uint ******local_1318;
  uint ******local_1310;
  undefined8 local_1308;
  undefined8 uStack_1300;
  double local_12f8;
  undefined1 local_12f0;
  undefined8 local_12ec;
  undefined4 local_12e4;
  longlong local_12e0 [2];
  uint ******local_12d0;
  undefined8 local_12c8;
  longlong local_12c0 [2];
  uint ******local_12b0;
  undefined8 local_12a8;
  longlong local_12a0 [2];
  uint ******local_1290;
  undefined8 local_1288;
  undefined1 local_1280;
  longlong local_1278;
  undefined8 uStack_1270;
  uint ******local_1268;
  undefined1 local_1260;
  longlong local_1258 [2];
  uint ******local_1248;
  undefined8 local_1238;
  undefined8 uStack_1230;
  longlong local_1228;
  ulonglong uStack_1220;
  uint ******local_1218;
  ulonglong local_1210;
  ulonglong local_1208;
  ulonglong local_1200;
  char local_11f8;
  undefined8 local_11f4;
  uint ******local_11e8;
  undefined8 uStack_11e0;
  longlong local_11d8;
  undefined8 uStack_11d0;
  longlong local_11c8 [9];
  undefined1 local_1180;
  uint local_117c;
  ulonglong local_1178;
  undefined1 local_1170;
  undefined7 uStack_116f;
  undefined1 uStack_1168;
  undefined4 uStack_1167;
  undefined2 uStack_1163;
  undefined1 uStack_1161;
  undefined8 local_1160;
  undefined8 local_1158;
  undefined8 ******local_1150;
  undefined8 uStack_1148;
  longlong local_1140;
  ulonglong local_1138;
  undefined1 local_1130;
  undefined7 uStack_112f;
  undefined1 uStack_1128;
  undefined4 uStack_1127;
  undefined2 uStack_1123;
  undefined1 uStack_1121;
  longlong local_1120;
  longlong local_1118;
  undefined1 local_1110;
  longlong local_1108;
  undefined8 uStack_1100;
  longlong local_10f8;
  undefined1 local_10f0;
  longlong local_10e8 [4];
  undefined4 local_10c8;
  undefined2 local_10c4;
  undefined1 local_10c2;
  undefined1 local_10b8 [4096];
  ulonglong local_b8;
  undefined8 local_48;
  
  local_48 = 0x14001cf3f;
  local_b8 = DAT_140117c80 ^ (ulonglong)auStackY_1448;
  ppppppuVar34 = (uint ******)0x0;
  local_13d0 = 0;
  local_1400 = (uint ******)0xffffffffffffffff;
  local_13f8 = 0xffffffff;
  pppppuStack_1370 = (uint *****)0x0;
  local_1368 = (uint ******)0x0;
  ppppppuStack_1360 = (uint ******)0xf;
  local_1378 = (uint ******)0x0;
  local_1408 = param_1;
  uVar18 = seri_port_ac(&local_1400,param_1,*(uint *)(param_1 + 0x20),(longlong *)&local_1378);
  if ((char)uVar18 == '\0') {
    puVar4 = *(uint **)(param_1 + 0x28);
    local_1338[0] = 3;
    FUN_140005b00(&local_1330,&local_1378);
    local_1310 = (uint ******)0x0;
    local_1308 = 0;
    uStack_1300 = 0;
    local_12f8 = 0.0;
    local_12f0 = 0;
    local_12ec = 0;
    local_12e4 = 0;
    local_12e0[1] = 0;
    local_12d0 = (uint ******)0x0;
    local_12c8 = 0xf;
    local_12e0[0] = 0;
    local_12c0[1] = 0;
    local_12b0 = (uint ******)0x0;
    local_12a8 = 0xf;
    local_12c0[0] = 0;
    local_12a0[1] = 0;
    local_1290 = (uint ******)0x0;
    local_1288 = 0xf;
    local_12a0[0] = 0;
    local_1280 = 0;
    local_1278 = 0;
    uStack_1270 = 0;
    local_1268 = (uint ******)0x0;
    local_1260 = 0;
    local_1258[0] = 0;
    local_1258[1] = 0;
    local_1248 = (uint ******)0x0;
    FUN_14001b1f0(puVar4,local_1338);
    FUN_140007d00((longlong)local_1338);
    local_1338[0] = 4;
    pppppuStack_1328 = (uint *****)0x0;
    local_1320 = (uint ******)0x0;
    local_1318 = (uint ******)0xf;
    local_1330 = (uint *****)0x0;
    local_1310 = (uint ******)0x0;
    local_1308 = 0;
    uStack_1300 = 0;
    local_12f8 = 0.0;
    local_12f0 = 0;
    local_12ec = 0;
    local_12e4 = 0;
    local_12e0[1] = 0;
    local_12d0 = (uint ******)0x0;
    local_12c8 = 0xf;
    local_12e0[0] = 0;
    local_12c0[1] = 0;
    local_12b0 = (uint ******)0x0;
    local_12a8 = 0xf;
    local_12c0[0] = 0;
    local_12a0[1] = 0;
    local_1290 = (uint ******)0x0;
    local_1288 = 0xf;
    local_12a0[0] = 0;
    local_1280 = 0;
    local_1278 = 0;
    uStack_1270 = 0;
    local_1268 = (uint ******)0x0;
    local_1260 = 0;
    local_1258[0] = 0;
    local_1258[1] = 0;
    local_1248 = (uint ******)0x0;
    FUN_14001b1f0(*(uint **)(param_1 + 0x28),local_1338);
    FUN_140007d00((longlong)local_1338);
    puVar31 = auStackY_1448;
    hFile_00 = local_1400;
    goto LAB_14001ede5;
  }
  Sleep(100);
  hFile_00 = local_1400;
  local_1418[0] = 0x25a5;
  local_10c8 = 0;
  WriteFile(local_1400,local_1418,2,&local_10c8,(LPOVERLAPPED)0x0);
  Sleep(0x32);
  PurgeComm(hFile_00,10);
  local_13f0 = (ulonglong *)0x0;
  uStack_13e8 = 0;
  local_13e0[0] = 0;
  PurgeComm(hFile_00,10);
  local_1418[0] = 0x50a5;
  local_10c8 = 0;
  WriteFile(hFile_00,local_1418,2,&local_10c8,(LPOVERLAPPED)0x0);
  local_10c8 = 0;
  local_10c4 = 0;
  local_10c2 = 0;
  plVar19 = FUN_140016740((longlong *)local_1410);
  dVar14 = DAT_1400e3b00;
  dVar13 = DAT_1400e3ab0;
  dVar12 = DAT_1400e3a40;
  puVar33 = auStackY_1448;
  puVar31 = auStackY_1448;
  dVar8 = (double)*plVar19 / DAT_1400e3b00 + DAT_1400e3a40;
  ppppppuVar36 = (uint ******)0x0;
  ppppppuVar41 = (uint ******)(ulonglong)local_13f8;
  do {
    plVar19 = FUN_140016740(local_13e0 + 1);
    uVar29 = (uint)((dVar8 - (double)*plVar19 / dVar14) * dVar13);
    ppppppuVar39 = (uint ******)0x7fffffffffffffff;
    if ((int)uVar29 < 1) goto LAB_14001ea5f;
    if (uVar29 != (uint)ppppppuVar41) {
      local_1358._0_8_ = (uint *****)0xffffffffffffffff;
      uVar16 = 1;
      if (1 < (int)uVar29) {
        uVar16 = uVar29;
      }
      stack0xffffffffffffecb0 = (uint *****)(ulonglong)uVar16;
      local_1348 = (uint *****)CONCAT44(local_1348._4_4_,500);
      SetCommTimeouts(hFile_00,(LPCOMMTIMEOUTS)local_1358);
      ppppppuVar41 = (uint ******)(ulonglong)uVar29;
      local_13f8 = uVar29;
    }
    local_1410[0] = 0;
    iVar38 = (int)ppppppuVar36;
    BVar17 = ReadFile(hFile_00,(LPVOID)((longlong)local_10e8 + (longlong)iVar38 + 0x20),7 - iVar38,
                      local_1410,(LPOVERLAPPED)0x0);
    if ((BVar17 == 0) || ((int)local_1410[0] < 0)) goto LAB_14001ea5f;
    ppppppuVar36 = (uint ******)(ulonglong)(iVar38 + local_1410[0]);
  } while ((int)(iVar38 + local_1410[0]) < 7);
  if (((char)local_10c8 == -0x5b) && (local_10c8._1_1_ == 'Z')) {
    uVar29 = (((local_10c4._1_1_ & 0x3f) << 8 | (uint)(byte)local_10c4) << 8 | local_10c8 >> 0x18)
             << 8 | local_10c8 >> 0x10 & 0xff;
    ppppppuVar20 = (uint ******)(ulonglong)uVar29;
    FUN_140004a70((longlong *)&local_13f0,(ulonglong)uVar29);
    if (uVar29 != 0) {
      uVar37 = 1000;
      uVar18 = seri_tam_oku(&local_1400,(longlong)local_13f0,uVar29,1000);
      if ((char)uVar18 == '\0') {
        ppppppuVar20 = (uint ******)FUN_140015260(&local_1238,0x1400e05e8,0x50,uVar37);
        if (&local_1378 != (uint *******)ppppppuVar20) {
          if ((uint ******)0xf < ppppppuStack_1360) {
            if ((0xfff < (longlong)ppppppuStack_1360 + 1U) &&
               (puVar31 = auStackY_1448,
               0x1f < (ulonglong)((longlong)local_1378 + (-8 - (longlong)local_1378[-1]))))
            goto LAB_14001ebc2;
            FUN_1400ac9e4();
          }
          local_1378 = (uint ******)*ppppppuVar20;
          pppppuStack_1370 = ppppppuVar20[1];
          local_1368 = (uint ******)ppppppuVar20[2];
          ppppppuStack_1360 = (uint ******)ppppppuVar20[3];
          ppppppuVar20[2] = (uint *****)0x0;
          ppppppuVar20[3] = (uint *****)0xf;
          *(undefined1 *)ppppppuVar20 = 0;
        }
        if (0xf < uStack_1220) {
          if (uStack_1220 + 1 < 0x1000) {
            FUN_1400ac9e4();
          }
          else {
            puVar31 = auStackY_1448;
            if (0x1f < (local_1238 - *(longlong *)(local_1238 - 8)) - 8) goto LAB_14001ebc2;
            FUN_1400ac9e4();
          }
        }
        goto LAB_14001eb84;
      }
      ppppppuVar41 = (uint ******)(ulonglong)local_13f8;
      hFile_00 = local_1400;
    }
    if ((uint)((int)uStack_13e8 - (int)local_13f0) < 0x14) goto LAB_14001eb84;
    bVar2 = *(byte *)((longlong)local_13f0 + 3);
    local_1358._0_8_ = *local_13f0;
    unique0x10001a89 = (uint *****)local_13f0[1];
    local_1348 = (uint *****)CONCAT44(local_1348._4_4_,(int)local_13f0[2]);
    local_11c8[0]._0_4_ = 0;
    local_11c8[2] = 0;
    local_11c8[3] = 0;
    local_11c8[4] = 0xf;
    local_11c8[1] = 0;
    local_11c8[5] = 0;
    local_11c8[6] = 0;
    local_11c8[7] = 0;
    local_11c8[8] = 0;
    local_1178 = 0;
    uStack_116f = 0;
    uStack_1168 = 0;
    uStack_1167 = 0;
    uStack_1163 = 0;
    uStack_1161 = 0;
    local_1160 = 0;
    local_1158 = 0xf;
    local_1170 = 0;
    uStack_1148 = 0;
    local_1140 = 0;
    local_1138 = 0xf;
    local_1150 = (undefined8 ******)0x0;
    uStack_112f = 0;
    uStack_1128 = 0;
    uStack_1127 = 0;
    uStack_1123 = 0;
    uStack_1121 = 0;
    local_1120 = 0;
    local_1118 = 0xf;
    local_1130 = 0;
    local_1110 = 0;
    local_1108 = 0;
    uStack_1100 = 0;
    local_10f8 = 0;
    local_10f0 = 0;
    local_10e8[0] = 0;
    local_10e8[1] = 0;
    local_10e8[2] = 0;
    local_1180 = 1;
    local_117c = (uint)(byte)*local_13f0;
    puVar22 = (undefined8 *)(ulonglong)*(byte *)((longlong)local_13f0 + 1);
    puVar21 = FUN_140015260(&local_1238,0x1400e0608,(ulonglong)*(byte *)((longlong)local_13f0 + 2),
                            puVar22);
    if ((undefined8 *)&local_1170 != puVar21) {
      FUN_14000b300((longlong *)&local_1170);
      local_1170 = *(undefined1 *)puVar21;
      uStack_116f = (undefined7)*(undefined8 *)((longlong)puVar21 + 1);
      uStack_1168 = (undefined1)((ulonglong)*(undefined8 *)((longlong)puVar21 + 1) >> 0x38);
      uStack_1167 = *(undefined4 *)((longlong)puVar21 + 9);
      uStack_1163 = *(undefined2 *)((longlong)puVar21 + 0xd);
      uStack_1161 = *(undefined1 *)((longlong)puVar21 + 0xf);
      local_1160 = puVar21[2];
      local_1158 = puVar21[3];
      puVar21[2] = 0;
      puVar21[3] = 0xf;
      *(undefined1 *)puVar21 = 0;
    }
    if (0xf < uStack_1220) {
      FUN_14000a240(&local_1238,local_1238,uStack_1220);
    }
    local_1178 = CONCAT44(local_1178._4_4_,(uint)bVar2);
    param_1 = (LPCSTR)0x0;
    do {
      puVar22 = FUN_140015260(&local_1238,0x1400e0610,
                              (ulonglong)(byte)param_1[(longlong)(local_1358 + 4)],puVar22);
      lVar5 = local_1140;
      uVar23 = puVar22[2];
      if (0xf < (ulonglong)puVar22[3]) {
        puVar22 = (undefined8 *)*puVar22;
      }
      if (local_1138 - local_1140 < uVar23) {
        FUN_1400041a0(&local_1150,uVar23,0,puVar22,uVar23);
      }
      else {
        ppppppuVar30 = &local_1150;
        if (0xf < local_1138) {
          ppppppuVar30 = local_1150;
        }
        puVar21 = (undefined8 *)((longlong)ppppppuVar30 + local_1140);
        local_1140 = uVar23 + local_1140;
        FUN_1400d9a60(puVar21,puVar22,uVar23);
        *(undefined1 *)((longlong)ppppppuVar30 + lVar5 + uVar23) = 0;
      }
      if (0xf < uStack_1220) {
        if (0xfff < uStack_1220 + 1) {
          puVar32 = auStackY_1448;
          if (0x1f < (local_1238 - *(longlong *)(local_1238 - 8)) - 8) goto LAB_14001ea3a;
        }
        FUN_1400ac9e4();
      }
      uVar29 = (int)param_1 + 1;
      param_1 = (LPCSTR)(ulonglong)uVar29;
    } while ((int)uVar29 < 0x10);
    PurgeComm(hFile_00,10);
    local_1418[0] = 0x52a5;
    ppppppuVar34 = (uint ******)0x0;
    local_10c8 = 0;
    WriteFile(hFile_00,local_1418,2,&local_10c8,(LPOVERLAPPED)0x0);
    local_10c8 = 0;
    local_10c4 = 0;
    local_10c2 = 0;
    plVar19 = FUN_140016740(local_13e0 + 1);
    lVar5 = *plVar19;
    ppppppuVar36 = (uint ******)0x0;
    do {
      plVar19 = FUN_140016740(local_13e0 + 1);
      uVar29 = (uint)((((double)lVar5 / dVar14 + dVar12) - (double)*plVar19 / dVar14) * dVar13);
      if ((int)uVar29 < 1) goto LAB_14001e8f4;
      if (uVar29 != (uint)ppppppuVar41) {
        local_1358._0_8_ = (uint *****)0xffffffffffffffff;
        uVar16 = 1;
        if (1 < (int)uVar29) {
          uVar16 = uVar29;
        }
        stack0xffffffffffffecb0 = (uint *****)(ulonglong)uVar16;
        local_1348 = (uint *****)CONCAT44(local_1348._4_4_,500);
        SetCommTimeouts(hFile_00,(LPCOMMTIMEOUTS)local_1358);
        ppppppuVar41 = (uint ******)(ulonglong)uVar29;
        local_13f8 = uVar29;
      }
      local_1410[0] = 0;
      iVar38 = (int)ppppppuVar36;
      lpNumberOfBytesRead = local_1410;
      BVar17 = ReadFile(hFile_00,(LPVOID)((longlong)local_10e8 + (longlong)iVar38 + 0x20),7 - iVar38
                        ,lpNumberOfBytesRead,(LPOVERLAPPED)0x0);
      if ((BVar17 == 0) || ((int)local_1410[0] < 0)) goto LAB_14001e8f4;
      ppppppuVar36 = (uint ******)(ulonglong)(iVar38 + local_1410[0]);
    } while ((int)(iVar38 + local_1410[0]) < 7);
    if (((char)local_10c8 == -0x5b) && (local_10c8._1_1_ == 'Z')) {
      uVar29 = (((local_10c4._1_1_ & 0x3f) << 8 | (uint)(byte)local_10c4) << 8 | local_10c8 >> 0x18)
               << 8 | local_10c8 >> 0x10 & 0xff;
      ppppppuVar20 = (uint ******)(ulonglong)uVar29;
      FUN_140004a70((longlong *)&local_13f0,(ulonglong)uVar29);
      if (uVar29 != 0) {
        lpNumberOfBytesRead = (LPDWORD)0x3e8;
        uVar18 = seri_tam_oku(&local_1400,(longlong)local_13f0,uVar29,1000);
        if ((char)uVar18 == '\0') {
          ppppppuVar20 = (uint ******)
                         FUN_140015260(&local_1238,0x1400e05e8,0x52,lpNumberOfBytesRead);
          if (&local_1378 != (uint *******)ppppppuVar20) {
            if ((uint ******)0xf < ppppppuStack_1360) {
              if (0xfff < (longlong)ppppppuStack_1360 + 1U) {
                puVar32 = auStackY_1448;
                if (0x1f < (ulonglong)((longlong)local_1378 + (-8 - (longlong)local_1378[-1])))
                goto LAB_14001ea3a;
              }
              FUN_1400ac9e4();
            }
            local_1378 = (uint ******)*ppppppuVar20;
            pppppuStack_1370 = ppppppuVar20[1];
            local_1368 = (uint ******)ppppppuVar20[2];
            ppppppuStack_1360 = (uint ******)ppppppuVar20[3];
            ppppppuVar20[2] = (uint *****)0x0;
            ppppppuVar20[3] = (uint *****)0xf;
            *(undefined1 *)ppppppuVar20 = 0;
          }
          if (0xf < uStack_1220) {
            if (0xfff < uStack_1220 + 1) {
              puVar32 = auStackY_1448;
              if (0x1f < (local_1238 - *(longlong *)(local_1238 - 8)) - 8) goto LAB_14001ea3a;
            }
            FUN_1400ac9e4();
          }
          goto LAB_14001da7b;
        }
        hFile_00 = local_1400;
      }
      if ((uint)((int)uStack_13e8 - (int)local_13f0) < 3) goto LAB_14001da7b;
      bVar2 = (byte)*local_13f0;
      ppppppuVar41 = (uint ******)(ulonglong)*(byte *)((longlong)local_13f0 + 2);
      uVar3 = *(ushort *)((longlong)local_13f0 + 1);
      ppppppuVar39 = (uint ******)(ulonglong)*(byte *)((longlong)local_13f0 + 1);
      if (bVar2 == 0) {
        uStack_13c0 = 0;
        local_13b8 = 5;
        local_13b0 = 0xf;
        local_13c8 = (ulonglong)CONCAT14(DAT_1400e061c,DAT_1400e0618);
        plVar19 = &local_13c8;
        ppppppuVar20 = (uint ******)0x1;
        uVar15 = (undefined1)DAT_1400e0618;
      }
      else {
        if (bVar2 == 1) {
          uStack_1230 = 0;
          local_1228 = 5;
          uStack_1220 = 0xf;
          local_1238 = (ulonglong)CONCAT14(DAT_1400e0624,DAT_1400e0620);
          plVar19 = &local_1238;
          uVar29 = 2;
        }
        else {
          if (bVar2 == 2) {
            uStack_11e0 = 0;
            local_11d8 = 4;
            uStack_11d0 = 0xf;
            local_11e8 = (uint ******)(ulonglong)DAT_1400e0628;
            ppppppuVar34 = (uint ******)&local_11e8;
            uVar29 = 4;
          }
          else {
            ppppppuVar34 = (uint ******)
                           FUN_140015260(&local_1218,0x1400e0630,(ulonglong)bVar2,
                                         lpNumberOfBytesRead);
            uVar29 = 8;
          }
          local_1358._0_8_ = *ppppppuVar34;
          stack0xffffffffffffecb0 = ppppppuVar34[1];
          local_1348 = ppppppuVar34[2];
          pppppuStack_1340 = ppppppuVar34[3];
          ppppppuVar34[2] = (uint *****)0x0;
          ppppppuVar34[3] = (uint *****)0xf;
          *(undefined1 *)ppppppuVar34 = 0;
          plVar19 = (longlong *)local_1358;
          uVar29 = uVar29 | 0x10;
        }
        local_13a8 = *plVar19;
        lStack_13a0 = plVar19[1];
        local_1398 = plVar19[2];
        uStack_1390 = plVar19[3];
        plVar19[2] = 0;
        plVar19[3] = 0xf;
        *(undefined1 *)plVar19 = 0;
        plVar19 = &local_13a8;
        ppppppuVar20 = (uint ******)(ulonglong)(uVar29 | 0x20);
        uVar15 = (undefined1)local_13a8;
      }
      if ((longlong *)&local_1130 != plVar19) {
        FUN_14000b300((longlong *)&local_1130);
        local_1130 = uVar15;
        uStack_112f = (undefined7)*(undefined8 *)((longlong)plVar19 + 1);
        uStack_1128 = (undefined1)((ulonglong)*(undefined8 *)((longlong)plVar19 + 1) >> 0x38);
        uStack_1127 = *(undefined4 *)((longlong)plVar19 + 9);
        uStack_1123 = *(undefined2 *)((longlong)plVar19 + 0xd);
        uStack_1121 = *(undefined1 *)((longlong)plVar19 + 0xf);
        local_1120 = plVar19[2];
        local_1118 = plVar19[3];
        plVar19[2] = 0;
        plVar19[3] = 0xf;
        *(undefined1 *)plVar19 = 0;
      }
      puVar31 = auStackY_1448;
      if (((ulonglong)ppppppuVar20 & 0x20) != 0) {
        ppppppuVar20 = (uint ******)(ulonglong)((uint)ppppppuVar20 & 0xffffffdf);
        puVar31 = auStackY_1448;
        if (0xf < uStack_1390) {
          puVar31 = auStackY_1448;
          if ((0xfff < uStack_1390 + 1) &&
             (puVar31 = auStackY_1448, 0x1f < (local_13a8 - *(longlong *)(local_13a8 + -8)) - 8U)) {
            pcVar7 = (code *)swi(0x29);
            (*pcVar7)(5);
            puVar31 = auStackY_1440;
          }
          *(undefined8 *)(puVar31 + -8) = 0x14001dd06;
          FUN_1400ac9e4();
        }
      }
      if (((ulonglong)ppppppuVar20 & 0x10) != 0) {
        ppppppuVar20 = (uint ******)(ulonglong)((uint)ppppppuVar20 & 0xffffffef);
        *(undefined8 *)(puVar31 + -8) = 0x14001dd17;
        FUN_14000b300((longlong *)local_1358);
      }
      if (((ulonglong)ppppppuVar20 & 8) != 0) {
        ppppppuVar20 = (uint ******)(ulonglong)((uint)ppppppuVar20 & 0xfffffff7);
        *(undefined8 *)(puVar31 + -8) = 0x14001dd2b;
        FUN_14000b300((longlong *)&local_1218);
      }
      if (((ulonglong)ppppppuVar20 & 4) != 0) {
        ppppppuVar20 = (uint ******)(ulonglong)((uint)ppppppuVar20 & 0xfffffffb);
        *(undefined8 *)(puVar31 + -8) = 0x14001dd40;
        FUN_14000b300((longlong *)&local_11e8);
      }
      if (((ulonglong)ppppppuVar20 & 2) != 0) {
        ppppppuVar20 = (uint ******)(ulonglong)((uint)ppppppuVar20 & 0xfffffffd);
        *(undefined8 *)(puVar31 + -8) = 0x14001dd55;
        FUN_14000b300(&local_1238);
      }
      puVar32 = puVar31;
      if ((((ulonglong)ppppppuVar20 & 1) != 0) && (0xf < local_13b0)) {
        if ((0xfff < local_13b0 + 1) && (0x1f < (local_13c8 - *(longlong *)(local_13c8 - 8)) - 8))
        goto LAB_14001ea3a;
        *(undefined8 *)(puVar31 + -8) = 0x14001dd98;
        FUN_1400ac9e4();
      }
      ppppppuVar36 = (uint ******)(ulonglong)(uint)uVar3;
      local_1178 = (ulonglong)CONCAT24(uVar3,(undefined4)local_1178);
      ppppppuVar41 = *(uint *******)(*(longlong *)(puVar31 + 0x40) + 0x28);
      *(uint *******)(puVar31 + 0x70) = ppppppuVar41;
      *(undefined8 *)(puVar31 + -8) = 0x14001ddbd;
      FUN_140016400((uint *)ppppppuVar41);
      if (ppppppuVar41[0xc] <= (uint *****)((longlong)ppppppuVar41[0xe] + 1U)) {
        *(undefined8 *)(puVar31 + -8) = 0x14001ddd9;
        FUN_14000a7c0((longlong)(ppppppuVar41 + 10),1);
      }
      ppppppuVar41[0xd] =
           (uint *****)((ulonglong)ppppppuVar41[0xd] & (longlong)ppppppuVar41[0xc] - 1U);
      ppppppuVar39 = (uint ******)((longlong)ppppppuVar41[0xe] + (longlong)ppppppuVar41[0xd]);
      ppppppuVar34 = (uint ******)((longlong)ppppppuVar41[0xc] - 1U & (ulonglong)ppppppuVar39);
      if (ppppppuVar41[0xb][(longlong)ppppppuVar34] == (uint ****)0x0) {
        *(undefined8 *)(puVar31 + -8) = 0x14001de04;
        ppppuVar28 = (uint ****)FUN_1400ac9a8(0xf8);
        ppppppuVar41[0xb][(longlong)ppppppuVar34] = ppppuVar28;
      }
      ppppuVar28 = ppppppuVar41[0xb][(longlong)ppppppuVar41[0xc] - 1U & (ulonglong)ppppppuVar39];
      *(undefined8 *)(puVar31 + -8) = 0x14001de2a;
      FUN_140006f80((undefined4 *)ppppuVar28,(undefined4 *)local_11c8);
      ppppppuVar41[0xe] = (uint *****)((longlong)ppppppuVar41[0xe] + 1);
      *(undefined8 *)(puVar31 + -8) = 0x14001de36;
      FUN_1400abfb8((longlong)ppppppuVar41);
      if (bVar2 == 2) {
        *(undefined8 *)(puVar31 + -8) = 0x14001de56;
        ppppppuVar20 = (uint ******)
                       FUN_140015260(&local_1218,0x1400e0638,(ulonglong)(uint)uVar3,
                                     lpNumberOfBytesRead);
        if (&local_1378 == (uint *******)ppppppuVar20) {
LAB_14001ded0:
          *(undefined8 *)(puVar31 + -8) = 0x14001dedc;
          FUN_14000b300((longlong *)&local_1218);
          *(undefined8 *)(puVar31 + -8) = 0x14001dee9;
          FUN_140007d00((longlong)local_11c8);
          lVar5 = *(longlong *)(puVar31 + 0x58);
          if (lVar5 != 0) {
            if ((0xfff < (ulonglong)(*(longlong *)(puVar31 + 0x68) - lVar5)) &&
               (param_1 = (LPCSTR)0x2, 0x1f < (lVar5 - *(longlong *)(lVar5 + -8)) - 8U))
            goto LAB_14001ec25;
            *(undefined8 *)(puVar31 + -8) = 0x14001df28;
            FUN_1400ac9e4();
          }
          goto LAB_14001df2a;
        }
        if (ppppppuStack_1360 < (uint ******)0x10) {
LAB_14001dea2:
          local_1378 = (uint ******)*ppppppuVar20;
          pppppuStack_1370 = ppppppuVar20[1];
          local_1368 = (uint ******)ppppppuVar20[2];
          ppppppuStack_1360 = (uint ******)ppppppuVar20[3];
          ppppppuVar20[2] = (uint *****)0x0;
          ppppppuVar20[3] = (uint *****)0xf;
          *(undefined1 *)ppppppuVar20 = 0;
          goto LAB_14001ded0;
        }
        if (((longlong)ppppppuStack_1360 + 1U < 0x1000) ||
           ((ulonglong)((longlong)local_1378 + (-8 - (longlong)local_1378[-1])) < 0x20)) {
          *(undefined8 *)(puVar31 + -8) = 0x14001dea2;
          FUN_1400ac9e4();
          goto LAB_14001dea2;
        }
LAB_14001ea3a:
        pcVar7 = (code *)swi(0x29);
        (*pcVar7)(5);
        puVar33 = puVar32 + 8;
        goto LAB_14001ea41;
      }
      *(undefined8 *)(puVar31 + -8) = 0x14001e009;
      PurgeComm(hFile_00,10);
      *(undefined2 *)(puVar31 + 0x30) = 0x20a5;
      ppppppuVar34 = (uint ******)0x0;
      local_10c8 = 0;
      *(undefined8 *)(puVar31 + 0x20) = 0;
      *(undefined8 *)(puVar31 + -8) = 0x14001e038;
      WriteFile(hFile_00,puVar31 + 0x30,2,&local_10c8,*(LPOVERLAPPED *)(puVar31 + 0x20));
      param_1 = *(LPCSTR *)(puVar31 + 0x40);
      *(undefined8 *)(puVar31 + -8) = 0x14001e053;
      uVar23 = lidar_tarama_yaniti_oku(param_1,(undefined8 *)(puVar31 + 0x48),(uint *)(puVar31 + 0x78),
                             (longlong *)&local_1378);
      if ((char)uVar23 == '\0') {
        *(undefined8 *)(puVar31 + -8) = 0x14001e063;
        FUN_140007d00((longlong)local_11c8);
        lVar5 = *(longlong *)(puVar31 + 0x58);
        if (lVar5 == 0) goto LAB_14001df2f;
        if ((ulonglong)(*(longlong *)(puVar31 + 0x68) - lVar5) < 0x1000) {
          *(undefined8 *)(puVar31 + -8) = 0x14001e0ae;
          FUN_1400ac9e4();
          goto LAB_14001df2f;
        }
        if ((lVar5 - *(longlong *)(lVar5 + -8)) - 8U < 0x20) {
          *(undefined8 *)(puVar31 + -8) = 0x14001e0a1;
          FUN_1400ac9e4();
          goto LAB_14001df2f;
        }
        goto LAB_14001ec25;
      }
      puVar4 = *(uint **)(param_1 + 0x28);
      local_1338[0] = 1;
      local_1330 = (uint *****)0x0;
      pppppuStack_1328 = (uint *****)0x0;
      local_1320 = (uint ******)0x0;
      local_1318 = (uint ******)0x0;
      *(undefined8 *)(puVar31 + -8) = 0x14001e0e3;
      FUN_140001920(&local_1330,(undefined8 *)&DAT_1400e0658,0x10);
      local_1310 = (uint ******)0x0;
      local_1308 = 0;
      uStack_1300 = 0;
      local_12f8 = 0.0;
      local_12f0 = 0;
      local_12ec = 0;
      local_12e4 = 0;
      local_12e0[1] = 0;
      local_12d0 = (uint ******)0x0;
      local_12c8 = 0xf;
      local_12e0[0] = 0;
      local_12c0[1] = 0;
      local_12b0 = (uint ******)0x0;
      local_12a8 = 0xf;
      local_12c0[0] = 0;
      local_12a0[1] = 0;
      local_1290 = (uint ******)0x0;
      local_1288 = 0xf;
      local_12a0[0] = 0;
      local_1280 = 0;
      local_1278 = 0;
      uStack_1270 = 0;
      local_1268 = (uint ******)0x0;
      local_1260 = 0;
      local_1258[0] = 0;
      local_1258[1] = 0;
      local_1248 = (uint ******)0x0;
      *(undefined8 *)(puVar31 + -8) = 0x14001e18f;
      FUN_14001b1f0(puVar4,local_1338);
      *(undefined8 *)(puVar31 + -8) = 0x14001e199;
      FUN_140007d00((longlong)local_1338);
      *(undefined8 *)(puVar31 + -8) = 0x14001e1af;
      FUN_140006220(&local_11e8,0x2000);
      *(undefined8 *)(puVar31 + -8) = 0x14001e1c6;
      FUN_140006220(&local_1238,0x2000);
      ppppppuVar20 = local_11e8;
      ppppppuVar41 = (uint ******)0x0;
      stack0xffffffffffffecb0 =
           (uint *****)((ulonglong)stack0xffffffffffffecb0 & 0xffffffff00000000);
      local_1218 = local_11e8;
      local_1210 = local_1238;
      local_1208 = 0x2000;
      hFile_00 = (uint ******)0x0;
      local_1200 = 0;
      ppppppuVar39 = (uint ******)0x0;
      cVar35 = '\0';
      local_11f8 = '\0';
      param_1 = (LPCSTR)0x0;
      local_11f4 = 0;
      *(undefined8 *)(puVar31 + -8) = 0x14001e21f;
      plVar19 = FUN_140016740((longlong *)(puVar31 + 0x70));
      dVar12 = DAT_1400e3a70;
      fVar11 = DAT_1400e39d4;
      fVar10 = DAT_1400e39b0;
      dVar8 = (double)*plVar19 / dVar14;
      if (*(char *)(*(longlong *)(puVar31 + 0x40) + 0x30) == '\0') {
        do {
          *(undefined8 *)(puVar31 + -8) = 0x14001e26f;
          seri_zaman_asimi_ayarla((undefined8 *)(puVar31 + 0x48),200);
          *(undefined4 *)(puVar31 + 0x38) = 0;
          *(undefined8 *)(puVar31 + 0x20) = 0;
          *(undefined8 *)(puVar31 + -8) = 0x14001e29d;
          BVar17 = ReadFile(*(HANDLE *)(puVar31 + 0x48),local_10b8,0x1000,(LPDWORD)(puVar31 + 0x38),
                            *(LPOVERLAPPED *)(puVar31 + 0x20));
          if ((BVar17 == 0) || (*(int *)(puVar31 + 0x38) < 0)) {
LAB_14001e729:
            puVar22 = (undefined8 *)&DAT_1400e0670;
LAB_14001e730:
            *(undefined8 *)(puVar31 + -8) = 0x14001e73f;
            FUN_140001620((longlong *)&local_1378,puVar22,0x2e);
            break;
          }
          if (*(int *)(puVar31 + 0x38) == 0) {
            *(undefined8 *)(puVar31 + -8) = 0x14001e2bd;
            plVar19 = FUN_140016740((longlong *)(puVar31 + 0x70));
            if (dVar12 < (double)*plVar19 / dVar14 - dVar8) {
              puVar22 = (undefined8 *)&DAT_1400e06a0;
              goto LAB_14001e730;
            }
          }
          else {
            *(undefined8 *)(puVar31 + -8) = 0x14001e2f0;
            plVar19 = FUN_140016740((longlong *)(puVar31 + 0x78));
            dVar8 = (double)*plVar19 / dVar14;
            local_10c8 = 0;
            if (0 < *(int *)(puVar31 + 0x38)) {
              do {
                local_1358[(int)ppppppuVar41] = local_10b8[(int)local_10c8];
                uVar29 = local_1358._8_4_ + 1;
                ppppppuVar41 = (uint ******)(ulonglong)uVar29;
                stack0xffffffffffffecb0 = (uint *****)CONCAT44(uStack_134c,uVar29);
                if (4 < (int)uVar29) {
                  if ((((local_1358[0] >> 1 ^ local_1358[0]) & 1) == 0) ||
                     ((local_1358._0_8_ & 0x100) == 0)) {
                    local_1358._0_4_ = local_1358._1_4_;
                    ppppppuVar41 = (uint ******)0x4;
                    stack0xffffffffffffecb0 = (uint *****)CONCAT44(uStack_134c,4);
                  }
                  else {
                    ppppppuVar41 = (uint ******)0x0;
                    stack0xffffffffffffecb0 = (uint *****)((ulonglong)uStack_134c << 0x20);
                    bVar9 = false;
                    if (((ulonglong)(byte)local_1358[0] & 1) == 0) {
                      if (cVar35 != '\0') {
                        if ((int)ppppppuVar39 < 0x2000) goto LAB_14001e3c7;
                        uVar29 = (int)param_1 + 1;
                        param_1 = (LPCSTR)(ulonglong)uVar29;
                        local_11f4 = CONCAT44(uVar29,(int)local_11f4);
                      }
                    }
                    else {
                      if ((cVar35 != '\0') && (0 < (int)ppppppuVar39)) {
                        local_1200 = (longlong)ppppppuVar39 << 0x20;
                        uVar29 = (uint)ppppppuVar34;
                        ppppppuVar34 = (uint ******)(ulonglong)(uVar29 ^ 1);
                        local_1208 = CONCAT44(uVar29,(undefined4)local_1208) ^ 0x100000000;
                        local_11f4 = CONCAT44(local_11f4._4_4_,(int)local_11f4 + 1);
                        bVar9 = true;
                        hFile_00 = ppppppuVar39;
                      }
                      local_11f8 = '\x01';
                      ppppppuVar39 = (uint ******)0x0;
                      local_1200 = local_1200 & 0xffffffff00000000;
LAB_14001e3c7:
                      lVar24 = (longlong)(int)ppppppuVar39;
                      lVar5 = local_11c8[(longlong)(int)ppppppuVar34 + -10];
                      *(ushort *)(lVar5 + lVar24 * 6) =
                           (ushort)local_1358[2] << 7 | (ushort)(local_1358[1] >> 1);
                      *(undefined2 *)(lVar5 + 2 + lVar24 * 6) = local_1358._3_2_;
                      *(byte *)(lVar5 + 4 + lVar24 * 6) = local_1358[0] >> 2;
                      *(byte *)(lVar5 + 5 + lVar24 * 6) = local_1358[0] & 1;
                      uVar29 = (int)ppppppuVar39 + 1;
                      ppppppuVar39 = (uint ******)(ulonglong)uVar29;
                      local_1200 = CONCAT44(local_1200._4_4_,uVar29);
                      if (bVar9) {
                        local_1338[0] = 2;
                        pppppuStack_1328 = (uint *****)0x0;
                        local_1320 = (uint ******)0x0;
                        local_1318 = (uint ******)0xf;
                        local_1330 = (uint *****)0x0;
                        local_1310 = (uint ******)0x0;
                        local_1308 = 0;
                        uStack_1300 = 0;
                        local_12f8 = 0.0;
                        local_12f0 = 0;
                        local_12ec = 0;
                        local_12e4 = 0;
                        local_12e0[1] = 0;
                        local_12d0 = (uint ******)0x0;
                        local_12c8 = 0xf;
                        local_12e0[0] = 0;
                        local_12c0[1] = 0;
                        local_12b0 = (uint ******)0x0;
                        local_12a8 = 0xf;
                        local_12c0[0] = 0;
                        local_12a0[1] = 0;
                        local_1290 = (uint ******)0x0;
                        local_1288 = 0xf;
                        local_12a0[0] = 0;
                        local_1280 = 0;
                        local_1278 = 0;
                        uStack_1270 = 0;
                        local_1268 = (uint ******)0x0;
                        local_1260 = 0;
                        local_1258[0] = 0;
                        local_1258[1] = 0;
                        local_1248 = (uint ******)0x0;
                        lVar5 = local_11c8[((longlong)(int)ppppppuVar34 ^ 1U) - 10];
                        iVar40 = (int)hFile_00;
                        *(undefined8 *)(puVar31 + -8) = 0x14001e500;
                        FUN_140004c00((longlong *)&local_1310,(longlong)iVar40);
                        iVar38 = 0;
                        if (0 < iVar40) {
                          do {
                            lVar24 = (longlong)iVar38;
                            uVar3 = *(ushort *)(lVar5 + 2 + lVar24 * 6);
                            bVar2 = *(byte *)(lVar5 + 4 + lVar24 * 6);
                            *(float *)((longlong)local_1310 + lVar24 * 0xc) =
                                 (float)*(ushort *)(lVar5 + lVar24 * 6) * fVar10;
                            *(float *)((longlong)local_1310 + (lVar24 * 3 + 1) * 4) =
                                 (float)uVar3 * fVar11;
                            *(uint *)((longlong)local_1310 + (lVar24 * 3 + 2) * 4) = (uint)bVar2;
                            iVar38 = iVar38 + 1;
                          } while (iVar38 < iVar40);
                        }
                        *(undefined8 *)(puVar31 + -8) = 0x14001e567;
                        plVar19 = FUN_140016740(&local_1388);
                        local_12f8 = (double)*plVar19 / dVar14;
                        puVar4 = *(uint **)(*(longlong *)(puVar31 + 0x40) + 0x28);
                        *(undefined8 *)(puVar31 + -8) = 0x14001e58e;
                        local_1380 = puVar4;
                        iVar38 = FUN_1400abfb0(puVar4);
                        if (iVar38 != 0) {
                    /* WARNING: Subroutine does not return */
                          *(undefined8 *)(puVar31 + -8) = 0x14001eeb5;
                          FUN_1400ac5dc(5);
                        }
                        if (puVar4[0x13] == 0x7fffffff) {
                          puVar4[0x13] = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
                          *(undefined **)(puVar31 + -8) = &UNK_14001eeaa;
                          FUN_1400ac5dc(6);
                        }
                        if (*(ulonglong *)(puVar4 + 0x18) <= *(longlong *)(puVar4 + 0x1c) + 1U) {
                          *(undefined8 *)(puVar31 + -8) = 0x14001e5bf;
                          FUN_14000a7c0((longlong)(puVar4 + 0x14),1);
                        }
                        *(ulonglong *)(puVar4 + 0x1a) =
                             *(ulonglong *)(puVar4 + 0x1a) & *(longlong *)(puVar4 + 0x18) - 1U;
                        param_1 = (LPCSTR)(*(longlong *)(puVar4 + 0x1c) +
                                          *(longlong *)(puVar4 + 0x1a));
                        ppppppuVar34 = (uint ******)
                                       (*(longlong *)(puVar4 + 0x18) - 1U & (ulonglong)param_1);
                        if (*(longlong *)(*(longlong *)(puVar4 + 0x16) + (longlong)ppppppuVar34 * 8)
                            == 0) {
                          *(undefined8 *)(puVar31 + -8) = 0x14001e5ea;
                          uVar18 = FUN_1400ac9a8(0xf8);
                          *(undefined8 *)(*(longlong *)(puVar4 + 0x16) + (longlong)ppppppuVar34 * 8)
                               = uVar18;
                        }
                        puVar6 = *(undefined4 **)
                                  (*(longlong *)(puVar4 + 0x16) +
                                  (*(longlong *)(puVar4 + 0x18) - 1U & (ulonglong)param_1) * 8);
                        *(undefined8 *)(puVar31 + -8) = 0x14001e60d;
                        FUN_140006f80(puVar6,local_1338);
                        *(longlong *)(puVar4 + 0x1c) = *(longlong *)(puVar4 + 0x1c) + 1;
                        *(undefined8 *)(puVar31 + -8) = 0x14001e619;
                        FUN_1400abfb8((longlong)puVar4);
                        *(undefined8 *)(puVar31 + -8) = 0x14001e626;
                        FUN_14000b0e0(local_1258);
                        if (local_1278 != 0) {
                          if ((0xfff < (ulonglong)((longlong)local_1268 - local_1278)) &&
                             (0x1f < (local_1278 - *(longlong *)(local_1278 + -8)) - 8U)) {
                            pcVar7 = (code *)swi(0x29);
                            (*pcVar7)(5);
                            puVar31 = puVar31 + 8;
                            goto LAB_14001e729;
                          }
                          *(undefined8 *)(puVar31 + -8) = 0x14001e668;
                          FUN_1400ac9e4();
                          local_1278 = 0;
                          uStack_1270 = 0;
                          local_1268 = (uint ******)0x0;
                        }
                        *(undefined8 *)(puVar31 + -8) = 0x14001e68a;
                        FUN_14000b300(local_12a0);
                        *(undefined8 *)(puVar31 + -8) = 0x14001e696;
                        FUN_14000b300(local_12c0);
                        *(undefined8 *)(puVar31 + -8) = 0x14001e69f;
                        FUN_14000b300(local_12e0);
                        *(undefined8 *)(puVar31 + -8) = 0x14001e6a8;
                        FUN_14000b170((longlong *)&local_1310);
                        *(undefined8 *)(puVar31 + -8) = 0x14001e6b1;
                        FUN_14000b300((longlong *)&local_1330);
                        ppppppuVar34 = (uint ******)(local_1208 >> 0x20);
                        param_1 = (LPCSTR)(local_11f4 >> 0x20);
                      }
                    }
                  }
                }
                local_10c8 = local_10c8 + 1;
                cVar35 = local_11f8;
              } while ((int)local_10c8 < *(int *)(puVar31 + 0x38));
            }
          }
        } while (*(char *)(*(longlong *)(puVar31 + 0x40) + 0x30) == '\0');
        ppppppuVar20 = local_11e8;
      }
      ppppppuVar36 = (uint ******)0x2aaaaaaaaaaaaaab;
      if (local_1238 != 0) {
        if ((0xfff < (ulonglong)(((longlong)(local_1228 - local_1238) / 6) * 6)) &&
           (0x1f < (local_1238 - *(longlong *)(local_1238 - 8)) - 8)) {
          pcVar7 = (code *)swi(0x29);
          (*pcVar7)(5);
          puVar31 = puVar31 + 8;
        }
        *(undefined8 *)(puVar31 + -8) = 0x14001e7ad;
        FUN_1400ac9e4();
      }
      if (ppppppuVar20 != (uint ******)0x0) {
        if (0xfff < (ulonglong)(((local_11d8 - (longlong)ppppppuVar20) / 6) * 6)) {
          ppppppuVar20 = (uint ******)((longlong)ppppppuVar20 + (-8 - (longlong)ppppppuVar20[-1]));
          puVar32 = puVar31;
          if ((uint ******)0x1f < ppppppuVar20) goto LAB_14001ea3a;
        }
        *(undefined8 *)(puVar31 + -8) = 0x14001e801;
        FUN_1400ac9e4();
      }
      *(undefined8 *)(puVar31 + -8) = 0x14001e80e;
      FUN_14000b0e0(local_10e8);
      if (local_1108 != 0) {
        if ((0xfff < (ulonglong)(local_10f8 - local_1108)) &&
           (0x1f < (local_1108 - *(longlong *)(local_1108 + -8)) - 8U)) goto LAB_14001ebc2;
        *(undefined8 *)(puVar31 + -8) = 0x14001e850;
        FUN_1400ac9e4();
        local_1108 = 0;
        uStack_1100 = 0;
        local_10f8 = 0;
      }
      ppppppuVar34 = (uint ******)0x0;
      *(undefined8 *)(puVar31 + -8) = 0x14001e874;
      FUN_14000b300((longlong *)&local_1130);
      *(undefined8 *)(puVar31 + -8) = 0x14001e880;
      FUN_14000b300((longlong *)&local_1150);
      *(undefined8 *)(puVar31 + -8) = 0x14001e88c;
      FUN_14000b300((longlong *)&local_1170);
      *(undefined8 *)(puVar31 + -8) = 0x14001e898;
      FUN_14000b170(local_11c8 + 5);
      *(undefined8 *)(puVar31 + -8) = 0x14001e8a4;
      FUN_14000b300(local_11c8 + 1);
      lVar5 = *(longlong *)(puVar31 + 0x58);
      if (lVar5 != 0) {
        if ((ulonglong)(*(longlong *)(puVar31 + 0x68) - lVar5) < 0x1000) {
          *(undefined8 *)(puVar31 + -8) = 0x14001e8ef;
          FUN_1400ac9e4();
        }
        else {
          if (0x1f < (lVar5 - *(longlong *)(lVar5 + -8)) - 8U) goto LAB_14001ec25;
          *(undefined8 *)(puVar31 + -8) = 0x14001e8e2;
          FUN_1400ac9e4();
        }
      }
LAB_14001df2a:
      param_1 = *(LPCSTR *)(puVar31 + 0x40);
LAB_14001df2f:
      ppppppuVar34 = (uint ******)0x0;
      ppppppuVar39 = (uint ******)0x7fffffffffffffff;
      goto LAB_14001df39;
    }
LAB_14001e8f4:
    ppppppuVar34 = ppppppuStack_1360;
    if (ppppppuStack_1360 < (uint ******)0x3a) {
      if ((uint ******)(0x7fffffffffffffff - ((ulonglong)ppppppuStack_1360 >> 1)) <
          ppppppuStack_1360) {
        ppppppuVar20 = (uint ******)0x7fffffffffffffff;
        ppppppuVar36 = (uint ******)0x8000000000000027;
LAB_14001e991:
        ppppppuVar41 = (uint ******)0x8000000000000027;
        pppppuVar25 = (uint *****)FUN_1400ac9a8((ulonglong)ppppppuVar36);
        puVar32 = auStackY_1448;
        if (pppppuVar25 == (uint *****)0x0) goto LAB_14001ea3a;
        ppppppuVar36 = (uint ******)((longlong)pppppuVar25 + 0x27U & 0xffffffffffffffe0);
        ppppppuVar36[-1] = pppppuVar25;
      }
      else {
        ppppppuVar41 = (uint ******)
                       (((ulonglong)ppppppuStack_1360 >> 1) + (longlong)ppppppuStack_1360);
        ppppppuVar20 = (uint ******)0x3f;
        if ((uint ******)0x3f < ppppppuVar41) {
          ppppppuVar20 = ppppppuVar41;
        }
        ppppppuVar41 = (uint ******)((longlong)ppppppuVar20 + 1);
        if (ppppppuVar41 == (uint ******)0x0) {
          ppppppuVar36 = (uint ******)0x0;
        }
        else {
          if ((uint ******)0xfff < ppppppuVar41) {
            ppppppuVar36 = ppppppuVar20 + 5;
            if (ppppppuVar36 <= ppppppuVar41) {
                    /* WARNING: Subroutine does not return */
              FUN_14000aee0();
            }
            goto LAB_14001e991;
          }
          ppppppuVar36 = (uint ******)FUN_1400ac9a8((ulonglong)ppppppuVar41);
        }
      }
      pppppuVar25 = _UNK_1400e05b0;
      ppppppuVar41 = (uint ******)0x8000000000000027;
      local_1368 = (uint ******)0x3a;
      *ppppppuVar36 = _DAT_1400e05a8;
      ppppppuVar36[1] = pppppuVar25;
      pppppuVar25 = _UNK_1400e05c0;
      ppppppuVar36[2] = _DAT_1400e05b8;
      ppppppuVar36[3] = pppppuVar25;
      pppppuVar25 = (uint *****)CONCAT62(_DAT_1400e05d2,_UNK_1400e05d0);
      ppppppuVar36[4] = _DAT_1400e05c8;
      ppppppuVar36[5] = pppppuVar25;
      uVar18 = s_kontrol_edin___1400e05d3._7_8_;
      *(ulonglong *)((longlong)ppppppuVar36 + 0x2a) =
           CONCAT26(s_kontrol_edin___1400e05d3._5_2_,_DAT_1400e05d2);
      *(undefined8 *)((longlong)ppppppuVar36 + 0x32) = uVar18;
      *(undefined1 *)((longlong)ppppppuVar36 + 0x3a) = 0;
      ppppppuStack_1360 = ppppppuVar20;
      if ((uint ******)0xf < ppppppuVar34) {
        if ((0xfff < (longlong)ppppppuVar34 + 1U) &&
           (puVar32 = auStackY_1448,
           0x1f < (ulonglong)((longlong)local_1378 + (-8 - (longlong)local_1378[-1]))))
        goto LAB_14001ea3a;
        FUN_1400ac9e4();
      }
      local_1378 = ppppppuVar36;
    }
    else {
      ppppppuVar20 = (uint ******)&local_1378;
      if ((uint ******)0xf < ppppppuStack_1360) {
        ppppppuVar20 = local_1378;
      }
      local_1368 = (uint ******)0x3a;
      FUN_1400d9a60(ppppppuVar20,(undefined8 *)&DAT_1400e05a8,0x3a);
      *(undefined1 *)((longlong)ppppppuVar20 + 0x3a) = 0;
    }
LAB_14001da7b:
    ppppppuVar41 = (uint ******)0x8000000000000027;
    FUN_140007d00((longlong)local_11c8);
    puVar32 = auStackY_1448;
    if (local_13f0 == (ulonglong *)0x0) {
LAB_14001ea49:
      puVar31 = puVar32;
      param_1 = *(LPCSTR *)(puVar31 + 0x40);
      ppppppuVar34 = (uint ******)0x0;
      goto LAB_14001df43;
    }
    if ((ulonglong)(local_13e0[0] - (longlong)local_13f0) < 0x1000) {
LAB_14001ea41:
      *(undefined8 *)(puVar33 + -8) = 0x14001ea49;
      FUN_1400ac9e4();
      puVar32 = puVar33;
      goto LAB_14001ea49;
    }
    if ((byte *)((longlong)local_13f0 + (-8 - local_13f0[-1])) < (byte *)0x20) {
      FUN_1400ac9e4();
      ppppppuVar34 = (uint ******)0x0;
      puVar31 = auStackY_1448;
      param_1 = local_1408;
      goto LAB_14001df43;
    }
LAB_14001ec25:
    ppppuVar28 = (uint ****)0x5;
    pcVar7 = (code *)swi(0x29);
    ppppuVar27 = (uint ****)(*pcVar7)();
    puVar31 = puVar31 + 8;
    ppppppuVar26 = ppppppuVar39;
LAB_14001ec2c:
    local_1330 = (uint *****)((longlong)ppppuVar27 + 0x27U & 0xffffffffffffffe0);
    local_1330[-1] = ppppuVar28;
LAB_14001ec3f:
    *(undefined8 *)(puVar31 + -8) = 0x14001ec5a;
    local_1320 = ppppppuVar20;
    local_1318 = ppppppuVar26;
    FUN_1400d9a60(local_1330,ppppppuVar36,(longlong)ppppppuVar20 + 1);
LAB_14001ec5a:
    local_1310 = (uint ******)0x0;
    local_1308 = 0;
    uStack_1300 = 0;
    local_12f8 = 0.0;
    local_12f0 = 0;
    local_12ec = 0;
    local_12e4 = 0;
    local_12e0[1] = 0;
    local_12d0 = (uint ******)0x0;
    local_12c8 = 0xf;
    local_12e0[0] = 0;
    local_12c0[1] = 0;
    local_12b0 = (uint ******)0x0;
    local_12a8 = 0xf;
    local_12c0[0] = 0;
    local_12a0[1] = 0;
    local_1290 = (uint ******)0x0;
    local_1288 = 0xf;
    local_12a0[0] = 0;
    local_1280 = 0;
    local_1278 = 0;
    uStack_1270 = 0;
    local_1268 = (uint ******)0x0;
    local_1260 = 0;
    local_1258[0] = 0;
    local_1258[1] = 0;
    local_1248 = (uint ******)0x0;
    *(undefined8 *)(puVar31 + -8) = 0x14001ed02;
    FUN_14001b1f0((uint *)ppppppuVar34,local_1338);
    *(undefined8 *)(puVar31 + -8) = 0x14001ed0c;
    FUN_140007d00((longlong)local_1338);
    ppppppuVar34 = (uint ******)0x0;
  }
  else {
LAB_14001ea5f:
    ppppppuVar34 = ppppppuStack_1360;
    if (ppppppuStack_1360 < (uint ******)0x3a) {
      if (ppppppuStack_1360 <=
          (uint ******)(0x7fffffffffffffff - ((ulonglong)ppppppuStack_1360 >> 1))) {
        ppppppuVar41 = (uint ******)
                       ((longlong)ppppppuStack_1360 + ((ulonglong)ppppppuStack_1360 >> 1));
        ppppppuVar20 = (uint ******)0x3f;
        if ((uint ******)0x3f < ppppppuVar41) {
          ppppppuVar20 = ppppppuVar41;
        }
        ppppppuVar41 = (uint ******)((longlong)ppppppuVar20 + 1);
        if (ppppppuVar41 == (uint ******)0x0) {
          ppppppuVar36 = (uint ******)0x0;
        }
        else {
          if ((uint ******)0xfff < ppppppuVar41) {
            ppppppuVar36 = ppppppuVar20 + 5;
            if (ppppppuVar36 <= ppppppuVar41) {
                    /* WARNING: Subroutine does not return */
              FUN_14000aee0();
            }
            goto LAB_14001eab3;
          }
          ppppppuVar36 = (uint ******)FUN_1400ac9a8((ulonglong)ppppppuVar41);
        }
LAB_14001eb0f:
        pppppuVar25 = _UNK_1400e05b0;
        local_1368 = (uint ******)0x3a;
        ppppppuStack_1360 = ppppppuVar20;
        *ppppppuVar36 = _DAT_1400e05a8;
        ppppppuVar36[1] = pppppuVar25;
        pppppuVar25 = _UNK_1400e05c0;
        ppppppuVar36[2] = _DAT_1400e05b8;
        ppppppuVar36[3] = pppppuVar25;
        pppppuVar25 = (uint *****)CONCAT62(_DAT_1400e05d2,_UNK_1400e05d0);
        ppppppuVar36[4] = _DAT_1400e05c8;
        ppppppuVar36[5] = pppppuVar25;
        uVar18 = s_kontrol_edin___1400e05d3._7_8_;
        *(ulonglong *)((longlong)ppppppuVar36 + 0x2a) =
             CONCAT26(s_kontrol_edin___1400e05d3._5_2_,_DAT_1400e05d2);
        *(undefined8 *)((longlong)ppppppuVar36 + 0x32) = uVar18;
        *(undefined1 *)((longlong)ppppppuVar36 + 0x3a) = 0;
        if ((uint ******)0xf < ppppppuVar34) {
          if ((0xfff < (longlong)ppppppuVar34 + 1U) &&
             (puVar31 = auStackY_1448,
             0x1f < (ulonglong)((longlong)local_1378 + (-8 - (longlong)local_1378[-1]))))
          goto LAB_14001ebc2;
          FUN_1400ac9e4();
        }
        local_1378 = ppppppuVar36;
        goto LAB_14001eb84;
      }
      ppppppuVar20 = (uint ******)0x7fffffffffffffff;
      ppppppuVar36 = (uint ******)0x8000000000000027;
LAB_14001eab3:
      pppppuVar25 = (uint *****)FUN_1400ac9a8((ulonglong)ppppppuVar36);
      puVar31 = auStackY_1448;
      if (pppppuVar25 != (uint *****)0x0) {
        ppppppuVar36 = (uint ******)((longlong)pppppuVar25 + 0x27U & 0xffffffffffffffe0);
        ppppppuVar36[-1] = pppppuVar25;
        goto LAB_14001eb0f;
      }
LAB_14001ebc2:
      pcVar7 = (code *)swi(0x29);
      (*pcVar7)(5);
      puVar31 = puVar31 + 8;
LAB_14001ebc9:
      *(undefined8 *)(puVar31 + -8) = 0x14001ebd1;
      FUN_1400ac9e4();
    }
    else {
      ppppppuVar20 = (uint ******)&local_1378;
      if ((uint ******)0xf < ppppppuStack_1360) {
        ppppppuVar20 = local_1378;
      }
      local_1368 = (uint ******)0x3a;
      FUN_1400d9a60(ppppppuVar20,(undefined8 *)&DAT_1400e05a8,0x3a);
      *(undefined1 *)((longlong)ppppppuVar20 + 0x3a) = 0;
LAB_14001eb84:
      ppppppuVar34 = (uint ******)0x0;
      puVar31 = auStackY_1448;
      if (local_13f0 != (ulonglong *)0x0) {
        puVar31 = auStackY_1448;
        if ((ulonglong)(local_13e0[0] - (longlong)local_13f0) < 0x1000) goto LAB_14001ebc9;
        puVar31 = auStackY_1448;
        if ((byte *)0x1f < (byte *)((longlong)local_13f0 + (-8 - local_13f0[-1])))
        goto LAB_14001ec25;
        FUN_1400ac9e4();
        puVar31 = auStackY_1448;
      }
    }
LAB_14001df39:
    ppppppuVar41 = (uint ******)0x8000000000000027;
LAB_14001df43:
    *(undefined2 *)(puVar31 + 0x30) = 0x25a5;
    local_10c8 = (uint)ppppppuVar34;
    *(uint *******)(puVar31 + 0x20) = ppppppuVar34;
    hFile = *(HANDLE *)(puVar31 + 0x48);
    *(undefined8 *)(puVar31 + -8) = 0x14001df75;
    WriteFile(hFile,puVar31 + 0x30,2,&local_10c8,*(LPOVERLAPPED *)(puVar31 + 0x20));
    *(undefined8 *)(puVar31 + -8) = 0x14001df80;
    Sleep(0x32);
    if (hFile != (HANDLE)0xffffffffffffffff) {
      *(undefined8 *)(puVar31 + -8) = 0x14001df8f;
      CloseHandle(hFile);
    }
    ppppppuVar20 = local_1368;
    hFile_00 = (uint ******)0xffffffffffffffff;
    *(undefined8 *)(puVar31 + 0x48) = 0xffffffffffffffff;
    if (local_1368 != (uint ******)0x0) {
      local_1338[0] = 3;
      local_1330 = (uint *****)0x0;
      pppppuStack_1328 = (uint *****)0x0;
      ppppppuVar36 = (uint ******)&local_1378;
      if ((uint ******)0xf < ppppppuStack_1360) {
        ppppppuVar36 = local_1378;
      }
      local_1320 = ppppppuVar34;
      local_1318 = ppppppuVar34;
      if (ppppppuVar39 < local_1368) {
                    /* WARNING: Subroutine does not return */
        *(undefined8 *)(puVar31 + -8) = 0x14001ee9a;
        FUN_14000b400();
      }
      ppppppuVar34 = *(uint *******)(param_1 + 0x28);
      if ((uint ******)0xf < local_1368) {
        ppppppuVar26 = (uint ******)((ulonglong)local_1368 | 0xf);
        if (ppppppuVar39 < ppppppuVar26) {
LAB_14001ec15:
          *(undefined8 *)(puVar31 + -8) = 0x14001ec1d;
          ppppuVar27 = (uint ****)FUN_1400ac9a8((ulonglong)ppppppuVar41);
          ppppuVar28 = ppppuVar27;
          ppppppuVar26 = ppppppuVar39;
          if (ppppuVar27 == (uint ****)0x0) goto LAB_14001ec25;
          goto LAB_14001ec2c;
        }
        if (ppppppuVar26 < (uint ******)0x16) {
          ppppppuVar26 = (uint ******)0x16;
        }
        ppppppuVar1 = (uint ******)((longlong)ppppppuVar26 + 1);
        if (ppppppuVar1 == (uint ******)0x0) {
          local_1330 = (uint *****)0x0;
        }
        else {
          if ((uint ******)0xfff < ppppppuVar1) {
            ppppppuVar41 = ppppppuVar26 + 5;
            ppppppuVar39 = ppppppuVar26;
            if (ppppppuVar41 <= ppppppuVar1) {
                    /* WARNING: Subroutine does not return */
              *(undefined8 *)(puVar31 + -8) = 0x14001ee8e;
              FUN_14000aee0();
            }
            goto LAB_14001ec15;
          }
          *(undefined8 *)(puVar31 + -8) = 0x14001ec3f;
          local_1330 = (uint *****)FUN_1400ac9a8((ulonglong)ppppppuVar1);
        }
        goto LAB_14001ec3f;
      }
      local_1320 = local_1368;
      local_1318 = (uint ******)0xf;
      local_1330 = *ppppppuVar36;
      pppppuStack_1328 = ppppppuVar36[1];
      goto LAB_14001ec5a;
    }
  }
  local_1338[0] = 4;
  pppppuStack_1328 = (uint *****)0x0;
  local_1318 = (uint ******)0xf;
  local_1330 = (uint *****)0x0;
  local_1308 = 0;
  uStack_1300 = 0;
  local_12f8 = 0.0;
  local_12f0 = 0;
  local_12ec = 0;
  local_12e4 = SUB84(ppppppuVar34,0);
  local_12e0[1] = 0;
  local_12c8 = 0xf;
  local_12e0[0] = 0;
  local_12c0[1] = 0;
  local_12a8 = 0xf;
  local_12c0[0] = 0;
  local_12a0[1] = 0;
  local_1288 = 0xf;
  local_12a0[0] = 0;
  local_1280 = 0;
  local_1278 = 0;
  uStack_1270 = 0;
  local_1260 = 0;
  local_1258[0] = 0;
  local_1258[1] = 0;
  puVar4 = *(uint **)(param_1 + 0x28);
  *(undefined8 *)(puVar31 + -8) = 0x14001edda;
  local_1320 = ppppppuVar34;
  local_1310 = ppppppuVar34;
  local_12d0 = ppppppuVar34;
  local_12b0 = ppppppuVar34;
  local_1290 = ppppppuVar34;
  local_1268 = ppppppuVar34;
  local_1248 = ppppppuVar34;
  FUN_14001b1f0(puVar4,local_1338);
  *(undefined8 *)(puVar31 + -8) = 0x14001ede4;
  FUN_140007d00((longlong)local_1338);
LAB_14001ede5:
  if ((uint ******)0xf < ppppppuStack_1360) {
    if ((0xfff < (longlong)ppppppuStack_1360 + 1U) &&
       (0x1f < (ulonglong)((longlong)local_1378 + (-8 - (longlong)local_1378[-1])))) {
      pcVar7 = (code *)swi(0x29);
      (*pcVar7)(5);
      puVar31 = puVar31 + 8;
    }
    *(undefined8 *)(puVar31 + -8) = 0x14001ee25;
    FUN_1400ac9e4();
  }
  ppppppuStack_1360 = (uint ******)0xf;
  local_1378 = (uint ******)((ulonglong)local_1378 & 0xffffffffffffff00);
  if (hFile_00 != (uint ******)0xffffffffffffffff) {
    *(undefined8 *)(puVar31 + -8) = 0x14001ee44;
    local_1368 = ppppppuVar34;
    CloseHandle(hFile_00);
  }
  *(undefined8 *)(puVar31 + -8) = 0x14001ee53;
  return;
}

//==== 140020910 uart_baslat size=755
// callers: 14002d650 140029510

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void uart_baslat(void)

{
  undefined4 uVar1;
  code *pcVar2;
  size_t sVar3;
  LPCWSTR lpCaption;
  longlong *plVar4;
  longlong *plVar5;
  undefined1 *puVar6;
  undefined8 *puVar7;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [8];
  undefined1 auStack_a0 [24];
  longlong *local_88;
  longlong local_78 [3];
  ulonglong local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 local_40;
  ulonglong local_38;
  
  puVar6 = auStack_a8;
  local_38 = DAT_140117c80 ^ (ulonglong)auStack_a8;
  if (DAT_14011b9b0 != (longlong *)0x0) goto LAB_140020be8;
  if (DAT_14011e540 == 0) {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    local_40 = 0;
    sVar3 = strlen(PTR_DAT_140115010);
    FUN_140001920(&local_58,(undefined8 *)PTR_DAT_140115010,sVar3);
    lpCaption = (LPCWSTR)FUN_14002b520(local_78,(LPCSTR)&local_58);
    if (7 < *(ulonglong *)(lpCaption + 0xc)) {
      lpCaption = *(LPCWSTR *)lpCaption;
    }
    MessageBoxW((HWND)0x0,L"Lütfen bir COM portu seçin.",lpCaption,0x30);
    puVar6 = auStack_a8;
    if (7 < local_60) {
      puVar6 = auStack_a8;
      if ((0xfff < local_60 * 2 + 2) &&
         (puVar6 = auStack_a8, 0x1f < (local_78[0] - *(longlong *)(local_78[0] + -8)) - 8U)) {
        pcVar2 = (code *)swi(0x29);
        (*pcVar2)(5);
        puVar6 = auStack_a0;
      }
      *(undefined8 *)(puVar6 + -8) = 0x1400209f6;
      FUN_1400ac9e4();
    }
    *(undefined8 *)(puVar6 + 0x40) = 0;
    *(undefined8 *)(puVar6 + 0x48) = 7;
    *(undefined2 *)(puVar6 + 0x30) = 0;
    if (*(ulonglong *)(puVar6 + 0x68) < 0x10) goto LAB_140020be8;
    if (0xfff < *(ulonglong *)(puVar6 + 0x68) + 1) {
      local_78[0] = *(longlong *)(puVar6 + 0x50) - *(longlong *)(*(longlong *)(puVar6 + 0x50) + -8);
joined_r0x000140020bd1:
      if (0x1f < local_78[0] - 8U) goto LAB_140020bd9;
    }
  }
  else {
    FUN_14000af20(0x14011e3d8);
    DAT_14011e400 = 0;
    DAT_14011e558 = 0;
    plVar4 = (longlong *)FUN_1400ac9a8(0x48);
    local_88 = plVar4;
    if (plVar4 == (longlong *)0x0) {
      DAT_14011b9b0 = (longlong *)0x0;
    }
    else {
      uVar1 = (&DAT_1400df960)[DAT_14011e550];
      plVar5 = FUN_140005b00(local_78,&DAT_14011e530);
      DAT_14011b9b0 = FUN_140007180(plVar4,plVar5,uVar1,0x14011b938);
    }
    DAT_14011b9b8 = 1;
    puVar7 = &DAT_14011e530;
    if (0xf < DAT_14011e548) {
      puVar7 = DAT_14011e530;
    }
    plVar4 = FUN_140015260(local_78,0x1400e08b8,puVar7,
                           (ulonglong)(uint)(&DAT_1400df960)[DAT_14011e550]);
    puVar6 = auStack_a8;
    if (plVar4 == &DAT_14011e560) {
LAB_140020ba6:
      puVar6 = auStack_a8;
      if (local_60 < 0x10) goto LAB_140020be8;
      puVar6 = auStack_a8;
      if (0xfff < local_60 + 1) {
        local_78[0] = local_78[0] - *(longlong *)(local_78[0] + -8);
        puVar6 = auStack_a8;
        goto joined_r0x000140020bd1;
      }
    }
    else {
      if (DAT_14011e578 < 0x10) {
LAB_140020b53:
        DAT_14011e560 = *plVar4;
        _DAT_14011e568 = plVar4[1];
        DAT_14011e570 = plVar4[2];
        DAT_14011e578 = plVar4[3];
        plVar4[2] = 0;
        plVar4[3] = 0xf;
        *(undefined1 *)plVar4 = 0;
        goto LAB_140020ba6;
      }
      if ((DAT_14011e578 + 1 < 0x1000) ||
         ((DAT_14011e560 - *(longlong *)(DAT_14011e560 + -8)) - 8U < 0x20)) {
        FUN_1400ac9e4();
        goto LAB_140020b53;
      }
LAB_140020bd9:
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)(5);
      puVar6 = puVar6 + 8;
    }
  }
  *(undefined8 *)(puVar6 + -8) = 0x140020be8;
  FUN_1400ac9e4();
LAB_140020be8:
  *(undefined8 *)(puVar6 + -8) = 0x140020bf5;
  return;
}

