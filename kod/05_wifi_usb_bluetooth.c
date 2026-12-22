// WiFi agini P4'e tanitma
// Ghidra ile cozulmus, okuma amacli kod. Derlenmez.

//==== 14000d010 windows_wifi_bilgisi_al size=1786
// callers: 14002a2a0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00014000d2ff) */
/* WARNING: Removing unreachable block (ram,0x00014000d308) */
/* WARNING: Removing unreachable block (ram,0x00014000d310) */
/* WARNING: Removing unreachable block (ram,0x00014000d321) */

char * windows_wifi_bilgisi_al(char *param_1)

{
  code *pcVar1;
  int cchWideChar;
  DWORD DVar2;
  int cbMultiByte;
  ulonglong uVar3;
  undefined1 (*pauVar4) [32];
  ulonglong uVar5;
  ulonglong uVar6;
  LPSTR ******pppppppCVar7;
  char *pcVar8;
  int iVar9;
  undefined8 *puVar10;
  PWLAN_INTERFACE_INFO_LIST pMemory;
  undefined1 (*pauVar11) [32];
  longlong *plVar12;
  longlong *******ppppppplVar13;
  longlong lVar14;
  ulonglong uVar15;
  undefined **ppuVar16;
  longlong *******ppppppplVar17;
  longlong *plVar18;
  undefined1 auStackY_168 [32];
  uint local_120;
  HANDLE local_118;
  undefined1 (*local_110) [32];
  PVOID local_108;
  PWLAN_INTERFACE_INFO_LIST local_100;
  DWORD local_f8 [4];
  _WLAN_OPCODE_VALUE_TYPE local_e8 [2];
  char *local_e0;
  char *local_d8;
  undefined1 (*local_d0) [32];
  undefined8 uStack_c8;
  ulonglong local_c0;
  ulonglong local_b8;
  LPSTR ******local_b0 [2];
  longlong local_a0;
  ulonglong uStack_98;
  longlong *******local_90;
  undefined8 uStack_88;
  longlong local_80;
  ulonglong local_78;
  longlong local_70 [6];
  
  local_70[4] = DAT_140117c80 ^ (ulonglong)auStackY_168;
  param_1[0] = '\0';
  param_1[1] = '\0';
  plVar18 = (longlong *)(param_1 + 8);
  *plVar18 = 0;
  param_1[0x10] = '\0';
  param_1[0x11] = '\0';
  param_1[0x12] = '\0';
  param_1[0x13] = '\0';
  param_1[0x14] = '\0';
  param_1[0x15] = '\0';
  param_1[0x16] = '\0';
  param_1[0x17] = '\0';
  param_1[0x18] = '\0';
  param_1[0x19] = '\0';
  param_1[0x1a] = '\0';
  param_1[0x1b] = '\0';
  param_1[0x1c] = '\0';
  param_1[0x1d] = '\0';
  param_1[0x1e] = '\0';
  param_1[0x1f] = '\0';
  param_1[0x20] = '\x0f';
  param_1[0x21] = '\0';
  param_1[0x22] = '\0';
  param_1[0x23] = '\0';
  param_1[0x24] = '\0';
  param_1[0x25] = '\0';
  param_1[0x26] = '\0';
  param_1[0x27] = '\0';
  *(char *)plVar18 = '\0';
  param_1[0x28] = '\0';
  param_1[0x29] = '\0';
  param_1[0x2a] = '\0';
  param_1[0x2b] = '\0';
  param_1[0x2c] = '\0';
  param_1[0x2d] = '\0';
  param_1[0x2e] = '\0';
  param_1[0x2f] = '\0';
  param_1[0x30] = '\0';
  param_1[0x31] = '\0';
  param_1[0x32] = '\0';
  param_1[0x33] = '\0';
  param_1[0x34] = '\0';
  param_1[0x35] = '\0';
  param_1[0x36] = '\0';
  param_1[0x37] = '\0';
  param_1[0x38] = '\0';
  param_1[0x39] = '\0';
  param_1[0x3a] = '\0';
  param_1[0x3b] = '\0';
  param_1[0x3c] = '\0';
  param_1[0x3d] = '\0';
  param_1[0x3e] = '\0';
  param_1[0x3f] = '\0';
  param_1[0x40] = '\x0f';
  param_1[0x41] = '\0';
  param_1[0x42] = '\0';
  param_1[0x43] = '\0';
  param_1[0x44] = '\0';
  param_1[0x45] = '\0';
  param_1[0x46] = '\0';
  param_1[0x47] = '\0';
  param_1[0x28] = '\0';
  param_1[0x48] = '\0';
  param_1[0x49] = '\0';
  param_1[0x4a] = '\0';
  param_1[0x4b] = '\0';
  param_1[0x4c] = '\0';
  param_1[0x4d] = '\0';
  param_1[0x4e] = '\0';
  param_1[0x4f] = '\0';
  param_1[0x50] = '\0';
  param_1[0x51] = '\0';
  param_1[0x52] = '\0';
  param_1[0x53] = '\0';
  param_1[0x54] = '\0';
  param_1[0x55] = '\0';
  param_1[0x56] = '\0';
  param_1[0x57] = '\0';
  param_1[0x58] = '\0';
  param_1[0x59] = '\0';
  param_1[0x5a] = '\0';
  param_1[0x5b] = '\0';
  param_1[0x5c] = '\0';
  param_1[0x5d] = '\0';
  param_1[0x5e] = '\0';
  param_1[0x5f] = '\0';
  param_1[0x60] = '\x0f';
  param_1[0x61] = '\0';
  param_1[0x62] = '\0';
  param_1[99] = '\0';
  param_1[100] = '\0';
  param_1[0x65] = '\0';
  param_1[0x66] = '\0';
  param_1[0x67] = '\0';
  param_1[0x48] = '\0';
  plVar12 = (longlong *)(param_1 + 0x68);
  *plVar12 = 0;
  param_1[0x70] = '\0';
  param_1[0x71] = '\0';
  param_1[0x72] = '\0';
  param_1[0x73] = '\0';
  param_1[0x74] = '\0';
  param_1[0x75] = '\0';
  param_1[0x76] = '\0';
  param_1[0x77] = '\0';
  param_1[0x78] = '\0';
  param_1[0x79] = '\0';
  param_1[0x7a] = '\0';
  param_1[0x7b] = '\0';
  param_1[0x7c] = '\0';
  param_1[0x7d] = '\0';
  param_1[0x7e] = '\0';
  param_1[0x7f] = '\0';
  param_1[0x80] = '\x0f';
  param_1[0x81] = '\0';
  param_1[0x82] = '\0';
  param_1[0x83] = '\0';
  param_1[0x84] = '\0';
  param_1[0x85] = '\0';
  param_1[0x86] = '\0';
  param_1[0x87] = '\0';
  *(char *)plVar12 = '\0';
  local_118 = (HANDLE)0x0;
  local_f8[0] = 0;
  local_e0 = param_1;
  local_d8 = param_1;
  DVar2 = WlanOpenHandle(2,(PVOID)0x0,local_f8,&local_118);
  if (DVar2 == 0) {
    local_100 = (PWLAN_INTERFACE_INFO_LIST)0x0;
    DVar2 = WlanEnumInterfaces(local_118,(PVOID)0x0,&local_100);
    if (DVar2 == 0) {
      local_120 = 0;
      pMemory = local_100;
      if (local_100->dwNumberOfItems != 0) {
        do {
          if (*param_1 != '\0') break;
          if (pMemory->InterfaceInfo[local_120].isState == wlan_interface_state_connected) {
            local_108 = (PVOID)0x0;
            local_f8[1] = 0;
            DVar2 = WlanQueryInterface(local_118,&pMemory->InterfaceInfo[local_120].InterfaceGuid,
                                       wlan_intf_opcode_current_connection,(PVOID)0x0,local_f8 + 1,
                                       &local_108,local_e8);
            if (DVar2 == 0) {
              FUN_140001620(plVar18,(undefined8 *)((longlong)local_108 + 0x20c),
                            (ulonglong)*(uint *)((longlong)local_108 + 0x208));
              *param_1 = '\x01';
              local_110 = (undefined1 (*) [32])0x0;
              local_f8[3] = 4;
              local_f8[2] = 0;
              DVar2 = WlanGetProfile(local_118,&pMemory->InterfaceInfo[local_120].InterfaceGuid,
                                     (LPCWSTR)((longlong)local_108 + 8),(PVOID)0x0,
                                     (LPWSTR *)&local_110,local_f8 + 3,local_f8 + 2);
              pauVar4 = local_110;
              if ((DVar2 == 0) && (local_110 != (undefined1 (*) [32])0x0)) {
                local_70[0] = 0;
                local_70[1] = 0;
                local_70[2] = 0;
                local_70[3] = 0;
                uVar15 = FUN_1400c0f50(local_110);
                FUN_140001a20(local_70,(undefined8 *)pauVar4,uVar15);
                uStack_88 = 0;
                local_80 = 0;
                uVar15 = 7;
                local_78 = 7;
                local_90 = (longlong *******)0x0;
                uStack_c8 = 0;
                local_c0 = 0;
                local_b8 = 7;
                local_d0 = (undefined1 (*) [32])0x0;
                uVar3 = FUN_14002d170((undefined1 (*) [32])local_70,
                                      (undefined1 (*) [32])L"keyMaterial",(longlong *)&local_d0);
                if ((char)uVar3 != '\0') {
                  uVar3 = FUN_14002d170((undefined1 (*) [32])local_70,
                                        (undefined1 (*) [32])L"protected",(longlong *)&local_90);
                  uVar15 = local_78;
                  ppppppplVar17 = local_90;
                  if ((char)uVar3 != '\0') {
                    ppppppplVar13 = (longlong *******)&local_90;
                    if (7 < local_78) {
                      ppppppplVar13 = local_90;
                    }
                    if ((local_80 != 4) || (*ppppppplVar13 != DAT_1400e0390)) goto LAB_14000d2c1;
                    FUN_140001620(plVar12,(undefined8 *)&DAT_1400e03a0,0x5e);
LAB_14000d547:
                    lVar14 = local_c0 * 2;
                    pauVar4 = (undefined1 (*) [32])&local_d0;
                    if (7 < local_b8) {
                      pauVar4 = local_d0;
                    }
                    for (; lVar14 != 0; lVar14 = lVar14 + -1) {
                      (*pauVar4)[0] = 0;
                      pauVar4 = (undefined1 (*) [32])((longlong)*pauVar4 + 1);
                    }
                    goto LAB_14000d57c;
                  }
LAB_14000d2c1:
                  ppuVar16 = &PTR_u__lt__140117620;
                  do {
                    pauVar4 = (undefined1 (*) [32])*ppuVar16;
                    uVar3 = FUN_1400c0f50(pauVar4);
                    pauVar11 = (undefined1 (*) [32])&local_d0;
                    if (7 < local_b8) {
                      pauVar11 = local_d0;
                    }
                    if (uVar3 <= local_c0) {
                      if (uVar3 == 0) {
                        uVar3 = 0;
                      }
                      else {
                        lVar14 = local_c0 * 2;
                        pauVar4 = thunk_FUN_1400ab8a0(pauVar11,(undefined1 (*) [32])
                                                               (*pauVar11 + lVar14),pauVar4,uVar3);
                        if ((pauVar4 == (undefined1 (*) [32])(*pauVar11 + lVar14)) ||
                           (uVar3 = (longlong)pauVar4 - (longlong)pauVar11 >> 1,
                           uVar3 == 0xffffffffffffffff)) goto LAB_14000d3b5;
                      }
                      do {
                        uVar5 = FUN_1400c0f50((undefined1 (*) [32])*ppuVar16);
                        uVar6 = FUN_1400c0f50((undefined1 (*) [32])ppuVar16[1]);
                        FUN_140004890((longlong *)&local_d0,uVar3,uVar5,(undefined8 *)ppuVar16[1],
                                      uVar6);
                        uVar3 = FUN_140014fd0(&local_d0,(undefined1 (*) [32])*ppuVar16,uVar3 + 1);
                      } while (uVar3 != 0xffffffffffffffff);
                    }
LAB_14000d3b5:
                    param_1 = local_e0;
                    ppuVar16 = ppuVar16 + 2;
                  } while (ppuVar16 != (undefined **)&DAT_140117670);
                  cchWideChar = (int)local_c0;
                  pauVar4 = (undefined1 (*) [32])&local_d0;
                  if (7 < local_b8) {
                    pauVar4 = local_d0;
                  }
                  cbMultiByte = WideCharToMultiByte(0xfde9,0,(LPCWSTR)pauVar4,(int)local_c0,
                                                    (LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
                  iVar9 = 0;
                  if (0 < cbMultiByte) {
                    iVar9 = cbMultiByte;
                  }
                  FUN_140005f00((undefined1 (*) [32])local_b0,(longlong)iVar9,0);
                  if (0 < cbMultiByte) {
                    pppppppCVar7 = (LPSTR ******)local_b0;
                    if (0xf < uStack_98) {
                      pppppppCVar7 = local_b0[0];
                    }
                    WideCharToMultiByte(0xfde9,0,(LPCWSTR)pauVar4,cchWideChar,(LPSTR)pppppppCVar7,
                                        cbMultiByte,(LPCSTR)0x0,(LPBOOL)0x0);
                  }
                  if ((cchWideChar < 0) && (local_a0 != 0)) {
                    pppppppCVar7 = (LPSTR ******)local_b0;
                    if (0xf < uStack_98) {
                      pppppppCVar7 = local_b0[0];
                    }
                    lVar14 = local_a0 + -1;
                    if (*(char *)((longlong)pppppppCVar7 + lVar14) == '\0') {
                      pppppppCVar7 = (LPSTR ******)local_b0;
                      if (0xf < uStack_98) {
                        pppppppCVar7 = local_b0[0];
                      }
                      local_a0 = lVar14;
                      *(CHAR *)((longlong)pppppppCVar7 + lVar14) = '\0';
                    }
                  }
                  pppppppCVar7 = (LPSTR ******)(param_1 + 0x28);
                  if ((LPSTR *******)pppppppCVar7 == local_b0) {
                    if (0xf < uStack_98) {
                      if ((0xfff < uStack_98 + 1) &&
                         ((LPSTR)0x1f <
                          (LPSTR)((longlong)local_b0[0] + (-8 - (longlong)local_b0[0][-1]))))
                      goto LAB_14000d6ed;
                      FUN_1400ac9e4();
                    }
LAB_14000d53a:
                    param_1[1] = '\x01';
                    plVar12 = (longlong *)(param_1 + 0x68);
                    goto LAB_14000d547;
                  }
                  if (*(ulonglong *)(param_1 + 0x40) < 0x10) {
LAB_14000d4f6:
                    *pppppppCVar7 = (LPSTR *****)local_b0[0];
                    *(LPSTR *******)(param_1 + 0x30) = local_b0[1];
                    *(longlong *)(param_1 + 0x38) = local_a0;
                    *(ulonglong *)(param_1 + 0x40) = uStack_98;
                    goto LAB_14000d53a;
                  }
                  if ((*(ulonglong *)(param_1 + 0x40) + 1 < 0x1000) ||
                     ((ulonglong)((longlong)*pppppppCVar7 + (-8 - (longlong)(*pppppppCVar7)[-1])) <
                      0x20)) {
                    FUN_1400ac9e4();
                    goto LAB_14000d4f6;
                  }
LAB_14000d6ed:
                  pcVar1 = (code *)swi(0x29);
                  (*pcVar1)(5);
LAB_14000d6f4:
                  pcVar1 = (code *)swi(0x29);
                  (*pcVar1)(5);
LAB_14000d6fb:
                  pcVar1 = (code *)swi(0x29);
                  (*pcVar1)(5);
LAB_14000d702:
                  pcVar1 = (code *)swi(0x29);
                  (*pcVar1)(5);
                  pcVar1 = (code *)swi(3);
                  pcVar8 = (char *)(*pcVar1)();
                  return pcVar8;
                }
                FUN_140001620(plVar12,(undefined8 *)&DAT_1400e0400,0x3b);
                ppppppplVar17 = local_90;
LAB_14000d57c:
                pauVar4 = local_110;
                uVar3 = FUN_1400c0f50(local_110);
                for (lVar14 = uVar3 * 2; lVar14 != 0; lVar14 = lVar14 + -1) {
                  (*pauVar4)[0] = 0;
                  pauVar4 = (undefined1 (*) [32])(*pauVar4 + 1);
                }
                WlanFreeMemory(local_110);
                if (7 < local_b8) {
                  if ((0xfff < local_b8 * 2 + 2) &&
                     (0x1f < (ulonglong)
                             ((longlong)local_d0 +
                             (-8 - (longlong)*(undefined1 (**) [32])((longlong)local_d0[-1] + 0x18))
                             ))) goto LAB_14000d6f4;
                  FUN_1400ac9e4();
                }
                local_c0 = 0;
                local_b8 = 7;
                local_d0 = (undefined1 (*) [32])((ulonglong)local_d0 & 0xffffffffffff0000);
                if (7 < uVar15) {
                  if ((0xfff < uVar15 * 2 + 2) &&
                     (0x1f < (ulonglong)
                             ((longlong)ppppppplVar17 + (-8 - (longlong)ppppppplVar17[-1]))))
                  goto LAB_14000d6fb;
                  FUN_1400ac9e4();
                }
                if (7 < (ulonglong)local_70[3]) {
                  if ((0xfff < local_70[3] * 2 + 2U) &&
                     (0x1f < (local_70[0] - *(longlong *)(local_70[0] + -8)) - 8U))
                  goto LAB_14000d702;
                  FUN_1400ac9e4();
                }
                plVar18 = (longlong *)(param_1 + 8);
              }
              WlanFreeMemory(local_108);
            }
            pMemory = local_100;
          }
          local_120 = local_120 + 1;
        } while (local_120 < pMemory->dwNumberOfItems);
      }
      WlanFreeMemory(pMemory);
    }
    WlanCloseHandle(local_118,(PVOID)0x0);
    if (*param_1 != '\0') {
      return param_1;
    }
    if (*(longlong *)(param_1 + 0x78) != 0) {
      return param_1;
    }
    uVar15 = 0x2d;
    puVar10 = (undefined8 *)&DAT_1400e0440;
  }
  else {
    uVar15 = 0x19;
    puVar10 = (undefined8 *)&DAT_1400e0340;
  }
  FUN_140001620(plVar12,puVar10,uVar15);
  return param_1;
}

//==== 14002a2a0 arayuz_wifi_agi size=1341
// callers: 140021580 14002a7e0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void arayuz_wifi_agi(void)

{
  ulonglong *puVar1;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  undefined1 *puVar5;
  char cVar6;
  longlong *plVar7;
  ulonglong *puVar8;
  ulonglong *puVar9;
  undefined8 ***pppuVar10;
  ulonglong uVar11;
  longlong lVar12;
  ulonglong *puVar13;
  undefined8 ****ppppuVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined8 ****ppppuVar17;
  undefined8 ****ppppuVar18;
  undefined8 ****ppppuVar19;
  undefined8 uStackY_160;
  undefined1 auStackY_158 [8];
  undefined1 auStackY_150 [24];
  ulonglong local_128;
  undefined4 local_120;
  undefined8 ****local_118;
  longlong alStack_110 [2];
  ulonglong *puStack_100;
  char cStack_f8;
  char cStack_f7;
  undefined8 ****local_f0 [3];
  ulonglong local_d8;
  undefined8 ****local_d0 [2];
  longlong local_c0;
  ulonglong local_b8;
  longlong local_b0 [4];
  undefined8 ****local_90 [2];
  undefined8 ****local_80;
  ulonglong local_78;
  longlong local_68 [3];
  ulonglong *local_50;
  ulonglong local_48;
  
  local_48 = DAT_140117c80 ^ (ulonglong)auStackY_158;
  local_120 = 0;
  FUN_140090150();
  FUN_1400a1a40(&DAT_1400e22d0,(byte *)0x0);
  FUN_14005c2b0(DAT_1400e3b40,DAT_1400e3b84);
  FUN_14005d9e0(DAT_1400e3b80);
  FUN_140095e40((byte *)"##ssid",(float *)&DAT_14011e9a4,4.62428e-44,0.0,(float *)0x0,(float *)0x0);
  FUN_140090150();
  FUN_1400a1a40((byte *)"Parola:",(byte *)0x0);
  FUN_14005c2b0(DAT_1400e3b40,DAT_1400e3b84);
  FUN_14005d9e0(DAT_1400e3b80);
  ppppuVar19 = (undefined8 ****)0x400;
  ppppuVar18 = (undefined8 ****)0x41;
  FUN_140095e40((byte *)"##pass",(float *)&DAT_14011e9c5,9.10844e-44,1.43493e-42,(float *)0x0,
                (float *)0x0);
  local_128 = 0;
  puVar13 = &local_128;
  cVar6 = FUN_140091e80(&DAT_1400e22f8,puVar13);
  puVar16 = auStackY_158;
  if (cVar6 == '\0') goto LAB_14002a79e;
  windows_wifi_bilgisi_al(&cStack_f8);
  if (cStack_f8 == '\0') {
    if (0x7fffffffffffffffU - (longlong)local_80 < 0x26) {
                    /* WARNING: Subroutine does not return */
      FUN_14000b400();
    }
    ppppuVar17 = local_90;
    if (0xf < local_78) {
      ppppuVar17 = local_90[0];
    }
    local_118 = (undefined8 ****)0x0;
    alStack_110[0] = 0;
    uVar11 = (longlong)local_80 + 0x26;
    if (uVar11 < 0x10) {
      puVar8 = (ulonglong *)0xf;
      ppppuVar14 = &local_118;
LAB_14002a6a9:
      alStack_110[1] = uVar11;
      puStack_100 = puVar8;
      *ppppuVar14 = _DAT_1400e2380;
      ppppuVar14[1] = _UNK_1400e2388;
      ppppuVar14[2] = _DAT_1400e2390;
      ppppuVar14[3] = (undefined8 ***)CONCAT26((undefined2)DAT_1400e239e,_UNK_1400e2398);
      *(ulonglong *)((longlong)ppppuVar14 + 0x1e) =
           CONCAT62(DAT_1400e239e._2_6_,(undefined2)DAT_1400e239e);
      ppppuVar18 = local_80;
      FUN_1400d9a60((undefined8 *)((longlong)ppppuVar14 + 0x26),ppppuVar17,(ulonglong)local_80);
      puVar15 = auStackY_158;
      puVar16 = auStackY_158;
      *(undefined1 *)(uVar11 + (longlong)ppppuVar14) = 0;
      puVar13 = DAT_14011e578;
      puVar5 = auStackY_158;
      if ((ulonglong *)0xf < DAT_14011e578) {
        puVar13 = (ulonglong *)((longlong)DAT_14011e578 + 1);
        if ((ulonglong *)0xfff < puVar13) {
          if (0x1f < (DAT_14011e560 - *(longlong *)(DAT_14011e560 + -8)) - 8U) goto LAB_14002a71f;
          puVar13 = DAT_14011e578 + 5;
          puVar15 = auStackY_158;
        }
        goto LAB_14002a729;
      }
    }
    else {
      puVar8 = (ulonglong *)(uVar11 | 0xf);
      if (puVar8 < (ulonglong *)0x8000000000000000) {
        if (puVar8 < (ulonglong *)0x16) {
          puVar8 = (ulonglong *)0x16;
        }
        puVar1 = (ulonglong *)((longlong)puVar8 + 1);
        if (puVar1 == (ulonglong *)0x0) {
          ppppuVar14 = (undefined8 ****)0x0;
          local_118 = (undefined8 ****)0x0;
        }
        else {
          if ((ulonglong *)0xfff < puVar1) {
            puVar9 = puVar8 + 5;
            if (puVar9 <= puVar1) {
                    /* WARNING: Subroutine does not return */
              FUN_14000aee0();
            }
            goto LAB_14002a632;
          }
          ppppuVar14 = (undefined8 ****)FUN_1400ac9a8((ulonglong)puVar1);
          local_118 = ppppuVar14;
        }
        goto LAB_14002a6a9;
      }
      puVar9 = (ulonglong *)0x8000000000000027;
      puVar8 = (ulonglong *)0x7fffffffffffffff;
LAB_14002a632:
      pppuVar10 = (undefined8 ***)FUN_1400ac9a8((ulonglong)puVar9);
      puVar16 = auStackY_158;
      if (pppuVar10 != (undefined8 ***)0x0) {
        ppppuVar14 = (undefined8 ****)((longlong)pppuVar10 + 0x27U & 0xffffffffffffffe0);
        ppppuVar14[-1] = pppuVar10;
        local_118 = ppppuVar14;
        goto LAB_14002a6a9;
      }
LAB_14002a71f:
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)(5);
      puVar15 = puVar16 + 8;
LAB_14002a729:
      *(undefined8 *)(puVar15 + -8) = 0x14002a72e;
      FUN_1400ac9e4();
      puVar5 = puVar15;
    }
    puVar16 = puVar5;
    DAT_14011e560 = *(longlong *)(puVar16 + 0x40);
    _DAT_14011e568 = *(longlong *)(puVar16 + 0x48);
    DAT_14011e570 = *(longlong *)(puVar16 + 0x50);
    DAT_14011e578 = *(ulonglong **)(puVar16 + 0x58);
  }
  else {
    ppppuVar18 = local_f0;
    if (0xf < local_d8) {
      ppppuVar18 = local_f0[0];
    }
    FUN_1400b1e90(&DAT_14011e9a4,0x21,(longlong)ppppuVar18,-1);
    if (cStack_f7 == '\0') {
      puVar16 = &DAT_14011e9c5;
      for (lVar12 = 0x41; lVar12 != 0; lVar12 = lVar12 + -1) {
        *puVar16 = 0;
        puVar16 = puVar16 + 1;
      }
LAB_14002a450:
      ppppuVar19 = local_90;
      if (0xf < local_78) {
        ppppuVar19 = local_90[0];
      }
      ppppuVar18 = local_f0;
      if (0xf < local_d8) {
        ppppuVar18 = local_f0[0];
      }
      puVar13 = (ulonglong *)&DAT_1400e2348;
      plVar7 = FUN_140015260(&local_118,0x1400e2348,ppppuVar18,ppppuVar19);
      bVar4 = false;
      bVar3 = true;
    }
    else {
      ppppuVar18 = local_d0;
      if (0xf < local_b8) {
        ppppuVar18 = local_d0[0];
      }
      ppppuVar19 = (undefined8 ****)0xffffffffffffffff;
      FUN_1400b1e90(&DAT_14011e9c5,0x41,(longlong)ppppuVar18,-1);
      if (cStack_f7 == '\0') goto LAB_14002a450;
      ppppuVar18 = local_f0;
      if (0xf < local_d8) {
        ppppuVar18 = local_f0[0];
      }
      puVar13 = (ulonglong *)&DAT_1400e2320;
      plVar7 = FUN_140015260(local_68,0x1400e2320,ppppuVar18,ppppuVar19);
      bVar4 = true;
      bVar3 = false;
    }
    if (plVar7 == &DAT_14011e560) {
LAB_14002a529:
      puVar16 = auStackY_158;
      if (bVar3) {
        puVar13 = puStack_100;
        puVar16 = auStackY_158;
        if ((ulonglong *)0xf < puStack_100) {
          puVar13 = (ulonglong *)((longlong)puStack_100 + 1);
          puVar16 = auStackY_158;
          if ((ulonglong *)0xfff < puVar13) {
            if (0x1f < (ulonglong)((longlong)local_118 + (-8 - (longlong)local_118[-1])))
            goto LAB_14002a564;
            puVar13 = puStack_100 + 5;
            puVar16 = auStackY_158;
          }
          goto LAB_14002a56e;
        }
        goto LAB_14002a573;
      }
    }
    else {
      puVar13 = DAT_14011e578;
      if (DAT_14011e578 < (ulonglong *)0x10) {
LAB_14002a4de:
        DAT_14011e560 = *plVar7;
        _DAT_14011e568 = plVar7[1];
        DAT_14011e570 = plVar7[2];
        DAT_14011e578 = (ulonglong *)plVar7[3];
        plVar7[2] = 0;
        plVar7[3] = 0xf;
        *(undefined1 *)plVar7 = 0;
        goto LAB_14002a529;
      }
      puVar13 = (ulonglong *)((longlong)DAT_14011e578 + 1);
      if (puVar13 < (ulonglong *)0x1000) {
LAB_14002a4d9:
        FUN_1400ac9e4();
        goto LAB_14002a4de;
      }
      if ((DAT_14011e560 - *(longlong *)(DAT_14011e560 + -8)) - 8U < 0x20) {
        puVar13 = DAT_14011e578 + 5;
        goto LAB_14002a4d9;
      }
LAB_14002a564:
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)(5);
      puVar16 = auStackY_150;
LAB_14002a56e:
      *(undefined8 *)(puVar16 + -8) = 0x14002a573;
      FUN_1400ac9e4();
LAB_14002a573:
      *(undefined8 *)(puVar16 + 0x50) = 0;
      *(undefined8 *)(puVar16 + 0x58) = 0xf;
      puVar16[0x40] = 0;
    }
    if ((bVar4) && (puVar13 = local_50, (ulonglong *)0xf < local_50)) {
      puVar13 = (ulonglong *)((longlong)local_50 + 1);
      if (puVar13 < (ulonglong *)0x1000) {
        *(undefined8 *)(puVar16 + -8) = 0x14002a5d5;
        FUN_1400ac9e4();
      }
      else {
        if (0x1f < (local_68[0] - *(longlong *)(local_68[0] + -8)) - 8U) goto LAB_14002a71f;
        puVar13 = local_50 + 5;
        *(undefined8 *)(puVar16 + -8) = 0x14002a5c8;
        FUN_1400ac9e4();
      }
    }
  }
  if (local_c0 != 0) {
    lVar12 = local_c0;
    ppppuVar17 = local_d0;
    if (0xf < local_b8) {
      ppppuVar17 = local_d0[0];
    }
    for (; lVar12 != 0; lVar12 = lVar12 + -1) {
      *(undefined1 *)ppppuVar17 = 0;
      ppppuVar17 = (undefined8 ****)((longlong)ppppuVar17 + 1);
    }
  }
  *(undefined8 *)(puVar16 + -8) = 0x14002a782;
  FUN_14000b300((longlong *)local_90);
  *(undefined8 *)(puVar16 + -8) = 0x14002a78b;
  FUN_14000b300(local_b0);
  *(undefined8 *)(puVar16 + -8) = 0x14002a794;
  FUN_14000b300((longlong *)local_d0);
  *(undefined8 *)(puVar16 + -8) = 0x14002a79e;
  FUN_14000b300((longlong *)(puVar16 + 0x68));
LAB_14002a79e:
  *(undefined8 *)(puVar16 + -8) = 0x14002a7a5;
  uVar11 = FUN_14004f5d0(0);
  if ((char)uVar11 != '\0') {
    *(undefined8 *)(puVar16 + -8) = 0x14002a7b5;
    FUN_14005dee0(&DAT_1400e23b0,(longlong)puVar13,ppppuVar18,ppppuVar19);
  }
  *(undefined8 *)(puVar16 + -8) = 0x14002a7c1;
  return;
}

//==== 14002bf60 wifi_ayarini_gonder size=4462
// callers: 14002a7e0 14002a7e0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void wifi_ayarini_gonder(char param_1,undefined8 param_2,undefined8 *****param_3,undefined1 *param_4)

{
  code *pcVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 ********ppppppppuVar6;
  size_t sVar7;
  ulonglong uVar8;
  longlong *plVar9;
  longlong *plVar10;
  ulonglong *puVar11;
  longlong lVar12;
  undefined8 *****pppppuVar13;
  uint uVar14;
  uint uVar15;
  undefined1 *puVar16;
  ulonglong *puVar17;
  undefined1 *puVar18;
  char *_Str;
  undefined1 auVar20 [8];
  undefined8 *puVar19;
  byte *pbVar21;
  undefined1 (*pauVar22) [16];
  ulonglong *puVar23;
  undefined8 uStackY_2c0;
  undefined1 auStackY_2b8 [8];
  undefined1 auStackY_2b0 [24];
  ulonglong local_290 [3];
  uint local_278;
  byte local_274 [4];
  byte *local_270;
  undefined1 local_268 [8];
  undefined3 uStack_260;
  undefined1 auStack_25d [5];
  undefined1 *local_258;
  ulonglong uStack_250;
  undefined8 local_248;
  ulonglong auStack_240 [3];
  undefined1 local_228 [8];
  undefined8 uStack_220;
  longlong local_218;
  ulonglong uStack_210;
  undefined8 *****local_208;
  longlong lStack_200;
  ulonglong local_1f8;
  ulonglong uStack_1f0;
  undefined8 ********local_1e8;
  undefined8 uStack_1e0;
  longlong local_1d8;
  ulonglong local_1d0;
  longlong local_1c8;
  longlong lStack_1c0;
  longlong local_1b8;
  ulonglong uStack_1b0;
  ulonglong local_1a8;
  ulonglong uStack_1a0;
  ulonglong local_198;
  ulonglong uStack_190;
  ulonglong local_188 [4];
  byte local_168 [33];
  undefined1 auStack_147 [15];
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined2 local_108;
  undefined1 local_f8;
  undefined7 uStack_f7;
  undefined8 local_e8;
  ulonglong local_e0;
  undefined **local_d8;
  byte *local_d0;
  undefined ***local_a0;
  longlong local_98 [4];
  ulonglong local_78;
  
  local_78 = DAT_140117c80 ^ (ulonglong)auStackY_2b8;
  uVar14 = 0;
  local_168[0] = 0;
  local_168[1] = 0;
  local_168[2] = 0;
  local_168[3] = 0;
  local_168[4] = 0;
  local_168[5] = 0;
  local_168[6] = 0;
  local_168[7] = 0;
  local_168[8] = 0;
  local_168[9] = 0;
  local_168[10] = 0;
  local_168[0xb] = 0;
  local_168[0xc] = 0;
  local_168[0xd] = 0;
  local_168[0xe] = 0;
  local_168[0xf] = 0;
  local_168[0x10] = 0;
  local_168[0x11] = 0;
  local_168[0x12] = 0;
  local_168[0x13] = 0;
  local_168[0x14] = 0;
  local_168[0x15] = 0;
  local_168[0x16] = 0;
  local_168[0x17] = 0;
  local_168[0x18] = 0;
  local_168[0x19] = 0;
  local_168[0x1a] = 0;
  local_168[0x1b] = 0;
  local_168[0x1c] = 0;
  local_168[0x1d] = 0;
  local_168[0x1e] = 0;
  local_168[0x1f] = 0;
  stack0xfffffffffffffeb8 = 0;
  auStack_147._7_8_ = 0;
  local_138 = 0;
  uStack_130 = 0;
  local_128 = 0;
  uStack_120 = 0;
  local_118 = 0;
  uStack_110 = 0;
  local_108 = 0;
  if (param_1 == '\0') {
    FUN_1400b1e90((char *)local_168,0x21,0x14011e9a4,-1);
    param_4 = (undefined1 *)0xffffffffffffffff;
    param_3 = (undefined8 *****)&DAT_14011e9c5;
    FUN_1400b1e90(auStack_147,0x41,0x14011e9c5,-1);
  }
  lStack_200 = 0;
  local_1f8 = 0;
  uStack_1f0 = 0xf;
  local_208 = (undefined8 *****)0x0;
  uStack_1e0 = 0;
  local_1d8 = 0;
  local_1d0 = 0xf;
  local_1e8 = (undefined8 ********)0x0;
  local_270 = local_168;
  if (DAT_14011e760 == '\0') {
LAB_14002c1fe:
    puVar16 = auStackY_2b8;
    if (DAT_14011e640 != '\0') {
      iVar4 = strcmp(&DAT_14011e640,&DAT_14011e600);
      puVar16 = auStackY_2b8;
      if (iVar4 != 0) {
        paket_wifi_ayari(&local_270,(longlong *)local_268);
        local_248 = 0;
        auStack_240[0] = 0;
        auStack_240[1] = 0;
        auStack_240[2] = 0;
        sVar7 = strlen(&DAT_14011e640);
        FUN_140001920(&local_248,(undefined8 *)&DAT_14011e640,sVar7);
        param_3 = &local_1e8;
        uVar8 = FUN_14001fbb0(&local_248,(ulonglong *)local_268,(longlong *)param_3);
        puVar16 = auStackY_2b8;
        if (auStack_240[2] < 0x10) {
LAB_14002c2be:
          puVar16 = (undefined1 *)CONCAT17(local_268[7],local_268._0_7_);
          for (lVar12 = CONCAT44(auStack_25d._1_4_,CONCAT13(auStack_25d[0],uStack_260)) -
                        (longlong)CONCAT17(local_268[7],local_268._0_7_); lVar12 != 0;
              lVar12 = lVar12 + -1) {
            *puVar16 = 0;
            puVar16 = puVar16 + 1;
          }
          auStack_240[1] = 9;
          auStack_240[2] = 0xf;
          local_248._0_1_ = s_Ethernet_1400e21c0[0];
          local_248._1_1_ = s_Ethernet_1400e21c0[1];
          local_248._2_1_ = s_Ethernet_1400e21c0[2];
          local_248._3_1_ = s_Ethernet_1400e21c0[3];
          local_248._4_1_ = s_Ethernet_1400e21c0[4];
          local_248._5_1_ = s_Ethernet_1400e21c0[5];
          local_248._6_1_ = s_Ethernet_1400e21c0[6];
          local_248._7_1_ = s_Ethernet_1400e21c0[7];
          auStack_240[0] = (ulonglong)(byte)s_Ethernet_1400e21c0[8];
          param_3 = (undefined8 *****)strlen(&DAT_14011e640);
          plVar9 = FUN_140001590(&local_248,(undefined8 *)&DAT_14011e640,(ulonglong)param_3);
          puVar16 = auStackY_2b8;
          pppppuVar13 = (undefined8 *****)*plVar9;
          lVar12 = plVar9[1];
          uVar2 = plVar9[2];
          uVar3 = plVar9[3];
          plVar9[2] = 0;
          plVar9[3] = 0xf;
          *(undefined1 *)plVar9 = 0;
          uVar14 = uVar14 | 0x20000;
          if (0xf < uStack_1f0) {
            puVar16 = auStackY_2b8;
            if ((0xfff < uStack_1f0 + 1) &&
               (puVar16 = auStackY_2b8,
               0x1f < (ulonglong)((longlong)local_208 + (-8 - (longlong)local_208[-1])))) {
              pcVar1 = (code *)swi(0x29);
              (*pcVar1)(5);
              puVar16 = auStackY_2b0;
            }
            *(undefined8 *)(puVar16 + -8) = 0x14002c37b;
            FUN_1400ac9e4();
          }
          local_208 = pppppuVar13;
          lStack_200 = lVar12;
          local_1f8 = uVar2;
          uStack_1f0 = uVar3;
          if (0xf < auStack_240[2]) {
            if ((0xfff < auStack_240[2] + 1) &&
               (0x1f < (*(longlong *)(puVar16 + 0x70) -
                       *(longlong *)(*(longlong *)(puVar16 + 0x70) + -8)) - 8U)) goto LAB_14002c3b5;
            goto LAB_14002c3bf;
          }
        }
        else {
          if ((auStack_240[2] + 1 < 0x1000) ||
             ((local_248 - *(longlong *)(local_248 + -8)) - 8U < 0x20)) {
            FUN_1400ac9e4();
            goto LAB_14002c2be;
          }
LAB_14002c3b5:
          pcVar1 = (code *)swi(0x29);
          (*pcVar1)(5);
          puVar16 = puVar16 + 8;
LAB_14002c3bf:
          *(undefined8 *)(puVar16 + -8) = 0x14002c3c4;
          FUN_1400ac9e4();
        }
        *(undefined8 *)(puVar16 + -8) = 0x14002c3cf;
        FUN_140007770((longlong *)(puVar16 + 0x50));
        if ((char)uVar8 != '\0') goto LAB_14002c813;
      }
    }
    if (DAT_14011e6c0 != '\0') {
      if (auStack_147[0] == 0) {
        *(undefined8 *)(puVar16 + 0x70) = 0;
        *(undefined8 *)(puVar16 + 0x78) = 0;
        auStack_240[1] = 1;
        auStack_240[2] = 0xf;
        puVar16[0x70] = (char)DAT_1400e0708;
        puVar16[0x71] = 0;
        plVar9 = (longlong *)(puVar16 + 0x70);
        uVar15 = uVar14 | 2;
      }
      else {
        *(undefined8 *)(puVar16 + -8) = 0x14002c3fb;
        plVar9 = FUN_140021340(local_98,auStack_147,param_3,param_4);
        uVar15 = uVar14 | 1;
      }
      *(uint *)(puVar16 + 0x40) = uVar15;
      *(undefined8 *)(puVar16 + -8) = 0x14002c443;
      plVar10 = FUN_140021340((longlong *)&local_f8,local_168,param_3,param_4);
      *(undefined8 *)(puVar16 + -8) = 0x14002c457;
      plVar10 = FUN_140001090((undefined8 *)local_228,"wifihex ",(char *)plVar10);
      *(undefined8 *)(puVar16 + -8) = 0x14002c46d;
      plVar10 = FUN_140001590(plVar10,(undefined8 *)&DAT_1400e0238,1);
      local_1c8 = *plVar10;
      lStack_1c0 = plVar10[1];
      local_1b8 = plVar10[2];
      uStack_1b0 = plVar10[3];
      plVar10[2] = 0;
      plVar10[3] = 0xf;
      *(undefined1 *)plVar10 = 0;
      *(uint *)(puVar16 + 0x40) = uVar15 | 0x2000;
      *(undefined8 *)(puVar16 + -8) = 0x14002c4a5;
      FUN_140005c10((undefined8 *)(puVar16 + 0x50),(ulonglong)(byte)puVar16[0x44],&local_1c8,plVar9)
      ;
      uVar14 = uVar15 | 0x6000;
      if (0xf < uStack_1b0) {
        if ((0xfff < uStack_1b0 + 1) && (0x1f < (local_1c8 - *(longlong *)(local_1c8 + -8)) - 8U)) {
          pcVar1 = (code *)swi(0x29);
          (*pcVar1)(5);
          puVar16 = puVar16 + 8;
        }
        *(undefined8 *)(puVar16 + -8) = 0x14002c4e9;
        FUN_1400ac9e4();
      }
      if (0xf < uStack_210) {
        if ((0xfff < uStack_210 + 1) &&
           ((undefined1 *)0x1f <
            (undefined1 *)((longlong)local_228 + (-8 - *(longlong *)((longlong)local_228 + -8))))) {
          pcVar1 = (code *)swi(0x29);
          (*pcVar1)(5);
          puVar16 = puVar16 + 8;
        }
        *(undefined8 *)(puVar16 + -8) = 0x14002c52a;
        FUN_1400ac9e4();
      }
      local_218 = 0;
      uStack_210 = 0xf;
      local_228 = (undefined1  [8])((ulonglong)local_228 & 0xffffffffffffff00);
      if (0xf < local_e0) {
        if ((0xfff < local_e0 + 1) &&
           (0x1f < (CONCAT71(uStack_f7,local_f8) - *(longlong *)(CONCAT71(uStack_f7,local_f8) + -8))
                   - 8U)) {
          pcVar1 = (code *)swi(0x29);
          (*pcVar1)(5);
          puVar16 = puVar16 + 8;
        }
        *(undefined8 *)(puVar16 + -8) = 0x14002c57c;
        FUN_1400ac9e4();
      }
      local_e8 = 0;
      local_e0 = 0xf;
      local_f8 = 0;
      if (((uVar15 & 2) != 0) && (uVar14 = uVar15 & 0xfffffffd | 0x6000, 0xf < auStack_240[2])) {
        if ((0xfff < auStack_240[2] + 1) &&
           (0x1f < (*(longlong *)(puVar16 + 0x70) -
                   *(longlong *)(*(longlong *)(puVar16 + 0x70) + -8)) - 8U)) {
          pcVar1 = (code *)swi(0x29);
          (*pcVar1)(5);
          puVar16 = puVar16 + 8;
        }
        *(undefined8 *)(puVar16 + -8) = 0x14002c5da;
        FUN_1400ac9e4();
      }
      if ((uVar14 & 1) != 0) {
        uVar14 = uVar14 & 0xfffffffe;
        *(undefined8 *)(puVar16 + -8) = 0x14002c5ef;
        FUN_14000b300(local_98);
      }
      *(undefined8 *)(puVar16 + 0x70) = 0;
      *(undefined8 *)(puVar16 + 0x78) = 0;
      auStack_240[1] = 0;
      auStack_240[2] = 0;
      *(undefined8 *)(puVar16 + -8) = 0x14002c60b;
      sVar7 = strlen(&DAT_14011e6c0);
      *(undefined8 *)(puVar16 + -8) = 0x14002c61f;
      FUN_140001920((undefined8 *)(puVar16 + 0x70),(undefined8 *)&DAT_14011e6c0,sVar7);
      pauVar22 = (undefined1 (*) [16])&DAT_1400e21f8;
      if (param_1 != '\0') {
        pauVar22 = (undefined1 (*) [16])&DAT_1400e21e0;
      }
      *(undefined8 *)(puVar16 + -8) = 0x14002c648;
      uVar8 = usb_konsol_komutu(puVar16 + 0x70,(undefined8 *)(puVar16 + 0x50),pauVar22,
                            (longlong *)&local_1e8);
      if (auStack_240[2] < 0x10) {
LAB_14002c68d:
        puVar18 = puVar16 + 0x50;
        if (0xf < *(ulonglong *)(puVar16 + 0x68)) {
          puVar18 = *(undefined1 **)(puVar16 + 0x50);
        }
        for (lVar12 = *(longlong *)(puVar16 + 0x60); lVar12 != 0; lVar12 = lVar12 + -1) {
          *puVar18 = 0;
          puVar18 = puVar18 + 1;
        }
        uStack_220 = 0;
        local_218 = 4;
        uStack_210 = 0xf;
        local_228._4_4_ = 0;
        local_228._0_4_ = DAT_1400e2210;
        *(undefined8 *)(puVar16 + -8) = 0x14002c6d4;
        sVar7 = strlen(&DAT_14011e6c0);
        if (sVar7 < 0xc) {
          local_218 = sVar7 + 4;
          *(undefined8 *)(puVar16 + -8) = 0x14002c703;
          FUN_1400d9a60((undefined8 *)(local_228 + 4),(undefined8 *)&DAT_14011e6c0,sVar7);
          *(undefined1 *)(sVar7 + (longlong)(local_228 + 4)) = 0;
          plVar9 = (longlong *)local_228;
        }
        else {
          *(size_t *)(puVar16 + 0x20) = sVar7;
          *(undefined8 *)(puVar16 + -8) = 0x14002c728;
          plVar9 = (longlong *)
                   FUN_1400041a0((undefined8 *)local_228,sVar7,0,(undefined8 *)&DAT_14011e6c0,
                                 *(ulonglong *)(puVar16 + 0x20));
        }
        pppppuVar13 = (undefined8 *****)*plVar9;
        lVar12 = plVar9[1];
        uVar2 = plVar9[2];
        uVar3 = plVar9[3];
        plVar9[2] = 0;
        plVar9[3] = 0xf;
        *(undefined1 *)plVar9 = 0;
        uVar14 = uVar14 | 0x1000;
        *(uint *)(puVar16 + 0x40) = uVar14;
        if (0xf < uStack_1f0) {
          if ((0xfff < uStack_1f0 + 1) &&
             (0x1f < (ulonglong)((longlong)local_208 + (-8 - (longlong)local_208[-1])))) {
            pcVar1 = (code *)swi(0x29);
            (*pcVar1)(5);
            puVar16 = puVar16 + 8;
          }
          *(undefined8 *)(puVar16 + -8) = 0x14002c782;
          FUN_1400ac9e4();
        }
        local_208 = pppppuVar13;
        lStack_200 = lVar12;
        local_1f8 = uVar2;
        uStack_1f0 = uVar3;
        if (0xf < uStack_210) {
          if ((0xfff < uStack_210 + 1) &&
             ((undefined1 *)0x1f <
              (undefined1 *)((longlong)local_228 + (-8 - *(longlong *)((longlong)local_228 + -8)))))
          goto LAB_14002c7bb;
          goto LAB_14002c7c5;
        }
      }
      else {
        if ((auStack_240[2] + 1 < 0x1000) ||
           ((*(longlong *)(puVar16 + 0x70) - *(longlong *)(*(longlong *)(puVar16 + 0x70) + -8)) - 8U
            < 0x20)) {
          *(undefined8 *)(puVar16 + -8) = 0x14002c68d;
          FUN_1400ac9e4();
          goto LAB_14002c68d;
        }
LAB_14002c7bb:
        pcVar1 = (code *)swi(0x29);
        (*pcVar1)(5);
        puVar16 = puVar16 + 8;
LAB_14002c7c5:
        *(undefined8 *)(puVar16 + -8) = 0x14002c7ca;
        FUN_1400ac9e4();
      }
      if (0xf < *(ulonglong *)(puVar16 + 0x68)) {
        if ((0xfff < *(ulonglong *)(puVar16 + 0x68) + 1) &&
           (0x1f < (*(longlong *)(puVar16 + 0x50) -
                   *(longlong *)(*(longlong *)(puVar16 + 0x50) + -8)) - 8U)) goto LAB_14002cfe0;
        *(undefined8 *)(puVar16 + -8) = 0x14002c80a;
        FUN_1400ac9e4();
      }
      if ((char)uVar8 != '\0') goto LAB_14002c813;
    }
    if (local_1d8 == 0) {
      local_188[1] = 0;
      local_188[2] = 0;
      local_188[3] = 0xf;
      local_188[0] = 0;
      puVar11 = local_188;
      uVar14 = uVar14 | 4;
    }
    else {
      if (0x7fffffffffffffffU - local_1d8 < 2) {
                    /* WARNING: Subroutine does not return */
        *(undefined **)(puVar16 + -8) = &UNK_14002d0ce;
        FUN_14000b400();
      }
      ppppppppuVar6 = &local_1e8;
      if (0xf < local_1d0) {
        ppppppppuVar6 = local_1e8;
      }
      *(longlong *)(puVar16 + 0x30) = local_1d8;
      *(undefined8 *********)(puVar16 + 0x28) = ppppppppuVar6;
      *(undefined8 *)(puVar16 + 0x20) = 2;
      *(undefined8 *)(puVar16 + -8) = 0x14002cb94;
      FUN_140005df0((ulonglong *)(puVar16 + 0x70),(ulonglong)(byte)puVar16[0x44],&local_1e8,
                    (undefined8 *)&DAT_1400e2244,*(ulonglong *)(puVar16 + 0x20),
                    *(undefined8 *)(puVar16 + 0x28),*(ulonglong *)(puVar16 + 0x30));
      *(uint *)(puVar16 + 0x40) = uVar14 | 0x10008;
      *(undefined8 *)(puVar16 + -8) = 0x14002cbb6;
      puVar11 = (ulonglong *)
                FUN_140001590((longlong *)(puVar16 + 0x70),(undefined8 *)&DAT_1400e2150,1);
      local_1a8 = *puVar11;
      uStack_1a0 = puVar11[1];
      local_198 = puVar11[2];
      uStack_190 = puVar11[3];
      puVar11[2] = 0;
      puVar11[3] = 0xf;
      *(undefined1 *)puVar11 = 0;
      puVar11 = &local_1a8;
      uVar14 = uVar14 | 0x18018;
    }
    *(uint *)(puVar16 + 0x40) = uVar14;
    uVar8 = puVar11[2];
    if (puVar11[3] - uVar8 < 0x13) {
      *(undefined8 *)(puVar16 + 0x28) = 0x13;
      *(undefined **)(puVar16 + 0x20) = &DAT_1400e2248;
      *(undefined8 *)(puVar16 + -8) = 0x14002ccb0;
      puVar11 = (ulonglong *)
                FUN_1400046e0(puVar11,0x13,0,0,*(undefined8 **)(puVar16 + 0x20),
                              *(ulonglong *)(puVar16 + 0x28));
    }
    else {
      puVar11[2] = uVar8 + 0x13;
      if (puVar11[3] < 0x10) {
        puVar17 = puVar11;
      }
      else {
        puVar17 = (ulonglong *)*puVar11;
      }
      if (((ulonglong *)0x1400e225a < puVar17) ||
         ((char *)(uVar8 + (longlong)puVar17) < &DAT_1400e2248)) {
        puVar23 = (ulonglong *)0x13;
      }
      else if (&DAT_1400e2248 < puVar17) {
        puVar23 = puVar17 + -0x2801c449;
      }
      else {
        puVar23 = (ulonglong *)0x0;
      }
      *(undefined8 *)(puVar16 + -8) = 0x14002cc62;
      FUN_1400d9a60((undefined8 *)((longlong)puVar17 + 0x13),puVar17,uVar8 + 1);
      *(undefined8 *)(puVar16 + -8) = 0x14002cc70;
      FUN_1400d9a60(puVar17,(undefined8 *)&DAT_1400e2248,(ulonglong)puVar23);
      *(undefined8 *)(puVar16 + -8) = 0x14002cc86;
      FUN_1400d9a60((undefined8 *)((longlong)puVar17 + (longlong)puVar23),
                    (undefined8 *)((longlong)puVar23 + 0x1400e225b),0x13 - (longlong)puVar23);
    }
    *(undefined8 *)(puVar16 + 0x50) = 0;
    *(undefined8 *)(puVar16 + 0x58) = 0;
    *(undefined8 *)(puVar16 + 0x60) = 0;
    *(undefined8 *)(puVar16 + 0x68) = 0;
    uVar8 = puVar11[1];
    *(ulonglong *)(puVar16 + 0x50) = *puVar11;
    *(ulonglong *)(puVar16 + 0x58) = uVar8;
    uVar8 = puVar11[3];
    *(ulonglong *)(puVar16 + 0x60) = puVar11[2];
    *(ulonglong *)(puVar16 + 0x68) = uVar8;
    puVar11[2] = 0;
    puVar11[3] = 0xf;
    *(char *)puVar11 = '\0';
    *(uint *)(puVar16 + 0x40) = uVar14 | 0x100;
    lVar12 = *(longlong *)(puVar16 + 0x60);
    if (*(ulonglong *)(puVar16 + 0x68) - lVar12 < 0x29) {
      *(undefined8 *)(puVar16 + 0x20) = 0x29;
      *(undefined8 *)(puVar16 + -8) = 0x14002cd60;
      plVar9 = (longlong *)
               FUN_1400041a0((undefined8 *)(puVar16 + 0x50),0x29,0,(undefined8 *)&DAT_1400e2218,
                             *(ulonglong *)(puVar16 + 0x20));
    }
    else {
      *(longlong *)(puVar16 + 0x60) = lVar12 + 0x29;
      puVar18 = puVar16 + 0x50;
      if (0xf < *(ulonglong *)(puVar16 + 0x68)) {
        puVar18 = *(undefined1 **)(puVar16 + 0x50);
      }
      *(undefined8 *)(puVar16 + -8) = 0x14002cd32;
      FUN_1400d9a60((undefined8 *)(puVar18 + lVar12),(undefined8 *)&DAT_1400e2218,0x29);
      puVar18[lVar12 + 0x29] = 0;
      plVar9 = (longlong *)(puVar16 + 0x50);
    }
    local_1c8 = *plVar9;
    lStack_1c0 = plVar9[1];
    local_1b8 = plVar9[2];
    uStack_1b0 = plVar9[3];
    plVar9[2] = 0;
    plVar9[3] = 0xf;
    *(undefined1 *)plVar9 = 0;
    uVar15 = uVar14 | 0x300;
    *(uint *)(puVar16 + 0x40) = uVar15;
    *(undefined8 *)(puVar16 + -8) = 0x14002cd8b;
    gunluge_yaz(&local_1c8);
    if (0xf < uStack_1b0) {
      if ((0xfff < uStack_1b0 + 1) && (0x1f < (local_1c8 - *(longlong *)(local_1c8 + -8)) - 8U)) {
        pcVar1 = (code *)swi(0x29);
        (*pcVar1)(5);
        puVar16 = puVar16 + 8;
      }
      *(undefined8 *)(puVar16 + -8) = 0x14002cdcc;
      FUN_1400ac9e4();
    }
    if (0xf < *(ulonglong *)(puVar16 + 0x68)) {
      if ((0xfff < *(ulonglong *)(puVar16 + 0x68) + 1) &&
         (0x1f < (*(longlong *)(puVar16 + 0x50) - *(longlong *)(*(longlong *)(puVar16 + 0x50) + -8))
                 - 8U)) {
        pcVar1 = (code *)swi(0x29);
        (*pcVar1)(5);
        puVar16 = puVar16 + 8;
      }
      *(undefined8 *)(puVar16 + -8) = 0x14002ce0f;
      FUN_1400ac9e4();
    }
    *(undefined8 *)(puVar16 + 0x60) = 0;
    *(undefined8 *)(puVar16 + 0x68) = 0xf;
    puVar16[0x50] = 0;
    if ((uVar14 & 0x10) != 0) {
      uVar15 = uVar14 & 0xffffffef;
      if (0xf < uStack_190) {
        if ((0xfff < uStack_190 + 1) && (0x1f < (local_1a8 - *(longlong *)(local_1a8 - 8)) - 8)) {
          pcVar1 = (code *)swi(0x29);
          (*pcVar1)(5);
          puVar16 = puVar16 + 8;
        }
        *(undefined8 *)(puVar16 + -8) = 0x14002ce66;
        FUN_1400ac9e4();
      }
      local_198 = 0;
      uStack_190 = 0xf;
      local_1a8 = local_1a8 & 0xffffffffffffff00;
    }
    if ((uVar15 & 8) != 0) {
      uVar15 = uVar15 & 0xfffffff7;
      if (0xf < auStack_240[2]) {
        if ((0xfff < auStack_240[2] + 1) &&
           (0x1f < (*(longlong *)(puVar16 + 0x70) -
                   *(longlong *)(*(longlong *)(puVar16 + 0x70) + -8)) - 8U)) {
          pcVar1 = (code *)swi(0x29);
          (*pcVar1)(5);
          puVar16 = puVar16 + 8;
        }
        *(undefined8 *)(puVar16 + -8) = 0x14002cebb;
        FUN_1400ac9e4();
      }
      auStack_240[1] = 0;
      auStack_240[2] = 0xf;
      puVar16[0x70] = 0;
    }
    if (((uVar15 & 4) != 0) && (0xf < local_188[3])) {
      if ((0xfff < local_188[3] + 1) &&
         (0x1f < (local_188[0] - *(longlong *)(local_188[0] - 8)) - 8)) goto LAB_14002cfe0;
      *(undefined8 *)(puVar16 + -8) = 0x14002cf0a;
      FUN_1400ac9e4();
    }
    local_228 = (undefined1  [8])0x0;
    uStack_220 = 0;
    local_218 = 0;
    uStack_210 = 0;
    *(undefined8 *)(puVar16 + -8) = 0x14002cf22;
    sVar7 = strlen(auStack_147);
    *(undefined8 *)(puVar16 + -8) = 0x14002cf32;
    FUN_140001920((undefined8 *)local_228,(undefined8 *)auStack_147,sVar7);
    *(undefined8 *)(puVar16 + 0x70) = 0;
    *(undefined8 *)(puVar16 + 0x78) = 0;
    auStack_240[1] = 0;
    auStack_240[2] = 0;
    *(undefined8 *)(puVar16 + -8) = 0x14002cf4c;
    sVar7 = strlen((char *)local_168);
    *(undefined8 *)(puVar16 + -8) = 0x14002cf5d;
    FUN_140001920((undefined8 *)(puVar16 + 0x70),(undefined8 *)local_168,sVar7);
    *(undefined8 *)(puVar16 + -8) = 0x14002cf6c;
    bluetooth_wifi_gonder((undefined8 *)(puVar16 + 0x70),(undefined8 *)local_228);
    if (0xf < auStack_240[2]) {
      if ((0xfff < auStack_240[2] + 1) &&
         (0x1f < (*(longlong *)(puVar16 + 0x70) - *(longlong *)(*(longlong *)(puVar16 + 0x70) + -8))
                 - 8U)) {
        pcVar1 = (code *)swi(0x29);
        (*pcVar1)(5);
        puVar16 = puVar16 + 8;
      }
      *(undefined8 *)(puVar16 + -8) = 0x14002cfae;
      FUN_1400ac9e4();
    }
    if (0xf < uStack_210) {
      if ((0xfff < uStack_210 + 1) &&
         ((undefined1 *)0x1f <
          (undefined1 *)((longlong)local_228 + (-8 - *(longlong *)((longlong)local_228 + -8)))))
      goto LAB_14002cfe0;
      goto LAB_14002cfea;
    }
  }
  else {
    local_d8 = std::
               _Func_impl_no_alloc<<lambda_3338cad029800a8f442e7157523c6d10>,void,lp::Writer&___ptr64>
               ::vftable;
    local_d0 = local_168;
    local_a0 = &local_d8;
    paket_olustur((longlong *)local_268,0x88,(longlong)&local_d8);
    if (local_a0 != (undefined ***)0x0) {
      (*(code *)(*local_a0)[4])
                (local_a0,CONCAT71((int7)((ulonglong)&local_d8 >> 8),local_a0 != &local_d8));
    }
    uVar5 = p4_paket_gonder(DAT_14011e758,(ulonglong *)local_268);
    puVar16 = auStackY_2b8;
    lVar12 = CONCAT17(local_268[7],local_268._0_7_);
    if (lVar12 == 0) {
LAB_14002c0fb:
      auStack_25d._1_4_ = 0;
      local_258 = (undefined1 *)0xb;
      uStack_250 = 0xf;
      local_268._0_7_ = (undefined7)DAT_1400e21b0;
      stack0xfffffffffffffd9f = ram0x0001400e21b7;
      auStack_25d[0] = 0;
      ppppppppuVar6 = (undefined8 ********)strlen(&DAT_14011e600);
      if (ppppppppuVar6 < (undefined8 ********)0x5) {
        local_258 = (undefined1 *)((longlong)ppppppppuVar6 + 0xb);
        param_3 = ppppppppuVar6;
        FUN_1400d9a60((undefined8 *)auStack_25d,(undefined8 *)&DAT_14011e600,
                      (ulonglong)ppppppppuVar6);
        *(undefined1 *)((longlong)ppppppppuVar6 + (longlong)auStack_25d) = 0;
        plVar9 = (longlong *)local_268;
      }
      else {
        param_4 = &DAT_14011e600;
        param_3 = (undefined8 ********)0x0;
        plVar9 = (longlong *)
                 FUN_1400041a0((undefined8 *)local_268,(ulonglong)ppppppppuVar6,0,
                               (undefined8 *)&DAT_14011e600,(ulonglong)ppppppppuVar6);
      }
      puVar16 = auStackY_2b8;
      pppppuVar13 = (undefined8 *****)*plVar9;
      uVar8 = plVar9[2];
      uVar2 = plVar9[3];
      plVar9[2] = 0;
      plVar9[3] = 0xf;
      *(undefined1 *)plVar9 = 0;
      uVar14 = 0x60;
      local_208 = pppppuVar13;
      lStack_200 = plVar9[1];
      local_1f8 = uVar8;
      uStack_1f0 = uVar2;
      if (0xf < uStack_250) {
        if ((0xfff < uStack_250 + 1) &&
           (0x1f < (CONCAT17(local_268[7],local_268._0_7_) -
                   *(longlong *)(CONCAT17(local_268[7],local_268._0_7_) + -8)) - 8U))
        goto LAB_14002cfe0;
        FUN_1400ac9e4();
      }
      puVar16 = auStackY_2b8;
      if ((char)uVar5 == '\0') goto LAB_14002c1fe;
LAB_14002c813:
      pbVar21 = local_168;
      for (lVar12 = 0x62; lVar12 != 0; lVar12 = lVar12 + -1) {
        *pbVar21 = 0;
        pbVar21 = pbVar21 + 1;
      }
      puVar18 = &DAT_14011e9c5;
      for (lVar12 = 0x41; lVar12 != 0; lVar12 = lVar12 + -1) {
        *puVar18 = 0;
        puVar18 = puVar18 + 1;
      }
      _Str = &DAT_1400e22c0;
      if (param_1 != '\0') {
        _Str = &DAT_1400e2298;
      }
      local_228 = (undefined1  [8])0x0;
      uStack_220 = 0;
      local_218 = 0;
      uStack_210 = 0;
      *(undefined8 *)(puVar16 + -8) = 0x14002c85a;
      sVar7 = strlen(_Str);
      *(undefined8 *)(puVar16 + -8) = 0x14002c869;
      FUN_140001920((undefined8 *)local_228,(undefined8 *)_Str,sVar7);
      if (uStack_210 - local_218 < 0x10) {
        *(undefined8 *)(puVar16 + 0x20) = 0x10;
        *(undefined8 *)(puVar16 + -8) = 0x14002c8d6;
        puVar19 = (undefined8 *)
                  FUN_1400041a0((undefined8 *)local_228,0x10,0,(undefined8 *)" P4\'e iletildi (",
                                *(ulonglong *)(puVar16 + 0x20));
      }
      else {
        auVar20 = (undefined1  [8])local_228;
        if (0xf < uStack_210) {
          auVar20 = local_228;
        }
        puVar19 = (undefined8 *)((longlong)auVar20 + local_218);
        *(undefined8 *)(puVar16 + -8) = 0x14002c8ab;
        local_218 = local_218 + 0x10;
        FUN_1400d9a60(puVar19,(undefined8 *)" P4\'e iletildi (",0x10);
        *(undefined1 *)(puVar19 + 2) = 0;
        puVar19 = (undefined8 *)local_228;
      }
      *(undefined8 *)(puVar16 + 0x70) = 0;
      *(undefined8 *)(puVar16 + 0x78) = 0;
      auStack_240[1] = 0;
      auStack_240[2] = 0;
      uVar5 = puVar19[1];
      *(undefined8 *)(puVar16 + 0x70) = *puVar19;
      *(undefined8 *)(puVar16 + 0x78) = uVar5;
      auStack_240[1] = puVar19[2];
      auStack_240[2] = puVar19[3];
      puVar19[2] = 0;
      puVar19[3] = 0xf;
      *(undefined1 *)puVar19 = 0;
      pppppuVar13 = &local_208;
      if (0xf < uStack_1f0) {
        pppppuVar13 = local_208;
      }
      *(undefined8 *)(puVar16 + -8) = 0x14002c91d;
      plVar9 = FUN_140001590((longlong *)(puVar16 + 0x70),pppppuVar13,local_1f8);
      *(undefined8 *)(puVar16 + 0x50) = 0;
      *(undefined8 *)(puVar16 + 0x58) = 0;
      *(undefined8 *)(puVar16 + 0x60) = 0;
      *(undefined8 *)(puVar16 + 0x68) = 0;
      lVar12 = plVar9[1];
      *(longlong *)(puVar16 + 0x50) = *plVar9;
      *(longlong *)(puVar16 + 0x58) = lVar12;
      lVar12 = plVar9[3];
      *(longlong *)(puVar16 + 0x60) = plVar9[2];
      *(longlong *)(puVar16 + 0x68) = lVar12;
      plVar9[2] = 0;
      plVar9[3] = 0xf;
      *(undefined1 *)plVar9 = 0;
      lVar12 = *(longlong *)(puVar16 + 0x60);
      if (*(ulonglong *)(puVar16 + 0x68) - lVar12 < 0x18) {
        *(undefined8 *)(puVar16 + 0x20) = 0x18;
        *(undefined8 *)(puVar16 + -8) = 0x14002c9be;
        plVar9 = (longlong *)
                 FUN_1400041a0((undefined8 *)(puVar16 + 0x50),0x18,0,(undefined8 *)&DAT_1400e2260,
                               *(ulonglong *)(puVar16 + 0x20));
      }
      else {
        *(longlong *)(puVar16 + 0x60) = lVar12 + 0x18;
        puVar18 = puVar16 + 0x50;
        if (0xf < *(ulonglong *)(puVar16 + 0x68)) {
          puVar18 = *(undefined1 **)(puVar16 + 0x50);
        }
        *(undefined8 *)(puVar16 + -8) = 0x14002c991;
        FUN_1400d9a60((undefined8 *)(puVar18 + lVar12),(undefined8 *)&DAT_1400e2260,0x18);
        *(undefined1 *)((longlong)(puVar18 + lVar12) + 0x18) = 0;
        plVar9 = (longlong *)(puVar16 + 0x50);
      }
      local_1c8 = *plVar9;
      lStack_1c0 = plVar9[1];
      local_1b8 = plVar9[2];
      uStack_1b0 = plVar9[3];
      plVar9[2] = 0;
      plVar9[3] = 0xf;
      *(undefined1 *)plVar9 = 0;
      *(undefined8 *)(puVar16 + -8) = 0x14002c9e1;
      gunluge_yaz(&local_1c8);
      if (0xf < uStack_1b0) {
        if ((0xfff < uStack_1b0 + 1) && (0x1f < (local_1c8 - *(longlong *)(local_1c8 + -8)) - 8U)) {
          pcVar1 = (code *)swi(0x29);
          (*pcVar1)(5);
          puVar16 = puVar16 + 8;
        }
        *(undefined8 *)(puVar16 + -8) = 0x14002ca22;
        FUN_1400ac9e4();
      }
      if (0xf < *(ulonglong *)(puVar16 + 0x68)) {
        if ((0xfff < *(ulonglong *)(puVar16 + 0x68) + 1) &&
           (0x1f < (*(longlong *)(puVar16 + 0x50) -
                   *(longlong *)(*(longlong *)(puVar16 + 0x50) + -8)) - 8U)) {
          pcVar1 = (code *)swi(0x29);
          (*pcVar1)(5);
          puVar16 = puVar16 + 8;
        }
        *(undefined8 *)(puVar16 + -8) = 0x14002ca65;
        FUN_1400ac9e4();
      }
      *(undefined8 *)(puVar16 + 0x60) = 0;
      *(undefined8 *)(puVar16 + 0x68) = 0xf;
      puVar16[0x50] = 0;
      if (0xf < auStack_240[2]) {
        if ((0xfff < auStack_240[2] + 1) &&
           (0x1f < (*(longlong *)(puVar16 + 0x70) -
                   *(longlong *)(*(longlong *)(puVar16 + 0x70) + -8)) - 8U)) {
          pcVar1 = (code *)swi(0x29);
          (*pcVar1)(5);
          puVar16 = puVar16 + 8;
        }
        *(undefined8 *)(puVar16 + -8) = 0x14002cab5;
        FUN_1400ac9e4();
      }
      auStack_240[1] = 0;
      auStack_240[2] = 0xf;
      puVar16[0x70] = 0;
      if (0xf < uStack_210) {
        if ((0xfff < uStack_210 + 1) &&
           ((undefined1 *)0x1f <
            (undefined1 *)((longlong)local_228 + (-8 - *(longlong *)((longlong)local_228 + -8)))))
        goto LAB_14002cfe0;
        *(undefined8 *)(puVar16 + -8) = 0x14002caff;
        FUN_1400ac9e4();
      }
      if (param_1 == '\0') {
        *(undefined8 *)(puVar16 + -8) = 0x14002cb09;
        FUN_14000b970();
      }
      else {
        *(undefined8 *)(puVar16 + -8) = 0x14002cb13;
        ayarlari_yaz();
      }
      goto LAB_14002d00a;
    }
    if (((ulonglong)((longlong)local_258 - lVar12) < 0x1000) ||
       ((lVar12 - *(longlong *)(lVar12 + -8)) - 8U < 0x20)) {
      FUN_1400ac9e4();
      goto LAB_14002c0fb;
    }
LAB_14002cfe0:
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(5);
    puVar16 = puVar16 + 8;
LAB_14002cfea:
    *(undefined8 *)(puVar16 + -8) = 0x14002cfef;
    FUN_1400ac9e4();
  }
  pbVar21 = local_168;
  for (lVar12 = 0x62; lVar12 != 0; lVar12 = lVar12 + -1) {
    *pbVar21 = 0;
    pbVar21 = pbVar21 + 1;
  }
  puVar18 = &DAT_14011e9c5;
  for (lVar12 = 0x41; lVar12 != 0; lVar12 = lVar12 + -1) {
    *puVar18 = 0;
    puVar18 = puVar18 + 1;
  }
LAB_14002d00a:
  if (0xf < local_1d0) {
    if ((0xfff < local_1d0 + 1) &&
       (0x1f < (ulonglong)((longlong)local_1e8 + (-8 - (longlong)local_1e8[-1])))) {
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(5);
      puVar16 = puVar16 + 8;
    }
    *(undefined8 *)(puVar16 + -8) = 0x14002d04a;
    FUN_1400ac9e4();
  }
  local_1d8 = 0;
  local_1d0 = 0xf;
  local_1e8 = (undefined8 ********)((ulonglong)local_1e8 & 0xffffffffffffff00);
  if (0xf < uStack_1f0) {
    if ((0xfff < uStack_1f0 + 1) &&
       (0x1f < (ulonglong)((longlong)local_208 + (-8 - (longlong)local_208[-1])))) {
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(5);
      puVar16 = puVar16 + 8;
    }
    *(undefined8 *)(puVar16 + -8) = 0x14002d096;
    FUN_1400ac9e4();
  }
  *(undefined8 *)(puVar16 + -8) = 0x14002d0a5;
  return;
}

//==== 140009750 paket_wifi_ayari size=131
// callers: 14002bf60

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong * paket_wifi_ayari(undefined8 *param_1,longlong *param_2)

{
  undefined1 auStack_88 [40];
  longlong *local_60;
  undefined **local_58;
  undefined8 local_50;
  undefined ***local_20;
  ulonglong local_18;
  
  local_18 = DAT_140117c80 ^ (ulonglong)auStack_88;
  local_58 = std::
             _Func_impl_no_alloc<<lambda_3338cad029800a8f442e7157523c6d10>,void,lp::Writer&___ptr64>
             ::vftable;
  local_50 = *param_1;
  local_20 = &local_58;
  local_60 = param_2;
  paket_olustur(param_2,0x88,(longlong)&local_58);
  if (local_20 != (undefined ***)0x0) {
    (*(code *)(*local_20)[4])(local_20,local_20 != &local_58);
  }
  return param_2;
}

//==== 14002b620 gonderim_yolu_metni size=2362
// callers: 14002a7e0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 ***** gonderim_yolu_metni(undefined8 *****param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  code *pcVar3;
  undefined8 ****ppppuVar4;
  undefined8 ***pppuVar5;
  undefined8 ***pppuVar6;
  undefined8 ****ppppuVar7;
  undefined8 ****ppppuVar8;
  undefined8 uVar9;
  size_t sVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 ****ppppuVar13;
  undefined8 ****ppppuVar14;
  char *pcVar15;
  char *pcVar16;
  undefined1 *puVar17;
  uint uVar18;
  undefined8 uStackY_180;
  undefined1 auStackY_178 [8];
  undefined1 auStackY_170 [24];
  uint local_148 [2];
  undefined8 ****local_140;
  undefined8 ****ppppuStack_138;
  undefined8 ****local_130;
  undefined8 ****ppppuStack_128;
  undefined8 ****local_120;
  undefined8 ****ppppuStack_118;
  undefined8 ****local_110;
  undefined8 ****ppppuStack_108;
  undefined8 *****local_100;
  undefined8 ****local_f8;
  undefined8 uStack_f0;
  ulonglong local_e8;
  ulonglong uStack_e0;
  undefined8 local_d8;
  undefined1 auStack_d0 [8];
  longlong local_c8;
  ulonglong uStack_c0;
  undefined1 local_b8;
  undefined7 uStack_b7;
  undefined8 local_a8;
  ulonglong local_a0;
  undefined8 ****local_98;
  undefined8 ***pppuStack_90;
  undefined8 ***local_88;
  undefined8 ***pppuStack_80;
  ulonglong local_78;
  
  puVar17 = auStackY_178;
  local_78 = DAT_140117c80 ^ (ulonglong)auStackY_178;
  *param_1 = (undefined8 ****)0x0;
  param_1[1] = (undefined8 ****)0x0;
  param_1[2] = (undefined8 ****)0x0;
  param_1[3] = (undefined8 ****)0xf;
  *(undefined1 *)param_1 = 0;
  uVar18 = 1;
  local_100 = param_1;
  if (DAT_14011e760 == '\0') {
    if (DAT_14011e640 != '\0') {
      local_c8 = 10;
      uStack_c0 = 0xf;
      local_d8 = (char *)s_Ethernet___1400e2170._0_8_;
      auStack_d0._2_6_ = 0;
      auStack_d0[0] = s_Ethernet___1400e2170[8];
      auStack_d0[1] = s_Ethernet___1400e2170[9];
      sVar10 = strlen(&DAT_14011e640);
      if (sVar10 < 6) {
        local_c8 = sVar10 + 10;
        FUN_1400d9a60((undefined8 *)(auStack_d0 + 2),(undefined8 *)&DAT_14011e640,sVar10);
        *(undefined1 *)(sVar10 + (longlong)(auStack_d0 + 2)) = 0;
        puVar11 = &local_d8;
      }
      else {
        puVar11 = (undefined8 *)
                  FUN_1400041a0(&local_d8,sVar10,0,(undefined8 *)&DAT_14011e640,sVar10);
      }
      local_f8 = (undefined8 ****)0x0;
      uStack_f0 = 0;
      local_e8 = 0;
      uStack_e0 = 0;
      local_f8 = (undefined8 ****)*puVar11;
      uStack_f0 = puVar11[1];
      uVar2 = puVar11[2];
      uStack_e0 = puVar11[3];
      puVar11[2] = 0;
      puVar11[3] = 0xf;
      *(undefined1 *)puVar11 = 0;
      if (uStack_e0 == uVar2) {
        local_e8 = uVar2;
        ppppuVar13 = (undefined8 ****)FUN_1400041a0(&local_f8,1,0,(undefined8 *)&DAT_1400e2150,1);
      }
      else {
        local_e8 = uVar2 + 1;
        ppppuVar13 = &local_f8;
        if (0xf < uStack_e0) {
          ppppuVar13 = local_f8;
        }
        *(char *)((longlong)ppppuVar13 + uVar2) = (char)DAT_1400e2150;
        *(undefined1 *)((longlong)ppppuVar13 + uVar2 + 1) = 0;
        ppppuVar13 = &local_f8;
      }
      ppppuVar4 = (undefined8 ****)*ppppuVar13;
      ppppuVar7 = (undefined8 ****)ppppuVar13[1];
      ppppuVar8 = (undefined8 ****)ppppuVar13[2];
      ppppuVar14 = (undefined8 ****)ppppuVar13[3];
      ppppuVar13[2] = (undefined8 ***)0x0;
      ppppuVar13[3] = (undefined8 ***)0xf;
      *(undefined1 *)ppppuVar13 = 0;
      uVar18 = 0x61;
      local_120 = ppppuVar4;
      ppppuStack_118 = ppppuVar7;
      local_110 = ppppuVar8;
      ppppuStack_108 = ppppuVar14;
      if (param_1 == &local_120) {
LAB_14002ba89:
        puVar17 = auStackY_178;
        if ((undefined8 ****)0xf < ppppuVar14) {
          puVar17 = auStackY_178;
          if ((0xfff < (longlong)ppppuVar14 + 1U) &&
             (puVar17 = auStackY_178,
             0x1f < (ulonglong)((longlong)local_120 + (-8 - (longlong)local_120[-1]))))
          goto LAB_14002bab7;
          goto LAB_14002bac1;
        }
      }
      else {
        if (param_1[3] < (undefined8 ****)0x10) {
LAB_14002ba70:
          *(undefined1 *)param_1 = 0;
          *param_1 = ppppuVar4;
          param_1[1] = ppppuVar7;
          param_1[2] = ppppuVar8;
          param_1[3] = ppppuVar14;
          ppppuVar14 = (undefined8 ****)0xf;
          local_120 = (undefined8 ****)((ulonglong)local_120 & 0xffffffffffffff00);
          goto LAB_14002ba89;
        }
        if (((longlong)param_1[3] + 1U < 0x1000) ||
           ((ulonglong)((longlong)*param_1 + (-8 - (longlong)(*param_1)[-1])) < 0x20)) {
          FUN_1400ac9e4();
          goto LAB_14002ba70;
        }
LAB_14002bab7:
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        puVar17 = auStackY_170;
LAB_14002bac1:
        *(undefined8 *)(puVar17 + -8) = 0x14002bac6;
        FUN_1400ac9e4();
      }
      if (0xf < uStack_e0) {
        if ((0xfff < uStack_e0 + 1) &&
           (0x1f < (ulonglong)((longlong)local_f8 + (-8 - (longlong)local_f8[-1])))) {
          pcVar3 = (code *)swi(0x29);
          (*pcVar3)(5);
          puVar17 = puVar17 + 8;
        }
        *(undefined8 *)(puVar17 + -8) = 0x14002bb07;
        FUN_1400ac9e4();
      }
      goto LAB_14002bb13;
    }
LAB_14002bb50:
    pcVar16 = ", olmazsa ";
    if (DAT_14011e6c0 != '\0') {
      auStack_d0 = (undefined1  [8])0x0;
      local_c8 = 5;
      uStack_c0 = 0xf;
      local_d8 = (char *)(ulonglong)CONCAT14(DAT_1400e2180,DAT_1400e217c);
      pcVar15 = ", olmazsa ";
      if (param_1[2] == (undefined8 ****)0x0) {
        pcVar15 = "";
      }
      *(undefined8 *)(puVar17 + -8) = 0x14002bbae;
      puVar11 = FUN_140001090((undefined8 *)&local_b8,pcVar15,(char *)&local_d8);
      *(undefined8 *)(puVar17 + -8) = 0x14002bbbd;
      sVar10 = strlen(&DAT_14011e6c0);
      lVar1 = puVar11[2];
      if ((ulonglong)(puVar11[3] - lVar1) < sVar10) {
        *(size_t *)(puVar17 + 0x20) = sVar10;
        *(undefined8 *)(puVar17 + -8) = 0x14002bc27;
        puVar11 = (undefined8 *)
                  FUN_1400041a0(puVar11,sVar10,0,(undefined8 *)&DAT_14011e6c0,
                                *(ulonglong *)(puVar17 + 0x20));
      }
      else {
        puVar11[2] = lVar1 + sVar10;
        if ((ulonglong)puVar11[3] < 0x10) {
          puVar12 = puVar11;
        }
        else {
          puVar12 = (undefined8 *)*puVar11;
        }
        *(undefined8 *)(puVar17 + -8) = 0x14002bbff;
        FUN_1400d9a60((undefined8 *)((longlong)puVar12 + lVar1),(undefined8 *)&DAT_14011e6c0,sVar10)
        ;
        *(undefined1 *)((longlong)puVar12 + lVar1 + sVar10) = 0;
      }
      local_f8 = (undefined8 ****)*puVar11;
      uStack_f0 = puVar11[1];
      uVar2 = puVar11[2];
      uStack_e0 = puVar11[3];
      local_e8 = uVar2;
      puVar11[2] = 0;
      puVar11[3] = 0xf;
      *(undefined1 *)puVar11 = 0;
      *(uint *)(puVar17 + 0x30) = uVar18 | 8;
      if (uStack_e0 == uVar2) {
        *(undefined8 *)(puVar17 + 0x20) = 1;
        *(undefined8 *)(puVar17 + -8) = 0x14002bcbc;
        ppppuVar13 = (undefined8 ****)
                     FUN_1400041a0(&local_f8,1,0,(undefined8 *)&DAT_1400e2150,
                                   *(ulonglong *)(puVar17 + 0x20));
      }
      else {
        local_e8 = uVar2 + 1;
        ppppuVar13 = &local_f8;
        if (0xf < uStack_e0) {
          ppppuVar13 = local_f8;
        }
        *(char *)((longlong)ppppuVar13 + uVar2) = (char)DAT_1400e2150;
        *(undefined1 *)((longlong)ppppuVar13 + uVar2 + 1) = 0;
        ppppuVar13 = &local_f8;
      }
      ppppuVar4 = (undefined8 ****)*ppppuVar13;
      local_98 = ppppuVar4;
      pppuStack_90 = ppppuVar13[1];
      pppuVar5 = ppppuVar13[2];
      pppuVar6 = ppppuVar13[3];
      local_88 = pppuVar5;
      pppuStack_80 = pppuVar6;
      ppppuVar13[2] = (undefined8 ***)0x0;
      ppppuVar13[3] = (undefined8 ***)0xf;
      *(undefined1 *)ppppuVar13 = 0;
      *(uint *)(puVar17 + 0x30) = uVar18 | 0x18;
      ppppuVar13 = &local_98;
      if ((undefined8 ***)0xf < pppuVar6) {
        ppppuVar13 = ppppuVar4;
      }
      *(undefined8 *)(puVar17 + -8) = 0x14002bd07;
      FUN_140001590((longlong *)param_1,ppppuVar13,(ulonglong)pppuVar5);
      if ((undefined8 ***)0xf < pppuStack_80) {
        if ((0xfff < (longlong)pppuStack_80 + 1U) &&
           (0x1f < (ulonglong)((longlong)local_98 + (-8 - (longlong)local_98[-1])))) {
          pcVar3 = (code *)swi(0x29);
          (*pcVar3)(5);
          puVar17 = puVar17 + 8;
        }
        *(undefined8 *)(puVar17 + -8) = 0x14002bd48;
        FUN_1400ac9e4();
      }
      if (0xf < uStack_e0) {
        if ((0xfff < uStack_e0 + 1) &&
           (0x1f < (ulonglong)((longlong)local_f8 + (-8 - (longlong)local_f8[-1])))) {
          pcVar3 = (code *)swi(0x29);
          (*pcVar3)(5);
          puVar17 = puVar17 + 8;
        }
        *(undefined8 *)(puVar17 + -8) = 0x14002bd89;
        FUN_1400ac9e4();
      }
      local_e8 = 0;
      uStack_e0 = 0xf;
      local_f8 = (undefined8 ****)((ulonglong)local_f8 & 0xffffffffffffff00);
      if (0xf < local_a0) {
        if ((0xfff < local_a0 + 1) &&
           (0x1f < (CONCAT71(uStack_b7,local_b8) - *(longlong *)(CONCAT71(uStack_b7,local_b8) + -8))
                   - 8U)) {
          pcVar3 = (code *)swi(0x29);
          (*pcVar3)(5);
          puVar17 = puVar17 + 8;
        }
        *(undefined8 *)(puVar17 + -8) = 0x14002bdd5;
        FUN_1400ac9e4();
      }
      local_a8 = 0;
      local_a0 = 0xf;
      local_b8 = 0;
      if (0xf < uStack_c0) {
        if ((0xfff < uStack_c0 + 1) &&
           ((char *)0x1f < local_d8 + (-8 - *(longlong *)(local_d8 + -8)))) goto LAB_14002bf18;
        *(undefined8 *)(puVar17 + -8) = 0x14002be1e;
        FUN_1400ac9e4();
      }
    }
    local_d8 = (char *)0x0;
    auStack_d0 = (undefined1  [8])0x0;
    local_c8 = 0;
    uStack_c0 = 0;
    *(undefined8 *)(puVar17 + -8) = 0x14002be37;
    local_d8 = (char *)FUN_1400ac9a8(0x20);
    uVar9 = s_Bluetooth__Pincap__1400e2198._8_8_;
    local_c8 = 0x12;
    uStack_c0 = 0x1f;
    *(undefined8 *)local_d8 = s_Bluetooth__Pincap__1400e2198._0_8_;
    *(undefined8 *)(local_d8 + 8) = uVar9;
    *(undefined2 *)(local_d8 + 0x10) = s_Bluetooth__Pincap__1400e2198._16_2_;
    local_d8[0x12] = '\0';
    if (param_1[2] == (undefined8 ****)0x0) {
      pcVar16 = "";
    }
    *(undefined8 *)(puVar17 + -8) = 0x14002be80;
    puVar11 = FUN_140001090((undefined8 *)&local_b8,pcVar16,(char *)&local_d8);
    uVar2 = puVar11[2];
    if (0xf < (ulonglong)puVar11[3]) {
      puVar11 = (undefined8 *)*puVar11;
    }
    *(undefined8 *)(puVar17 + -8) = 0x14002be9a;
    FUN_140001590((longlong *)param_1,puVar11,uVar2);
    if (0xf < local_a0) {
      if ((0xfff < local_a0 + 1) &&
         (0x1f < (CONCAT71(uStack_b7,local_b8) - *(longlong *)(CONCAT71(uStack_b7,local_b8) + -8)) -
                 8U)) {
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        puVar17 = puVar17 + 8;
      }
      *(undefined8 *)(puVar17 + -8) = 0x14002bedb;
      FUN_1400ac9e4();
    }
    local_a8 = 0;
    local_a0 = 0xf;
    local_b8 = 0;
    if (uStack_c0 < 0x10) goto LAB_14002bf27;
    if ((0xfff < uStack_c0 + 1) && ((char *)0x1f < local_d8 + (-8 - *(longlong *)(local_d8 + -8))))
    goto LAB_14002bf18;
  }
  else {
    local_d8 = (char *)0x0;
    auStack_d0 = (undefined1  [8])0x0;
    local_c8 = 0;
    uStack_c0 = 0;
    local_d8 = (char *)FUN_1400ac9a8(0x20);
    local_c8 = 0x15;
    uStack_c0 = 0x1f;
    uVar9 = CONCAT35((undefined3)DAT_1400e2165,_UNK_1400e2160);
    *(undefined8 *)local_d8 = _DAT_1400e2158;
    *(undefined8 *)(local_d8 + 8) = uVar9;
    *(ulonglong *)(local_d8 + 0xd) = CONCAT53(DAT_1400e2165._3_5_,(undefined3)DAT_1400e2165);
    local_d8[0x15] = '\0';
    sVar10 = strlen(&DAT_14011e600);
    if (uStack_c0 - local_c8 < sVar10) {
      puVar11 = (undefined8 *)FUN_1400041a0(&local_d8,sVar10,0,(undefined8 *)&DAT_14011e600,sVar10);
    }
    else {
      pcVar16 = (char *)&local_d8;
      if (0xf < uStack_c0) {
        pcVar16 = local_d8;
      }
      pcVar16 = pcVar16 + local_c8;
      local_c8 = local_c8 + sVar10;
      FUN_1400d9a60((undefined8 *)pcVar16,(undefined8 *)&DAT_14011e600,sVar10);
      pcVar16[sVar10] = '\0';
      puVar11 = &local_d8;
    }
    local_f8 = (undefined8 ****)0x0;
    uStack_f0 = 0;
    local_e8 = 0;
    uStack_e0 = 0;
    local_f8 = (undefined8 ****)*puVar11;
    uStack_f0 = puVar11[1];
    uVar2 = puVar11[2];
    uStack_e0 = puVar11[3];
    puVar11[2] = 0;
    puVar11[3] = 0xf;
    *(undefined1 *)puVar11 = 0;
    if (uStack_e0 == uVar2) {
      local_e8 = uVar2;
      ppppuVar13 = (undefined8 ****)FUN_1400041a0(&local_f8,1,0,(undefined8 *)&DAT_1400e2150,1);
    }
    else {
      local_e8 = uVar2 + 1;
      ppppuVar13 = &local_f8;
      if (0xf < uStack_e0) {
        ppppuVar13 = local_f8;
      }
      *(char *)((longlong)ppppuVar13 + uVar2) = (char)DAT_1400e2150;
      *(undefined1 *)((longlong)ppppuVar13 + uVar2 + 1) = 0;
      ppppuVar13 = &local_f8;
    }
    ppppuVar4 = (undefined8 ****)*ppppuVar13;
    ppppuVar7 = (undefined8 ****)ppppuVar13[1];
    ppppuVar8 = (undefined8 ****)ppppuVar13[2];
    ppppuVar14 = (undefined8 ****)ppppuVar13[3];
    ppppuVar13[2] = (undefined8 ***)0x0;
    ppppuVar13[3] = (undefined8 ***)0xf;
    *(undefined1 *)ppppuVar13 = 0;
    uVar18 = 7;
    local_140 = ppppuVar4;
    ppppuStack_138 = ppppuVar7;
    local_130 = ppppuVar8;
    ppppuStack_128 = ppppuVar14;
    if (param_1 == &local_140) {
LAB_14002b852:
      puVar17 = auStackY_178;
      if ((undefined8 ****)0xf < ppppuVar14) {
        puVar17 = auStackY_178;
        if ((0xfff < (longlong)ppppuVar14 + 1U) &&
           (puVar17 = auStackY_178,
           0x1f < (ulonglong)((longlong)local_140 + (-8 - (longlong)local_140[-1]))))
        goto LAB_14002b880;
        goto LAB_14002b88a;
      }
    }
    else {
      if (param_1[3] < (undefined8 ****)0x10) {
LAB_14002b839:
        *(undefined1 *)param_1 = 0;
        *param_1 = ppppuVar4;
        param_1[1] = ppppuVar7;
        param_1[2] = ppppuVar8;
        param_1[3] = ppppuVar14;
        ppppuVar14 = (undefined8 ****)0xf;
        local_140 = (undefined8 ****)((ulonglong)local_140 & 0xffffffffffffff00);
        goto LAB_14002b852;
      }
      if (((longlong)param_1[3] + 1U < 0x1000) ||
         ((ulonglong)((longlong)*param_1 + (-8 - (longlong)(*param_1)[-1])) < 0x20)) {
        FUN_1400ac9e4();
        goto LAB_14002b839;
      }
LAB_14002b880:
      pcVar3 = (code *)swi(0x29);
      (*pcVar3)(5);
      puVar17 = auStackY_170;
LAB_14002b88a:
      *(undefined8 *)(puVar17 + -8) = 0x14002b88f;
      FUN_1400ac9e4();
    }
    if (0xf < uStack_e0) {
      if ((0xfff < uStack_e0 + 1) &&
         (0x1f < (ulonglong)((longlong)local_f8 + (-8 - (longlong)local_f8[-1])))) {
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        puVar17 = puVar17 + 8;
      }
      *(undefined8 *)(puVar17 + -8) = 0x14002b8d0;
      FUN_1400ac9e4();
    }
LAB_14002bb13:
    uStack_e0 = 0xf;
    local_e8 = 0;
    local_f8 = (undefined8 ****)((ulonglong)local_f8 & 0xffffffffffffff00);
    if (uStack_c0 < 0x10) goto LAB_14002bb50;
    if ((uStack_c0 + 1 < 0x1000) || (local_d8 + (-8 - *(longlong *)(local_d8 + -8)) < (char *)0x20))
    {
      *(undefined8 *)(puVar17 + -8) = 0x14002bb50;
      FUN_1400ac9e4();
      goto LAB_14002bb50;
    }
LAB_14002bf18:
    pcVar3 = (code *)swi(0x29);
    (*pcVar3)(5);
    puVar17 = puVar17 + 8;
  }
  *(undefined8 *)(puVar17 + -8) = 0x14002bf27;
  FUN_1400ac9e4();
LAB_14002bf27:
  *(undefined8 *)(puVar17 + -8) = 0x14002bf36;
  return param_1;
}

//==== 140016d00 usb_konsol_komutu size=2221
// callers: 14002bf60

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong usb_konsol_komutu(LPCSTR param_1,undefined8 *param_2,undefined1 (*param_3) [16],
                       longlong *param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined1 (*pauVar3) [32];
  code *pcVar4;
  double dVar5;
  bool bVar6;
  bool bVar7;
  double dVar8;
  undefined1 (*_Str) [16];
  DWORD DVar9;
  BOOL BVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  undefined8 **ppuVar13;
  undefined8 *puVar14;
  longlong *plVar15;
  size_t sVar16;
  undefined1 (*pauVar17) [32];
  ulonglong uVar18;
  ulonglong uVar19;
  undefined1 (*pauVar20) [32];
  undefined8 ****ppppuVar21;
  undefined1 *puVar22;
  undefined8 ***pppuVar23;
  ulonglong uVar24;
  int iVar25;
  HANDLE hFile;
  undefined8 uStackY_370;
  undefined1 auStackY_368 [8];
  undefined1 auStackY_360 [24];
  DWORD local_338 [2];
  LPCSTR local_330;
  undefined4 local_328;
  HANDLE local_320;
  int local_318;
  undefined1 (*local_310) [16];
  longlong *local_308;
  longlong local_300;
  undefined1 local_2f8 [16];
  ulonglong local_2e8;
  ulonglong uStack_2e0;
  undefined1 (*local_2d8) [32];
  undefined8 uStack_2d0;
  ulonglong local_2c8;
  ulonglong local_2c0;
  undefined8 ****local_2b8;
  undefined8 uStack_2b0;
  ulonglong local_2a8;
  ulonglong uStack_2a0;
  undefined8 ****local_298;
  undefined8 uStack_290;
  ulonglong local_288;
  ulonglong local_280;
  undefined8 local_278 [64];
  ulonglong local_78;
  
  local_78 = DAT_140117c80 ^ (ulonglong)auStackY_368;
  pppuVar23 = (undefined8 ***)0x0;
  local_328 = 0;
  local_320 = (HANDLE)0xffffffffffffffff;
  local_318 = -1;
  local_330 = param_1;
  local_310 = param_3;
  local_308 = param_4;
  uVar11 = seri_port_ac(&local_320,param_1,0x1c200,param_4);
  puVar22 = auStackY_368;
  if ((char)uVar11 == '\0') {
    uVar19 = 0;
    hFile = local_320;
    goto LAB_14001754a;
  }
  Sleep(0x96);
  hFile = local_320;
  PurgeComm(local_320,10);
  uVar24 = param_2[2];
  if (uVar24 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_14000b400();
  }
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  local_2f8._0_8_ = (undefined8 ***)0x0;
  local_2f8._8_4_ = 0;
  local_2f8._12_4_ = 0;
  local_2e8 = 0;
  uStack_2e0 = 0;
  uVar1 = uVar24 + 1;
  uVar12 = 0x8000000000000027;
  if (uVar1 < 0x10) {
    uVar19 = 0xf;
    pppuVar23 = (undefined8 ***)local_2f8;
LAB_140016e64:
    local_2e8 = uVar1;
    uStack_2e0 = uVar19;
    *(char *)pppuVar23 = (char)DAT_1400e2044;
    FUN_1400d9a60((undefined8 *)((longlong)pppuVar23 + 1),param_2,uVar24);
    *(undefined1 *)(uVar1 + (longlong)pppuVar23) = 0;
    uVar24 = local_2e8;
    if (uStack_2e0 == local_2e8) {
      puVar14 = (undefined8 *)
                FUN_1400041a0((undefined8 *)local_2f8,1,0,(undefined8 *)&DAT_1400e2044,1);
    }
    else {
      local_2e8 = local_2e8 + 1;
      pppuVar23 = (undefined8 ***)local_2f8;
      if (0xf < uStack_2e0) {
        pppuVar23 = (undefined8 ***)local_2f8._0_8_;
      }
      *(char *)((longlong)pppuVar23 + uVar24) = (char)DAT_1400e2044;
      *(undefined1 *)((longlong)pppuVar23 + uVar24 + 1) = 0;
      puVar14 = (undefined8 *)local_2f8;
    }
    puVar22 = auStackY_368;
    local_2b8 = (undefined8 ****)0x0;
    uStack_2b0 = 0;
    uVar24 = 0;
    local_2a8 = 0;
    uStack_2a0 = 0;
    local_2b8 = (undefined8 ****)*puVar14;
    uStack_2b0 = puVar14[1];
    local_2a8 = puVar14[2];
    uStack_2a0 = puVar14[3];
    puVar14[2] = 0;
    puVar14[3] = 0xf;
    *(undefined1 *)puVar14 = 0;
    local_328 = 0xc;
    if (uStack_2e0 < 0x10) {
LAB_140016f5d:
      local_2e8 = 0;
      uStack_2e0 = 0xf;
      local_2f8._0_8_ = local_2f8._0_8_ & 0xffffffffffffff00;
      DVar9 = (DWORD)local_2a8;
      ppppuVar21 = &local_2b8;
      if (0xf < uStack_2a0) {
        ppppuVar21 = local_2b8;
      }
      local_338[0] = 0;
      BVar10 = WriteFile(hFile,ppppuVar21,(DWORD)local_2a8,local_338,(LPOVERLAPPED)0x0);
      if ((BVar10 != 0) && (local_338[0] == DVar9)) {
        uStack_2d0 = 0;
        local_2c8 = 0;
        local_2c0 = 0xf;
        local_2d8 = (undefined1 (*) [32])0x0;
        plVar15 = FUN_140016740(&local_300);
        dVar8 = DAT_1400e3b00;
        dVar5 = (double)*plVar15 / DAT_1400e3b00 + DAT_1400e3a60;
        plVar15 = FUN_140016740(&local_300);
        _Str = local_310;
        puVar22 = auStackY_368;
        if ((double)*plVar15 / dVar8 < dVar5) {
          iVar25 = local_318;
          do {
            sVar16 = strlen((char *)_Str);
            pauVar20 = (undefined1 (*) [32])&local_2d8;
            if (0xf < local_2c0) {
              pauVar20 = local_2d8;
            }
            if ((sVar16 <= local_2c8) &&
               ((sVar16 == 0 ||
                ((pauVar3 = (undefined1 (*) [32])(*pauVar20 + local_2c8),
                 pauVar17 = thunk_FUN_1400ab6b0(pauVar20,pauVar3,_Str,sVar16), pauVar17 != pauVar3
                 && ((longlong)pauVar17 - (longlong)pauVar20 != -1)))))) break;
            if (iVar25 != 200) {
              local_2f8._8_4_ = 200;
              local_2f8._12_4_ = 0;
              local_2f8._0_8_ = (undefined8 ***)0xffffffffffffffff;
              local_2e8 = CONCAT44(local_2e8._4_4_,500);
              SetCommTimeouts(hFile,(LPCOMMTIMEOUTS)local_2f8);
              iVar25 = 200;
              local_318 = 200;
            }
            local_338[0] = 0;
            BVar10 = ReadFile(hFile,local_278,0x200,local_338,(LPOVERLAPPED)0x0);
            if ((BVar10 != 0) && (uVar19 = (ulonglong)(int)local_338[0], 0 < (int)local_338[0])) {
              if (local_2c0 - local_2c8 < uVar19) {
                FUN_1400041a0(&local_2d8,uVar19,0,local_278,uVar19);
              }
              else {
                pauVar20 = (undefined1 (*) [32])&local_2d8;
                if (0xf < local_2c0) {
                  pauVar20 = local_2d8;
                }
                puVar14 = (undefined8 *)((longlong)*pauVar20 + local_2c8);
                local_2c8 = uVar19 + local_2c8;
                FUN_1400d9a60(puVar14,local_278,uVar19);
                *(undefined1 *)((longlong)puVar14 + uVar19) = 0;
              }
            }
            plVar15 = FUN_140016740(&local_300);
          } while ((double)*plVar15 / dVar8 < dVar5);
        }
        if (hFile != (HANDLE)0xffffffffffffffff) {
          CloseHandle(hFile);
        }
        hFile = (HANDLE)0xffffffffffffffff;
        local_320 = (HANDLE)0xffffffffffffffff;
        sVar16 = strlen((char *)_Str);
        pauVar20 = (undefined1 (*) [32])&local_2d8;
        if (0xf < local_2c0) {
          pauVar20 = local_2d8;
        }
        if ((local_2c8 < sVar16) ||
           ((sVar16 != 0 &&
            ((pauVar3 = (undefined1 (*) [32])(*pauVar20 + local_2c8),
             pauVar17 = thunk_FUN_1400ab6b0(pauVar20,pauVar3,_Str,sVar16), pauVar17 == pauVar3 ||
             ((longlong)pauVar17 - (longlong)pauVar20 == -1)))))) {
          uVar19 = *(ulonglong *)(local_330 + 0x10);
          if (local_2c8 == 0) {
            if (0x7fffffffffffffff - uVar19 < 0x22) {
                    /* WARNING: Subroutine does not return */
              FUN_14000b400();
            }
            if (0xf < *(ulonglong *)(local_330 + 0x18)) {
              local_330 = *(LPCSTR *)local_330;
            }
            local_2f8._0_8_ = (undefined8 ***)0x0;
            local_2f8._8_4_ = 0;
            local_2f8._12_4_ = 0;
            local_2e8 = 0;
            uStack_2e0 = 0;
            uVar1 = uVar19 + 0x22;
            if (uVar1 < 0x10) {
              uVar12 = 0xf;
              pppuVar23 = (undefined8 ***)local_2f8;
LAB_140017298:
              local_2e8 = uVar1;
              uStack_2e0 = uVar12;
              FUN_1400d9a60(pppuVar23,(undefined8 *)local_330,uVar19);
              *(undefined8 *)((longlong)pppuVar23 + uVar19) = _DAT_1400e2060;
              ((undefined8 *)((longlong)pppuVar23 + uVar19))[1] = _UNK_1400e2068;
              puVar14 = (undefined8 *)((longlong)pppuVar23 + uVar19 + 0x10);
              *puVar14 = _DAT_1400e2070;
              puVar14[1] = s_n_portu_mu___1400e2076._2_8_;
              *(undefined2 *)((longlong)pppuVar23 + uVar19 + 0x20) = s_n_portu_mu___1400e2076._10_2_
              ;
              *(undefined1 *)(uVar1 + (longlong)pppuVar23) = 0;
              ppppuVar21 = (undefined8 ****)local_2f8;
              bVar7 = true;
              bVar6 = false;
              goto LAB_1400173de;
            }
            uVar12 = uVar1 | 0xf;
            if (uVar12 < 0x8000000000000000) {
              if (uVar12 < 0x16) {
                uVar12 = 0x16;
              }
              uVar2 = uVar12 + 1;
              if (uVar2 == 0) {
                pppuVar23 = (undefined8 ***)0x0;
                local_2f8._0_8_ = (undefined8 ***)0x0;
              }
              else {
                if (0xfff < uVar2) {
                  uVar18 = uVar12 + 0x28;
                  if (uVar18 <= uVar2) {
                    /* WARNING: Subroutine does not return */
                    FUN_14000aee0();
                  }
                  goto LAB_140017216;
                }
                pppuVar23 = (undefined8 ***)FUN_1400ac9a8(uVar2);
                local_2f8._0_8_ = pppuVar23;
              }
              goto LAB_140017298;
            }
            uVar18 = 0x8000000000000027;
            uVar12 = 0x7fffffffffffffff;
LAB_140017216:
            ppuVar13 = (undefined8 **)FUN_1400ac9a8(uVar18);
            puVar22 = auStackY_368;
            if (ppuVar13 != (undefined8 **)0x0) {
              pppuVar23 = (undefined8 ***)((longlong)ppuVar13 + 0x27U & 0xffffffffffffffe0);
              pppuVar23[-1] = ppuVar13;
              local_2f8._0_8_ = pppuVar23;
              goto LAB_140017298;
            }
LAB_140017468:
            pcVar4 = (code *)swi(0x29);
            (*pcVar4)(5);
            puVar22 = puVar22 + 8;
LAB_140017472:
            *(undefined8 *)(puVar22 + -8) = 0x140017477;
            FUN_1400ac9e4();
          }
          else {
            if (0x7fffffffffffffff - uVar19 < 0x17) {
                    /* WARNING: Subroutine does not return */
              FUN_14000b400();
            }
            if (0xf < *(ulonglong *)(local_330 + 0x18)) {
              local_330 = *(LPCSTR *)local_330;
            }
            local_298 = (undefined8 ****)0x0;
            uStack_290 = 0;
            uVar1 = uVar19 + 0x17;
            if (uVar1 < 0x10) {
              uVar12 = 0xf;
              ppppuVar21 = &local_298;
            }
            else {
              uVar12 = uVar1 | 0xf;
              if (uVar12 < 0x8000000000000000) {
                if (uVar12 < 0x16) {
                  uVar12 = 0x16;
                }
                uVar2 = uVar12 + 1;
                if (uVar2 == 0) {
                  ppppuVar21 = (undefined8 ****)0x0;
                  local_298 = (undefined8 ****)0x0;
                }
                else {
                  if (0xfff < uVar2) {
                    uVar18 = uVar12 + 0x28;
                    if (uVar18 <= uVar2) {
                    /* WARNING: Subroutine does not return */
                      FUN_14000aee0();
                    }
                    goto LAB_140017326;
                  }
                  ppppuVar21 = (undefined8 ****)FUN_1400ac9a8(uVar2);
                  local_298 = ppppuVar21;
                }
              }
              else {
                uVar18 = 0x8000000000000027;
                uVar12 = 0x7fffffffffffffff;
LAB_140017326:
                pppuVar23 = (undefined8 ***)FUN_1400ac9a8(uVar18);
                if (pppuVar23 == (undefined8 ***)0x0) goto LAB_140017468;
                ppppuVar21 = (undefined8 ****)((longlong)pppuVar23 + 0x27U & 0xffffffffffffffe0);
                ppppuVar21[-1] = pppuVar23;
                local_298 = ppppuVar21;
              }
            }
            local_288 = uVar1;
            local_280 = uVar12;
            FUN_1400d9a60(ppppuVar21,(undefined8 *)local_330,uVar19);
            *(undefined8 *)((longlong)ppppuVar21 + uVar19) = _DAT_1400e2088;
            ((undefined8 *)((longlong)ppppuVar21 + uVar19))[1] =
                 CONCAT17((undefined1)DAT_1400e2097,_UNK_1400e2090);
            *(ulonglong *)((longlong)ppppuVar21 + uVar19 + 0xf) =
                 CONCAT71(DAT_1400e2097._1_7_,(undefined1)DAT_1400e2097);
            *(undefined1 *)(uVar1 + (longlong)ppppuVar21) = 0;
            ppppuVar21 = &local_298;
            bVar7 = false;
            bVar6 = true;
LAB_1400173de:
            FUN_140008030(local_308,(longlong *)ppppuVar21);
            puVar22 = auStackY_368;
            if ((bVar6) && (puVar22 = auStackY_368, 0xf < local_280)) {
              puVar22 = auStackY_368;
              if ((0xfff < local_280 + 1) &&
                 (puVar22 = auStackY_368,
                 0x1f < (ulonglong)((longlong)local_298 + (-8 - (longlong)local_298[-1])))) {
                pcVar4 = (code *)swi(0x29);
                (*pcVar4)(5);
                puVar22 = auStackY_360;
              }
              *(undefined8 *)(puVar22 + -8) = 0x140017430;
              FUN_1400ac9e4();
            }
            if ((bVar7) && (0xf < uStack_2e0)) {
              if ((0xfff < uStack_2e0 + 1) &&
                 (0x1f < (*(longlong *)(puVar22 + 0x70) -
                         *(longlong *)(*(longlong *)(puVar22 + 0x70) + -8)) - 8U))
              goto LAB_140017468;
              goto LAB_140017472;
            }
          }
          uVar19 = 0;
        }
        else {
          uVar19 = 1;
          puVar22 = auStackY_368;
        }
        if (0xf < local_2c0) {
          if ((0xfff < local_2c0 + 1) &&
             (0x1f < (ulonglong)
                     ((longlong)local_2d8 +
                     (-8 - (longlong)*(undefined1 (**) [32])((longlong)local_2d8[-1] + 0x18)))))
          goto LAB_1400174aa;
          goto LAB_1400174b4;
        }
        goto LAB_1400174b9;
      }
      FUN_140001620(local_308,(undefined8 *)&DAT_1400e2048,0x12);
      if (hFile != (HANDLE)0xffffffffffffffff) {
        CloseHandle(hFile);
      }
      puVar22 = auStackY_368;
      uVar19 = 0;
      hFile = (HANDLE)0xffffffffffffffff;
    }
    else {
      if ((uStack_2e0 + 1 < 0x1000) ||
         ((ulonglong)(local_2f8._0_8_ + (-8 - (longlong)*(undefined8 ***)(local_2f8._0_8_ + -8))) <
          0x20)) {
        FUN_1400ac9e4();
        goto LAB_140016f5d;
      }
LAB_1400174aa:
      pcVar4 = (code *)swi(0x29);
      (*pcVar4)(5);
      puVar22 = puVar22 + 8;
LAB_1400174b4:
      *(undefined8 *)(puVar22 + -8) = 0x1400174b9;
      FUN_1400ac9e4();
LAB_1400174b9:
      local_2c8 = 0;
      local_2c0 = 0xf;
      local_2d8 = (undefined1 (*) [32])((ulonglong)local_2d8 & 0xffffffffffffff00);
    }
    if (0xf < uStack_2a0) {
      if ((0xfff < uStack_2a0 + 1) &&
         (0x1f < (ulonglong)((longlong)local_2b8 + (-8 - (longlong)local_2b8[-1]))))
      goto LAB_14001752b;
      goto LAB_140017535;
    }
  }
  else {
    uVar19 = uVar1 | 0xf;
    if (uVar19 < 0x8000000000000000) {
      if (uVar19 < 0x16) {
        uVar19 = 0x16;
      }
      uVar2 = uVar19 + 1;
      if (uVar2 != 0) {
        if (0xfff < uVar2) {
          uVar12 = uVar19 + 0x28;
          if (uVar12 <= uVar2) {
                    /* WARNING: Subroutine does not return */
            FUN_14000aee0();
          }
          goto LAB_140016dff;
        }
        pppuVar23 = (undefined8 ***)FUN_1400ac9a8(uVar2);
      }
      local_2f8._0_8_ = pppuVar23;
      goto LAB_140016e64;
    }
    uVar19 = 0x7fffffffffffffff;
LAB_140016dff:
    ppuVar13 = (undefined8 **)FUN_1400ac9a8(uVar12);
    puVar22 = auStackY_368;
    if (ppuVar13 != (undefined8 **)0x0) {
      pppuVar23 = (undefined8 ***)((longlong)ppuVar13 + 0x27U & 0xffffffffffffffe0);
      pppuVar23[-1] = ppuVar13;
      local_2f8._0_8_ = pppuVar23;
      goto LAB_140016e64;
    }
LAB_14001752b:
    pcVar4 = (code *)swi(0x29);
    (*pcVar4)(5);
    puVar22 = puVar22 + 8;
LAB_140017535:
    *(undefined8 *)(puVar22 + -8) = 0x14001753a;
    FUN_1400ac9e4();
  }
  uStack_2a0 = 0xf;
  local_2b8 = (undefined8 ****)((ulonglong)local_2b8 & 0xffffffffffffff00);
  local_2a8 = uVar24;
LAB_14001754a:
  if (hFile != (HANDLE)0xffffffffffffffff) {
    *(undefined8 *)(puVar22 + -8) = 0x140017559;
    CloseHandle(hFile);
  }
  *(undefined8 *)(puVar22 + -8) = 0x14001756b;
  return uVar19 & 0xff;
}

//==== 14000c0e0 bluetooth_ara size=180
// callers: 14002d650 14001fef0 140021580 140029510

void bluetooth_ara(void)

{
  byte bVar1;
  undefined8 uVar2;
  HANDLE pvVar3;
  undefined7 extraout_var;
  DWORD local_20 [2];
  HANDLE local_18 [3];
  
  if (DAT_14011e6f8 != '\0') {
    return;
  }
  DAT_14011e6f8 = 1;
  FUN_140001620(&DAT_14011e700,(undefined8 *)&DAT_1400e20a8,0x13);
  uVar2 = FUN_1400ac9a8(1);
  pvVar3 = FUN_1400be578((LPSECURITY_ATTRIBUTES)0x0,0,(LPCWSTR)FUN_140003020,uVar2,0,local_20);
  if (pvVar3 == (HANDLE)0x0) {
    local_20[0] = 0;
                    /* WARNING: Subroutine does not return */
    FUN_1400ac5dc(6);
  }
  if ((local_20[0] == 0) ||
     (local_18[0] = pvVar3, bVar1 = FUN_1400abf24(local_18), (int)CONCAT71(extraout_var,bVar1) != 0)
     ) {
                    /* WARNING: Subroutine does not return */
    FUN_1400ac5dc(1);
  }
  return;
}

//==== 14000c1a0 bluetooth_wifi_gonder size=499
// callers: 140021580 140021580 14002bf60

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void bluetooth_wifi_gonder(undefined8 *param_1,undefined8 *param_2)

{
  code *pcVar1;
  byte bVar2;
  size_t sVar3;
  undefined8 *puVar4;
  undefined7 extraout_var;
  char *_Str;
  undefined1 *puVar5;
  undefined1 auStackY_d8 [8];
  undefined1 auStackY_d0 [24];
  ulonglong uStack_a0;
  undefined8 *local_98;
  ulonglong uStack_90;
  longlong local_88 [4];
  undefined1 local_68;
  undefined8 local_67;
  undefined4 local_5f;
  undefined2 local_5b;
  undefined1 local_59;
  undefined8 local_58;
  undefined8 local_50;
  longlong local_48 [3];
  ulonglong local_30;
  ulonglong local_28;
  
  puVar5 = auStackY_d8;
  local_28 = DAT_140117c80 ^ (ulonglong)auStackY_d8;
  if (DAT_14011e6f8 != '\0') {
LAB_14000c357:
    *(undefined8 *)(puVar5 + -8) = 0x14000c363;
    return;
  }
  DAT_14011e6f8 = '\x01';
  _Str = &DAT_1400e20f0;
  if (param_1[2] == 0) {
    _Str = &DAT_1400e20c0;
  }
  sVar3 = strlen(_Str);
  FUN_140001620(&DAT_14011e700,(undefined8 *)_Str,sVar3);
  FUN_140005b00(local_48,param_2);
  FUN_140005b00(local_88,param_1);
  FUN_140005b00((undefined8 *)&local_68,local_48);
  puVar4 = (undefined8 *)FUN_1400ac9a8(0x40);
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)0x0;
  }
  else {
    local_98 = puVar4;
    FUN_140005b00(puVar4,local_88);
    *(undefined1 *)(puVar4 + 4) = local_68;
    *(undefined8 *)((longlong)puVar4 + 0x21) = local_67;
    *(undefined4 *)((longlong)puVar4 + 0x29) = local_5f;
    *(undefined2 *)((longlong)puVar4 + 0x2d) = local_5b;
    *(undefined1 *)((longlong)puVar4 + 0x2f) = local_59;
    puVar4[6] = local_58;
    puVar4[7] = local_50;
    local_58 = 0;
    local_50 = 0xf;
    local_68 = 0;
  }
  local_98 = puVar4;
  puVar4 = FUN_1400be578((LPSECURITY_ATTRIBUTES)0x0,0,(LPCWSTR)FUN_1400030b0,puVar4,0,
                         (DWORD *)&uStack_a0);
  if (puVar4 == (undefined8 *)0x0) {
    uStack_a0 = uStack_a0 & 0xffffffff00000000;
                    /* WARNING: Subroutine does not return */
    FUN_1400ac5dc(6);
  }
  if ((int)uStack_a0 != 0) {
    uStack_90 = uStack_a0;
    local_98 = puVar4;
    bVar2 = FUN_1400abf24(&local_98);
    if ((int)CONCAT71(extraout_var,bVar2) == 0) {
      uStack_a0 = 0;
      FUN_14000b300((longlong *)&local_68);
      FUN_14000b300(local_88);
      puVar5 = auStackY_d8;
      if (0xf < local_30) {
        puVar5 = auStackY_d8;
        if ((0xfff < local_30 + 1) &&
           (puVar5 = auStackY_d8, 0x1f < (local_48[0] - *(longlong *)(local_48[0] + -8)) - 8U)) {
          pcVar1 = (code *)swi(0x29);
          (*pcVar1)(5);
          puVar5 = auStackY_d0;
        }
        *(undefined8 *)(puVar5 + -8) = 0x14000c357;
        FUN_1400ac9e4();
      }
      goto LAB_14000c357;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_1400ac5dc(1);
}

//==== 140021580 arayuz_bluetooth size=6002
// callers: 1400237f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void arayuz_bluetooth(undefined8 param_1,longlong param_2,longlong *param_3,undefined8 *param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  code *pcVar5;
  bool bVar6;
  float fVar7;
  float fVar8;
  char cVar9;
  int iVar10;
  undefined8 *puVar11;
  longlong *plVar12;
  ulonglong uVar13;
  undefined8 ****ppppuVar14;
  byte *****pppppbVar15;
  ulonglong *puVar16;
  ulonglong *puVar17;
  undefined8 *puVar18;
  size_t sVar19;
  byte *****pppppbVar20;
  longlong lVar21;
  undefined8 *****pppppuVar22;
  undefined1 *puVar23;
  undefined1 *puVar24;
  ulonglong *puVar25;
  uint uVar26;
  ulonglong uVar27;
  ulonglong *puVar28;
  byte *pbVar29;
  undefined8 uStack_2b0;
  undefined1 auStack_2a8 [8];
  undefined1 auStack_2a0 [24];
  ulonglong local_288 [4];
  byte local_268 [8];
  longlong local_260 [2];
  ulonglong local_250 [4];
  undefined8 local_230;
  ulonglong *apuStack_228 [2];
  ulonglong local_218;
  undefined8 local_210;
  longlong lStack_208;
  ulonglong *local_200;
  ulonglong uStack_1f8;
  ulonglong local_1f0;
  ulonglong uStack_1e8;
  ulonglong *local_1e0;
  ulonglong local_1d8;
  byte *****local_1d0;
  longlong lStack_1c8;
  ulonglong *local_1c0;
  ulonglong uStack_1b8;
  undefined8 *****local_1b0;
  undefined8 uStack_1a8;
  ulonglong *local_1a0;
  ulonglong local_198;
  byte *****local_190;
  undefined8 uStack_188;
  ulonglong *local_180;
  ulonglong *local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  ulonglong local_158;
  ulonglong local_150 [2];
  ulonglong *local_140;
  ulonglong *local_138;
  ulonglong local_130;
  ulonglong uStack_128;
  ulonglong local_120;
  ulonglong uStack_118;
  byte ****local_110;
  ulonglong uStack_108;
  ulonglong *local_100;
  ulonglong local_f8;
  ulonglong local_f0;
  ulonglong uStack_e8;
  ulonglong local_e0;
  ulonglong uStack_d8;
  ulonglong local_d0;
  ulonglong uStack_c8;
  ulonglong local_c0;
  ulonglong uStack_b8;
  undefined1 local_b0;
  undefined7 uStack_af;
  undefined8 local_a0;
  ulonglong local_98;
  ulonglong local_90;
  
  local_90 = DAT_140117c80 ^ (ulonglong)auStack_2a8;
  puVar16 = (ulonglong *)0x0;
  local_250[0] = local_250[0] & 0xffffffff00000000;
  FUN_14009cdd0((float *)&DAT_1400e2a38);
  FUN_1400a1ab0(&DAT_1400e2a50,param_2,param_3,param_4);
  FUN_1400a1a40((byte *)"Bluetooth:",(byte *)0x0);
  fVar8 = DAT_1400e3b84;
  fVar7 = DAT_1400e3b40;
  FUN_14005c2b0(DAT_1400e3b40,DAT_1400e3b84);
  FUN_140057dc0(DAT_14011eb68,0.0);
  pbVar29 = (byte *)&DAT_14011e700;
  if (0xf < DAT_14011e718) {
    pbVar29 = DAT_14011e700;
  }
  FUN_1400a1a40(pbVar29,(byte *)0x0);
  FUN_140057870();
  FUN_14003d120(DAT_14011e6f8);
  local_250[0] = 0;
  cVar9 = FUN_140091e80((byte *)"Pincap\'i bul ve durumu oku",local_250);
  if (cVar9 != '\0') {
    bluetooth_ara();
  }
  puVar24 = auStack_2a8;
  puVar23 = auStack_2a8;
  FUN_140049be0();
  if (DAT_14011e730 != 0) {
    FUN_1400175c0(local_260,(undefined8 *)&DAT_14011e720);
    FUN_14009cdd0((float *)"P4 durumu (Bluetooth\'tan)");
    apuStack_228[0] = (ulonglong *)0x0;
    apuStack_228[1] = (ulonglong *)0x2;
    local_218 = 0xf;
    local_230 = (ulonglong)DAT_1400e2b74;
    puVar11 = FUN_140005800(local_260,local_250 + 2,&local_230);
    puVar17 = (ulonglong *)*puVar11;
    uStack_1e8 = 0;
    local_1e0 = (ulonglong *)0x2;
    local_1d8 = 0xf;
    local_1f0 = (ulonglong)DAT_1400e2b80;
    plVar12 = FUN_140005800(local_260,local_250,(longlong *)&local_1f0);
    lVar21 = *plVar12;
    puVar28 = (ulonglong *)(lVar21 + 0x40);
    uVar2 = *(ulonglong *)(lVar21 + 0x50);
    if (0x7fffffffffffffff - uVar2 < 5) {
                    /* WARNING: Subroutine does not return */
      FUN_14000b400();
    }
    if (0xf < *(ulonglong *)(lVar21 + 0x58)) {
      puVar28 = (ulonglong *)*puVar28;
    }
    local_1b0 = (undefined8 *****)0x0;
    uStack_1a8 = 0;
    local_1a0 = (ulonglong *)0x0;
    local_198 = 0;
    puVar16 = (ulonglong *)(uVar2 + 5);
    if (puVar16 < (ulonglong *)0x10) {
      uVar27 = 0xf;
      pppppuVar22 = &local_1b0;
LAB_1400217e7:
      puVar25 = puVar17 + 8;
      local_1a0 = puVar16;
      local_198 = uVar27;
      FUN_1400d9a60(pppppuVar22,puVar28,uVar2);
      *(undefined4 *)((longlong)pppppuVar22 + uVar2) = DAT_1400e2b78;
      *(undefined1 *)((longlong)pppppuVar22 + uVar2 + 4) = DAT_1400e2b7c;
      *(undefined1 *)((longlong)pppppuVar22 + (longlong)puVar16) = 0;
      if (0xf < puVar17[0xb]) {
        puVar25 = (ulonglong *)*puVar25;
      }
      plVar12 = FUN_140001590((longlong *)&local_1b0,puVar25,puVar17[10]);
      puVar16 = (ulonglong *)0x0;
      local_210 = (byte *)*plVar12;
      lStack_208 = plVar12[1];
      local_200 = (ulonglong *)plVar12[2];
      uStack_1f8 = plVar12[3];
      plVar12[2] = 0;
      plVar12[3] = 0xf;
      *(undefined1 *)plVar12 = 0;
      FUN_1400a1a40((byte *)"Cihaz:",(byte *)0x0);
      FUN_14005c2b0(fVar7,fVar8);
      FUN_140057dc0(DAT_14011eb68,0.0);
      pbVar29 = (byte *)&local_210;
      if (0xf < uStack_1f8) {
        pbVar29 = local_210;
      }
      FUN_1400a1a40(pbVar29,(byte *)0x0);
      FUN_140057870();
      puVar23 = auStack_2a8;
      if (0xf < uStack_1f8) {
        puVar23 = auStack_2a8;
        if ((0xfff < uStack_1f8 + 1) &&
           (puVar23 = auStack_2a8, (byte *)0x1f < local_210 + (-8 - *(longlong *)(local_210 + -8))))
        {
          pcVar5 = (code *)swi(0x29);
          (*pcVar5)(5);
          puVar23 = auStack_2a0;
        }
        *(undefined8 *)(puVar23 + -8) = 0x1400218eb;
        FUN_1400ac9e4();
      }
      local_200 = (ulonglong *)0x0;
      uStack_1f8 = 0xf;
      local_210 = (byte *)((ulonglong)local_210 & 0xffffffffffffff00);
      if (0xf < local_198) {
        if ((0xfff < local_198 + 1) &&
           (0x1f < (ulonglong)((longlong)local_1b0 + (-8 - (longlong)local_1b0[-1]))))
        goto LAB_14002192c;
        goto LAB_140021936;
      }
    }
    else {
      uVar27 = (ulonglong)puVar16 | 0xf;
      if (uVar27 < 0x8000000000000000) {
        if (uVar27 < 0x16) {
          uVar27 = 0x16;
        }
        uVar1 = uVar27 + 1;
        if (uVar1 == 0) {
          pppppuVar22 = (undefined8 *****)0x0;
          local_1b0 = (undefined8 *****)0x0;
        }
        else {
          if (0xfff < uVar1) {
            uVar13 = uVar27 + 0x28;
            if (uVar13 <= uVar1) {
                    /* WARNING: Subroutine does not return */
              FUN_14000aee0();
            }
            goto LAB_14002177c;
          }
          pppppuVar22 = (undefined8 *****)FUN_1400ac9a8(uVar1);
          local_1b0 = pppppuVar22;
        }
        goto LAB_1400217e7;
      }
      uVar27 = 0x7fffffffffffffff;
      uVar13 = 0x8000000000000027;
LAB_14002177c:
      ppppuVar14 = (undefined8 ****)FUN_1400ac9a8(uVar13);
      puVar25 = puVar17;
      if (ppppuVar14 != (undefined8 ****)0x0) {
        pppppuVar22 = (undefined8 *****)((longlong)ppppuVar14 + 0x27U & 0xffffffffffffffe0);
        pppppuVar22[-1] = ppppuVar14;
        local_1b0 = pppppuVar22;
        goto LAB_1400217e7;
      }
LAB_14002192c:
      pcVar5 = (code *)swi(0x29);
      (*pcVar5)(5);
      puVar23 = puVar23 + 8;
LAB_140021936:
      *(undefined8 *)(puVar23 + -8) = 0x14002193b;
      FUN_1400ac9e4();
    }
    local_198 = 0xf;
    local_1b0 = (undefined8 *****)((ulonglong)local_1b0 & 0xffffffffffffff00);
    puVar24 = puVar23;
    local_1a0 = puVar16;
    if (0xf < local_1d8) {
      if ((0xfff < local_1d8 + 1) && (0x1f < (local_1f0 - *(longlong *)(local_1f0 - 8)) - 8)) {
        pcVar5 = (code *)swi(0x29);
        (*pcVar5)(5);
        puVar23 = puVar23 + 8;
      }
      *(undefined8 *)(puVar23 + -8) = 0x14002198b;
      FUN_1400ac9e4();
      puVar24 = puVar23;
    }
    local_1e0 = puVar16;
    local_1d8 = 0xf;
    local_1f0 = local_1f0 & 0xffffffffffffff00;
    if (local_218 < 0x10) {
LAB_1400219d9:
      apuStack_228[1] = (ulonglong *)0x8;
      local_218 = 0xf;
      apuStack_228[0] = puVar16;
      *(undefined8 *)(puVar24 + 0x78) = s_eth_link_1400e2b90._0_8_;
      apuStack_228[0] = (ulonglong *)((ulonglong)apuStack_228[0] & 0xffffffffffffff00);
      *(undefined8 *)(puVar24 + -8) = 0x140021a11;
      plVar12 = FUN_140005800((longlong *)(puVar24 + 0x48),(undefined8 *)(puVar24 + 0x68),
                              (longlong *)(puVar24 + 0x78));
      lVar21 = *plVar12;
      puVar11 = (undefined8 *)(lVar21 + 0x40);
      if (0xf < *(ulonglong *)(lVar21 + 0x58)) {
        puVar11 = (undefined8 *)*puVar11;
      }
      if (*(longlong *)(lVar21 + 0x50) == 1) {
        *(undefined8 *)(puVar24 + -8) = 0x140021a3c;
        iVar10 = memcmp(puVar11,&DAT_1400e2b8c,1);
        if (iVar10 != 0) goto LAB_140021b47;
        local_1e0 = (ulonglong *)0x8;
        local_1d8 = 0xf;
        local_1f0._0_1_ = s_eth_mask_1400e2ba0[0];
        local_1f0._1_1_ = s_eth_mask_1400e2ba0[1];
        local_1f0._2_1_ = s_eth_mask_1400e2ba0[2];
        local_1f0._3_1_ = s_eth_mask_1400e2ba0[3];
        local_1f0._4_1_ = s_eth_mask_1400e2ba0[4];
        local_1f0._5_1_ = s_eth_mask_1400e2ba0[5];
        local_1f0._6_1_ = s_eth_mask_1400e2ba0[6];
        local_1f0._7_1_ = s_eth_mask_1400e2ba0[7];
        uStack_1e8 = (ulonglong)puVar16 & 0xffffffffffffff00;
        *(undefined4 *)(puVar24 + 0x58) = 0x181;
        *(undefined8 *)(puVar24 + -8) = 0x140021a82;
        plVar12 = FUN_140005800((longlong *)(puVar24 + 0x48),(undefined8 *)(puVar24 + 0x68),
                                (longlong *)&local_1f0);
        lVar21 = *plVar12;
        lStack_208 = 0;
        local_200 = (ulonglong *)0x6;
        uStack_1f8 = 0xf;
        local_210._0_6_ = CONCAT24(DAT_1400e2bb4,DAT_1400e2bb0);
        local_210 = (byte *)(ulonglong)(uint6)local_210;
        *(undefined4 *)(puVar24 + 0x58) = 0x183;
        *(undefined8 *)(puVar24 + -8) = 0x140021ace;
        plVar12 = FUN_140005800((longlong *)(puVar24 + 0x48),&local_1b0,&local_210);
        lVar3 = *plVar12;
        puVar11 = (undefined8 *)(lVar3 + 0x40);
        lVar4 = *(longlong *)(lVar3 + 0x50);
        if (0x7fffffffffffffffU - lVar4 < 3) {
                    /* WARNING: Subroutine does not return */
          *(undefined8 *)(puVar24 + -8) = 0x140022cf0;
          FUN_14000b400();
        }
        if (*(ulonglong *)(lVar3 + 0x58) < 0x10) {
          param_4 = puVar11;
        }
        else {
          param_4 = (undefined8 *)*puVar11;
        }
        *(undefined8 *)(puVar24 + 0x30) = 3;
        *(undefined **)(puVar24 + 0x28) = &DAT_1400e2bac;
        *(longlong *)(puVar24 + 0x20) = lVar4;
        *(undefined8 *)(puVar24 + -8) = 0x140021b20;
        FUN_140005df0(&local_130,(ulonglong)(byte)puVar24[0x40],puVar11,param_4,
                      *(ulonglong *)(puVar24 + 0x20),*(undefined8 *)(puVar24 + 0x28),
                      *(ulonglong *)(puVar24 + 0x30));
        *(undefined4 *)(puVar24 + 0x58) = 0x587;
        *(undefined8 *)(puVar24 + -8) = 0x140021b3d;
        pppppbVar15 = (byte *****)
                      FUN_140001020((longlong *)&local_b0,(longlong *)&local_130,
                                    (undefined8 *)(lVar21 + 0x40));
        uVar26 = 0x58f;
      }
      else {
LAB_140021b47:
        local_100 = (ulonglong *)0x9;
        local_f8 = 0xf;
        local_110 = (byte ****)s_kablo_yok_1400e24f0._0_8_;
        uStack_108 = (ulonglong)(byte)s_kablo_yok_1400e24f0[8];
        pppppbVar15 = &local_110;
        uVar26 = 400;
      }
      *(uint *)(puVar24 + 0x58) = uVar26;
      *(undefined8 *)(puVar24 + -8) = 0x140021ba9;
      FUN_1400a1a40((byte *)"Ethernet:",(byte *)0x0);
      *(undefined8 *)(puVar24 + -8) = 0x140021bb6;
      FUN_14005c2b0(fVar7,fVar8);
      *(undefined8 *)(puVar24 + -8) = 0x140021bc5;
      FUN_140057dc0(DAT_14011eb68,0.0);
      if ((byte ****)0xf < pppppbVar15[3]) {
        pppppbVar15 = (byte *****)*pppppbVar15;
      }
      *(undefined8 *)(puVar24 + -8) = 0x140021bd9;
      FUN_1400a1a40((byte *)pppppbVar15,(byte *)0x0);
      *(undefined8 *)(puVar24 + -8) = 0x140021bde;
      FUN_140057870();
      if ((uVar26 & 0x10) != 0) {
        uVar26 = uVar26 & 0xffffffef;
        if (0xf < local_f8) {
          if ((0xfff < local_f8 + 1) &&
             (0x1f < (ulonglong)((longlong)local_110 + (-8 - (longlong)local_110[-1])))) {
            pcVar5 = (code *)swi(0x29);
            (*pcVar5)(5);
            puVar24 = puVar24 + 8;
          }
          *(undefined8 *)(puVar24 + -8) = 0x140021c2e;
          FUN_1400ac9e4();
        }
        local_100 = puVar16;
        local_f8 = 0xf;
        local_110 = (byte ****)((ulonglong)local_110 & 0xffffffffffffff00);
      }
      if ((uVar26 & 8) != 0) {
        uVar26 = uVar26 & 0xfffffff7;
        *(undefined8 *)(puVar24 + -8) = 0x140021c5c;
        FUN_14000b300((longlong *)&local_b0);
      }
      if ((uVar26 & 4) != 0) {
        uVar26 = uVar26 & 0xfffffffb;
        *(undefined8 *)(puVar24 + -8) = 0x140021c6f;
        FUN_14000b300((longlong *)&local_130);
      }
      if ((uVar26 & 2) != 0) {
        uVar26 = uVar26 & 0xfffffffd;
        if (0xf < uStack_1f8) {
          if ((0xfff < uStack_1f8 + 1) &&
             (0x1f < ((longlong)local_210 - *(longlong *)((longlong)local_210 - 8)) - 8U)) {
            pcVar5 = (code *)swi(0x29);
            (*pcVar5)(5);
            puVar24 = puVar24 + 8;
          }
          *(undefined8 *)(puVar24 + -8) = 0x140021cb9;
          FUN_1400ac9e4();
        }
        local_200 = puVar16;
        uStack_1f8 = 0xf;
        local_210 = (byte *)((ulonglong)local_210 & 0xffffffffffffff00);
      }
      if ((uVar26 & 1) != 0) {
        uVar26 = uVar26 & 0xfffffffe;
        if (0xf < local_1d8) {
          if ((0xfff < local_1d8 + 1) && (0x1f < (local_1f0 - *(longlong *)(local_1f0 - 8)) - 8)) {
            pcVar5 = (code *)swi(0x29);
            (*pcVar5)(5);
            puVar24 = puVar24 + 8;
          }
          *(undefined8 *)(puVar24 + -8) = 0x140021d12;
          FUN_1400ac9e4();
        }
        local_1e0 = puVar16;
        local_1d8 = 0xf;
        local_1f0 = local_1f0 & 0xffffffffffffff00;
      }
      if (0xf < local_218) {
        if ((0xfff < local_218 + 1) &&
           (0x1f < (*(longlong *)(puVar24 + 0x78) -
                   *(longlong *)(*(longlong *)(puVar24 + 0x78) + -8)) - 8U)) goto LAB_140022a04;
        *(undefined8 *)(puVar24 + -8) = 0x140021d60;
        FUN_1400ac9e4();
      }
      lStack_1c8 = 0;
      uStack_1b8 = 0xf;
      local_1d0 = (byte *****)0x0;
      uStack_1e8 = 0;
      local_1e0 = (ulonglong *)0x4;
      local_1d8 = 0xf;
      local_1f0 = (ulonglong)DAT_1400e2bc4;
      *(undefined8 *)(puVar24 + -8) = 0x140021daa;
      local_1c0 = puVar16;
      plVar12 = FUN_140005800((longlong *)(puVar24 + 0x48),&local_1b0,(longlong *)&local_1f0);
      lVar21 = *plVar12;
      *(undefined8 *)(puVar24 + -8) = 0x140021dba;
      FUN_140005b00(&local_190,(undefined8 *)(lVar21 + 0x40));
      if (local_1d8 < 0x10) {
LAB_140021df8:
        puVar28 = local_178;
        puVar25 = local_180;
        pppppbVar15 = local_190;
        local_1d8 = 0xf;
        local_1f0 = local_1f0 & 0xffffffffffffff00;
        pppppbVar20 = (byte *****)&local_190;
        if ((ulonglong *)0xf < local_178) {
          pppppbVar20 = local_190;
        }
        local_1e0 = puVar16;
        if (local_180 == (ulonglong *)0x1) {
          *(undefined8 *)(puVar24 + -8) = 0x140021e39;
          iVar10 = memcmp(pppppbVar20,&DAT_1400e2bcc,1);
          if (iVar10 != 0) goto LAB_1400222f0;
          *(undefined8 *)(puVar24 + 0x78) = 0;
          *(undefined8 *)(puVar24 + 0x80) = 0;
          apuStack_228[1] = (ulonglong *)0x4;
          local_218 = 0xf;
          *(undefined4 *)(puVar24 + 0x78) = DAT_1400e2bd8;
          puVar24[0x7c] = 0;
          *(undefined8 *)(puVar24 + -8) = 0x140021e7b;
          plVar12 = FUN_140005800((longlong *)(puVar24 + 0x48),&local_1b0,
                                  (longlong *)(puVar24 + 0x78));
          lVar21 = *plVar12;
          lStack_208 = 0;
          local_200 = (ulonglong *)0x7;
          uStack_1f8 = 0xf;
          local_210._0_6_ = CONCAT24(s_wifi_ip_1400e2be0._4_2_,s_wifi_ip_1400e2be0._0_4_);
          local_210 = (byte *)(ulonglong)CONCAT16(s_wifi_ip_1400e2be0[6],(uint6)local_210);
          *(undefined8 *)(puVar24 + -8) = 0x140021ecb;
          plVar12 = FUN_140005800((longlong *)(puVar24 + 0x48),(undefined8 *)(puVar24 + 0x68),
                                  &local_210);
          lVar3 = *plVar12;
          uStack_168 = 0;
          local_160 = 4;
          local_158 = 0xf;
          local_170 = (ulonglong)DAT_1400e2bf4;
          *(undefined8 *)(puVar24 + -8) = 0x140021f05;
          plVar12 = FUN_140005800((longlong *)(puVar24 + 0x48),(undefined8 *)(puVar24 + 0x58),
                                  &local_170);
          lVar4 = *plVar12;
          puVar11 = (undefined8 *)(lVar4 + 0x40);
          if (*(longlong *)(lVar4 + 0x50) == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
            *(undefined **)(puVar24 + -8) = &UNK_140022cf6;
            FUN_14000b400();
          }
          if (*(ulonglong *)(lVar4 + 0x58) < 0x10) {
            puVar18 = puVar11;
          }
          else {
            puVar18 = (undefined8 *)*puVar11;
          }
          *(longlong *)(puVar24 + 0x30) = *(longlong *)(lVar4 + 0x50);
          *(undefined8 **)(puVar24 + 0x28) = puVar18;
          *(undefined8 *)(puVar24 + 0x20) = 1;
          param_4 = (undefined8 *)&DAT_1400e2bfc;
          *(undefined8 *)(puVar24 + -8) = 0x140021f53;
          FUN_140005df0(local_150,(ulonglong)(byte)puVar24[0x40],puVar11,
                        (undefined8 *)&DAT_1400e2bfc,*(ulonglong *)(puVar24 + 0x20),
                        *(undefined8 *)(puVar24 + 0x28),*(ulonglong *)(puVar24 + 0x30));
          *(undefined8 *)(puVar24 + -8) = 0x140021f6d;
          puVar16 = (ulonglong *)
                    FUN_140001590((longlong *)local_150,(undefined8 *)&DAT_1400e2be8,0xb);
          local_d0 = *puVar16;
          uStack_c8 = puVar16[1];
          local_c0 = puVar16[2];
          uStack_b8 = puVar16[3];
          puVar16[2] = 0;
          puVar16[3] = 0xf;
          *(undefined1 *)puVar16 = 0;
          *(undefined8 *)(puVar24 + -8) = 0x140021fc2;
          plVar12 = FUN_140001020((longlong *)&local_130,(longlong *)&local_d0,
                                  (undefined8 *)(lVar3 + 0x40));
          *(undefined8 *)(puVar24 + -8) = 0x140021fd8;
          puVar17 = (ulonglong *)FUN_140001590(plVar12,(undefined8 *)&DAT_1400e023c,2);
          puVar16 = (ulonglong *)0x0;
          local_f0 = *puVar17;
          uStack_e8 = puVar17[1];
          local_e0 = puVar17[2];
          uStack_d8 = puVar17[3];
          puVar17[2] = 0;
          puVar17[3] = 0xf;
          *(undefined1 *)puVar17 = 0;
          *(uint *)(puVar24 + 0x58) = uVar26 | 0x1a00;
          *(undefined8 *)(puVar24 + -8) = 0x140022036;
          plVar12 = FUN_140001020((longlong *)&local_b0,(longlong *)&local_f0,
                                  (undefined8 *)(lVar21 + 0x40));
          *(undefined8 *)(puVar24 + -8) = 0x14002204c;
          plVar12 = FUN_140001590(plVar12,(undefined8 *)&DAT_1400e2bd0,4);
          pppppbVar20 = (byte *****)*plVar12;
          lVar21 = plVar12[1];
          puVar17 = (ulonglong *)plVar12[2];
          uVar2 = plVar12[3];
          plVar12[2] = 0;
          plVar12[3] = 0xf;
          *(undefined1 *)plVar12 = 0;
          uVar26 = uVar26 | 0x3a00;
          if (0xf < uStack_1b8) {
            if ((0xfff < uStack_1b8 + 1) &&
               ((byte *)0x1f < (byte *)((longlong)local_1d0 + (-8 - (longlong)local_1d0[-1])))) {
              pcVar5 = (code *)swi(0x29);
              (*pcVar5)(5);
              puVar24 = puVar24 + 8;
            }
            *(undefined8 *)(puVar24 + -8) = 0x1400220a6;
            FUN_1400ac9e4();
          }
          local_1d0 = pppppbVar20;
          lStack_1c8 = lVar21;
          local_1c0 = puVar17;
          uStack_1b8 = uVar2;
          if (0xf < local_98) {
            if ((0xfff < local_98 + 1) &&
               (0x1f < (CONCAT71(uStack_af,local_b0) -
                       *(longlong *)(CONCAT71(uStack_af,local_b0) + -8)) - 8U)) {
              pcVar5 = (code *)swi(0x29);
              (*pcVar5)(5);
              puVar24 = puVar24 + 8;
            }
            *(undefined8 *)(puVar24 + -8) = 0x1400220f4;
            FUN_1400ac9e4();
          }
          local_a0 = 0;
          local_98 = 0xf;
          local_b0 = 0;
          if (0xf < uStack_d8) {
            if ((0xfff < uStack_d8 + 1) && (0x1f < (local_f0 - *(longlong *)(local_f0 - 8)) - 8)) {
              pcVar5 = (code *)swi(0x29);
              (*pcVar5)(5);
              puVar24 = puVar24 + 8;
            }
            *(undefined8 *)(puVar24 + -8) = 0x140022153;
            FUN_1400ac9e4();
          }
          local_e0 = 0;
          uStack_d8 = 0xf;
          local_f0 = local_f0 & 0xffffffffffffff00;
          if (0xf < uStack_118) {
            if ((0xfff < uStack_118 + 1) && (0x1f < (local_130 - *(longlong *)(local_130 - 8)) - 8))
            {
              pcVar5 = (code *)swi(0x29);
              (*pcVar5)(5);
              puVar24 = puVar24 + 8;
            }
            *(undefined8 *)(puVar24 + -8) = 0x1400221af;
            FUN_1400ac9e4();
          }
          local_120 = 0;
          uStack_118 = 0xf;
          local_130 = local_130 & 0xffffffffffffff00;
          if (0xf < uStack_b8) {
            if ((0xfff < uStack_b8 + 1) && (0x1f < (local_d0 - *(longlong *)(local_d0 - 8)) - 8)) {
              pcVar5 = (code *)swi(0x29);
              (*pcVar5)(5);
              puVar24 = puVar24 + 8;
            }
            *(undefined8 *)(puVar24 + -8) = 0x14002220b;
            FUN_1400ac9e4();
          }
          local_c0 = 0;
          uStack_b8 = 0xf;
          local_d0 = local_d0 & 0xffffffffffffff00;
          if ((ulonglong *)0xf < local_138) {
            if ((0xfff < (longlong)local_138 + 1U) &&
               (0x1f < (local_150[0] - *(longlong *)(local_150[0] - 8)) - 8)) {
              pcVar5 = (code *)swi(0x29);
              (*pcVar5)(5);
              puVar24 = puVar24 + 8;
            }
            *(undefined8 *)(puVar24 + -8) = 0x140022264;
            FUN_1400ac9e4();
          }
          local_140 = (ulonglong *)0x0;
          local_138 = (ulonglong *)0xf;
          local_150[0] = local_150[0] & 0xffffffffffffff00;
          if (0xf < local_158) {
            if ((0xfff < local_158 + 1) && (0x1f < (local_170 - *(longlong *)(local_170 - 8)) - 8))
            {
              pcVar5 = (code *)swi(0x29);
              (*pcVar5)(5);
              puVar24 = puVar24 + 8;
            }
            *(undefined8 *)(puVar24 + -8) = 0x1400222b4;
            FUN_1400ac9e4();
          }
          local_160 = 0;
          local_158 = 0xf;
          local_170 = local_170 & 0xffffffffffffff00;
          if (0xf < uStack_1f8) {
            *(undefined8 *)(puVar24 + -8) = 0x1400222db;
            FUN_14000a240(&local_210,(longlong)local_210,uStack_1f8);
          }
          local_200 = (ulonglong *)0x0;
          uStack_1f8 = 0xf;
          local_210 = (byte *)((ulonglong)local_210 & 0xffffffffffffff00);
LAB_14002241f:
          if (0xf < local_218) {
            *(undefined8 *)(puVar24 + -8) = 0x14002243c;
            FUN_14000a240(puVar24 + 0x78,*(longlong *)(puVar24 + 0x78),local_218);
          }
        }
        else {
LAB_1400222f0:
          pppppbVar20 = (byte *****)&local_190;
          if ((ulonglong *)0xf < puVar28) {
            pppppbVar20 = pppppbVar15;
          }
          if (puVar25 == (ulonglong *)0x1) {
            *(undefined8 *)(puVar24 + -8) = 0x140022315;
            iVar10 = memcmp(pppppbVar20,&DAT_1400e2b8c,1);
            if (iVar10 == 0) {
              *(undefined8 *)(puVar24 + 0x78) = 0;
              *(undefined8 *)(puVar24 + 0x80) = 0;
              apuStack_228[1] = (ulonglong *)0x4;
              local_218 = 0xf;
              *(uint *)(puVar24 + 0x78) = DAT_1400e2bf4;
              puVar24[0x7c] = 0;
              *(undefined8 *)(puVar24 + -8) = 0x140022357;
              plVar12 = FUN_140005800((longlong *)(puVar24 + 0x48),&local_1b0,
                                      (longlong *)(puVar24 + 0x78));
              lVar21 = *plVar12;
              puVar11 = (undefined8 *)(lVar21 + 0x40);
              if (*(longlong *)(lVar21 + 0x50) == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                *(undefined8 *)(puVar24 + -8) = 0x140022cde;
                FUN_14000b400();
              }
              if (*(ulonglong *)(lVar21 + 0x58) < 0x10) {
                puVar18 = puVar11;
              }
              else {
                puVar18 = (undefined8 *)*puVar11;
              }
              *(longlong *)(puVar24 + 0x30) = *(longlong *)(lVar21 + 0x50);
              *(undefined8 **)(puVar24 + 0x28) = puVar18;
              *(undefined8 *)(puVar24 + 0x20) = 1;
              param_4 = (undefined8 *)&DAT_1400e2bfc;
              *(undefined8 *)(puVar24 + -8) = 0x1400223a8;
              FUN_140005df0((ulonglong *)&local_b0,(ulonglong)(byte)puVar24[0x40],puVar11,
                            (undefined8 *)&DAT_1400e2bfc,*(ulonglong *)(puVar24 + 0x20),
                            *(undefined8 *)(puVar24 + 0x28),*(ulonglong *)(puVar24 + 0x30));
              *(undefined8 *)(puVar24 + -8) = 0x1400223c5;
              puVar17 = (ulonglong *)
                        FUN_140001590((longlong *)&local_b0,(undefined8 *)&DAT_1400e2c00,0x16);
              local_130 = *puVar17;
              uStack_128 = puVar17[1];
              local_120 = puVar17[2];
              uStack_118 = puVar17[3];
              puVar17[2] = (ulonglong)puVar16;
              puVar17[3] = 0xf;
              *(undefined1 *)puVar17 = 0;
              uVar26 = uVar26 | 0xc000;
              *(undefined8 *)(puVar24 + -8) = 0x1400223f7;
              FUN_140008030((longlong *)&local_1d0,(longlong *)&local_130);
              if (0xf < uStack_118) {
                *(undefined8 *)(puVar24 + -8) = 0x140022411;
                FUN_14000a240(&local_130,local_130,uStack_118);
              }
              *(undefined8 *)(puVar24 + -8) = 0x14002241e;
              FUN_14000b300((longlong *)&local_b0);
              goto LAB_14002241f;
            }
          }
          pppppbVar20 = (byte *****)&local_190;
          if ((ulonglong *)0xf < puVar28) {
            pppppbVar20 = pppppbVar15;
          }
          if (puVar25 == (ulonglong *)0x1) {
            *(undefined8 *)(puVar24 + -8) = 0x140022466;
            iVar10 = memcmp(pppppbVar20,&DAT_1400e2c18,1);
            if (iVar10 == 0) {
              *(undefined8 *)(puVar24 + 0x78) = 0;
              *(undefined8 *)(puVar24 + 0x80) = 0;
              apuStack_228[1] = (ulonglong *)0x7;
              local_218 = 0xf;
              *(undefined4 *)(puVar24 + 0x78) = s_wifi_ip_1400e2be0._0_4_;
              *(undefined2 *)(puVar24 + 0x7c) = s_wifi_ip_1400e2be0._4_2_;
              puVar24[0x7e] = s_wifi_ip_1400e2be0[6];
              puVar24[0x7f] = 0;
              *(undefined8 *)(puVar24 + -8) = 0x1400224c0;
              plVar12 = FUN_140005800((longlong *)(puVar24 + 0x48),&local_1b0,
                                      (longlong *)(puVar24 + 0x78));
              lVar21 = *plVar12;
              *(undefined8 *)(puVar24 + -8) = 0x1400224d7;
              puVar17 = FUN_1400011c0(&local_130,&DAT_1400e2c20,(undefined8 *)(lVar21 + 0x40));
              *(undefined8 *)(puVar24 + -8) = 0x1400224e3;
              FUN_140008030((longlong *)&local_1d0,(longlong *)puVar17);
              *(undefined8 *)(puVar24 + -8) = 0x1400224ec;
              FUN_14000b300((longlong *)&local_130);
              *(undefined8 *)(puVar24 + -8) = 0x1400224f7;
              FUN_14000b300((longlong *)(puVar24 + 0x78));
              goto LAB_14002250f;
            }
          }
          *(undefined8 *)(puVar24 + -8) = 0x14002250f;
          FUN_140001620((longlong *)&local_1d0,&DAT_1400e27a0,7);
        }
LAB_14002250f:
        *(undefined8 *)(puVar24 + -8) = 0x14002251d;
        FUN_1400a1a40((byte *)"WiFi:",(byte *)0x0);
        *(undefined8 *)(puVar24 + -8) = 0x14002252a;
        FUN_14005c2b0(fVar7,fVar8);
        *(undefined8 *)(puVar24 + -8) = 0x140022539;
        FUN_140057dc0(DAT_14011eb68,0.0);
        pppppbVar20 = (byte *****)&local_1d0;
        if (0xf < uStack_1b8) {
          pppppbVar20 = local_1d0;
        }
        *(undefined8 *)(puVar24 + -8) = 0x14002254e;
        FUN_1400a1a40((byte *)pppppbVar20,(byte *)0x0);
        *(undefined8 *)(puVar24 + -8) = 0x140022553;
        FUN_140057870();
        *(undefined8 *)(puVar24 + 0x78) = 0;
        *(undefined8 *)(puVar24 + 0x80) = 0;
        apuStack_228[1] = (ulonglong *)0x5;
        local_218 = 0xf;
        *(undefined4 *)(puVar24 + 0x78) = s_lidar_1400e2c44._0_4_;
        puVar24[0x7c] = s_lidar_1400e2c44[4];
        puVar24[0x7d] = 0;
        *(undefined8 *)(puVar24 + -8) = 0x140022598;
        plVar12 = FUN_140005800((longlong *)(puVar24 + 0x48),&local_1b0,(longlong *)(puVar24 + 0x78)
                               );
        lVar21 = *plVar12;
        pbVar29 = (byte *)(lVar21 + 0x40);
        *(undefined8 *)(puVar24 + -8) = 0x1400225ad;
        FUN_1400a1a40((byte *)"Lidar:",(byte *)0x0);
        *(undefined8 *)(puVar24 + -8) = 0x1400225ba;
        FUN_14005c2b0(fVar7,fVar8);
        *(undefined8 *)(puVar24 + -8) = 0x1400225c9;
        FUN_140057dc0(DAT_14011eb68,0.0);
        if (0xf < *(ulonglong *)(lVar21 + 0x58)) {
          pbVar29 = *(byte **)pbVar29;
        }
        *(undefined8 *)(puVar24 + -8) = 0x1400225dd;
        FUN_1400a1a40(pbVar29,(byte *)0x0);
        *(undefined8 *)(puVar24 + -8) = 0x1400225e2;
        FUN_140057870();
        if (0xf < local_218) {
          if ((0xfff < local_218 + 1) &&
             (0x1f < (*(longlong *)(puVar24 + 0x78) -
                     *(longlong *)(*(longlong *)(puVar24 + 0x78) + -8)) - 8U)) goto LAB_1400226e0;
          *(undefined8 *)(puVar24 + -8) = 0x140022621;
          FUN_1400ac9e4();
        }
        pppppbVar20 = (byte *****)&local_190;
        if ((ulonglong *)0xf < puVar28) {
          pppppbVar20 = pppppbVar15;
        }
        if (puVar25 == (ulonglong *)0x1) {
          *(undefined8 *)(puVar24 + -8) = 0x140022642;
          iVar10 = memcmp(pppppbVar20,&DAT_1400e2bcc,1);
          if (iVar10 != 0) goto LAB_1400226a3;
          uStack_168 = 0;
          local_160 = 7;
          local_158 = 0xf;
          local_170 = (ulonglong)
                      CONCAT16(s_wifi_ip_1400e2be0[6],
                               CONCAT24(s_wifi_ip_1400e2be0._4_2_,s_wifi_ip_1400e2be0._0_4_));
          uVar26 = uVar26 | 0x20;
          *(uint *)(puVar24 + 0x58) = uVar26;
          *(undefined8 *)(puVar24 + -8) = 0x140022699;
          plVar12 = FUN_140005800((longlong *)(puVar24 + 0x48),&local_1b0,&local_170);
          if (*(longlong *)(*plVar12 + 0x50) == 0) goto LAB_1400226a3;
        }
        else {
LAB_1400226a3:
          puVar25 = (ulonglong *)0x0;
        }
        cVar9 = (char)puVar25;
        if (((uVar26 & 0x20) != 0) && (uVar26 = uVar26 & 0xffffffdf, 0xf < local_158)) {
          if ((0xfff < local_158 + 1) && (0x1f < (local_170 - *(longlong *)(local_170 - 8)) - 8))
          goto LAB_1400226e0;
          goto LAB_1400226ea;
        }
      }
      else {
        if ((local_1d8 + 1 < 0x1000) || ((local_1f0 - *(longlong *)(local_1f0 - 8)) - 8 < 0x20)) {
          *(undefined8 *)(puVar24 + -8) = 0x140021df8;
          FUN_1400ac9e4();
          goto LAB_140021df8;
        }
LAB_1400226e0:
        cVar9 = (char)puVar25;
        pcVar5 = (code *)swi(0x29);
        (*pcVar5)(5);
        puVar24 = puVar24 + 8;
LAB_1400226ea:
        *(undefined8 *)(puVar24 + -8) = 0x1400226ef;
        FUN_1400ac9e4();
      }
      if (cVar9 != '\0') {
        *(undefined8 *)(puVar24 + 0x58) = 0;
        *(undefined8 *)(puVar24 + -8) = 0x140022712;
        cVar9 = FUN_140091e80(&DAT_1400e2c50,(ulonglong *)(puVar24 + 0x58));
        if (cVar9 == '\0') {
          *(undefined8 *)(puVar24 + -8) = 0x1400227b3;
          FUN_14005c2b0(0.0,fVar8);
          goto LAB_1400227b3;
        }
        *(undefined8 *)(puVar24 + 0x78) = 0;
        *(undefined8 *)(puVar24 + 0x80) = 0;
        apuStack_228[1] = (ulonglong *)0x7;
        local_218 = 0xf;
        *(undefined4 *)(puVar24 + 0x78) = s_wifi_ip_1400e2be0._0_4_;
        *(undefined2 *)(puVar24 + 0x7c) = s_wifi_ip_1400e2be0._4_2_;
        puVar24[0x7e] = s_wifi_ip_1400e2be0[6];
        puVar24[0x7f] = 0;
        *(undefined8 *)(puVar24 + -8) = 0x14002276c;
        plVar12 = FUN_140005800((longlong *)(puVar24 + 0x48),&local_1b0,(longlong *)(puVar24 + 0x78)
                               );
        puVar11 = (undefined8 *)(*plVar12 + 0x40);
        if (0xf < *(ulonglong *)(*plVar12 + 0x58)) {
          puVar11 = (undefined8 *)*puVar11;
        }
        param_4 = (undefined8 *)0xffffffffffffffff;
        *(undefined8 *)(puVar24 + -8) = 0x140022795;
        FUN_1400b1e90(&DAT_14011e680,0x40,(longlong)puVar11,-1);
        *(undefined8 *)(puVar24 + -8) = 0x1400227a0;
        FUN_14000b300((longlong *)(puVar24 + 0x78));
        iVar10 = 2;
LAB_1400228e3:
        *(undefined8 *)(puVar24 + -8) = 0x1400228e8;
        kaynak_degistir(iVar10);
        if ((ulonglong *)0xf < puVar28) {
          if ((0xfff < (longlong)puVar28 + 1U) &&
             ((byte *)0x1f < (byte *)((longlong)pppppbVar15 + (-8 - (longlong)pppppbVar15[-1])))) {
LAB_1400229c3:
            pcVar5 = (code *)swi(0x29);
            (*pcVar5)(5);
            puVar24 = puVar24 + 8;
            goto LAB_1400229cd;
          }
          *(undefined8 *)(puVar24 + -8) = 0x14002291f;
          FUN_1400ac9e4();
        }
        if (0xf < uStack_1b8) {
          if ((0xfff < uStack_1b8 + 1) &&
             ((byte *)0x1f < (byte *)((longlong)local_1d0 + (-8 - (longlong)local_1d0[-1]))))
          goto LAB_140022a04;
          *(undefined8 *)(puVar24 + -8) = 0x14002295d;
          FUN_1400ac9e4();
        }
        local_1c0 = puVar16;
        uStack_1b8 = 0xf;
        local_1d0 = (byte *****)((ulonglong)local_1d0 & 0xffffffffffffff00);
        plVar12 = *(longlong **)(*(longlong *)(puVar24 + 0x48) + 8);
        *(undefined8 *)(puVar24 + -8) = 0x140022985;
        FUN_140002bf0(puVar24 + 0x48,puVar24 + 0x48,plVar12);
        *(undefined8 *)(puVar24 + -8) = 0x140022994;
        FUN_1400ac9e4();
        goto LAB_140022c9e;
      }
LAB_1400227b3:
      apuStack_228[1] = (ulonglong *)0x8;
      local_218 = 0xf;
      apuStack_228[0] = puVar16;
      *(undefined8 *)(puVar24 + 0x78) = s_eth_link_1400e2b90._0_8_;
      apuStack_228[0] = (ulonglong *)((ulonglong)apuStack_228[0] & 0xffffffffffffff00);
      *(uint *)(puVar24 + 0x58) = uVar26 | 0x40;
      *(undefined8 *)(puVar24 + -8) = 0x1400227f1;
      plVar12 = FUN_140005800((longlong *)(puVar24 + 0x48),&local_1b0,(longlong *)(puVar24 + 0x78));
      lVar21 = *plVar12;
      puVar11 = (undefined8 *)(lVar21 + 0x40);
      if (0xf < *(ulonglong *)(lVar21 + 0x58)) {
        puVar11 = (undefined8 *)*puVar11;
      }
      if (*(longlong *)(lVar21 + 0x50) == 1) {
        *(undefined8 *)(puVar24 + -8) = 0x140022818;
        iVar10 = memcmp(puVar11,&DAT_1400e2b8c,1);
        if (iVar10 != 0) goto LAB_14002283f;
        *(undefined8 *)(puVar24 + 0x68) = 0;
        *(undefined8 *)(puVar24 + -8) = 0x140022836;
        cVar9 = FUN_140091e80(&DAT_1400e2c68,(ulonglong *)(puVar24 + 0x68));
        if (cVar9 == '\0') goto LAB_14002283f;
        bVar6 = true;
      }
      else {
LAB_14002283f:
        bVar6 = false;
      }
      if (0xf < local_218) {
        *(undefined8 *)(puVar24 + -8) = 0x14002285b;
        FUN_14000a240(puVar24 + 0x78,*(longlong *)(puVar24 + 0x78),local_218);
      }
      if (bVar6) {
        *(undefined8 *)(puVar24 + 0x78) = 0;
        *(undefined8 *)(puVar24 + 0x80) = 0;
        apuStack_228[1] = (ulonglong *)0x6;
        local_218 = 0xf;
        *(undefined4 *)(puVar24 + 0x78) = DAT_1400e2bb0;
        *(undefined2 *)(puVar24 + 0x7c) = DAT_1400e2bb4;
        puVar24[0x7e] = 0;
        *(undefined8 *)(puVar24 + -8) = 0x1400228aa;
        plVar12 = FUN_140005800((longlong *)(puVar24 + 0x48),&local_1b0,(longlong *)(puVar24 + 0x78)
                               );
        puVar11 = (undefined8 *)(*plVar12 + 0x40);
        if (0xf < *(ulonglong *)(*plVar12 + 0x58)) {
          puVar11 = (undefined8 *)*puVar11;
        }
        param_4 = (undefined8 *)0xffffffffffffffff;
        *(undefined8 *)(puVar24 + -8) = 0x1400228d3;
        FUN_1400b1e90(&DAT_14011e640,0x40,(longlong)puVar11,-1);
        *(undefined8 *)(puVar24 + -8) = 0x1400228de;
        FUN_14000b300((longlong *)(puVar24 + 0x78));
        iVar10 = 1;
        goto LAB_1400228e3;
      }
      if ((ulonglong *)0xf < puVar28) {
        if ((0xfff < (longlong)puVar28 + 1U) &&
           ((byte *)0x1f < (byte *)((longlong)pppppbVar15 + (-8 - (longlong)pppppbVar15[-1]))))
        goto LAB_1400229c3;
LAB_1400229cd:
        *(undefined8 *)(puVar24 + -8) = 0x1400229d2;
        FUN_1400ac9e4();
      }
      if (0xf < uStack_1b8) {
        if ((0xfff < uStack_1b8 + 1) &&
           ((byte *)0x1f < (byte *)((longlong)local_1d0 + (-8 - (longlong)local_1d0[-1]))))
        goto LAB_140022a04;
        goto LAB_140022a0e;
      }
    }
    else {
      if ((local_218 + 1 < 0x1000) ||
         ((*(longlong *)(puVar24 + 0x78) - *(longlong *)(*(longlong *)(puVar24 + 0x78) + -8)) - 8U <
          0x20)) {
        *(undefined8 *)(puVar24 + -8) = 0x1400219d9;
        FUN_1400ac9e4();
        goto LAB_1400219d9;
      }
LAB_140022a04:
      pcVar5 = (code *)swi(0x29);
      (*pcVar5)(5);
      puVar24 = puVar24 + 8;
LAB_140022a0e:
      *(undefined8 *)(puVar24 + -8) = 0x140022a13;
      FUN_1400ac9e4();
    }
    local_1c0 = puVar16;
    uStack_1b8 = 0xf;
    local_1d0 = (byte *****)((ulonglong)local_1d0 & 0xffffffffffffff00);
    param_3 = *(longlong **)(*(longlong *)(puVar24 + 0x48) + 8);
    *(undefined8 *)(puVar24 + -8) = 0x140022a3b;
    FUN_140002bf0(puVar24 + 0x48,puVar24 + 0x48,param_3);
    *(undefined8 *)(puVar24 + -8) = 0x140022a4a;
    FUN_1400ac9e4();
  }
  *(undefined8 *)(puVar24 + -8) = 0x140022a56;
  FUN_14009cdd0((float *)&DAT_1400e2c80);
  *(undefined8 *)(puVar24 + -8) = 0x140022a5b;
  arayuz_wifi_agi();
  if ((DAT_14011e6f8 == '\0') && (DAT_14011e9a4 != '\0')) {
    cVar9 = '\0';
  }
  else {
    cVar9 = '\x01';
  }
  *(undefined8 *)(puVar24 + -8) = 0x140022a78;
  FUN_14003d120(cVar9);
  *(undefined8 *)(puVar24 + 0x68) = 0;
  *(undefined8 *)(puVar24 + -8) = 0x140022a92;
  cVar9 = FUN_140091e80(&DAT_1400e2ca8,(ulonglong *)(puVar24 + 0x68));
  if (cVar9 == '\0') {
LAB_140022b94:
    *(undefined8 *)(puVar24 + -8) = 0x140022b99;
    FUN_140049be0();
    *(undefined8 *)(puVar24 + -8) = 0x140022ba5;
    FUN_14005c2b0(0.0,fVar8);
    *(undefined8 *)(puVar24 + -8) = 0x140022bb1;
    FUN_14003d120(DAT_14011e6f8);
    *(undefined8 *)(puVar24 + 0x68) = 0;
    puVar17 = (ulonglong *)(puVar24 + 0x68);
    *(undefined8 *)(puVar24 + -8) = 0x140022bcb;
    cVar9 = FUN_140091e80(&DAT_1400e2cc8,puVar17);
    if (cVar9 != '\0') {
      uStack_188 = 0;
      local_178 = (ulonglong *)0xf;
      local_190 = (byte *****)0x0;
      local_150[1] = 0;
      local_138 = (ulonglong *)0xf;
      local_150[0] = 0;
      *(undefined8 *)(puVar24 + -8) = 0x140022c0b;
      local_180 = puVar16;
      local_140 = puVar16;
      bluetooth_wifi_gonder(local_150,&local_190);
      if ((ulonglong *)0xf < local_138) {
        if ((0xfff < (longlong)local_138 + 1U) &&
           (0x1f < (local_150[0] - *(longlong *)(local_150[0] - 8)) - 8)) {
          pcVar5 = (code *)swi(0x29);
          (*pcVar5)(5);
          puVar24 = puVar24 + 8;
        }
        *(undefined8 *)(puVar24 + -8) = 0x140022c4c;
        FUN_1400ac9e4();
      }
      puVar17 = local_178;
      if ((ulonglong *)0xf < local_178) {
        puVar17 = (ulonglong *)((longlong)local_178 + 1);
        if ((ulonglong *)0xfff < puVar17) {
          if ((byte *)0x1f < (byte *)((longlong)local_190 + (-8 - (longlong)local_190[-1])))
          goto LAB_140022c7e;
          puVar17 = local_178 + 5;
        }
        goto LAB_140022c88;
      }
    }
  }
  else {
    local_190 = (byte *****)0x0;
    uStack_188 = 0;
    *(undefined8 *)(puVar24 + -8) = 0x140022ab5;
    local_180 = puVar16;
    local_178 = puVar16;
    sVar19 = strlen(&DAT_14011e9c5);
    *(undefined8 *)(puVar24 + -8) = 0x140022ac8;
    FUN_140001920(&local_190,(undefined8 *)&DAT_14011e9c5,sVar19);
    local_150[0] = 0;
    local_150[1] = 0;
    *(undefined8 *)(puVar24 + -8) = 0x140022ae4;
    local_140 = puVar16;
    local_138 = puVar16;
    param_3 = (longlong *)strlen(&DAT_14011e9a4);
    *(undefined8 *)(puVar24 + -8) = 0x140022af7;
    FUN_140001920(local_150,(undefined8 *)&DAT_14011e9a4,(ulonglong)param_3);
    *(undefined8 *)(puVar24 + -8) = 0x140022b05;
    bluetooth_wifi_gonder(local_150,&local_190);
    if ((ulonglong *)0xf < local_138) {
      if ((0xfff < (longlong)local_138 + 1U) &&
         (0x1f < (local_150[0] - *(longlong *)(local_150[0] - 8)) - 8)) {
        pcVar5 = (code *)swi(0x29);
        (*pcVar5)(5);
        puVar24 = puVar24 + 8;
      }
      *(undefined8 *)(puVar24 + -8) = 0x140022b46;
      FUN_1400ac9e4();
    }
    if (local_178 < (ulonglong *)0x10) {
LAB_140022b84:
      puVar23 = &DAT_14011e9c5;
      for (lVar21 = 0x41; lVar21 != 0; lVar21 = lVar21 + -1) {
        *puVar23 = 0;
        puVar23 = puVar23 + 1;
      }
      goto LAB_140022b94;
    }
    puVar17 = (ulonglong *)((longlong)local_178 + 1);
    if ((puVar17 < (ulonglong *)0x1000) ||
       ((byte *)((longlong)local_190 + (-8 - (longlong)local_190[-1])) < (byte *)0x20)) {
      *(undefined8 *)(puVar24 + -8) = 0x140022b84;
      FUN_1400ac9e4();
      goto LAB_140022b84;
    }
LAB_140022c7e:
    pcVar5 = (code *)swi(0x29);
    (*pcVar5)(5);
    puVar24 = puVar24 + 8;
LAB_140022c88:
    *(undefined8 *)(puVar24 + -8) = 0x140022c8d;
    FUN_1400ac9e4();
  }
  *(undefined8 *)(puVar24 + -8) = 0x140022c92;
  FUN_140049be0();
  *(undefined8 *)(puVar24 + -8) = 0x140022c9e;
  FUN_1400a1130(&DAT_1400e2cf0,(longlong)puVar17,param_3,param_4);
LAB_140022c9e:
  *(undefined8 *)(puVar24 + -8) = 0x140022cad;
  return;
}

//==== 140032d30 bluetooth_pincap size=697
// callers: 140033260

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void bluetooth_pincap(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  longlong lVar1;
  longlong *plVar2;
  int iVar3;
  int iVar4;
  HANDLE hHeap;
  int iVar5;
  longlong *plVar6;
  bool bVar7;
  undefined1 auStack_a8 [32];
  longlong *local_88;
  longlong *local_80;
  undefined4 local_78 [2];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 *local_60;
  longlong *local_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  ulonglong local_40;
  
  local_40 = DAT_140117c80 ^ (ulonglong)auStack_a8;
  local_80 = (longlong *)0x0;
  local_58 = (longlong *)((ulonglong)local_58 & 0xffffffff00000000);
  uStack_50 = 0;
  uStack_48 = 0;
  local_60 = param_1;
  iVar3 = (**(code **)(*(longlong *)*param_3 + 0x50))((longlong *)*param_3,&local_80);
  plVar6 = local_80;
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_140035430(iVar3,(undefined4 *)&local_58);
  }
  local_58 = local_80;
  local_88 = (longlong *)0x0;
  local_78[0] = 0;
  local_70 = 0;
  uStack_68 = 0;
  iVar3 = (**(code **)(*local_80 + 0x40))(local_80);
  plVar2 = local_88;
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_140035430(iVar3,local_78);
  }
  if (local_88 == (longlong *)0x0) {
    bVar7 = false;
  }
  else {
    if (*(int *)((longlong)local_88 + 4) == 6) {
      iVar3 = FUN_140030aa0((undefined1 (*) [32])local_88[2],(undefined1 (*) [32])L"Pincap",6);
      bVar7 = iVar3 == 0;
    }
    else {
      bVar7 = false;
    }
    LOCK();
    plVar6 = plVar2 + 3;
    lVar1 = *plVar6;
    *(int *)plVar6 = (int)*plVar6 + -1;
    UNLOCK();
    if ((int)lVar1 == 1) {
      hHeap = GetProcessHeap();
      HeapFree(hHeap,0,plVar2);
    }
    else if ((int)lVar1 + -1 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1400c1804();
    }
    plVar6 = local_80;
  }
  if (plVar6 != (longlong *)0x0) {
    FUN_140035880(&local_58);
  }
  if (!bVar7) {
    local_88 = (longlong *)0x0;
    local_78[0] = 0;
    local_70 = 0;
    uStack_68 = 0;
    iVar3 = (**(code **)(*(longlong *)*param_3 + 0x50))((longlong *)*param_3,&local_88);
    plVar6 = local_88;
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_140035430(iVar3,local_78);
    }
    local_58 = local_88;
    local_88 = (longlong *)0x0;
    local_78[0] = 0;
    local_70 = 0;
    uStack_68 = 0;
    iVar3 = (**(code **)(*plVar6 + 0x50))(plVar6,&local_88);
    plVar2 = local_88;
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_140035430(iVar3,local_78);
    }
    if (plVar6 != (longlong *)0x0) {
      FUN_140035880(&local_58);
    }
    local_80 = (longlong *)((ulonglong)local_80 & 0xffffffff00000000);
    local_78[0] = 0;
    local_70 = 0;
    uStack_68 = 0;
    iVar3 = (**(code **)(*plVar2 + 0x38))(plVar2,&local_80);
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_140035430(iVar3,local_78);
    }
    iVar3 = (int)local_80;
    if ((int)local_80 != 0) {
      iVar5 = 0;
      do {
        local_58 = (longlong *)0x0;
        uStack_50 = 0;
        local_78[0] = 0;
        local_70 = 0;
        uStack_68 = 0;
        iVar4 = (**(code **)(*plVar2 + 0x30))(plVar2,iVar5,&local_58);
        if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
          FUN_140035430(iVar4,local_78);
        }
        iVar4 = memcmp(&local_58,&DAT_1400e3d28,0x10);
        if (iVar4 == 0) {
          bVar7 = true;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 != iVar3);
    }
    if (plVar2 != (longlong *)0x0) {
      FUN_140035880(&local_88);
    }
    if (!bVar7) {
      return;
    }
    param_1 = local_60;
  }
  local_88 = (longlong *)0x0;
  local_78[0] = 0;
  local_70 = 0;
  uStack_68 = 0;
  iVar3 = (**(code **)(*(longlong *)*param_3 + 0x38))((longlong *)*param_3,&local_88);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_140035430(iVar3,local_78);
  }
  LOCK();
  *(longlong **)*param_1 = local_88;
  UNLOCK();
  return;
}

