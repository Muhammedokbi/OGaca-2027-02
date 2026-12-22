// ESP32-P4 ag protokolu
// Ghidra ile cozulmus, okuma amacli kod. Derlenmez.

//==== 14000cf60 crc32 size=173
// callers: 140016440 14000f0a0 14000f0a0 14001bb60 14001bb60

uint crc32(uint param_1,longlong param_2,int param_3)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  
  uVar4 = 0;
  uVar2 = ~param_1;
  if (0 < param_3) {
    do {
      pbVar1 = (byte *)(uVar4 + param_2);
      uVar3 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar3;
      uVar2 = *pbVar1 ^ uVar2;
      uVar2 = -(uVar2 & 1) & 0xedb88320 ^ uVar2 >> 1;
      uVar2 = -(uVar2 & 1) & 0xedb88320 ^ uVar2 >> 1;
      uVar2 = -(uVar2 & 1) & 0xedb88320 ^ uVar2 >> 1;
      uVar2 = -(uVar2 & 1) & 0xedb88320 ^ uVar2 >> 1;
      uVar2 = -(uVar2 & 1) & 0xedb88320 ^ uVar2 >> 1;
      uVar2 = -(uVar2 & 1) & 0xedb88320 ^ uVar2 >> 1;
      uVar2 = -(uVar2 & 1) & 0xedb88320 ^ uVar2 >> 1;
      uVar2 = -(uVar2 & 1) & 0xedb88320 ^ uVar2 >> 1;
    } while ((int)uVar3 < param_3);
  }
  return ~uVar2;
}

//==== 140016440 paket_olustur size=484
// callers: 14001f8e0 140014d30 140027010 140027010 140029f40 140029f40 1400291a0 140025510 14002a7e0 14002bf60 140009750 14000f0a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * paket_olustur(longlong *param_1,undefined1 param_2,longlong param_3)

{
  longlong *plVar1;
  undefined2 *puVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  int iVar9;
  undefined1 (*pauVar10) [32];
  undefined1 *puVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [24];
  undefined4 local_38;
  
  local_38 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar8 = FUN_1400ac9a8(0x5082);
  puVar11 = auStack_58;
  if (lVar8 == 0) {
    pcVar3 = (code *)swi(0x29);
    lVar8 = (*pcVar3)(5);
    puVar11 = auStack_50;
  }
  pauVar10 = (undefined1 (*) [32])(lVar8 + 0x27U & 0xffffffffffffffe0);
  *(longlong *)(pauVar10[-1] + 0x18) = lVar8;
  *param_1 = (longlong)pauVar10;
  param_1[2] = (longlong)(pauVar10[0x282] + 0x1b);
  *(undefined8 *)(puVar11 + -8) = 0x1400164b7;
  FUN_1400da110(pauVar10,0,0x505b);
  param_1[1] = (longlong)(pauVar10[0x282] + 0x1b);
  *(undefined4 *)(puVar11 + 0x20) = 1;
  iVar9 = ((int)(pauVar10[0x282] + 0x1b) - (int)*param_1) + -0xb;
  *(longlong *)(puVar11 + 0x28) = *param_1 + 7;
  iVar5 = 0;
  if (-1 < iVar9) {
    iVar5 = iVar9;
  }
  *(int *)(puVar11 + 0x30) = iVar5;
  uVar6 = 0;
  *(undefined4 *)(puVar11 + 0x34) = 0;
  cVar4 = '\x01';
  puVar11[0x38] = 1;
  plVar1 = *(longlong **)(param_3 + 0x38);
  if (plVar1 != (longlong *)0x0) {
    pcVar3 = *(code **)(*plVar1 + 0x10);
    *(undefined8 *)(puVar11 + -8) = 0x140016501;
    (*pcVar3)(plVar1,puVar11 + 0x28);
    cVar4 = puVar11[0x38];
    uVar6 = *(uint *)(puVar11 + 0x34);
  }
  if ((cVar4 == '\0') || (0x5050 < (int)uVar6)) {
    iVar9 = 0;
  }
  else {
    puVar2 = (undefined2 *)*param_1;
    auVar12._4_4_ = uVar6;
    auVar12._0_4_ = uVar6;
    auVar12._8_4_ = uVar6;
    auVar12._12_4_ = uVar6;
    *puVar2 = 0x504c;
    *(undefined1 *)(puVar2 + 1) = param_2;
    iVar9 = DAT_140117c60;
    if (DAT_140117c60 < 5) {
      uVar7 = 0;
      do {
        *(char *)((ulonglong)uVar7 + 3 + (longlong)puVar2) =
             (char)(uVar6 >> ((char)uVar7 * '\b' & 0x1fU));
        uVar7 = uVar7 + 1;
      } while ((int)uVar7 < 4);
    }
    else {
      auVar12 = vpsrlvd_avx2(auVar12,_DAT_1400e3bd0);
      auVar12 = pshufb(auVar12,_DAT_1400e3ba0);
      *(int *)((longlong)puVar2 + 3) = auVar12._0_4_;
    }
    iVar5 = *(int *)(puVar11 + 0x34);
    *(undefined8 *)(puVar11 + -8) = 0x140016593;
    uVar6 = crc32(0,(longlong)(puVar2 + 1),iVar5 + 5);
    auVar13._4_4_ = uVar6;
    auVar13._0_4_ = uVar6;
    auVar13._8_4_ = uVar6;
    auVar13._12_4_ = uVar6;
    if (iVar9 < 5) {
      uVar7 = 0;
      do {
        *(char *)((longlong)puVar2 + (ulonglong)uVar7 + 7 + (longlong)iVar5) =
             (char)(uVar6 >> ((char)uVar7 * '\b' & 0x1fU));
        uVar7 = uVar7 + 1;
      } while ((int)uVar7 < 4);
      iVar9 = *(int *)(puVar11 + 0x34) + 0xb;
    }
    else {
      auVar12 = vpsrlvd_avx2(auVar13,_DAT_1400e3bd0);
      auVar12 = pshufb(auVar12,_DAT_1400e3ba0);
      *(int *)((longlong)puVar2 + (longlong)iVar5 + 7) = auVar12._0_4_;
      iVar9 = *(int *)(puVar11 + 0x34) + 0xb;
    }
  }
  iVar5 = 0;
  if (0 < iVar9) {
    iVar5 = iVar9;
  }
  *(undefined8 *)(puVar11 + -8) = 0x14001660e;
  FUN_140004a70(param_1,(longlong)iVar5);
  return param_1;
}

//==== 14000cb50 p4_tcp_baglan size=1034
// callers: 14001bb60

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

SOCKET p4_tcp_baglan(undefined8 *param_1,longlong *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  int iVar5;
  SOCKET s;
  size_t sVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined8 ***pppuVar9;
  undefined8 *puVar10;
  char *_Str;
  undefined8 ****ppppuVar11;
  undefined1 *puVar12;
  undefined1 auStackY_518 [8];
  undefined1 auStackY_510 [24];
  u_long local_4e8;
  int local_4e4;
  char local_4e0 [8];
  longlong local_4d8;
  int local_4d0;
  char local_4cc [4];
  timeval local_4c8;
  undefined8 local_4c0;
  undefined8 uStack_4b8;
  undefined8 local_4b0;
  undefined8 uStack_4a8;
  undefined8 local_4a0;
  undefined8 uStack_498;
  undefined8 ****local_490;
  undefined8 uStack_488;
  ulonglong uStack_480;
  ulonglong local_478;
  fd_set local_468;
  fd_set local_258;
  undefined1 local_48 [8];
  ulonglong local_40;
  
  local_40 = DAT_140117c80 ^ (ulonglong)auStackY_518;
  local_4c0 = 0x200000000;
  uStack_4b8 = 1;
  local_4d8 = 0;
  local_4b0 = 0;
  uStack_4a8 = 0;
  local_4a0 = 0;
  uStack_498 = 0;
  FUN_14002ee20(local_48,8,0x1400e0110,0x15e0);
  puVar10 = param_1;
  if (0xf < (ulonglong)param_1[3]) {
    puVar10 = (undefined8 *)*param_1;
  }
  iVar5 = getaddrinfo(puVar10,local_48,&local_4c0,&local_4d8);
  if ((iVar5 == 0) && (local_4d8 != 0)) {
    s = socket(*(int *)(local_4d8 + 4),*(int *)(local_4d8 + 8),*(int *)(local_4d8 + 0xc));
    local_4e8 = 1;
    ioctlsocket(s,-0x7ffb9982,&local_4e8);
    connect(s,*(sockaddr **)(local_4d8 + 0x20),*(int *)(local_4d8 + 0x10));
    freeaddrinfo(local_4d8);
    local_468.fd_count = 1;
    local_258.fd_count = 1;
    local_4c8.tv_sec = 2;
    local_4c8.tv_usec = 0;
    local_468.fd_array[0] = s;
    local_258.fd_array[0] = s;
    iVar5 = select(0,(fd_set *)0x0,&local_468,&local_258,&local_4c8);
    local_4e4 = 0;
    local_4d0 = 4;
    getsockopt(s,0xffff,0x1007,(char *)&local_4e4,&local_4d0);
    if (iVar5 < 1) {
      if (iVar5 != 0) goto LAB_14000cd7d;
      _Str = &DAT_1400e0130;
    }
    else {
      iVar5 = __WSAFDIsSet(s,&local_468);
      if ((iVar5 != 0) && (local_4e4 == 0)) {
        local_4e8 = 0;
        ioctlsocket(s,-0x7ffb9982,&local_4e8);
        local_4cc[0] = '\x01';
        local_4cc[1] = '\0';
        local_4cc[2] = '\0';
        local_4cc[3] = '\0';
        local_4e0[0] = '\0';
        local_4e0[1] = '\0';
        local_4e0[2] = '\x04';
        local_4e0[3] = '\0';
        setsockopt(s,6,1,local_4cc,4);
        setsockopt(s,0xffff,0x1002,local_4e0,4);
        puVar12 = auStackY_518;
        goto LAB_14000cf23;
      }
LAB_14000cd7d:
      _Str = &DAT_1400e0160;
      if (local_4e4 == 0x274d) {
        _Str = &DAT_1400e0148;
      }
    }
    sVar6 = strlen(_Str);
    FUN_140001620(param_2,(undefined8 *)_Str,sVar6);
    closesocket(s);
    puVar12 = auStackY_518;
  }
  else {
    uVar3 = param_1[2];
    if (0x7fffffffffffffff - uVar3 < 0x15) {
                    /* WARNING: Subroutine does not return */
      FUN_14000b400();
    }
    if (0xf < (ulonglong)param_1[3]) {
      param_1 = (undefined8 *)*param_1;
    }
    uVar1 = uVar3 + 0x15;
    local_490 = (undefined8 ****)0x0;
    uStack_488 = 0;
    if (uVar1 < 0x10) {
      uVar7 = 0xf;
      ppppuVar11 = &local_490;
LAB_14000ce8e:
      uStack_480 = uVar1;
      local_478 = uVar7;
      *ppppuVar11 = _DAT_1400e0118;
      ppppuVar11[1] = (undefined8 ***)CONCAT35(s_lemedi__1400e0125._0_3_,_UNK_1400e0120);
      *(ulonglong *)((longlong)ppppuVar11 + 0xd) =
           CONCAT53(s_lemedi__1400e0125._3_5_,s_lemedi__1400e0125._0_3_);
      FUN_1400d9a60((undefined8 *)((longlong)ppppuVar11 + 0x15),param_1,uVar3);
      *(undefined1 *)(uVar1 + (longlong)ppppuVar11) = 0;
      FUN_140008030(param_2,(longlong *)&local_490);
      puVar12 = auStackY_518;
      if (0xf < local_478) {
        puVar12 = auStackY_518;
        if ((0xfff < local_478 + 1) &&
           (puVar12 = auStackY_518,
           0x1f < (ulonglong)((longlong)local_490 + (-8 - (longlong)local_490[-1]))))
        goto LAB_14000cefd;
        goto LAB_14000cf07;
      }
    }
    else {
      uVar7 = uVar1 | 0xf;
      if (uVar7 < 0x8000000000000000) {
        if (uVar7 < 0x16) {
          uVar7 = 0x16;
        }
        uVar2 = uVar7 + 1;
        if (uVar2 == 0) {
          ppppuVar11 = (undefined8 ****)0x0;
          local_490 = (undefined8 ****)0x0;
        }
        else {
          if (0xfff < uVar2) {
            uVar8 = uVar7 + 0x28;
            if (uVar8 <= uVar2) {
                    /* WARNING: Subroutine does not return */
              FUN_14000aee0();
            }
            goto LAB_14000ce1b;
          }
          ppppuVar11 = (undefined8 ****)FUN_1400ac9a8(uVar2);
          local_490 = ppppuVar11;
        }
        goto LAB_14000ce8e;
      }
      uVar8 = 0x8000000000000027;
      uVar7 = 0x7fffffffffffffff;
LAB_14000ce1b:
      pppuVar9 = (undefined8 ***)FUN_1400ac9a8(uVar8);
      if (pppuVar9 != (undefined8 ***)0x0) {
        ppppuVar11 = (undefined8 ****)((longlong)pppuVar9 + 0x27U & 0xffffffffffffffe0);
        ppppuVar11[-1] = pppuVar9;
        local_490 = ppppuVar11;
        goto LAB_14000ce8e;
      }
LAB_14000cefd:
      pcVar4 = (code *)swi(0x29);
      (*pcVar4)(5);
      puVar12 = auStackY_510;
LAB_14000cf07:
      *(undefined8 *)(puVar12 + -8) = 0x14000cf0c;
      FUN_1400ac9e4();
    }
  }
  s = 0xffffffffffffffff;
LAB_14000cf23:
  *(undefined8 *)(puVar12 + -8) = 0x14000cf42;
  return s;
}

//==== 14001bb60 p4_ag_is_parcacigi size=5032
// callers: 1400030f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void p4_ag_is_parcacigi(undefined1 (*param_1) [32])

{
  undefined1 (**ppauVar1) [32];
  undefined4 *puVar2;
  char cVar3;
  code *pcVar4;
  double dVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  int iVar12;
  longlong lVar13;
  undefined1 (**ppauVar14) [32];
  ulonglong *puVar15;
  longlong *plVar16;
  undefined1 *puVar17;
  undefined1 (*pauVar18) [32];
  undefined8 *****pppppuVar19;
  undefined1 (*pauVar20) [32];
  undefined1 *puVar21;
  undefined1 *puVar22;
  undefined1 *puVar23;
  undefined1 *puVar24;
  undefined1 *puVar25;
  undefined1 *puVar26;
  undefined1 *puVar27;
  undefined1 *puVar28;
  undefined1 (*pauVar29) [32];
  undefined1 (*s) [32];
  undefined1 (*pauVar30) [32];
  undefined1 (*pauVar31) [32];
  uint uVar32;
  undefined1 *puVar33;
  undefined8 uStackY_480;
  undefined1 auStackY_478 [8];
  undefined1 auStackY_470 [24];
  byte local_438 [8];
  undefined1 (*local_430) [32];
  uint local_428;
  uint local_424;
  undefined1 (*local_420) [32];
  undefined1 (*local_418) [32];
  undefined1 (*local_410) [32];
  undefined1 (*local_408) [32];
  undefined1 *local_400;
  timeval local_3f8;
  undefined1 (*local_3f0) [32];
  undefined1 local_3e8 [8];
  undefined8 *local_3e0;
  undefined8 *puStack_3d8;
  undefined1 *local_3d0;
  undefined1 (*local_3c8) [32];
  undefined1 *puStack_3c0;
  undefined1 *local_3b8;
  undefined1 (*local_3b0) [32];
  undefined1 (*pauStack_3a8) [32];
  undefined1 (*local_3a0) [32];
  longlong local_398;
  longlong local_390;
  longlong local_388;
  longlong local_380;
  longlong local_378;
  longlong local_370;
  longlong local_368;
  undefined1 (*local_360) [32];
  uint uStack_358;
  undefined2 uStack_354;
  undefined1 uStack_352;
  undefined1 uStack_351;
  undefined8 uStack_350;
  undefined4 local_348;
  uint uStack_344;
  uint local_340;
  undefined8 local_33c;
  undefined8 local_334;
  undefined1 (*local_328) [32];
  undefined8 ****ppppuStack_320;
  undefined1 (*local_318) [32];
  undefined1 (*pauStack_310) [32];
  undefined1 (*local_308) [32];
  undefined8 uStack_300;
  undefined1 (*local_2f8) [32];
  undefined1 (*local_2f0) [32];
  undefined8 *****local_2e8;
  longlong lStack_2e0;
  longlong local_2d8;
  ulonglong uStack_2d0;
  undefined8 *****local_2c8;
  undefined8 uStack_2c0;
  ulonglong local_2b8;
  ulonglong local_2b0;
  fd_set local_2a8;
  ulonglong local_98;
  
  local_98 = DAT_140117c80 ^ (ulonglong)auStackY_478;
  uVar32 = 0;
  local_424 = 0;
  local_430 = param_1;
  FUN_14002d0d0();
  local_3c8 = (undefined1 (*) [32])0x0;
  puStack_3c0 = (undefined1 *)0x0;
  local_3b8 = (undefined1 *)0x0;
  lVar13 = FUN_1400ac9a8(0x5077);
  puVar26 = auStackY_478;
  if (lVar13 == 0) goto LAB_14001ce71;
  s = (undefined1 (*) [32])(lVar13 + 0x27U & 0xffffffffffffffe0);
  *(longlong *)(s[-1] + 0x18) = lVar13;
  puVar33 = s[0x282] + 0x10;
  local_410 = s;
  local_400 = puVar33;
  local_3c8 = s;
  local_3b8 = puVar33;
  FUN_1400da110(s,0,0x5050);
  local_3b0 = (undefined1 (*) [32])0x0;
  pauStack_3a8 = (undefined1 (*) [32])0x0;
  local_3a0 = (undefined1 (*) [32])0x0;
  puStack_3c0 = puVar33;
  lVar13 = FUN_1400ac9a8(0x10027);
  puVar26 = auStackY_478;
  if (lVar13 == 0) {
LAB_14001ce6a:
    pcVar4 = (code *)swi(0x29);
    (*pcVar4)(5);
    puVar26 = puVar26 + 8;
LAB_14001ce71:
    pcVar4 = (code *)swi(0x29);
    (*pcVar4)(5);
    puVar27 = puVar26 + 8;
LAB_14001ce78:
                    /* WARNING: Subroutine does not return */
    *(undefined8 *)(puVar27 + -8) = 0x14001ce7d;
    FUN_14000b400();
  }
  pauVar20 = (undefined1 (*) [32])(lVar13 + 0x27U & 0xffffffffffffffe0);
  *(longlong *)(pauVar20[-1] + 0x18) = lVar13;
  pauVar29 = pauVar20 + 0x800;
  local_420 = pauVar20;
  local_408 = pauVar29;
  local_3b0 = pauVar20;
  local_3a0 = pauVar29;
  FUN_1400da110(pauVar20,0,0x10000);
  dVar11 = DAT_1400e3b00;
  dVar10 = DAT_1400e3a60;
  dVar9 = DAT_1400e3a50;
  puVar27 = auStackY_478;
  puVar28 = auStackY_478;
  puVar22 = auStackY_478;
  puVar25 = auStackY_478;
  puVar24 = auStackY_478;
  puVar23 = auStackY_478;
  puVar21 = auStackY_478;
  puVar26 = auStackY_478;
  pauStack_3a8 = pauVar29;
  if (param_1[7][0x18] == '\0') {
    pauVar20 = (undefined1 (*) [32])(ulonglong)local_438[0];
    pauVar30 = param_1;
    do {
      pauVar29 = (undefined1 (*) [32])0x0;
      uStack_2c0 = 0;
      local_2b8 = 0;
      local_2b0 = 0xf;
      local_2c8 = (undefined8 *****)0x0;
      puVar33 = *(undefined1 **)(*pauVar30 + 0x10);
      if (0x7fffffffffffffffU - (longlong)puVar33 < 0x10) goto LAB_14001ce78;
      if (0xf < *(ulonglong *)(*pauVar30 + 0x18)) {
        pauVar30 = *(undefined1 (**) [32])*pauVar30;
      }
      local_328 = (undefined1 (*) [32])0x0;
      ppppuStack_320 = (undefined8 ****)0x0;
      local_318 = (undefined1 (*) [32])0x0;
      pauStack_310 = (undefined1 (*) [32])0x0;
      param_1 = (undefined1 (*) [32])(puVar33 + 0x10);
      if ((undefined1 (*) [32])0xf < param_1) {
        s = (undefined1 (*) [32])((ulonglong)param_1 | 0xf);
        if (s < (undefined1 (*) [32])0x8000000000000000) {
          if (s < (undefined1 (*) [32])0x16) {
            s = (undefined1 (*) [32])0x16;
          }
          ppauVar1 = (undefined1 (**) [32])((longlong)*s + 1);
          if (ppauVar1 != (undefined1 (**) [32])0x0) {
            if ((undefined1 (**) [32])0xfff < ppauVar1) {
              ppauVar14 = (undefined1 (**) [32])((longlong)s[1] + 8);
              if (ppauVar1 < ppauVar14) goto LAB_14001bd4a;
              goto LAB_14001ce84;
            }
            pauVar29 = (undefined1 (*) [32])FUN_1400ac9a8((ulonglong)ppauVar1);
          }
          local_328 = pauVar29;
          goto LAB_14001bd84;
        }
        s = (undefined1 (*) [32])0x7fffffffffffffff;
        ppauVar14 = (undefined1 (**) [32])0x8000000000000027;
LAB_14001bd4a:
        lVar13 = FUN_1400ac9a8((ulonglong)ppauVar14);
        puVar26 = auStackY_478;
        if (lVar13 != 0) {
          pauVar29 = (undefined1 (*) [32])(lVar13 + 0x27U & 0xffffffffffffffe0);
          *(longlong *)(pauVar29[-1] + 0x18) = lVar13;
          local_328 = pauVar29;
          goto LAB_14001bd84;
        }
LAB_14001cd3f:
        pcVar4 = (code *)swi(0x29);
        (*pcVar4)(5);
        puVar25 = puVar26 + 8;
LAB_14001cd49:
        *(undefined8 *)(puVar25 + -8) = 0x14001cd4e;
        FUN_1400ac9e4();
        puVar21 = puVar25;
LAB_14001cd4e:
        local_2f8 = pauVar29;
        local_2f0 = (undefined1 (*) [32])0xf;
        local_308 = (undefined1 (*) [32])((ulonglong)local_308 & 0xffffffffffffff00);
        if (0xf < local_2b0) {
          if (local_2b0 + 1 < 0x1000) {
            *(undefined8 *)(puVar21 + -8) = 0x14001cdaf;
            FUN_1400ac9e4();
          }
          else {
            puVar26 = puVar21;
            if (0x1f < (ulonglong)((longlong)local_2c8 + (-8 - (longlong)local_2c8[-1])))
            goto LAB_14001cdb4;
            *(undefined8 *)(puVar21 + -8) = 0x14001cda2;
            FUN_1400ac9e4();
          }
        }
        break;
      }
      s = (undefined1 (*) [32])0xf;
      pauVar29 = (undefined1 (*) [32])&local_328;
LAB_14001bd84:
      local_318 = param_1;
      pauStack_310 = s;
      FUN_1400d9a60((undefined8 *)pauVar29,(undefined8 *)pauVar30,(ulonglong)puVar33);
      pauVar30 = local_430;
      puVar2 = (undefined4 *)(puVar33 + (longlong)*pauVar29);
      *puVar2 = _DAT_1400e0178;
      puVar2[1] = _UNK_1400e017c;
      puVar2[2] = _UNK_1400e0180;
      puVar2[3] = _UNK_1400e0184;
      (*param_1)[(longlong)*pauVar29] = 0;
      local_438[0] = 0;
      plVar16 = *(longlong **)(local_430[4] + 0x18);
      if (plVar16 == (longlong *)0x0) {
        FUN_1400abe00();
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      (**(code **)(*plVar16 + 0x10))(plVar16,local_438,&local_328);
      param_1 = pauVar30;
      if ((undefined1 (*) [32])0xf < pauStack_310) {
        if ((0xfff < (longlong)*pauStack_310 + 1U) &&
           (puVar26 = auStackY_478,
           0x1f < (ulonglong)((longlong)local_328 + (-8 - *(longlong *)(local_328[-1] + 0x18)))))
        goto LAB_14001cd3f;
        FUN_1400ac9e4();
      }
      local_424 = uVar32 | 8;
      s = (undefined1 (*) [32])p4_tcp_baglan((undefined8 *)pauVar30,(longlong *)&local_2c8);
      local_3f0 = s;
      if (s != (undefined1 (*) [32])0xffffffffffffffff) {
        iVar12 = FUN_1400abfb0((uint *)(pauVar30 + 5));
        if (iVar12 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_1400ac5dc(5);
        }
        if (*(int *)(pauVar30[7] + 0xc) == 0x7fffffff) {
          *(undefined4 *)(pauVar30[7] + 0xc) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
          FUN_1400ac5dc(6);
        }
        *(undefined1 (**) [32])(pauVar30[7] + 0x10) = s;
        FUN_1400abfb8((longlong)(pauVar30 + 5));
        LOCK();
        pauVar30[7][0x19] = 1;
        UNLOCK();
        puVar33 = *(undefined1 **)(*pauVar30 + 0x10);
        if (0x7fffffffffffffffU - (longlong)puVar33 < 8) goto LAB_14001ceeb;
        if (0xf < *(ulonglong *)(*pauVar30 + 0x18)) {
          pauVar30 = *(undefined1 (**) [32])*pauVar30;
        }
        local_328 = (undefined1 (*) [32])0x0;
        ppppuStack_320 = (undefined8 ****)0x0;
        pauVar31 = (undefined1 (*) [32])0x0;
        local_318 = (undefined1 (*) [32])0x0;
        pauStack_310 = (undefined1 (*) [32])0x0;
        pauVar18 = (undefined1 (*) [32])(puVar33 + 8);
        if (pauVar18 < (undefined1 (*) [32])0x10) {
          s = (undefined1 (*) [32])0xf;
          pauVar29 = (undefined1 (*) [32])&local_328;
        }
        else {
          s = (undefined1 (*) [32])((ulonglong)pauVar18 | 0xf);
          if (s < (undefined1 (*) [32])0x8000000000000000) {
            if (s < (undefined1 (*) [32])0x16) {
              s = (undefined1 (*) [32])0x16;
            }
            ppauVar1 = (undefined1 (**) [32])((longlong)*s + 1);
            if (ppauVar1 != (undefined1 (**) [32])0x0) {
              if ((undefined1 (**) [32])0xfff < ppauVar1) {
                ppauVar14 = (undefined1 (**) [32])((longlong)s[1] + 8);
                if (ppauVar14 <= ppauVar1) {
                    /* WARNING: Subroutine does not return */
                  FUN_14000aee0();
                }
                goto LAB_14001c180;
              }
              pauVar31 = (undefined1 (*) [32])FUN_1400ac9a8((ulonglong)ppauVar1);
            }
            pauVar29 = pauVar31;
            local_328 = pauVar31;
          }
          else {
            s = (undefined1 (*) [32])0x7fffffffffffffff;
            ppauVar14 = (undefined1 (**) [32])0x8000000000000027;
LAB_14001c180:
            lVar13 = FUN_1400ac9a8((ulonglong)ppauVar14);
            puVar26 = auStackY_478;
            param_1 = pauVar18;
            if (lVar13 == 0) goto LAB_14001cd3f;
            pauVar29 = (undefined1 (*) [32])(lVar13 + 0x27U & 0xffffffffffffffe0);
            *(longlong *)(pauVar29[-1] + 0x18) = lVar13;
            local_328 = pauVar29;
          }
        }
        local_318 = pauVar18;
        pauStack_310 = s;
        FUN_1400d9a60((undefined8 *)pauVar29,(undefined8 *)pauVar30,(ulonglong)puVar33);
        param_1 = local_430;
        *(undefined8 *)(puVar33 + (longlong)pauVar29) = DAT_1400e01b8;
        (*pauVar18)[(longlong)*pauVar29] = 0;
        local_438[0] = 1;
        plVar16 = *(longlong **)(local_430[4] + 0x18);
        if (plVar16 == (longlong *)0x0) {
          FUN_1400abe00();
LAB_14001ceeb:
                    /* WARNING: Subroutine does not return */
          FUN_14000b400();
        }
        (**(code **)(*plVar16 + 0x10))(plVar16,local_438,&local_328);
        if ((undefined1 (*) [32])0xf < pauStack_310) {
          if ((0xfff < (longlong)*pauStack_310 + 1U) &&
             (puVar26 = auStackY_478,
             0x1f < (ulonglong)((longlong)local_328 + (-8 - *(longlong *)(local_328[-1] + 0x18)))))
          goto LAB_14001cd3f;
          FUN_1400ac9e4();
        }
        pauVar18 = local_410;
        local_360 = local_410;
        uStack_358 = (int)local_400 - (int)local_410;
        s = (undefined1 (*) [32])0x0;
        puVar33 = (undefined1 *)0x0;
        uStack_354 = 0;
        uStack_352 = 0;
        uStack_351 = 0;
        uStack_350._0_4_ = 0;
        pauVar29 = (undefined1 (*) [32])0x0;
        pauVar31 = (undefined1 (*) [32])0x0;
        uStack_344 = 0;
        local_334 = 0;
        local_33c = 0;
        plVar16 = FUN_140016740(&local_388);
        dVar5 = (double)*plVar16 / dVar11;
        local_308 = (undefined1 (*) [32])0x0;
        uStack_300 = 0;
        local_2f8 = (undefined1 (*) [32])0x0;
        local_2f0 = (undefined1 (*) [32])0x0;
        local_418 = (undefined1 (*) [32])0x1f;
        local_308 = (undefined1 (*) [32])FUN_140001520(&local_308,(ulonglong *)&local_418);
        local_2f8 = (undefined1 (*) [32])0x13;
        local_2f0 = local_418;
        pauVar30 = (undefined1 (*) [32])CONCAT17((undefined1)DAT_1400e01d7,_UNK_1400e01d0);
        *(undefined1 (**) [32])*local_308 = _DAT_1400e01c8;
        *(undefined1 (**) [32])((longlong)*local_308 + 8) = pauVar30;
        *(undefined4 *)((longlong)*local_308 + 0xf) = DAT_1400e01d7;
        *(undefined1 *)((longlong)*local_308 + 0x13) = 0;
        if (param_1[7][0x18] == '\0') {
          s = local_3f0;
          do {
            local_2a8.fd_count = 1;
            local_3f8.tv_sec = 0;
            local_3f8.tv_usec = 200000;
            local_2a8.fd_array[0] = (SOCKET)s;
            iVar12 = select(0,&local_2a8,(fd_set *)0x0,(fd_set *)0x0,&local_3f8);
            if (iVar12 < 0) {
              FUN_140001620((longlong *)&local_308,(undefined8 *)&DAT_1400e01e0,0xd);
              break;
            }
            if (iVar12 == 0) {
              plVar16 = FUN_140016740(&local_380);
              pauVar30 = local_2f0;
              if (dVar10 < (double)*plVar16 / dVar11 - dVar5) {
                if (local_2f0 < (undefined1 (*) [32])0x11) {
                  if ((undefined1 (*) [32])(0x7fffffffffffffff - ((ulonglong)local_2f0 >> 1)) <
                      local_2f0) {
                    pauVar29 = (undefined1 (*) [32])0x7fffffffffffffff;
                    puVar17 = (undefined1 *)0x8000000000000027;
LAB_14001c716:
                    pauVar18 = (undefined1 (*) [32])FUN_1400ac9a8((ulonglong)puVar17);
                    puVar26 = auStackY_478;
                    if (pauVar18 == (undefined1 (*) [32])0x0) goto LAB_14001cd04;
                    s = (undefined1 (*) [32])((ulonglong)(pauVar18[1] + 7) & 0xffffffffffffffe0);
                    *(undefined1 (**) [32])((longlong)s[-1] + 0x18) = pauVar18;
                  }
                  else {
                    pauVar29 = (undefined1 (*) [32])0x1f;
                    if ((undefined1 (*) [32])0x1f <
                        (undefined1 (*) [32])(*local_2f0 + ((ulonglong)local_2f0 >> 1))) {
                      pauVar29 = (undefined1 (*) [32])(*local_2f0 + ((ulonglong)local_2f0 >> 1));
                    }
                    puVar26 = *pauVar29 + 1;
                    if (puVar26 == (undefined1 *)0x0) {
                      s = (undefined1 (*) [32])0x0;
                    }
                    else {
                      if ((undefined1 *)0xfff < puVar26) {
                        puVar17 = pauVar29[1] + 8;
                        if (puVar17 <= puVar26) {
                    /* WARNING: Subroutine does not return */
                          FUN_14000aee0();
                        }
                        goto LAB_14001c716;
                      }
                      s = (undefined1 (*) [32])FUN_1400ac9a8((ulonglong)puVar26);
                    }
                  }
                  uVar8 = s_3_sn_veri_gelmedi_1400e01f0._12_4_;
                  uVar7 = s_3_sn_veri_gelmedi_1400e01f0._8_4_;
                  uVar6 = s_3_sn_veri_gelmedi_1400e01f0._4_4_;
                  local_2f8 = (undefined1 (*) [32])0x11;
                  *(undefined4 *)*s = s_3_sn_veri_gelmedi_1400e01f0._0_4_;
                  *(undefined4 *)((longlong)*s + 4) = uVar6;
                  *(undefined4 *)((longlong)*s + 8) = uVar7;
                  *(undefined4 *)((longlong)*s + 0xc) = uVar8;
                  *(char *)((longlong)*s + 0x10) = s_3_sn_veri_gelmedi_1400e01f0[0x10];
                  *(undefined1 *)((longlong)*s + 0x11) = 0;
                  local_2f0 = pauVar29;
                  if ((undefined1 (*) [32])0xf < pauVar30) {
                    if ((undefined1 *)0xfff < *pauVar30 + 1) {
                      puVar26 = auStackY_478;
                      if (0x1f < (ulonglong)
                                 ((longlong)local_308 +
                                 (-8 - (longlong)
                                       *(undefined1 (**) [32])((longlong)local_308[-1] + 0x18))))
                      goto LAB_14001cd04;
                    }
                    FUN_1400ac9e4();
                  }
                  param_1 = local_430;
                  local_308 = s;
                }
                else {
                  s = (undefined1 (*) [32])&local_308;
                  if ((undefined1 (*) [32])0xf < local_2f0) {
                    s = local_308;
                  }
                  local_2f8 = (undefined1 (*) [32])0x11;
                  FUN_1400d9a60((undefined8 *)s,(undefined8 *)"3 sn veri gelmedi",0x11);
                  *(undefined1 *)((longlong)*s + 0x11) = 0;
                  param_1 = local_430;
                }
                break;
              }
            }
            else {
              iVar12 = recv((SOCKET)s,(char *)local_420,(int)local_408 - (int)local_420,0);
              local_418 = (undefined1 (*) [32])CONCAT44(local_418._4_4_,iVar12);
              if (iVar12 < 1) break;
              plVar16 = FUN_140016740(&local_378);
              dVar5 = (double)*plVar16 / dVar11;
              s = (undefined1 (*) [32])0x0;
              local_428 = 0;
              pauVar30 = param_1;
              do {
                cVar3 = (*local_420)[(longlong)*s];
                iVar12 = (int)puVar33;
                if (iVar12 == 0) {
                  if (cVar3 == 'L') {
                    puVar33 = (undefined1 *)0x1;
                    uStack_354 = 1;
                    uStack_352 = 0;
                    uStack_351 = 0;
                  }
                  else {
LAB_14001c68c:
                    local_334 = CONCAT44(local_334._4_4_ + 1,(int)local_334);
                  }
                }
                else if (iVar12 == 1) {
                  if (cVar3 == 'P') {
                    puVar33 = (undefined1 *)0x2;
                    uStack_354 = 2;
                    uStack_352 = 0;
                    uStack_351 = 0;
                    uStack_350._0_4_ = 0;
                    pauVar29 = (undefined1 (*) [32])0x0;
                  }
                  else {
                    if (cVar3 == 'L') goto LAB_14001c68c;
                    puVar33 = (undefined1 *)0x0;
                    local_334 = CONCAT44(local_334._4_4_ + 2,(int)local_334);
                    uStack_354 = 0;
                    uStack_352 = 0;
                    uStack_351 = 0;
                  }
                }
                else {
                  lVar13 = (longlong)(int)pauVar29;
                  if (iVar12 == 2) {
                    *(char *)((longlong)&uStack_350 + lVar13 + 4) = cVar3;
                    if ((int)((uint)uStack_350 + 1) < 5) {
LAB_14001c648:
                      uStack_350._0_4_ = (uint)uStack_350 + 1;
                      pauVar29 = (undefined1 (*) [32])(ulonglong)(uint)uStack_350;
                      pauVar31 = (undefined1 (*) [32])(ulonglong)uStack_344;
                      puVar33 = (undefined1 *)
                                (ulonglong)CONCAT13(uStack_351,CONCAT12(uStack_352,uStack_354));
                      pauVar18 = local_360;
                    }
                    else {
                      uStack_344 = CONCAT13((undefined1)local_348,uStack_350._5_3_);
                      pauVar31 = (undefined1 (*) [32])(ulonglong)uStack_344;
                      if ((uStack_358 < uStack_344) || (0x5050 < uStack_344)) {
                        local_334 = CONCAT44(local_334._4_4_,(int)local_334 + 1);
                        puVar33 = (undefined1 *)0x0;
                        uStack_354 = 0;
                        uStack_352 = 0;
                        uStack_351 = 0;
                        uStack_350._0_4_ = 0;
                        pauVar29 = (undefined1 (*) [32])0x0;
                        pauVar31 = (undefined1 (*) [32])0x0;
                        uStack_344 = 0;
                        pauVar18 = local_360;
                      }
                      else {
                        pauVar29 = (undefined1 (*) [32])0x0;
                        uStack_350._0_4_ = 0;
                        uVar32 = 4 - (uStack_344 != 0);
                        puVar33 = (undefined1 *)(ulonglong)uVar32;
                        uStack_354 = (undefined2)uVar32;
                        uStack_352 = (undefined1)(uVar32 >> 0x10);
                        uStack_351 = (undefined1)(uVar32 >> 0x18);
                        pauVar18 = local_360;
                      }
                    }
                  }
                  else if (iVar12 == 3) {
                    (*pauVar18)[lVar13] = cVar3;
                    uStack_350._0_4_ = (int)pauVar29 + 1;
                    pauVar29 = (undefined1 (*) [32])(ulonglong)(uint)uStack_350;
                    if ((uint)uStack_350 == (uint)pauVar31) {
                      puVar33 = (undefined1 *)0x4;
                      uStack_354 = 4;
                      uStack_352 = 0;
                      uStack_351 = 0;
                      uStack_350._0_4_ = 0;
                      pauVar29 = (undefined1 (*) [32])0x0;
                    }
                  }
                  else {
                    *(char *)((longlong)&local_340 + lVar13) = cVar3;
                    if ((int)((uint)uStack_350 + 1) < 4) goto LAB_14001c648;
                    uStack_350._0_4_ = (uint)uStack_350 + 1;
                    uVar32 = crc32(0,(longlong)&uStack_350 + 4,5);
                    pauVar18 = local_360;
                    pauVar31 = (undefined1 (*) [32])(longlong)(int)uStack_344;
                    uVar32 = crc32(uVar32,(longlong)local_360,uStack_344);
                    puVar33 = (undefined1 *)0x0;
                    uStack_354 = 0;
                    uStack_352 = 0;
                    uStack_351 = 0;
                    uStack_350._0_4_ = 0;
                    pauVar29 = (undefined1 (*) [32])0x0;
                    if (uVar32 == local_340) {
                      local_33c = CONCAT44(local_33c._4_4_,(int)local_33c + 1);
                      local_3e8[0] = uStack_350._4_1_;
                      local_3e0 = (undefined8 *)0x0;
                      puStack_3d8 = (undefined8 *)0x0;
                      local_3d0 = (undefined1 *)0x0;
                      if (pauVar31 != (undefined1 (*) [32])0x0) {
                        if ((undefined1 (*) [32])0x7fffffffffffffff < pauVar31) {
                    /* WARNING: Subroutine does not return */
                          FUN_14000b420();
                        }
                        if (pauVar31 < (undefined1 (*) [32])0x1000) {
                          local_3e0 = (undefined8 *)FUN_1400ac9a8((ulonglong)pauVar31);
                        }
                        else {
                          if ((undefined1 (*) [32])(pauVar31[1] + 7) <= pauVar31) {
                    /* WARNING: Subroutine does not return */
                            FUN_14000aee0();
                          }
                          lVar13 = FUN_1400ac9a8((ulonglong)(pauVar31[1] + 7));
                          puVar26 = auStackY_478;
                          pauVar30 = pauVar31;
                          if (lVar13 == 0) goto LAB_14001cd04;
                          local_3e0 = (undefined8 *)(lVar13 + 0x27U & 0xffffffffffffffe0);
                          local_3e0[-1] = lVar13;
                        }
                        puVar26 = *pauVar31 + (longlong)local_3e0;
                        puStack_3d8 = local_3e0;
                        local_3d0 = puVar26;
                        FUN_1400d9a60(local_3e0,(undefined8 *)pauVar18,(ulonglong)pauVar31);
                        s = (undefined1 (*) [32])(ulonglong)local_428;
                        puStack_3d8 = (undefined8 *)puVar26;
                      }
                      pauVar30 = local_430;
                      plVar16 = *(longlong **)(local_430[2] + 0x18);
                      if (plVar16 == (longlong *)0x0) {
                        FUN_1400abe00();
                        goto LAB_14001ceb4;
                      }
                      (**(code **)(*plVar16 + 0x10))(plVar16,local_3e8);
                      if (local_3e0 != (undefined8 *)0x0) {
                        if ((ulonglong)((longlong)local_3d0 - (longlong)local_3e0) < 0x1000) {
                          FUN_1400ac9e4();
                        }
                        else {
                          puVar26 = auStackY_478;
                          if (0x1f < (ulonglong)((longlong)local_3e0 + (-8 - local_3e0[-1])))
                          goto LAB_14001cd04;
                          FUN_1400ac9e4();
                        }
                      }
                    }
                    else {
                      local_33c = CONCAT44(local_33c._4_4_ + 1,(int)local_33c);
                    }
                  }
                }
                local_428 = (int)s + 1;
                s = (undefined1 (*) [32])(ulonglong)local_428;
              } while ((int)local_428 < (int)local_418);
              s = local_3f0;
              param_1 = pauVar30;
            }
          } while (param_1[7][0x18] == '\0');
        }
        iVar12 = FUN_1400abfb0((uint *)(param_1 + 5));
        if (iVar12 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_1400ac5dc(5);
        }
        if (*(int *)(param_1[7] + 0xc) == 0x7fffffff) {
          *(undefined4 *)(param_1[7] + 0xc) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
          FUN_1400ac5dc(6);
        }
        closesocket(*(SOCKET *)(param_1[7] + 0x10));
        *(undefined8 *)(param_1[7] + 0x10) = 0xffffffffffffffff;
        FUN_1400abfb8((longlong)(param_1 + 5));
        pauVar29 = (undefined1 (*) [32])0x0;
        LOCK();
        param_1[7][0x19] = 0;
        UNLOCK();
        if (param_1[7][0x18] == '\0') {
          puVar33 = *(undefined1 **)(*param_1 + 0x10);
          if (0x7fffffffffffffffU - (longlong)puVar33 < 2) goto LAB_14001cec0;
          if (0xf < *(ulonglong *)(*param_1 + 0x18)) {
            param_1 = *(undefined1 (**) [32])*param_1;
          }
          local_360 = (undefined1 (*) [32])0x0;
          uStack_358 = 0;
          uStack_354 = 0;
          uStack_352 = 0;
          uStack_351 = 0;
          uStack_350._0_4_ = 0;
          uStack_350._4_4_ = 0;
          local_348 = 0;
          uStack_344 = 0;
          pauVar30 = (undefined1 (*) [32])(puVar33 + 2);
          if (pauVar30 < (undefined1 (*) [32])0x10) {
            s = (undefined1 (*) [32])0xf;
            pauVar29 = (undefined1 (*) [32])&local_360;
LAB_14001c8ed:
            local_348 = SUB84(s,0);
            uStack_344 = (uint)((ulonglong)s >> 0x20);
            uStack_350 = pauVar30;
            FUN_1400d9a60((undefined8 *)pauVar29,(undefined8 *)param_1,(ulonglong)puVar33);
            *(undefined2 *)(puVar33 + (longlong)*pauVar29) = DAT_1400dfaa8;
            (*pauVar30)[(longlong)*pauVar29] = 0;
            pauVar29 = (undefined1 (*) [32])&local_308;
            if ((undefined1 (*) [32])0xf < local_2f0) {
              pauVar29 = local_308;
            }
            plVar16 = FUN_140001590((longlong *)&local_360,(undefined8 *)pauVar29,
                                    (ulonglong)local_2f8);
            pauVar29 = (undefined1 (*) [32])0x0;
            local_2e8 = (undefined8 *****)*plVar16;
            lStack_2e0 = plVar16[1];
            local_2d8 = plVar16[2];
            uStack_2d0 = plVar16[3];
            plVar16[2] = 0;
            plVar16[3] = 0xf;
            *(undefined1 *)plVar16 = 0;
            if (uStack_2d0 - local_2d8 < 0x1b) {
              pppppuVar19 = (undefined8 *****)
                            FUN_1400041a0(&local_2e8,0x1b,0,(undefined8 *)&DAT_1400e0208,0x1b);
            }
            else {
              pppppuVar19 = &local_2e8;
              if (0xf < uStack_2d0) {
                pppppuVar19 = local_2e8;
              }
              s = (undefined1 (*) [32])((longlong)pppppuVar19 + local_2d8);
              local_2d8 = local_2d8 + 0x1b;
              FUN_1400d9a60((undefined8 *)s,(undefined8 *)&DAT_1400e0208,0x1b);
              *(undefined1 *)((longlong)*s + 0x1b) = 0;
              pppppuVar19 = &local_2e8;
            }
            param_1 = local_430;
            pauStack_310 = (undefined1 (*) [32])0x0;
            local_328 = (undefined1 (*) [32])*pppppuVar19;
            ppppuStack_320 = pppppuVar19[1];
            local_318 = (undefined1 (*) [32])pppppuVar19[2];
            pauStack_310 = (undefined1 (*) [32])pppppuVar19[3];
            pppppuVar19[2] = (undefined8 ****)0x0;
            pppppuVar19[3] = (undefined8 ****)0xf;
            *(undefined1 *)pppppuVar19 = 0;
            local_438[0] = 0;
            plVar16 = *(longlong **)(local_430[4] + 0x18);
            if (plVar16 == (longlong *)0x0) {
              FUN_1400abe00();
LAB_14001cec0:
                    /* WARNING: Subroutine does not return */
              FUN_14000b400();
            }
            (**(code **)(*plVar16 + 0x10))(plVar16,local_438,&local_328);
            if ((undefined1 (*) [32])0xf < pauStack_310) {
              if ((0xfff < (longlong)*pauStack_310 + 1U) &&
                 (0x1f < (ulonglong)
                         ((longlong)local_328 + (-8 - *(longlong *)(local_328[-1] + 0x18)))))
              goto LAB_14001ccf6;
              FUN_1400ac9e4();
            }
            local_318 = (undefined1 (*) [32])0x0;
            pauStack_310 = (undefined1 (*) [32])0xf;
            local_328 = (undefined1 (*) [32])((ulonglong)local_328 & 0xffffffffffffff00);
            if (0xf < uStack_2d0) {
              if ((0xfff < uStack_2d0 + 1) &&
                 (0x1f < (ulonglong)((longlong)local_2e8 + (-8 - (longlong)local_2e8[-1]))))
              goto LAB_14001ccfd;
              FUN_1400ac9e4();
            }
            local_2d8 = 0;
            uStack_2d0 = 0xf;
            local_2e8 = (undefined8 *****)((ulonglong)local_2e8 & 0xffffffffffffff00);
            if (0xf < CONCAT44(uStack_344,local_348)) {
              if (0xfff < CONCAT44(uStack_344,local_348) + 1) {
                puVar26 = auStackY_478;
                pauVar30 = param_1;
                if (0x1f < (ulonglong)
                           ((longlong)local_360 + (-8 - *(longlong *)(local_360[-1] + 0x18))))
                goto LAB_14001cd04;
              }
              FUN_1400ac9e4();
            }
            plVar16 = FUN_140016740(&local_370);
            lVar13 = *plVar16;
            cVar3 = param_1[7][0x18];
            while (cVar3 == '\0') {
              plVar16 = FUN_140016740(&local_368);
              if ((double)lVar13 / dVar11 + dVar9 <= (double)*plVar16 / dVar11) break;
              Sleep(0x32);
              cVar3 = param_1[7][0x18];
            }
            if ((undefined1 (*) [32])0xf < local_2f0) {
              if (((undefined1 *)0xfff < *local_2f0 + 1) &&
                 (puVar26 = auStackY_478,
                 0x1f < (ulonglong)
                        ((longlong)local_308 +
                        (-8 - (longlong)*(undefined1 (**) [32])((longlong)local_308[-1] + 0x18)))))
              goto LAB_14001cd3f;
              FUN_1400ac9e4();
            }
            uVar32 = local_424 | 0x17;
            local_2f8 = (undefined1 (*) [32])0x0;
            local_2f0 = (undefined1 (*) [32])0xf;
            local_308 = (undefined1 (*) [32])((ulonglong)local_308 & 0xffffffffffffff00);
            goto LAB_14001cbe2;
          }
          s = (undefined1 (*) [32])((ulonglong)pauVar30 | 0xf);
          if (s < (undefined1 (*) [32])0x8000000000000000) {
            if (s < (undefined1 (*) [32])0x16) {
              s = (undefined1 (*) [32])0x16;
            }
            ppauVar1 = (undefined1 (**) [32])((longlong)*s + 1);
            if (ppauVar1 != (undefined1 (**) [32])0x0) {
              if ((undefined1 (**) [32])0xfff < ppauVar1) {
                ppauVar14 = (undefined1 (**) [32])((longlong)s[1] + 8);
                if (ppauVar14 <= ppauVar1) {
LAB_14001ceb4:
                    /* WARNING: Subroutine does not return */
                  FUN_14000aee0();
                }
                goto LAB_14001c8b3;
              }
              pauVar29 = (undefined1 (*) [32])FUN_1400ac9a8((ulonglong)ppauVar1);
            }
            local_360 = pauVar29;
            goto LAB_14001c8ed;
          }
          s = (undefined1 (*) [32])0x7fffffffffffffff;
          ppauVar14 = (undefined1 (**) [32])0x8000000000000027;
LAB_14001c8b3:
          lVar13 = FUN_1400ac9a8((ulonglong)ppauVar14);
          puVar26 = auStackY_478;
          if (lVar13 != 0) {
            pauVar29 = (undefined1 (*) [32])(lVar13 + 0x27U & 0xffffffffffffffe0);
            *(longlong *)(pauVar29[-1] + 0x18) = lVar13;
            local_360 = pauVar29;
            goto LAB_14001c8ed;
          }
LAB_14001cd04:
          pcVar4 = (code *)swi(0x29);
          (*pcVar4)(5);
          puVar25 = puVar26 + 8;
          param_1 = pauVar30;
        }
        puVar21 = puVar25;
        if ((undefined1 (*) [32])0xf < local_2f0) {
          if ((undefined1 *)0xfff < *local_2f0 + 1) {
            puVar26 = puVar25;
            if (0x1f < (ulonglong)
                       ((longlong)local_308 +
                       (-8 - (longlong)*(undefined1 (**) [32])((longlong)local_308[-1] + 0x18))))
            goto LAB_14001cd3f;
          }
          goto LAB_14001cd49;
        }
        goto LAB_14001cd4e;
      }
      if (0x7fffffffffffffff - *(ulonglong *)(*pauVar30 + 0x10) < 2) {
LAB_14001ce90:
                    /* WARNING: Subroutine does not return */
        FUN_14000b400();
      }
      if (*(ulonglong *)(*pauVar30 + 0x18) < 0x10) {
        pauVar29 = pauVar30;
      }
      else {
        pauVar29 = *(undefined1 (**) [32])*pauVar30;
      }
      FUN_140005df0((ulonglong *)&local_360,pauVar20,pauVar30,(undefined8 *)pauVar29,
                    *(ulonglong *)(*pauVar30 + 0x10),&DAT_1400dfaa8,2);
      pppppuVar19 = &local_2c8;
      if (0xf < local_2b0) {
        pppppuVar19 = local_2c8;
      }
      puVar15 = (ulonglong *)FUN_140001590((longlong *)&local_360,pppppuVar19,local_2b8);
      pauVar29 = (undefined1 (*) [32])0x0;
      local_328 = (undefined1 (*) [32])*puVar15;
      ppppuStack_320 = (undefined8 ****)puVar15[1];
      local_318 = (undefined1 (*) [32])puVar15[2];
      pauStack_310 = (undefined1 (*) [32])puVar15[3];
      puVar15[2] = 0;
      puVar15[3] = 0xf;
      *(undefined1 *)puVar15 = 0;
      plVar16 = FUN_140001590((longlong *)&local_328,(undefined8 *)&DAT_1400e0190,0x21);
      local_2e8 = (undefined8 *****)*plVar16;
      lStack_2e0 = plVar16[1];
      local_2d8 = plVar16[2];
      uStack_2d0 = plVar16[3];
      plVar16[2] = 0;
      plVar16[3] = 0xf;
      *(undefined1 *)plVar16 = 0;
      local_438[0] = 0;
      plVar16 = *(longlong **)(pauVar30[4] + 0x18);
      if (plVar16 == (longlong *)0x0) {
        FUN_1400abe00();
        goto LAB_14001ce90;
      }
      (**(code **)(*plVar16 + 0x10))(plVar16,local_438,&local_2e8);
      if (0xf < uStack_2d0) {
        if ((uStack_2d0 + 1 < 0x1000) ||
           ((ulonglong)((longlong)local_2e8 + (-8 - (longlong)local_2e8[-1])) < 0x20)) {
          FUN_1400ac9e4();
          goto LAB_14001bf9e;
        }
        pcVar4 = (code *)swi(0x29);
        (*pcVar4)(5);
        puVar22 = auStackY_470;
LAB_14001ccef:
        pcVar4 = (code *)swi(0x29);
        (*pcVar4)(5);
        puVar23 = puVar22 + 8;
LAB_14001ccf6:
        pcVar4 = (code *)swi(0x29);
        (*pcVar4)(5);
        puVar24 = puVar23 + 8;
LAB_14001ccfd:
        pauVar29 = (undefined1 (*) [32])0x0;
        pcVar4 = (code *)swi(0x29);
        (*pcVar4)(5);
        puVar26 = puVar24 + 8;
        pauVar30 = param_1;
        goto LAB_14001cd04;
      }
LAB_14001bf9e:
      local_2d8 = 0;
      uStack_2d0 = 0xf;
      local_2e8 = (undefined8 *****)((ulonglong)local_2e8 & 0xffffffffffffff00);
      if ((undefined1 (*) [32])0xf < pauStack_310) {
        if ((0xfff < (longlong)*pauStack_310 + 1U) &&
           (0x1f < (ulonglong)((longlong)local_328 + (-8 - *(longlong *)(local_328[-1] + 0x18)))))
        goto LAB_14001ccef;
        FUN_1400ac9e4();
      }
      local_318 = (undefined1 (*) [32])0x0;
      pauStack_310 = (undefined1 (*) [32])0xf;
      local_328 = (undefined1 (*) [32])((ulonglong)local_328 & 0xffffffffffffff00);
      if (0xf < CONCAT44(uStack_344,local_348)) {
        if ((0xfff < CONCAT44(uStack_344,local_348) + 1) &&
           (puVar26 = auStackY_478,
           0x1f < (ulonglong)((longlong)local_360 + (-8 - *(longlong *)(local_360[-1] + 0x18)))))
        goto LAB_14001cd3f;
        FUN_1400ac9e4();
      }
      uVar32 = uVar32 | 0xe8;
      plVar16 = FUN_140016740(&local_398);
      lVar13 = *plVar16;
      cVar3 = pauVar30[7][0x18];
      while (cVar3 == '\0') {
        plVar16 = FUN_140016740(&local_390);
        if ((double)lVar13 / dVar11 + dVar9 <= (double)*plVar16 / dVar11) break;
        Sleep(0x32);
        cVar3 = pauVar30[7][0x18];
      }
LAB_14001cbe2:
      pauVar29 = (undefined1 (*) [32])0x0;
      if (0xf < local_2b0) {
        if ((0xfff < local_2b0 + 1) &&
           (puVar26 = auStackY_478,
           0x1f < (ulonglong)((longlong)local_2c8 + (-8 - (longlong)local_2c8[-1]))))
        goto LAB_14001cdb4;
        FUN_1400ac9e4();
      }
      pauVar30 = param_1;
    } while (param_1[7][0x18] == '\0');
    pauVar20 = *(undefined1 (**) [32])(puVar21 + 0x58);
    s = *(undefined1 (**) [32])(puVar21 + 0x68);
    pauVar29 = *(undefined1 (**) [32])(puVar21 + 0x70);
    puVar33 = *(undefined1 **)(puVar21 + 0x78);
    puVar26 = puVar21;
  }
  uStack_351 = 0;
  uStack_350._0_4_ = 0xe;
  uStack_350._4_4_ = 0;
  local_348 = 0xf;
  uStack_344 = 0;
  local_360 = DAT_1400e0228;
  uStack_358 = DAT_1400e0230;
  uStack_354 = DAT_1400e0234;
  uStack_352 = 0;
  puVar26[0x40] = 0;
  plVar16 = *(longlong **)(param_1[4] + 0x18);
  if (plVar16 == (longlong *)0x0) {
    *(undefined8 *)(puVar26 + -8) = 0x14001ce83;
    FUN_1400abe00();
    puVar28 = puVar26;
LAB_14001ce84:
                    /* WARNING: Subroutine does not return */
    *(undefined8 *)(puVar28 + -8) = 0x14001ce89;
    FUN_14000aee0();
  }
  pcVar4 = *(code **)(*plVar16 + 0x10);
  *(undefined8 *)(puVar26 + -8) = 0x14001cca7;
  (*pcVar4)(plVar16,puVar26 + 0x40,&local_360);
  if (0xf < CONCAT44(uStack_344,local_348)) {
    if ((0xfff < CONCAT44(uStack_344,local_348) + 1) &&
       (0x1f < (ulonglong)((longlong)local_360 + (-8 - *(longlong *)(local_360[-1] + 0x18))))) {
LAB_14001cdb4:
      pcVar4 = (code *)swi(0x29);
      (*pcVar4)(5);
      puVar26 = puVar26 + 8;
    }
    *(undefined8 *)(puVar26 + -8) = 0x14001cdc3;
    FUN_1400ac9e4();
  }
  if (pauVar20 != (undefined1 (*) [32])0x0) {
    if ((0xfff < (ulonglong)((longlong)pauVar29 - (longlong)pauVar20)) &&
       (0x1f < (ulonglong)((longlong)pauVar20 + (-8 - *(longlong *)(pauVar20[-1] + 0x18)))))
    goto LAB_14001ce6a;
    *(undefined8 *)(puVar26 + -8) = 0x14001cdfb;
    FUN_1400ac9e4();
  }
  if (s != (undefined1 (*) [32])0x0) {
    if ((0xfff < (ulonglong)((longlong)puVar33 - (longlong)s)) &&
       (0x1f < (ulonglong)
               ((longlong)s + (-8 - (longlong)*(undefined1 (**) [32])((longlong)s[-1] + 0x18)))))
    goto LAB_14001ce71;
    *(undefined8 *)(puVar26 + -8) = 0x14001ce2f;
    FUN_1400ac9e4();
  }
  *(undefined8 *)(puVar26 + -8) = 0x14001ce3e;
  return;
}

//==== 14001f7f0 p4_paket_gonder size=224
// callers: 140014d30 140027010 140027010 140029f40 140029f40 1400291a0 140025510 14002a7e0 14002bf60

undefined8 p4_paket_gonder(longlong param_1,ulonglong *param_2)

{
  int iVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  
  iVar1 = FUN_1400abfb0((uint *)(param_1 + 0xa0));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400ac5dc(5);
  }
  if (*(int *)(param_1 + 0xec) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 0xec) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1400ac5dc(6);
  }
  if (*(longlong *)(param_1 + 0xf0) != -1) {
    uVar5 = param_2[1];
    uVar2 = *param_2;
    if (uVar2 != uVar5) {
      uVar3 = 0;
      do {
        iVar1 = send(*(SOCKET *)(param_1 + 0xf0),(char *)(uVar2 + uVar3),
                     ((int)uVar5 - (int)uVar2) - (int)uVar3,0);
        if (iVar1 < 1) goto LAB_14001f88a;
        uVar2 = *param_2;
        uVar3 = uVar3 + (longlong)iVar1;
        uVar5 = param_2[1] & 0xffffffff;
      } while (uVar3 < param_2[1] - uVar2);
      uVar4 = 1;
      goto LAB_14001f88d;
    }
  }
LAB_14001f88a:
  uVar4 = 0;
LAB_14001f88d:
  FUN_1400abfb8(param_1 + 0xa0);
  return uVar4;
}

//==== 140012fb0 p4_paket_isle size=6896
// callers: 140019460

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void p4_paket_isle(undefined1 param_1,undefined8 *param_2)

{
  byte bVar1;
  ushort uVar2;
  double *pdVar3;
  code *pcVar4;
  double dVar5;
  bool bVar6;
  float fVar7;
  float fVar8;
  undefined8 ******ppppppuVar9;
  char cVar10;
  undefined4 uVar11;
  int iVar12;
  LPCSTR pCVar13;
  undefined8 uVar14;
  longlong lVar15;
  longlong *plVar16;
  ulonglong uVar17;
  undefined8 *******pppppppuVar18;
  undefined8 ******ppppppuVar19;
  undefined8 *******pppppppuVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  size_t sVar23;
  int *piVar24;
  longlong lVar25;
  undefined8 *******_Buf1;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  undefined8 ******ppppppuVar29;
  int iVar30;
  undefined8 *******unaff_RBX;
  undefined8 *puVar31;
  ulonglong uVar32;
  undefined8 *puVar33;
  int iVar34;
  undefined8 *******pppppppuVar35;
  char *pcVar36;
  uint uVar37;
  int iVar38;
  uint uVar39;
  undefined8 auStackY_4b0 [2];
  undefined1 auStackY_4a0 [24];
  ushort local_468;
  undefined6 uStack_466;
  undefined8 uStack_460;
  undefined8 local_458;
  undefined8 uStack_450;
  undefined8 local_448;
  undefined8 uStack_440;
  undefined1 local_438 [8];
  undefined8 uStack_430;
  undefined8 local_428;
  undefined8 uStack_420;
  undefined1 local_418;
  undefined1 uStack_417;
  char cStack_416;
  byte bStack_415;
  byte bStack_414;
  byte bStack_413;
  undefined1 uStack_412;
  byte abStack_411 [9];
  undefined4 uStack_408;
  undefined4 uStack_404;
  char local_400;
  undefined1 uStack_3ff;
  ushort local_3fe;
  undefined8 *******local_3f8;
  uint uStack_3f0;
  uint uStack_3ec;
  byte local_3e8;
  ulonglong uStack_3e0;
  undefined8 local_3d8;
  undefined4 uStack_3d0;
  undefined2 uStack_3cc;
  undefined2 uStack_3ca;
  ushort local_3c8;
  undefined4 uStack_3c6;
  undefined2 uStack_3c2;
  undefined6 uStack_3c0;
  undefined2 uStack_3ba;
  undefined6 uStack_3b8;
  undefined2 uStack_3b2;
  undefined6 uStack_3b0;
  undefined2 uStack_3aa;
  undefined6 uStack_3a8;
  undefined2 uStack_3a2;
  undefined8 uStack_3a0;
  undefined4 local_398;
  undefined2 local_388;
  undefined1 uStack_386;
  undefined1 uStack_385;
  undefined1 uStack_384;
  undefined1 uStack_383;
  undefined1 uStack_382;
  undefined1 uStack_381;
  undefined1 uStack_380;
  undefined1 uStack_37f;
  undefined1 uStack_37e;
  undefined1 uStack_37d;
  undefined1 uStack_37c;
  undefined1 uStack_37b;
  undefined1 uStack_37a;
  undefined1 auStack_379 [9];
  undefined8 uStack_370;
  undefined8 local_368;
  undefined8 uStack_360;
  undefined8 local_358;
  undefined8 uStack_350;
  undefined8 local_348;
  undefined8 uStack_340;
  undefined4 local_338;
  undefined2 uStack_334;
  undefined1 uStack_332;
  byte bStack_331;
  undefined1 uStack_330;
  undefined1 uStack_32f;
  undefined1 uStack_32e;
  undefined1 uStack_32d;
  undefined1 uStack_32c;
  undefined2 uStack_32b;
  undefined1 uStack_329;
  undefined1 uStack_328;
  byte bStack_327;
  undefined1 uStack_326;
  undefined1 uStack_325;
  undefined1 uStack_324;
  undefined1 uStack_323;
  undefined1 uStack_322;
  undefined8 *******local_318;
  undefined8 ******ppppppuStack_310;
  undefined8 ******local_308;
  undefined8 ******ppppppuStack_300;
  undefined1 local_2f8;
  undefined8 local_2f4;
  uint local_2ec;
  undefined8 *******local_2e8;
  undefined8 ******ppppppuStack_2e0;
  undefined8 ******local_2d8;
  undefined8 *******local_2d0;
  undefined8 *******local_2c8;
  undefined8 uStack_2c0;
  ulonglong local_2b8;
  ulonglong local_2b0;
  undefined8 *******local_2a8;
  undefined8 uStack_2a0;
  ulonglong local_298;
  ulonglong local_290;
  undefined8 *******local_288;
  undefined8 ******ppppppuStack_280;
  undefined8 ******local_278;
  undefined8 ******ppppppuStack_270;
  char local_268 [528];
  ulonglong local_58;
  
  puVar33 = auStackY_4b0 + 1;
  local_58 = DAT_140117c80 ^ (ulonglong)(auStackY_4b0 + 1);
  pcVar36 = (char *)*param_2;
  local_3f8 = (undefined8 *******)pcVar36;
  uStack_3f0 = *(int *)(param_2 + 1) - (int)pcVar36;
  pppppppuVar35 = (undefined8 *******)(ulonglong)uStack_3f0;
  uStack_3ec = 0;
  local_3e8 = 1;
  puVar21 = auStackY_4b0 + 1;
  puVar31 = auStackY_4b0 + 1;
  switch(param_1) {
  case 1:
    uVar17 = coz_merhaba((ulonglong *)&local_3f8,&local_468);
    puVar21 = auStackY_4b0 + 1;
    if ((char)uVar17 == '\0') break;
    if (local_468 == 5) {
      _DAT_14011e7f8 = CONCAT62(uStack_466,5);
      uRam000000014011e800 = uStack_460;
      _DAT_14011e808 = local_458;
      uRam000000014011e810 = uStack_450;
      _DAT_14011e818 = local_448;
      uRam000000014011e820 = uStack_440;
      _DAT_14011e828 = local_438;
      uRam000000014011e830 = uStack_430;
      _DAT_14011e838 = local_428;
      uRam000000014011e840 = uStack_420;
      DAT_14011e848 = local_418;
      uRam000000014011e849 = uStack_417;
      cRam000000014011e84a = cStack_416;
      bRam000000014011e84b = bStack_415;
      bRam000000014011e84c = bStack_414;
      bRam000000014011e84d = bStack_413;
      uRam000000014011e84e = uStack_412;
      bRam000000014011e84f = abStack_411[0];
      uRam000000014011e850 = abStack_411[1];
      uRam000000014011e851 = abStack_411[2];
      uRam000000014011e852 = abStack_411[3];
      uRam000000014011e853 = abStack_411[4];
      _DAT_14011e854 =
           CONCAT44(uStack_408,
                    CONCAT13(abStack_411[8],
                             CONCAT12(abStack_411[7],CONCAT11(abStack_411[6],abStack_411[5]))));
      uRam000000014011e85c = CONCAT26(local_3fe,CONCAT15(uStack_3ff,CONCAT14(local_400,uStack_404)))
      ;
      DAT_14011e864 = 1;
      local_2f8 = 0;
      local_2f4._0_4_ = 0;
      local_2f4 = 0;
      local_2f4._4_4_ = 0;
      local_2ec = 0;
      ppppppuStack_2e0 = (undefined8 ******)0x0;
      local_2d8 = (undefined8 ******)0x0;
      pppppppuVar35 = (undefined8 *******)0xf;
      local_2d0 = (undefined8 *******)0xf;
      local_2e8 = (undefined8 *******)0x0;
      uStack_2c0 = 0;
      local_2b8 = 0;
      local_2b0 = 0xf;
      local_2c8 = (undefined8 *******)0x0;
      uStack_2a0 = 0;
      local_298 = 0;
      local_290 = 0xf;
      local_2a8 = (undefined8 *******)0x0;
      if (cStack_416 == '\0') {
LAB_1400133b1:
        pppppppuVar35 = local_2d0;
        puVar21 = auStackY_4b0 + 1;
        pppppppuVar20 = &local_2e8;
        if ((undefined8 *******)0xf < local_2d0) {
          pppppppuVar20 = local_2e8;
        }
        DAT_14011e408 = local_2f8;
        DAT_14011e40c = (undefined4)local_2f4;
        DAT_14011e410 = local_2f4._4_4_;
        DAT_14011e414 = local_2ec;
        FUN_140001620(&DAT_14011e418,pppppppuVar20,(ulonglong)local_2d8);
        pppppppuVar20 = &local_2c8;
        if (0xf < local_2b0) {
          pppppppuVar20 = local_2c8;
        }
        FUN_140001620(&DAT_14011e438,pppppppuVar20,local_2b8);
        pppppppuVar20 = &local_2a8;
        if (0xf < local_290) {
          pppppppuVar20 = local_2a8;
        }
        FUN_140001620(&DAT_14011e458,pppppppuVar20,local_298);
        pcVar36 = local_438 + 2;
        puVar31 = FUN_140015260(&local_3d8,0x1400e0ae8,pcVar36,&uStack_466);
        gunluge_yaz(puVar31);
        if (0xf < CONCAT26(uStack_3ba,uStack_3c0)) {
          lVar15 = CONCAT26(local_3d8._6_2_,
                            CONCAT15(local_3d8._5_1_,CONCAT14(local_3d8._4_1_,(uint)local_3d8)));
          if ((0xfff < CONCAT26(uStack_3ba,uStack_3c0) + 1) &&
             (0x1f < (lVar15 - *(longlong *)(lVar15 + -8)) - 8U)) goto LAB_1400134d0;
          FUN_1400ac9e4();
        }
        FUN_14000b300((longlong *)&local_2a8);
        FUN_14000b300((longlong *)&local_2c8);
        FUN_14000b300((longlong *)&local_2e8);
        break;
      }
      local_2f8 = 1;
      local_2f4 = (ulonglong)bStack_415;
      puVar21 = (undefined8 *)(ulonglong)bStack_414;
      pcVar36 = (char *)(ulonglong)bStack_413;
      pppppppuVar20 = (undefined8 *******)FUN_140015260(&local_3d8,0x1400e0608,pcVar36,puVar21);
      if (&local_2e8 == (undefined8 ********)pppppppuVar20) {
LAB_14001321f:
        if (0xf < CONCAT26(uStack_3ba,uStack_3c0)) {
          lVar15 = CONCAT26(local_3d8._6_2_,
                            CONCAT15(local_3d8._5_1_,CONCAT14(local_3d8._4_1_,(uint)local_3d8)));
          if ((0xfff < CONCAT26(uStack_3ba,uStack_3c0) + 1) &&
             (0x1f < (lVar15 - *(longlong *)(lVar15 + -8)) - 8U)) goto LAB_1400134d0;
          FUN_1400ac9e4();
        }
        local_2f4 = (ulonglong)CONCAT14(uStack_412,(undefined4)local_2f4);
        uVar28 = 0;
        do {
          puVar21 = FUN_140015260(&local_3d8,0x1400e0610,(ulonglong)abStack_411[uVar28],puVar21);
          pppppppuVar35 = (undefined8 *******)puVar21[2];
          if (0xf < (ulonglong)puVar21[3]) {
            puVar21 = (undefined8 *)*puVar21;
          }
          if ((undefined8 *******)(local_2b0 - local_2b8) < pppppppuVar35) {
            pcVar36 = (char *)0x0;
            FUN_1400041a0(&local_2c8,(ulonglong)pppppppuVar35,0,puVar21,(ulonglong)pppppppuVar35);
          }
          else {
            pppppppuVar20 = &local_2c8;
            if (0xf < local_2b0) {
              pppppppuVar20 = local_2c8;
            }
            puVar31 = (undefined8 *)((longlong)pppppppuVar20 + local_2b8);
            pcVar36 = (char *)pppppppuVar35;
            local_2b8 = local_2b8 + (longlong)pppppppuVar35;
            FUN_1400d9a60(puVar31,puVar21,(ulonglong)pppppppuVar35);
            *(undefined1 *)((longlong)puVar31 + (longlong)pppppppuVar35) = 0;
          }
          if (0xf < CONCAT26(uStack_3ba,uStack_3c0)) {
            lVar15 = CONCAT26(local_3d8._6_2_,
                              CONCAT15(local_3d8._5_1_,CONCAT14(local_3d8._4_1_,(uint)local_3d8)));
            if ((0xfff < CONCAT26(uStack_3ba,uStack_3c0) + 1) &&
               (0x1f < (lVar15 - *(longlong *)(lVar15 + -8)) - 8U)) goto LAB_1400134d0;
            FUN_1400ac9e4();
          }
          uVar28 = uVar28 + 1;
        } while ((int)uVar28 < 0x10);
        if (local_400 == '\0') {
          pcVar36 = (char *)&DAT_1400e0618;
        }
        else {
          pcVar36 = "HATA";
          if (local_400 == '\x01') {
            pcVar36 = "UYARI";
          }
        }
        sVar23 = strlen(pcVar36);
        FUN_140001620((longlong *)&local_2a8,(undefined8 *)pcVar36,sVar23);
        local_2ec = (uint)local_3fe;
        goto LAB_1400133b1;
      }
      if (local_2d0 < (undefined8 *******)0x10) {
LAB_1400131d4:
        local_2e8 = (undefined8 *******)*pppppppuVar20;
        ppppppuStack_2e0 = pppppppuVar20[1];
        local_2d8 = pppppppuVar20[2];
        local_2d0 = (undefined8 *******)pppppppuVar20[3];
        pppppppuVar20[2] = (undefined8 ******)0x0;
        pppppppuVar20[3] = (undefined8 ******)0xf;
        *(undefined1 *)pppppppuVar20 = 0;
        goto LAB_14001321f;
      }
      if (((undefined1 *)((longlong)local_2d0 + 1) < (undefined1 *)0x1000) ||
         ((ulonglong)((longlong)local_2e8 + (-8 - (longlong)local_2e8[-1])) < 0x20)) {
        FUN_1400ac9e4();
        goto LAB_1400131d4;
      }
LAB_1400134d0:
      pcVar4 = (code *)swi(0x29);
      (*pcVar4)(5);
      puVar31 = (undefined8 *)auStackY_4a0;
      goto switchD_140013023_caseD_5;
    }
    p4_baglantisini_kes();
    pCVar13 = (LPCSTR)FUN_140015260(&local_3d8,0x1400e0a90,(ulonglong)local_468,5);
    hata_goster(pCVar13);
    puVar33 = auStackY_4b0 + 1;
    goto LAB_140014a37;
  case 2:
    FUN_14001ba90(&DAT_14011eac8,0x1000);
    uVar11 = coz_tarama((longlong *)&local_3f8,(undefined4 *)&local_3d8,DAT_14011eac8,
                           (int)((DAT_14011ead0 - DAT_14011eac8) / 6));
    if ((char)uVar11 == '\0') {
      puVar21 = auStackY_4b0 + 1;
      if (DAT_14011eac8 != DAT_14011ead0) {
        DAT_14011ead0 = DAT_14011eac8;
        puVar21 = auStackY_4b0 + 1;
      }
    }
    else {
      FUN_14001ba90(&DAT_14011eac8,(ulonglong)(uint)local_3c8);
      DAT_14011eae0 = (uint)local_3d8;
      DAT_14011e400 = DAT_14011e400 + 1;
      plVar16 = FUN_140016740((longlong *)&local_3f8);
      dVar5 = (double)*plVar16 / DAT_1400e3b00;
      uVar28 = (uint)local_3c8;
      iVar12 = 1;
      if (DAT_14011e3e8 <= DAT_14011e3f8 + 1U) {
        FUN_14000a5c0(0x14011e3d8,1);
      }
      DAT_14011e3f0 = DAT_14011e3f0 & DAT_14011e3e8 - 1;
      uVar17 = DAT_14011e3f8 + DAT_14011e3f0;
      uVar32 = uVar17 & DAT_14011e3e8 - 1;
      if (*(longlong *)(DAT_14011e3e0 + uVar32 * 8) == 0) {
        uVar14 = FUN_1400ac9a8(0x10);
        *(undefined8 *)(DAT_14011e3e0 + uVar32 * 8) = uVar14;
      }
      puVar21 = auStackY_4b0 + 1;
      pdVar3 = *(double **)(DAT_14011e3e0 + (DAT_14011e3e8 - 1 & uVar17) * 8);
      *pdVar3 = dVar5;
      *(uint *)(pdVar3 + 1) = uVar28;
      *(uint *)((longlong)pdVar3 + 0xc) = uStack_3ec;
      DAT_14011e3f8 = DAT_14011e3f8 + 1;
      if (DAT_14011e558 == '\0') {
        FUN_140004c00(&DAT_14011b9c0,(ulonglong)(uint)local_3c8);
        fVar8 = DAT_1400e39d4;
        fVar7 = DAT_1400e39b0;
        iVar38 = 0;
        lVar15 = DAT_14011b9c0;
        if (3 < uVar28) {
          iVar30 = 2;
          iVar34 = 3;
          do {
            lVar15 = DAT_14011b9c0;
            lVar25 = (longlong)iVar38;
            uVar2 = *(ushort *)(DAT_14011eac8 + 2 + lVar25 * 6);
            bVar1 = *(byte *)(DAT_14011eac8 + 4 + lVar25 * 6);
            *(float *)(DAT_14011b9c0 + lVar25 * 0xc) =
                 (float)*(ushort *)(DAT_14011eac8 + lVar25 * 6) * fVar7;
            *(float *)(lVar15 + 4 + lVar25 * 0xc) = (float)uVar2 * fVar8;
            *(uint *)(lVar15 + 8 + lVar25 * 0xc) = (uint)bVar1;
            lVar15 = DAT_14011b9c0;
            lVar25 = (longlong)iVar12;
            uVar2 = *(ushort *)(DAT_14011eac8 + 2 + lVar25 * 6);
            bVar1 = *(byte *)(DAT_14011eac8 + 4 + lVar25 * 6);
            *(float *)(DAT_14011b9c0 + lVar25 * 0xc) =
                 (float)*(ushort *)(DAT_14011eac8 + lVar25 * 6) * fVar7;
            *(float *)(lVar15 + 4 + lVar25 * 0xc) = (float)uVar2 * fVar8;
            *(uint *)(lVar15 + 8 + lVar25 * 0xc) = (uint)bVar1;
            lVar15 = DAT_14011b9c0;
            lVar25 = (longlong)iVar30;
            uVar2 = *(ushort *)(DAT_14011eac8 + 2 + lVar25 * 6);
            bVar1 = *(byte *)(DAT_14011eac8 + 4 + lVar25 * 6);
            *(float *)(DAT_14011b9c0 + lVar25 * 0xc) =
                 (float)*(ushort *)(DAT_14011eac8 + lVar25 * 6) * fVar7;
            *(float *)(lVar15 + 4 + lVar25 * 0xc) = (float)uVar2 * fVar8;
            *(uint *)(lVar15 + 8 + lVar25 * 0xc) = (uint)bVar1;
            lVar15 = DAT_14011b9c0;
            lVar25 = (longlong)iVar34;
            uVar2 = *(ushort *)(DAT_14011eac8 + 2 + lVar25 * 6);
            bVar1 = *(byte *)(DAT_14011eac8 + 4 + lVar25 * 6);
            *(float *)(DAT_14011b9c0 + lVar25 * 0xc) =
                 (float)*(ushort *)(DAT_14011eac8 + lVar25 * 6) * fVar7;
            *(float *)(lVar15 + 4 + lVar25 * 0xc) = (float)uVar2 * fVar8;
            *(uint *)(lVar15 + 8 + lVar25 * 0xc) = (uint)bVar1;
            iVar38 = iVar38 + 4;
            iVar12 = iVar12 + 4;
            iVar30 = iVar30 + 4;
            iVar34 = iVar34 + 4;
            lVar15 = DAT_14011b9c0;
          } while (iVar38 < (int)(uVar28 - 3));
        }
        for (; DAT_14011b9c0 = lVar15, iVar38 < (int)uVar28; iVar38 = iVar38 + 1) {
          lVar25 = (longlong)iVar38;
          uVar2 = *(ushort *)(DAT_14011eac8 + 2 + lVar25 * 6);
          bVar1 = *(byte *)(DAT_14011eac8 + 4 + lVar25 * 6);
          *(float *)(lVar15 + lVar25 * 0xc) = (float)*(ushort *)(DAT_14011eac8 + lVar25 * 6) * fVar7
          ;
          *(float *)(lVar15 + 4 + lVar25 * 0xc) = (float)uVar2 * fVar8;
          *(uint *)(lVar15 + 8 + lVar25 * 0xc) = (uint)bVar1;
          lVar15 = DAT_14011b9c0;
        }
        noktalari_hazirla();
        puVar21 = auStackY_4b0 + 1;
      }
    }
    break;
  case 3:
    if ((int)uStack_3f0 < 4) {
      DAT_14011eba0 = 0;
      _DAT_14011eba4 = 0;
      DAT_14011eba8 = 0;
      DAT_14011ebac = 0;
      local_3e8 = 0;
      DAT_14011ebad = 0;
    }
    else {
      uStack_3ec = 4;
      DAT_14011eba0 = *(uint *)pcVar36;
      if ((int)uStack_3f0 < 8) {
        _DAT_14011eba4 = 0;
        DAT_14011eba8 = 0;
        DAT_14011ebac = 0;
        local_3e8 = 0;
        DAT_14011ebad = 0;
      }
      else {
        uStack_3ec = 8;
        _DAT_14011eba4 = *(uint *)((longlong)pcVar36 + 4);
        if ((int)uStack_3f0 < 0xc) {
          DAT_14011eba8 = 0;
          DAT_14011ebac = 0;
          local_3e8 = 0;
          DAT_14011ebad = 0;
        }
        else {
          uStack_3ec = 0xc;
          DAT_14011eba8 = *(uint *)((longlong)pcVar36 + 8);
          if ((int)uStack_3f0 < 0xd) {
            DAT_14011ebac = 0;
            local_3e8 = 0;
            DAT_14011ebad = 0;
          }
          else {
            uStack_3ec = 0xd;
            DAT_14011ebac = *(byte *)((longlong)pcVar36 + 0xc);
            if ((int)uStack_3f0 < 0xe) {
              local_3e8 = 0;
              DAT_14011ebad = 0;
            }
            else {
              DAT_14011ebad = *(undefined1 *)((longlong)pcVar36 + 0xd);
              uStack_3ec = 0xe;
            }
          }
        }
      }
    }
    cVar10 = coz_karar((longlong *)&local_3f8,(uint *)&DAT_14011ebb0);
    puVar21 = auStackY_4b0 + 1;
    if (cVar10 == '\0') break;
    cVar10 = coz_karar((longlong *)&local_3f8,(uint *)&DAT_14011ed94);
    puVar21 = auStackY_4b0 + 1;
    if (((cVar10 == '\0') || (puVar21 = auStackY_4b0 + 1, local_3e8 == 0)) ||
       (puVar21 = auStackY_4b0 + 1, uStack_3ec != uStack_3f0)) break;
    if (DAT_14011eba0 == DAT_14011eae0) {
      p4_pc_karsilastir(&DAT_14011eba0);
    }
    uVar17 = (ulonglong)DAT_14011eba0;
    if (DAT_14011e558 == '\0') {
      lVar25 = 3;
      lVar15 = 3;
      puVar21 = (undefined8 *)&DAT_14011ba20;
      pppppppuVar35 = (undefined8 *******)&DAT_14011ebb0;
      do {
        pppppppuVar20 = pppppppuVar35;
        puVar31 = puVar21;
        ppppppuVar29 = pppppppuVar20[1];
        *puVar31 = *pppppppuVar20;
        puVar31[1] = ppppppuVar29;
        ppppppuVar29 = pppppppuVar20[3];
        puVar31[2] = pppppppuVar20[2];
        puVar31[3] = ppppppuVar29;
        ppppppuVar29 = pppppppuVar20[5];
        puVar31[4] = pppppppuVar20[4];
        puVar31[5] = ppppppuVar29;
        ppppppuVar29 = pppppppuVar20[7];
        puVar31[6] = pppppppuVar20[6];
        puVar31[7] = ppppppuVar29;
        ppppppuVar29 = pppppppuVar20[9];
        puVar31[8] = pppppppuVar20[8];
        puVar31[9] = ppppppuVar29;
        ppppppuVar29 = pppppppuVar20[0xb];
        puVar31[10] = pppppppuVar20[10];
        puVar31[0xb] = ppppppuVar29;
        ppppppuVar29 = pppppppuVar20[0xd];
        puVar31[0xc] = pppppppuVar20[0xc];
        puVar31[0xd] = ppppppuVar29;
        ppppppuVar29 = pppppppuVar20[0xf];
        puVar31[0xe] = pppppppuVar20[0xe];
        puVar31[0xf] = ppppppuVar29;
        pppppppuVar35 = pppppppuVar20 + 0x10;
        lVar15 = lVar15 + -1;
        puVar21 = puVar31 + 0x10;
      } while (lVar15 != 0);
      ppppppuVar29 = pppppppuVar20[0x11];
      puVar31[0x10] = *pppppppuVar35;
      puVar31[0x11] = ppppppuVar29;
      ppppppuVar29 = pppppppuVar20[0x13];
      puVar31[0x12] = pppppppuVar20[0x12];
      puVar31[0x13] = ppppppuVar29;
      ppppppuVar29 = pppppppuVar20[0x15];
      puVar31[0x14] = pppppppuVar20[0x14];
      puVar31[0x15] = ppppppuVar29;
      ppppppuVar29 = pppppppuVar20[0x17];
      puVar31[0x16] = pppppppuVar20[0x16];
      puVar31[0x17] = ppppppuVar29;
      ppppppuVar29 = pppppppuVar20[0x19];
      puVar31[0x18] = pppppppuVar20[0x18];
      puVar31[0x19] = ppppppuVar29;
      ppppppuVar29 = pppppppuVar20[0x1b];
      puVar31[0x1a] = pppppppuVar20[0x1a];
      puVar31[0x1b] = ppppppuVar29;
      *(uint *)(puVar31 + 0x1c) = *(uint *)(pppppppuVar20 + 0x1c);
      puVar21 = (undefined8 *)&DAT_14011bc04;
      unaff_RBX = (undefined8 *******)&DAT_14011ed94;
      do {
        pppppppuVar20 = unaff_RBX;
        puVar31 = puVar21;
        ppppppuVar29 = pppppppuVar20[1];
        *puVar31 = *pppppppuVar20;
        puVar31[1] = ppppppuVar29;
        ppppppuVar29 = pppppppuVar20[3];
        puVar31[2] = pppppppuVar20[2];
        puVar31[3] = ppppppuVar29;
        ppppppuVar29 = pppppppuVar20[5];
        puVar31[4] = pppppppuVar20[4];
        puVar31[5] = ppppppuVar29;
        ppppppuVar29 = pppppppuVar20[7];
        puVar31[6] = pppppppuVar20[6];
        puVar31[7] = ppppppuVar29;
        ppppppuVar29 = pppppppuVar20[9];
        puVar31[8] = pppppppuVar20[8];
        puVar31[9] = ppppppuVar29;
        ppppppuVar29 = pppppppuVar20[0xb];
        puVar31[10] = pppppppuVar20[10];
        puVar31[0xb] = ppppppuVar29;
        ppppppuVar29 = pppppppuVar20[0xd];
        puVar31[0xc] = pppppppuVar20[0xc];
        puVar31[0xd] = ppppppuVar29;
        ppppppuVar29 = pppppppuVar20[0xf];
        puVar31[0xe] = pppppppuVar20[0xe];
        puVar31[0xf] = ppppppuVar29;
        unaff_RBX = pppppppuVar20 + 0x10;
        lVar25 = lVar25 + -1;
        puVar21 = puVar31 + 0x10;
      } while (lVar25 != 0);
      ppppppuVar29 = pppppppuVar20[0x11];
      puVar31[0x10] = *unaff_RBX;
      puVar31[0x11] = ppppppuVar29;
      ppppppuVar29 = pppppppuVar20[0x13];
      puVar31[0x12] = pppppppuVar20[0x12];
      puVar31[0x13] = ppppppuVar29;
      ppppppuVar29 = pppppppuVar20[0x15];
      puVar31[0x14] = pppppppuVar20[0x14];
      puVar31[0x15] = ppppppuVar29;
      ppppppuVar29 = pppppppuVar20[0x17];
      puVar31[0x16] = pppppppuVar20[0x16];
      puVar31[0x17] = ppppppuVar29;
      ppppppuVar29 = pppppppuVar20[0x19];
      puVar31[0x18] = pppppppuVar20[0x18];
      puVar31[0x19] = ppppppuVar29;
      ppppppuVar29 = pppppppuVar20[0x1b];
      puVar31[0x1a] = pppppppuVar20[0x1a];
      puVar31[0x1b] = ppppppuVar29;
      *(uint *)(puVar31 + 0x1c) = *(uint *)(pppppppuVar20 + 0x1c);
      DAT_14011bde8 = (uint)DAT_14011ebac;
      DAT_14011e3d0 = (double)DAT_14011eba8;
      DAT_14011e3cc = 1;
      plVar16 = FUN_140015260(&local_3d8,0x1400e0b68,&DAT_14011e600,uVar17);
      FUN_140008030(&DAT_14011e560,plVar16);
      puVar31 = auStackY_4b0 + 1;
      if (0xf < CONCAT26(uStack_3ba,uStack_3c0)) {
        lVar15 = CONCAT26(local_3d8._6_2_,
                          CONCAT15(local_3d8._5_1_,CONCAT14(local_3d8._4_1_,(uint)local_3d8)));
        if ((0xfff < CONCAT26(uStack_3ba,uStack_3c0) + 1) &&
           (0x1f < (lVar15 - *(longlong *)(lVar15 + -8)) - 8U)) goto LAB_140014a97;
        FUN_1400ac9e4();
      }
    }
    puVar21 = auStackY_4b0 + 1;
    if (((DAT_14011b890 != 0) && (puVar21 = auStackY_4b0 + 1, DAT_14011e5ec == '\0')) &&
       (puVar21 = auStackY_4b0 + 1, 0x13 < DAT_14011e400)) {
      DAT_14011e5ec = '\x01';
      puVar21 = &DAT_14011b880;
      if (0xf < DAT_14011b898) {
        puVar21 = DAT_14011b880;
      }
      FUN_140001620(&DAT_14011e5a0,puVar21,DAT_14011b890);
      puVar21 = auStackY_4b0 + 1;
      if (DAT_14011b8b0 != 0) {
        puVar21 = &DAT_14011b8a0;
        if (0xf < DAT_14011b8b8) {
          puVar21 = DAT_14011b8a0;
        }
        FUN_140001620(&DAT_14011e5c8,puVar21,DAT_14011b8b0);
        DAT_14011e5e8 = 10;
        puVar21 = auStackY_4b0 + 1;
      }
    }
    break;
  case 4:
    uVar17 = coz_istatistik((ulonglong *)&local_3f8,(undefined4 *)&local_3d8);
    puVar21 = auStackY_4b0 + 1;
    if ((char)uVar17 != '\0') {
      DAT_14011e47c = CONCAT22(local_3d8._6_2_,CONCAT11(local_3d8._5_1_,local_3d8._4_1_));
      DAT_14011e8b8 = CONCAT22(uStack_3ca,uStack_3cc);
      DAT_14011e8ac = (uint)local_3d8;
      DAT_14011e8b4 = uStack_3d0;
      _DAT_14011e8bc = CONCAT26(uStack_3c2,CONCAT42(uStack_3c6,local_3c8));
      uRam000000014011e8c4 = CONCAT26(uStack_3ba,uStack_3c0);
      _DAT_14011e8cc = CONCAT26(uStack_3b2,uStack_3b8);
      _DAT_14011e8d4 = CONCAT26(uStack_3aa,uStack_3b0);
      _DAT_14011e8dc = CONCAT26(uStack_3a2,uStack_3a8);
      _DAT_14011e8e4 = uStack_3a0;
      DAT_14011e8ec = local_398;
      DAT_14011e8f0 = 1;
      DAT_14011e478 = (uint)local_3d8;
      puVar21 = auStackY_4b0 + 1;
      DAT_14011e8b0 = DAT_14011e47c;
    }
    break;
  case 5:
switchD_140013023_caseD_5:
    puVar33 = puVar31;
    iVar12 = (int)pppppppuVar35;
    if (iVar12 < 4) {
      local_3d8._0_4_ = 0;
      local_3d8._4_1_ = '\0';
      local_3e8 = 0;
      local_3d8._5_1_ = '\0';
    }
    else {
      uStack_3ec = 4;
      local_3d8._0_4_ = *(uint *)pcVar36;
      if (iVar12 < 5) {
        local_3d8._4_1_ = '\0';
        local_3e8 = 0;
        local_3d8._5_1_ = '\0';
      }
      else {
        uStack_3ec = 5;
        local_3d8._4_1_ = *(char *)((longlong)pcVar36 + 4);
        if (iVar12 < 6) {
          local_3e8 = 0;
          local_3d8._5_1_ = '\0';
        }
        else {
          local_3d8._5_1_ = *(char *)((longlong)pcVar36 + 5);
          uStack_3ec = 6;
        }
      }
    }
    *(undefined8 *)((longlong)puVar33 + -8) = 0x140013561;
    coz_ayarlar((longlong *)&local_3f8,&uStack_3d0);
    cVar10 = local_3d8._5_1_;
    puVar21 = puVar33;
    if ((local_3e8 == 0) || (uStack_3ec != uStack_3f0)) break;
    DAT_14011e868 = (uint)local_3d8;
    DAT_14011e86c = local_3d8._4_1_;
    DAT_14011e86d = local_3d8._5_1_;
    _DAT_14011e86e = CONCAT26(uStack_3cc,CONCAT42(uStack_3d0,local_3d8._6_2_));
    uRam000000014011e876 = CONCAT44(uStack_3c6,CONCAT22(local_3c8,uStack_3ca));
    _DAT_14011e87e = CONCAT62(uStack_3c0,uStack_3c2);
    uRam000000014011e886 = CONCAT62(uStack_3b8,uStack_3ba);
    _DAT_14011e88e = CONCAT62(uStack_3b0,uStack_3b2);
    uRam000000014011e896 = uStack_3aa;
    _DAT_14011e898 = uStack_3a8;
    uRam000000014011e89e = uStack_3a2;
    uRam000000014011e8a0 = uStack_3a0;
    DAT_14011e8a8 = 1;
    _DAT_14011e480 = CONCAT26(uStack_3ca,CONCAT24(uStack_3cc,uStack_3d0));
    _DAT_14011e488 = CONCAT26(uStack_3c2,CONCAT42(uStack_3c6,local_3c8));
    _DAT_14011e490 = CONCAT26(uStack_3ba,uStack_3c0);
    _DAT_14011e498 = CONCAT26(uStack_3b2,uStack_3b8);
    _DAT_14011e4a0 = CONCAT26(uStack_3aa,uStack_3b0);
    _DAT_14011e4a8 = CONCAT26(uStack_3a2,uStack_3a8);
    _DAT_14011e4b0 = uStack_3a0;
    if (local_3d8._4_1_ != '\0') {
      _DAT_14011e4e8 = uStack_3a0;
      _DAT_14011e4b8 = _DAT_14011e480;
      uRam000000014011e4c0 = _DAT_14011e488;
      _DAT_14011e4c8 = _DAT_14011e490;
      _DAT_14011e4d0 = _DAT_14011e498;
      _DAT_14011e4d8 = _DAT_14011e4a0;
      _DAT_14011e4e0 = _DAT_14011e4a8;
    }
    *(undefined8 *)((longlong)puVar33 + -8) = 0x14001361a;
    noktalari_hazirla();
    if (cVar10 == '\x01') {
      *(undefined8 *)((longlong)puVar33 + -8) = 0x140013638;
      FUN_140001620(&DAT_14011e560,(undefined8 *)&DAT_1400e0b10,0x2c);
      break;
    }
    if (cVar10 != '\x02') break;
    local_3d8._0_4_ = 0;
    local_3d8._4_1_ = 0;
    local_3d8._5_1_ = 0;
    local_3d8._6_2_ = 0;
    uStack_3d0 = 0;
    uStack_3cc = 0;
    uStack_3ca = 0;
    local_3c8 = 0;
    uStack_3c6 = 0;
    uStack_3c2 = 0;
    uStack_3c0 = 0;
    uStack_3ba = 0;
    *(undefined8 *)((longlong)puVar33 + -8) = 0x14001365f;
    puVar21 = (undefined8 *)FUN_1400ac9a8(0x30);
    uVar14 = _UNK_1400e0b48;
    local_3d8._0_4_ = (uint)puVar21;
    local_3d8._4_1_ = (char)((ulonglong)puVar21 >> 0x20);
    local_3d8._5_1_ = (char)((ulonglong)puVar21 >> 0x28);
    local_3d8._6_2_ = (undefined2)((ulonglong)puVar21 >> 0x30);
    local_3c8 = 0x24;
    uStack_3c6 = 0;
    uStack_3c2 = 0;
    uStack_3c0 = 0x2f;
    uStack_3ba = 0;
    *puVar21 = _DAT_1400e0b40;
    puVar21[1] = uVar14;
    uVar14 = _UNK_1400e0b58;
    puVar21[2] = _DAT_1400e0b50;
    puVar21[3] = uVar14;
    *(undefined4 *)(puVar21 + 4) = DAT_1400e0b60;
    *(undefined1 *)((longlong)puVar21 + 0x24) = 0;
    *(undefined8 *)((longlong)puVar33 + -8) = 0x14001369e;
    hata_goster((LPCSTR)&local_3d8);
    unaff_RBX = (undefined8 *******)0x2;
    goto LAB_140014a37;
  case 6:
switchD_140013023_caseD_6:
    iVar12 = (int)pppppppuVar35;
    puVar21 = puVar33;
    if (((iVar12 < 2) || (uVar28 = (uint)*(ushort *)pcVar36, 0x200 < uVar28)) ||
       (iVar12 < (int)(uVar28 + 2))) break;
    unaff_RBX = (undefined8 *******)(ulonglong)uVar28;
    *(undefined8 *)((longlong)puVar33 + -8) = 0x1400149f2;
    FUN_1400d9a60((undefined8 *)local_268,(undefined8 *)((longlong)pcVar36 + 2),(ulonglong)uVar28);
    local_268[(longlong)unaff_RBX] = '\0';
    if (uVar28 + 2 != iVar12) break;
    local_3d8._0_4_ = 0;
    local_3d8._4_1_ = 0;
    local_3d8._5_1_ = 0;
    local_3d8._6_2_ = 0;
    uStack_3d0 = 0;
    uStack_3cc = 0;
    uStack_3ca = 0;
    local_3c8 = 0;
    uStack_3c6 = 0;
    uStack_3c2 = 0;
    uStack_3c0 = 0;
    uStack_3ba = 0;
    *(undefined8 *)((longlong)puVar33 + -8) = 0x140014a19;
    sVar23 = strlen(local_268);
    *(undefined8 *)((longlong)puVar33 + -8) = 0x140014a2c;
    FUN_140001920(&local_3d8,(undefined8 *)local_268,sVar23);
    *(undefined8 *)((longlong)puVar33 + -8) = 0x140014a36;
    gunluge_yaz(&local_3d8);
LAB_140014a37:
    ppppppuVar29 = (undefined8 ******)CONCAT26(uStack_3ba,uStack_3c0);
    puVar21 = puVar33;
    if ((undefined8 ******)0xf < ppppppuVar29) {
      pppppppuVar20 =
           (undefined8 *******)
           CONCAT26(local_3d8._6_2_,
                    CONCAT15(local_3d8._5_1_,CONCAT14(local_3d8._4_1_,(uint)local_3d8)));
LAB_140014a45:
      if ((0xfff < (longlong)ppppppuVar29 + 1U) &&
         (puVar31 = puVar33,
         0x1f < (ulonglong)((longlong)pppppppuVar20 + (-8 - (longlong)pppppppuVar20[-1])))) {
LAB_140014a97:
        pcVar36 = (char *)0x5;
        pcVar4 = (code *)swi(0x29);
        uVar28 = (*pcVar4)();
        uVar28 = uVar28 & 0xa4000130;
        piVar24 = (int *)(ulonglong)uVar28;
        *piVar24 = *piVar24 + uVar28;
        *pcVar36 = *pcVar36 + '\x01';
        *piVar24 = *piVar24 + uVar28;
        *puVar31 = (undefined1 *)((longlong)puVar31 + 8);
        *piVar24 = *piVar24 + uVar28;
        piVar24 = (int *)((ulonglong)
                          CONCAT31((int3)(uVar28 >> 8),
                                   *(undefined1 *)
                                    ((longlong)unaff_RBX + ((ulonglong)piVar24 & 0xff))) ^ 1);
        *(char *)((longlong)pppppppuVar35 + -0x41fffeb7) =
             *(char *)((longlong)pppppppuVar35 + -0x41fffeb7) + (char)((ulonglong)pcVar36 >> 8);
        *piVar24 = *piVar24 + (int)piVar24;
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      *(undefined8 *)((longlong)puVar33 + -8) = 0x140014a6e;
      FUN_1400ac9e4();
      puVar21 = puVar33;
    }
    break;
  case 7:
    coz_ag_durumu((longlong *)&local_3f8,(undefined1 *)&local_388);
    uVar28 = uStack_3f0;
    pppppppuVar20 = local_3f8;
    pppppppuVar35 = (undefined8 *******)(ulonglong)local_3e8;
    if ((local_3e8 == 0) || ((int)uStack_3f0 < (int)(uStack_3ec + 1))) {
      pppppppuVar35 = (undefined8 *******)0x0;
      pppppppuVar18 = (undefined8 *******)0x0;
      uVar39 = uStack_3ec;
    }
    else {
      pppppppuVar18 =
           (undefined8 *******)(ulonglong)*(byte *)((longlong)(int)uStack_3ec + (longlong)local_3f8)
      ;
      uVar39 = uStack_3ec + 1;
    }
    if ((char)pppppppuVar35 == '\0') {
      auStack_379[0] = 0;
LAB_140013efd:
      uVar27 = uVar39;
      pppppppuVar35 = (undefined8 *******)0x0;
      pppppppuVar18 = (undefined8 *******)0x0;
    }
    else {
      if (((uint)pppppppuVar18 < 0x21) &&
         (uVar27 = (uint)pppppppuVar18 + uVar39, (int)uVar27 <= (int)uStack_3f0)) {
        pcVar36 = (char *)pppppppuVar18;
        FUN_1400d9a60((undefined8 *)auStack_379,
                      (undefined8 *)((longlong)(int)uVar39 + (longlong)local_3f8),
                      (ulonglong)pppppppuVar18);
        auStack_379[(longlong)pppppppuVar18] = 0;
        unaff_RBX = pppppppuVar18;
        uVar39 = uVar27;
      }
      else {
        pppppppuVar35 = (undefined8 *******)0x0;
        auStack_379[0] = 0;
      }
      if (((char)pppppppuVar35 == '\0') || (uVar27 = uVar39 + 1, (int)uVar28 < (int)uVar27))
      goto LAB_140013efd;
      pppppppuVar18 =
           (undefined8 *******)(ulonglong)*(byte *)((longlong)(int)uVar39 + (longlong)pppppppuVar20)
      ;
    }
    puVar31 = auStackY_4b0 + 1;
    puVar33 = auStackY_4b0 + 1;
    if ((((char)pppppppuVar35 == '\0') || (0x1f < (uint)pppppppuVar18)) ||
       (uVar39 = (uint)pppppppuVar18 + uVar27, (int)uVar28 < (int)uVar39)) {
      local_358._0_1_ = 0;
LAB_140013fd1:
      uVar26 = uVar27;
      pppppppuVar35 = (undefined8 *******)0x0;
      uStack_332 = 0;
    }
    else {
      pcVar36 = (char *)pppppppuVar18;
      FUN_1400d9a60(&local_358,(undefined8 *)((longlong)(int)uVar27 + (longlong)pppppppuVar20),
                    (ulonglong)pppppppuVar18);
      *(undefined1 *)((longlong)&local_358 + (longlong)pppppppuVar18) = 0;
      unaff_RBX = pppppppuVar18;
      uVar27 = uVar39;
      if ((int)uVar28 < (int)(uVar39 + 6)) goto LAB_140013fd1;
      local_338 = *(undefined4 *)((longlong)(int)uVar39 + (longlong)pppppppuVar20);
      uStack_334 = *(undefined2 *)((longlong)(int)uVar39 + 4 + (longlong)pppppppuVar20);
      uVar26 = uVar39 + 7;
      uVar27 = uVar39 + 6;
      if ((int)uVar28 < (int)uVar26) goto LAB_140013fd1;
      uStack_332 = *(undefined1 *)((longlong)(int)uVar39 + 6 + (longlong)pppppppuVar20);
    }
    if (((char)pppppppuVar35 == '\0') || ((int)uVar28 < (int)(uVar26 + 1))) {
      pppppppuVar35 = (undefined8 *******)0x0;
      pcVar36 = (char *)((ulonglong)pcVar36 & 0xffffffffffffff00);
    }
    else {
      pcVar36 = (char *)(ulonglong)*(byte *)((longlong)(int)uVar26 + (longlong)pppppppuVar20);
      uVar26 = uVar26 + 1;
    }
    bStack_331 = (byte)pcVar36;
    if (((char)pppppppuVar35 == '\0') || ((int)uVar28 < (int)(uVar26 + 1))) {
      pppppppuVar35 = (undefined8 *******)0x0;
      uStack_330 = 0;
    }
    else {
      uStack_330 = *(undefined1 *)((longlong)(int)uVar26 + (longlong)pppppppuVar20);
      uVar26 = uVar26 + 1;
    }
    uVar39 = uVar26;
    if (((char)pppppppuVar35 == '\0') || (uVar27 = uVar26 + 4, (int)uVar28 < (int)uVar27)) {
LAB_14001405c:
      uVar37 = uVar39;
      pppppppuVar35 = (undefined8 *******)0x0;
      bStack_327 = 0;
    }
    else {
      uVar11 = *(undefined4 *)((longlong)(int)uVar26 + (longlong)pppppppuVar20);
      uStack_32f = (undefined1)uVar11;
      uStack_32e = (undefined1)((uint)uVar11 >> 8);
      uStack_32d = (undefined1)((uint)uVar11 >> 0x10);
      uStack_32c = (undefined1)((uint)uVar11 >> 0x18);
      uVar39 = uVar27;
      if ((int)uVar28 < (int)(uVar26 + 8)) goto LAB_14001405c;
      uVar11 = *(undefined4 *)((longlong)(int)uVar27 + (longlong)pppppppuVar20);
      uStack_32b = (undefined2)uVar11;
      uStack_329 = (undefined1)((uint)uVar11 >> 0x10);
      uStack_328 = (undefined1)((uint)uVar11 >> 0x18);
      uVar37 = uVar26 + 9;
      uVar39 = uVar26 + 8;
      if ((int)uVar28 < (int)uVar37) goto LAB_14001405c;
      bStack_327 = *(byte *)((longlong)(int)uVar27 + 4 + (longlong)pppppppuVar20);
    }
    if (((char)pppppppuVar35 == '\0') || (uVar39 = uVar37 + 4, (int)uVar28 < (int)uVar39)) {
LAB_140014097:
      uVar27 = uVar37;
      pppppppuVar35 = (undefined8 *******)0x0;
      uStack_322 = 0;
    }
    else {
      uVar11 = *(undefined4 *)((longlong)(int)uVar37 + (longlong)pppppppuVar20);
      uStack_326 = (undefined1)uVar11;
      uStack_325 = (undefined1)((uint)uVar11 >> 8);
      uStack_324 = (undefined1)((uint)uVar11 >> 0x10);
      uStack_323 = (undefined1)((uint)uVar11 >> 0x18);
      uVar27 = uVar37 + 5;
      uVar37 = uVar39;
      if ((int)uVar28 < (int)uVar27) goto LAB_140014097;
      uStack_322 = *(undefined1 *)((longlong)(int)uVar39 + (longlong)pppppppuVar20);
    }
    puVar21 = auStackY_4b0 + 1;
    if (((char)pppppppuVar35 == '\0') || (puVar21 = auStackY_4b0 + 1, uVar27 != uVar28)) break;
    _DAT_14011e8f1 =
         CONCAT17(uStack_381,
                  CONCAT16(uStack_382,
                           CONCAT15(uStack_383,
                                    CONCAT14(uStack_384,
                                             CONCAT13(uStack_385,CONCAT12(uStack_386,local_388))))))
    ;
    unique0x10001969 =
         CONCAT17(auStack_379[0],
                  CONCAT16(uStack_37a,
                           CONCAT15(uStack_37b,
                                    CONCAT14(uStack_37c,
                                             CONCAT13(uStack_37d,
                                                      CONCAT12(uStack_37e,
                                                               CONCAT11(uStack_37f,uStack_380)))))))
    ;
    _DAT_14011e901 = auStack_379._1_8_;
    uRam000000014011e909 = uStack_370;
    _DAT_14011e911 = local_368;
    uRam000000014011e919 = uStack_360;
    _DAT_14011e921 = CONCAT71(local_358._1_7_,(undefined1)local_358);
    uRam000000014011e929 = uStack_350;
    _DAT_14011e931 = local_348;
    uRam000000014011e939 = uStack_340;
    _DAT_14011e941 = CONCAT17((byte)pcVar36,CONCAT16(uStack_332,CONCAT24(uStack_334,local_338)));
    _DAT_14011e949 =
         CONCAT25(uStack_32b,
                  CONCAT14(uStack_32c,
                           CONCAT13(uStack_32d,CONCAT12(uStack_32e,CONCAT11(uStack_32f,uStack_330)))
                          ));
    DAT_14011e950 = uStack_329;
    _DAT_14011e951 =
         (undefined7)
         (CONCAT17(uStack_322,
                   CONCAT16(uStack_323,
                            CONCAT15(uStack_324,
                                     CONCAT14(uStack_325,
                                              CONCAT13(uStack_326,
                                                       CONCAT12(bStack_327,
                                                                CONCAT11(uStack_328,uStack_329))))))
                  ) >> 8);
    DAT_14011e958 = 1;
    if (DAT_14011eaae == '\0') {
LAB_140014142:
      _DAT_14011eaa8 = local_338;
      _DAT_14011eaac = uStack_334;
      DAT_14011eaae = '\x01';
      ayarlari_yaz();
      pcVar36 = (char *)(ulonglong)bStack_331;
    }
    else {
      lVar15 = 0;
      do {
        lVar25 = lVar15 + 1;
        if ((&DAT_14011eaa8)[lVar15] != *(byte *)((longlong)&local_338 + lVar15)) {
          uVar28 = -(uint)((byte)(&DAT_14011eaa8)[lVar15] < *(byte *)((longlong)&local_338 + lVar15)
                          ) | 1;
          goto LAB_14001413e;
        }
        lVar15 = lVar25;
      } while (lVar25 != 6);
      uVar28 = 0;
LAB_14001413e:
      if (uVar28 != 0) goto LAB_140014142;
    }
    if (1 < DAT_14011e5fc - 1U) {
LAB_140014737:
      puVar21 = puVar31;
      if (DAT_14011ea26 != '\0') break;
      _DAT_14011e959 = local_388;
      DAT_14011e95b = uStack_386;
      DAT_14011e95c = uStack_385;
      DAT_14011e95d = uStack_384;
      DAT_14011e95e = uStack_383;
      DAT_14011e95f = uStack_382;
      DAT_14011e960 = uStack_381;
      DAT_14011e961 = uStack_380;
      DAT_14011e962 = uStack_37f;
      DAT_14011e963 = uStack_37e;
      DAT_14011e964 = uStack_37d;
      DAT_14011e965 = uStack_37c;
      DAT_14011e966 = uStack_37b;
      DAT_14011e967 = uStack_37a;
      *(undefined8 *)((longlong)puVar31 + -8) = 0x1400147f4;
      puVar22 = FUN_140015310(&local_3d8,
                              CONCAT31(CONCAT21(CONCAT11(uStack_386,uStack_385),uStack_384),
                                       uStack_383));
      if (0xf < (ulonglong)puVar22[3]) {
        puVar22 = (undefined8 *)*puVar22;
      }
      *(undefined8 *)((longlong)puVar31 + -8) = 0x140014819;
      FUN_1400b1e90(&DAT_14011e968,0x14,(longlong)puVar22,-1);
      if (0xf < CONCAT26(uStack_3ba,uStack_3c0)) {
        lVar15 = CONCAT26(local_3d8._6_2_,
                          CONCAT15(local_3d8._5_1_,CONCAT14(local_3d8._4_1_,(uint)local_3d8)));
        if ((0xfff < CONCAT26(uStack_3ba,uStack_3c0) + 1) &&
           (0x1f < (lVar15 - *(longlong *)(lVar15 + -8)) - 8U)) goto LAB_140014a97;
        *(undefined8 *)((longlong)puVar31 + -8) = 0x140014854;
        FUN_1400ac9e4();
      }
      *(undefined8 *)((longlong)puVar31 + -8) = 0x14001487c;
      puVar22 = FUN_140015310(&local_3d8,
                              CONCAT31(CONCAT21(CONCAT11(uStack_382,uStack_381),uStack_380),
                                       uStack_37f));
      if (0xf < (ulonglong)puVar22[3]) {
        puVar22 = (undefined8 *)*puVar22;
      }
      *(undefined8 *)((longlong)puVar31 + -8) = 0x1400148a1;
      FUN_1400b1e90(&DAT_14011e97c,0x14,(longlong)puVar22,-1);
      if (0xf < CONCAT26(uStack_3ba,uStack_3c0)) {
        lVar15 = CONCAT26(local_3d8._6_2_,
                          CONCAT15(local_3d8._5_1_,CONCAT14(local_3d8._4_1_,(uint)local_3d8)));
        if ((0xfff < CONCAT26(uStack_3ba,uStack_3c0) + 1) &&
           (0x1f < (lVar15 - *(longlong *)(lVar15 + -8)) - 8U)) goto LAB_140014a97;
        *(undefined8 *)((longlong)puVar31 + -8) = 0x1400148dc;
        FUN_1400ac9e4();
      }
      *(undefined8 *)((longlong)puVar31 + -8) = 0x140014904;
      puVar22 = FUN_140015310(&local_3d8,
                              CONCAT31(CONCAT21(CONCAT11(uStack_37e,uStack_37d),uStack_37c),
                                       uStack_37b));
      if (0xf < (ulonglong)puVar22[3]) {
        puVar22 = (undefined8 *)*puVar22;
      }
      *(undefined8 *)((longlong)puVar31 + -8) = 0x140014929;
      FUN_1400b1e90(&DAT_14011e990,0x14,(longlong)puVar22,-1);
      if (0xf < CONCAT26(uStack_3ba,uStack_3c0)) {
        lVar15 = CONCAT26(local_3d8._6_2_,
                          CONCAT15(local_3d8._5_1_,CONCAT14(local_3d8._4_1_,(uint)local_3d8)));
        if ((0xfff < CONCAT26(uStack_3ba,uStack_3c0) + 1) &&
           (0x1f < (lVar15 - *(longlong *)(lVar15 + -8)) - 8U)) goto LAB_140014a97;
        *(undefined8 *)((longlong)puVar31 + -8) = 0x140014964;
        FUN_1400ac9e4();
      }
      *(undefined8 *)((longlong)puVar31 + -8) = 0x140014980;
      FUN_1400b1e90(&DAT_14011e9a4,0x21,(longlong)auStack_379,-1);
      *(undefined8 *)((longlong)puVar31 + -8) = 0x14001499c;
      FUN_1400b1e90(&DAT_14011ea06,0x20,(longlong)&local_358,-1);
      DAT_14011ea26 = '\x01';
      break;
    }
    pppppppuVar35 = (undefined8 *******)0xf;
    if (((char)pcVar36 == '\0') ||
       (uVar28 = CONCAT31(CONCAT21(CONCAT11(uStack_32f,uStack_32e),uStack_32d),uStack_32c),
       uVar28 == 0)) {
      local_3d8._4_1_ = 0;
      local_3d8._5_1_ = 0;
      local_3d8._6_2_ = 0;
      uStack_3d0 = 0;
      uStack_3cc = 0;
      uStack_3ca = 0;
      local_3c8 = 0;
      uStack_3c6 = 0;
      uStack_3c2 = 0;
      uStack_3c0 = 0xf;
      uStack_3ba = 0;
      local_3d8._0_4_ = 0;
      pppppppuVar18 = (undefined8 *******)&local_3d8;
      uVar28 = 2;
    }
    else {
      FUN_140015310(&local_3f8,uVar28);
      pppppppuVar18 = &local_3f8;
      uVar28 = 0x11;
    }
    local_288 = (undefined8 *******)*pppppppuVar18;
    ppppppuStack_280 = pppppppuVar18[1];
    local_278 = pppppppuVar18[2];
    ppppppuStack_270 = pppppppuVar18[3];
    pppppppuVar18[2] = (undefined8 ******)0x0;
    pppppppuVar18[3] = (undefined8 ******)0xf;
    *(undefined1 *)pppppppuVar18 = 0;
    if ((uVar28 & 2) != 0) {
      uVar28 = uVar28 & 0xfffffffd;
      if (CONCAT26(uStack_3ba,uStack_3c0) < 0x10) goto LAB_140014236;
      lVar15 = CONCAT26(local_3d8._6_2_,
                        CONCAT15(local_3d8._5_1_,CONCAT14(local_3d8._4_1_,(uint)local_3d8)));
      if ((CONCAT26(uStack_3ba,uStack_3c0) + 1 < 0x1000) ||
         (puVar31 = auStackY_4b0 + 1, (lVar15 - *(longlong *)(lVar15 + -8)) - 8U < 0x20)) {
        FUN_1400ac9e4();
        goto LAB_140014236;
      }
LAB_1400149a8:
      pcVar4 = (code *)swi(0x29);
      (*pcVar4)(5);
      puVar33 = (undefined8 *)((longlong)puVar31 + 8);
      goto switchD_140013023_caseD_6;
    }
LAB_140014236:
    if (((uVar28 & 1) != 0) && (uVar28 = uVar28 & 0xfffffffe, 0xf < uStack_3e0)) {
      if ((0xfff < uStack_3e0 + 1) &&
         (puVar31 = auStackY_4b0 + 1,
         0x1f < (ulonglong)((longlong)local_3f8 + (-8 - (longlong)local_3f8[-1]))))
      goto LAB_1400149a8;
      FUN_1400ac9e4();
    }
    if ((bStack_327 < 2) ||
       (uVar39 = CONCAT31(CONCAT21(CONCAT11(uStack_326,uStack_325),uStack_324),uStack_323),
       uVar39 == 0)) {
      local_3d8._4_1_ = 0;
      local_3d8._5_1_ = 0;
      local_3d8._6_2_ = 0;
      uStack_3d0 = 0;
      uStack_3cc = 0;
      uStack_3ca = 0;
      local_3c8 = 0;
      uStack_3c6 = 0;
      uStack_3c2 = 0;
      uStack_3c0 = 0xf;
      uStack_3ba = 0;
      local_3d8._0_4_ = 0;
      pppppppuVar18 = (undefined8 *******)&local_3d8;
      uVar28 = uVar28 | 8;
    }
    else {
      FUN_140015310(&local_3f8,uVar39);
      pppppppuVar18 = &local_3f8;
      uVar28 = uVar28 | 0x24;
    }
    unaff_RBX = (undefined8 *******)(ulonglong)uVar28;
    local_318 = (undefined8 *******)*pppppppuVar18;
    ppppppuStack_310 = pppppppuVar18[1];
    local_308 = pppppppuVar18[2];
    ppppppuStack_300 = pppppppuVar18[3];
    pppppppuVar18[2] = (undefined8 ******)0x0;
    pppppppuVar18[3] = (undefined8 ******)0xf;
    *(undefined1 *)pppppppuVar18 = 0;
    if ((uVar28 & 8) != 0) {
      unaff_RBX = (undefined8 *******)(ulonglong)(uVar28 & 0xfffffff7);
      if (CONCAT26(uStack_3ba,uStack_3c0) < 0x10) goto LAB_14001433e;
      lVar15 = CONCAT26(local_3d8._6_2_,
                        CONCAT15(local_3d8._5_1_,CONCAT14(local_3d8._4_1_,(uint)local_3d8)));
      if ((CONCAT26(uStack_3ba,uStack_3c0) + 1 < 0x1000) ||
         ((lVar15 - *(longlong *)(lVar15 + -8)) - 8U < 0x20)) {
        FUN_1400ac9e4();
        goto LAB_14001433e;
      }
LAB_14001463a:
      pcVar4 = (code *)swi(0x29);
      (*pcVar4)(5);
      puVar31 = (undefined8 *)auStackY_4a0;
LAB_140014641:
      pcVar36 = (char *)unaff_RBX[2];
      if ((undefined8 ******)0xf < unaff_RBX[3]) {
        unaff_RBX = (undefined8 *******)*unaff_RBX;
      }
      if ((undefined8 *******)pcVar36 == pppppppuVar20) {
        if ((undefined8 *******)pcVar36 != (undefined8 *******)0x0) {
          *(undefined8 *)((longlong)puVar31 + -8) = 0x140014668;
          iVar12 = memcmp(unaff_RBX,&DAT_14011e600,(size_t)pcVar36);
          if (iVar12 != 0) goto LAB_1400146a0;
        }
        unaff_RBX = (undefined8 *******)&DAT_1400e0c30;
        if (DAT_14011e5fc == 1) {
          unaff_RBX = (undefined8 *******)&DAT_1400e0bd0;
        }
        *(undefined8 *)((longlong)puVar31 + -8) = 0x14001468d;
        pcVar36 = (char *)strlen((char *)unaff_RBX);
        *(undefined8 *)((longlong)puVar31 + -8) = 0x14001469f;
        FUN_140001620((longlong *)&DAT_14011e6d8,unaff_RBX,(ulonglong)pcVar36);
      }
LAB_1400146a0:
      if ((undefined8 ******)0xf < ppppppuStack_300) {
        if ((0xfff < (longlong)ppppppuStack_300 + 1U) &&
           (0x1f < (ulonglong)((longlong)local_318 + (-8 - (longlong)local_318[-1]))))
        goto LAB_1400149a8;
        *(undefined8 *)((longlong)puVar31 + -8) = 0x1400146e1;
        FUN_1400ac9e4();
      }
      local_308 = (undefined8 ******)0x0;
      ppppppuStack_300 = (undefined8 ******)0xf;
      local_318 = (undefined8 *******)((ulonglong)local_318 & 0xffffffffffffff00);
      if ((undefined8 ******)0xf < ppppppuStack_270) {
        if ((0xfff < (longlong)ppppppuStack_270 + 1U) &&
           (0x1f < (ulonglong)((longlong)local_288 + (-8 - (longlong)local_288[-1]))))
        goto LAB_140014a97;
        *(undefined8 *)((longlong)puVar31 + -8) = 0x140014737;
        FUN_1400ac9e4();
      }
      goto LAB_140014737;
    }
LAB_14001433e:
    if ((((ulonglong)unaff_RBX & 4) != 0) && (0xf < uStack_3e0)) {
      if ((0xfff < uStack_3e0 + 1) &&
         (0x1f < (ulonglong)((longlong)local_3f8 + (-8 - (longlong)local_3f8[-1]))))
      goto LAB_14001463a;
      FUN_1400ac9e4();
    }
    ppppppuVar29 = local_278;
    bVar6 = false;
    if (local_278 != (undefined8 ******)0x0) {
      ppppppuVar19 = (undefined8 ******)strlen(&DAT_14011e640);
      ppppppuVar9 = ppppppuStack_270;
      pppppppuVar20 = local_288;
      pppppppuVar18 = &local_288;
      if ((undefined8 ******)0xf < ppppppuStack_270) {
        pppppppuVar18 = local_288;
      }
      if ((ppppppuVar29 != ppppppuVar19) ||
         ((ppppppuVar29 != (undefined8 ******)0x0 &&
          (iVar12 = memcmp(pppppppuVar18,&DAT_14011e640,(size_t)ppppppuVar29), iVar12 != 0)))) {
        pppppppuVar18 = &local_288;
        if ((undefined8 ******)0xf < ppppppuVar9) {
          pppppppuVar18 = pppppppuVar20;
        }
        FUN_1400b1e90(&DAT_14011e640,0x40,(longlong)pppppppuVar18,-1);
        bVar6 = true;
      }
    }
    ppppppuVar29 = local_308;
    if (local_308 == (undefined8 ******)0x0) {
LAB_140014478:
      if (bVar6) goto LAB_14001447d;
    }
    else {
      ppppppuVar19 = (undefined8 ******)strlen(&DAT_14011e680);
      ppppppuVar9 = ppppppuStack_300;
      pppppppuVar20 = local_318;
      pppppppuVar18 = &local_318;
      if ((undefined8 ******)0xf < ppppppuStack_300) {
        pppppppuVar18 = local_318;
      }
      if ((ppppppuVar29 == ppppppuVar19) &&
         ((ppppppuVar29 == (undefined8 ******)0x0 ||
          (iVar12 = memcmp(pppppppuVar18,&DAT_14011e680,(size_t)ppppppuVar29), iVar12 == 0))))
      goto LAB_140014478;
      pppppppuVar18 = &local_318;
      if ((undefined8 ******)0xf < ppppppuVar9) {
        pppppppuVar18 = pppppppuVar20;
      }
      FUN_1400b1e90(&DAT_14011e680,0x40,(longlong)pppppppuVar18,-1);
LAB_14001447d:
      ayarlari_yaz();
    }
    unaff_RBX = &local_318;
    pppppppuVar18 = &local_288;
    if (DAT_14011e5fc != 1) {
      unaff_RBX = &local_288;
      pppppppuVar18 = &local_318;
    }
    DAT_14011e6e8 = 0;
    puVar21 = &DAT_14011e6d8;
    if (0xf < DAT_14011e6f0) {
      puVar21 = DAT_14011e6d8;
    }
    *(undefined1 *)puVar21 = 0;
    pcVar36 = (char *)pppppppuVar18[2];
    pppppppuVar20 = (undefined8 *******)strlen(&DAT_14011e600);
    puVar31 = auStackY_4b0 + 1;
    if ((undefined8 *******)pcVar36 == (undefined8 *******)0x0) goto LAB_140014641;
    _Buf1 = pppppppuVar18;
    if ((undefined8 ******)0xf < pppppppuVar18[3]) {
      _Buf1 = (undefined8 *******)*pppppppuVar18;
    }
    if (((undefined8 *******)pcVar36 == pppppppuVar20) &&
       (iVar12 = memcmp(_Buf1,&DAT_14011e600,(size_t)pcVar36), puVar31 = auStackY_4b0 + 1,
       iVar12 == 0)) goto LAB_1400146a0;
    pcVar36 = (char *)unaff_RBX[2];
    if ((undefined8 ******)0xf < unaff_RBX[3]) {
      unaff_RBX = (undefined8 *******)*unaff_RBX;
    }
    puVar31 = auStackY_4b0 + 1;
    if (((undefined8 *******)pcVar36 != pppppppuVar20) ||
       (((undefined8 *******)pcVar36 != (undefined8 *******)0x0 &&
        (iVar12 = memcmp(unaff_RBX,&DAT_14011e600,(size_t)pcVar36), puVar31 = auStackY_4b0 + 1,
        iVar12 != 0)))) goto LAB_1400146a0;
    if ((undefined8 ******)0xf < pppppppuVar18[3]) {
      pppppppuVar18 = (undefined8 *******)*pppppppuVar18;
    }
    pcVar36 = "Ethernet";
    if (DAT_14011e5fc == 1) {
      pcVar36 = &DAT_1400df9fc;
    }
    puVar21 = FUN_140015260(&local_3d8,0x1400e0b80,pcVar36,pppppppuVar18);
    gunluge_yaz(puVar21);
    if (0xf < CONCAT26(uStack_3ba,uStack_3c0)) {
      lVar15 = CONCAT26(local_3d8._6_2_,
                        CONCAT15(local_3d8._5_1_,CONCAT14(local_3d8._4_1_,(uint)local_3d8)));
      if ((0xfff < CONCAT26(uStack_3ba,uStack_3c0) + 1) &&
         (0x1f < (lVar15 - *(longlong *)(lVar15 + -8)) - 8U)) goto LAB_14001463a;
      FUN_1400ac9e4();
    }
    p4_baglantisini_baslat();
    if ((undefined8 ******)0xf < ppppppuStack_300) {
      if ((0xfff < (longlong)ppppppuStack_300 + 1U) &&
         (puVar31 = auStackY_4b0 + 1,
         0x1f < (ulonglong)((longlong)local_318 + (-8 - (longlong)local_318[-1]))))
      goto LAB_1400149a8;
      FUN_1400ac9e4();
    }
    local_308 = (undefined8 ******)0x0;
    ppppppuStack_300 = (undefined8 ******)0xf;
    local_318 = (undefined8 *******)((ulonglong)local_318 & 0xffffffffffffff00);
    puVar21 = auStackY_4b0 + 1;
    if (ppppppuStack_270 < (undefined8 ******)0x10) break;
    pppppppuVar20 = local_288;
    ppppppuVar29 = ppppppuStack_270;
    goto LAB_140014a45;
  }
  *(undefined8 *)((longlong)puVar21 + -8) = 0x140014a7d;
  return;
}

//==== 14000dae0 coz_istatistik size=1396
// callers: 140012fb0

ulonglong coz_istatistik(ulonglong *param_1,undefined4 *param_2)

{
  ulonglong *puVar1;
  uint *puVar2;
  undefined1 *puVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  ulonglong uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 extraout_var;
  ulonglong uVar10;
  longlong lVar11;
  undefined2 uVar12;
  int iVar13;
  undefined1 uVar14;
  
  uVar8 = oku_u32((longlong *)param_1);
  *param_2 = uVar8;
  uVar8 = oku_u32((longlong *)param_1);
  param_2[1] = uVar8;
  uVar8 = oku_u32((longlong *)param_1);
  param_2[2] = uVar8;
  uVar8 = oku_u32((longlong *)param_1);
  param_2[3] = uVar8;
  uVar8 = oku_u32((longlong *)param_1);
  param_2[4] = uVar8;
  uVar10 = CONCAT44(extraout_var,uVar8);
  if ((char)param_1[2] == '\0') {
LAB_14000db49:
    *(undefined1 *)(param_1 + 2) = 0;
    uVar14 = 0;
  }
  else {
    iVar13 = *(int *)((longlong)param_1 + 0xc);
    uVar10 = (longlong)iVar13;
    if ((int)param_1[1] < iVar13 + 1) goto LAB_14000db49;
    uVar10 = *param_1;
    uVar14 = *(undefined1 *)((longlong)iVar13 + uVar10);
    *(int *)((longlong)param_1 + 0xc) = iVar13 + 1;
  }
  *(undefined1 *)(param_2 + 5) = uVar14;
  if ((char)param_1[2] == '\0') {
LAB_14000db87:
    *(undefined1 *)(param_1 + 2) = 0;
    uVar12 = 0;
  }
  else {
    uVar10 = (ulonglong)*(int *)((longlong)param_1 + 0xc);
    iVar13 = *(int *)((longlong)param_1 + 0xc) + 2;
    if ((int)param_1[1] < iVar13) goto LAB_14000db87;
    lVar11 = uVar10 + 1;
    puVar3 = (undefined1 *)(uVar10 + *param_1);
    uVar10 = 0;
    uVar12 = CONCAT11(*(undefined1 *)(lVar11 + *param_1),*puVar3);
    *(int *)((longlong)param_1 + 0xc) = iVar13;
  }
  *(undefined2 *)((longlong)param_2 + 0x16) = uVar12;
  if ((char)param_1[2] == '\0') {
LAB_14000dbb8:
    *(undefined1 *)(param_1 + 2) = 0;
    uVar14 = 0;
  }
  else {
    iVar13 = *(int *)((longlong)param_1 + 0xc);
    uVar10 = (longlong)iVar13;
    if ((int)param_1[1] < iVar13 + 1) goto LAB_14000dbb8;
    uVar10 = *param_1;
    uVar14 = *(undefined1 *)((longlong)iVar13 + uVar10);
    *(int *)((longlong)param_1 + 0xc) = iVar13 + 1;
  }
  *(undefined1 *)(param_2 + 6) = uVar14;
  if ((char)param_1[2] == '\0') {
LAB_14000dbe4:
    *(undefined1 *)(param_1 + 2) = 0;
  }
  else {
    uVar9 = *(int *)((longlong)param_1 + 0xc) + 4;
    uVar10 = (ulonglong)uVar9;
    if ((int)param_1[1] < (int)uVar9) goto LAB_14000dbe4;
    uVar10 = *param_1;
    *(undefined4 *)((longlong)param_2 + 0x19) =
         *(undefined4 *)((longlong)*(int *)((longlong)param_1 + 0xc) + uVar10);
    *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 4;
  }
  if ((char)param_1[2] == '\0') {
LAB_14000dc0d:
    *(undefined1 *)(param_1 + 2) = 0;
    uVar14 = 0;
  }
  else {
    iVar13 = *(int *)((longlong)param_1 + 0xc);
    uVar10 = (longlong)iVar13;
    if ((int)param_1[1] < iVar13 + 1) goto LAB_14000dc0d;
    uVar10 = *param_1;
    uVar14 = *(undefined1 *)((longlong)iVar13 + uVar10);
    *(int *)((longlong)param_1 + 0xc) = iVar13 + 1;
  }
  *(undefined1 *)((longlong)param_2 + 0x1d) = uVar14;
  if ((char)param_1[2] == '\0') {
LAB_14000dc6e:
    *(undefined1 *)(param_1 + 2) = 0;
    uVar8 = 0;
  }
  else {
    iVar13 = *(int *)((longlong)param_1 + 0xc);
    lVar11 = (longlong)iVar13;
    uVar10 = (ulonglong)(iVar13 + 4U);
    if ((int)param_1[1] < (int)(iVar13 + 4U)) goto LAB_14000dc6e;
    uVar7 = *param_1;
    uVar14 = *(undefined1 *)(lVar11 + uVar7);
    *(int *)((longlong)param_1 + 0xc) = iVar13 + 1;
    uVar4 = *(undefined1 *)(lVar11 + 1 + uVar7);
    *(int *)((longlong)param_1 + 0xc) = iVar13 + 2;
    uVar5 = *(undefined1 *)(lVar11 + 2 + uVar7);
    *(int *)((longlong)param_1 + 0xc) = iVar13 + 3;
    uVar10 = (ulonglong)(iVar13 + 4U);
    uVar6 = *(undefined1 *)(lVar11 + 3 + uVar7);
    *(uint *)((longlong)param_1 + 0xc) = iVar13 + 4U;
    uVar8 = CONCAT31(CONCAT21(CONCAT11(uVar6,uVar5),uVar4),uVar14);
  }
  param_2[8] = uVar8;
  puVar1 = param_1 + 1;
  if ((char)param_1[2] == '\0') {
LAB_14000dcd9:
    *(undefined1 *)(param_1 + 2) = 0;
    uVar8 = 0;
  }
  else {
    iVar13 = *(int *)((longlong)param_1 + 0xc);
    lVar11 = (longlong)iVar13;
    uVar10 = (ulonglong)(iVar13 + 4U);
    if ((int)*puVar1 < (int)(iVar13 + 4U)) goto LAB_14000dcd9;
    uVar7 = *param_1;
    uVar14 = *(undefined1 *)(lVar11 + uVar7);
    *(int *)((longlong)param_1 + 0xc) = iVar13 + 1;
    uVar4 = *(undefined1 *)(lVar11 + 1 + uVar7);
    *(int *)((longlong)param_1 + 0xc) = iVar13 + 2;
    uVar5 = *(undefined1 *)(lVar11 + 2 + uVar7);
    *(int *)((longlong)param_1 + 0xc) = iVar13 + 3;
    uVar10 = (ulonglong)(iVar13 + 4U);
    uVar6 = *(undefined1 *)(lVar11 + 3 + uVar7);
    *(uint *)((longlong)param_1 + 0xc) = iVar13 + 4U;
    uVar8 = CONCAT31(CONCAT21(CONCAT11(uVar6,uVar5),uVar4),uVar14);
  }
  param_2[9] = uVar8;
  puVar2 = (uint *)((longlong)param_1 + 0xc);
  if ((char)param_1[2] == '\0') {
LAB_14000dd3c:
    *(undefined1 *)(param_1 + 2) = 0;
    uVar8 = 0;
  }
  else {
    uVar9 = *puVar2;
    lVar11 = (longlong)(int)uVar9;
    uVar10 = (ulonglong)(uVar9 + 4);
    if ((int)*puVar1 < (int)(uVar9 + 4)) goto LAB_14000dd3c;
    uVar7 = *param_1;
    uVar14 = *(undefined1 *)(lVar11 + uVar7);
    *puVar2 = uVar9 + 1;
    uVar4 = *(undefined1 *)(lVar11 + 1 + uVar7);
    *puVar2 = uVar9 + 2;
    uVar5 = *(undefined1 *)(lVar11 + 2 + uVar7);
    *puVar2 = uVar9 + 3;
    uVar10 = (ulonglong)(uVar9 + 4);
    uVar6 = *(undefined1 *)(lVar11 + 3 + uVar7);
    *puVar2 = uVar9 + 4;
    uVar8 = CONCAT31(CONCAT21(CONCAT11(uVar6,uVar5),uVar4),uVar14);
  }
  param_2[10] = uVar8;
  if ((char)param_1[2] == '\0') {
LAB_14000dd99:
    *(undefined1 *)(param_1 + 2) = 0;
    uVar8 = 0;
  }
  else {
    uVar9 = *puVar2;
    lVar11 = (longlong)(int)uVar9;
    uVar10 = (ulonglong)(uVar9 + 4);
    if ((int)*puVar1 < (int)(uVar9 + 4)) goto LAB_14000dd99;
    uVar7 = *param_1;
    uVar14 = *(undefined1 *)(lVar11 + uVar7);
    *puVar2 = uVar9 + 1;
    uVar4 = *(undefined1 *)(lVar11 + 1 + uVar7);
    *puVar2 = uVar9 + 2;
    uVar5 = *(undefined1 *)(lVar11 + 2 + uVar7);
    *puVar2 = uVar9 + 3;
    uVar10 = (ulonglong)(uVar9 + 4);
    uVar6 = *(undefined1 *)(lVar11 + 3 + uVar7);
    *puVar2 = uVar9 + 4;
    uVar8 = CONCAT31(CONCAT21(CONCAT11(uVar6,uVar5),uVar4),uVar14);
  }
  param_2[0xb] = uVar8;
  puVar1 = param_1 + 1;
  if ((char)param_1[2] == '\0') {
LAB_14000ddfe:
    *(undefined1 *)(param_1 + 2) = 0;
    uVar8 = 0;
  }
  else {
    uVar9 = *puVar2;
    lVar11 = (longlong)(int)uVar9;
    uVar10 = (ulonglong)(uVar9 + 4);
    if ((int)*puVar1 < (int)(uVar9 + 4)) goto LAB_14000ddfe;
    uVar7 = *param_1;
    uVar14 = *(undefined1 *)(lVar11 + uVar7);
    *(uint *)((longlong)param_1 + 0xc) = uVar9 + 1;
    uVar4 = *(undefined1 *)(lVar11 + 1 + uVar7);
    *(uint *)((longlong)param_1 + 0xc) = uVar9 + 2;
    uVar5 = *(undefined1 *)(lVar11 + 2 + uVar7);
    *(uint *)((longlong)param_1 + 0xc) = uVar9 + 3;
    uVar10 = (ulonglong)(uVar9 + 4);
    uVar6 = *(undefined1 *)(lVar11 + 3 + uVar7);
    *(uint *)((longlong)param_1 + 0xc) = uVar9 + 4;
    uVar8 = CONCAT31(CONCAT21(CONCAT11(uVar6,uVar5),uVar4),uVar14);
  }
  param_2[0xc] = uVar8;
  puVar2 = (uint *)((longlong)param_1 + 0xc);
  if ((char)param_1[2] == '\0') {
LAB_14000de61:
    *(undefined1 *)(param_1 + 2) = 0;
    uVar8 = 0;
  }
  else {
    uVar9 = *puVar2;
    lVar11 = (longlong)(int)uVar9;
    uVar10 = (ulonglong)(uVar9 + 4);
    if ((int)*puVar1 < (int)(uVar9 + 4)) goto LAB_14000de61;
    uVar7 = *param_1;
    uVar14 = *(undefined1 *)(lVar11 + uVar7);
    *puVar2 = uVar9 + 1;
    uVar4 = *(undefined1 *)(lVar11 + 1 + uVar7);
    *puVar2 = uVar9 + 2;
    uVar5 = *(undefined1 *)(lVar11 + 2 + uVar7);
    *puVar2 = uVar9 + 3;
    uVar10 = (ulonglong)(uVar9 + 4);
    uVar6 = *(undefined1 *)(lVar11 + 3 + uVar7);
    *puVar2 = uVar9 + 4;
    uVar8 = CONCAT31(CONCAT21(CONCAT11(uVar6,uVar5),uVar4),uVar14);
  }
  param_2[0xd] = uVar8;
  if ((char)param_1[2] == '\0') {
LAB_14000de96:
    *(undefined1 *)(param_1 + 2) = 0;
    uVar14 = 0;
  }
  else {
    uVar9 = *puVar2;
    uVar10 = (longlong)(int)uVar9;
    if ((int)*puVar1 < (int)(uVar9 + 1)) goto LAB_14000de96;
    uVar10 = *param_1;
    uVar14 = *(undefined1 *)((longlong)(int)uVar9 + uVar10);
    *puVar2 = uVar9 + 1;
  }
  *(undefined1 *)(param_2 + 0xe) = uVar14;
  puVar1 = param_1 + 1;
  if ((char)param_1[2] == '\0') {
LAB_14000ded8:
    *(undefined1 *)(param_1 + 2) = 0;
    uVar14 = 0;
  }
  else {
    uVar9 = *puVar2;
    uVar10 = (longlong)(int)uVar9;
    if ((int)*puVar1 < (int)(uVar9 + 1)) goto LAB_14000ded8;
    uVar10 = *param_1;
    uVar14 = *(undefined1 *)((longlong)(int)uVar9 + uVar10);
    *(int *)((longlong)param_1 + 0xc) = uVar9 + 1;
  }
  *(undefined1 *)((longlong)param_2 + 0x39) = uVar14;
  if ((char)param_1[2] == '\0') {
LAB_14000df10:
    *(undefined1 *)(param_1 + 2) = 0;
    uVar14 = 0;
  }
  else {
    iVar13 = *(int *)((longlong)param_1 + 0xc);
    uVar10 = (longlong)iVar13;
    if ((int)*puVar1 < iVar13 + 1) goto LAB_14000df10;
    uVar10 = *param_1;
    uVar14 = *(undefined1 *)((longlong)iVar13 + uVar10);
    *(int *)((longlong)param_1 + 0xc) = iVar13 + 1;
  }
  *(undefined1 *)((longlong)param_2 + 0x3a) = uVar14;
  if ((char)param_1[2] == '\0') {
LAB_14000df40:
    *(undefined1 *)(param_1 + 2) = 0;
    uVar14 = 0;
  }
  else {
    iVar13 = *(int *)((longlong)param_1 + 0xc);
    uVar10 = (longlong)iVar13;
    if ((int)*puVar1 < iVar13 + 1) goto LAB_14000df40;
    uVar10 = *param_1;
    uVar14 = *(undefined1 *)((longlong)iVar13 + uVar10);
    *(int *)((longlong)param_1 + 0xc) = iVar13 + 1;
  }
  *(undefined1 *)((longlong)param_2 + 0x3b) = uVar14;
  if ((char)param_1[2] == '\0') {
LAB_14000df87:
    *(undefined1 *)(param_1 + 2) = 0;
    uVar12 = 0;
  }
  else {
    iVar13 = *(int *)((longlong)param_1 + 0xc);
    uVar10 = (ulonglong)iVar13;
    iVar13 = iVar13 + 2;
    if ((int)param_1[1] < iVar13) goto LAB_14000df87;
    lVar11 = uVar10 + 1;
    puVar3 = (undefined1 *)(uVar10 + *param_1);
    uVar10 = 0;
    uVar12 = CONCAT11(*(undefined1 *)(lVar11 + *param_1),*puVar3);
    *(int *)((longlong)param_1 + 0xc) = iVar13;
  }
  *(undefined2 *)(param_2 + 0xf) = uVar12;
  if ((char)param_1[2] == '\0') {
LAB_14000dfc4:
    *(undefined1 *)(param_1 + 2) = 0;
    uVar12 = 0;
  }
  else {
    iVar13 = *(int *)((longlong)param_1 + 0xc);
    uVar10 = (ulonglong)iVar13;
    iVar13 = iVar13 + 2;
    if ((int)param_1[1] < iVar13) goto LAB_14000dfc4;
    lVar11 = uVar10 + 1;
    puVar3 = (undefined1 *)(uVar10 + *param_1);
    uVar10 = 0;
    uVar12 = CONCAT11(*(undefined1 *)(lVar11 + *param_1),*puVar3);
    *(int *)((longlong)param_1 + 0xc) = iVar13;
  }
  *(undefined2 *)((longlong)param_2 + 0x3e) = uVar12;
  puVar2 = (uint *)((longlong)param_1 + 0xc);
  if ((char)param_1[2] != '\0') {
    uVar9 = *puVar2;
    lVar11 = (longlong)(int)uVar9;
    uVar10 = (ulonglong)(uVar9 + 4);
    if ((int)(uVar9 + 4) <= (int)param_1[1]) {
      uVar7 = *param_1;
      uVar14 = *(undefined1 *)(lVar11 + uVar7);
      *puVar2 = uVar9 + 1;
      uVar4 = *(undefined1 *)(lVar11 + 1 + uVar7);
      *puVar2 = uVar9 + 2;
      uVar5 = *(undefined1 *)(lVar11 + 2 + uVar7);
      *puVar2 = uVar9 + 3;
      uVar10 = (ulonglong)(uVar9 + 4);
      uVar6 = *(undefined1 *)(lVar11 + 3 + uVar7);
      *puVar2 = uVar9 + 4;
      uVar8 = CONCAT31(CONCAT21(CONCAT11(uVar6,uVar5),uVar4),uVar14);
      goto LAB_14000e02e;
    }
  }
  *(undefined1 *)(param_1 + 2) = 0;
  uVar8 = 0;
LAB_14000e02e:
  param_2[0x10] = uVar8;
  if ((char)param_1[2] != '\0') {
    uVar9 = (uint)param_1[1];
    uVar10 = (ulonglong)uVar9;
    if (*puVar2 == uVar9) {
      return CONCAT71((uint7)(uint3)(param_1[1] >> 8),1);
    }
  }
  return uVar10 & 0xffffffffffffff00;
}

//==== 14000e060 coz_merhaba size=820
// callers: 140012fb0

ulonglong coz_merhaba(ulonglong *param_1,undefined2 *param_2)

{
  ulonglong *puVar1;
  int *piVar2;
  uint *puVar3;
  undefined1 *puVar4;
  undefined8 *puVar5;
  longlong lVar6;
  byte bVar7;
  undefined8 uVar8;
  uint uVar9;
  ulonglong in_RAX;
  undefined1 uVar10;
  undefined2 uVar11;
  int iVar12;
  int *piVar13;
  
  if ((char)param_1[2] == '\0') {
LAB_14000e0b0:
    *(undefined1 *)(param_1 + 2) = 0;
    uVar11 = 0;
  }
  else {
    in_RAX = (ulonglong)*(int *)((longlong)param_1 + 0xc);
    iVar12 = *(int *)((longlong)param_1 + 0xc) + 2;
    if ((int)param_1[1] < iVar12) goto LAB_14000e0b0;
    lVar6 = in_RAX + 1;
    puVar4 = (undefined1 *)(in_RAX + *param_1);
    in_RAX = 0;
    uVar11 = CONCAT11(*(undefined1 *)(lVar6 + *param_1),*puVar4);
    *(int *)((longlong)param_1 + 0xc) = iVar12;
  }
  *param_2 = uVar11;
  if ((char)param_1[2] == '\0') {
LAB_14000e113:
    *(undefined1 *)(param_1 + 2) = 0;
    *(undefined1 *)(param_2 + 1) = 0;
  }
  else {
    in_RAX = (ulonglong)*(int *)((longlong)param_1 + 0xc);
    iVar12 = *(int *)((longlong)param_1 + 0xc) + 1;
    if ((int)param_1[1] < iVar12) goto LAB_14000e113;
    bVar7 = *(byte *)(in_RAX + *param_1);
    *(int *)((longlong)param_1 + 0xc) = iVar12;
    uVar9 = (uint)bVar7;
    if ((0x17 < uVar9) ||
       (in_RAX = (ulonglong)((uint)bVar7 + iVar12), (int)param_1[1] < (int)((uint)bVar7 + iVar12)))
    goto LAB_14000e113;
    in_RAX = FUN_1400d9a60((undefined8 *)(param_2 + 1),(undefined8 *)((longlong)iVar12 + *param_1),
                           (ulonglong)bVar7);
    *(undefined1 *)((ulonglong)uVar9 + 2 + (longlong)param_2) = 0;
    *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + uVar9;
  }
  if ((char)param_1[2] == '\0') {
LAB_14000e16b:
    *(undefined1 *)(param_1 + 2) = 0;
    *(undefined1 *)(param_2 + 0xd) = 0;
  }
  else {
    in_RAX = (ulonglong)*(int *)((longlong)param_1 + 0xc);
    iVar12 = *(int *)((longlong)param_1 + 0xc) + 1;
    if ((int)param_1[1] < iVar12) goto LAB_14000e16b;
    bVar7 = *(byte *)(in_RAX + *param_1);
    *(int *)((longlong)param_1 + 0xc) = iVar12;
    uVar9 = (uint)bVar7;
    if ((0x17 < uVar9) ||
       (in_RAX = (ulonglong)((uint)bVar7 + iVar12), (int)param_1[1] < (int)((uint)bVar7 + iVar12)))
    goto LAB_14000e16b;
    in_RAX = FUN_1400d9a60((undefined8 *)(param_2 + 0xd),(undefined8 *)((longlong)iVar12 + *param_1)
                           ,(ulonglong)bVar7);
    *(undefined1 *)((ulonglong)uVar9 + 0x1a + (longlong)param_2) = 0;
    *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + uVar9;
  }
  if ((char)param_1[2] == '\0') {
LAB_14000e1c3:
    *(undefined1 *)(param_1 + 2) = 0;
    *(undefined1 *)(param_2 + 0x19) = 0;
  }
  else {
    in_RAX = (ulonglong)*(int *)((longlong)param_1 + 0xc);
    iVar12 = *(int *)((longlong)param_1 + 0xc) + 1;
    if ((int)param_1[1] < iVar12) goto LAB_14000e1c3;
    bVar7 = *(byte *)(in_RAX + *param_1);
    *(int *)((longlong)param_1 + 0xc) = iVar12;
    uVar9 = (uint)bVar7;
    if ((0x1f < uVar9) ||
       (in_RAX = (ulonglong)(iVar12 + (uint)bVar7), (int)param_1[1] < (int)(iVar12 + (uint)bVar7)))
    goto LAB_14000e1c3;
    in_RAX = FUN_1400d9a60((undefined8 *)(param_2 + 0x19),
                           (undefined8 *)((longlong)iVar12 + *param_1),(ulonglong)bVar7);
    *(undefined1 *)((ulonglong)uVar9 + 0x32 + (longlong)param_2) = 0;
    *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + uVar9;
  }
  if ((char)param_1[2] == '\0') {
LAB_14000e1ff:
    *(undefined1 *)(param_1 + 2) = 0;
    uVar10 = 0;
  }
  else {
    iVar12 = *(int *)((longlong)param_1 + 0xc);
    in_RAX = (longlong)iVar12;
    if ((int)param_1[1] < iVar12 + 1) goto LAB_14000e1ff;
    in_RAX = *param_1;
    uVar10 = *(undefined1 *)((longlong)iVar12 + in_RAX);
    *(int *)((longlong)param_1 + 0xc) = iVar12 + 1;
  }
  *(undefined1 *)(param_2 + 0x29) = uVar10;
  if ((char)param_1[2] == '\0') {
LAB_14000e22d:
    *(undefined1 *)(param_1 + 2) = 0;
    uVar10 = 0;
  }
  else {
    iVar12 = *(int *)((longlong)param_1 + 0xc);
    in_RAX = (longlong)iVar12;
    if ((int)param_1[1] < iVar12 + 1) goto LAB_14000e22d;
    in_RAX = *param_1;
    uVar10 = *(undefined1 *)((longlong)iVar12 + in_RAX);
    *(int *)((longlong)param_1 + 0xc) = iVar12 + 1;
  }
  puVar1 = param_1 + 1;
  *(undefined1 *)((longlong)param_2 + 0x53) = uVar10;
  if ((char)param_1[2] == '\0') {
LAB_14000e263:
    *(undefined1 *)(param_1 + 2) = 0;
    uVar10 = 0;
  }
  else {
    iVar12 = *(int *)((longlong)param_1 + 0xc);
    in_RAX = (longlong)iVar12;
    if ((int)*puVar1 < iVar12 + 1) goto LAB_14000e263;
    in_RAX = *param_1;
    uVar10 = *(undefined1 *)((longlong)iVar12 + in_RAX);
    *(int *)((longlong)param_1 + 0xc) = iVar12 + 1;
  }
  *(undefined1 *)((longlong)param_2 + 0x55) = uVar10;
  piVar2 = (int *)((longlong)param_1 + 0xc);
  if ((char)param_1[2] == '\0') {
LAB_14000e298:
    *(undefined1 *)(param_1 + 2) = 0;
    uVar10 = 0;
  }
  else {
    iVar12 = *piVar2;
    in_RAX = (longlong)iVar12;
    if ((int)*puVar1 < iVar12 + 1) goto LAB_14000e298;
    in_RAX = *param_1;
    uVar10 = *(undefined1 *)((longlong)iVar12 + in_RAX);
    *piVar2 = iVar12 + 1;
  }
  *(undefined1 *)(param_2 + 0x2a) = uVar10;
  if ((char)param_1[2] == '\0') {
LAB_14000e2d1:
    *(undefined1 *)(param_1 + 2) = 0;
    uVar10 = 0;
  }
  else {
    iVar12 = *piVar2;
    in_RAX = (longlong)iVar12;
    if ((int)*puVar1 < iVar12 + 1) goto LAB_14000e2d1;
    in_RAX = *param_1;
    uVar10 = *(undefined1 *)((longlong)iVar12 + in_RAX);
    *piVar2 = iVar12 + 1;
  }
  piVar13 = (int *)((longlong)param_1 + 0xc);
  *(undefined1 *)(param_2 + 0x2b) = uVar10;
  puVar1 = param_1 + 1;
  if ((char)param_1[2] == '\0') {
LAB_14000e303:
    *(undefined1 *)(param_1 + 2) = 0;
  }
  else {
    uVar9 = *piVar2 + 0x10;
    in_RAX = (ulonglong)uVar9;
    if ((int)*puVar1 < (int)uVar9) goto LAB_14000e303;
    in_RAX = *param_1;
    puVar5 = (undefined8 *)((longlong)*piVar2 + in_RAX);
    uVar8 = puVar5[1];
    *(undefined8 *)((longlong)param_2 + 0x57) = *puVar5;
    *(undefined8 *)((longlong)param_2 + 0x5f) = uVar8;
    *piVar13 = *piVar13 + 0x10;
  }
  if ((char)param_1[2] == '\0') {
LAB_14000e328:
    *(undefined1 *)(param_1 + 2) = 0;
    uVar10 = 0;
  }
  else {
    iVar12 = *piVar13;
    in_RAX = (longlong)iVar12;
    if ((int)*puVar1 < iVar12 + 1) goto LAB_14000e328;
    in_RAX = *param_1;
    uVar10 = *(undefined1 *)((longlong)iVar12 + in_RAX);
    *piVar13 = iVar12 + 1;
  }
  *(undefined1 *)(param_2 + 0x34) = uVar10;
  puVar3 = (uint *)((longlong)param_1 + 0xc);
  if ((char)param_1[2] != '\0') {
    in_RAX = (ulonglong)(int)*puVar3;
    uVar9 = *puVar3 + 2;
    if ((int)uVar9 <= (int)*puVar1) {
      lVar6 = in_RAX + 1;
      puVar4 = (undefined1 *)(in_RAX + *param_1);
      in_RAX = 0;
      uVar11 = CONCAT11(*(undefined1 *)(lVar6 + *param_1),*puVar4);
      *puVar3 = uVar9;
      goto LAB_14000e36d;
    }
  }
  *(undefined1 *)(param_1 + 2) = 0;
  uVar11 = 0;
LAB_14000e36d:
  param_2[0x35] = uVar11;
  if ((char)param_1[2] != '\0') {
    uVar9 = (uint)param_1[1];
    in_RAX = (ulonglong)uVar9;
    if (*puVar3 == uVar9) {
      return CONCAT71((uint7)(uint3)(param_1[1] >> 8),1);
    }
  }
  return in_RAX & 0xffffffffffffff00;
}

//==== 14000e3a0 coz_ayarlar size=608
// callers: 140012fb0

void coz_ayarlar(longlong *param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  longlong lVar6;
  undefined4 uVar7;
  longlong lVar8;
  short sVar9;
  
  uVar7 = oku_u32(param_1);
  *param_2 = uVar7;
  uVar7 = oku_u32(param_1);
  param_2[1] = uVar7;
  uVar7 = oku_u32(param_1);
  param_2[2] = uVar7;
  uVar7 = oku_u32(param_1);
  param_2[3] = uVar7;
  uVar7 = oku_u32(param_1);
  param_2[4] = uVar7;
  uVar7 = oku_u32(param_1);
  param_2[5] = uVar7;
  uVar7 = oku_u32(param_1);
  param_2[6] = uVar7;
  uVar7 = oku_u32(param_1);
  param_2[7] = uVar7;
  if ((char)param_1[2] == '\0') {
LAB_14000e439:
    *(undefined1 *)(param_1 + 2) = 0;
    sVar9 = 0;
  }
  else {
    iVar5 = *(int *)((longlong)param_1 + 0xc);
    if ((int)param_1[1] < iVar5 + 2) goto LAB_14000e439;
    sVar9 = CONCAT11(*(undefined1 *)((longlong)iVar5 + 1 + *param_1),
                     *(undefined1 *)((longlong)iVar5 + *param_1));
    *(int *)((longlong)param_1 + 0xc) = iVar5 + 2;
  }
  param_2[0xb] = (int)sVar9;
  if ((char)param_1[2] == '\0') {
LAB_14000e475:
    *(undefined1 *)(param_1 + 2) = 0;
    sVar9 = 0;
  }
  else {
    iVar5 = *(int *)((longlong)param_1 + 0xc);
    if ((int)param_1[1] < iVar5 + 2) goto LAB_14000e475;
    sVar9 = CONCAT11(*(undefined1 *)((longlong)iVar5 + 1 + *param_1),
                     *(undefined1 *)((longlong)iVar5 + *param_1));
    *(int *)((longlong)param_1 + 0xc) = iVar5 + 2;
  }
  param_2[0xc] = (int)sVar9;
  if ((char)param_1[2] == '\0') {
LAB_14000e4b1:
    *(undefined1 *)(param_1 + 2) = 0;
    sVar9 = 0;
  }
  else {
    iVar5 = *(int *)((longlong)param_1 + 0xc);
    if ((int)param_1[1] < iVar5 + 2) goto LAB_14000e4b1;
    sVar9 = CONCAT11(*(undefined1 *)((longlong)iVar5 + 1 + *param_1),
                     *(undefined1 *)((longlong)iVar5 + *param_1));
    *(int *)((longlong)param_1 + 0xc) = iVar5 + 2;
  }
  param_2[0xd] = (int)sVar9;
  if ((char)param_1[2] == '\0') {
LAB_14000e513:
    *(undefined1 *)(param_1 + 2) = 0;
    uVar7 = 0;
  }
  else {
    iVar5 = *(int *)((longlong)param_1 + 0xc);
    lVar8 = (longlong)iVar5;
    if ((int)param_1[1] < iVar5 + 4) goto LAB_14000e513;
    lVar6 = *param_1;
    uVar1 = *(undefined1 *)(lVar8 + lVar6);
    *(int *)((longlong)param_1 + 0xc) = iVar5 + 1;
    uVar2 = *(undefined1 *)(lVar8 + 1 + lVar6);
    *(int *)((longlong)param_1 + 0xc) = iVar5 + 2;
    uVar3 = *(undefined1 *)(lVar8 + 2 + lVar6);
    *(int *)((longlong)param_1 + 0xc) = iVar5 + 3;
    uVar4 = *(undefined1 *)(lVar8 + 3 + lVar6);
    *(int *)((longlong)param_1 + 0xc) = iVar5 + 4;
    uVar7 = CONCAT31(CONCAT21(CONCAT11(uVar4,uVar3),uVar2),uVar1);
  }
  param_2[8] = uVar7;
  if ((char)param_1[2] != '\0') {
    iVar5 = *(int *)((longlong)param_1 + 0xc);
    lVar8 = (longlong)iVar5;
    if (iVar5 + 4 <= (int)param_1[1]) {
      lVar6 = *param_1;
      uVar1 = *(undefined1 *)(lVar8 + lVar6);
      *(int *)((longlong)param_1 + 0xc) = iVar5 + 1;
      uVar2 = *(undefined1 *)(lVar8 + 1 + lVar6);
      *(int *)((longlong)param_1 + 0xc) = iVar5 + 2;
      uVar3 = *(undefined1 *)(lVar8 + 2 + lVar6);
      *(int *)((longlong)param_1 + 0xc) = iVar5 + 3;
      uVar4 = *(undefined1 *)(lVar8 + 3 + lVar6);
      *(int *)((longlong)param_1 + 0xc) = iVar5 + 4;
      uVar7 = CONCAT31(CONCAT21(CONCAT11(uVar4,uVar3),uVar2),uVar1);
      goto LAB_14000e578;
    }
  }
  *(undefined1 *)(param_1 + 2) = 0;
  uVar7 = 0;
LAB_14000e578:
  param_2[9] = uVar7;
  if ((char)param_1[2] != '\0') {
    iVar5 = *(int *)((longlong)param_1 + 0xc);
    lVar8 = (longlong)iVar5;
    if (iVar5 + 4 <= (int)param_1[1]) {
      lVar6 = *param_1;
      uVar1 = *(undefined1 *)(lVar8 + lVar6);
      *(int *)((longlong)param_1 + 0xc) = iVar5 + 1;
      uVar2 = *(undefined1 *)(lVar8 + 1 + lVar6);
      *(int *)((longlong)param_1 + 0xc) = iVar5 + 2;
      uVar3 = *(undefined1 *)(lVar8 + 2 + lVar6);
      *(int *)((longlong)param_1 + 0xc) = iVar5 + 3;
      uVar4 = *(undefined1 *)(lVar8 + 3 + lVar6);
      *(int *)((longlong)param_1 + 0xc) = iVar5 + 4;
      param_2[10] = CONCAT31(CONCAT21(CONCAT11(uVar4,uVar3),uVar2),uVar1);
      return;
    }
  }
  *(undefined1 *)(param_1 + 2) = 0;
  param_2[10] = 0;
  return;
}

//==== 14000e600 coz_karar size=1940
// callers: 140012fb0 140012fb0

undefined1 coz_karar(longlong *param_1,uint *param_2)

{
  longlong *plVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  uint uVar10;
  int *piVar11;
  char cVar12;
  byte bVar13;
  int iVar14;
  
  if ((char)param_1[2] == '\0') {
LAB_14000e635:
    *(undefined1 *)(param_1 + 2) = 0;
    uVar10 = 0;
  }
  else {
    iVar14 = *(int *)((longlong)param_1 + 0xc) + 1;
    if ((int)param_1[1] < iVar14) goto LAB_14000e635;
    uVar10 = (uint)*(byte *)((longlong)*(int *)((longlong)param_1 + 0xc) + *param_1);
    *(int *)((longlong)param_1 + 0xc) = iVar14;
  }
  *param_2 = uVar10;
  if ((char)param_1[2] == '\0') {
LAB_14000e665:
    *(undefined1 *)(param_1 + 2) = 0;
    bVar13 = 0;
  }
  else {
    iVar14 = *(int *)((longlong)param_1 + 0xc) + 1;
    if ((int)param_1[1] < iVar14) goto LAB_14000e665;
    bVar13 = *(byte *)((longlong)*(int *)((longlong)param_1 + 0xc) + *param_1);
    *(int *)((longlong)param_1 + 0xc) = iVar14;
  }
  param_2[1] = (uint)bVar13;
  if ((char)param_1[2] == '\0') {
LAB_14000e699:
    *(undefined1 *)(param_1 + 2) = 0;
    cVar12 = '\0';
  }
  else {
    iVar14 = *(int *)((longlong)param_1 + 0xc) + 1;
    if ((int)param_1[1] < iVar14) goto LAB_14000e699;
    cVar12 = *(char *)((longlong)*(int *)((longlong)param_1 + 0xc) + *param_1);
    *(int *)((longlong)param_1 + 0xc) = iVar14;
  }
  *(bool *)(param_2 + 2) = cVar12 != '\0';
  if ((char)param_1[2] == '\0') {
LAB_14000e706:
    *(undefined1 *)(param_1 + 2) = 0;
    uVar10 = 0;
  }
  else {
    iVar14 = *(int *)((longlong)param_1 + 0xc);
    lVar8 = (longlong)iVar14;
    if ((int)param_1[1] < iVar14 + 4) goto LAB_14000e706;
    lVar9 = *param_1;
    uVar2 = *(undefined1 *)(lVar8 + lVar9);
    *(int *)((longlong)param_1 + 0xc) = iVar14 + 1;
    uVar3 = *(undefined1 *)(lVar8 + 1 + lVar9);
    *(int *)((longlong)param_1 + 0xc) = iVar14 + 2;
    uVar4 = *(undefined1 *)(lVar8 + 2 + lVar9);
    *(int *)((longlong)param_1 + 0xc) = iVar14 + 3;
    uVar5 = *(undefined1 *)(lVar8 + 3 + lVar9);
    *(int *)((longlong)param_1 + 0xc) = iVar14 + 4;
    uVar10 = CONCAT31(CONCAT21(CONCAT11(uVar5,uVar4),uVar3),uVar2);
  }
  param_2[3] = uVar10;
  if ((char)param_1[2] == '\0') {
LAB_14000e76c:
    *(undefined1 *)(param_1 + 2) = 0;
    uVar10 = 0;
  }
  else {
    iVar14 = *(int *)((longlong)param_1 + 0xc);
    lVar8 = (longlong)iVar14;
    if ((int)param_1[1] < iVar14 + 4) goto LAB_14000e76c;
    lVar9 = *param_1;
    uVar2 = *(undefined1 *)(lVar8 + lVar9);
    *(int *)((longlong)param_1 + 0xc) = iVar14 + 1;
    uVar3 = *(undefined1 *)(lVar8 + 1 + lVar9);
    *(int *)((longlong)param_1 + 0xc) = iVar14 + 2;
    uVar4 = *(undefined1 *)(lVar8 + 2 + lVar9);
    *(int *)((longlong)param_1 + 0xc) = iVar14 + 3;
    uVar5 = *(undefined1 *)(lVar8 + 3 + lVar9);
    *(int *)((longlong)param_1 + 0xc) = iVar14 + 4;
    uVar10 = CONCAT31(CONCAT21(CONCAT11(uVar5,uVar4),uVar3),uVar2);
  }
  param_2[4] = uVar10;
  if ((char)param_1[2] == '\0') {
LAB_14000e7d2:
    *(undefined1 *)(param_1 + 2) = 0;
    uVar10 = 0;
  }
  else {
    iVar14 = *(int *)((longlong)param_1 + 0xc);
    lVar8 = (longlong)iVar14;
    if ((int)param_1[1] < iVar14 + 4) goto LAB_14000e7d2;
    lVar9 = *param_1;
    uVar2 = *(undefined1 *)(lVar8 + lVar9);
    *(int *)((longlong)param_1 + 0xc) = iVar14 + 1;
    uVar3 = *(undefined1 *)(lVar8 + 1 + lVar9);
    *(int *)((longlong)param_1 + 0xc) = iVar14 + 2;
    uVar4 = *(undefined1 *)(lVar8 + 2 + lVar9);
    *(int *)((longlong)param_1 + 0xc) = iVar14 + 3;
    uVar5 = *(undefined1 *)(lVar8 + 3 + lVar9);
    *(int *)((longlong)param_1 + 0xc) = iVar14 + 4;
    uVar10 = CONCAT31(CONCAT21(CONCAT11(uVar5,uVar4),uVar3),uVar2);
  }
  param_2[5] = uVar10;
  plVar1 = param_1 + 1;
  if ((char)param_1[2] == '\0') {
LAB_14000e83a:
    *(undefined1 *)(param_1 + 2) = 0;
    uVar10 = 0;
  }
  else {
    iVar14 = *(int *)((longlong)param_1 + 0xc);
    lVar8 = (longlong)iVar14;
    if ((int)*plVar1 < iVar14 + 4) goto LAB_14000e83a;
    lVar9 = *param_1;
    uVar2 = *(undefined1 *)(lVar8 + lVar9);
    *(int *)((longlong)param_1 + 0xc) = iVar14 + 1;
    uVar3 = *(undefined1 *)(lVar8 + 1 + lVar9);
    *(int *)((longlong)param_1 + 0xc) = iVar14 + 2;
    uVar4 = *(undefined1 *)(lVar8 + 2 + lVar9);
    *(int *)((longlong)param_1 + 0xc) = iVar14 + 3;
    uVar5 = *(undefined1 *)(lVar8 + 3 + lVar9);
    *(int *)((longlong)param_1 + 0xc) = iVar14 + 4;
    uVar10 = CONCAT31(CONCAT21(CONCAT11(uVar5,uVar4),uVar3),uVar2);
  }
  param_2[6] = uVar10;
  piVar11 = (int *)((longlong)param_1 + 0xc);
  if ((char)param_1[2] == '\0') {
LAB_14000e899:
    *(undefined1 *)(param_1 + 2) = 0;
    uVar10 = 0;
  }
  else {
    iVar14 = *piVar11;
    lVar8 = (longlong)iVar14;
    if ((int)*plVar1 < iVar14 + 4) goto LAB_14000e899;
    lVar9 = *param_1;
    uVar2 = *(undefined1 *)(lVar8 + lVar9);
    *piVar11 = iVar14 + 1;
    uVar3 = *(undefined1 *)(lVar8 + 1 + lVar9);
    *piVar11 = iVar14 + 2;
    uVar4 = *(undefined1 *)(lVar8 + 2 + lVar9);
    *piVar11 = iVar14 + 3;
    uVar5 = *(undefined1 *)(lVar8 + 3 + lVar9);
    *piVar11 = iVar14 + 4;
    uVar10 = CONCAT31(CONCAT21(CONCAT11(uVar5,uVar4),uVar3),uVar2);
  }
  param_2[7] = uVar10;
  if ((char)param_1[2] == '\0') {
LAB_14000e8f4:
    *(undefined1 *)(param_1 + 2) = 0;
    uVar10 = 0;
  }
  else {
    iVar14 = *piVar11;
    lVar8 = (longlong)iVar14;
    if ((int)*plVar1 < iVar14 + 4) goto LAB_14000e8f4;
    lVar9 = *param_1;
    uVar2 = *(undefined1 *)(lVar8 + lVar9);
    *piVar11 = iVar14 + 1;
    uVar3 = *(undefined1 *)(lVar8 + 1 + lVar9);
    *piVar11 = iVar14 + 2;
    uVar4 = *(undefined1 *)(lVar8 + 2 + lVar9);
    *piVar11 = iVar14 + 3;
    uVar5 = *(undefined1 *)(lVar8 + 3 + lVar9);
    *piVar11 = iVar14 + 4;
    uVar10 = CONCAT31(CONCAT21(CONCAT11(uVar5,uVar4),uVar3),uVar2);
  }
  param_2[8] = uVar10;
  plVar1 = param_1 + 1;
  if ((char)param_1[2] == '\0') {
LAB_14000e95b:
    *(undefined1 *)(param_1 + 2) = 0;
    uVar10 = 0;
  }
  else {
    iVar14 = *piVar11;
    lVar8 = (longlong)iVar14;
    if ((int)*plVar1 < iVar14 + 4) goto LAB_14000e95b;
    lVar9 = *param_1;
    uVar2 = *(undefined1 *)(lVar8 + lVar9);
    *(int *)((longlong)param_1 + 0xc) = iVar14 + 1;
    uVar3 = *(undefined1 *)(lVar8 + 1 + lVar9);
    *(int *)((longlong)param_1 + 0xc) = iVar14 + 2;
    uVar4 = *(undefined1 *)(lVar8 + 2 + lVar9);
    *(int *)((longlong)param_1 + 0xc) = iVar14 + 3;
    uVar5 = *(undefined1 *)(lVar8 + 3 + lVar9);
    *(int *)((longlong)param_1 + 0xc) = iVar14 + 4;
    uVar10 = CONCAT31(CONCAT21(CONCAT11(uVar5,uVar4),uVar3),uVar2);
  }
  param_2[9] = uVar10;
  piVar11 = (int *)((longlong)param_1 + 0xc);
  if ((char)param_1[2] == '\0') {
LAB_14000e9ba:
    *(undefined1 *)(param_1 + 2) = 0;
    uVar10 = 0;
  }
  else {
    iVar14 = *piVar11;
    lVar8 = (longlong)iVar14;
    if ((int)*plVar1 < iVar14 + 4) goto LAB_14000e9ba;
    lVar9 = *param_1;
    uVar2 = *(undefined1 *)(lVar8 + lVar9);
    *piVar11 = iVar14 + 1;
    uVar3 = *(undefined1 *)(lVar8 + 1 + lVar9);
    *piVar11 = iVar14 + 2;
    uVar4 = *(undefined1 *)(lVar8 + 2 + lVar9);
    *piVar11 = iVar14 + 3;
    uVar5 = *(undefined1 *)(lVar8 + 3 + lVar9);
    *piVar11 = iVar14 + 4;
    uVar10 = CONCAT31(CONCAT21(CONCAT11(uVar5,uVar4),uVar3),uVar2);
  }
  param_2[10] = uVar10;
  if ((char)param_1[2] == '\0') {
LAB_14000ea15:
    *(undefined1 *)(param_1 + 2) = 0;
    uVar10 = 0;
  }
  else {
    iVar14 = *piVar11;
    lVar8 = (longlong)iVar14;
    if ((int)*plVar1 < iVar14 + 4) goto LAB_14000ea15;
    lVar9 = *param_1;
    uVar2 = *(undefined1 *)(lVar8 + lVar9);
    *piVar11 = iVar14 + 1;
    uVar3 = *(undefined1 *)(lVar8 + 1 + lVar9);
    *piVar11 = iVar14 + 2;
    uVar4 = *(undefined1 *)(lVar8 + 2 + lVar9);
    *piVar11 = iVar14 + 3;
    uVar5 = *(undefined1 *)(lVar8 + 3 + lVar9);
    *piVar11 = iVar14 + 4;
    uVar10 = CONCAT31(CONCAT21(CONCAT11(uVar5,uVar4),uVar3),uVar2);
  }
  param_2[0xb] = uVar10;
  plVar1 = param_1 + 1;
  if ((char)param_1[2] == '\0') {
LAB_14000ea7c:
    *(undefined1 *)(param_1 + 2) = 0;
    uVar10 = 0;
  }
  else {
    iVar14 = *piVar11;
    lVar8 = (longlong)iVar14;
    if ((int)*plVar1 < iVar14 + 4) goto LAB_14000ea7c;
    lVar9 = *param_1;
    uVar2 = *(undefined1 *)(lVar8 + lVar9);
    *(int *)((longlong)param_1 + 0xc) = iVar14 + 1;
    uVar3 = *(undefined1 *)(lVar8 + 1 + lVar9);
    *(int *)((longlong)param_1 + 0xc) = iVar14 + 2;
    uVar4 = *(undefined1 *)(lVar8 + 2 + lVar9);
    *(int *)((longlong)param_1 + 0xc) = iVar14 + 3;
    uVar5 = *(undefined1 *)(lVar8 + 3 + lVar9);
    *(int *)((longlong)param_1 + 0xc) = iVar14 + 4;
    uVar10 = CONCAT31(CONCAT21(CONCAT11(uVar5,uVar4),uVar3),uVar2);
  }
  param_2[0xc] = uVar10;
  piVar11 = (int *)((longlong)param_1 + 0xc);
  if ((char)param_1[2] == '\0') {
LAB_14000eadb:
    *(undefined1 *)(param_1 + 2) = 0;
    uVar10 = 0;
  }
  else {
    iVar14 = *piVar11;
    lVar8 = (longlong)iVar14;
    if ((int)*plVar1 < iVar14 + 4) goto LAB_14000eadb;
    lVar9 = *param_1;
    uVar2 = *(undefined1 *)(lVar8 + lVar9);
    *piVar11 = iVar14 + 1;
    uVar3 = *(undefined1 *)(lVar8 + 1 + lVar9);
    *piVar11 = iVar14 + 2;
    uVar4 = *(undefined1 *)(lVar8 + 2 + lVar9);
    *piVar11 = iVar14 + 3;
    uVar5 = *(undefined1 *)(lVar8 + 3 + lVar9);
    *piVar11 = iVar14 + 4;
    uVar10 = CONCAT31(CONCAT21(CONCAT11(uVar5,uVar4),uVar3),uVar2);
  }
  param_2[0xd] = uVar10;
  if ((char)param_1[2] == '\0') {
LAB_14000eb11:
    *(undefined1 *)(param_1 + 2) = 0;
    bVar13 = 0;
  }
  else {
    iVar14 = *piVar11 + 1;
    if ((int)*plVar1 < iVar14) goto LAB_14000eb11;
    bVar13 = *(byte *)((longlong)*piVar11 + *param_1);
    *piVar11 = iVar14;
  }
  param_2[0x11] = (uint)bVar13;
  if ((char)param_1[2] != '\0') {
    iVar14 = *piVar11 + 1;
    if (iVar14 <= (int)param_1[1]) {
      bVar13 = *(byte *)((longlong)*piVar11 + *param_1);
      *(int *)((longlong)param_1 + 0xc) = iVar14;
      goto LAB_14000eb4c;
    }
  }
  *(undefined1 *)(param_1 + 2) = 0;
  bVar13 = 0;
LAB_14000eb4c:
  param_2[0x12] = (uint)bVar13;
  if ((((3 < (int)*param_2) || (2 < (int)param_2[1])) || (0x1a < (int)param_2[0x11])) ||
     (0x19 < bVar13)) {
    *(undefined1 *)(param_1 + 2) = 0;
    param_2[0x11] = 0;
    param_2[0x12] = 0;
    return 0;
  }
  iVar14 = 0;
  if (0 < (int)param_2[0x11]) {
    do {
      piVar11 = (int *)((longlong)param_1 + 0xc);
      if ((char)param_1[2] == '\0') {
LAB_14000ebe8:
        *(undefined1 *)(param_1 + 2) = 0;
        uVar10 = 0;
      }
      else {
        iVar6 = *piVar11;
        lVar8 = (longlong)iVar6;
        if ((int)param_1[1] < iVar6 + 4) goto LAB_14000ebe8;
        lVar9 = *param_1;
        uVar2 = *(undefined1 *)(lVar8 + lVar9);
        *piVar11 = iVar6 + 1;
        uVar3 = *(undefined1 *)(lVar8 + 1 + lVar9);
        *piVar11 = iVar6 + 2;
        uVar4 = *(undefined1 *)(lVar8 + 2 + lVar9);
        *piVar11 = iVar6 + 3;
        uVar5 = *(undefined1 *)(lVar8 + 3 + lVar9);
        *piVar11 = iVar6 + 4;
        uVar10 = CONCAT31(CONCAT21(CONCAT11(uVar5,uVar4),uVar3),uVar2);
      }
      lVar8 = (longlong)iVar14;
      param_2[lVar8 * 2 + 0x13] = uVar10;
      if ((char)param_1[2] == '\0') {
LAB_14000ec58:
        *(undefined1 *)(param_1 + 2) = 0;
        uVar10 = 0;
      }
      else {
        iVar6 = *piVar11;
        lVar9 = (longlong)iVar6;
        if ((int)param_1[1] < iVar6 + 4) goto LAB_14000ec58;
        lVar7 = *param_1;
        uVar2 = *(undefined1 *)(lVar9 + lVar7);
        *(int *)((longlong)param_1 + 0xc) = iVar6 + 1;
        uVar3 = *(undefined1 *)(lVar9 + 1 + lVar7);
        *(int *)((longlong)param_1 + 0xc) = iVar6 + 2;
        uVar4 = *(undefined1 *)(lVar9 + 2 + lVar7);
        *(int *)((longlong)param_1 + 0xc) = iVar6 + 3;
        uVar5 = *(undefined1 *)(lVar9 + 3 + lVar7);
        *(int *)((longlong)param_1 + 0xc) = iVar6 + 4;
        uVar10 = CONCAT31(CONCAT21(CONCAT11(uVar5,uVar4),uVar3),uVar2);
      }
      iVar14 = iVar14 + 1;
      param_2[lVar8 * 2 + 0x14] = uVar10;
    } while (iVar14 < (int)param_2[0x11]);
  }
  iVar14 = 0;
  if (0 < (int)param_2[0x12]) {
    do {
      piVar11 = (int *)((longlong)param_1 + 0xc);
      if ((char)param_1[2] == '\0') {
LAB_14000ecd1:
        *(undefined1 *)(param_1 + 2) = 0;
        uVar10 = 0;
      }
      else {
        iVar6 = *piVar11;
        lVar8 = (longlong)iVar6;
        if ((int)param_1[1] < iVar6 + 4) goto LAB_14000ecd1;
        lVar9 = *param_1;
        uVar2 = *(undefined1 *)(lVar8 + lVar9);
        *piVar11 = iVar6 + 1;
        uVar3 = *(undefined1 *)(lVar8 + 1 + lVar9);
        *piVar11 = iVar6 + 2;
        uVar4 = *(undefined1 *)(lVar8 + 2 + lVar9);
        *piVar11 = iVar6 + 3;
        uVar5 = *(undefined1 *)(lVar8 + 3 + lVar9);
        *piVar11 = iVar6 + 4;
        uVar10 = CONCAT31(CONCAT21(CONCAT11(uVar5,uVar4),uVar3),uVar2);
      }
      lVar8 = (longlong)iVar14;
      param_2[lVar8 * 2 + 0x47] = uVar10;
      if ((char)param_1[2] == '\0') {
LAB_14000ed44:
        *(undefined1 *)(param_1 + 2) = 0;
        uVar10 = 0;
      }
      else {
        iVar6 = *piVar11;
        lVar9 = (longlong)iVar6;
        if ((int)param_1[1] < iVar6 + 4) goto LAB_14000ed44;
        lVar7 = *param_1;
        uVar2 = *(undefined1 *)(lVar9 + lVar7);
        *(int *)((longlong)param_1 + 0xc) = iVar6 + 1;
        uVar3 = *(undefined1 *)(lVar9 + 1 + lVar7);
        *(int *)((longlong)param_1 + 0xc) = iVar6 + 2;
        uVar4 = *(undefined1 *)(lVar9 + 2 + lVar7);
        *(int *)((longlong)param_1 + 0xc) = iVar6 + 3;
        uVar5 = *(undefined1 *)(lVar9 + 3 + lVar7);
        *(int *)((longlong)param_1 + 0xc) = iVar6 + 4;
        uVar10 = CONCAT31(CONCAT21(CONCAT11(uVar5,uVar4),uVar3),uVar2);
      }
      iVar14 = iVar14 + 1;
      param_2[lVar8 * 2 + 0x48] = uVar10;
    } while (iVar14 < (int)param_2[0x12]);
  }
  return (char)param_1[2];
}

//==== 14000eda0 coz_tarama size=561
// callers: 140012fb0

undefined4 coz_tarama(longlong *param_1,undefined4 *param_2,longlong param_3,int param_4)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  longlong lVar10;
  undefined4 uVar11;
  uint3 uVar12;
  int iVar13;
  undefined2 *puVar14;
  ushort uVar15;
  undefined2 *puVar16;
  int iVar17;
  undefined8 uVar18;
  
  uVar11 = oku_u32(param_1);
  *param_2 = uVar11;
  if ((char)param_1[2] == '\0') {
LAB_14000eea3:
    *(undefined1 *)(param_1 + 2) = 0;
    uVar18 = 0;
  }
  else {
    iVar13 = *(int *)((longlong)param_1 + 0xc);
    if ((int)param_1[1] < iVar13 + 8) goto LAB_14000eea3;
    lVar10 = *param_1;
    puVar1 = (undefined1 *)(lVar10 + iVar13);
    uVar2 = *puVar1;
    *(int *)((longlong)param_1 + 0xc) = iVar13 + 1;
    uVar3 = puVar1[1];
    *(int *)((longlong)param_1 + 0xc) = iVar13 + 2;
    uVar4 = puVar1[2];
    *(int *)((longlong)param_1 + 0xc) = iVar13 + 3;
    uVar5 = puVar1[3];
    *(int *)((longlong)param_1 + 0xc) = iVar13 + 4;
    uVar6 = puVar1[4];
    *(int *)((longlong)param_1 + 0xc) = iVar13 + 5;
    uVar7 = puVar1[5];
    *(int *)((longlong)param_1 + 0xc) = iVar13 + 6;
    uVar8 = *(undefined1 *)((longlong)iVar13 + 6 + lVar10);
    *(int *)((longlong)param_1 + 0xc) = iVar13 + 7;
    uVar9 = *(undefined1 *)((longlong)iVar13 + 7 + lVar10);
    *(int *)((longlong)param_1 + 0xc) = iVar13 + 8;
    uVar18 = CONCAT71(CONCAT61(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(uVar9,uVar8),uVar7),
                                                          uVar6),uVar5),uVar4),uVar3),uVar2);
  }
  *(undefined8 *)(param_2 + 2) = uVar18;
  if ((char)param_1[2] != '\0') {
    iVar13 = *(int *)((longlong)param_1 + 0xc);
    if (iVar13 + 2 <= (int)param_1[1]) {
      uVar15 = CONCAT11(*(undefined1 *)((longlong)iVar13 + 1 + *param_1),
                        *(undefined1 *)((longlong)iVar13 + *param_1));
      *(int *)((longlong)param_1 + 0xc) = iVar13 + 2;
      goto LAB_14000eeec;
    }
  }
  *(undefined1 *)(param_1 + 2) = 0;
  uVar15 = 0;
LAB_14000eeec:
  *(ushort *)(param_2 + 4) = uVar15;
  uVar12 = (uint3)((uint)uVar11 >> 8);
  if ((((char)param_1[2] == '\0') || (param_4 < (int)(uint)uVar15)) ||
     (iVar13 = *(int *)((longlong)param_1 + 0xc), (int)param_1[1] < (int)(iVar13 + (uint)uVar15 * 5)
     )) {
    *(undefined1 *)(param_1 + 2) = 0;
  }
  else {
    iVar17 = 0;
    if (uVar15 != 0) {
      do {
        puVar14 = (undefined2 *)((longlong)iVar13 + *param_1);
        puVar16 = (undefined2 *)((longlong)iVar17 * 6 + param_3);
        *puVar16 = *puVar14;
        puVar16[1] = puVar14[1];
        *(undefined1 *)(puVar16 + 2) = *(undefined1 *)(puVar14 + 2);
        *(bool *)((longlong)puVar16 + 5) = iVar17 == 0;
        iVar17 = iVar17 + 1;
        iVar13 = *(int *)((longlong)param_1 + 0xc) + 5;
        *(int *)((longlong)param_1 + 0xc) = iVar13;
      } while (iVar17 < (int)(uint)*(ushort *)(param_2 + 4));
    }
    if (((char)param_1[2] != '\0') && (iVar13 == (int)param_1[1])) {
      return CONCAT31(uVar12,1);
    }
  }
  return (uint)uVar12 << 8;
}

//==== 14000d9c0 coz_ag_durumu size=287
// callers: 140012fb0

void coz_ag_durumu(longlong *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  
  if ((char)param_1[2] == '\0') {
LAB_14000d9ed:
    *(undefined1 *)(param_1 + 2) = 0;
    uVar1 = 0;
  }
  else {
    iVar2 = *(int *)((longlong)param_1 + 0xc) + 1;
    if ((int)param_1[1] < iVar2) goto LAB_14000d9ed;
    uVar1 = *(undefined1 *)((longlong)*(int *)((longlong)param_1 + 0xc) + *param_1);
    *(int *)((longlong)param_1 + 0xc) = iVar2;
  }
  *param_2 = uVar1;
  if ((char)param_1[2] != '\0') {
    iVar2 = *(int *)((longlong)param_1 + 0xc) + 1;
    if (iVar2 <= (int)param_1[1]) {
      uVar1 = *(undefined1 *)((longlong)*(int *)((longlong)param_1 + 0xc) + *param_1);
      *(int *)((longlong)param_1 + 0xc) = iVar2;
      goto LAB_14000da21;
    }
  }
  *(undefined1 *)(param_1 + 2) = 0;
  uVar1 = 0;
LAB_14000da21:
  param_2[1] = uVar1;
  if (((char)param_1[2] == '\0') || ((int)param_1[1] < *(int *)((longlong)param_1 + 0xc) + 4)) {
    *(undefined1 *)(param_1 + 2) = 0;
  }
  else {
    *(undefined4 *)(param_2 + 2) =
         *(undefined4 *)((longlong)*(int *)((longlong)param_1 + 0xc) + *param_1);
    *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 4;
  }
  if (((char)param_1[2] == '\0') || ((int)param_1[1] < *(int *)((longlong)param_1 + 0xc) + 4)) {
    *(undefined1 *)(param_1 + 2) = 0;
  }
  else {
    *(undefined4 *)(param_2 + 6) =
         *(undefined4 *)((longlong)*(int *)((longlong)param_1 + 0xc) + *param_1);
    *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 4;
  }
  if (((char)param_1[2] == '\0') || ((int)param_1[1] < *(int *)((longlong)param_1 + 0xc) + 4)) {
    *(undefined1 *)(param_1 + 2) = 0;
  }
  else {
    *(undefined4 *)(param_2 + 10) =
         *(undefined4 *)((longlong)*(int *)((longlong)param_1 + 0xc) + *param_1);
    *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 4;
  }
  if ((char)param_1[2] != '\0') {
    iVar2 = *(int *)((longlong)param_1 + 0xc) + 1;
    if (iVar2 <= (int)param_1[1]) {
      uVar1 = *(undefined1 *)((longlong)*(int *)((longlong)param_1 + 0xc) + *param_1);
      *(int *)((longlong)param_1 + 0xc) = iVar2;
      param_2[0xe] = uVar1;
      return;
    }
  }
  *(undefined1 *)(param_1 + 2) = 0;
  param_2[0xe] = 0;
  return;
}

//==== 140021430 oku_u32 size=99
// callers: 14000dae0 14000dae0 14000dae0 14000dae0 14000dae0 14000e3a0 14000e3a0 14000e3a0 14000e3a0 14000e3a0 14000e3a0 14000e3a0 14000e3a0 14000eda0

undefined4 oku_u32(longlong *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  undefined1 *puVar6;
  
  if ((char)param_1[2] != '\0') {
    iVar5 = *(int *)((longlong)param_1 + 0xc);
    if (iVar5 + 4 <= (int)param_1[1]) {
      puVar6 = (undefined1 *)((longlong)iVar5 + *param_1);
      uVar1 = *puVar6;
      *(int *)((longlong)param_1 + 0xc) = iVar5 + 1;
      uVar2 = puVar6[1];
      *(int *)((longlong)param_1 + 0xc) = iVar5 + 2;
      uVar3 = puVar6[2];
      *(int *)((longlong)param_1 + 0xc) = iVar5 + 3;
      uVar4 = puVar6[3];
      *(int *)((longlong)param_1 + 0xc) = iVar5 + 4;
      return CONCAT31(CONCAT21(CONCAT11(uVar4,uVar3),uVar2),uVar1);
    }
  }
  *(undefined1 *)(param_1 + 2) = 0;
  return 0;
}

//==== 140011ee0 p4_pc_karsilastir size=3178
// callers: 140012fb0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void p4_pc_karsilastir(uint *param_1)

{
  ulonglong uVar1;
  byte bVar2;
  ushort uVar3;
  code *pcVar4;
  bool bVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  errno_t eVar9;
  uint *puVar10;
  undefined8 *puVar11;
  longlong lVar12;
  LPCSTR pCVar13;
  size_t sVar14;
  undefined8 *puVar15;
  ulonglong *puVar16;
  wchar_t *pwVar17;
  LPCWSTR ******lpPathName;
  char cVar18;
  undefined1 (*pauVar19) [32];
  undefined1 *puVar20;
  ulonglong uVar21;
  wchar_t *pwVar22;
  char *pcVar23;
  undefined8 uStackY_430;
  undefined1 auStackY_428 [8];
  undefined1 auStackY_420 [24];
  byte local_3e8;
  uint local_3e0 [2];
  undefined1 (*local_3d8 [2]) [32];
  longlong local_3c8 [2];
  uint local_3b8;
  uint local_3b4;
  char local_3b0;
  float local_3ac;
  float local_39c;
  float local_398;
  ulonglong local_1c8 [7];
  ulonglong local_190;
  LPCWSTR ******local_188 [3];
  ulonglong local_170;
  tm local_168;
  undefined2 local_140;
  undefined6 uStack_13e;
  undefined8 local_130;
  ulonglong local_128;
  undefined2 local_120;
  undefined6 uStack_11e;
  undefined8 local_110;
  ulonglong local_108;
  undefined2 local_100;
  undefined6 uStack_fe;
  undefined8 local_f0;
  ulonglong local_e8;
  undefined1 local_e0;
  undefined7 uStack_df;
  undefined8 local_d0;
  ulonglong local_c8;
  char local_b8 [64];
  ulonglong local_78;
  
  local_78 = DAT_140117c80 ^ (ulonglong)auStackY_428;
  puVar20 = auStackY_428;
  if (DAT_14011e8a8 == '\0') goto LAB_140012b0d;
  puVar20 = auStackY_428;
  if ((DAT_14011e868 != param_1[1]) || (puVar20 = auStackY_428, DAT_14011eac8 == DAT_14011ead0))
  goto LAB_140012b0d;
  if ((param_1[1] != DAT_14011eb18) || (*param_1 != DAT_14011eb1c + 1)) {
    _DAT_1401175f0 = _DAT_1400e3b90;
    _DAT_1401175f8 = _UNK_1400e3b98;
    DAT_14011eb18 = param_1[1];
    DAT_14011eb20 = 0;
  }
  DAT_14011eb1c = *param_1;
  FUN_14001b9e0(&DAT_14011eae8,(DAT_14011ead0 - DAT_14011eac8) / 6);
  FUN_14001b9e0(&DAT_14011eb00,(DAT_14011ead0 - DAT_14011eac8) / 6);
  fVar7 = DAT_1400e39d4;
  fVar6 = DAT_1400e39b0;
  uVar21 = 0;
  lVar12 = DAT_14011ead0 - DAT_14011eac8 >> 0x3f;
  if ((DAT_14011ead0 - DAT_14011eac8) / 6 + lVar12 != lVar12) {
    do {
      lVar12 = DAT_14011eae8;
      uVar3 = *(ushort *)(DAT_14011eac8 + 2 + uVar21 * 6);
      *(float *)(DAT_14011eae8 + uVar21 * 8) =
           (float)*(ushort *)(DAT_14011eac8 + uVar21 * 6) * fVar6;
      *(float *)(lVar12 + 4 + uVar21 * 8) = (float)uVar3 * fVar7;
      uVar21 = uVar21 + 1;
    } while (uVar21 < (ulonglong)((DAT_14011ead0 - DAT_14011eac8) / 6));
  }
  plan(DAT_14011eae8,(int)(DAT_14011eaf0 - DAT_14011eae8 >> 3),(float *)&DAT_14011e870,
                DAT_14011eb00,(undefined8 *)&local_3b8,DAT_1401175f8);
  local_3e0[0] = 0;
  puVar10 = (uint *)karar_tutucu(0x140115020,(undefined8 *)&local_3b8,DAT_14011e8a4,
                                  (int *)local_3e0);
  puVar20 = auStackY_428;
  DAT_14011eb20 = DAT_14011eb20 + 1;
  if ((((((local_3b8 != param_1[4]) || (local_3b4 != param_1[5])) || (local_3b0 != (char)param_1[6])
        ) || ((local_3b0 != '\0' &&
              (DAT_1400e3a1c < (float)((uint)(local_3ac - (float)param_1[7]) & _DAT_1400e3c90)))))
      || (((0.0 <= local_39c || (0.0 <= (float)param_1[0xb])) &&
          (DAT_1400e39f0 <= (float)((uint)(local_39c - (float)param_1[0xb]) & _DAT_1400e3c90))))) ||
     (((0.0 <= local_398 || (0.0 <= (float)param_1[0xc])) &&
      (DAT_1400e39f0 <= (float)((uint)(local_398 - (float)param_1[0xc]) & _DAT_1400e3c90))))) {
    bVar5 = false;
  }
  else {
    bVar5 = true;
  }
  if (DAT_14011eb20 < DAT_14011e8a4) {
    DAT_14011eb24 = DAT_14011eb24 + 1;
    if (bVar5) {
      DAT_14011eb28 = DAT_14011eb28 + 1;
      goto LAB_140012b0d;
    }
  }
  else {
    if (bVar5) {
      uVar8 = kararlari_kiyasla(puVar10,param_1 + 0x7d);
      puVar20 = auStackY_428;
      if (((char)uVar8 != '\0') && (local_3e0[0] == (byte)param_1[3])) {
        DAT_14011eb24 = DAT_14011eb24 + 1;
        DAT_14011eb28 = DAT_14011eb28 + 1;
        goto LAB_140012b0d;
      }
    }
    DAT_14011eb24 = DAT_14011eb24 + 1;
  }
  pcVar23 = &DAT_1400dfad8;
  uVar8 = param_1[4];
  if (uVar8 == 0) {
    pcVar23 = &DAT_1400dfab0;
  }
  else if (uVar8 == 2) {
    pcVar23 = "DUR";
  }
  else if (uVar8 == 3) {
    pcVar23 = "YER YOK";
  }
  else if (param_1[5] == 1) {
    pcVar23 = &DAT_1400dfac8;
  }
  puVar11 = FUN_140015260((undefined8 *)&local_168,0x1400e09e8,(ulonglong)*param_1,pcVar23);
  puVar20 = auStackY_428;
  if ((undefined8 **)puVar11 == &DAT_14011eb30) {
LAB_140012331:
    puVar20 = auStackY_428;
    if (0xf < (ulonglong)local_168._24_8_) {
      if ((0xfff < local_168._24_8_ + 1) &&
         (0x1f < (local_168._0_8_ - *(longlong *)(local_168._0_8_ + -8)) - 8U)) goto LAB_140012afe;
      FUN_1400ac9e4();
    }
    puVar20 = auStackY_428;
    if (0x31 < DAT_14011eb2c) goto LAB_140012b0d;
    puVar11 = (undefined8 *)exe_klasoru((undefined4 *)local_1c8);
    FUN_140001250(local_188,puVar11,(undefined1 (*) [32])L"\\uyusmazlik");
    puVar20 = auStackY_428;
    if (local_1c8[3] < 8) {
LAB_1400123ed:
      local_1c8[2] = 0;
      local_1c8[3] = 7;
      local_1c8[0] = local_1c8[0] & 0xffffffffffff0000;
      lpPathName = (LPCWSTR ******)local_188;
      if (7 < local_170) {
        lpPathName = local_188[0];
      }
      CreateDirectoryW((LPCWSTR)lpPathName,(LPSECURITY_ATTRIBUTES)0x0);
      uVar21 = (DAT_14011ead0 - DAT_14011eac8) / 6;
      local_3d8[0] = (undefined1 (*) [32])0x0;
      local_3d8[1] = (undefined1 (*) [32])0x0;
      local_3c8[0] = 0;
      if (uVar21 == 0) {
        pauVar19 = (undefined1 (*) [32])0x0;
      }
      else {
        if (0x1555555555555555 < uVar21) {
                    /* WARNING: Subroutine does not return */
          FUN_14000b420();
        }
        uVar1 = uVar21 * 0xc;
        if (uVar1 == 0) {
          pauVar19 = (undefined1 (*) [32])0x0;
        }
        else if (uVar1 < 0x1000) {
          pauVar19 = (undefined1 (*) [32])FUN_1400ac9a8(uVar1);
        }
        else {
          if (uVar1 + 0x27 <= uVar1) {
                    /* WARNING: Subroutine does not return */
            FUN_14000aee0();
          }
          lVar12 = FUN_1400ac9a8(uVar1 + 0x27);
          puVar20 = auStackY_428;
          if (lVar12 == 0) goto LAB_140012ab2;
          pauVar19 = (undefined1 (*) [32])(lVar12 + 0x27U & 0xffffffffffffffe0);
          *(longlong *)(pauVar19[-1] + 0x18) = lVar12;
        }
        local_3c8[0] = (longlong)(*pauVar19 + uVar1);
        local_3d8[0] = pauVar19;
        FUN_1400da110(pauVar19,0,uVar1);
        local_3d8[1] = pauVar19;
        do {
          local_3d8[1] = (undefined1 (*) [32])(*local_3d8[1] + 0xc);
          uVar21 = uVar21 - 1;
        } while (uVar21 != 0);
      }
      uVar21 = 0;
      lVar12 = DAT_14011ead0 - DAT_14011eac8 >> 0x3f;
      if ((DAT_14011ead0 - DAT_14011eac8) / 6 + lVar12 != lVar12) {
        do {
          uVar3 = *(ushort *)(DAT_14011eac8 + 2 + uVar21 * 6);
          bVar2 = *(byte *)(DAT_14011eac8 + 4 + uVar21 * 6);
          *(float *)(*pauVar19 + uVar21 * 0xc) =
               (float)*(ushort *)(DAT_14011eac8 + uVar21 * 6) * fVar6;
          *(float *)(*pauVar19 + uVar21 * 0xc + 4) = (float)uVar3 * fVar7;
          *(uint *)(*pauVar19 + uVar21 * 0xc + 8) = (uint)bVar2;
          uVar21 = uVar21 + 1;
        } while (uVar21 < (ulonglong)((DAT_14011ead0 - DAT_14011eac8) / 6));
      }
      pCVar13 = (LPCSTR)FUN_140015260((undefined8 *)&local_e0,0x1400e0a30,(ulonglong)*param_1,uVar21
                                     );
      puVar11 = FUN_14002b520((undefined8 *)&local_100,pCVar13);
      local_3c8[1] = FUN_1400be3d4((longlong *)0x0);
      thunk_FUN_1400bdc88(&local_168,local_3c8 + 1);
      FUN_1400be3b8(local_b8,0x40,"%Y%m%d_%H%M%S",(uint *)&local_168);
      local_1c8[0] = 0;
      local_1c8[1] = 0;
      local_1c8[2] = 0;
      local_1c8[3] = 0;
      sVar14 = strlen(local_b8);
      FUN_140001920(local_1c8,(undefined8 *)local_b8,sVar14);
      puVar15 = FUN_14002b520((undefined8 *)&local_120,(LPCSTR)local_1c8);
      puVar16 = FUN_140001320((ulonglong *)&local_140,local_188,(undefined1 (*) [32])&DAT_1400e0a48)
      ;
      FUN_140006010(local_1c8 + 4,(ulonglong)local_3e8,puVar16,puVar15);
      FUN_140006010((undefined8 *)&local_168,(ulonglong)local_3e8,local_1c8 + 4,puVar11);
      puVar20 = auStackY_428;
      if (7 < local_190) {
        puVar20 = auStackY_428;
        if ((0xfff < local_190 * 2 + 2) &&
           (puVar20 = auStackY_428, 0x1f < (local_1c8[4] - *(longlong *)(local_1c8[4] + -8)) - 8)) {
          pcVar4 = (code *)swi(0x29);
          (*pcVar4)(5);
          puVar20 = auStackY_420;
        }
        *(undefined8 *)(puVar20 + -8) = 0x1400126e7;
        FUN_1400ac9e4();
      }
      if (7 < local_128) {
        if ((0xfff < local_128 * 2 + 2) &&
           (0x1f < (CONCAT62(uStack_13e,local_140) -
                   *(longlong *)(CONCAT62(uStack_13e,local_140) + -8)) - 8U)) {
          pcVar4 = (code *)swi(0x29);
          (*pcVar4)(5);
          puVar20 = puVar20 + 8;
        }
        *(undefined8 *)(puVar20 + -8) = 0x140012733;
        FUN_1400ac9e4();
      }
      local_130 = 0;
      local_128 = 7;
      local_140 = 0;
      if (7 < local_108) {
        if ((0xfff < local_108 * 2 + 2) &&
           (0x1f < (CONCAT62(uStack_11e,local_120) -
                   *(longlong *)(CONCAT62(uStack_11e,local_120) + -8)) - 8U)) {
          pcVar4 = (code *)swi(0x29);
          (*pcVar4)(5);
          puVar20 = puVar20 + 8;
        }
        *(undefined8 *)(puVar20 + -8) = 0x140012798;
        FUN_1400ac9e4();
      }
      local_110 = 0;
      local_108 = 7;
      local_120 = 0;
      if (0xf < local_1c8[3]) {
        if ((0xfff < local_1c8[3] + 1) &&
           (0x1f < (local_1c8[0] - *(longlong *)(local_1c8[0] - 8)) - 8)) {
          pcVar4 = (code *)swi(0x29);
          (*pcVar4)(5);
          puVar20 = puVar20 + 8;
        }
        *(undefined8 *)(puVar20 + -8) = 0x1400127f8;
        FUN_1400ac9e4();
      }
      local_1c8[2] = 0;
      local_1c8[3] = 0xf;
      local_1c8[0] = local_1c8[0] & 0xffffffffffffff00;
      if (7 < local_e8) {
        if ((0xfff < local_e8 * 2 + 2) &&
           (0x1f < (CONCAT62(uStack_fe,local_100) -
                   *(longlong *)(CONCAT62(uStack_fe,local_100) + -8)) - 8U)) {
          pcVar4 = (code *)swi(0x29);
          (*pcVar4)(5);
          puVar20 = puVar20 + 8;
        }
        *(undefined8 *)(puVar20 + -8) = 0x14001285c;
        FUN_1400ac9e4();
      }
      local_f0 = 0;
      local_e8 = 7;
      local_100 = 0;
      if (local_c8 < 0x10) {
LAB_1400128b9:
        local_d0 = 0;
        local_c8 = 0xf;
        local_e0 = 0;
        pwVar22 = L".csv";
        *(undefined8 *)(puVar20 + -8) = 0x1400128ec;
        pwVar17 = (wchar_t *)
                  FUN_140001320(local_1c8 + 4,(undefined8 *)&local_168,(undefined1 (*) [32])L".csv")
        ;
        *(undefined8 *)(puVar20 + -8) = 0x1400128f9;
        FUN_14001ef50(pwVar17,(undefined8 *)(puVar20 + 0x50),pwVar22,puVar11);
        if (7 < local_190) {
          if ((0xfff < local_190 * 2 + 2) &&
             (0x1f < (local_1c8[4] - *(longlong *)(local_1c8[4] + -8)) - 8)) goto LAB_1400129ce;
          *(undefined8 *)(puVar20 + -8) = 0x140012941;
          FUN_1400ac9e4();
        }
        *(undefined8 *)(puVar20 + 0x48) = 0;
        *(undefined8 *)(puVar20 + -8) = 0x140012960;
        pwVar17 = (wchar_t *)
                  FUN_140001320(local_1c8 + 4,local_188,(undefined1 (*) [32])L"\\liste.txt");
        if (7 < *(ulonglong *)(pwVar17 + 0xc)) {
          pwVar17 = *(wchar_t **)pwVar17;
        }
        *(undefined8 *)(puVar20 + -8) = 0x14001297e;
        eVar9 = _wfopen_s((FILE **)(puVar20 + 0x48),pwVar17,L"ab");
        lVar12 = *(longlong *)(puVar20 + 0x48);
        if ((eVar9 == 0) && (lVar12 != 0)) {
          puVar15 = (undefined8 *)0x1;
        }
        else {
          puVar15 = (undefined8 *)0x0;
        }
        cVar18 = (char)puVar15;
        if (7 < local_190) {
          if ((0xfff < local_190 * 2 + 2) &&
             (0x1f < (local_1c8[4] - *(longlong *)(local_1c8[4] + -8)) - 8)) goto LAB_1400129ce;
          goto LAB_1400129d8;
        }
      }
      else {
        if ((local_c8 + 1 < 0x1000) ||
           ((CONCAT71(uStack_df,local_e0) - *(longlong *)(CONCAT71(uStack_df,local_e0) + -8)) - 8U <
            0x20)) {
          *(undefined8 *)(puVar20 + -8) = 0x1400128b9;
          FUN_1400ac9e4();
          goto LAB_1400128b9;
        }
LAB_1400129ce:
        cVar18 = (char)puVar15;
        pcVar4 = (code *)swi(0x29);
        (*pcVar4)(5);
        puVar20 = puVar20 + 8;
LAB_1400129d8:
        *(undefined8 *)(puVar20 + -8) = 0x1400129dd;
        FUN_1400ac9e4();
        lVar12 = *(longlong *)(puVar20 + 0x48);
      }
      if (cVar18 != '\0') {
        puVar15 = &DAT_14011eb30;
        if (0xf < DAT_14011eb48) {
          puVar15 = DAT_14011eb30;
        }
        *(undefined8 *)(puVar20 + -8) = 0x140012a05;
        FUN_14002d600(lVar12,0x1400e0a80,puVar15,puVar11);
        *(undefined8 *)(puVar20 + -8) = 0x140012a0f;
        FUN_1400b81f8(*(FILE **)(puVar20 + 0x48));
      }
      DAT_14011eb2c = DAT_14011eb2c + 1;
      if (7 < (ulonglong)local_168._24_8_) {
        if ((0xfff < local_168._24_8_ * 2 + 2U) &&
           (0x1f < (local_168._0_8_ - *(longlong *)(local_168._0_8_ + -8)) - 8U)) {
          pcVar4 = (code *)swi(0x29);
          (*pcVar4)(5);
          puVar20 = puVar20 + 8;
        }
        *(undefined8 *)(puVar20 + -8) = 0x140012a60;
        FUN_1400ac9e4();
      }
      lVar12 = *(longlong *)(puVar20 + 0x50);
      if (lVar12 != 0) {
        if ((0xfff < (ulonglong)(((*(longlong *)(puVar20 + 0x60) - lVar12) / 0xc) * 0xc)) &&
           (0x1f < (lVar12 - *(longlong *)(lVar12 + -8)) - 8U)) goto LAB_140012ab2;
        goto LAB_140012abc;
      }
    }
    else {
      if ((local_1c8[3] * 2 + 2 < 0x1000) ||
         ((local_1c8[0] - *(longlong *)(local_1c8[0] - 8)) - 8 < 0x20)) {
        FUN_1400ac9e4();
        goto LAB_1400123ed;
      }
LAB_140012ab2:
      pcVar4 = (code *)swi(0x29);
      (*pcVar4)(5);
      puVar20 = puVar20 + 8;
LAB_140012abc:
      *(undefined8 *)(puVar20 + -8) = 0x140012ac1;
      FUN_1400ac9e4();
    }
    if (local_170 < 8) goto LAB_140012b0d;
    if ((0xfff < local_170 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_188[0] + (-8 - (longlong)local_188[0][-1]))))
    goto LAB_140012afe;
  }
  else {
    if (DAT_14011eb48 < 0x10) {
LAB_1400122de:
      DAT_14011eb30 = (undefined8 *)*puVar11;
      _DAT_14011eb38 = puVar11[1];
      DAT_14011eb40 = puVar11[2];
      DAT_14011eb48 = puVar11[3];
      puVar11[2] = 0;
      puVar11[3] = 0xf;
      *(undefined1 *)puVar11 = 0;
      goto LAB_140012331;
    }
    if ((DAT_14011eb48 + 1 < 0x1000) ||
       ((ulonglong)((longlong)DAT_14011eb30 + (-8 - DAT_14011eb30[-1])) < 0x20)) {
      FUN_1400ac9e4();
      goto LAB_1400122de;
    }
LAB_140012afe:
    pcVar4 = (code *)swi(0x29);
    (*pcVar4)(5);
    puVar20 = puVar20 + 8;
  }
  *(undefined8 *)(puVar20 + -8) = 0x140012b0d;
  FUN_1400ac9e4();
LAB_140012b0d:
  *(undefined8 *)(puVar20 + -8) = 0x140012b1c;
  return;
}

//==== 140012b50 p4_baglantisini_baslat size=416
// callers: 14002d650 14002d650 14001fef0 140022d00 140022d00 1400246c0 140029f40 140019460 140012fb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void p4_baglantisini_baslat(void)

{
  longlong *plVar1;
  undefined8 *puVar2;
  size_t sVar3;
  undefined1 *puVar4;
  undefined8 *local_res8;
  longlong *local_res10;
  undefined ***local_res18;
  longlong local_b8 [4];
  undefined **local_98 [7];
  longlong *local_60;
  undefined **local_58 [7];
  undefined ***local_20;
  
  p4_baglantisini_kes();
  puVar4 = &DAT_14011e640;
  if (DAT_14011e5fc == 2) {
    puVar4 = &DAT_14011e680;
  }
  FUN_1400b1e90(&DAT_14011e600,0x40,(longlong)puVar4,-1);
  if (DAT_14011e600 != '\0') {
    ayarlari_yaz();
    DAT_14011e400 = 0;
    FUN_14000af20(0x14011e3d8);
    DAT_14011e558 = 0;
    _DAT_14011eb20 = 0;
    DAT_14011eb28 = 0;
    DAT_14011eb1c = 0;
    DAT_14011eb40 = 0;
    puVar2 = &DAT_14011eb30;
    if (0xf < DAT_14011eb48) {
      puVar2 = DAT_14011eb30;
    }
    *(undefined1 *)puVar2 = 0;
    DAT_14011ea26 = 0;
    plVar1 = FUN_140016740((longlong *)&local_res8);
    DAT_14011eab0 = (double)*plVar1 / DAT_1400e3b00;
    puVar2 = (undefined8 *)FUN_1400ac9a8(0x110);
    if (puVar2 == (undefined8 *)0x0) {
      DAT_14011e758 = (undefined8 *)0x0;
    }
    else {
      local_res10 = local_b8 + 4;
      local_98[0] = std::
                    _Func_impl_no_alloc<<lambda_7c74c271ce01f821b552f7e5510e3847>,void,bool,std::basic_string<char,std::char_traits<char>,std::allocator<char>_>_const&___ptr64>
                    ::vftable;
      local_60 = local_b8 + 4;
      local_res18 = local_58;
      local_58[0] = std::
                    _Func_impl_no_alloc<<lambda_e39411a1724ac3e5010279c193b1d088>,void,esp::Frame&&___ptr64>
                    ::vftable;
      local_20 = local_58;
      local_b8[0] = 0;
      local_b8[1] = 0;
      local_b8[2] = 0;
      local_b8[3] = 0;
      local_res8 = puVar2;
      sVar3 = strlen(&DAT_14011e600);
      FUN_140001920(local_b8,(undefined8 *)&DAT_14011e600,sVar3);
      DAT_14011e758 = FUN_140006d00(puVar2,local_b8,(longlong *)local_58,local_b8 + 4);
    }
  }
  return;
}

//==== 140012cf0 p4_baglantisini_kes size=437
// callers: 14002d650 140012b50 14001fef0 140029f40 14000b970 140012fb0

void p4_baglantisini_kes(void)

{
  longlong *plVar1;
  longlong *plVar2;
  byte bVar3;
  int iVar4;
  DWORD DVar5;
  undefined7 extraout_var;
  undefined8 *puVar6;
  longlong local_18;
  longlong lStack_10;
  
  plVar2 = DAT_14011e758;
  if (DAT_14011e758 != (longlong *)0x0) {
    LOCK();
    *(undefined1 *)(DAT_14011e758 + 0x1f) = 1;
    UNLOCK();
    iVar4 = FUN_1400abfb0((uint *)(plVar2 + 0x14));
    if (iVar4 != 0) {
LAB_140012e7e:
                    /* WARNING: Subroutine does not return */
      FUN_1400ac5dc(5);
    }
    if (*(int *)((longlong)plVar2 + 0xec) == 0x7fffffff) {
      *(undefined4 *)((longlong)plVar2 + 0xec) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      FUN_1400ac5dc(6);
    }
    if (plVar2[0x1e] != 0xffffffffffffffff) {
      shutdown(plVar2[0x1e],2);
    }
    FUN_1400abfb8((longlong)(plVar2 + 0x14));
    if ((int)plVar2[0x21] != 0) {
      DVar5 = GetCurrentThreadId();
      if (*(DWORD *)(plVar2 + 0x21) == DVar5) goto LAB_140012e7e;
      local_18 = plVar2[0x20];
      lStack_10 = plVar2[0x21];
      bVar3 = FUN_1400abf48(&local_18,(DWORD *)0x0);
      if ((int)CONCAT71(extraout_var,bVar3) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_1400ac5dc(2);
      }
      plVar2[0x20] = 0;
      plVar2[0x21] = 0;
      if ((int)plVar2[0x21] != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_1400bdc68();
      }
    }
    plVar1 = (longlong *)plVar2[0x13];
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != plVar2 + 0xc);
      plVar2[0x13] = 0;
    }
    plVar1 = (longlong *)plVar2[0xb];
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != plVar2 + 4);
      plVar2[0xb] = 0;
    }
    FUN_14000b300(plVar2);
    FUN_1400ac9e4();
    DAT_14011e758 = (longlong *)0x0;
  }
  DAT_14011e760 = 0;
  FUN_140001620(&DAT_14011e768,&DAT_1400e0730,0xe);
  DAT_14011e6e8 = 0;
  puVar6 = &DAT_14011e6d8;
  if (0xf < DAT_14011e6f0) {
    puVar6 = DAT_14011e6d8;
  }
  *(undefined1 *)puVar6 = 0;
  DAT_14011e958 = 0;
  DAT_14011e8f0 = 0;
  DAT_14011e8a8 = 0;
  DAT_14011e864 = 0;
  return;
}

//==== 140012eb0 p4_ara size=243
// callers: 14002d650 14002d650 14002d650 14001fef0 140029f40

void p4_ara(char param_1)

{
  longlong lVar1;
  byte bVar2;
  undefined8 uVar3;
  HANDLE pvVar4;
  undefined7 extraout_var;
  longlong lVar5;
  DWORD local_20 [2];
  HANDLE local_18 [2];
  
  lVar1 = DAT_14011ea60;
  if (DAT_14011ea50 == '\0') {
    DAT_14011ea50 = '\x01';
    DAT_14011eac0 = param_1;
    if (param_1 == '\0') {
      lVar5 = DAT_14011ea58;
      if (DAT_14011ea58 != DAT_14011ea60) {
        do {
          FUN_14000b300((longlong *)(lVar5 + 0x58));
          lVar5 = lVar5 + 0x80;
        } while (lVar5 != lVar1);
        DAT_14011ea60 = DAT_14011ea58;
      }
      DAT_14011eaa4 = 0xffffffff;
    }
    uVar3 = FUN_1400ac9a8(1);
    pvVar4 = FUN_1400be578((LPSECURITY_ATTRIBUTES)0x0,0,(LPCWSTR)FUN_140003080,uVar3,0,local_20);
    if (pvVar4 == (HANDLE)0x0) {
      local_20[0] = 0;
                    /* WARNING: Subroutine does not return */
      FUN_1400ac5dc(6);
    }
    if ((local_20[0] == 0) ||
       (local_18[0] = pvVar4, bVar2 = FUN_1400abf24(local_18),
       (int)CONCAT71(extraout_var,bVar2) != 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_1400ac5dc(1);
    }
  }
  return;
}

//==== 14000f0a0 udp_p4_arama size=3810
// callers: 140008860

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 udp_p4_arama(undefined8 *param_1,int param_2,longlong *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  undefined8 ****ppppuVar3;
  undefined8 *puVar4;
  code *pcVar5;
  bool bVar6;
  double dVar7;
  u_short uVar8;
  u_long uVar9;
  int iVar10;
  SOCKET SVar11;
  size_t sVar12;
  undefined1 (**ppauVar13) [32];
  undefined1 (*pauVar14) [32];
  longlong *plVar15;
  ulonglong uVar16;
  uint uVar17;
  uint uVar18;
  u_long *puVar19;
  char cVar20;
  sockaddr *psVar21;
  longlong lVar22;
  undefined8 *****pppppuVar23;
  ulonglong uVar24;
  undefined8 *puVar25;
  SOCKET *pSVar26;
  undefined1 *puVar27;
  undefined1 *puVar28;
  undefined1 *puVar29;
  undefined1 *puVar30;
  int iVar31;
  SOCKET *pSVar32;
  longlong lVar33;
  SOCKET *pSVar34;
  u_long uVar35;
  u_long *puVar36;
  char *_Str;
  double unaff_XMM6_Qa;
  undefined4 unaff_XMM7_Da;
  undefined4 unaff_XMM7_Db;
  undefined8 uStackY_8c0;
  undefined1 auStackY_8b8 [8];
  undefined1 auStackY_8b0 [24];
  byte local_878;
  uint local_870 [2];
  longlong local_868;
  SOCKET *pSStack_860;
  longlong local_858 [2];
  undefined8 local_848;
  char *local_840;
  longlong local_838;
  undefined8 uStack_830;
  u_long *local_828;
  u_long *local_820;
  u_long *local_818;
  undefined1 (*local_808) [32];
  undefined8 *local_800;
  undefined1 (*local_7f8) [32];
  uint uStack_7f0;
  uint uStack_7ec;
  int iStack_7e8;
  undefined4 uStack_7e4;
  undefined4 uStack_7e0;
  uint uStack_7dc;
  uint local_7d8;
  undefined8 local_7d4;
  undefined8 local_7cc;
  undefined1 (*local_7c0) [32];
  sockaddr *psStack_7b8;
  sockaddr *local_7b0;
  sockaddr *psStack_7a8;
  sockaddr local_7a0;
  ulonglong local_790;
  ulonglong local_788;
  undefined8 local_778;
  undefined8 uStack_770;
  undefined8 local_768;
  undefined8 uStack_760;
  undefined1 local_758;
  undefined1 uStack_757;
  undefined1 uStack_756;
  undefined1 uStack_755;
  undefined4 uStack_754;
  int iStack_750;
  short sStack_74c;
  undefined1 uStack_74a;
  undefined1 uStack_749;
  undefined2 local_748;
  undefined8 uStack_746;
  undefined6 uStack_73e;
  undefined2 uStack_738;
  undefined8 uStack_736;
  undefined8 local_728;
  undefined8 *****local_720;
  undefined8 uStack_718;
  u_long *local_710;
  ulonglong local_708;
  char local_700;
  longlong local_6f8;
  undefined8 uStack_6f0;
  undefined8 local_6e8;
  ulonglong local_6e0;
  undefined **local_6d8 [7];
  undefined ***local_6a0;
  fd_set local_698;
  sockaddr local_488 [2];
  byte local_468 [1024];
  ulonglong local_68;
  
  local_68 = DAT_140117c80 ^ (ulonglong)auStackY_8b8;
  local_870[1] = param_2;
  local_848 = param_3;
  local_840 = (char *)param_1;
  local_800 = param_1;
  FUN_14002d0d0();
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_14000b460((longlong *)&local_820);
  local_868 = 0;
  pSStack_860 = (SOCKET *)0x0;
  local_858[0] = 0;
  local_6d8[0] = std::
                 _Func_impl_no_alloc<<lambda_83ce841a40fab41f0c3a4ab43818e719>,void,lp::Writer&___ptr64>
                 ::vftable;
  local_6a0 = local_6d8;
  paket_olustur(&local_838,0xa0,(longlong)local_6d8);
  if (local_6a0 != (undefined ***)0x0) {
    (*(code *)(*local_6a0)[4])();
    local_6a0 = (undefined ***)0x0;
  }
  puVar19 = local_818;
  puVar27 = auStackY_8b8;
  puVar28 = auStackY_8b8;
  puVar29 = auStackY_8b8;
  for (puVar36 = local_820; puVar36 != puVar19; puVar36 = puVar36 + 10) {
    SVar11 = socket(2,2,0x11);
    if (SVar11 == 0xffffffffffffffff) {
LAB_14000f21d:
      SVar11 = 0xffffffffffffffff;
    }
    else {
      local_870[0] = 1;
      setsockopt(SVar11,0xffff,0x20,(char *)local_870,4);
      local_7a0.sa_data[6] = '\0';
      local_7a0.sa_data[7] = '\0';
      local_7a0.sa_data[8] = '\0';
      local_7a0.sa_data[9] = '\0';
      local_7a0.sa_data[10] = '\0';
      local_7a0.sa_data[0xb] = '\0';
      local_7a0.sa_data[0xc] = '\0';
      local_7a0.sa_data[0xd] = '\0';
      local_7a0.sa_family = 2;
      uVar9 = htonl(*puVar36);
      local_7a0._0_8_ = CONCAT44(uVar9,local_7a0._0_4_) & 0xffffffff0000ffff;
      iVar10 = bind(SVar11,&local_7a0,0x10);
      if (iVar10 != 0) {
        closesocket(SVar11);
        goto LAB_14000f21d;
      }
    }
    local_858[1] = SVar11;
    if (pSStack_860 == (SOCKET *)local_858[0]) {
      FUN_140002220(&local_868,pSStack_860,local_858 + 1);
    }
    else {
      *pSStack_860 = SVar11;
      pSStack_860 = pSStack_860 + 1;
    }
    lVar33 = local_858[1];
    if (local_858[1] != 0xffffffffffffffff) {
      local_488[0].sa_data[6] = '\0';
      local_488[0].sa_data[7] = '\0';
      local_488[0].sa_data[8] = '\0';
      local_488[0].sa_data[9] = '\0';
      local_488[0].sa_data[10] = '\0';
      local_488[0].sa_data[0xb] = '\0';
      local_488[0].sa_data[0xc] = '\0';
      local_488[0].sa_data[0xd] = '\0';
      local_488[0].sa_family = 2;
      local_488[0].sa_data[0] = '\0';
      local_488[0].sa_data[1] = '\0';
      local_488[0].sa_data[2] = '\0';
      local_488[0].sa_data[3] = '\0';
      local_488[0].sa_data[4] = '\0';
      local_488[0].sa_data[5] = '\0';
      uVar8 = htons(0x15e1);
      local_488[0].sa_data[0] = (char)uVar8;
      local_488[0].sa_data[1] = (char)(uVar8 >> 8);
      local_488[0].sa_data[2] = -1;
      local_488[0].sa_data[3] = -1;
      local_488[0].sa_data[4] = -1;
      local_488[0].sa_data[5] = -1;
      sendto(lVar33,(char *)local_838,(int)uStack_830 - (int)local_838,0,local_488,0x10);
      uVar17 = puVar36[1];
      if ((uVar17 != 0) && (uVar17 = uVar17 & *puVar36 | ~uVar17, uVar17 != 0xffffffff)) {
        uVar9 = htonl(uVar17);
        local_488[0].sa_data[2] = (char)uVar9;
        local_488[0].sa_data[3] = (char)(uVar9 >> 8);
        local_488[0].sa_data[4] = (char)(uVar9 >> 0x10);
        local_488[0].sa_data[5] = (char)(uVar9 >> 0x18);
        sendto(lVar33,(char *)local_838,(int)uStack_830 - (int)local_838,0,local_488,0x10);
      }
    }
  }
  if ((param_3 != (longlong *)0x0) &&
     (FUN_140001620(param_3,(undefined8 *)&DAT_1400e0237,0), local_820 != local_818)) {
    uVar24 = (ulonglong)local_878;
    puVar36 = local_820;
    do {
      FUN_14002ee20((undefined1 *)local_488,0x14,0x1400e00f0,(ulonglong)(*puVar36 >> 0x18));
      local_6f8 = 0;
      uStack_6f0 = 0;
      local_6e8 = 0;
      local_6e0 = 0;
      sVar12 = strlen((char *)local_488);
      FUN_140001920(&local_6f8,(undefined8 *)local_488,sVar12);
      _Str = ", ";
      if (local_848[2] == 0) {
        _Str = "";
      }
      sVar12 = strlen(_Str);
      if (0x7fffffffffffffff - *(ulonglong *)(puVar36 + 6) < sVar12) {
                    /* WARNING: Subroutine does not return */
        FUN_14000b400();
      }
      if (*(ulonglong *)(puVar36 + 8) < 0x10) {
        puVar19 = puVar36 + 2;
      }
      else {
        puVar19 = *(u_long **)(puVar36 + 2);
      }
      FUN_140005df0((ulonglong *)&local_7c0,(ulonglong)local_878,puVar36 + 2,(undefined8 *)_Str,
                    sVar12,puVar19,*(ulonglong *)(puVar36 + 6));
      psVar21 = local_7b0;
      if (psStack_7a8 == local_7b0) {
        ppauVar13 = (undefined1 (**) [32])
                    FUN_1400041a0((undefined8 *)&local_7c0,1,0,(undefined8 *)&DAT_1400e0238,1);
      }
      else {
        local_7b0 = (sockaddr *)((longlong)&local_7b0->sa_family + 1);
        pauVar14 = (undefined1 (*) [32])&local_7c0;
        if ((sockaddr *)0xf < psStack_7a8) {
          pauVar14 = local_7c0;
        }
        *(char *)((longlong)&psVar21->sa_family + (longlong)*pauVar14) = (char)DAT_1400e0238;
        *(undefined1 *)((longlong)*pauVar14 + (longlong)(psVar21->sa_data + -1)) = 0;
        ppauVar13 = &local_7c0;
      }
      local_7f8 = *ppauVar13;
      uStack_7f0 = (uint)ppauVar13[1];
      uStack_7ec = (uint)((ulonglong)ppauVar13[1] >> 0x20);
      iStack_7e8 = (int)ppauVar13[2];
      uStack_7e4 = (undefined4)((ulonglong)ppauVar13[2] >> 0x20);
      uStack_7e0 = SUB84(ppauVar13[3],0);
      uStack_7dc = (uint)((ulonglong)ppauVar13[3] >> 0x20);
      ppauVar13[2] = (undefined1 (*) [32])0x0;
      ppauVar13[3] = (undefined1 (*) [32])0xf;
      *(undefined1 *)ppauVar13 = 0;
      FUN_140005c10((undefined8 *)&local_7a0,uVar24,&local_7f8,&local_6f8);
      psVar21 = &local_7a0;
      if (0xf < local_788) {
        psVar21 = (sockaddr *)local_7a0._0_8_;
      }
      FUN_140001590(local_848,(undefined8 *)psVar21,local_790);
      puVar19 = local_818;
      if (0xf < local_788) {
        if ((local_788 + 1 < 0x1000) ||
           ((ulonglong)
            (local_7a0._0_8_ +
            (-8 - *(longlong *)(((sockaddr *)(local_7a0._0_8_ + -0x10))->sa_data + 6))) < 0x20)) {
          FUN_1400ac9e4();
          goto LAB_14000f553;
        }
        pcVar5 = (code *)swi(0x29);
        (*pcVar5)(5);
        puVar27 = auStackY_8b0;
LAB_14000f8dd:
        pcVar5 = (code *)swi(0x29);
        (*pcVar5)(5);
        puVar28 = puVar27 + 8;
LAB_14000f8e4:
        pcVar5 = (code *)swi(0x29);
        (*pcVar5)(5);
        puVar29 = puVar28 + 8;
        goto LAB_14000f8eb;
      }
LAB_14000f553:
      if (0xf < CONCAT44(uStack_7dc,uStack_7e0)) {
        if ((0xfff < CONCAT44(uStack_7dc,uStack_7e0) + 1) &&
           (0x1f < (ulonglong)((longlong)local_7f8 + (-8 - *(longlong *)(local_7f8[-1] + 0x18)))))
        goto LAB_14000f8dd;
        FUN_1400ac9e4();
      }
      if ((sockaddr *)0xf < psStack_7a8) {
        if (((undefined1 *)0xfff < (undefined1 *)((longlong)&psStack_7a8->sa_family + 1)) &&
           (0x1f < (ulonglong)
                   ((longlong)local_7c0 + (-8 - *(longlong *)((longlong)local_7c0[-1] + 0x18)))))
        goto LAB_14000f8e4;
        FUN_1400ac9e4();
      }
      local_7b0 = (sockaddr *)0x0;
      psStack_7a8 = (sockaddr *)0xf;
      local_7c0 = (undefined1 (*) [32])((ulonglong)local_7c0 & 0xffffffffffffff00);
      if (0xf < local_6e0) {
        if ((0xfff < local_6e0 + 1) && (0x1f < (local_6f8 - *(longlong *)(local_6f8 + -8)) - 8U))
        goto LAB_14000fe7e;
        FUN_1400ac9e4();
      }
      puVar36 = puVar36 + 10;
    } while (puVar36 != local_818);
  }
  pauVar14 = (undefined1 (*) [32])FUN_1400ac9a8(0x400);
  psVar21 = (sockaddr *)(pauVar14 + 0x20);
  local_808 = pauVar14;
  local_7c0 = pauVar14;
  local_7b0 = psVar21;
  local_7a0._0_8_ = psVar21;
  FUN_1400da110(pauVar14,0,0x400);
  psStack_7b8 = psVar21;
  plVar15 = FUN_140016740((longlong *)local_488);
  dVar7 = DAT_1400e3b00;
  unaff_XMM7_Da = SUB84(DAT_1400e3b00,0);
  unaff_XMM7_Db = (undefined4)((ulonglong)DAT_1400e3b00 >> 0x20);
  unaff_XMM6_Qa = (double)(int)local_870[1] / DAT_1400e3ab0 + (double)*plVar15 / DAT_1400e3b00;
  plVar15 = FUN_140016740((longlong *)local_488);
  puVar29 = auStackY_8b8;
  puVar30 = auStackY_8b8;
  if ((double)*plVar15 / dVar7 < unaff_XMM6_Qa) {
    do {
      uVar17 = 0;
      iVar10 = 0;
      local_698.fd_count = 0;
      pSVar32 = *(SOCKET **)(puVar29 + 0x58);
      pSVar26 = *(SOCKET **)(puVar29 + 0x50);
      pSVar34 = pSVar26;
      if (pSVar26 == pSVar32) goto LAB_14000fe4f;
      do {
        SVar11 = *pSVar34;
        if (SVar11 != 0xffffffffffffffff) {
          uVar24 = 0;
          if (uVar17 != 0) {
            do {
              if (local_698.fd_array[uVar24] == SVar11) break;
              uVar18 = (int)uVar24 + 1;
              uVar24 = (ulonglong)uVar18;
            } while (uVar18 < uVar17);
          }
          if (((uint)uVar24 == uVar17) && (uVar17 < 0x40)) {
            local_698.fd_array[uVar24] = SVar11;
            uVar17 = local_698.fd_count + 1;
            local_698.fd_count = uVar17;
          }
          iVar10 = iVar10 + 1;
        }
        pSVar34 = pSVar34 + 1;
      } while (pSVar34 != pSVar32);
      if (iVar10 == 0) goto LAB_14000fe2d;
      *(undefined4 *)(puVar29 + 0x70) = 0;
      *(undefined4 *)(puVar29 + 0x74) = 100000;
      *(undefined1 **)(puVar29 + 0x20) = puVar29 + 0x70;
      *(undefined8 *)(puVar29 + -8) = 0x14000f766;
      iVar10 = select(0,&local_698,(fd_set *)0x0,(fd_set *)0x0,*(timeval **)(puVar29 + 0x20));
      if (0 < iVar10) {
        uVar24 = 0;
        *(undefined8 *)(puVar29 + 0x68) = 0;
        lVar33 = *(longlong *)(puVar29 + 0x58);
        lVar22 = *(longlong *)(puVar29 + 0x50);
        if (lVar33 - lVar22 >> 3 != 0) {
          do {
            SVar11 = *(SOCKET *)(lVar22 + uVar24 * 8);
            if (SVar11 != 0xffffffffffffffff) {
              *(undefined8 *)(puVar29 + -8) = 0x14000f7ba;
              iVar10 = __WSAFDIsSet(SVar11,&local_698);
              if (iVar10 != 0) {
                *(undefined8 *)(puVar29 + 0x28) = 0;
                *(undefined8 *)(puVar29 + 0x20) = 0;
                SVar11 = *(SOCKET *)(*(longlong *)(puVar29 + 0x50) + uVar24 * 8);
                *(undefined8 *)(puVar29 + -8) = 0x14000f7eb;
                iVar10 = recvfrom(SVar11,(char *)local_468,0x400,0,*(sockaddr **)(puVar29 + 0x20),
                                  *(int **)(puVar29 + 0x28));
                *(int *)(puVar29 + 0x4c) = iVar10;
                if (0 < iVar10) {
                  uStack_7f0 = (int)psVar21 - (int)pauVar14;
                  puVar36 = (u_long *)0x0;
                  uStack_7ec = 0;
                  iStack_7e8 = 0;
                  iVar10 = 0;
                  uVar24 = 0;
                  uStack_7dc = 0;
                  local_7cc = 0;
                  local_7d4 = 0;
                  uVar16 = 0;
                  *(undefined4 *)(puVar29 + 0x48) = 0;
                  local_7f8 = pauVar14;
                  do {
                    bVar1 = local_468[uVar16];
                    iVar31 = (int)puVar36;
                    if (iVar31 == 0) {
                      if (bVar1 == 0x4c) {
                        puVar36 = (u_long *)0x1;
                        uStack_7ec = 1;
                      }
                      else {
LAB_14000fdb2:
                        local_7cc = CONCAT44(local_7cc._4_4_ + 1,(int)local_7cc);
                      }
                    }
                    else if (iVar31 == 1) {
                      if (bVar1 == 0x50) {
                        puVar36 = (u_long *)0x2;
                        uStack_7ec = 2;
                        iStack_7e8 = 0;
                        iVar10 = 0;
                      }
                      else {
                        if (bVar1 == 0x4c) goto LAB_14000fdb2;
                        puVar36 = (u_long *)0x0;
                        uStack_7ec = 0;
                        local_7cc = CONCAT44(local_7cc._4_4_ + 2,(int)local_7cc);
                      }
                    }
                    else if (iVar31 == 2) {
                      *(byte *)((longlong)&uStack_7e4 + (longlong)iVar10) = bVar1;
                      if (iStack_7e8 + 1 < 5) {
LAB_14000fd72:
                        iVar10 = iStack_7e8 + 1;
                        uVar24 = (ulonglong)uStack_7dc;
                        puVar36 = (u_long *)(ulonglong)uStack_7ec;
                        iStack_7e8 = iVar10;
                      }
                      else {
                        uStack_7dc = CONCAT13((undefined1)uStack_7e0,uStack_7e4._1_3_);
                        uVar24 = (ulonglong)uStack_7dc;
                        if ((uStack_7f0 < uStack_7dc) || (0x5050 < uStack_7dc)) {
                          local_7cc = CONCAT44(local_7cc._4_4_,(int)local_7cc + 1);
                          puVar36 = (u_long *)0x0;
                          uStack_7ec = 0;
                          iStack_7e8 = 0;
                          iVar10 = 0;
                          uVar24 = 0;
                          uStack_7dc = 0;
                        }
                        else {
                          iVar10 = 0;
                          iStack_7e8 = 0;
                          uStack_7ec = 4 - (uStack_7dc != 0);
                          puVar36 = (u_long *)(ulonglong)uStack_7ec;
                        }
                      }
                    }
                    else if (iVar31 == 3) {
                      (*local_7f8)[iVar10] = bVar1;
                      iVar10 = iVar10 + 1;
                      iStack_7e8 = iVar10;
                      if (iVar10 == (int)uVar24) {
                        puVar36 = (u_long *)0x4;
                        uStack_7ec = 4;
                        iStack_7e8 = 0;
                        iVar10 = 0;
                      }
                    }
                    else {
                      *(byte *)((longlong)&local_7d8 + (longlong)iVar10) = bVar1;
                      if (iStack_7e8 + 1 < 4) goto LAB_14000fd72;
                      *(undefined8 *)(puVar29 + -8) = 0x14000f888;
                      iStack_7e8 = iStack_7e8 + 1;
                      uVar17 = crc32(0,(longlong)&uStack_7e4,5);
                      uVar24 = (ulonglong)uStack_7dc;
                      *(undefined8 *)(puVar29 + -8) = 0x14000f899;
                      uVar17 = crc32(uVar17,(longlong)local_7f8,uStack_7dc);
                      puVar36 = (u_long *)0x0;
                      uStack_7ec = 0;
                      iStack_7e8 = 0;
                      iVar10 = 0;
                      puVar19 = (u_long *)0x0;
                      if (uVar17 == local_7d8) {
LAB_14000f8eb:
                        pauVar14 = local_7f8;
                        iVar10 = 0;
                        local_7d4 = CONCAT44(local_7d4._4_4_,(int)local_7d4 + 1);
                        if ((char)uStack_7e4 == -0x5f) {
                          local_728 = 0;
                          uStack_718 = 0;
                          local_710 = puVar19;
                          local_708 = 0xf;
                          local_720 = (undefined8 *****)0x0;
                          iVar31 = (int)uVar24;
                          if (0 < iVar31) {
                            bVar1 = (*local_7f8)[0];
                            uVar17 = (uint)bVar1;
                            if (uVar17 < 0x20) {
                              uVar18 = (uint)bVar1;
                              puVar19 = (u_long *)(ulonglong)(uVar18 + 1);
                              if ((int)(uVar18 + 1) <= iVar31) {
                                *(undefined8 *)(puVar29 + -8) = 0x14000f962;
                                FUN_1400d9a60(&local_778,(undefined8 *)(*local_7f8 + 1),
                                              (longlong)(int)uVar17);
                                *(undefined1 *)((longlong)&local_778 + (longlong)(int)uVar17) = 0;
                                if ((int)(uVar18 + 5) <= iVar31) {
                                  uVar17 = (uint)bVar1;
                                  uVar2 = *(undefined4 *)(*pauVar14 + (longlong)(int)uVar17 + 1);
                                  local_758 = (undefined1)uVar2;
                                  uStack_757 = (undefined1)((uint)uVar2 >> 8);
                                  uStack_756 = (undefined1)((uint)uVar2 >> 0x10);
                                  uStack_755 = (undefined1)((uint)uVar2 >> 0x18);
                                  if (((int)(uVar18 + 9) <= iVar31) &&
                                     (uStack_754 = *(undefined4 *)
                                                    (*pauVar14 + (longlong)(int)uVar17 + 5),
                                     (int)(uVar18 + 0xf) <= iVar31)) {
                                    iStack_750 = *(int *)(*pauVar14 + (longlong)(int)uVar17 + 9);
                                    sStack_74c = *(short *)(*pauVar14 + (longlong)(int)uVar17 + 0xd)
                                    ;
                                    if (((int)(uVar18 + 0x10) <= iVar31) &&
                                       ((uStack_74a = (*pauVar14)[(longlong)(int)uVar17 + 0xf],
                                        (int)(uVar18 + 0x11) <= iVar31 &&
                                        (uStack_749 = (*pauVar14)[(longlong)(int)uVar17 + 0x10],
                                        (int)(uVar18 + 0x13) <= iVar31)))) {
                                      local_748 = CONCAT11((*pauVar14)[(longlong)(int)uVar17 + 0x12]
                                                           ,(*pauVar14)
                                                            [(longlong)(int)uVar17 + 0x11]);
                                      uVar18 = uVar18 + 0x14;
                                      if ((int)uVar18 <= iVar31) {
                                        bVar1 = (*pauVar14)[(ulonglong)bVar1 + 0x13];
                                        if ((bVar1 < 0x18) && ((int)(uVar18 + bVar1) <= iVar31)) {
                                          *(undefined8 *)(puVar29 + -8) = 0x14000fa46;
                                          FUN_1400d9a60(&uStack_746,
                                                        (undefined8 *)(*pauVar14 + uVar18),
                                                        (ulonglong)bVar1);
                                          *(undefined1 *)
                                           ((longlong)local_6d8 + ((ulonglong)(uint)bVar1 - 0x6e)) =
                                               0;
                                          if (uVar18 + bVar1 == iVar31) {
                                            lVar33 = *(longlong *)(puVar29 + 0x68);
                                            local_728 = CONCAT44(local_820[lVar33 * 10 + 1],
                                                                 local_820[lVar33 * 10]);
                                            pppppuVar23 = (undefined8 *****)
                                                          (local_820 + lVar33 * 10 + 2);
                                            uVar35 = local_820[lVar33 * 10 + 1];
                                            uVar9 = local_820[lVar33 * 10];
                                            if (&local_720 != (undefined8 ******)pppppuVar23) {
                                              ppppuVar3 = pppppuVar23[2];
                                              if ((undefined8 ****)0xf < pppppuVar23[3]) {
                                                pppppuVar23 = (undefined8 *****)*pppppuVar23;
                                              }
                                              *(undefined8 *)(puVar29 + -8) = 0x14000faa6;
                                              FUN_140001620((longlong *)&local_720,pppppuVar23,
                                                            (ulonglong)ppppuVar3);
                                              uVar35 = local_728._4_4_;
                                              uVar9 = (u_long)local_728;
                                            }
                                            uVar17 = CONCAT31(CONCAT21(CONCAT11(local_758,uStack_757
                                                                               ),uStack_756),
                                                              uStack_755);
                                            if ((uVar17 == 0) ||
                                               ((uVar17 & local_820[lVar33 * 10 + 1]) !=
                                                (local_820[lVar33 * 10] & local_820[lVar33 * 10 + 1]
                                                ))) {
                                              cVar20 = '\0';
                                            }
                                            else {
                                              cVar20 = '\x01';
                                            }
                                            local_700 = cVar20;
                                            bVar6 = false;
                                            puVar4 = (undefined8 *)
                                                     (*(longlong **)(puVar29 + 0x78))[1];
                                            puVar25 = (undefined8 *)**(longlong **)(puVar29 + 0x78);
                                            if (puVar25 == puVar4) {
LAB_14000fbff:
                                              plVar15 = *(longlong **)(puVar29 + 0x78);
                                              puVar4 = (undefined8 *)plVar15[1];
                                              if (puVar4 == (undefined8 *)plVar15[2]) {
                                                *(undefined8 *)(puVar29 + -8) = 0x14000fc6d;
                                                FUN_140001fe0(plVar15,puVar4);
                                              }
                                              else {
                                                *puVar4 = local_778;
                                                puVar4[1] = uStack_770;
                                                puVar4[2] = local_768;
                                                puVar4[3] = uStack_760;
                                                puVar4[4] = CONCAT44(uStack_754,
                                                                     CONCAT13(uStack_755,
                                                                              CONCAT12(uStack_756,
                                                                                       CONCAT11(
                                                  uStack_757,local_758))));
                                                puVar4[5] = CONCAT17(uStack_749,
                                                                     CONCAT16(uStack_74a,
                                                                              CONCAT24(sStack_74c,
                                                                                       iStack_750)))
                                                ;
                                                puVar4[6] = CONCAT62((undefined6)uStack_746,
                                                                     local_748);
                                                puVar4[7] = CONCAT62(uStack_73e,uStack_746._6_2_);
                                                *(ulonglong *)((longlong)puVar4 + 0x3a) =
                                                     CONCAT26(uStack_738,uStack_73e);
                                                *(undefined8 *)((longlong)puVar4 + 0x42) =
                                                     uStack_736;
                                                *(u_long *)(puVar4 + 10) = uVar9;
                                                *(u_long *)((longlong)puVar4 + 0x54) = uVar35;
                                                *(undefined8 *)(puVar29 + -8) = 0x14000fc4d;
                                                FUN_140005b00(puVar4 + 0xb,&local_720);
                                                *(char *)(puVar4 + 0xf) = local_700;
                                                plVar15[1] = plVar15[1] + 0x80;
                                              }
                                            }
                                            else {
                                              do {
                                                if ((((*(int *)(puVar25 + 5) == iStack_750) &&
                                                     (*(short *)((longlong)puVar25 + 0x2c) ==
                                                      sStack_74c)) &&
                                                    (CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)
                                                                                 (puVar25 + 4),
                                                                                *(undefined1 *)
                                                                                 ((longlong)puVar25
                                                                                 + 0x21)),
                                                                       *(undefined1 *)
                                                                        ((longlong)puVar25 + 0x22)),
                                                              *(undefined1 *)
                                                               ((longlong)puVar25 + 0x23)) == uVar17
                                                    )) && ((bVar6 = true, cVar20 != '\0' &&
                                                           (*(char *)(puVar25 + 0xf) == '\0')))) {
                                                  *puVar25 = local_778;
                                                  puVar25[1] = uStack_770;
                                                  puVar25[2] = local_768;
                                                  puVar25[3] = uStack_760;
                                                  puVar25[4] = CONCAT44(uStack_754,
                                                                        CONCAT13(uStack_755,
                                                                                 CONCAT12(uStack_756
                                                                                          ,CONCAT11(
                                                  uStack_757,local_758))));
                                                  puVar25[5] = CONCAT17(uStack_749,
                                                                        CONCAT16(uStack_74a,
                                                                                 CONCAT24(sStack_74c
                                                                                          ,
                                                  iStack_750)));
                                                  puVar25[6] = CONCAT62((undefined6)uStack_746,
                                                                        local_748);
                                                  puVar25[7] = CONCAT62(uStack_73e,uStack_746._6_2_)
                                                  ;
                                                  *(ulonglong *)((longlong)puVar25 + 0x3a) =
                                                       CONCAT26(uStack_738,uStack_73e);
                                                  *(undefined8 *)((longlong)puVar25 + 0x42) =
                                                       uStack_736;
                                                  *(u_long *)(puVar25 + 10) = uVar9;
                                                  *(u_long *)((longlong)puVar25 + 0x54) = uVar35;
                                                  if ((undefined8 ******)(puVar25 + 0xb) !=
                                                      &local_720) {
                                                    pppppuVar23 = &local_720;
                                                    if (0xf < local_708) {
                                                      pppppuVar23 = local_720;
                                                    }
                                                    *(undefined8 *)(puVar29 + -8) = 0x14000fbd5;
                                                    FUN_140001620(puVar25 + 0xb,pppppuVar23,
                                                                  (ulonglong)local_710);
                                                    uVar35 = local_728._4_4_;
                                                    cVar20 = local_700;
                                                    uVar9 = (u_long)local_728;
                                                  }
                                                  *(char *)(puVar25 + 0xf) = cVar20;
                                                }
                                                puVar25 = puVar25 + 0x10;
                                              } while (puVar25 != puVar4);
                                              if (!bVar6) goto LAB_14000fbff;
                                            }
                                            *(undefined8 *)(puVar29 + -8) = 0x14000fc7a;
                                            FUN_14000b300((longlong *)&local_720);
                                            goto LAB_14000fdb5;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                          if (0xf < local_708) {
                            if (local_708 + 1 < 0x1000) {
                              *(undefined8 *)(puVar29 + -8) = 0x14000fccf;
                              FUN_1400ac9e4();
                            }
                            else {
                              if (0x1f < (ulonglong)
                                         ((longlong)local_720 + (-8 - (longlong)local_720[-1]))) {
                                pcVar5 = (code *)swi(0x29);
                                (*pcVar5)(5);
                                puVar29 = puVar29 + 8;
                                goto LAB_14000fe7e;
                              }
                              *(undefined8 *)(puVar29 + -8) = 0x14000fcc2;
                              FUN_1400ac9e4();
                            }
                          }
                        }
                      }
                      else {
                        local_7d4 = CONCAT44(local_7d4._4_4_ + 1,(int)local_7d4);
                      }
                    }
LAB_14000fdb5:
                    uVar17 = *(int *)(puVar29 + 0x48) + 1;
                    uVar16 = (ulonglong)uVar17;
                    *(uint *)(puVar29 + 0x48) = uVar17;
                  } while ((int)uVar17 < *(int *)(puVar29 + 0x4c));
                  uVar24 = *(ulonglong *)(puVar29 + 0x68);
                  pauVar14 = local_808;
                  psVar21 = (sockaddr *)local_7a0._0_8_;
                }
              }
              lVar33 = *(longlong *)(puVar29 + 0x58);
              lVar22 = *(longlong *)(puVar29 + 0x50);
            }
            uVar24 = uVar24 + 1;
            *(ulonglong *)(puVar29 + 0x68) = uVar24;
          } while (uVar24 < (ulonglong)(lVar33 - lVar22 >> 3));
        }
      }
      *(undefined8 *)(puVar29 + -8) = 0x14000fe0d;
      plVar15 = FUN_140016740((longlong *)local_488);
      puVar30 = puVar29;
    } while ((double)*plVar15 / (double)CONCAT44(unaff_XMM7_Db,unaff_XMM7_Da) < unaff_XMM6_Qa);
  }
  pSVar32 = *(SOCKET **)(puVar30 + 0x58);
  pSVar26 = *(SOCKET **)(puVar30 + 0x50);
  puVar29 = puVar30;
LAB_14000fe2d:
  if (pSVar26 != pSVar32) {
    do {
      SVar11 = *pSVar26;
      if (SVar11 != 0xffffffffffffffff) {
        *(undefined8 *)(puVar29 + -8) = 0x14000fe41;
        closesocket(SVar11);
      }
      pSVar26 = pSVar26 + 1;
    } while (pSVar26 != pSVar32);
    pSVar26 = *(SOCKET **)(puVar29 + 0x50);
  }
LAB_14000fe4f:
  puVar19 = (u_long *)0x0;
  if (pauVar14 != (undefined1 (*) [32])0x0) {
    if ((0xfff < (ulonglong)((longlong)psVar21 - (longlong)pauVar14)) &&
       (0x1f < (ulonglong)((longlong)pauVar14 + (-8 - *(longlong *)(pauVar14[-1] + 0x18))))) {
LAB_14000fe7e:
      pcVar5 = (code *)swi(0x29);
      (*pcVar5)(5);
      puVar29 = puVar29 + 8;
    }
    *(undefined8 *)(puVar29 + -8) = 0x14000fe90;
    FUN_1400ac9e4();
    pSVar26 = *(SOCKET **)(puVar29 + 0x50);
  }
  if ((char *)local_838 != (char *)0x0) {
    if ((0xfff < (ulonglong)((longlong)local_828 - local_838)) &&
       ((char *)0x1f < (char *)(local_838 + (-8 - *(longlong *)(local_838 + -8))))) {
      pcVar5 = (code *)swi(0x29);
      (*pcVar5)(5);
      puVar29 = puVar29 + 8;
    }
    *(undefined8 *)(puVar29 + -8) = 0x14000fed4;
    FUN_1400ac9e4();
    local_838 = 0;
    uStack_830 = 0;
    local_828 = puVar19;
    pSVar26 = *(SOCKET **)(puVar29 + 0x50);
  }
  if (pSVar26 != (SOCKET *)0x0) {
    if ((0xfff < (ulonglong)((*(longlong *)(puVar29 + 0x60) - (longlong)pSVar26 >> 3) * 8)) &&
       (0x1f < (longlong)pSVar26 + (-8 - pSVar26[-1]))) {
      pcVar5 = (code *)swi(0x29);
      (*pcVar5)(5);
      puVar29 = puVar29 + 8;
    }
    *(undefined8 *)(puVar29 + -8) = 0x14000ff2d;
    FUN_1400ac9e4();
    *(undefined8 *)(puVar29 + 0x50) = 0;
    *(undefined8 *)(puVar29 + 0x58) = 0;
    *(u_long **)(puVar29 + 0x60) = puVar19;
  }
  *(undefined8 *)(puVar29 + -8) = 0x14000ff44;
  FUN_1400077d0((longlong *)&local_820);
  *(undefined8 *)(puVar29 + -8) = 0x14000ff58;
  return *(undefined8 *)(puVar29 + 0x78);
}

//==== 14001f8e0 udp_ip_ata size=716
// callers: 140022d00

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 udp_ip_ata(u_long *param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  u_short uVar2;
  u_long uVar3;
  SOCKET s;
  undefined8 uVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined8 local_res10;
  undefined1 auStackY_c8 [8];
  undefined1 auStackY_c0 [24];
  char *local_98;
  int local_90;
  longlong local_88;
  sockaddr local_80;
  undefined **local_68;
  undefined8 *local_60;
  undefined8 local_58;
  undefined ***local_30;
  ulonglong local_28;
  
  local_28 = DAT_140117c80 ^ (ulonglong)auStackY_c8;
  local_res10 = param_2;
  FUN_14002d0d0();
  s = udp_soket_ac(param_1);
  puVar6 = auStackY_c8;
  if (s == 0xffffffffffffffff) {
    uVar4 = 0xffffffffffffff00;
  }
  else {
    local_68 = std::
               _Func_impl_no_alloc<<lambda_b6db31a926d2222c0f5e7d572fb6528a>,void,lp::Writer&___ptr64>
               ::vftable;
    local_60 = &local_res10;
    local_30 = &local_68;
    local_58 = param_3;
    paket_olustur((longlong *)&local_98,0x8a,(longlong)&local_68);
    if (local_30 != (undefined ***)0x0) {
      (*(code *)(*local_30)[4])
                (local_30,CONCAT71((int7)((ulonglong)&local_68 >> 8),local_30 != &local_68));
    }
    local_80.sa_data[6] = '\0';
    local_80.sa_data[7] = '\0';
    local_80.sa_data[8] = '\0';
    local_80.sa_data[9] = '\0';
    local_80.sa_data[10] = '\0';
    local_80.sa_data[0xb] = '\0';
    local_80.sa_data[0xc] = '\0';
    local_80.sa_data[0xd] = '\0';
    local_80.sa_family = 2;
    uVar2 = htons(0x15e1);
    local_80.sa_data[0] = (char)uVar2;
    local_80.sa_data[1] = (char)(uVar2 >> 8);
    local_80.sa_data[2] = -1;
    local_80.sa_data[3] = -1;
    local_80.sa_data[4] = -1;
    local_80.sa_data[5] = -1;
    sendto(s,local_98,local_90 - (int)local_98,0,&local_80,0x10);
    uVar5 = param_1[1];
    if ((uVar5 != 0) && (uVar5 = *param_1 & uVar5 | ~uVar5, uVar5 != 0xffffffff)) {
      uVar3 = htonl(uVar5);
      local_80.sa_data[2] = (char)uVar3;
      local_80.sa_data[3] = (char)(uVar3 >> 8);
      local_80.sa_data[4] = (char)(uVar3 >> 0x10);
      local_80.sa_data[5] = (char)(uVar3 >> 0x18);
      sendto(s,local_98,local_90 - (int)local_98,0,&local_80,0x10);
    }
    Sleep(0x1e);
    local_80.sa_data[6] = '\0';
    local_80.sa_data[7] = '\0';
    local_80.sa_data[8] = '\0';
    local_80.sa_data[9] = '\0';
    local_80.sa_data[10] = '\0';
    local_80.sa_data[0xb] = '\0';
    local_80.sa_data[0xc] = '\0';
    local_80.sa_data[0xd] = '\0';
    local_80.sa_family = 2;
    local_80.sa_data[0] = '\0';
    local_80.sa_data[1] = '\0';
    local_80.sa_data[2] = '\0';
    local_80.sa_data[3] = '\0';
    local_80.sa_data[4] = '\0';
    local_80.sa_data[5] = '\0';
    uVar2 = htons(0x15e1);
    local_80.sa_data[0] = (char)uVar2;
    local_80.sa_data[1] = (char)(uVar2 >> 8);
    local_80.sa_data[2] = -1;
    local_80.sa_data[3] = -1;
    local_80.sa_data[4] = -1;
    local_80.sa_data[5] = -1;
    sendto(s,local_98,local_90 - (int)local_98,0,&local_80,0x10);
    uVar5 = param_1[1];
    if ((uVar5 != 0) && (uVar5 = *param_1 & uVar5 | ~uVar5, uVar5 != 0xffffffff)) {
      uVar3 = htonl(uVar5);
      local_80.sa_data[2] = (char)uVar3;
      local_80.sa_data[3] = (char)(uVar3 >> 8);
      local_80.sa_data[4] = (char)(uVar3 >> 0x10);
      local_80.sa_data[5] = (char)(uVar3 >> 0x18);
      sendto(s,local_98,local_90 - (int)local_98,0,&local_80,0x10);
    }
    Sleep(0x1e);
    local_80.sa_data[6] = '\0';
    local_80.sa_data[7] = '\0';
    local_80.sa_data[8] = '\0';
    local_80.sa_data[9] = '\0';
    local_80.sa_data[10] = '\0';
    local_80.sa_data[0xb] = '\0';
    local_80.sa_data[0xc] = '\0';
    local_80.sa_data[0xd] = '\0';
    local_80.sa_family = 2;
    local_80.sa_data[0] = '\0';
    local_80.sa_data[1] = '\0';
    local_80.sa_data[2] = '\0';
    local_80.sa_data[3] = '\0';
    local_80.sa_data[4] = '\0';
    local_80.sa_data[5] = '\0';
    uVar2 = htons(0x15e1);
    local_80.sa_data[0] = (char)uVar2;
    local_80.sa_data[1] = (char)(uVar2 >> 8);
    local_80.sa_data[2] = -1;
    local_80.sa_data[3] = -1;
    local_80.sa_data[4] = -1;
    local_80.sa_data[5] = -1;
    sendto(s,local_98,local_90 - (int)local_98,0,&local_80,0x10);
    uVar5 = param_1[1];
    if ((uVar5 != 0) && (uVar5 = *param_1 & uVar5 | ~uVar5, uVar5 != 0xffffffff)) {
      uVar3 = htonl(uVar5);
      local_80.sa_data[2] = (char)uVar3;
      local_80.sa_data[3] = (char)(uVar3 >> 8);
      local_80.sa_data[4] = (char)(uVar3 >> 0x10);
      local_80.sa_data[5] = (char)(uVar3 >> 0x18);
      sendto(s,local_98,local_90 - (int)local_98,0,&local_80,0x10);
    }
    Sleep(0x1e);
    closesocket(s);
    puVar6 = auStackY_c8;
    uVar4 = 0;
    if (local_98 != (char *)0x0) {
      puVar6 = auStackY_c8;
      if ((0xfff < (ulonglong)(local_88 - (longlong)local_98)) &&
         (puVar6 = auStackY_c8, (char *)0x1f < local_98 + (-8 - *(longlong *)(local_98 + -8)))) {
        pcVar1 = (code *)swi(0x29);
        (*pcVar1)(5);
        puVar6 = auStackY_c0;
      }
      *(undefined8 *)(puVar6 + -8) = 0x14001fb8b;
      uVar4 = FUN_1400ac9e4();
    }
    uVar4 = CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
  }
  *(undefined8 *)(puVar6 + -8) = 0x14001fb99;
  return uVar4;
}

//==== 1400214a0 udp_soket_ac size=211
// callers: 14001f8e0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

SOCKET udp_soket_ac(u_long *param_1)

{
  int iVar1;
  SOCKET s;
  undefined1 auStackY_58 [32];
  char local_28 [8];
  sockaddr local_20;
  ulonglong local_10;
  
  local_10 = DAT_140117c80 ^ (ulonglong)auStackY_58;
  s = socket(2,2,0x11);
  if (s != 0xffffffffffffffff) {
    local_28[0] = '\x01';
    local_28[1] = '\0';
    local_28[2] = '\0';
    local_28[3] = '\0';
    setsockopt(s,0xffff,0x20,local_28,4);
    local_20.sa_data[6] = '\0';
    local_20.sa_data[7] = '\0';
    local_20.sa_data[8] = '\0';
    local_20.sa_data[9] = '\0';
    local_20.sa_data[10] = '\0';
    local_20.sa_data[0xb] = '\0';
    local_20.sa_data[0xc] = '\0';
    local_20.sa_data[0xd] = '\0';
    local_20.sa_family = 2;
    local_20.sa_data._2_4_ = htonl(*param_1);
    local_20.sa_data[0] = '\0';
    local_20.sa_data[1] = '\0';
    iVar1 = bind(s,&local_20,0x10);
    if (iVar1 == 0) {
      return s;
    }
    closesocket(s);
  }
  return 0xffffffffffffffff;
}

//==== 140014d30 p4_ayar_paketi_gonder size=134
// callers: 1400246c0 140027700 140027700 140027700 140027700

void p4_ayar_paketi_gonder(undefined1 param_1,longlong param_2)

{
  code *pcVar1;
  ulonglong *puVar2;
  undefined1 *puVar3;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [24];
  longlong local_28 [2];
  longlong local_18;
  
  if ((DAT_14011e758 != 0) && (DAT_14011e760 != '\0')) {
    puVar2 = (ulonglong *)paket_olustur(local_28,param_1,param_2);
    p4_paket_gonder(DAT_14011e758,puVar2);
    puVar3 = auStack_48;
    if (local_28[0] != 0) {
      if (0xfff < (ulonglong)(local_18 - local_28[0])) {
        if ((local_28[0] - *(longlong *)(local_28[0] + -8)) - 8U < 0x20) {
          FUN_1400ac9e4();
          return;
        }
        pcVar1 = (code *)swi(0x29);
        (*pcVar1)(5);
        puVar3 = auStack_40;
      }
      *(undefined8 *)(puVar3 + -8) = 0x140014db1;
      FUN_1400ac9e4();
    }
  }
  return;
}

