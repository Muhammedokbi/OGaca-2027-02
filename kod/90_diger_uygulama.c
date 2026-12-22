// Adlandirilmamis diger fonksiyonlar
// Ghidra ile cozulmus, okuma amacli kod. Derlenmez.

//==== 140001000 FUN_140001000 size=32
// callers:

void FUN_140001000(void)

{
  FUN_1400062f0(&DAT_14011b860);
  atexit((_func_5014 *)&LAB_1400de010);
  return;
}

//==== 140001020 FUN_140001020 size=103
// callers: 140021580 140021580 140021580

longlong * FUN_140001020(longlong *param_1,longlong *param_2,undefined8 *param_3)

{
  ulonglong *puVar1;
  longlong lVar2;
  longlong *plVar3;
  
  puVar1 = param_3 + 2;
  if (0xf < (ulonglong)param_3[3]) {
    param_3 = (undefined8 *)*param_3;
  }
  plVar3 = FUN_140001590(param_2,param_3,*puVar1);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  lVar2 = plVar3[1];
  *param_1 = *plVar3;
  param_1[1] = lVar2;
  lVar2 = plVar3[3];
  param_1[2] = plVar3[2];
  param_1[3] = lVar2;
  plVar3[2] = 0;
  plVar3[3] = 0xf;
  *(undefined1 *)plVar3 = 0;
  return param_1;
}

//==== 140001090 FUN_140001090 size=298
// callers: 140027700 140027700 14000c420 14000c420 14002b620 14002b620 14002bf60 1400dc470 1400dc6d0 140019460 140019460

undefined8 * FUN_140001090(undefined8 *param_1,char *param_2,char *param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  size_t sVar3;
  char *pcVar4;
  ulonglong uVar5;
  
  sVar3 = strlen(param_2);
  lVar1 = *(longlong *)(param_3 + 0x10);
  if (*(ulonglong *)(param_3 + 0x18) - lVar1 < sVar3) {
    param_3 = (char *)FUN_1400046e0((undefined8 *)param_3,sVar3,0,0,(undefined8 *)param_2,sVar3);
  }
  else {
    *(size_t *)(param_3 + 0x10) = lVar1 + sVar3;
    if (*(ulonglong *)(param_3 + 0x18) < 0x10) {
      pcVar4 = param_3;
    }
    else {
      pcVar4 = *(char **)param_3;
    }
    if ((pcVar4 < param_2 + sVar3) && (param_2 <= pcVar4 + lVar1)) {
      if (param_2 < pcVar4) {
        uVar5 = (longlong)pcVar4 - (longlong)param_2;
      }
      else {
        uVar5 = 0;
      }
    }
    else {
      uVar5 = sVar3;
    }
    FUN_1400d9a60((undefined8 *)(pcVar4 + sVar3),(undefined8 *)pcVar4,lVar1 + 1);
    FUN_1400d9a60((undefined8 *)pcVar4,(undefined8 *)param_2,uVar5);
    FUN_1400d9a60((undefined8 *)(pcVar4 + uVar5),(undefined8 *)(param_2 + sVar3 + uVar5),
                  sVar3 - uVar5);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar2 = *(undefined8 *)(param_3 + 8);
  *param_1 = *(undefined8 *)param_3;
  param_1[1] = uVar2;
  uVar2 = *(undefined8 *)(param_3 + 0x18);
  param_1[2] = *(undefined8 *)(param_3 + 0x10);
  param_1[3] = uVar2;
  param_3[0x10] = '\0';
  param_3[0x11] = '\0';
  param_3[0x12] = '\0';
  param_3[0x13] = '\0';
  param_3[0x14] = '\0';
  param_3[0x15] = '\0';
  param_3[0x16] = '\0';
  param_3[0x17] = '\0';
  param_3[0x18] = '\x0f';
  param_3[0x19] = '\0';
  param_3[0x1a] = '\0';
  param_3[0x1b] = '\0';
  param_3[0x1c] = '\0';
  param_3[0x1d] = '\0';
  param_3[0x1e] = '\0';
  param_3[0x1f] = '\0';
  *param_3 = '\0';
  return param_1;
}

//==== 1400011c0 FUN_1400011c0 size=130
// callers: 140021580

ulonglong * FUN_1400011c0(ulonglong *param_1,char *param_2,undefined8 *param_3)

{
  size_t sVar1;
  undefined8 *puVar2;
  byte local_res18;
  
  sVar1 = strlen(param_2);
  if (0x7fffffffffffffff - param_3[2] < sVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_14000b400();
  }
  if ((ulonglong)param_3[3] < 0x10) {
    puVar2 = param_3;
  }
  else {
    puVar2 = (undefined8 *)*param_3;
  }
  FUN_140005df0(param_1,(ulonglong)local_res18,param_3,(undefined8 *)param_2,sVar1,puVar2,param_3[2]
               );
  return param_1;
}

//==== 140001250 FUN_140001250 size=205
// callers: 140015e80 14001f0e0 140020540 14002d170 14002d170 14002d170 14002d170 140011ee0

undefined8 * FUN_140001250(undefined8 *param_1,undefined8 *param_2,undefined1 (*param_3) [32])

{
  longlong lVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  
  uVar3 = FUN_1400c0f50(param_3);
  lVar1 = param_2[2];
  if ((ulonglong)(param_2[3] - lVar1) < uVar3) {
    param_2 = (undefined8 *)FUN_140004530(param_2,uVar3,0,(undefined8 *)param_3,uVar3);
  }
  else {
    param_2[2] = lVar1 + uVar3;
    if ((ulonglong)param_2[3] < 8) {
      puVar4 = param_2;
    }
    else {
      puVar4 = (undefined8 *)*param_2;
    }
    FUN_1400d9a60((undefined8 *)((longlong)puVar4 + lVar1 * 2),(undefined8 *)param_3,uVar3 * 2);
    *(undefined2 *)((longlong)puVar4 + (lVar1 + uVar3) * 2) = 0;
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar2 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar2;
  uVar2 = param_2[3];
  param_1[2] = param_2[2];
  param_1[3] = uVar2;
  param_2[2] = 0;
  param_2[3] = 7;
  *(undefined2 *)param_2 = 0;
  return param_1;
}

//==== 140001320 FUN_140001320 size=351
// callers: 140011ee0 140011ee0 140011ee0

ulonglong * FUN_140001320(ulonglong *param_1,undefined8 *param_2,undefined1 (*param_3) [32])

{
  ulonglong uVar1;
  longlong lVar2;
  code *pcVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined1 *puVar7;
  ulonglong *puVar8;
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [40];
  
  lVar2 = param_2[2];
  puVar8 = (ulonglong *)0x0;
  uVar4 = FUN_1400c0f50(param_3);
  puVar7 = auStack_58;
  if (0x7ffffffffffffffeU - lVar2 < uVar4) {
                    /* WARNING: Subroutine does not return */
    FUN_14000b400();
  }
  if (7 < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  uVar1 = lVar2 + uVar4;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if (uVar1 < 8) {
    uVar5 = 7;
    puVar8 = param_1;
    goto LAB_140001425;
  }
  uVar5 = uVar1 | 7;
  if (uVar5 < 0x7fffffffffffffff) {
    if (uVar5 < 10) {
      uVar5 = 10;
    }
    if (0x7fffffffffffffff < uVar5 + 1) goto LAB_140001475;
    uVar6 = (uVar5 + 1) * 2;
    if (uVar6 != 0) goto LAB_1400013d5;
  }
  else {
    uVar6 = 0xfffffffffffffffe;
    uVar5 = 0x7ffffffffffffffe;
LAB_1400013d5:
    if (0xfff < uVar6) {
      if (uVar6 + 0x27 <= uVar6) {
LAB_140001475:
                    /* WARNING: Subroutine does not return */
        FUN_14000aee0();
      }
      uVar6 = FUN_1400ac9a8(uVar6 + 0x27);
      puVar7 = auStack_58;
      if (uVar6 == 0) {
        pcVar3 = (code *)swi(0x29);
        uVar6 = (*pcVar3)(5);
        puVar7 = auStack_50;
      }
      puVar8 = (ulonglong *)(uVar6 + 0x27 & 0xffffffffffffffe0);
      puVar8[-1] = uVar6;
      *param_1 = (ulonglong)puVar8;
      goto LAB_140001425;
    }
    puVar8 = (ulonglong *)FUN_1400ac9a8(uVar6);
  }
  puVar7 = auStack_58;
  *param_1 = (ulonglong)puVar8;
LAB_140001425:
  param_1[3] = uVar5;
  param_1[2] = uVar1;
  *(undefined8 *)(puVar7 + -8) = 0x14000143f;
  FUN_1400d9a60(puVar8,param_2,lVar2 * 2);
  *(undefined8 *)(puVar7 + -8) = 0x14000144f;
  FUN_1400d9a60((undefined8 *)(lVar2 * 2 + (longlong)puVar8),(undefined8 *)param_3,uVar4 * 2);
  *(undefined2 *)((longlong)puVar8 + uVar1 * 2) = 0;
  return param_1;
}

//==== 140001490 FUN_140001490 size=100
// callers: 140003120 140003520 140003520 140003520 140003970 140003970 140003970 140003970 140003970 140003970 140003970 140003970 140003d60 140003d60

uint FUN_140001490(undefined8 *param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  uint uVar3;
  ulonglong _Size;
  
  uVar1 = param_2[2];
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  uVar2 = param_1[2];
  if (0xf < (ulonglong)param_1[3]) {
    param_1 = (undefined8 *)*param_1;
  }
  _Size = uVar2;
  if (uVar1 < uVar2) {
    _Size = uVar1;
  }
  uVar3 = memcmp(param_1,param_2,_Size);
  if (uVar3 == 0) {
    if (uVar2 < uVar1) {
      return 1;
    }
    uVar3 = 0;
  }
  return uVar3 >> 0x1f;
}

//==== 140001500 FUN_140001500 size=32
// callers: 140035960 140035960

void FUN_140001500(undefined8 *param_1)

{
  if (param_1 != (undefined8 *)0x0) {
    FUN_140067080(param_1);
    FUN_1400515a0((longlong)param_1);
  }
  return;
}

//==== 140001520 FUN_140001520 size=110
// callers: 14001bb60

ulonglong FUN_140001520(undefined8 param_1,ulonglong *param_2)

{
  code *pcVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  *param_2 = *param_2 + 1;
  uVar3 = *param_2;
  if (*param_2 == 0) {
    *param_2 = *param_2 - 1;
    return 0;
  }
  if (uVar3 < 0x1000) {
    uVar3 = FUN_1400ac9a8(uVar3);
    *param_2 = *param_2 - 1;
    return uVar3;
  }
  if (uVar3 + 0x27 <= uVar3) {
                    /* WARNING: Subroutine does not return */
    FUN_14000aee0();
  }
  lVar2 = FUN_1400ac9a8(uVar3 + 0x27);
  lVar4 = lVar2;
  if (lVar2 == 0) {
    lVar4 = 5;
    pcVar1 = (code *)swi(0x29);
    lVar2 = (*pcVar1)();
  }
  uVar3 = lVar2 + 0x27U & 0xffffffffffffffe0;
  *(longlong *)(uVar3 - 8) = lVar4;
  *param_2 = *param_2 - 1;
  return uVar3;
}

//==== 140001590 FUN_140001590 size=133
// callers: 14000b7b0 140021580 140021580 140021580 140021580 140021580 140001020 140014ac0 140025b20 14002b620 14002b620 14002bf60 14002bf60 14002bf60 14002bf60 140021340 1400ac524 1400ac524 14000f0a0 14001bb60 14001bb60 14001bb60 140019460 140019460

longlong * FUN_140001590(longlong *param_1,undefined8 *param_2,ulonglong param_3)

{
  longlong lVar1;
  longlong *plVar2;
  
  lVar1 = param_1[2];
  if ((ulonglong)(param_1[3] - lVar1) < param_3) {
    plVar2 = (longlong *)FUN_1400041a0(param_1,param_3,0,param_2,param_3);
    return plVar2;
  }
  param_1[2] = lVar1 + param_3;
  if ((ulonglong)param_1[3] < 0x10) {
    plVar2 = param_1;
  }
  else {
    plVar2 = (longlong *)*param_1;
  }
  FUN_1400d9a60((undefined8 *)(lVar1 + (longlong)plVar2),param_2,param_3);
  *(undefined1 *)(lVar1 + (longlong)plVar2 + param_3) = 0;
  return param_1;
}

//==== 140001620 FUN_140001620 size=353
// callers: 14002d650 14002d650 14002d650 14002d650 14000c0e0 140012cf0 140015660 140015660 140019460 140019460 14001fef0 14001fef0 14001fef0 140021580 14000c1a0 1400272e0 140027700 140027700 140029510 140029510 140029510 14000d010 14000d010 14000d010 14000d010

longlong * FUN_140001620(longlong *param_1,undefined8 *param_2,ulonglong param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  code *pcVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined1 *puVar6;
  longlong *plVar7;
  ulonglong uVar8;
  undefined8 *unaff_R14;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [24];
  
  uVar2 = param_1[3];
  if (param_3 <= uVar2) {
    if (uVar2 < 0x10) {
      plVar7 = param_1;
    }
    else {
      plVar7 = (longlong *)*param_1;
    }
    param_1[2] = param_3;
    FUN_1400d9a60(plVar7,param_2,param_3);
    *(undefined1 *)((longlong)plVar7 + param_3) = 0;
    return param_1;
  }
  uVar8 = 0x7fffffffffffffff;
  if (0x7fffffffffffffff < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_14000b400();
  }
  uVar5 = param_3 | 0xf;
  if ((uVar5 < 0x8000000000000000) && (uVar2 <= 0x7fffffffffffffff - (uVar2 >> 1))) {
    uVar1 = (uVar2 >> 1) + uVar2;
    uVar8 = uVar5;
    if (uVar5 < uVar1) {
      uVar8 = uVar1;
    }
    uVar1 = uVar8 + 1;
    if (uVar1 == 0) {
      unaff_R14 = (undefined8 *)0x0;
    }
    else {
      if (0xfff < uVar1) {
        uVar5 = uVar8 + 0x28;
        if (uVar5 <= uVar1) {
                    /* WARNING: Subroutine does not return */
          FUN_14000aee0();
        }
        goto LAB_1400016d9;
      }
      unaff_R14 = (undefined8 *)FUN_1400ac9a8(uVar1);
    }
LAB_1400016fc:
    param_1[2] = param_3;
    param_1[3] = uVar8;
    FUN_1400d9a60(unaff_R14,param_2,param_3);
    *(undefined1 *)((longlong)unaff_R14 + param_3) = 0;
    if (uVar2 < 0x10) goto LAB_140001756;
    puVar6 = auStack_38;
    if ((0xfff < uVar2 + 1) &&
       (puVar6 = auStack_38, 0x1f < (*param_1 - *(longlong *)(*param_1 + -8)) - 8U))
    goto LAB_140001744;
  }
  else {
    uVar5 = 0x8000000000000027;
LAB_1400016d9:
    lVar4 = FUN_1400ac9a8(uVar5);
    if (lVar4 != 0) {
      unaff_R14 = (undefined8 *)(lVar4 + 0x27U & 0xffffffffffffffe0);
      unaff_R14[-1] = lVar4;
      goto LAB_1400016fc;
    }
LAB_140001744:
    pcVar3 = (code *)swi(0x29);
    (*pcVar3)(5);
    puVar6 = auStack_30;
  }
  *(undefined8 *)(puVar6 + -8) = 0x140001756;
  FUN_1400ac9e4();
LAB_140001756:
  *param_1 = (longlong)unaff_R14;
  return param_1;
}

//==== 140001790 FUN_140001790 size=384
// callers: 140014e40

longlong * FUN_140001790(longlong *param_1,undefined8 *param_2,ulonglong param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  code *pcVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined1 *puVar7;
  undefined8 *unaff_RSI;
  longlong *plVar8;
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [24];
  
  uVar2 = param_1[3];
  if (param_3 <= uVar2) {
    if (uVar2 < 8) {
      plVar8 = param_1;
    }
    else {
      plVar8 = (longlong *)*param_1;
    }
    param_1[2] = param_3;
    FUN_1400d9a60(plVar8,param_2,param_3 * 2);
    *(undefined2 *)(param_3 * 2 + (longlong)plVar8) = 0;
    return param_1;
  }
  uVar6 = 0x7ffffffffffffffe;
  if (0x7ffffffffffffffe < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_14000b400();
  }
  uVar5 = param_3 | 7;
  if ((uVar5 < 0x7fffffffffffffff) && (uVar2 <= 0x7ffffffffffffffe - (uVar2 >> 1))) {
    uVar1 = (uVar2 >> 1) + uVar2;
    uVar6 = uVar5;
    if (uVar5 < uVar1) {
      uVar6 = uVar1;
    }
    if (0x7fffffffffffffff < uVar6 + 1) goto LAB_14000190c;
    uVar5 = (uVar6 + 1) * 2;
    if (uVar5 != 0) goto LAB_140001855;
    unaff_RSI = (undefined8 *)0x0;
LAB_14000188e:
    param_1[3] = uVar6;
    param_1[2] = param_3;
    FUN_1400d9a60(unaff_RSI,param_2,param_3 * 2);
    puVar7 = auStack_58;
    *(undefined2 *)(param_3 * 2 + (longlong)unaff_RSI) = 0;
    if (uVar2 < 8) goto LAB_1400018fb;
    if (0xfff < uVar2 * 2 + 2) {
      if ((*param_1 - *(longlong *)(*param_1 + -8)) - 8U < 0x20) {
        FUN_1400ac9e4();
        *param_1 = (longlong)unaff_RSI;
        return param_1;
      }
      goto LAB_1400018ec;
    }
  }
  else {
    uVar5 = 0xfffffffffffffffe;
LAB_140001855:
    if (uVar5 < 0x1000) {
      unaff_RSI = (undefined8 *)FUN_1400ac9a8(uVar5);
      goto LAB_14000188e;
    }
    if (uVar5 + 0x27 <= uVar5) {
LAB_14000190c:
                    /* WARNING: Subroutine does not return */
      FUN_14000aee0();
    }
    lVar4 = FUN_1400ac9a8(uVar5 + 0x27);
    if (lVar4 != 0) {
      unaff_RSI = (undefined8 *)(lVar4 + 0x27U & 0xffffffffffffffe0);
      unaff_RSI[-1] = lVar4;
      goto LAB_14000188e;
    }
LAB_1400018ec:
    pcVar3 = (code *)swi(0x29);
    (*pcVar3)(5);
    puVar7 = auStack_50;
  }
  *(undefined8 *)(puVar7 + -8) = 0x1400018fb;
  FUN_1400ac9e4();
LAB_1400018fb:
  *param_1 = (longlong)unaff_RSI;
  return param_1;
}

//==== 140001920 FUN_140001920 size=247
// callers: 14002d650 14000ff90 140012b50 140015260 1400205e0 140020910 140021580 140021580 1400175c0 1400175c0 1400175c0 140022d00 140022d00 140022d00 140022d00 140022d00 140022d00 140014ac0 1400246c0 1400246c0 1400246c0 1400246c0 140015310 140025b20 140025b20

void FUN_140001920(undefined8 *param_1,undefined8 *param_2,ulonglong param_3)

{
  ulonglong uVar1;
  code *pcVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined1 *puVar7;
  undefined8 uStack_50;
  undefined1 auStack_48 [40];
  
  puVar7 = auStack_48;
  if (0x7fffffffffffffff < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_14000b400();
  }
  if (param_3 < 0x10) {
    param_1[2] = param_3;
    param_1[3] = 0xf;
    FUN_1400d9a60(param_1,param_2,param_3);
    *(undefined1 *)(param_3 + (longlong)param_1) = 0;
    return;
  }
  uVar3 = param_3 | 0xf;
  if (uVar3 < 0x8000000000000000) goto LAB_14000199b;
  uVar4 = 0x8000000000000027;
  puVar7 = auStack_48;
  uVar3 = 0x7fffffffffffffff;
  do {
    *(undefined8 *)(puVar7 + -8) = 0x14000198f;
    lVar5 = FUN_1400ac9a8(uVar4);
    if (lVar5 != 0) {
      puVar6 = (undefined8 *)(lVar5 + 0x27U & 0xffffffffffffffe0);
      puVar6[-1] = lVar5;
LAB_1400019e1:
      *param_1 = puVar6;
      param_1[2] = param_3;
      param_1[3] = uVar3;
      *(undefined8 *)(puVar7 + -8) = 0x1400019fa;
      FUN_1400d9a60(puVar6,param_2,param_3);
      *(undefined1 *)((longlong)puVar6 + param_3) = 0;
      return;
    }
    pcVar2 = (code *)swi(0x29);
    uVar3 = (*pcVar2)(5);
    puVar7 = puVar7 + 8;
LAB_14000199b:
    if (uVar3 < 0x16) {
      uVar3 = 0x16;
    }
    uVar1 = uVar3 + 1;
    if (uVar1 == 0) {
      puVar6 = (undefined8 *)0x0;
      goto LAB_1400019e1;
    }
    if (uVar1 < 0x1000) {
      *(undefined8 *)(puVar7 + -8) = 0x1400019de;
      puVar6 = (undefined8 *)FUN_1400ac9a8(uVar1);
      goto LAB_1400019e1;
    }
    uVar4 = uVar3 + 0x28;
    if (uVar4 <= uVar1) {
                    /* WARNING: Subroutine does not return */
      *(undefined **)(puVar7 + -8) = &UNK_140001a18;
      FUN_14000aee0();
    }
  } while( true );
}

//==== 140001a20 FUN_140001a20 size=289
// callers: 14000be50 1400153c0 14000bb50 14000bb50 14000bb50 140017940 140017940 140017940 140009c30 14000d010 14002d170 14002d170 14002d170 1400316b0 1400313d0

void FUN_140001a20(undefined8 *param_1,undefined8 *param_2,ulonglong param_3)

{
  code *pcVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined1 *puVar5;
  undefined8 *puVar6;
  undefined8 uStack_40;
  undefined1 auStack_38 [32];
  
  puVar5 = auStack_38;
  if (0x7ffffffffffffffe < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_14000b400();
  }
  if (param_3 < 8) {
    param_1[2] = param_3;
    param_1[3] = 7;
    FUN_1400d9a60(param_1,param_2,param_3 * 2);
    *(undefined2 *)(param_3 * 2 + (longlong)param_1) = 0;
  }
  else {
    uVar2 = param_3 | 7;
    if (uVar2 < 0x7fffffffffffffff) goto LAB_140001abc;
    uVar4 = 0xfffffffffffffffe;
    puVar5 = auStack_38;
    uVar2 = 0x7ffffffffffffffe;
    do {
      if (uVar4 < 0x1000) {
        *(undefined8 *)(puVar5 + -8) = 0x140001afb;
        puVar6 = (undefined8 *)FUN_1400ac9a8(uVar4);
        goto LAB_140001afe;
      }
      if (uVar4 + 0x27 <= uVar4) {
LAB_140001b3d:
                    /* WARNING: Subroutine does not return */
        *(undefined **)(puVar5 + -8) = &UNK_140001b42;
        FUN_14000aee0();
      }
      *(undefined8 *)(puVar5 + -8) = 0x140001ab0;
      lVar3 = FUN_1400ac9a8(uVar4 + 0x27);
      if (lVar3 != 0) {
        puVar6 = (undefined8 *)(lVar3 + 0x27U & 0xffffffffffffffe0);
        puVar6[-1] = lVar3;
        goto LAB_140001afe;
      }
      pcVar1 = (code *)swi(0x29);
      uVar2 = (*pcVar1)(5);
      puVar5 = puVar5 + 8;
LAB_140001abc:
      if (uVar2 < 10) {
        uVar2 = 10;
      }
      if (0x7fffffffffffffff < uVar2 + 1) goto LAB_140001b3d;
      uVar4 = (uVar2 + 1) * 2;
    } while (uVar4 != 0);
    puVar6 = (undefined8 *)0x0;
LAB_140001afe:
    param_1[2] = param_3;
    *param_1 = puVar6;
    param_1[3] = uVar2;
    *(undefined8 *)(puVar5 + -8) = 0x140001b1a;
    FUN_1400d9a60(puVar6,param_2,param_3 * 2);
    *(undefined2 *)(param_3 * 2 + (longlong)puVar6) = 0;
  }
  return;
}

//==== 140001b50 FUN_140001b50 size=226
// callers: 1400ac208

void FUN_140001b50(undefined8 *param_1,undefined8 *param_2,ulonglong param_3)

{
  ulonglong uVar1;
  code *pcVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined1 *puVar8;
  undefined8 uStack_50;
  undefined1 auStack_48 [40];
  
  puVar8 = auStack_48;
  if (0x7fffffffffffffff < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_14000b400();
  }
  if (param_3 < 0x10) {
    param_1[2] = param_3;
    param_1[3] = 0xf;
    uVar3 = param_2[1];
    *param_1 = *param_2;
    param_1[1] = uVar3;
    return;
  }
  uVar4 = param_3 | 0xf;
  if (uVar4 < 0x8000000000000000) goto LAB_140001bc3;
  uVar5 = 0x8000000000000027;
  uVar4 = 0x7fffffffffffffff;
  puVar8 = auStack_48;
  do {
    *(undefined8 *)(puVar8 + -8) = 0x140001bb4;
    lVar6 = FUN_1400ac9a8(uVar5);
    if (lVar6 != 0) {
      puVar7 = (undefined8 *)(lVar6 + 0x27U & 0xffffffffffffffe0);
      puVar7[-1] = lVar6;
LAB_140001c06:
      *param_1 = puVar7;
      param_1[2] = param_3;
      param_1[3] = uVar4;
      FUN_1400d9a60(puVar7,param_2,param_3 + 1);
      return;
    }
    pcVar2 = (code *)swi(0x29);
    uVar4 = (*pcVar2)(5);
    puVar8 = puVar8 + 8;
LAB_140001bc3:
    if (uVar4 < 0x16) {
      uVar4 = 0x16;
    }
    uVar1 = uVar4 + 1;
    if (uVar1 == 0) {
      puVar7 = (undefined8 *)0x0;
      goto LAB_140001c06;
    }
    if (uVar1 < 0x1000) {
      *(undefined8 *)(puVar8 + -8) = 0x140001c06;
      puVar7 = (undefined8 *)FUN_1400ac9a8(uVar1);
      goto LAB_140001c06;
    }
    uVar5 = uVar4 + 0x28;
    if (uVar5 <= uVar1) {
                    /* WARNING: Subroutine does not return */
      *(undefined **)(puVar8 + -8) = &UNK_140001c33;
      FUN_14000aee0();
    }
  } while( true );
}

//==== 140001c40 FUN_140001c40 size=327
// callers: 14002b520

void FUN_140001c40(undefined8 *param_1,undefined2 param_2,ulonglong param_3)

{
  code *pcVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined1 *puVar5;
  undefined8 *puVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  undefined8 uStack_50;
  undefined1 auStack_48 [40];
  
  puVar5 = auStack_48;
  if (0x7ffffffffffffffe < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_14000b400();
  }
  if (param_3 < 8) {
    param_1[2] = param_3;
    param_1[3] = 7;
    if (param_3 != 0) {
      puVar6 = param_1;
      for (uVar3 = param_3 & 0x7fffffffffffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined2 *)puVar6 = param_2;
        puVar6 = (undefined8 *)((longlong)puVar6 + 2);
      }
    }
    *(undefined2 *)(param_3 * 2 + (longlong)param_1) = 0;
    return;
  }
  uVar3 = param_3 | 7;
  if (uVar3 < 0x7fffffffffffffff) goto LAB_140001cee;
  uVar4 = 0xfffffffffffffffe;
  puVar5 = auStack_48;
  uVar3 = 0x7ffffffffffffffe;
  do {
    if (uVar4 < 0x1000) {
      *(undefined8 *)(puVar5 + -8) = 0x140001d36;
      puVar8 = (undefined2 *)FUN_1400ac9a8(uVar4);
      goto LAB_140001d3f;
    }
    if (uVar4 + 0x27 <= uVar4) {
LAB_140001d83:
                    /* WARNING: Subroutine does not return */
      *(undefined **)(puVar5 + -8) = &UNK_140001d88;
      FUN_14000aee0();
    }
    *(undefined8 *)(puVar5 + -8) = 0x140001ce2;
    lVar2 = FUN_1400ac9a8(uVar4 + 0x27);
    if (lVar2 != 0) {
      puVar8 = (undefined2 *)(lVar2 + 0x27U & 0xffffffffffffffe0);
      *(longlong *)(puVar8 + -4) = lVar2;
      goto LAB_140001d3f;
    }
    pcVar1 = (code *)swi(0x29);
    uVar3 = (*pcVar1)(5);
    puVar5 = puVar5 + 8;
LAB_140001cee:
    if (uVar3 < 10) {
      uVar3 = 10;
    }
    if (0x7fffffffffffffff < uVar3 + 1) goto LAB_140001d83;
    uVar4 = (uVar3 + 1) * 2;
    if (uVar4 == 0) {
      puVar8 = (undefined2 *)0x0;
LAB_140001d3f:
      *param_1 = puVar8;
      param_1[2] = param_3;
      param_1[3] = uVar3;
      puVar7 = puVar8;
      for (uVar3 = param_3; uVar4 = param_3, uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar7 = param_2;
        puVar7 = puVar7 + 1;
      }
      do {
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
      puVar8[param_3] = 0;
      return;
    }
  } while( true );
}

//==== 140001d90 FUN_140001d90 size=588
// callers: 14000b460

undefined4 * FUN_140001d90(longlong *param_1,undefined4 *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined4 *puVar4;
  longlong lVar5;
  code *pcVar6;
  undefined4 *puVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined1 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined8 uStack_a0;
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [80];
  
  puVar10 = auStack_98;
  lVar3 = *param_1;
  lVar9 = (param_1[1] - lVar3) / 0x28;
  if (lVar9 == 0x666666666666666) {
                    /* WARNING: Subroutine does not return */
    FUN_14000b420();
  }
  uVar2 = (param_1[2] - lVar3) / 0x28;
  if (uVar2 <= 0x666666666666666 - (uVar2 >> 1)) {
    uVar1 = lVar9 + 1;
    uVar2 = uVar2 + (uVar2 >> 1);
    uVar8 = uVar1;
    if (uVar1 <= uVar2) {
      uVar8 = uVar2;
    }
    if (uVar8 < 0x666666666666667) {
      uVar2 = uVar8 * 0x28;
      if (uVar2 == 0) {
        puVar12 = (undefined4 *)0x0;
      }
      else if (uVar2 < 0x1000) {
        puVar12 = (undefined4 *)FUN_1400ac9a8(uVar2);
        puVar10 = auStack_98;
      }
      else {
        if (uVar2 + 0x27 <= uVar2) goto LAB_140001fd8;
        lVar9 = FUN_1400ac9a8(uVar2 + 0x27);
        puVar10 = auStack_98;
        if (lVar9 == 0) {
          pcVar6 = (code *)swi(0x29);
          lVar9 = (*pcVar6)(5);
          puVar10 = auStack_90;
        }
        puVar12 = (undefined4 *)(lVar9 + 0x27U & 0xffffffffffffffe0);
        *(longlong *)(puVar12 + -2) = lVar9;
      }
      lVar3 = ((longlong)param_2 - lVar3) / 0x28;
      puVar7 = puVar12 + lVar3 * 10;
      puVar11 = puVar7 + 10;
      *(longlong **)(puVar10 + 0x20) = param_1;
      *(undefined4 **)(puVar10 + 0x28) = puVar12;
      *(ulonglong *)(puVar10 + 0x30) = uVar8;
      *(undefined4 **)(puVar10 + 0x38) = puVar11;
      *(undefined4 **)(puVar10 + 0x40) = puVar11;
      puVar4 = *(undefined4 **)(puVar10 + 0xb0);
      *puVar7 = *puVar4;
      puVar7[1] = puVar4[1];
      *(undefined8 *)(puVar10 + -8) = 0x140001eea;
      FUN_140005b00((undefined8 *)(puVar7 + 2),(undefined8 *)(puVar4 + 2));
      puVar7 = (undefined4 *)param_1[1];
      puVar4 = (undefined4 *)*param_1;
      if (param_2 == puVar7) {
        param_2 = puVar4;
        puVar11 = puVar12;
      }
      else {
        *(undefined8 *)(puVar10 + -8) = 0x140001f09;
        FUN_1400059b0(puVar4,param_2,puVar12);
        puVar7 = (undefined4 *)param_1[1];
      }
      *(undefined8 *)(puVar10 + -8) = 0x140001f1b;
      FUN_1400059b0(param_2,puVar7,puVar11);
      lVar9 = *param_1;
      if (lVar9 != 0) {
        lVar5 = param_1[1];
        for (; lVar9 != lVar5; lVar9 = lVar9 + 0x28) {
          *(undefined8 *)(puVar10 + -8) = 0x140001f39;
          FUN_14000b300((longlong *)(lVar9 + 8));
        }
        lVar9 = *param_1;
        if ((0xfff < (ulonglong)(((param_1[2] - lVar9) / 0x28) * 0x28)) &&
           (0x1f < (lVar9 - *(longlong *)(lVar9 + -8)) - 8U)) {
          pcVar6 = (code *)swi(0x29);
          (*pcVar6)(5);
          puVar10 = puVar10 + 8;
        }
        *(undefined8 *)(puVar10 + -8) = 0x140001fa2;
        FUN_1400ac9e4();
      }
      *param_1 = (longlong)puVar12;
      param_1[1] = (longlong)(puVar12 + uVar1 * 10);
      param_1[2] = (longlong)(puVar12 + uVar8 * 10);
      return puVar12 + lVar3 * 10;
    }
  }
LAB_140001fd8:
                    /* WARNING: Subroutine does not return */
  FUN_14000aee0();
}

//==== 140001fe0 FUN_140001fe0 size=566
// callers: 14000f0a0

undefined8 * FUN_140001fe0(longlong *param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined1 *puVar10;
  ulonglong uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  longlong lVar14;
  undefined8 uStack_90;
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [72];
  
  puVar10 = auStack_88;
  lVar14 = *param_1;
  lVar5 = param_1[1] - lVar14 >> 7;
  uVar11 = 0x1ffffffffffffff;
  if (lVar5 == 0x1ffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_14000b420();
  }
  uVar1 = lVar5 + 1;
  uVar6 = param_1[2] - lVar14 >> 7;
  if (0x1ffffffffffffff - (uVar6 >> 1) < uVar6) {
    uVar7 = 0xffffffffffffffa7;
    uVar6 = 0xffffffffffffff80;
  }
  else {
    uVar6 = uVar6 + (uVar6 >> 1);
    uVar11 = uVar1;
    if (uVar1 <= uVar6) {
      uVar11 = uVar6;
    }
    if (0x1ffffffffffffff < uVar11) {
LAB_140002212:
                    /* WARNING: Subroutine does not return */
      FUN_14000aee0();
    }
    uVar6 = uVar11 * 0x80;
    if (uVar6 == 0) {
      puVar12 = (undefined8 *)0x0;
      goto LAB_1400020ba;
    }
    if (uVar6 < 0x1000) {
      puVar12 = (undefined8 *)FUN_1400ac9a8(uVar6);
      puVar10 = auStack_88;
      goto LAB_1400020ba;
    }
    uVar7 = uVar6 + 0x27;
    if (uVar7 <= uVar6) goto LAB_140002212;
  }
  lVar5 = FUN_1400ac9a8(uVar7);
  puVar10 = auStack_88;
  if (lVar5 == 0) {
    pcVar3 = (code *)swi(0x29);
    lVar5 = (*pcVar3)(5);
    puVar10 = auStack_80;
  }
  puVar12 = (undefined8 *)(lVar5 + 0x27U & 0xffffffffffffffe0);
  puVar12[-1] = lVar5;
LAB_1400020ba:
  lVar14 = (longlong)param_2 - lVar14 >> 7;
  puVar8 = puVar12 + lVar14 * 0x10;
  puVar9 = puVar8 + 0x10;
  *(undefined8 **)(puVar10 + 0x90) = puVar9;
  *(longlong **)(puVar10 + 0x20) = param_1;
  *(undefined8 **)(puVar10 + 0x28) = puVar12;
  *(ulonglong *)(puVar10 + 0x30) = uVar11;
  *(undefined8 **)(puVar10 + 0x38) = puVar9;
  *(undefined8 **)(puVar10 + 0x40) = puVar9;
  puVar9 = *(undefined8 **)(puVar10 + 0xa0);
  uVar4 = puVar9[1];
  *puVar8 = *puVar9;
  puVar8[1] = uVar4;
  uVar4 = puVar9[3];
  puVar8[2] = puVar9[2];
  puVar8[3] = uVar4;
  uVar4 = puVar9[5];
  puVar8[4] = puVar9[4];
  puVar8[5] = uVar4;
  uVar4 = puVar9[7];
  puVar8[6] = puVar9[6];
  puVar8[7] = uVar4;
  uVar4 = *(undefined8 *)((longlong)puVar9 + 0x42);
  *(undefined8 *)((longlong)puVar8 + 0x3a) = *(undefined8 *)((longlong)puVar9 + 0x3a);
  *(undefined8 *)((longlong)puVar8 + 0x42) = uVar4;
  *(undefined4 *)(puVar8 + 10) = *(undefined4 *)(puVar9 + 10);
  *(undefined4 *)((longlong)puVar8 + 0x54) = *(undefined4 *)((longlong)puVar9 + 0x54);
  *(undefined8 *)(puVar10 + -8) = 0x14000213e;
  FUN_140005b00(puVar8 + 0xb,puVar9 + 0xb);
  *(undefined1 *)(puVar8 + 0xf) = *(undefined1 *)(puVar9 + 0xf);
  puVar9 = (undefined8 *)param_1[1];
  puVar8 = (undefined8 *)*param_1;
  puVar13 = puVar12;
  if (param_2 != puVar9) {
    *(undefined8 *)(puVar10 + -8) = 0x14000215f;
    FUN_140005a30(puVar8,param_2,puVar12);
    puVar9 = (undefined8 *)param_1[1];
    puVar13 = *(undefined8 **)(puVar10 + 0x90);
    puVar8 = param_2;
  }
  *(undefined8 *)(puVar10 + -8) = 0x140002176;
  FUN_140005a30(puVar8,puVar9,puVar13);
  lVar5 = *param_1;
  if (lVar5 != 0) {
    lVar2 = param_1[1];
    for (; lVar5 != lVar2; lVar5 = lVar5 + 0x80) {
      *(undefined8 *)(puVar10 + -8) = 0x140002190;
      FUN_14000b300((longlong *)(lVar5 + 0x58));
    }
    lVar5 = *param_1;
    if ((0xfff < (param_1[2] - lVar5 & 0xffffffffffffff80U)) &&
       (0x1f < (lVar5 - *(longlong *)(lVar5 + -8)) - 8U)) {
      pcVar3 = (code *)swi(0x29);
      (*pcVar3)(5);
      puVar10 = puVar10 + 8;
    }
    *(undefined8 *)(puVar10 + -8) = 0x1400021d6;
    FUN_1400ac9e4();
  }
  *param_1 = (longlong)puVar12;
  param_1[1] = (longlong)(puVar12 + uVar1 * 0x10);
  param_1[2] = uVar6 + (longlong)puVar12;
  return puVar12 + lVar14 * 0x10;
}

//==== 140002220 FUN_140002220 size=421
// callers: 14000f0a0

undefined8 * FUN_140002220(longlong *param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  code *pcVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  undefined8 *unaff_RBX;
  undefined1 *puVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined8 *unaff_R15;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [24];
  
  lVar2 = *param_1;
  lVar9 = param_1[1] - lVar2 >> 3;
  if (lVar9 == 0x1fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_14000b420();
  }
  uVar5 = param_1[2] - lVar2 >> 3;
  if (0x1fffffffffffffff - (uVar5 >> 1) < uVar5) {
LAB_1400023c1:
                    /* WARNING: Subroutine does not return */
    FUN_14000aee0();
  }
  uVar1 = lVar9 + 1;
  uVar5 = uVar5 + (uVar5 >> 1);
  uVar8 = uVar1;
  if (uVar1 <= uVar5) {
    uVar8 = uVar5;
  }
  if (0x1fffffffffffffff < uVar8) goto LAB_1400023c1;
  uVar5 = uVar8 * 8;
  if (uVar5 == 0) {
    unaff_RBX = (undefined8 *)0x0;
LAB_1400022f2:
    unaff_R15 = unaff_RBX + ((longlong)param_2 - lVar2 >> 3);
    *unaff_R15 = *param_3;
    puVar3 = (undefined8 *)*param_1;
    if (param_2 == (undefined8 *)param_1[1]) {
      uVar5 = param_1[1] - (longlong)puVar3;
      puVar6 = unaff_RBX;
      param_2 = puVar3;
    }
    else {
      FUN_1400d9a60(unaff_RBX,puVar3,(longlong)param_2 - (longlong)puVar3);
      puVar6 = unaff_R15 + 1;
      uVar5 = param_1[1] - (longlong)param_2;
    }
    FUN_1400d9a60(puVar6,param_2,uVar5);
    lVar2 = *param_1;
    if (lVar2 == 0) goto LAB_140002386;
    puVar7 = auStack_48;
    if ((0xfff < (ulonglong)((param_1[2] - lVar2 >> 3) * 8)) &&
       (puVar7 = auStack_48, 0x1f < (lVar2 - *(longlong *)(lVar2 + -8)) - 8U)) goto LAB_140002374;
  }
  else {
    if (uVar5 < 0x1000) {
      unaff_RBX = (undefined8 *)FUN_1400ac9a8(uVar5);
      goto LAB_1400022f2;
    }
    if (uVar5 + 0x27 <= uVar5) goto LAB_1400023c1;
    lVar9 = FUN_1400ac9a8(uVar5 + 0x27);
    if (lVar9 != 0) {
      unaff_RBX = (undefined8 *)(lVar9 + 0x27U & 0xffffffffffffffe0);
      unaff_RBX[-1] = lVar9;
      goto LAB_1400022f2;
    }
LAB_140002374:
    pcVar4 = (code *)swi(0x29);
    (*pcVar4)(5);
    puVar7 = auStack_40;
  }
  *(undefined8 *)(puVar7 + -8) = 0x140002386;
  FUN_1400ac9e4();
LAB_140002386:
  *param_1 = (longlong)unaff_RBX;
  param_1[1] = (longlong)(unaff_RBX + uVar1);
  param_1[2] = (longlong)(unaff_RBX + uVar8);
  return unaff_R15;
}

//==== 1400023d0 FUN_1400023d0 size=422
// callers: 14000ff90 14000ff90 14000ff90 14000ff90

undefined8 * FUN_1400023d0(longlong *param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  code *pcVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  undefined8 *unaff_RBX;
  undefined1 *puVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [24];
  
  puVar7 = (undefined8 *)*param_1;
  lVar9 = param_1[1] - (longlong)puVar7 >> 3;
  if (lVar9 == 0x1fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_14000b420();
  }
  uVar4 = param_1[2] - (longlong)puVar7 >> 3;
  if (0x1fffffffffffffff - (uVar4 >> 1) < uVar4) {
LAB_140002572:
                    /* WARNING: Subroutine does not return */
    FUN_14000aee0();
  }
  uVar1 = lVar9 + 1;
  uVar4 = uVar4 + (uVar4 >> 1);
  uVar8 = uVar1;
  if (uVar1 <= uVar4) {
    uVar8 = uVar4;
  }
  if (0x1fffffffffffffff < uVar8) goto LAB_140002572;
  uVar4 = uVar8 * 8;
  if (uVar4 == 0) {
    unaff_RBX = (undefined8 *)0x0;
LAB_1400024a0:
    puVar7 = unaff_RBX + ((longlong)param_2 - (longlong)puVar7 >> 3);
    *puVar7 = *param_3;
    puVar2 = (undefined8 *)*param_1;
    if (param_2 == (undefined8 *)param_1[1]) {
      uVar4 = param_1[1] - (longlong)puVar2;
      puVar5 = unaff_RBX;
      param_2 = puVar2;
    }
    else {
      FUN_1400d9a60(unaff_RBX,puVar2,(longlong)param_2 - (longlong)puVar2);
      puVar5 = puVar7 + 1;
      uVar4 = param_1[1] - (longlong)param_2;
    }
    FUN_1400d9a60(puVar5,param_2,uVar4);
    lVar9 = *param_1;
    if (lVar9 == 0) goto LAB_140002538;
    puVar6 = auStack_38;
    if ((0xfff < (ulonglong)((param_1[2] - lVar9 >> 3) * 8)) &&
       (puVar6 = auStack_38, 0x1f < (lVar9 - *(longlong *)(lVar9 + -8)) - 8U)) goto LAB_140002526;
  }
  else {
    if (uVar4 < 0x1000) {
      unaff_RBX = (undefined8 *)FUN_1400ac9a8(uVar4);
      goto LAB_1400024a0;
    }
    if (uVar4 + 0x27 <= uVar4) goto LAB_140002572;
    lVar9 = FUN_1400ac9a8(uVar4 + 0x27);
    if (lVar9 != 0) {
      unaff_RBX = (undefined8 *)(lVar9 + 0x27U & 0xffffffffffffffe0);
      unaff_RBX[-1] = lVar9;
      goto LAB_1400024a0;
    }
LAB_140002526:
    pcVar3 = (code *)swi(0x29);
    (*pcVar3)(5);
    puVar6 = auStack_30;
  }
  *(undefined8 *)(puVar6 + -8) = 0x140002538;
  FUN_1400ac9e4();
LAB_140002538:
  *param_1 = (longlong)unaff_RBX;
  param_1[1] = (longlong)(unaff_RBX + uVar1);
  param_1[2] = (longlong)(unaff_RBX + uVar8);
  return puVar7;
}

//==== 140002580 FUN_140002580 size=416
// callers: 140015b90

longlong FUN_140002580(longlong *param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  code *pcVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined1 *puVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [24];
  
  puVar8 = auStack_48;
  lVar2 = *param_1;
  lVar6 = (param_1[1] - lVar2) / 6 + (param_1[1] - lVar2 >> 0x3f);
  lVar6 = (lVar6 >> 1) - (lVar6 >> 0x3f);
  if (lVar6 == 0x1555555555555555) {
                    /* WARNING: Subroutine does not return */
    FUN_14000b420();
  }
  uVar10 = (param_1[2] - lVar2) / 0xc;
  if (uVar10 <= 0x1555555555555555 - (uVar10 >> 1)) {
    uVar1 = lVar6 + 1;
    uVar10 = uVar10 + (uVar10 >> 1);
    uVar9 = uVar1;
    if (uVar1 <= uVar10) {
      uVar9 = uVar10;
    }
    if (uVar9 < 0x1555555555555556) {
      uVar10 = uVar9 * 0xc;
      if (uVar10 == 0) {
        puVar7 = (undefined8 *)0x0;
      }
      else if (uVar10 < 0x1000) {
        puVar7 = (undefined8 *)FUN_1400ac9a8(uVar10);
        puVar8 = auStack_48;
      }
      else {
        if (uVar10 + 0x27 <= uVar10) goto LAB_14000271c;
        lVar6 = FUN_1400ac9a8(uVar10 + 0x27);
        puVar8 = auStack_48;
        if (lVar6 == 0) {
          pcVar4 = (code *)swi(0x29);
          lVar6 = (*pcVar4)(5);
          puVar8 = auStack_40;
        }
        puVar7 = (undefined8 *)(lVar6 + 0x27U & 0xffffffffffffffe0);
        puVar7[-1] = lVar6;
      }
      lVar2 = ((longlong)param_2 - lVar2) / 0xc;
      *(undefined8 *)((longlong)puVar7 + lVar2 * 0xc) = *param_3;
      lVar2 = (longlong)puVar7 + lVar2 * 0xc;
      *(undefined4 *)(lVar2 + 8) = *(undefined4 *)(param_3 + 1);
      puVar3 = (undefined8 *)*param_1;
      if (param_2 == (undefined8 *)param_1[1]) {
        uVar10 = param_1[1] - (longlong)puVar3;
        puVar5 = puVar7;
        param_2 = puVar3;
      }
      else {
        *(undefined8 *)(puVar8 + -8) = 0x1400026d3;
        FUN_1400d9a60(puVar7,puVar3,(longlong)param_2 - (longlong)puVar3);
        puVar5 = (undefined8 *)(lVar2 + 0xc);
        uVar10 = param_1[1] - (longlong)param_2;
      }
      *(undefined8 *)(puVar8 + -8) = 0x1400026e6;
      FUN_1400d9a60(puVar5,param_2,uVar10);
      *(undefined8 *)(puVar8 + -8) = 0x1400026f7;
      FUN_14000a010(param_1,(longlong)puVar7,uVar1,uVar9);
      return lVar2;
    }
  }
LAB_14000271c:
                    /* WARNING: Subroutine does not return */
  FUN_14000aee0();
}

//==== 140002730 FUN_140002730 size=600
// callers: 140019460

undefined4 * FUN_140002730(longlong *param_1,undefined4 *param_2,undefined4 *param_3)

{
  ulonglong uVar1;
  undefined4 *puVar2;
  code *pcVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  longlong lVar10;
  ulonglong uVar11;
  longlong lVar12;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [24];
  
  lVar7 = *param_1;
  lVar10 = (param_1[1] - lVar7) +
           SUB168(SEXT816(-0x7bdef7bdef7bdef7) * SEXT816(param_1[1] - lVar7),8);
  lVar10 = (lVar10 >> 7) - (lVar10 >> 0x3f);
  if (lVar10 == 0x108421084210842) {
                    /* WARNING: Subroutine does not return */
    FUN_14000b420();
  }
  uVar1 = lVar10 + 1;
  lVar10 = ((longlong)param_2 - lVar7) +
           SUB168(SEXT816(-0x7bdef7bdef7bdef7) * SEXT816((longlong)param_2 - lVar7),8);
  lVar12 = (lVar10 >> 7) - (lVar10 >> 0x3f);
  lVar10 = SUB168(SEXT816(-0x7bdef7bdef7bdef7) * SEXT816(param_1[2] - lVar7),8) +
           (param_1[2] - lVar7);
  uVar6 = (lVar10 >> 7) - (lVar10 >> 0x3f);
  uVar11 = 0x108421084210842;
  if ((uVar6 <= 0x108421084210842 - (uVar6 >> 1)) && (uVar11 = uVar6 + (uVar6 >> 1), uVar11 < uVar1)
     ) {
    uVar11 = uVar1;
  }
  puVar5 = (undefined4 *)FUN_14000ba70(param_1,uVar11);
  FUN_140006f80(puVar5 + lVar12 * 0x3e,param_3);
  puVar2 = (undefined4 *)param_1[1];
  puVar8 = (undefined4 *)*param_1;
  puVar4 = puVar5;
  if (param_2 == puVar2) {
    for (; puVar8 != puVar2; puVar8 = puVar8 + 0x3e) {
      FUN_140006f80(puVar4,puVar8);
      puVar4 = puVar4 + 0x3e;
    }
  }
  else {
    for (; puVar8 != param_2; puVar8 = puVar8 + 0x3e) {
      FUN_140006f80(puVar4,puVar8);
      puVar4 = puVar4 + 0x3e;
    }
    puVar2 = (undefined4 *)param_1[1];
    puVar8 = puVar5 + lVar12 * 0x3e + 0x3e;
    for (; param_2 != puVar2; param_2 = param_2 + 0x3e) {
      FUN_140006f80(puVar8,param_2);
      puVar8 = puVar8 + 0x3e;
    }
  }
  lVar10 = *param_1;
  if (lVar10 != 0) {
    lVar7 = param_1[1];
    for (; lVar10 != lVar7; lVar10 = lVar10 + 0xf8) {
      FUN_140007d00(lVar10);
    }
    lVar10 = *param_1;
    lVar7 = SUB168(SEXT816(-0x7bdef7bdef7bdef7) * SEXT816(param_1[2] - lVar10),8) +
            (param_1[2] - lVar10);
    puVar9 = auStack_48;
    if ((0xfff < (ulonglong)(((lVar7 >> 7) - (lVar7 >> 0x3f)) * 0xf8)) &&
       (puVar9 = auStack_48, 0x1f < (lVar10 - *(longlong *)(lVar10 + -8)) - 8U)) {
      pcVar3 = (code *)swi(0x29);
      (*pcVar3)(5);
      puVar9 = auStack_40;
    }
    *(undefined8 *)(puVar9 + -8) = 0x140002946;
    FUN_1400ac9e4();
  }
  *param_1 = (longlong)puVar5;
  param_1[1] = (longlong)(puVar5 + uVar1 * 0x3e);
  param_1[2] = (longlong)(puVar5 + uVar11 * 0x3e);
  return puVar5 + lVar12 * 0x3e;
}

//==== 140002990 FUN_140002990 size=605
// callers: 1400153c0

longlong FUN_140002990(longlong *param_1,undefined4 *param_2,undefined4 *param_3)

{
  ulonglong uVar1;
  undefined4 *puVar2;
  longlong *plVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  longlong lVar10;
  undefined8 *puVar11;
  undefined4 *puVar12;
  ulonglong uVar13;
  longlong *plVar14;
  undefined1 *puVar15;
  ulonglong uVar16;
  longlong lVar17;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [24];
  
  lVar17 = *param_1;
  lVar10 = param_1[1] - lVar17 >> 5;
  if (lVar10 == 0x7ffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_14000b420();
  }
  uVar13 = param_1[2] - lVar17 >> 5;
  uVar1 = lVar10 + 1;
  lVar17 = (longlong)param_2 - lVar17 >> 5;
  uVar16 = 0x7ffffffffffffff;
  if ((uVar13 <= 0x7ffffffffffffff - (uVar13 >> 1)) &&
     (uVar16 = uVar13 + (uVar13 >> 1), uVar16 < uVar1)) {
    uVar16 = uVar1;
  }
  puVar11 = (undefined8 *)FUN_14000bae0(param_1,uVar16);
  puVar11[lVar17 * 4] = 0;
  (puVar11 + lVar17 * 4)[1] = 0;
  puVar11[lVar17 * 4 + 2] = 0;
  puVar11[lVar17 * 4 + 3] = 0;
  uVar5 = param_3[1];
  uVar6 = param_3[2];
  uVar7 = param_3[3];
  puVar9 = puVar11 + lVar17 * 4;
  *(undefined4 *)puVar9 = *param_3;
  *(undefined4 *)((longlong)puVar9 + 4) = uVar5;
  *(undefined4 *)(puVar9 + 1) = uVar6;
  *(undefined4 *)((longlong)puVar9 + 0xc) = uVar7;
  uVar8 = *(undefined8 *)(param_3 + 6);
  puVar11[lVar17 * 4 + 2] = *(undefined8 *)(param_3 + 4);
  (puVar11 + lVar17 * 4 + 2)[1] = uVar8;
  *(undefined8 *)(param_3 + 4) = 0;
  *(undefined8 *)(param_3 + 6) = 0xf;
  *(undefined1 *)param_3 = 0;
  puVar2 = (undefined4 *)param_1[1];
  puVar12 = (undefined4 *)*param_1;
  puVar9 = puVar11;
  if (param_2 == puVar2) {
    for (; puVar12 != puVar2; puVar12 = puVar12 + 8) {
      *puVar9 = 0;
      puVar9[1] = 0;
      puVar9[2] = 0;
      puVar9[3] = 0;
      uVar5 = puVar12[1];
      uVar6 = puVar12[2];
      uVar7 = puVar12[3];
      *(undefined4 *)puVar9 = *puVar12;
      *(undefined4 *)((longlong)puVar9 + 4) = uVar5;
      *(undefined4 *)(puVar9 + 1) = uVar6;
      *(undefined4 *)((longlong)puVar9 + 0xc) = uVar7;
      uVar8 = *(undefined8 *)(puVar12 + 6);
      puVar9[2] = *(undefined8 *)(puVar12 + 4);
      puVar9[3] = uVar8;
      *(undefined8 *)(puVar12 + 4) = 0;
      *(undefined8 *)(puVar12 + 6) = 0xf;
      *(undefined1 *)puVar12 = 0;
      puVar9 = puVar9 + 4;
    }
    lVar10 = lVar17 << 5;
  }
  else {
    for (; puVar12 != param_2; puVar12 = puVar12 + 8) {
      *puVar9 = 0;
      puVar9[1] = 0;
      puVar9[2] = 0;
      puVar9[3] = 0;
      uVar5 = puVar12[1];
      uVar6 = puVar12[2];
      uVar7 = puVar12[3];
      *(undefined4 *)puVar9 = *puVar12;
      *(undefined4 *)((longlong)puVar9 + 4) = uVar5;
      *(undefined4 *)(puVar9 + 1) = uVar6;
      *(undefined4 *)((longlong)puVar9 + 0xc) = uVar7;
      uVar8 = *(undefined8 *)(puVar12 + 6);
      puVar9[2] = *(undefined8 *)(puVar12 + 4);
      puVar9[3] = uVar8;
      *(undefined8 *)(puVar12 + 4) = 0;
      *(undefined8 *)(puVar12 + 6) = 0xf;
      *(undefined1 *)puVar12 = 0;
      puVar9 = puVar9 + 4;
    }
    puVar2 = (undefined4 *)param_1[1];
    lVar10 = lVar17 * 0x20;
    puVar9 = puVar11 + lVar17 * 4 + 4;
    for (; param_2 != puVar2; param_2 = param_2 + 8) {
      *puVar9 = 0;
      puVar9[1] = 0;
      puVar9[2] = 0;
      puVar9[3] = 0;
      uVar5 = param_2[1];
      uVar6 = param_2[2];
      uVar7 = param_2[3];
      *(undefined4 *)puVar9 = *param_2;
      *(undefined4 *)((longlong)puVar9 + 4) = uVar5;
      *(undefined4 *)(puVar9 + 1) = uVar6;
      *(undefined4 *)((longlong)puVar9 + 0xc) = uVar7;
      uVar8 = *(undefined8 *)(param_2 + 6);
      puVar9[2] = *(undefined8 *)(param_2 + 4);
      puVar9[3] = uVar8;
      *(undefined8 *)(param_2 + 4) = 0;
      *(undefined8 *)(param_2 + 6) = 0xf;
      *(undefined1 *)param_2 = 0;
      puVar9 = puVar9 + 4;
    }
  }
  plVar14 = (longlong *)*param_1;
  if (plVar14 != (longlong *)0x0) {
    plVar3 = (longlong *)param_1[1];
    for (; plVar14 != plVar3; plVar14 = plVar14 + 4) {
      FUN_14000b300(plVar14);
    }
    lVar17 = *param_1;
    puVar15 = auStack_38;
    if ((0xfff < (param_1[2] - lVar17 & 0xffffffffffffffe0U)) &&
       (puVar15 = auStack_38, 0x1f < (lVar17 - *(longlong *)(lVar17 + -8)) - 8U)) {
      pcVar4 = (code *)swi(0x29);
      (*pcVar4)(5);
      puVar15 = auStack_30;
    }
    *(undefined8 *)(puVar15 + -8) = 0x140002bae;
    FUN_1400ac9e4();
  }
  *param_1 = (longlong)puVar11;
  param_1[1] = (longlong)(puVar11 + uVar1 * 4);
  param_1[2] = (longlong)(puVar11 + uVar16 * 4);
  return lVar10 + (longlong)puVar11;
}

//==== 140002bf0 FUN_140002bf0 size=133
// callers: 140021580 140021580 140002bf0 1400076c0 140019460

void FUN_140002bf0(undefined8 param_1,undefined8 param_2,longlong *param_3)

{
  char cVar1;
  longlong *plVar2;
  
  cVar1 = *(char *)((longlong)param_3 + 0x19);
  while (cVar1 == '\0') {
    FUN_140002bf0(param_1,param_2,(longlong *)param_3[2]);
    plVar2 = (longlong *)*param_3;
    FUN_14000b300(param_3 + 8);
    FUN_14000b300(param_3 + 4);
    FUN_1400ac9e4();
    param_3 = plVar2;
    cVar1 = *(char *)((longlong)plVar2 + 0x19);
  }
  return;
}

//==== 140002c80 FUN_140002c80 size=921
// callers: 140005540

/* WARNING: Type propagation algorithm not settling */

undefined8 ******* FUN_140002c80(undefined8 *******param_1,undefined8 *******param_2)

{
  undefined8 ***********pppppppppppuVar1;
  code *pcVar2;
  undefined8 ***********pppppppppppuVar3;
  undefined8 ***********pppppppppppuVar4;
  undefined8 ************ppppppppppppuVar5;
  undefined8 ***********pppppppppppuVar6;
  undefined8 ************ppppppppppppuVar7;
  int iVar8;
  undefined8 *******pppppppuVar9;
  undefined8 ************ppppppppppppuVar10;
  undefined8 ************ppppppppppppuVar11;
  undefined8 ***********pppppppppppuVar12;
  undefined8 ************ppppppppppppuVar13;
  undefined8 ***********_Size;
  undefined8 ************ppppppppppppuVar14;
  bool bVar15;
  undefined8 ************local_88;
  undefined8 ***********pppppppppppuStack_80;
  undefined8 ***********local_78;
  undefined8 ***********pppppppppppuStack_70;
  
  if (param_1 == param_2) {
    return param_2;
  }
  ppppppppppppuVar14 = (undefined8 ************)(param_1 + 4);
  bVar15 = ppppppppppppuVar14 == (undefined8 ************)param_2;
LAB_140002cb6:
  do {
    while( true ) {
      if (bVar15) {
        return param_2;
      }
      pppppppppppuVar3 = ppppppppppppuVar14[2];
      pppppppppppuVar4 = ppppppppppppuVar14[3];
      ppppppppppppuVar5 = (undefined8 ************)*ppppppppppppuVar14;
      pppppppppppuVar6 = ppppppppppppuVar14[1];
      ppppppppppppuVar14[2] = (undefined8 ***********)0x0;
      ppppppppppppuVar14[3] = (undefined8 ***********)0xf;
      *(undefined1 *)ppppppppppppuVar14 = 0;
      pppppppppppuVar1 = (undefined8 ***********)param_1[2];
      bVar15 = pppppppppppuVar3 < pppppppppppuVar1;
      local_88 = ppppppppppppuVar5;
      pppppppppppuStack_80 = pppppppppppuVar6;
      local_78 = pppppppppppuVar3;
      pppppppppppuStack_70 = pppppppppppuVar4;
      if (pppppppppppuVar3 == pppppppppppuVar1) {
        pppppppuVar9 = param_1;
        if ((undefined8 ******)0xf < param_1[3]) {
          pppppppuVar9 = (undefined8 *******)*param_1;
        }
        ppppppppppppuVar10 = &local_88;
        if ((undefined8 ***********)0xf < pppppppppppuVar4) {
          ppppppppppppuVar10 = ppppppppppppuVar5;
        }
        pppppppppppuVar12 = pppppppppppuVar3;
        if (pppppppppppuVar1 < pppppppppppuVar3) {
          pppppppppppuVar12 = pppppppppppuVar1;
        }
        iVar8 = memcmp(ppppppppppppuVar10,pppppppuVar9,(size_t)pppppppppppuVar12);
        if (iVar8 == 0) {
          if (pppppppppppuVar3 < pppppppppppuVar1) {
            iVar8 = -1;
          }
          else {
            iVar8 = 0;
          }
        }
        bVar15 = SUB41((uint)iVar8 >> 0x1f,0);
      }
      if (bVar15 == false) break;
      ppppppppppppuVar10 = ppppppppppppuVar14 + 4;
      ppppppppppppuVar13 = ppppppppppppuVar14;
      while( true ) {
        ppppppppppppuVar7 = ppppppppppppuVar13;
        ppppppppppppuVar11 = ppppppppppppuVar10;
        if ((undefined8 ************)param_1 == ppppppppppppuVar7) break;
        ppppppppppppuVar13 = ppppppppppppuVar7 + -4;
        ppppppppppppuVar10 = ppppppppppppuVar11 + -4;
        if (ppppppppppppuVar10 != ppppppppppppuVar13) {
          if ((undefined8 ***********)0xf < ppppppppppppuVar11[-1]) {
            if ((0xfff < (longlong)ppppppppppppuVar11[-1] + 1U) &&
               (0x1f < (ulonglong)
                       ((longlong)*ppppppppppppuVar10 + (-8 - (longlong)(*ppppppppppppuVar10)[-1])))
               ) goto LAB_140002ff7;
            FUN_1400ac9e4();
          }
          ppppppppppppuVar11[-2] = (undefined8 ***********)0x0;
          ppppppppppppuVar11[-1] = (undefined8 ***********)0xf;
          *(undefined1 *)ppppppppppppuVar10 = 0;
          pppppppppppuVar1 = ppppppppppppuVar7[-3];
          *ppppppppppppuVar10 = *ppppppppppppuVar13;
          ppppppppppppuVar11[-3] = pppppppppppuVar1;
          pppppppppppuVar1 = ppppppppppppuVar7[-1];
          ppppppppppppuVar11[-2] = ppppppppppppuVar7[-2];
          ppppppppppppuVar11[-1] = pppppppppppuVar1;
          ppppppppppppuVar7[-2] = (undefined8 ***********)0x0;
          ppppppppppppuVar7[-1] = (undefined8 ***********)0xf;
          *(undefined1 *)ppppppppppppuVar13 = 0;
        }
      }
      if ((undefined8 *************)param_1 == &local_88) {
LAB_140002faf:
        if ((undefined8 ***********)0xf < pppppppppppuVar4) {
          if ((0xfff < (longlong)pppppppppppuVar4 + 1U) &&
             (0x1f < (ulonglong)
                     ((longlong)ppppppppppppuVar5 + (-8 - (longlong)ppppppppppppuVar5[-1])))) {
LAB_140002ff7:
            pcVar2 = (code *)swi(0x29);
            pppppppuVar9 = (undefined8 *******)(*pcVar2)(5);
            return pppppppuVar9;
          }
          FUN_1400ac9e4();
        }
        ppppppppppppuVar14 = ppppppppppppuVar14 + 4;
        bVar15 = ppppppppppppuVar14 == (undefined8 ************)param_2;
      }
      else {
        if ((undefined8 ******)0xf < param_1[3]) {
          if ((0xfff < (longlong)param_1[3] + 1U) &&
             (0x1f < (ulonglong)((longlong)*param_1 + (-8 - (longlong)(*param_1)[-1]))))
          goto LAB_140002ff7;
          FUN_1400ac9e4();
        }
        ppppppppppppuVar14 = ppppppppppppuVar14 + 4;
        param_1[3] = (undefined8 ******)0xf;
        bVar15 = ppppppppppppuVar14 == (undefined8 ************)param_2;
        *param_1 = ppppppppppppuVar5;
        param_1[1] = pppppppppppuVar6;
        param_1[2] = pppppppppppuVar3;
        param_1[3] = pppppppppppuVar4;
      }
    }
    ppppppppppppuVar10 = ppppppppppppuVar14;
    while( true ) {
      pppppppppppuVar1 = ppppppppppppuVar10[-2];
      ppppppppppppuVar13 = ppppppppppppuVar10 + -4;
      bVar15 = pppppppppppuVar3 < pppppppppppuVar1;
      if (pppppppppppuVar3 == pppppppppppuVar1) {
        if (ppppppppppppuVar10[-1] < (undefined8 ***********)0x10) {
          pppppppppppuVar12 = ppppppppppppuVar13;
        }
        else {
          pppppppppppuVar12 = *ppppppppppppuVar13;
        }
        ppppppppppppuVar11 = &local_88;
        if ((undefined8 ***********)0xf < pppppppppppuVar4) {
          ppppppppppppuVar11 = ppppppppppppuVar5;
        }
        _Size = pppppppppppuVar3;
        if (pppppppppppuVar1 < pppppppppppuVar3) {
          _Size = pppppppppppuVar1;
        }
        iVar8 = memcmp(ppppppppppppuVar11,pppppppppppuVar12,(size_t)_Size);
        if (iVar8 == 0) {
          if (pppppppppppuVar3 < pppppppppppuVar1) {
            iVar8 = -1;
          }
          else {
            iVar8 = 0;
          }
        }
        bVar15 = SUB41((uint)iVar8 >> 0x1f,0);
      }
      if (bVar15 == false) break;
      if (ppppppppppppuVar10 != ppppppppppppuVar13) {
        if ((undefined8 ***********)0xf < ppppppppppppuVar10[3]) {
          if ((0xfff < (longlong)ppppppppppppuVar10[3] + 1U) &&
             (0x1f < (ulonglong)
                     ((longlong)*ppppppppppppuVar10 + (-8 - (longlong)(*ppppppppppppuVar10)[-1]))))
          goto LAB_140002ff7;
          FUN_1400ac9e4();
        }
        ppppppppppppuVar10[3] = (undefined8 ***********)0xf;
        ppppppppppppuVar10[2] = (undefined8 ***********)0x0;
        *(undefined1 *)ppppppppppppuVar10 = 0;
        *ppppppppppppuVar10 = *ppppppppppppuVar13;
        ppppppppppppuVar10[1] = ppppppppppppuVar10[-3];
        ppppppppppppuVar10[2] = ppppppppppppuVar10[-2];
        ppppppppppppuVar10[3] = ppppppppppppuVar10[-1];
        ppppppppppppuVar10[-2] = (undefined8 ***********)0x0;
        ppppppppppppuVar10[-1] = (undefined8 ***********)0xf;
        *(undefined1 *)ppppppppppppuVar13 = 0;
      }
      ppppppppppppuVar10 = ppppppppppppuVar13;
    }
    if (ppppppppppppuVar10 == &local_88) goto LAB_140002faf;
    if ((undefined8 ***********)0xf < ppppppppppppuVar10[3]) {
      if (0xfff < (longlong)ppppppppppppuVar10[3] + 1U) {
        if (0x1f < (ulonglong)
                   ((longlong)*ppppppppppppuVar10 + (-8 - (longlong)(*ppppppppppppuVar10)[-1])))
        goto LAB_140002ff7;
        FUN_1400ac9e4();
        ppppppppppppuVar14 = ppppppppppppuVar14 + 4;
        *ppppppppppppuVar10 = ppppppppppppuVar5;
        ppppppppppppuVar10[1] = pppppppppppuVar6;
        bVar15 = ppppppppppppuVar14 == (undefined8 ************)param_2;
        ppppppppppppuVar10[2] = pppppppppppuVar3;
        ppppppppppppuVar10[3] = pppppppppppuVar4;
        goto LAB_140002cb6;
      }
      FUN_1400ac9e4();
    }
    ppppppppppppuVar14 = ppppppppppppuVar14 + 4;
    *ppppppppppppuVar10 = ppppppppppppuVar5;
    ppppppppppppuVar10[1] = pppppppppppuVar6;
    bVar15 = ppppppppppppuVar14 == (undefined8 ************)param_2;
    ppppppppppppuVar10[2] = pppppppppppuVar3;
    ppppppppppppuVar10[3] = pppppppppppuVar4;
  } while( true );
}

//==== 140003020 FUN_140003020 size=45
// callers: 14000c0e0

undefined8 FUN_140003020(longlong param_1)

{
  FUN_1400083f0();
  FUN_1400ac110();
  if (param_1 != 0) {
    FUN_1400ac9e4();
  }
  return 0;
}

//==== 140003050 FUN_140003050 size=43
// callers: 140007180

undefined8 FUN_140003050(undefined8 *param_1)

{
  lidar_okuma_is_parcacigi((LPCSTR)*param_1);
  FUN_1400ac110();
  FUN_1400ac9e4();
  return 0;
}

//==== 140003080 FUN_140003080 size=45
// callers: 140012eb0

undefined8 FUN_140003080(longlong param_1)

{
  FUN_140008860();
  FUN_1400ac110();
  if (param_1 != 0) {
    FUN_1400ac9e4();
  }
  return 0;
}

//==== 1400030b0 FUN_1400030b0 size=62
// callers: 14000c1a0

undefined8 FUN_1400030b0(longlong *param_1)

{
  FUN_140008e70(param_1);
  FUN_1400ac110();
  if (param_1 != (longlong *)0x0) {
    FUN_14000b300(param_1 + 4);
    FUN_14000b300(param_1);
    FUN_1400ac9e4();
  }
  return 0;
}

//==== 1400030f0 FUN_1400030f0 size=43
// callers: 140006d00

undefined8 FUN_1400030f0(undefined8 *param_1)

{
  p4_ag_is_parcacigi((undefined1 (*) [32])*param_1);
  FUN_1400ac110();
  FUN_1400ac9e4();
  return 0;
}

//==== 140003120 FUN_140003120 size=891
// callers: 140005540

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_140003120(longlong param_1,longlong param_2)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  code *pcVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  uint uVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 ****_Buf2;
  longlong *plVar11;
  undefined1 *puVar12;
  longlong lVar13;
  longlong *plVar14;
  longlong lVar15;
  ulonglong _Size;
  longlong lVar16;
  char cVar17;
  bool bVar18;
  undefined1 auStack_a8 [8];
  undefined1 auStack_a0 [24];
  longlong local_88;
  ulonglong local_80;
  longlong local_78;
  undefined8 ****local_70;
  undefined8 uStack_68;
  ulonglong local_60;
  ulonglong uStack_58;
  ulonglong local_50;
  
  local_50 = DAT_140117c80 ^ (ulonglong)auStack_a8;
  local_80 = param_2 - param_1 >> 5;
  lVar16 = param_2 - param_1 >> 6;
  puVar12 = auStack_a8;
  if (0 < lVar16) {
    local_78 = local_80 - 1;
    lVar13 = local_78 >> 1;
    local_88 = lVar13;
    do {
      lVar16 = lVar16 + -1;
      lVar8 = lVar16 * 0x20;
      local_70 = *(undefined8 *****)(lVar8 + param_1);
      uStack_68 = ((undefined8 *)(lVar8 + param_1))[1];
      puVar1 = (ulonglong *)(lVar8 + 0x10 + param_1);
      uVar4 = *puVar1;
      uStack_58 = puVar1[1];
      *(undefined8 *)(lVar8 + 0x10 + param_1) = 0;
      *(undefined8 *)(lVar8 + 0x18 + param_1) = 0xf;
      *(undefined1 *)(lVar8 + param_1) = 0;
      lVar15 = lVar16;
      lVar8 = lVar16;
      local_60 = uVar4;
      if (lVar16 < lVar13) {
        do {
          lVar8 = lVar15 * 2 + 2;
          lVar9 = lVar8 * 0x20;
          puVar10 = (undefined8 *)(param_1 + -0x20 + lVar9);
          if (*(longlong *)(lVar9 + 0x10 + param_1) == *(longlong *)(lVar9 + -0x10 + param_1)) {
            uVar6 = FUN_140001490((undefined8 *)(lVar9 + param_1),puVar10);
            cVar17 = (char)uVar6;
          }
          else {
            cVar17 = (ulonglong)((undefined8 *)(lVar9 + param_1))[2] < (ulonglong)puVar10[2];
          }
          if (cVar17 != '\0') {
            lVar8 = lVar15 * 2 + 1;
          }
          plVar11 = (longlong *)(lVar15 * 0x20 + param_1);
          plVar14 = (longlong *)(lVar8 * 0x20 + param_1);
          if (plVar11 != plVar14) {
            if (0xf < (ulonglong)plVar11[3]) {
              if ((0xfff < plVar11[3] + 1U) &&
                 (0x1f < (*plVar11 - *(longlong *)(*plVar11 + -8)) - 8U)) goto LAB_14000344c;
              FUN_1400ac9e4();
            }
            plVar11[2] = 0;
            plVar11[3] = 0xf;
            *(undefined1 *)plVar11 = 0;
            lVar15 = plVar14[1];
            *plVar11 = *plVar14;
            plVar11[1] = lVar15;
            lVar15 = plVar14[3];
            plVar11[2] = plVar14[2];
            plVar11[3] = lVar15;
            plVar14[2] = 0;
            plVar14[3] = 0xf;
            *(undefined1 *)plVar14 = 0;
          }
          lVar15 = lVar8;
        } while (lVar8 < lVar13);
      }
      lVar15 = local_78;
      if ((lVar8 == lVar13) && ((local_80 & 1) == 0)) {
        FUN_140008030((longlong *)(param_1 + lVar8 * 0x20),
                      (longlong *)(local_80 * 0x20 + -0x20 + param_1));
        lVar8 = lVar15;
      }
      uVar5 = uStack_58;
      if (lVar16 < lVar8) {
        do {
          lVar13 = lVar8 + -1 >> 1;
          plVar11 = (longlong *)(lVar13 * 0x20 + param_1);
          if (*(ulonglong *)(lVar13 * 0x20 + 0x10 + param_1) == uVar4) {
            uVar2 = plVar11[2];
            _Buf2 = &local_70;
            if (0xf < uVar5) {
              _Buf2 = local_70;
            }
            if ((ulonglong)plVar11[3] < 0x10) {
              plVar14 = plVar11;
            }
            else {
              plVar14 = (longlong *)*plVar11;
            }
            _Size = uVar2;
            if (uVar4 < uVar2) {
              _Size = uVar4;
            }
            iVar7 = memcmp(plVar14,_Buf2,_Size);
            if (iVar7 == 0) {
              if (uVar2 < uVar4) {
                iVar7 = -1;
              }
              else {
                iVar7 = 0;
              }
            }
            bVar18 = SUB41((uint)iVar7 >> 0x1f,0);
          }
          else {
            bVar18 = (ulonglong)plVar11[2] < uVar4;
          }
          if (bVar18 == false) break;
          plVar14 = (longlong *)(lVar8 * 0x20 + param_1);
          if (plVar14 != plVar11) {
            if (0xf < (ulonglong)plVar14[3]) {
              if ((0xfff < plVar14[3] + 1U) &&
                 (0x1f < (*plVar14 - *(longlong *)(*plVar14 + -8)) - 8U)) goto LAB_14000344c;
              FUN_1400ac9e4();
            }
            plVar14[3] = 0xf;
            plVar14[2] = 0;
            *(undefined1 *)plVar14 = 0;
            lVar8 = plVar11[1];
            *plVar14 = *plVar11;
            plVar14[1] = lVar8;
            lVar8 = plVar11[3];
            plVar14[2] = plVar11[2];
            plVar14[3] = lVar8;
            plVar11[2] = 0;
            plVar11[3] = 0xf;
            *(undefined1 *)plVar11 = 0;
          }
          lVar8 = lVar13;
        } while (lVar16 < lVar13);
        lVar13 = local_88;
      }
      FUN_140008030((longlong *)(param_1 + lVar8 * 0x20),(longlong *)&local_70);
      if (0xf < uStack_58) {
        if ((0xfff < uStack_58 + 1) &&
           (0x1f < (ulonglong)((longlong)local_70 + (-8 - (longlong)local_70[-1])))) {
LAB_14000344c:
          pcVar3 = (code *)swi(0x29);
          (*pcVar3)(5);
          puVar12 = auStack_a0;
          break;
        }
        FUN_1400ac9e4();
      }
      puVar12 = auStack_a8;
    } while (0 < lVar16);
  }
  *(undefined8 *)(puVar12 + -8) = 0x14000348f;
  return;
}

//==== 1400034a0 FUN_1400034a0 size=114
// callers: 140005130 140005130 140005130 140005130

void FUN_1400034a0(float *param_1,float *param_2,float *param_3)

{
  undefined8 uVar1;
  float fVar2;
  
  if (*param_2 <= *param_1 && *param_1 != *param_2) {
    uVar1 = *(undefined8 *)param_2;
    fVar2 = param_2[2];
    *(undefined8 *)param_2 = *(undefined8 *)param_1;
    param_2[2] = param_1[2];
    *(undefined8 *)param_1 = uVar1;
    param_1[2] = fVar2;
  }
  if (*param_3 <= *param_2 && *param_2 != *param_3) {
    uVar1 = *(undefined8 *)param_3;
    fVar2 = param_3[2];
    *(undefined8 *)param_3 = *(undefined8 *)param_2;
    param_3[2] = param_2[2];
    *(undefined8 *)param_2 = uVar1;
    param_2[2] = fVar2;
    if (*param_2 <= *param_1 && *param_1 != *param_2) {
      *(undefined8 *)param_2 = *(undefined8 *)param_1;
      param_2[2] = param_1[2];
      *(undefined8 *)param_1 = uVar1;
      param_1[2] = fVar2;
    }
  }
  return;
}

//==== 140003520 FUN_140003520 size=214
// callers: 140005540 140005540 140005540 140005540

void FUN_140003520(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint uVar6;
  char cVar7;
  
  cVar7 = (ulonglong)param_2[2] < (ulonglong)param_1[2];
  if (param_2[2] == param_1[2]) {
    uVar6 = FUN_140001490(param_2,param_1);
    cVar7 = (char)uVar6;
  }
  if ((cVar7 != '\0') && (param_2 != param_1)) {
    uVar1 = param_1[1];
    uVar2 = *param_2;
    uVar3 = param_2[1];
    uVar4 = param_2[2];
    uVar5 = param_2[3];
    *param_2 = *param_1;
    param_2[1] = uVar1;
    uVar1 = param_1[3];
    param_2[2] = param_1[2];
    param_2[3] = uVar1;
    *param_1 = uVar2;
    param_1[1] = uVar3;
    param_1[2] = uVar4;
    param_1[3] = uVar5;
  }
  cVar7 = (ulonglong)param_3[2] < (ulonglong)param_2[2];
  if (param_3[2] == param_2[2]) {
    uVar6 = FUN_140001490(param_3,param_2);
    cVar7 = (char)uVar6;
  }
  if (cVar7 != '\0') {
    if (param_3 != param_2) {
      uVar1 = param_2[1];
      uVar2 = *param_3;
      uVar3 = param_3[1];
      uVar4 = param_3[2];
      uVar5 = param_3[3];
      *param_3 = *param_2;
      param_3[1] = uVar1;
      uVar1 = param_2[3];
      param_3[2] = param_2[2];
      param_3[3] = uVar1;
      *param_2 = uVar2;
      param_2[1] = uVar3;
      param_2[2] = uVar4;
      param_2[3] = uVar5;
    }
    cVar7 = (ulonglong)param_2[2] < (ulonglong)param_1[2];
    if (param_2[2] == param_1[2]) {
      uVar6 = FUN_140001490(param_2,param_1);
      cVar7 = (char)uVar6;
    }
    if ((cVar7 != '\0') && (param_2 != param_1)) {
      uVar1 = param_1[1];
      uVar2 = *param_2;
      uVar3 = param_2[1];
      uVar4 = param_2[2];
      uVar5 = param_2[3];
      *param_2 = *param_1;
      param_2[1] = uVar1;
      uVar1 = param_1[3];
      param_2[2] = param_1[2];
      param_2[3] = uVar1;
      *param_1 = uVar2;
      param_1[1] = uVar3;
      param_1[2] = uVar4;
      param_1[3] = uVar5;
    }
  }
  return;
}

//==== 140003600 FUN_140003600 size=875
// callers: 140005130

ulonglong * FUN_140003600(ulonglong *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  undefined8 uVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float fVar9;
  
  pfVar4 = param_3 + 3;
  if (param_2 < param_3) {
    fVar9 = *param_3;
    do {
      fVar1 = param_3[-3];
      pfVar8 = param_3 + -3;
      if ((fVar1 < fVar9) || (fVar9 < fVar1)) break;
      param_3 = pfVar8;
      fVar9 = fVar1;
    } while (param_2 < pfVar8);
  }
  if (pfVar4 < param_4) {
    do {
      if ((*pfVar4 < *param_3) || (*param_3 < *pfVar4)) break;
      pfVar4 = pfVar4 + 3;
    } while (pfVar4 < param_4);
  }
  pfVar7 = pfVar4;
  pfVar8 = param_3;
  do {
    pfVar5 = param_3;
    pfVar6 = pfVar4;
    if (pfVar4 < param_4) {
      if (0x2f < (ulonglong)((longlong)param_4 + (0xb - (longlong)pfVar4))) {
        do {
          if (*pfVar4 <= *param_3) {
            pfVar6 = pfVar4;
            if (*pfVar4 < *param_3) goto joined_r0x000140003809;
            if (pfVar7 != pfVar4) {
              uVar2 = *(undefined8 *)pfVar7;
              fVar9 = pfVar7[2];
              *(undefined8 *)pfVar7 = *(undefined8 *)pfVar4;
              pfVar7[2] = pfVar4[2];
              *(undefined8 *)pfVar4 = uVar2;
              pfVar4[2] = fVar9;
            }
            pfVar7 = pfVar7 + 3;
          }
          pfVar6 = pfVar4 + 3;
          if (pfVar4[3] <= *param_3) {
            if (pfVar4[3] < *param_3) goto joined_r0x000140003809;
            if (pfVar7 != pfVar6) {
              uVar2 = *(undefined8 *)pfVar7;
              fVar9 = pfVar7[2];
              *(undefined8 *)pfVar7 = *(undefined8 *)pfVar6;
              pfVar7[2] = pfVar4[5];
              *(undefined8 *)pfVar6 = uVar2;
              pfVar4[5] = fVar9;
            }
            pfVar7 = pfVar7 + 3;
          }
          pfVar6 = pfVar4 + 6;
          if (pfVar4[6] <= *param_3) {
            if (pfVar4[6] < *param_3) goto joined_r0x000140003809;
            if (pfVar7 != pfVar6) {
              uVar2 = *(undefined8 *)pfVar7;
              fVar9 = pfVar7[2];
              *(undefined8 *)pfVar7 = *(undefined8 *)pfVar6;
              pfVar7[2] = pfVar4[8];
              *(undefined8 *)pfVar6 = uVar2;
              pfVar4[8] = fVar9;
            }
            pfVar7 = pfVar7 + 3;
          }
          pfVar6 = pfVar4 + 9;
          if (pfVar4[9] <= *param_3) {
            if (pfVar4[9] < *param_3) goto joined_r0x000140003809;
            if (pfVar7 != pfVar6) {
              uVar2 = *(undefined8 *)pfVar7;
              fVar9 = pfVar7[2];
              *(undefined8 *)pfVar7 = *(undefined8 *)pfVar6;
              pfVar7[2] = pfVar4[0xb];
              *(undefined8 *)pfVar6 = uVar2;
              pfVar4[0xb] = fVar9;
            }
            pfVar7 = pfVar7 + 3;
          }
          pfVar4 = pfVar4 + 0xc;
        } while (pfVar4 < param_4 + -9);
      }
      for (; pfVar6 = pfVar4, pfVar4 < param_4; pfVar4 = pfVar4 + 3) {
        if (*pfVar4 <= *param_3) {
          if (*pfVar4 < *param_3) break;
          if (pfVar7 != pfVar4) {
            uVar2 = *(undefined8 *)pfVar7;
            fVar9 = pfVar7[2];
            *(undefined8 *)pfVar7 = *(undefined8 *)pfVar4;
            pfVar7[2] = pfVar4[2];
            *(undefined8 *)pfVar4 = uVar2;
            pfVar4[2] = fVar9;
          }
          pfVar7 = pfVar7 + 3;
        }
      }
    }
joined_r0x000140003809:
    pfVar4 = pfVar6;
    pfVar3 = pfVar8;
    param_3 = pfVar5;
    if (param_2 < pfVar3) {
      pfVar8 = pfVar3 + -3;
      pfVar5 = param_3;
      pfVar6 = pfVar4;
      if (*param_3 <= pfVar3[-3]) {
        if (*param_3 < pfVar3[-3]) goto LAB_140003861;
        pfVar5 = param_3 + -3;
        if (pfVar5 != pfVar8) {
          uVar2 = *(undefined8 *)pfVar5;
          fVar9 = param_3[-1];
          *(undefined8 *)pfVar5 = *(undefined8 *)pfVar8;
          param_3[-1] = pfVar3[-1];
          *(undefined8 *)pfVar8 = uVar2;
          pfVar3[-1] = fVar9;
        }
      }
      goto joined_r0x000140003809;
    }
LAB_140003861:
    if (pfVar3 == param_2) {
      if (pfVar4 == param_4) {
        *param_1 = (ulonglong)param_3;
        param_1[1] = (ulonglong)pfVar7;
        return param_1;
      }
      if (pfVar7 != pfVar4) {
        uVar2 = *(undefined8 *)param_3;
        fVar9 = param_3[2];
        *(undefined8 *)param_3 = *(undefined8 *)pfVar7;
        param_3[2] = pfVar7[2];
        *(undefined8 *)pfVar7 = uVar2;
        pfVar7[2] = fVar9;
      }
      uVar2 = *(undefined8 *)param_3;
      fVar9 = param_3[2];
      *(undefined8 *)param_3 = *(undefined8 *)pfVar4;
      param_3[2] = pfVar4[2];
      *(undefined8 *)pfVar4 = uVar2;
      pfVar4[2] = fVar9;
      pfVar4 = pfVar4 + 3;
      param_3 = param_3 + 3;
      pfVar7 = pfVar7 + 3;
      pfVar8 = pfVar3;
    }
    else {
      pfVar8 = pfVar3 + -3;
      if (pfVar4 == param_4) {
        pfVar6 = param_3 + -3;
        if (pfVar8 != pfVar6) {
          uVar2 = *(undefined8 *)pfVar8;
          fVar9 = pfVar3[-1];
          *(undefined8 *)pfVar8 = *(undefined8 *)pfVar6;
          pfVar3[-1] = param_3[-1];
          *(undefined8 *)pfVar6 = uVar2;
          param_3[-1] = fVar9;
        }
        uVar2 = *(undefined8 *)pfVar6;
        fVar9 = param_3[-1];
        *(undefined8 *)pfVar6 = *(undefined8 *)(pfVar7 + -3);
        param_3[-1] = pfVar7[-1];
        *(undefined8 *)(pfVar7 + -3) = uVar2;
        pfVar7[-1] = fVar9;
        param_3 = pfVar6;
        pfVar7 = pfVar7 + -3;
      }
      else {
        uVar2 = *(undefined8 *)pfVar4;
        fVar9 = pfVar4[2];
        *(undefined8 *)pfVar4 = *(undefined8 *)pfVar8;
        pfVar4[2] = pfVar3[-1];
        pfVar4 = pfVar4 + 3;
        *(undefined8 *)pfVar8 = uVar2;
        pfVar3[-1] = fVar9;
      }
    }
  } while( true );
}

//==== 140003970 FUN_140003970 size=748
// callers: 140005540

void FUN_140003970(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  uint uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  char cVar15;
  
  puVar12 = param_3 + 4;
  if (param_2 < param_3) {
    while( true ) {
      uVar1 = param_3[-2];
      puVar14 = param_3 + -4;
      uVar2 = param_3[2];
      cVar15 = uVar1 < uVar2;
      if (uVar1 == uVar2) {
        uVar10 = FUN_140001490(puVar14,param_3);
        cVar15 = (char)uVar10;
      }
      if (cVar15 != '\0') break;
      cVar15 = uVar2 < uVar1;
      if (uVar2 == uVar1) {
        uVar10 = FUN_140001490(param_3,puVar14);
        cVar15 = (char)uVar10;
      }
      if ((cVar15 != '\0') || (param_3 = puVar14, puVar14 <= param_2)) break;
    }
  }
  puVar14 = puVar12;
  puVar11 = param_3;
  if (puVar12 < param_4) {
    uVar1 = param_3[2];
    do {
      uVar2 = puVar12[2];
      cVar15 = uVar2 < uVar1;
      if (uVar2 == uVar1) {
        uVar10 = FUN_140001490(puVar12,param_3);
        cVar15 = (char)uVar10;
      }
      puVar14 = puVar12;
      if (cVar15 != '\0') break;
      cVar15 = uVar1 < uVar2;
      if (uVar1 == uVar2) {
        uVar10 = FUN_140001490(param_3,puVar12);
        cVar15 = (char)uVar10;
      }
      if (cVar15 != '\0') break;
      puVar12 = puVar12 + 4;
      puVar14 = puVar12;
    } while (puVar12 < param_4);
  }
joined_r0x000140003a48:
  do {
    puVar13 = puVar14;
    if (puVar12 < param_4) {
      uVar1 = puVar12[2];
      uVar2 = puVar11[2];
      cVar15 = uVar2 < uVar1;
      if (uVar2 == uVar1) {
        uVar10 = FUN_140001490(puVar11,puVar12);
        cVar15 = (char)uVar10;
      }
      if (cVar15 == '\0') {
        cVar15 = uVar1 < uVar2;
        if (uVar1 == uVar2) {
          uVar10 = FUN_140001490(puVar12,puVar11);
          cVar15 = (char)uVar10;
        }
        if (cVar15 != '\0') goto joined_r0x000140003abd;
        if (puVar13 != puVar12) {
          uVar3 = puVar12[1];
          uVar4 = *puVar13;
          uVar5 = puVar13[1];
          uVar6 = puVar13[2];
          uVar7 = puVar13[3];
          *puVar13 = *puVar12;
          puVar13[1] = uVar3;
          uVar3 = puVar12[3];
          puVar13[2] = puVar12[2];
          puVar13[3] = uVar3;
          *puVar12 = uVar4;
          puVar12[1] = uVar5;
          puVar12[2] = uVar6;
          puVar12[3] = uVar7;
        }
        puVar13 = puVar13 + 4;
      }
      puVar12 = puVar12 + 4;
      puVar14 = puVar13;
      goto joined_r0x000140003a48;
    }
joined_r0x000140003abd:
    while( true ) {
      puVar9 = param_3;
      puVar8 = puVar11;
      puVar11 = puVar8;
      if (puVar9 <= param_2) break;
      uVar1 = puVar9[-2];
      param_3 = puVar9 + -4;
      uVar2 = puVar8[2];
      cVar15 = uVar1 < uVar2;
      if (uVar1 == uVar2) {
        uVar10 = FUN_140001490(param_3,puVar8);
        cVar15 = (char)uVar10;
      }
      if (cVar15 == '\0') {
        cVar15 = uVar2 < uVar1;
        if (uVar2 == uVar1) {
          uVar10 = FUN_140001490(puVar8,param_3);
          cVar15 = (char)uVar10;
        }
        if (cVar15 != '\0') break;
        puVar11 = puVar8 + -4;
        if (puVar11 != param_3) {
          uVar3 = puVar9[-3];
          uVar4 = *puVar11;
          uVar5 = puVar8[-3];
          uVar6 = puVar8[-2];
          uVar7 = puVar8[-1];
          *puVar11 = *param_3;
          puVar8[-3] = uVar3;
          uVar3 = puVar9[-1];
          puVar8[-2] = puVar9[-2];
          puVar8[-1] = uVar3;
          *param_3 = uVar4;
          puVar9[-3] = uVar5;
          puVar9[-2] = uVar6;
          puVar9[-1] = uVar7;
        }
      }
    }
    if (puVar9 == param_2) {
      if (puVar12 == param_4) {
        *param_1 = puVar8;
        param_1[1] = puVar13;
        return;
      }
      if ((puVar13 != puVar12) && (puVar8 != puVar13)) {
        uVar3 = puVar13[1];
        uVar4 = *puVar8;
        uVar5 = puVar8[1];
        uVar6 = puVar8[2];
        uVar7 = puVar8[3];
        *puVar8 = *puVar13;
        puVar8[1] = uVar3;
        uVar3 = puVar13[3];
        puVar8[2] = puVar13[2];
        puVar8[3] = uVar3;
        *puVar13 = uVar4;
        puVar13[1] = uVar5;
        puVar13[2] = uVar6;
        puVar13[3] = uVar7;
      }
      if (puVar8 != puVar12) {
        uVar3 = puVar12[1];
        uVar4 = *puVar8;
        uVar5 = puVar8[1];
        uVar6 = puVar8[2];
        uVar7 = puVar8[3];
        *puVar8 = *puVar12;
        puVar8[1] = uVar3;
        uVar3 = puVar12[3];
        puVar8[2] = puVar12[2];
        puVar8[3] = uVar3;
        *puVar12 = uVar4;
        puVar12[1] = uVar5;
        puVar12[2] = uVar6;
        puVar12[3] = uVar7;
      }
      puVar12 = puVar12 + 4;
      puVar14 = puVar13 + 4;
      param_3 = puVar9;
      puVar11 = puVar8 + 4;
    }
    else {
      param_3 = puVar9 + -4;
      if (puVar12 == param_4) {
        puVar11 = puVar8 + -4;
        if (param_3 != puVar11) {
          uVar3 = puVar8[-3];
          uVar4 = *param_3;
          uVar5 = puVar9[-3];
          uVar6 = puVar9[-2];
          uVar7 = puVar9[-1];
          *param_3 = *puVar11;
          puVar9[-3] = uVar3;
          uVar3 = puVar8[-1];
          puVar9[-2] = puVar8[-2];
          puVar9[-1] = uVar3;
          *puVar11 = uVar4;
          puVar8[-3] = uVar5;
          puVar8[-2] = uVar6;
          puVar8[-1] = uVar7;
        }
        puVar14 = puVar13 + -4;
        if (puVar11 != puVar14) {
          uVar3 = puVar13[-3];
          uVar4 = *puVar11;
          uVar5 = puVar8[-3];
          uVar6 = puVar8[-2];
          uVar7 = puVar8[-1];
          *puVar11 = *puVar14;
          puVar8[-3] = uVar3;
          uVar3 = puVar13[-1];
          puVar8[-2] = puVar13[-2];
          puVar8[-1] = uVar3;
          *puVar14 = uVar4;
          puVar13[-3] = uVar5;
          puVar13[-2] = uVar6;
          puVar13[-1] = uVar7;
        }
      }
      else {
        if (puVar12 != param_3) {
          uVar3 = puVar9[-3];
          uVar4 = *puVar12;
          uVar5 = puVar12[1];
          uVar6 = puVar12[2];
          uVar7 = puVar12[3];
          *puVar12 = *param_3;
          puVar12[1] = uVar3;
          uVar3 = puVar9[-1];
          puVar12[2] = puVar9[-2];
          puVar12[3] = uVar3;
          *param_3 = uVar4;
          puVar9[-3] = uVar5;
          puVar9[-2] = uVar6;
          puVar9[-1] = uVar7;
        }
        puVar12 = puVar12 + 4;
        puVar14 = puVar13;
      }
    }
  } while( true );
}

//==== 140003c60 FUN_140003c60 size=246
// callers: 140005130

void FUN_140003c60(longlong param_1,longlong param_2,ulonglong param_3,float *param_4)

{
  float *pfVar1;
  float fVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  
  lVar5 = (longlong)(param_3 - 1) >> 1;
  lVar4 = param_2;
  while (lVar4 < lVar5) {
    fVar2 = *(float *)(param_1 + 0xc + lVar4 * 0x18);
    pfVar1 = (float *)(param_1 + 0x18 + lVar4 * 0x18);
    lVar3 = (ulonglong)(fVar2 < *pfVar1 || fVar2 == *pfVar1) + 1 + lVar4 * 2;
    *(undefined8 *)(param_1 + lVar4 * 0xc) = *(undefined8 *)(param_1 + lVar3 * 0xc);
    *(undefined4 *)(param_1 + 8 + lVar4 * 0xc) = *(undefined4 *)(param_1 + 8 + lVar3 * 0xc);
    lVar4 = lVar3;
  }
  lVar3 = lVar4;
  if ((lVar4 == lVar5) && ((param_3 & 1) == 0)) {
    lVar3 = param_3 - 1;
    *(undefined8 *)(param_1 + lVar4 * 0xc) = *(undefined8 *)(param_1 + -0xc + param_3 * 0xc);
    *(undefined4 *)(param_1 + 8 + lVar4 * 0xc) = *(undefined4 *)(param_1 + -4 + param_3 * 0xc);
  }
  while ((param_2 < lVar3 &&
         (lVar4 = lVar3 + -1 >> 1, pfVar1 = (float *)(param_1 + lVar4 * 0xc),
         *pfVar1 <= *param_4 && *param_4 != *pfVar1))) {
    *(undefined8 *)(param_1 + lVar3 * 0xc) = *(undefined8 *)(param_1 + lVar4 * 0xc);
    *(undefined4 *)(param_1 + 8 + lVar3 * 0xc) = *(undefined4 *)(param_1 + 8 + lVar4 * 0xc);
    lVar3 = lVar4;
  }
  *(undefined8 *)(param_1 + lVar3 * 0xc) = *(undefined8 *)param_4;
  *(float *)(param_1 + 8 + lVar3 * 0xc) = param_4[2];
  return;
}

//==== 140003d60 FUN_140003d60 size=588
// callers: 140005540

void FUN_140003d60(longlong param_1,longlong param_2,ulonglong param_3,longlong *param_4)

{
  code *pcVar1;
  longlong lVar2;
  uint uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong lVar9;
  char cVar10;
  
  lVar9 = (longlong)(param_3 - 1) >> 1;
  lVar2 = param_2;
  while (lVar2 < lVar9) {
    lVar8 = lVar2 * 2 + 2;
    lVar4 = lVar8 * 0x20;
    puVar5 = (undefined8 *)(param_1 + -0x20 + lVar4);
    if (*(longlong *)(lVar4 + param_1 + 0x10) == *(longlong *)(lVar4 + -0x10 + param_1)) {
      uVar3 = FUN_140001490((undefined8 *)(lVar4 + param_1),puVar5);
      cVar10 = (char)uVar3;
    }
    else {
      cVar10 = (ulonglong)((undefined8 *)(lVar4 + param_1))[2] < (ulonglong)puVar5[2];
    }
    if (cVar10 != '\0') {
      lVar8 = lVar2 * 2 + 1;
    }
    plVar6 = (longlong *)(lVar2 * 0x20 + param_1);
    plVar7 = (longlong *)(lVar8 * 0x20 + param_1);
    lVar2 = lVar8;
    if (plVar6 != plVar7) {
      if (0xf < (ulonglong)plVar6[3]) {
        if ((0xfff < plVar6[3] + 1U) && (0x1f < (*plVar6 - *(longlong *)(*plVar6 + -8)) - 8U))
        goto LAB_140003fa4;
        FUN_1400ac9e4();
      }
      plVar6[3] = 0xf;
      plVar6[2] = 0;
      *(undefined1 *)plVar6 = 0;
      lVar8 = plVar7[1];
      *plVar6 = *plVar7;
      plVar6[1] = lVar8;
      lVar8 = plVar7[3];
      plVar6[2] = plVar7[2];
      plVar6[3] = lVar8;
      plVar7[2] = 0;
      plVar7[3] = 0xf;
      *(undefined1 *)plVar7 = 0;
    }
  }
  if ((lVar2 == lVar9) && ((param_3 & 1) == 0)) {
    FUN_140008030((longlong *)(lVar2 * 0x20 + param_1),
                  (longlong *)(param_1 + -0x20 + param_3 * 0x20));
    lVar2 = param_3 - 1;
  }
  while (param_2 < lVar2) {
    lVar9 = lVar2 + -1 >> 1;
    plVar6 = (longlong *)(lVar9 * 0x20 + param_1);
    if (*(ulonglong *)(lVar9 * 0x20 + param_1 + 0x10) == param_4[2]) {
      uVar3 = FUN_140001490(plVar6,param_4);
      cVar10 = (char)uVar3;
    }
    else {
      cVar10 = (ulonglong)plVar6[2] < (ulonglong)param_4[2];
    }
    if (cVar10 == '\0') break;
    plVar7 = (longlong *)(lVar2 * 0x20 + param_1);
    lVar2 = lVar9;
    if (plVar7 != plVar6) {
      if (0xf < (ulonglong)plVar7[3]) {
        if ((0xfff < plVar7[3] + 1U) && (0x1f < (*plVar7 - *(longlong *)(*plVar7 + -8)) - 8U)) {
LAB_140003fa4:
          pcVar1 = (code *)swi(0x29);
          (*pcVar1)(5);
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        FUN_1400ac9e4();
      }
      plVar7[3] = 0xf;
      plVar7[2] = 0;
      *(undefined1 *)plVar7 = 0;
      lVar9 = plVar6[1];
      *plVar7 = *plVar6;
      plVar7[1] = lVar9;
      lVar9 = plVar6[3];
      plVar7[2] = plVar6[2];
      plVar7[3] = lVar9;
      plVar6[2] = 0;
      plVar6[3] = 0xf;
      *(undefined1 *)plVar6 = 0;
    }
  }
  FUN_140008030((longlong *)(lVar2 * 0x20 + param_1),param_4);
  return;
}

//==== 140003fb0 FUN_140003fb0 size=490
// callers: 140016820

void FUN_140003fb0(undefined8 *param_1,ulonglong param_2,undefined8 param_3,longlong param_4,
                  undefined8 *param_5,longlong param_6)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  code *pcVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined1 *puVar10;
  undefined8 *unaff_RDI;
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [24];
  
  lVar3 = param_1[2];
  uVar9 = 0x7ffffffffffffffe;
  if (0x7ffffffffffffffeU - lVar3 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_14000b400();
  }
  uVar4 = param_1[3];
  uVar8 = lVar3 + param_2 | 7;
  if ((uVar8 < 0x7fffffffffffffff) && (uVar4 <= 0x7ffffffffffffffe - (uVar4 >> 1))) {
    uVar1 = uVar4 + (uVar4 >> 1);
    uVar9 = uVar8;
    if (uVar8 < uVar1) {
      uVar9 = uVar1;
    }
    if (0x7fffffffffffffff < uVar9 + 1) goto LAB_140004196;
    uVar8 = (uVar9 + 1) * 2;
    if (uVar8 != 0) goto LAB_140004050;
    unaff_RDI = (undefined8 *)0x0;
LAB_14000408d:
    param_1[2] = lVar3 + param_2;
    param_1[3] = uVar9;
    uVar8 = param_4 * 2;
    uVar9 = (lVar3 - param_4) * 2 + 2;
    puVar2 = (undefined8 *)((longlong)unaff_RDI + (param_6 + param_4) * 2);
    if (uVar4 < 8) {
      FUN_1400d9a60(unaff_RDI,param_1,uVar8);
      FUN_1400d9a60((undefined8 *)((longlong)unaff_RDI + uVar8),param_5,param_6 * 2);
      FUN_1400d9a60(puVar2,(undefined8 *)(uVar8 + (longlong)param_1),uVar9);
      goto LAB_140004168;
    }
    puVar5 = (undefined8 *)*param_1;
    FUN_1400d9a60(unaff_RDI,puVar5,uVar8);
    FUN_1400d9a60((undefined8 *)((longlong)unaff_RDI + uVar8),param_5,param_6 * 2);
    FUN_1400d9a60(puVar2,(undefined8 *)((longlong)puVar5 + uVar8),uVar9);
    puVar10 = auStack_58;
    if (0xfff < uVar4 * 2 + 2) {
      if ((ulonglong)((longlong)puVar5 + (-8 - puVar5[-1])) < 0x20) {
        FUN_1400ac9e4();
        goto LAB_140004168;
      }
      goto LAB_14000412d;
    }
  }
  else {
    uVar8 = 0xfffffffffffffffe;
LAB_140004050:
    if (uVar8 < 0x1000) {
      unaff_RDI = (undefined8 *)FUN_1400ac9a8(uVar8);
      goto LAB_14000408d;
    }
    if (uVar8 + 0x27 <= uVar8) {
LAB_140004196:
                    /* WARNING: Subroutine does not return */
      FUN_14000aee0();
    }
    lVar7 = FUN_1400ac9a8(uVar8 + 0x27);
    if (lVar7 != 0) {
      unaff_RDI = (undefined8 *)(lVar7 + 0x27U & 0xffffffffffffffe0);
      unaff_RDI[-1] = lVar7;
      goto LAB_14000408d;
    }
LAB_14000412d:
    pcVar6 = (code *)swi(0x29);
    (*pcVar6)(5);
    puVar10 = auStack_50;
  }
  *(undefined8 *)(puVar10 + -8) = 0x14000413c;
  FUN_1400ac9e4();
LAB_140004168:
  *param_1 = unaff_RDI;
  return;
}

//==== 1400041a0 FUN_1400041a0 size=389
// callers: 140001590 14000ff90 14000ff90 14002b620 14002b620 14002b620 14002b620 14002b620 14002b620 14002bf60 14002bf60 14002bf60 14002bf60 14002bf60 140016d00 140016d00 14001cf20 14000f0a0 14001bb60 140012fb0

void FUN_1400041a0(undefined8 *param_1,ulonglong param_2,undefined8 param_3,undefined8 *param_4,
                  ulonglong param_5)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  code *pcVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined1 *puVar10;
  undefined8 *unaff_RDI;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [24];
  
  uVar3 = param_1[2];
  uVar9 = 0x7fffffffffffffff;
  if (0x7fffffffffffffff - uVar3 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_14000b400();
  }
  uVar4 = param_1[3];
  uVar8 = uVar3 + param_2 | 0xf;
  if ((uVar8 < 0x8000000000000000) && (uVar4 <= 0x7fffffffffffffff - (uVar4 >> 1))) {
    uVar1 = uVar4 + (uVar4 >> 1);
    uVar9 = uVar8;
    if (uVar8 < uVar1) {
      uVar9 = uVar1;
    }
    uVar1 = uVar9 + 1;
    if (uVar1 == 0) {
      unaff_RDI = (undefined8 *)0x0;
    }
    else {
      if (0xfff < uVar1) {
        uVar8 = uVar9 + 0x28;
        if (uVar8 <= uVar1) {
                    /* WARNING: Subroutine does not return */
          FUN_14000aee0();
        }
        goto LAB_140004243;
      }
      unaff_RDI = (undefined8 *)FUN_1400ac9a8(uVar1);
    }
LAB_140004266:
    param_1[2] = uVar3 + param_2;
    puVar2 = (undefined8 *)(uVar3 + (longlong)unaff_RDI);
    param_1[3] = uVar9;
    if (uVar4 < 0x10) {
      FUN_1400d9a60(unaff_RDI,param_1,uVar3);
      FUN_1400d9a60(puVar2,param_4,param_5);
      *(undefined1 *)((longlong)puVar2 + param_5) = 0;
      goto LAB_1400042f6;
    }
    puVar5 = (undefined8 *)*param_1;
    FUN_1400d9a60(unaff_RDI,puVar5,uVar3);
    FUN_1400d9a60(puVar2,param_4,param_5);
    puVar10 = auStack_48;
    *(undefined1 *)((longlong)puVar2 + param_5) = 0;
    if (0xfff < uVar4 + 1) {
      if ((ulonglong)((longlong)puVar5 + (-8 - puVar5[-1])) < 0x20) {
        FUN_1400ac9e4();
        goto LAB_1400042f6;
      }
      goto LAB_1400042ca;
    }
  }
  else {
    uVar8 = 0x8000000000000027;
LAB_140004243:
    lVar7 = FUN_1400ac9a8(uVar8);
    if (lVar7 != 0) {
      unaff_RDI = (undefined8 *)(lVar7 + 0x27U & 0xffffffffffffffe0);
      unaff_RDI[-1] = lVar7;
      goto LAB_140004266;
    }
LAB_1400042ca:
    pcVar6 = (code *)swi(0x29);
    (*pcVar6)(5);
    puVar10 = auStack_40;
  }
  *(undefined8 *)(puVar10 + -8) = 0x1400042d9;
  FUN_1400ac9e4();
LAB_1400042f6:
  *param_1 = unaff_RDI;
  return;
}

//==== 140004330 FUN_140004330 size=507
// callers: 140004890

void FUN_140004330(undefined8 *param_1,ulonglong param_2,undefined8 param_3,longlong param_4,
                  longlong param_5,undefined8 *param_6,longlong param_7)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  code *pcVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined1 *puVar10;
  undefined8 *unaff_RDI;
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [24];
  
  lVar3 = param_1[2];
  uVar9 = 0x7ffffffffffffffe;
  if (0x7ffffffffffffffeU - lVar3 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_14000b400();
  }
  uVar4 = param_1[3];
  uVar8 = lVar3 + param_2 | 7;
  if ((uVar8 < 0x7fffffffffffffff) && (uVar4 <= 0x7ffffffffffffffe - (uVar4 >> 1))) {
    uVar1 = uVar4 + (uVar4 >> 1);
    uVar9 = uVar8;
    if (uVar8 < uVar1) {
      uVar9 = uVar1;
    }
    if (0x7fffffffffffffff < uVar9 + 1) goto LAB_140004527;
    uVar8 = (uVar9 + 1) * 2;
    if (uVar8 != 0) goto LAB_1400043d0;
    unaff_RDI = (undefined8 *)0x0;
LAB_14000440d:
    uVar8 = param_4 * 2;
    param_1[3] = uVar9;
    param_1[2] = lVar3 + param_2;
    lVar7 = (param_5 + param_4) * 2;
    uVar9 = ((lVar3 - param_4) - param_5) * 2 + 2;
    puVar2 = (undefined8 *)((longlong)unaff_RDI + (param_4 + param_7) * 2);
    if (uVar4 < 8) {
      FUN_1400d9a60(unaff_RDI,param_1,uVar8);
      FUN_1400d9a60((undefined8 *)(uVar8 + (longlong)unaff_RDI),param_6,param_7 * 2);
      FUN_1400d9a60(puVar2,(undefined8 *)((longlong)param_1 + lVar7),uVar9);
      goto LAB_1400044fc;
    }
    puVar5 = (undefined8 *)*param_1;
    FUN_1400d9a60(unaff_RDI,puVar5,uVar8);
    FUN_1400d9a60((undefined8 *)(uVar8 + (longlong)unaff_RDI),param_6,param_7 * 2);
    FUN_1400d9a60(puVar2,(undefined8 *)((longlong)puVar5 + lVar7),uVar9);
    puVar10 = auStack_58;
    if (0xfff < uVar4 * 2 + 2) {
      if ((ulonglong)((longlong)puVar5 + (-8 - puVar5[-1])) < 0x20) {
        FUN_1400ac9e4();
        goto LAB_1400044fc;
      }
      goto LAB_1400044c1;
    }
  }
  else {
    uVar8 = 0xfffffffffffffffe;
LAB_1400043d0:
    if (uVar8 < 0x1000) {
      unaff_RDI = (undefined8 *)FUN_1400ac9a8(uVar8);
      goto LAB_14000440d;
    }
    if (uVar8 + 0x27 <= uVar8) {
LAB_140004527:
                    /* WARNING: Subroutine does not return */
      FUN_14000aee0();
    }
    lVar7 = FUN_1400ac9a8(uVar8 + 0x27);
    if (lVar7 != 0) {
      unaff_RDI = (undefined8 *)(lVar7 + 0x27U & 0xffffffffffffffe0);
      unaff_RDI[-1] = lVar7;
      goto LAB_14000440d;
    }
LAB_1400044c1:
    pcVar6 = (code *)swi(0x29);
    (*pcVar6)(5);
    puVar10 = auStack_50;
  }
  *(undefined8 *)(puVar10 + -8) = 0x1400044d0;
  FUN_1400ac9e4();
LAB_1400044fc:
  *param_1 = unaff_RDI;
  return;
}

//==== 140004530 FUN_140004530 size=426
// callers: 140001250 1400316b0 140033120

void FUN_140004530(undefined8 *param_1,ulonglong param_2,undefined8 param_3,undefined8 *param_4,
                  longlong param_5)

{
  ulonglong uVar1;
  undefined2 *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  code *pcVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined1 *puVar10;
  undefined8 *unaff_RDI;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [24];
  
  lVar3 = param_1[2];
  uVar9 = 0x7ffffffffffffffe;
  if (0x7ffffffffffffffeU - lVar3 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_14000b400();
  }
  uVar4 = param_1[3];
  uVar8 = lVar3 + param_2 | 7;
  if ((uVar8 < 0x7fffffffffffffff) && (uVar4 <= 0x7ffffffffffffffe - (uVar4 >> 1))) {
    uVar1 = uVar4 + (uVar4 >> 1);
    uVar9 = uVar8;
    if (uVar8 < uVar1) {
      uVar9 = uVar1;
    }
    if (0x7fffffffffffffff < uVar9 + 1) goto LAB_1400046d6;
    uVar8 = (uVar9 + 1) * 2;
    if (uVar8 != 0) goto LAB_1400045cc;
    unaff_RDI = (undefined8 *)0x0;
LAB_140004609:
    uVar8 = lVar3 * 2;
    param_1[2] = lVar3 + param_2;
    param_1[3] = uVar9;
    puVar2 = (undefined2 *)((longlong)unaff_RDI + (param_5 + lVar3) * 2);
    if (uVar4 < 8) {
      FUN_1400d9a60(unaff_RDI,param_1,uVar8);
      FUN_1400d9a60((undefined8 *)(uVar8 + (longlong)unaff_RDI),param_4,param_5 * 2);
      *puVar2 = 0;
      goto LAB_1400046ab;
    }
    puVar5 = (undefined8 *)*param_1;
    FUN_1400d9a60(unaff_RDI,puVar5,uVar8);
    FUN_1400d9a60((undefined8 *)(uVar8 + (longlong)unaff_RDI),param_4,param_5 * 2);
    puVar10 = auStack_48;
    *puVar2 = 0;
    if (0xfff < uVar4 * 2 + 2) {
      if ((ulonglong)((longlong)puVar5 + (-8 - puVar5[-1])) < 0x20) {
        FUN_1400ac9e4();
        goto LAB_1400046ab;
      }
      goto LAB_14000467e;
    }
  }
  else {
    uVar8 = 0xfffffffffffffffe;
LAB_1400045cc:
    if (uVar8 < 0x1000) {
      unaff_RDI = (undefined8 *)FUN_1400ac9a8(uVar8);
      goto LAB_140004609;
    }
    if (uVar8 + 0x27 <= uVar8) {
LAB_1400046d6:
                    /* WARNING: Subroutine does not return */
      FUN_14000aee0();
    }
    lVar7 = FUN_1400ac9a8(uVar8 + 0x27);
    if (lVar7 != 0) {
      unaff_RDI = (undefined8 *)(lVar7 + 0x27U & 0xffffffffffffffe0);
      unaff_RDI[-1] = lVar7;
      goto LAB_140004609;
    }
LAB_14000467e:
    pcVar6 = (code *)swi(0x29);
    (*pcVar6)(5);
    puVar10 = auStack_40;
  }
  *(undefined8 *)(puVar10 + -8) = 0x14000468d;
  FUN_1400ac9e4();
LAB_1400046ab:
  *param_1 = unaff_RDI;
  return;
}

//==== 1400046e0 FUN_1400046e0 size=429
// callers: 140015660 140001090 14002bf60

void FUN_1400046e0(undefined8 *param_1,ulonglong param_2,undefined8 param_3,ulonglong param_4,
                  undefined8 *param_5,ulonglong param_6)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  code *pcVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined1 *puVar10;
  undefined8 *unaff_RDI;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [24];
  
  lVar3 = param_1[2];
  uVar9 = 0x7fffffffffffffff;
  if (0x7fffffffffffffffU - lVar3 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_14000b400();
  }
  uVar4 = param_1[3];
  uVar8 = lVar3 + param_2 | 0xf;
  if ((uVar8 < 0x8000000000000000) && (uVar4 <= 0x7fffffffffffffff - (uVar4 >> 1))) {
    uVar1 = uVar4 + (uVar4 >> 1);
    uVar9 = uVar8;
    if (uVar8 < uVar1) {
      uVar9 = uVar1;
    }
    uVar1 = uVar9 + 1;
    if (uVar1 == 0) {
      unaff_RDI = (undefined8 *)0x0;
    }
    else {
      if (0xfff < uVar1) {
        uVar8 = uVar9 + 0x28;
        if (uVar8 <= uVar1) {
                    /* WARNING: Subroutine does not return */
          FUN_14000aee0();
        }
        goto LAB_140004783;
      }
      unaff_RDI = (undefined8 *)FUN_1400ac9a8(uVar1);
    }
LAB_1400047aa:
    param_1[2] = lVar3 + param_2;
    param_1[3] = uVar9;
    puVar2 = (undefined8 *)((longlong)unaff_RDI + param_4);
    uVar9 = (lVar3 - param_4) + 1;
    if (uVar4 < 0x10) {
      FUN_1400d9a60(unaff_RDI,param_1,param_4);
      FUN_1400d9a60(puVar2,param_5,param_6);
      FUN_1400d9a60((undefined8 *)(param_6 + (longlong)puVar2),
                    (undefined8 *)(param_4 + (longlong)param_1),uVar9);
      goto LAB_14000485e;
    }
    puVar5 = (undefined8 *)*param_1;
    FUN_1400d9a60(unaff_RDI,puVar5,param_4);
    FUN_1400d9a60(puVar2,param_5,param_6);
    FUN_1400d9a60((undefined8 *)(param_6 + (longlong)puVar2),
                  (undefined8 *)((longlong)puVar5 + param_4),uVar9);
    puVar10 = auStack_48;
    if (0xfff < uVar4 + 1) {
      if ((ulonglong)((longlong)puVar5 + (-8 - puVar5[-1])) < 0x20) {
        FUN_1400ac9e4();
        goto LAB_14000485e;
      }
      goto LAB_140004826;
    }
  }
  else {
    uVar8 = 0x8000000000000027;
LAB_140004783:
    lVar7 = FUN_1400ac9a8(uVar8);
    if (lVar7 != 0) {
      unaff_RDI = (undefined8 *)(lVar7 + 0x27U & 0xffffffffffffffe0);
      unaff_RDI[-1] = lVar7;
      goto LAB_1400047aa;
    }
LAB_140004826:
    pcVar6 = (code *)swi(0x29);
    (*pcVar6)(5);
    puVar10 = auStack_40;
  }
  *(undefined8 *)(puVar10 + -8) = 0x140004835;
  FUN_1400ac9e4();
LAB_14000485e:
  *param_1 = unaff_RDI;
  return;
}

//==== 140004890 FUN_140004890 size=465
// callers: 14000d010

longlong *
FUN_140004890(longlong *param_1,ulonglong param_2,ulonglong param_3,undefined8 *param_4,
             ulonglong param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  longlong *plVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  uVar6 = param_1[2];
  if (uVar6 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_14000b440();
  }
  uVar7 = uVar6 - param_2;
  uVar3 = param_1[3];
  if (uVar7 < param_3) {
    param_3 = uVar7;
  }
  if (param_3 == param_5) {
    if (uVar3 < 8) {
      plVar4 = param_1;
    }
    else {
      plVar4 = (longlong *)*param_1;
    }
    FUN_1400d9a60((undefined8 *)((longlong)plVar4 + param_2 * 2),param_4,param_5 * 2);
  }
  else if (param_5 < param_3) {
    if (uVar3 < 8) {
      plVar4 = param_1;
    }
    else {
      plVar4 = (longlong *)*param_1;
    }
    puVar1 = (undefined8 *)((longlong)plVar4 + param_2 * 2);
    FUN_1400d9a60(puVar1,param_4,param_5 * 2);
    FUN_1400d9a60((undefined8 *)((longlong)puVar1 + param_5 * 2),
                  (undefined8 *)((longlong)puVar1 + param_3 * 2),(uVar7 - param_3) * 2 + 2);
    param_1[2] = (uVar6 - param_3) + param_5;
  }
  else {
    uVar5 = param_5 - param_3;
    if (uVar3 - uVar6 < uVar5) {
      param_1 = (longlong *)FUN_140004330(param_1,uVar5,0,param_2,param_3,param_4,param_5);
    }
    else {
      param_1[2] = uVar5 + uVar6;
      if (uVar3 < 8) {
        plVar4 = param_1;
      }
      else {
        plVar4 = (longlong *)*param_1;
      }
      puVar1 = (undefined8 *)((longlong)plVar4 + param_2 * 2);
      puVar2 = (undefined8 *)((longlong)puVar1 + param_3 * 2);
      if ((puVar1 < (undefined8 *)((longlong)param_4 + param_5 * 2)) &&
         (param_4 <= (undefined8 *)((longlong)plVar4 + uVar6 * 2))) {
        if (param_4 < puVar2) {
          uVar6 = (longlong)puVar2 - (longlong)param_4 >> 1;
        }
        else {
          uVar6 = 0;
        }
      }
      else {
        uVar6 = param_5;
      }
      FUN_1400d9a60((undefined8 *)((longlong)puVar2 + uVar5 * 2),puVar2,(uVar7 - param_3) * 2 + 2);
      FUN_1400d9a60(puVar1,param_4,uVar6 * 2);
      FUN_1400d9a60((undefined8 *)(uVar6 * 2 + (longlong)puVar1),
                    (undefined8 *)((longlong)param_4 + (uVar5 + uVar6) * 2),(param_5 - uVar6) * 2);
    }
  }
  return param_1;
}

//==== 140004a70 FUN_140004a70 size=383
// callers: 140016440 14001cf20 14001cf20

void FUN_140004a70(longlong *param_1,ulonglong param_2)

{
  undefined1 (*pauVar1) [32];
  code *pcVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined1 *puVar6;
  undefined8 *unaff_R14;
  ulonglong uVar7;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [32];
  
  pauVar1 = (undefined1 (*) [32])param_1[1];
  lVar3 = *param_1;
  uVar7 = (longlong)pauVar1 - lVar3;
  if (param_2 < uVar7) {
    param_1[1] = lVar3 + param_2;
    return;
  }
  if (param_2 <= uVar7) {
    return;
  }
  uVar4 = param_1[2] - lVar3;
  if (param_2 <= uVar4) {
    FUN_1400da110(pauVar1,0,param_2 - uVar7);
    param_1[1] = (param_2 - uVar7) + (longlong)pauVar1;
    return;
  }
  uVar5 = 0x7fffffffffffffff;
  if (0x7fffffffffffffff < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_14000b420();
  }
  if (0x7fffffffffffffff - (uVar4 >> 1) < uVar4) {
    uVar4 = 0x8000000000000026;
LAB_140004aec:
    lVar3 = FUN_1400ac9a8(uVar4);
    if (lVar3 != 0) {
      unaff_R14 = (undefined8 *)(lVar3 + 0x27U & 0xffffffffffffffe0);
      unaff_R14[-1] = lVar3;
      goto LAB_140004b40;
    }
LAB_140004b92:
    pcVar2 = (code *)swi(0x29);
    (*pcVar2)(5);
    puVar6 = auStack_40;
  }
  else {
    uVar5 = uVar4 + (uVar4 >> 1);
    if (uVar5 < param_2) {
      uVar5 = param_2;
    }
    if (uVar5 == 0) {
      unaff_R14 = (undefined8 *)0x0;
    }
    else {
      if (0xfff < uVar5) {
        uVar4 = uVar5 + 0x27;
        if (uVar4 <= uVar5) {
                    /* WARNING: Subroutine does not return */
          FUN_14000aee0();
        }
        goto LAB_140004aec;
      }
      unaff_R14 = (undefined8 *)FUN_1400ac9a8(uVar5);
    }
LAB_140004b40:
    FUN_1400da110((undefined1 (*) [32])(uVar7 + (longlong)unaff_R14),0,param_2 - uVar7);
    FUN_1400d9a60(unaff_R14,(undefined8 *)*param_1,param_1[1] - *param_1);
    puVar6 = auStack_48;
    lVar3 = *param_1;
    if (lVar3 == 0) goto LAB_140004ba1;
    if ((0xfff < (ulonglong)(param_1[2] - lVar3)) &&
       (puVar6 = auStack_48, 0x1f < (lVar3 - *(longlong *)(lVar3 + -8)) - 8U)) goto LAB_140004b92;
  }
  *(undefined8 *)(puVar6 + -8) = 0x140004ba1;
  FUN_1400ac9e4();
LAB_140004ba1:
  *param_1 = (longlong)unaff_R14;
  param_1[1] = (longlong)unaff_R14 + param_2;
  param_1[2] = (longlong)unaff_R14 + uVar5;
  return;
}

//==== 140004c00 FUN_140004c00 size=454
// callers: 14002b380 14001cf20 140012fb0

void FUN_140004c00(longlong *param_1,ulonglong param_2)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  code *pcVar3;
  longlong lVar4;
  undefined1 *puVar5;
  undefined8 *puVar6;
  longlong lVar7;
  undefined1 (*pauVar8) [32];
  ulonglong uVar9;
  ulonglong uVar10;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [24];
  
  puVar5 = auStack_38;
  pauVar8 = (undefined1 (*) [32])param_1[1];
  lVar7 = *param_1;
  lVar4 = ((longlong)pauVar8 - lVar7) / 6 + ((longlong)pauVar8 - lVar7 >> 0x3f);
  uVar10 = (lVar4 >> 1) - (lVar4 >> 0x3f);
  if (param_2 < uVar10) {
    param_1[1] = lVar7 + param_2 * 0xc;
    return;
  }
  if (uVar10 < param_2) {
    uVar9 = (param_1[2] - lVar7) / 0xc;
    if (param_2 <= uVar9) {
      lVar7 = param_2 - uVar10;
      if (lVar7 != 0) {
        FUN_1400da110(pauVar8,0,lVar7 * 0xc);
        do {
          pauVar8 = (undefined1 (*) [32])(*pauVar8 + 0xc);
          lVar7 = lVar7 + -1;
        } while (lVar7 != 0);
      }
      param_1[1] = (longlong)pauVar8;
      return;
    }
    if (0x1555555555555555 < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_14000b420();
    }
    if (0x1555555555555555 - (uVar9 >> 1) < uVar9) {
LAB_140004dbc:
                    /* WARNING: Subroutine does not return */
      FUN_14000aee0();
    }
    uVar9 = uVar9 + (uVar9 >> 1);
    if (uVar9 < param_2) {
      uVar9 = param_2;
    }
    else if (0x1555555555555555 < uVar9) goto LAB_140004dbc;
    uVar1 = uVar9 * 0xc;
    if (uVar1 == 0) {
      puVar6 = (undefined8 *)0x0;
    }
    else if (uVar1 < 0x1000) {
      puVar6 = (undefined8 *)FUN_1400ac9a8(uVar1);
      puVar5 = auStack_38;
    }
    else {
      if (uVar1 + 0x27 <= uVar1) goto LAB_140004dbc;
      lVar7 = FUN_1400ac9a8(uVar1 + 0x27);
      puVar5 = auStack_38;
      if (lVar7 == 0) {
        pcVar3 = (code *)swi(0x29);
        lVar7 = (*pcVar3)(5);
        puVar5 = auStack_30;
      }
      puVar6 = (undefined8 *)(lVar7 + 0x27U & 0xffffffffffffffe0);
      puVar6[-1] = lVar7;
    }
    lVar7 = param_2 - uVar10;
    if (lVar7 != 0) {
      *(undefined8 *)(puVar5 + -8) = 0x140004d45;
      FUN_1400da110((undefined1 (*) [32])((longlong)puVar6 + uVar10 * 0xc),0,lVar7 * 0xc);
      do {
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
    puVar2 = (undefined8 *)*param_1;
    lVar7 = param_1[1];
    *(undefined8 *)(puVar5 + -8) = 0x140004d5e;
    FUN_1400d9a60(puVar6,puVar2,lVar7 - (longlong)puVar2);
    *(undefined8 *)(puVar5 + -8) = 0x140004d6f;
    FUN_14000a010(param_1,(longlong)puVar6,param_2,uVar9);
  }
  return;
}

//==== 140004dd0 FUN_140004dd0 size=383
// callers: 14001b9e0

void FUN_140004dd0(longlong *param_1,ulonglong param_2)

{
  ulonglong uVar1;
  code *pcVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined1 *puVar6;
  undefined8 *unaff_RDI;
  longlong lVar7;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [24];
  
  if (0x1fffffffffffffff < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_14000b420();
  }
  lVar5 = *param_1;
  uVar4 = param_1[2] - lVar5 >> 3;
  if (0x1fffffffffffffff - (uVar4 >> 1) < uVar4) {
LAB_140004f4b:
                    /* WARNING: Subroutine does not return */
    FUN_14000aee0();
  }
  uVar4 = uVar4 + (uVar4 >> 1);
  if (uVar4 < param_2) {
    uVar4 = param_2;
  }
  else if (0x1fffffffffffffff < uVar4) goto LAB_140004f4b;
  lVar7 = param_1[1];
  uVar1 = uVar4 * 8;
  if (uVar1 == 0) {
    unaff_RDI = (undefined8 *)0x0;
LAB_140004e90:
    lVar7 = lVar7 - lVar5 >> 3;
    lVar5 = param_2 - lVar7;
    if (lVar5 != 0) {
      FUN_1400da110((undefined1 (*) [32])(unaff_RDI + lVar7),0,lVar5 * 8);
      do {
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
    }
    FUN_1400d9a60(unaff_RDI,(undefined8 *)*param_1,param_1[1] - *param_1);
    lVar5 = *param_1;
    if (lVar5 == 0) goto LAB_140004f17;
    puVar6 = auStack_38;
    if ((0xfff < (ulonglong)((param_1[2] - lVar5 >> 3) * 8)) &&
       (puVar6 = auStack_38, 0x1f < (lVar5 - *(longlong *)(lVar5 + -8)) - 8U)) goto LAB_140004f05;
  }
  else {
    if (uVar1 < 0x1000) {
      unaff_RDI = (undefined8 *)FUN_1400ac9a8(uVar1);
      goto LAB_140004e90;
    }
    if (uVar1 + 0x27 <= uVar1) goto LAB_140004f4b;
    lVar3 = FUN_1400ac9a8(uVar1 + 0x27);
    if (lVar3 != 0) {
      unaff_RDI = (undefined8 *)(lVar3 + 0x27U & 0xffffffffffffffe0);
      unaff_RDI[-1] = lVar3;
      goto LAB_140004e90;
    }
LAB_140004f05:
    pcVar2 = (code *)swi(0x29);
    (*pcVar2)(5);
    puVar6 = auStack_30;
  }
  *(undefined8 *)(puVar6 + -8) = 0x140004f17;
  FUN_1400ac9e4();
LAB_140004f17:
  *param_1 = (longlong)unaff_RDI;
  param_1[1] = (longlong)(unaff_RDI + param_2);
  param_1[2] = (longlong)(unaff_RDI + uVar4);
  return;
}

//==== 140004f60 FUN_140004f60 size=448
// callers: 14001ba90

void FUN_140004f60(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  code *pcVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 *puVar6;
  undefined8 *unaff_RDI;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [24];
  
  if (0x2aaaaaaaaaaaaaaa < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_14000b420();
  }
  lVar1 = *param_1;
  uVar3 = (param_1[2] - lVar1) / 6;
  if (0x2aaaaaaaaaaaaaaa - (uVar3 >> 1) < uVar3) {
LAB_14000511c:
                    /* WARNING: Subroutine does not return */
    FUN_14000aee0();
  }
  uVar3 = uVar3 + (uVar3 >> 1);
  if (uVar3 < param_2) {
    uVar3 = param_2;
  }
  else if (0x2aaaaaaaaaaaaaaa < uVar3) goto LAB_14000511c;
  lVar5 = param_1[1];
  uVar3 = uVar3 * 6;
  if (uVar3 == 0) {
    unaff_RDI = (undefined8 *)0x0;
LAB_14000503c:
    lVar1 = (lVar5 - lVar1) / 6;
    lVar5 = param_2 - lVar1;
    if (lVar5 != 0) {
      FUN_1400da110((undefined1 (*) [32])((longlong)unaff_RDI + lVar1 * 6),0,lVar5 * 6);
      do {
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
    }
    FUN_1400d9a60(unaff_RDI,(undefined8 *)*param_1,param_1[1] - *param_1);
    lVar1 = *param_1;
    if (lVar1 == 0) goto LAB_1400050de;
    puVar6 = auStack_38;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar1) / 6) * 6)) &&
       (puVar6 = auStack_38, 0x1f < (lVar1 - *(longlong *)(lVar1 + -8)) - 8U)) goto LAB_1400050cf;
  }
  else {
    if (uVar3 < 0x1000) {
      unaff_RDI = (undefined8 *)FUN_1400ac9a8(uVar3);
      goto LAB_14000503c;
    }
    if (uVar3 + 0x27 <= uVar3) goto LAB_14000511c;
    lVar4 = FUN_1400ac9a8(uVar3 + 0x27);
    if (lVar4 != 0) {
      unaff_RDI = (undefined8 *)(lVar4 + 0x27U & 0xffffffffffffffe0);
      unaff_RDI[-1] = lVar4;
      goto LAB_14000503c;
    }
LAB_1400050cf:
    pcVar2 = (code *)swi(0x29);
    (*pcVar2)(5);
    puVar6 = auStack_30;
  }
  *(undefined8 *)(puVar6 + -8) = 0x1400050de;
  FUN_1400ac9e4();
LAB_1400050de:
  *param_1 = (longlong)unaff_RDI;
  param_1[1] = (longlong)unaff_RDI + param_2 * 6;
  param_1[2] = uVar3 + (longlong)unaff_RDI;
  return;
}

//==== 140005130 FUN_140005130 size=1038
// callers: 140025b20 140005130 140005130

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_140005130(float *param_1,float *param_2,longlong param_3,undefined1 param_4)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  float *pfVar6;
  float *pfVar7;
  ulonglong uVar8;
  float *pfVar9;
  longlong lVar10;
  longlong lVar11;
  undefined1 auStack_98 [32];
  undefined1 local_78;
  float *local_68;
  float local_60;
  undefined4 uStack_5c;
  ulonglong local_58;
  
  local_58 = DAT_140117c80 ^ (ulonglong)auStack_98;
  lVar4 = (longlong)param_2 - (longlong)param_1;
  while( true ) {
    if (lVar4 < 0x18c) {
      if (param_1 != param_2) {
        for (pfVar9 = param_1 + 3; pfVar9 != param_2; pfVar9 = pfVar9 + 3) {
          fVar1 = *pfVar9;
          uVar3 = *(undefined8 *)(pfVar9 + 1);
          if (*param_1 <= fVar1) {
            fVar2 = pfVar9[-3];
            pfVar7 = pfVar9;
            while (fVar1 < fVar2) {
              *(undefined8 *)pfVar7 = *(undefined8 *)(pfVar7 + -3);
              pfVar7[2] = pfVar7[-1];
              fVar2 = pfVar7[-6];
              pfVar7 = pfVar7 + -3;
            }
            *pfVar7 = fVar1;
            *(undefined8 *)(pfVar7 + 1) = uVar3;
          }
          else {
            FUN_1400d9a60((undefined8 *)(param_1 + 3),(undefined8 *)param_1,
                          (longlong)pfVar9 - (longlong)param_1);
            *param_1 = fVar1;
            *(undefined8 *)(param_1 + 1) = uVar3;
          }
        }
      }
      return;
    }
    lVar4 = ((longlong)param_2 - (longlong)param_1) / 6 +
            ((longlong)param_2 - (longlong)param_1 >> 0x3f);
    uVar8 = (lVar4 >> 1) - (lVar4 >> 0x3f);
    lVar4 = (longlong)uVar8 >> 1;
    if (param_3 < 1) break;
    pfVar9 = param_1 + lVar4 * 3;
    lVar4 = ((longlong)param_2 + (-0xc - (longlong)param_1)) / 0xc;
    if (lVar4 < 0x29) {
      pfVar7 = param_2 + -3;
      pfVar6 = param_1;
    }
    else {
      lVar5 = lVar4 + 1 >> 3;
      lVar4 = lVar5 * 0x18;
      lVar11 = lVar5 * 0xc;
      FUN_1400034a0(param_1,param_1 + lVar5 * 3,param_1 + lVar5 * 6);
      FUN_1400034a0((float *)((longlong)pfVar9 - lVar11),pfVar9,(float *)(lVar11 + (longlong)pfVar9)
                   );
      pfVar7 = (float *)((longlong)param_2 + (-0xc - lVar11));
      FUN_1400034a0((float *)((longlong)param_2 + (-0xc - lVar4)),pfVar7,param_2 + -3);
      pfVar6 = param_1 + lVar5 * 3;
    }
    FUN_1400034a0(pfVar6,pfVar9,pfVar7);
    local_78 = param_4;
    FUN_140003600((ulonglong *)&local_68,param_1,pfVar9,param_2);
    pfVar7 = local_68;
    pfVar9 = (float *)CONCAT44(uStack_5c,local_60);
    param_3 = (param_3 >> 1) + (param_3 >> 2);
    lVar4 = ((longlong)param_2 - (longlong)pfVar9) / 6 +
            ((longlong)param_2 - (longlong)pfVar9 >> 0x3f);
    if (((longlong)local_68 - (longlong)param_1) / 0xc < (lVar4 >> 1) - (lVar4 >> 0x3f)) {
      FUN_140005130(param_1,local_68,param_3,param_4);
      pfVar7 = param_2;
      param_1 = pfVar9;
    }
    else {
      FUN_140005130(pfVar9,param_2,param_3,param_4);
    }
    lVar4 = (longlong)pfVar7 - (longlong)param_1;
    param_2 = pfVar7;
  }
  if (0 < lVar4) {
    lVar11 = (longlong)(uVar8 - 1) >> 1;
    do {
      lVar4 = lVar4 + -1;
      fVar1 = param_1[lVar4 * 3];
      uVar3 = *(undefined8 *)(param_1 + lVar4 * 3 + 1);
      lVar5 = lVar4;
      while (lVar5 < lVar11) {
        lVar10 = (ulonglong)
                 (param_1[lVar5 * 6 + 3] < param_1[lVar5 * 6 + 6] ||
                 param_1[lVar5 * 6 + 3] == param_1[lVar5 * 6 + 6]) + 1 + lVar5 * 2;
        *(undefined8 *)(param_1 + lVar5 * 3) = *(undefined8 *)(param_1 + lVar10 * 3);
        param_1[lVar5 * 3 + 2] = param_1[lVar10 * 3 + 2];
        lVar5 = lVar10;
      }
      lVar10 = lVar5;
      if ((lVar5 == lVar11) && ((uVar8 & 1) == 0)) {
        lVar10 = uVar8 - 1;
        *(undefined8 *)(param_1 + lVar5 * 3) = *(undefined8 *)(param_1 + uVar8 * 3 + -3);
        param_1[lVar5 * 3 + 2] = param_1[uVar8 * 3 + -1];
      }
      while ((lVar4 < lVar10 &&
             (lVar5 = lVar10 + -1 >> 1, param_1[lVar5 * 3] <= fVar1 && fVar1 != param_1[lVar5 * 3]))
            ) {
        *(undefined8 *)(param_1 + lVar10 * 3) = *(undefined8 *)(param_1 + lVar5 * 3);
        param_1[lVar10 * 3 + 2] = param_1[lVar5 * 3 + 2];
        lVar10 = lVar5;
      }
      param_1[lVar10 * 3] = fVar1;
      *(undefined8 *)(param_1 + lVar10 * 3 + 1) = uVar3;
    } while (0 < lVar4);
  }
  if ((longlong)uVar8 < 2) {
    return;
  }
  do {
    pfVar9 = param_2 + -3;
    if (1 < ((longlong)param_2 - (longlong)param_1) / 0xc) {
      local_60 = param_2[-1];
      local_68 = *(float **)pfVar9;
      *(undefined8 *)pfVar9 = *(undefined8 *)param_1;
      param_2[-1] = param_1[2];
      local_78 = param_4;
      FUN_140003c60((longlong)param_1,0,((longlong)pfVar9 - (longlong)param_1) / 0xc,
                    (float *)&local_68);
    }
    param_2 = pfVar9;
  } while (0x17 < (longlong)pfVar9 - (longlong)param_1);
  return;
}

//==== 140005540 FUN_140005540 size=694
// callers: 1400153c0 140005540 140005540

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_140005540(undefined8 *******param_1,undefined8 *******param_2,longlong param_3,
                  undefined1 param_4)

{
  code *pcVar1;
  undefined8 ******ppppppuVar2;
  undefined8 *******pppppppuVar3;
  ulonglong uVar4;
  undefined8 *******pppppppuVar5;
  undefined8 *******pppppppuVar6;
  longlong lVar7;
  undefined1 auStack_98 [32];
  undefined1 local_78;
  undefined8 *******local_68;
  undefined8 *******local_60;
  undefined8 *******pppppppuStack_58;
  undefined8 ******local_50;
  undefined8 ******ppppppuStack_48;
  ulonglong local_40;
  
  local_40 = DAT_140117c80 ^ (ulonglong)auStack_98;
  uVar4 = (longlong)param_2 - (longlong)param_1;
  while( true ) {
    if ((longlong)(uVar4 & 0xffffffffffffffe0) < 0x401) {
      FUN_140002c80(param_1,param_2);
      return;
    }
    uVar4 = (longlong)param_2 - (longlong)param_1;
    if (param_3 < 1) break;
    local_68 = param_1 + ((longlong)uVar4 >> 6) * 4;
    pppppppuVar6 = param_2 + -4;
    lVar7 = (longlong)pppppppuVar6 - (longlong)param_1 >> 5;
    pppppppuVar5 = param_1;
    if (0x28 < lVar7) {
      lVar7 = lVar7 + 1 >> 3;
      pppppppuVar5 = param_1 + lVar7 * 4;
      FUN_140003520(param_1,pppppppuVar5,param_1 + lVar7 * 8);
      FUN_140003520(local_68 + lVar7 * -4,local_68,local_68 + lVar7 * 4);
      pppppppuVar6 = pppppppuVar6 + lVar7 * -4;
      FUN_140003520(param_2 + -4 + lVar7 * -8,pppppppuVar6,param_2 + -4);
    }
    pppppppuVar3 = local_68;
    FUN_140003520(pppppppuVar5,local_68,pppppppuVar6);
    local_78 = param_4;
    FUN_140003970(&local_60,param_1,pppppppuVar3,param_2);
    pppppppuVar5 = pppppppuStack_58;
    pppppppuVar6 = local_60;
    param_3 = (param_3 >> 1) + (param_3 >> 2);
    if ((longlong)((longlong)local_60 - (longlong)param_1 & 0xffffffffffffffe0U) <
        (longlong)((longlong)param_2 - (longlong)pppppppuStack_58 & 0xffffffffffffffe0U)) {
      FUN_140005540(param_1,local_60,param_3,param_4);
      param_1 = pppppppuVar5;
      pppppppuVar6 = param_2;
    }
    else {
      FUN_140005540(pppppppuStack_58,param_2,param_3,param_4);
    }
    uVar4 = (longlong)pppppppuVar6 - (longlong)param_1;
    param_2 = pppppppuVar6;
  }
  FUN_140003120((longlong)param_1,(longlong)param_2);
  do {
    if ((longlong)(uVar4 & 0xffffffffffffffe0) < 0x40) {
      return;
    }
    if (0x3f < (longlong)((longlong)param_2 - (longlong)param_1 & 0xffffffffffffffe0U)) {
      local_60 = (undefined8 *******)param_2[-4];
      pppppppuStack_58 = (undefined8 *******)param_2[-3];
      pppppppuVar6 = param_2 + -4;
      local_50 = param_2[-2];
      ppppppuStack_48 = param_2[-1];
      param_2[-2] = (undefined8 ******)0x0;
      param_2[-1] = (undefined8 ******)0xf;
      *(undefined1 *)pppppppuVar6 = 0;
      if (pppppppuVar6 != param_1) {
        param_2[-2] = (undefined8 ******)0x0;
        param_2[-1] = (undefined8 ******)0xf;
        *(undefined1 *)pppppppuVar6 = 0;
        ppppppuVar2 = param_1[1];
        *pppppppuVar6 = *param_1;
        param_2[-3] = ppppppuVar2;
        ppppppuVar2 = param_1[3];
        param_2[-2] = param_1[2];
        param_2[-1] = ppppppuVar2;
        param_1[2] = (undefined8 ******)0x0;
        param_1[3] = (undefined8 ******)0xf;
        *(undefined1 *)param_1 = 0;
      }
      local_78 = param_4;
      FUN_140003d60((longlong)param_1,0,(longlong)pppppppuVar6 - (longlong)param_1 >> 5,
                    (longlong *)&local_60);
      if ((undefined8 ******)0xf < ppppppuStack_48) {
        if ((0xfff < (longlong)ppppppuStack_48 + 1U) &&
           (0x1f < (ulonglong)((longlong)local_60 + (-8 - (longlong)local_60[-1])))) {
          pcVar1 = (code *)swi(0x29);
          (*pcVar1)(5);
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        FUN_1400ac9e4();
      }
    }
    param_2 = param_2 + -4;
    uVar4 = (longlong)param_2 - (longlong)param_1;
  } while( true );
}

//==== 140005800 FUN_140005800 size=429
// callers: 140021580 140021580 140021580 140021580 140021580 140021580 140021580 140021580 140021580 140021580 140021580 140021580 140021580 140021580 140021580 140021580 1400175c0 140019460 140019460 140019460 140019460

undefined8 * FUN_140005800(longlong *param_1,undefined8 *param_2,longlong *param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  longlong lVar5;
  int iVar6;
  uint uVar7;
  longlong *plVar8;
  longlong *plVar9;
  undefined8 *puVar10;
  longlong *plVar11;
  longlong *_Buf2;
  undefined4 uVar12;
  ulonglong _Size;
  longlong *plVar13;
  longlong *local_58;
  undefined8 local_50;
  
  plVar9 = (longlong *)*param_1;
  plVar13 = (longlong *)plVar9[1];
  uVar12 = 0;
  plVar8 = plVar9;
  if (*(char *)((longlong)plVar13 + 0x19) == '\0') {
    uVar1 = param_3[3];
    uVar2 = param_3[2];
    plVar11 = plVar13;
    do {
      plVar13 = plVar11;
      plVar11 = plVar13 + 4;
      if (uVar1 < 0x10) {
        _Buf2 = param_3;
      }
      else {
        _Buf2 = (longlong *)*param_3;
      }
      uVar3 = plVar13[6];
      if (0xf < (ulonglong)plVar13[7]) {
        plVar11 = (longlong *)*plVar11;
      }
      _Size = uVar3;
      if (uVar2 < uVar3) {
        _Size = uVar2;
      }
      iVar6 = memcmp(plVar11,_Buf2,_Size);
      if (iVar6 == 0) {
        if (uVar3 < uVar2) goto LAB_1400058da;
LAB_140005888:
        uVar12 = 1;
        plVar11 = (longlong *)*plVar13;
        plVar8 = plVar13;
      }
      else {
        if (-1 < iVar6) goto LAB_140005888;
LAB_1400058da:
        uVar12 = 0;
        plVar11 = (longlong *)plVar13[2];
      }
    } while (*(char *)((longlong)plVar11 + 0x19) == '\0');
  }
  if ((*(char *)((longlong)plVar8 + 0x19) == '\0') &&
     (uVar7 = FUN_140009db0(param_1,param_3,plVar8 + 4), (char)uVar7 == '\0')) {
    *param_2 = plVar8;
    *(undefined1 *)(param_2 + 1) = 0;
    return param_2;
  }
  if (param_1[1] == 0x2aaaaaaaaaaaaaa) {
    FUN_14000af00();
    pcVar4 = (code *)swi(3);
    puVar10 = (undefined8 *)(*pcVar4)();
    return puVar10;
  }
  local_50 = 0;
  local_58 = param_1;
  plVar8 = (longlong *)FUN_1400ac9a8(0x60);
  plVar8[4] = 0;
  plVar8[5] = 0;
  plVar8[6] = 0;
  plVar8[7] = 0;
  lVar5 = param_3[1];
  plVar8[4] = *param_3;
  plVar8[5] = lVar5;
  lVar5 = param_3[3];
  plVar8[6] = param_3[2];
  plVar8[7] = lVar5;
  param_3[2] = 0;
  param_3[3] = 0xf;
  *(undefined1 *)param_3 = 0;
  plVar8[8] = 0;
  plVar8[9] = 0;
  plVar8[10] = 0;
  plVar8[0xb] = 0xf;
  *(undefined1 *)(plVar8 + 8) = 0;
  *plVar8 = (longlong)plVar9;
  plVar8[1] = (longlong)plVar9;
  plVar8[2] = (longlong)plVar9;
  *(undefined2 *)(plVar8 + 3) = 0;
  local_50 = CONCAT44(local_50._4_4_,uVar12);
  local_58 = plVar13;
  plVar9 = FUN_14000abc0(param_1,(longlong *)&local_58,plVar8);
  *param_2 = plVar9;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}

//==== 1400059b0 FUN_1400059b0 size=121
// callers: 140001d90 140001d90

undefined4 * FUN_1400059b0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  if (param_1 != param_2) {
    puVar2 = (undefined8 *)(param_1 + 2);
    puVar3 = (undefined8 *)(param_3 + 2);
    do {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_1 = param_1 + 10;
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      param_3 = param_3 + 10;
      puVar3[3] = 0;
      uVar1 = puVar2[1];
      *puVar3 = *puVar2;
      puVar3[1] = uVar1;
      uVar1 = puVar2[3];
      puVar3[2] = puVar2[2];
      puVar3[3] = uVar1;
      puVar2[2] = 0;
      puVar2[3] = 0xf;
      *(undefined1 *)puVar2 = 0;
      puVar2 = puVar2 + 5;
      puVar3 = puVar3 + 5;
    } while (param_1 != param_2);
  }
  return param_3;
}

//==== 140005a30 FUN_140005a30 size=148
// callers: 140001fe0 140001fe0

undefined8 * FUN_140005a30(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x10) {
    uVar1 = param_1[1];
    *param_3 = *param_1;
    param_3[1] = uVar1;
    uVar1 = param_1[3];
    param_3[2] = param_1[2];
    param_3[3] = uVar1;
    uVar1 = param_1[5];
    param_3[4] = param_1[4];
    param_3[5] = uVar1;
    uVar1 = param_1[7];
    param_3[6] = param_1[6];
    param_3[7] = uVar1;
    uVar1 = *(undefined8 *)((longlong)param_1 + 0x42);
    *(undefined8 *)((longlong)param_3 + 0x3a) = *(undefined8 *)((longlong)param_1 + 0x3a);
    *(undefined8 *)((longlong)param_3 + 0x42) = uVar1;
    *(undefined4 *)(param_3 + 10) = *(undefined4 *)(param_1 + 10);
    *(undefined4 *)((longlong)param_3 + 0x54) = *(undefined4 *)((longlong)param_1 + 0x54);
    param_3[0xb] = 0;
    param_3[0xc] = 0;
    param_3[0xd] = 0;
    param_3[0xe] = 0;
    uVar1 = param_1[0xc];
    param_3[0xb] = param_1[0xb];
    param_3[0xc] = uVar1;
    uVar1 = param_1[0xe];
    param_3[0xd] = param_1[0xd];
    param_3[0xe] = uVar1;
    param_1[0xd] = 0;
    param_1[0xe] = 0xf;
    *(undefined1 *)(param_1 + 0xb) = 0;
    *(undefined1 *)(param_3 + 0xf) = *(undefined1 *)(param_1 + 0xf);
    param_3 = param_3 + 0x10;
  }
  return param_3;
}

//==== 140005ad0 FUN_140005ad0 size=48
// callers: 1400ac524

undefined8 * FUN_140005ad0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar1 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  uVar1 = param_2[3];
  param_1[2] = param_2[2];
  param_1[3] = uVar1;
  param_2[2] = 0;
  *(undefined1 *)param_2 = 0;
  param_2[3] = 0xf;
  return param_1;
}

//==== 140005b00 FUN_140005b00 size=265
// callers: 140020910 140021580 14000c1a0 14000c1a0 14000c1a0 14000c1a0 140027010 140027010 140001d90 140001fe0 14001cf20 14000f0a0 14000b460 14000a0f0

undefined8 * FUN_140005b00(undefined8 *param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  code *pcVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined8 *puVar8;
  undefined1 *puVar9;
  undefined8 uStack_50;
  undefined1 auStack_48 [40];
  
  puVar9 = auStack_48;
  *param_1 = 0;
  param_1[1] = 0;
  puVar8 = (undefined8 *)0x0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar2 = param_2[2];
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  if (0x7fffffffffffffff < uVar2) {
                    /* WARNING: Subroutine does not return */
    FUN_14000b400();
  }
  if (uVar2 < 0x10) {
    param_1[2] = uVar2;
    param_1[3] = 0xf;
    uVar4 = param_2[1];
    *param_1 = *param_2;
    param_1[1] = uVar4;
    return param_1;
  }
  uVar5 = uVar2 | 0xf;
  if (uVar5 < 0x8000000000000000) goto LAB_140005b94;
  uVar6 = 0x8000000000000027;
  puVar9 = auStack_48;
  uVar5 = 0x7fffffffffffffff;
  while( true ) {
    *(undefined8 *)(puVar9 + -8) = 0x140005b85;
    lVar7 = FUN_1400ac9a8(uVar6);
    if (lVar7 != 0) break;
    pcVar3 = (code *)swi(0x29);
    uVar5 = (*pcVar3)(5);
    puVar9 = puVar9 + 8;
LAB_140005b94:
    if (uVar5 < 0x16) {
      uVar5 = 0x16;
    }
    uVar1 = uVar5 + 1;
    if (uVar1 == 0) goto LAB_140005bd8;
    if (uVar1 < 0x1000) {
      *(undefined8 *)(puVar9 + -8) = 0x140005bd8;
      puVar8 = (undefined8 *)FUN_1400ac9a8(uVar1);
      goto LAB_140005bd8;
    }
    uVar6 = uVar5 + 0x28;
    if (uVar6 <= uVar1) {
                    /* WARNING: Subroutine does not return */
      *(undefined **)(puVar9 + -8) = &UNK_140005c0a;
      FUN_14000aee0();
    }
  }
  puVar8 = (undefined8 *)(lVar7 + 0x27U & 0xffffffffffffffe0);
  puVar8[-1] = lVar7;
LAB_140005bd8:
  *param_1 = puVar8;
  param_1[2] = uVar2;
  param_1[3] = uVar5;
  *(undefined8 *)(puVar9 + -8) = 0x140005bf2;
  FUN_1400d9a60(puVar8,param_2,uVar2 + 1);
  return param_1;
}

//==== 140005c10 FUN_140005c10 size=477
// callers: 14002bf60 14000f0a0

undefined8 *
FUN_140005c10(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  code *pcVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined1 *puVar11;
  undefined8 uStack_70;
  undefined1 auStack_68 [40];
  
  puVar11 = auStack_68;
  puVar10 = (undefined8 *)0x0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar3 = param_3[2];
  uVar4 = param_4[2];
  uVar2 = uVar4 + uVar3;
  if ((param_3[3] - uVar3 < uVar4) || ((ulonglong)param_3[3] < (ulonglong)param_4[3])) {
    if (param_4[3] - uVar4 < uVar3) {
      if (0x7fffffffffffffff - uVar3 < uVar4) {
                    /* WARNING: Subroutine does not return */
        FUN_14000b400();
      }
      uVar7 = uVar2 | 0xf;
      if (uVar7 < 0x8000000000000000) goto LAB_140005d4f;
      uVar8 = 0x8000000000000027;
      puVar11 = auStack_68;
      uVar7 = 0x7fffffffffffffff;
      while( true ) {
        *(undefined8 *)(puVar11 + -8) = 0x140005d43;
        lVar9 = FUN_1400ac9a8(uVar8);
        if (lVar9 != 0) break;
        pcVar5 = (code *)swi(0x29);
        uVar7 = (*pcVar5)(5);
        puVar11 = puVar11 + 8;
LAB_140005d4f:
        if (uVar7 < 0x16) {
          uVar7 = 0x16;
        }
        uVar1 = uVar7 + 1;
        if (uVar1 == 0) goto LAB_140005d91;
        if (uVar1 < 0x1000) {
          *(undefined8 *)(puVar11 + -8) = 0x140005d8e;
          puVar10 = (undefined8 *)FUN_1400ac9a8(uVar1);
          goto LAB_140005d91;
        }
        uVar8 = uVar7 + 0x28;
        if (uVar8 <= uVar1) {
                    /* WARNING: Subroutine does not return */
          *(undefined **)(puVar11 + -8) = &UNK_140005dee;
          FUN_14000aee0();
        }
      }
      puVar10 = (undefined8 *)(lVar9 + 0x27U & 0xffffffffffffffe0);
      puVar10[-1] = lVar9;
LAB_140005d91:
      *param_1 = puVar10;
      param_1[2] = uVar2;
      param_1[3] = uVar7;
      if (0xf < (ulonglong)param_3[3]) {
        param_3 = (undefined8 *)*param_3;
      }
      *(undefined8 *)(puVar11 + -8) = 0x140005db4;
      FUN_1400d9a60(puVar10,param_3,uVar3);
      if (0xf < (ulonglong)param_4[3]) {
        param_4 = (undefined8 *)*param_4;
      }
      *(undefined8 *)(puVar11 + -8) = 0x140005dcf;
      FUN_1400d9a60((undefined8 *)(uVar3 + (longlong)puVar10),param_4,uVar4 + 1);
    }
    else {
      uVar6 = param_4[1];
      *param_1 = *param_4;
      param_1[1] = uVar6;
      uVar6 = param_4[3];
      param_1[2] = param_4[2];
      param_1[3] = uVar6;
      param_4[2] = 0;
      param_4[3] = 0xf;
      *(undefined1 *)param_4 = 0;
      puVar10 = (undefined8 *)*param_1;
      FUN_1400d9a60((undefined8 *)((longlong)puVar10 + uVar3),puVar10,uVar4 + 1);
      if (0xf < (ulonglong)param_3[3]) {
        param_3 = (undefined8 *)*param_3;
      }
      FUN_1400d9a60(puVar10,param_3,uVar3);
      param_1[2] = uVar2;
    }
  }
  else {
    uVar6 = param_3[1];
    *param_1 = *param_3;
    param_1[1] = uVar6;
    uVar6 = param_3[3];
    param_1[2] = param_3[2];
    param_1[3] = uVar6;
    param_3[2] = 0;
    param_3[3] = 0xf;
    *(undefined1 *)param_3 = 0;
    if ((ulonglong)param_1[3] < 0x10) {
      puVar10 = param_1;
    }
    else {
      puVar10 = (undefined8 *)*param_1;
    }
    if (0xf < (ulonglong)param_4[3]) {
      param_4 = (undefined8 *)*param_4;
    }
    FUN_1400d9a60((undefined8 *)(uVar3 + (longlong)puVar10),param_4,uVar4 + 1);
    param_1[2] = uVar2;
  }
  return param_1;
}

//==== 140005df0 FUN_140005df0 size=267
// callers: 140021580 140021580 140021580 1400011c0 14002bf60 14000f0a0 14001bb60 140019460 140019460 140019460

ulonglong *
FUN_140005df0(ulonglong *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
             ulonglong param_5,undefined8 param_6,ulonglong param_7)

{
  ulonglong uVar1;
  ulonglong uVar2;
  code *pcVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong *puVar6;
  undefined1 *puVar7;
  undefined8 uStack_60;
  undefined1 auStack_58 [32];
  
  puVar7 = auStack_58;
  puVar6 = (ulonglong *)0x0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar2 = param_5 + param_7;
  if (uVar2 < 0x10) {
    uVar4 = 0xf;
    puVar6 = param_1;
  }
  else {
    uVar4 = uVar2 | 0xf;
    puVar7 = auStack_58;
    if (uVar4 < 0x8000000000000000) goto LAB_140005e63;
    uVar5 = 0x8000000000000027;
    puVar7 = auStack_58;
    uVar4 = 0x7fffffffffffffff;
    while( true ) {
      *(undefined8 *)(puVar7 + -8) = 0x140005e57;
      uVar5 = FUN_1400ac9a8(uVar5);
      if (uVar5 != 0) {
        puVar6 = (ulonglong *)(uVar5 + 0x27 & 0xffffffffffffffe0);
        puVar6[-1] = uVar5;
        *param_1 = (ulonglong)puVar6;
        goto LAB_140005eb5;
      }
      pcVar3 = (code *)swi(0x29);
      uVar4 = (*pcVar3)(5);
      puVar7 = puVar7 + 8;
LAB_140005e63:
      if (uVar4 < 0x16) {
        uVar4 = 0x16;
      }
      uVar1 = uVar4 + 1;
      if (uVar1 == 0) break;
      if (uVar1 < 0x1000) {
        *(undefined8 *)(puVar7 + -8) = 0x140005ea5;
        puVar6 = (ulonglong *)FUN_1400ac9a8(uVar1);
        break;
      }
      uVar5 = uVar4 + 0x28;
      if (uVar5 <= uVar1) {
                    /* WARNING: Subroutine does not return */
        *(undefined **)(puVar7 + -8) = &UNK_140005efb;
        FUN_14000aee0();
      }
    }
    *param_1 = (ulonglong)puVar6;
  }
LAB_140005eb5:
  param_1[2] = uVar2;
  param_1[3] = uVar4;
  *(undefined8 *)(puVar7 + -8) = 0x140005ecb;
  FUN_1400d9a60(puVar6,param_4,param_5);
  *(undefined8 *)(puVar7 + -8) = 0x140005edf;
  FUN_1400d9a60((undefined8 *)((longlong)puVar6 + param_5),*(undefined8 **)(puVar7 + 0x88),param_7);
  *(undefined1 *)(uVar2 + (longlong)puVar6) = 0;
  return param_1;
}

//==== 140005f00 FUN_140005f00 size=264
// callers: 140016630 14000d010 1400343e0 14000b460 14000b460 140033920

undefined1 (*) [32] FUN_140005f00(undefined1 (*param_1) [32],ulonglong param_2,byte param_3)

{
  ulonglong uVar1;
  code *pcVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined1 (*pauVar6) [32];
  undefined1 *puVar7;
  undefined8 uStack_50;
  undefined1 auStack_48 [32];
  
  puVar7 = auStack_48;
  pauVar6 = (undefined1 (*) [32])0x0;
  *(undefined8 *)*param_1 = 0;
  *(undefined8 *)(*param_1 + 8) = 0;
  *(undefined8 *)(*param_1 + 0x10) = 0;
  *(undefined8 *)(*param_1 + 0x18) = 0;
  if (0x7fffffffffffffff < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_14000b400();
  }
  if (param_2 < 0x10) {
    *(ulonglong *)(*param_1 + 0x10) = param_2;
    *(undefined8 *)(*param_1 + 0x18) = 0xf;
    FUN_1400da110(param_1,param_3,param_2);
    (*param_1)[param_2] = 0;
    return param_1;
  }
  uVar3 = param_2 | 0xf;
  if (uVar3 < 0x8000000000000000) goto LAB_140005f91;
  uVar4 = 0x8000000000000027;
  puVar7 = auStack_48;
  uVar3 = 0x7fffffffffffffff;
  while( true ) {
    *(undefined8 *)(puVar7 + -8) = 0x140005f85;
    lVar5 = FUN_1400ac9a8(uVar4);
    if (lVar5 != 0) break;
    pcVar2 = (code *)swi(0x29);
    uVar3 = (*pcVar2)(5);
    puVar7 = puVar7 + 8;
LAB_140005f91:
    if (uVar3 < 0x16) {
      uVar3 = 0x16;
    }
    uVar1 = uVar3 + 1;
    if (uVar1 == 0) goto LAB_140005fd3;
    if (uVar1 < 0x1000) {
      *(undefined8 *)(puVar7 + -8) = 0x140005fd0;
      pauVar6 = (undefined1 (*) [32])FUN_1400ac9a8(uVar1);
      goto LAB_140005fd3;
    }
    uVar4 = uVar3 + 0x28;
    if (uVar4 <= uVar1) {
                    /* WARNING: Subroutine does not return */
      *(undefined **)(puVar7 + -8) = &UNK_140006009;
      FUN_14000aee0();
    }
  }
  pauVar6 = (undefined1 (*) [32])(lVar5 + 0x27U & 0xffffffffffffffe0);
  *(longlong *)(pauVar6[-1] + 0x18) = lVar5;
LAB_140005fd3:
  *(undefined1 (**) [32])*param_1 = pauVar6;
  *(ulonglong *)(*param_1 + 0x10) = param_2;
  *(ulonglong *)(*param_1 + 0x18) = uVar3;
  *(undefined8 *)(puVar7 + -8) = 0x140005fec;
  FUN_1400da110(pauVar6,param_3,param_2);
  (*pauVar6)[param_2] = 0;
  return param_1;
}

//==== 140006010 FUN_140006010 size=515
// callers: 140011ee0 140011ee0

undefined8 *
FUN_140006010(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined1 *puVar9;
  undefined8 *puVar10;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [32];
  
  puVar9 = auStack_68;
  puVar10 = (undefined8 *)0x0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar2 = param_3[2];
  uVar3 = param_4[2];
  uVar1 = uVar3 + uVar2;
  if ((uVar3 <= param_3[3] - uVar2) && ((ulonglong)param_4[3] <= (ulonglong)param_3[3])) {
    uVar5 = param_3[1];
    *param_1 = *param_3;
    param_1[1] = uVar5;
    uVar5 = param_3[3];
    param_1[2] = param_3[2];
    param_1[3] = uVar5;
    param_3[2] = 0;
    param_3[3] = 7;
    *(undefined2 *)param_3 = 0;
    if ((ulonglong)param_1[3] < 8) {
      puVar10 = param_1;
    }
    else {
      puVar10 = (undefined8 *)*param_1;
    }
    if (7 < (ulonglong)param_4[3]) {
      param_4 = (undefined8 *)*param_4;
    }
    FUN_1400d9a60((undefined8 *)((longlong)puVar10 + uVar2 * 2),param_4,uVar3 * 2 + 2);
    param_1[2] = uVar1;
    return param_1;
  }
  if (uVar2 <= param_4[3] - uVar3) {
    uVar5 = param_4[1];
    *param_1 = *param_4;
    param_1[1] = uVar5;
    uVar5 = param_4[3];
    param_1[2] = param_4[2];
    param_1[3] = uVar5;
    param_4[2] = 0;
    param_4[3] = 7;
    *(undefined2 *)param_4 = 0;
    puVar10 = (undefined8 *)*param_1;
    FUN_1400d9a60((undefined8 *)((longlong)puVar10 + uVar2 * 2),puVar10,uVar3 * 2 + 2);
    if (7 < (ulonglong)param_3[3]) {
      param_3 = (undefined8 *)*param_3;
    }
    FUN_1400d9a60(puVar10,param_3,uVar2 * 2);
    param_1[2] = uVar1;
    return param_1;
  }
  if (0x7ffffffffffffffe - uVar2 < uVar3) {
                    /* WARNING: Subroutine does not return */
    FUN_14000b400();
  }
  uVar6 = uVar1 | 7;
  if (uVar6 < 0x7fffffffffffffff) {
    if (uVar6 < 10) {
      uVar6 = 10;
    }
    if (0x7fffffffffffffff < uVar6 + 1) goto LAB_14000620f;
    uVar8 = (uVar6 + 1) * 2;
    if (uVar8 == 0) goto LAB_1400061b0;
  }
  else {
    uVar8 = 0xfffffffffffffffe;
    uVar6 = 0x7ffffffffffffffe;
  }
  if (uVar8 < 0x1000) {
    puVar10 = (undefined8 *)FUN_1400ac9a8(uVar8);
    puVar9 = auStack_68;
  }
  else {
    if (uVar8 + 0x27 <= uVar8) {
LAB_14000620f:
                    /* WARNING: Subroutine does not return */
      FUN_14000aee0();
    }
    lVar7 = FUN_1400ac9a8(uVar8 + 0x27);
    puVar9 = auStack_68;
    if (lVar7 == 0) {
      pcVar4 = (code *)swi(0x29);
      lVar7 = (*pcVar4)(5);
      puVar9 = auStack_60;
    }
    puVar10 = (undefined8 *)(lVar7 + 0x27U & 0xffffffffffffffe0);
    puVar10[-1] = lVar7;
  }
LAB_1400061b0:
  *param_1 = puVar10;
  param_1[2] = uVar1;
  param_1[3] = uVar6;
  if (7 < (ulonglong)param_3[3]) {
    param_3 = (undefined8 *)*param_3;
  }
  *(undefined8 *)(puVar9 + -8) = 0x1400061d7;
  FUN_1400d9a60(puVar10,param_3,uVar2 * 2);
  if (7 < (ulonglong)param_4[3]) {
    param_4 = (undefined8 *)*param_4;
  }
  *(undefined8 *)(puVar9 + -8) = 0x1400061f5;
  FUN_1400d9a60((undefined8 *)(uVar2 * 2 + (longlong)puVar10),param_4,uVar3 * 2 + 2);
  return param_1;
}

//==== 140006220 FUN_140006220 size=197
// callers: 14001cf20 14001cf20

undefined8 * FUN_140006220(undefined8 *param_1,ulonglong param_2)

{
  code *pcVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined1 (*pauVar4) [32];
  undefined1 *puVar5;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [32];
  
  puVar5 = auStack_48;
  pauVar4 = (undefined1 (*) [32])0x0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 != 0) {
    if (0x2aaaaaaaaaaaaaaa < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_14000b420();
    }
    uVar2 = param_2 * 6;
    if (uVar2 != 0) {
      if (uVar2 < 0x1000) {
        pauVar4 = (undefined1 (*) [32])FUN_1400ac9a8(uVar2);
        puVar5 = auStack_48;
      }
      else {
        if (uVar2 + 0x27 <= uVar2) {
                    /* WARNING: Subroutine does not return */
          FUN_14000aee0();
        }
        lVar3 = FUN_1400ac9a8(uVar2 + 0x27);
        puVar5 = auStack_48;
        if (lVar3 == 0) {
          pcVar1 = (code *)swi(0x29);
          lVar3 = (*pcVar1)(5);
          puVar5 = auStack_40;
        }
        pauVar4 = (undefined1 (*) [32])(lVar3 + 0x27U & 0xffffffffffffffe0);
        *(longlong *)(pauVar4[-1] + 0x18) = lVar3;
      }
    }
    *param_1 = pauVar4;
    param_1[2] = *pauVar4 + uVar2;
    *(undefined8 *)(puVar5 + -8) = 0x1400062ba;
    FUN_1400da110(pauVar4,0,uVar2);
    do {
      pauVar4 = (undefined1 (*) [32])(*pauVar4 + 6);
      param_2 = param_2 - 1;
    } while (param_2 != 0);
    param_1[1] = pauVar4;
  }
  return param_1;
}

//==== 1400062f0 FUN_1400062f0 size=2573
// callers: 140001000

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_1400062f0(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0xf;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0xf;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0xf;
  *(undefined1 *)(param_1 + 0xc) = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 7;
  *(undefined2 *)(param_1 + 0x10) = 0;
  puVar3 = param_1 + 0x14;
  *puVar3 = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  puVar2 = (undefined8 *)FUN_1400ac9a8(0x10);
  puVar2[1] = 0;
  *puVar3 = puVar2;
  *puVar2 = puVar3;
  *(undefined4 *)(param_1 + 0x19) = 0;
  *(undefined1 *)((longlong)param_1 + 0xcc) = 0;
  param_1[0x1a] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1b) = 2;
  *(undefined4 *)((longlong)param_1 + 0x124) = 0;
  puVar2 = param_1 + 0x25;
  *puVar2 = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  puVar3 = (undefined8 *)FUN_1400ac9a8(0x10);
  puVar3[1] = 0;
  *puVar2 = puVar3;
  *puVar3 = puVar2;
  param_1[0x2a] = 0;
  *(undefined1 *)(param_1 + 0x2b) = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  FUN_1400da110((undefined1 (*) [32])(param_1 + 0x38),0,0x1e4);
  FUN_1400da110((undefined1 (*) [32])((longlong)param_1 + 0x3a4),0,0x1e4);
  *(undefined4 *)(param_1 + 0xb1) = 0;
  *(undefined4 *)((longlong)param_1 + 0x2b5c) = 0;
  *(undefined4 *)(param_1 + 0x56c) = 0xffffffff;
  *(undefined8 *)((longlong)param_1 + 0x2b64) = 0;
  *(undefined1 *)((longlong)param_1 + 0x2b6c) = 0;
  param_1[0x56e] = 0;
  puVar3 = param_1 + 0x56f;
  *puVar3 = 0;
  param_1[0x570] = 0;
  param_1[0x571] = 0;
  param_1[0x572] = 0;
  param_1[0x573] = 0;
  puVar2 = (undefined8 *)FUN_1400ac9a8(0x10);
  puVar2[1] = 0;
  *puVar3 = puVar2;
  *puVar2 = puVar3;
  *(undefined4 *)(param_1 + 0x574) = 0;
  *(undefined1 *)(param_1 + 0x575) = 0;
  *(undefined8 *)((longlong)param_1 + 0x2bac) = 0;
  *(undefined4 *)((longlong)param_1 + 0x2bb4) = 0;
  param_1[0x577] = 0;
  param_1[0x578] = 0;
  param_1[0x579] = 0;
  param_1[0x57a] = 0xf;
  *(undefined1 *)(param_1 + 0x577) = 0;
  param_1[0x57b] = 0;
  param_1[0x57c] = 0;
  param_1[0x57d] = 0;
  param_1[0x57e] = 0xf;
  *(undefined1 *)(param_1 + 0x57b) = 0;
  param_1[0x57f] = 0;
  param_1[0x580] = 0;
  param_1[0x581] = 0;
  param_1[0x582] = 0xf;
  *(undefined1 *)(param_1 + 0x57f) = 0;
  param_1[0x583] = 0;
  *(undefined4 *)(param_1 + 0x584) = 0x42700000;
  *(undefined8 *)((longlong)param_1 + 0x2c24) = 0x42b40000;
  *(undefined4 *)((longlong)param_1 + 0x2c2c) = 0x41200000;
  *(undefined4 *)(param_1 + 0x586) = 0x42480000;
  *(undefined4 *)((longlong)param_1 + 0x2c34) = 0x43160000;
  param_1[0x587] = 0x43160000;
  *(undefined4 *)(param_1 + 0x588) = 0x43160000;
  *(undefined4 *)((longlong)param_1 + 0x2c44) = 0x41f00000;
  *(undefined4 *)(param_1 + 0x589) = 0x41f00000;
  *(undefined8 *)((longlong)param_1 + 0x2c4c) = 3;
  *(undefined4 *)((longlong)param_1 + 0x2c54) = 5;
  *(undefined4 *)(param_1 + 0x58b) = 0x42700000;
  *(undefined8 *)((longlong)param_1 + 0x2c5c) = 0x42b40000;
  *(undefined4 *)((longlong)param_1 + 0x2c64) = 0x41200000;
  *(undefined4 *)(param_1 + 0x58d) = 0x42480000;
  *(undefined4 *)((longlong)param_1 + 0x2c6c) = 0x43160000;
  param_1[0x58e] = 0x43160000;
  *(undefined4 *)(param_1 + 0x58f) = 0x43160000;
  *(undefined4 *)((longlong)param_1 + 0x2c7c) = 0x41f00000;
  *(undefined4 *)(param_1 + 0x590) = 0x41f00000;
  *(undefined8 *)((longlong)param_1 + 0x2c84) = 3;
  *(undefined4 *)((longlong)param_1 + 0x2c8c) = 5;
  param_1[0x592] = 0;
  param_1[0x593] = 0;
  param_1[0x594] = 0;
  param_1[0x595] = 0;
  param_1[0x596] = 0xf;
  *(undefined1 *)(param_1 + 0x593) = 0;
  param_1[0x597] = 0;
  param_1[0x598] = 0;
  param_1[0x599] = 0;
  param_1[0x59a] = 0;
  param_1[0x59b] = 0;
  param_1[0x59c] = 0;
  param_1[0x59d] = 0xf;
  *(undefined1 *)(param_1 + 0x59a) = 0;
  *(undefined4 *)(param_1 + 0x59e) = 0;
  *(undefined4 *)((longlong)param_1 + 0x2cf4) = 4;
  *(undefined1 *)(param_1 + 0x59f) = 0;
  param_1[0x5a0] = 0;
  param_1[0x5a1] = 0;
  param_1[0x5a2] = 0;
  param_1[0x5a3] = 0;
  puVar3 = (undefined8 *)FUN_1400ac9a8(0x40);
  param_1[0x5a0] = puVar3;
  param_1[0x5a2] = 0x36;
  param_1[0x5a3] = 0x3f;
  uVar1 = _UNK_1400e06d8;
  *puVar3 = _DAT_1400e06d0;
  puVar3[1] = uVar1;
  uVar1 = _UNK_1400e06e8;
  puVar3[2] = _DAT_1400e06e0;
  puVar3[3] = uVar1;
  uVar1 = CONCAT26((undefined2)DAT_1400e06fe,_UNK_1400e06f8);
  puVar3[4] = _DAT_1400e06f0;
  puVar3[5] = uVar1;
  *(ulonglong *)((longlong)puVar3 + 0x2e) = CONCAT62(DAT_1400e06fe._2_6_,(undefined2)DAT_1400e06fe);
  *(undefined1 *)((longlong)puVar3 + 0x36) = 0;
  param_1[0x5a4] = 0;
  param_1[0x5a5] = 0;
  param_1[0x5a6] = 1;
  param_1[0x5a7] = 0xf;
  *(char *)(param_1 + 0x5a4) = (char)DAT_1400e0708;
  *(undefined1 *)((longlong)param_1 + 0x2d21) = 0;
  param_1[0x5a8] = 0;
  param_1[0x5a9] = 0;
  param_1[0x5aa] = 0;
  param_1[0x5ab] = 0xf;
  *(undefined1 *)(param_1 + 0x5a8) = 0;
  *(undefined1 *)(param_1 + 0x5ac) = 0;
  param_1[0x5ad] = 0;
  param_1[0x5ae] = 0;
  param_1[0x5af] = 0;
  param_1[0x5b0] = 0xf;
  *(undefined1 *)(param_1 + 0x5ad) = 0;
  *(undefined4 *)(param_1 + 0x5b1) = 0;
  *(undefined1 *)((longlong)param_1 + 0x2d8c) = 0;
  param_1[0x5b2] = 0;
  *(undefined1 *)(param_1 + 0x5b3) = 0;
  *(undefined4 *)((longlong)param_1 + 0x2d9c) = 0;
  param_1[0x5b4] = DAT_1400e0710;
  *(undefined4 *)(param_1 + 0x5b5) = DAT_1400e0718;
  *(undefined1 *)((longlong)param_1 + 0x2dac) = DAT_1400e071c;
  *(undefined8 *)((longlong)param_1 + 0x2dad) = 0;
  *(undefined8 *)((longlong)param_1 + 0x2db5) = 0;
  *(undefined8 *)((longlong)param_1 + 0x2dbd) = 0;
  *(undefined8 *)((longlong)param_1 + 0x2dc5) = 0;
  *(undefined8 *)((longlong)param_1 + 0x2dcd) = 0;
  *(undefined8 *)((longlong)param_1 + 0x2dd5) = 0;
  *(undefined4 *)((longlong)param_1 + 0x2ddc) = 0;
  param_1[0x5bc] = DAT_1400e0720;
  *(undefined4 *)(param_1 + 0x5bd) = DAT_1400e0728;
  *(undefined1 *)((longlong)param_1 + 0x2dec) = DAT_1400e072c;
  *(undefined8 *)((longlong)param_1 + 0x2ded) = 0;
  *(undefined8 *)((longlong)param_1 + 0x2df5) = 0;
  *(undefined8 *)((longlong)param_1 + 0x2dfd) = 0;
  *(undefined8 *)((longlong)param_1 + 0x2e05) = 0;
  *(undefined8 *)((longlong)param_1 + 0x2e0d) = 0;
  *(undefined8 *)((longlong)param_1 + 0x2e15) = 0;
  *(undefined4 *)((longlong)param_1 + 0x2e1c) = 0;
  *(undefined1 *)(param_1 + 0x5c4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x2e21) = 0;
  *(undefined8 *)((longlong)param_1 + 0x2e29) = 0;
  *(undefined8 *)((longlong)param_1 + 0x2e31) = 0;
  *(undefined8 *)((longlong)param_1 + 0x2e39) = 0;
  *(undefined8 *)((longlong)param_1 + 0x2e41) = 0;
  *(undefined8 *)((longlong)param_1 + 0x2e49) = 0;
  param_1[0x5ca] = 0;
  param_1[0x5cb] = 0;
  *(undefined1 *)(param_1 + 0x5cc) = 0;
  *(undefined8 *)((longlong)param_1 + 0x2e61) = 0;
  *(undefined8 *)((longlong)param_1 + 0x2e69) = 0;
  param_1[0x5cf] = 0;
  param_1[0x5d0] = 0;
  param_1[0x5d1] = 0;
  param_1[0x5d2] = 0xf;
  *(undefined1 *)(param_1 + 0x5cf) = 0;
  *(undefined1 *)(param_1 + 0x5d3) = 0;
  param_1[0x5d4] = 0;
  param_1[0x5d5] = 0;
  param_1[0x5d6] = 1;
  param_1[0x5d7] = 0xf;
  *(char *)(param_1 + 0x5d4) = (char)DAT_1400e0708;
  *(undefined1 *)((longlong)param_1 + 0x2ea1) = 0;
  param_1[0x5d8] = 0;
  param_1[0x5d9] = 0;
  param_1[0x5da] = 0;
  param_1[0x5db] = 0xf;
  *(undefined1 *)(param_1 + 0x5d8) = 0;
  param_1[0x5dc] = 0;
  *(undefined4 *)(param_1 + 0x5dd) = 0;
  param_1[0x5de] = 0;
  param_1[0x5df] = 0;
  *(undefined1 *)(param_1 + 0x5e0) = 0;
  param_1[0x5e1] = 0;
  param_1[0x5e2] = 0;
  param_1[0x5e3] = 0xe;
  param_1[0x5e4] = 0xf;
  param_1[0x5e1] = DAT_1400e0730;
  *(undefined4 *)(param_1 + 0x5e2) = DAT_1400e0738;
  *(undefined2 *)((longlong)param_1 + 0x2f14) = DAT_1400e073c;
  *(undefined1 *)((longlong)param_1 + 0x2f16) = 0;
  *(undefined4 *)(param_1 + 0x5e5) = 0x42700000;
  *(undefined8 *)((longlong)param_1 + 0x2f2c) = 0x42b40000;
  *(undefined4 *)((longlong)param_1 + 0x2f34) = 0x41200000;
  *(undefined4 *)(param_1 + 0x5e7) = 0x42480000;
  *(undefined4 *)((longlong)param_1 + 0x2f3c) = 0x43160000;
  param_1[0x5e8] = 0x43160000;
  *(undefined4 *)(param_1 + 0x5e9) = 0x43160000;
  *(undefined4 *)((longlong)param_1 + 0x2f4c) = 0x41f00000;
  *(undefined4 *)(param_1 + 0x5ea) = 0x41f00000;
  *(undefined8 *)((longlong)param_1 + 0x2f54) = 3;
  *(undefined4 *)((longlong)param_1 + 0x2f5c) = 5;
  *(undefined4 *)(param_1 + 0x5ec) = 0x42700000;
  *(undefined8 *)((longlong)param_1 + 0x2f64) = 0x42b40000;
  *(undefined4 *)((longlong)param_1 + 0x2f6c) = 0x41200000;
  *(undefined4 *)(param_1 + 0x5ee) = 0x42480000;
  *(undefined4 *)((longlong)param_1 + 0x2f74) = 0x43160000;
  param_1[0x5ef] = 0x43160000;
  *(undefined4 *)(param_1 + 0x5f0) = 0x43160000;
  *(undefined4 *)((longlong)param_1 + 0x2f84) = 0x41f00000;
  *(undefined4 *)(param_1 + 0x5f1) = 0x41f00000;
  *(undefined8 *)((longlong)param_1 + 0x2f8c) = 3;
  *(undefined4 *)((longlong)param_1 + 0x2f94) = 5;
  param_1[0x5f3] = 0;
  param_1[0x5f4] = 0;
  param_1[0x5f5] = 0;
  param_1[0x5f6] = 0;
  param_1[0x5f7] = 0;
  param_1[0x5f8] = 0;
  param_1[0x5f9] = 0;
  param_1[0x5fa] = 0;
  param_1[0x5fb] = 0;
  param_1[0x5fc] = 0;
  param_1[0x5fd] = 0;
  param_1[0x5fe] = 0;
  *(undefined8 *)((longlong)param_1 + 0x2ff4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x2ffc) = 0;
  *(undefined1 *)((longlong)param_1 + 0x3004) = 0;
  param_1[0x601] = 0;
  param_1[0x602] = 0;
  param_1[0x603] = 0;
  param_1[0x604] = 0;
  param_1[0x605] = 0;
  param_1[0x606] = 0;
  param_1[0x607] = 0;
  param_1[0x608] = 0;
  *(undefined1 *)(param_1 + 0x609) = 0;
  *(undefined8 *)((longlong)param_1 + 0x304c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x3054) = 0;
  *(undefined8 *)((longlong)param_1 + 0x305c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x3064) = 0;
  *(undefined8 *)((longlong)param_1 + 0x306c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x3074) = 0;
  *(undefined8 *)((longlong)param_1 + 0x307c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x3084) = 0;
  *(undefined4 *)((longlong)param_1 + 0x308c) = 0;
  *(undefined1 *)(param_1 + 0x612) = 0;
  *(undefined8 *)((longlong)param_1 + 0x3091) = 0;
  *(undefined8 *)((longlong)param_1 + 0x3099) = 0;
  *(undefined8 *)((longlong)param_1 + 0x30a1) = 0;
  *(undefined8 *)((longlong)param_1 + 0x30a9) = 0;
  *(undefined8 *)((longlong)param_1 + 0x30b1) = 0;
  *(undefined8 *)((longlong)param_1 + 0x30b9) = 0;
  *(undefined8 *)((longlong)param_1 + 0x30c1) = 0;
  *(undefined8 *)((longlong)param_1 + 0x30c9) = 0;
  *(undefined8 *)((longlong)param_1 + 0x30d1) = 0;
  *(undefined8 *)((longlong)param_1 + 0x30d9) = 0;
  *(undefined8 *)((longlong)param_1 + 0x30e1) = 0;
  *(undefined8 *)((longlong)param_1 + 0x30e9) = 0;
  param_1[0x61e] = 0;
  *(undefined1 *)(param_1 + 0x61f) = 0;
  *(undefined8 *)((longlong)param_1 + 0x30f9) = 0;
  *(undefined8 *)((longlong)param_1 + 0x3101) = 0;
  *(undefined8 *)((longlong)param_1 + 0x3109) = 0;
  *(undefined8 *)((longlong)param_1 + 0x3111) = 0;
  *(undefined4 *)(param_1 + 0x623) = 0;
  *(undefined1 *)((longlong)param_1 + 0x311c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x311d) = 0;
  *(undefined8 *)((longlong)param_1 + 0x3125) = 0;
  *(undefined4 *)((longlong)param_1 + 0x312c) = 0;
  *(undefined1 *)(param_1 + 0x626) = 0;
  *(undefined8 *)((longlong)param_1 + 0x3131) = 0;
  *(undefined8 *)((longlong)param_1 + 0x3139) = 0;
  *(undefined4 *)(param_1 + 0x628) = 0;
  *(undefined1 *)((longlong)param_1 + 0x3144) = 0;
  *(undefined8 *)((longlong)param_1 + 0x3145) = 0;
  *(undefined8 *)((longlong)param_1 + 0x314d) = 0;
  *(undefined8 *)((longlong)param_1 + 0x3155) = 0;
  *(undefined8 *)((longlong)param_1 + 0x315d) = 0;
  *(undefined1 *)((longlong)param_1 + 0x3165) = 0;
  *(undefined8 *)((longlong)param_1 + 0x3166) = 0;
  *(undefined8 *)((longlong)param_1 + 0x316e) = 0;
  *(undefined8 *)((longlong)param_1 + 0x3176) = 0;
  *(undefined8 *)((longlong)param_1 + 0x317e) = 0;
  *(undefined8 *)((longlong)param_1 + 0x3186) = 0;
  *(undefined8 *)((longlong)param_1 + 0x318e) = 0;
  *(undefined8 *)((longlong)param_1 + 0x3196) = 0;
  *(undefined8 *)((longlong)param_1 + 0x319e) = 0;
  *(undefined1 *)((longlong)param_1 + 0x31a6) = 0;
  *(undefined8 *)((longlong)param_1 + 0x31a7) = 0;
  *(undefined8 *)((longlong)param_1 + 0x31af) = 0;
  *(undefined8 *)((longlong)param_1 + 0x31b6) = 0;
  *(undefined8 *)((longlong)param_1 + 0x31be) = 0;
  *(undefined1 *)((longlong)param_1 + 0x31c6) = 0;
  puVar3 = param_1 + 0x639;
  *puVar3 = 0;
  param_1[0x63a] = 0;
  param_1[0x63b] = 0;
  param_1[0x63c] = 0;
  param_1[0x63d] = 0;
  puVar2 = (undefined8 *)FUN_1400ac9a8(0x10);
  puVar2[1] = 0;
  *puVar3 = puVar2;
  *puVar2 = puVar3;
  *(undefined1 *)(param_1 + 0x63e) = 0;
  param_1[0x63f] = 0;
  param_1[0x640] = 0;
  param_1[0x641] = 0;
  param_1[0x642] = 0;
  param_1[0x643] = 0;
  param_1[0x644] = 0;
  param_1[0x645] = 0xf;
  *(undefined1 *)(param_1 + 0x642) = 0;
  *(undefined1 *)(param_1 + 0x646) = 0;
  *(undefined8 *)((longlong)param_1 + 0x3231) = 0;
  *(undefined8 *)((longlong)param_1 + 0x3239) = 0;
  *(undefined4 *)(param_1 + 0x648) = 0;
  *(undefined4 *)((longlong)param_1 + 0x3244) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x649) = 0;
  *(undefined2 *)((longlong)param_1 + 0x324c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x324e) = 0;
  param_1[0x64a] = 0;
  param_1[0x64b] = 0;
  *(undefined1 *)(param_1 + 0x64c) = 0;
  param_1[0x64d] = 0;
  param_1[0x64e] = 0;
  param_1[0x64f] = 0;
  *(undefined4 *)(param_1 + 0x650) = 0;
  param_1[0x651] = 0;
  param_1[0x652] = 0;
  param_1[0x653] = 0;
  param_1[0x654] = 0;
  param_1[0x655] = 0;
  param_1[0x656] = 0;
  param_1[0x657] = 0;
  param_1[0x658] = 0;
  param_1[0x659] = 0;
  param_1[0x65a] = 0;
  param_1[0x65b] = 0;
  param_1[0x65c] = 0;
  param_1[0x65d] = 0xf;
  *(undefined1 *)(param_1 + 0x65a) = 0;
  return param_1;
}

//==== 140006d00 FUN_140006d00 size=635
// callers: 140012b50

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 *
FUN_140006d00(undefined8 *param_1,longlong *param_2,longlong *param_3,longlong *param_4)

{
  longlong *plVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  undefined8 uVar6;
  HANDLE pvVar7;
  undefined1 *puVar8;
  undefined1 auStackY_a8 [8];
  undefined1 auStackY_a0 [24];
  DWORD local_70;
  undefined4 local_6c;
  undefined8 *local_68;
  undefined8 *local_60;
  longlong *local_58;
  longlong *local_50;
  longlong *local_48;
  ulonglong local_40;
  
  local_40 = DAT_140117c80 ^ (ulonglong)auStackY_a8;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar3 = *(undefined4 *)((longlong)param_2 + 4);
  lVar5 = param_2[1];
  uVar4 = *(undefined4 *)((longlong)param_2 + 0xc);
  *(int *)param_1 = (int)*param_2;
  *(undefined4 *)((longlong)param_1 + 4) = uVar3;
  *(int *)(param_1 + 1) = (int)lVar5;
  *(undefined4 *)((longlong)param_1 + 0xc) = uVar4;
  uVar3 = *(undefined4 *)((longlong)param_2 + 0x14);
  lVar5 = param_2[3];
  uVar4 = *(undefined4 *)((longlong)param_2 + 0x1c);
  *(int *)(param_1 + 2) = (int)param_2[2];
  *(undefined4 *)((longlong)param_1 + 0x14) = uVar3;
  *(int *)(param_1 + 3) = (int)lVar5;
  *(undefined4 *)((longlong)param_1 + 0x1c) = uVar4;
  param_2[2] = 0;
  param_2[3] = 0xf;
  *(undefined1 *)param_2 = 0;
  param_1[0xb] = 0;
  plVar1 = (longlong *)param_3[7];
  local_60 = param_1;
  local_58 = param_2;
  local_50 = param_3;
  local_48 = param_4;
  if (plVar1 != (longlong *)0x0) {
    if (plVar1 == param_3) {
      uVar6 = (**(code **)(*plVar1 + 8))();
      param_1[0xb] = uVar6;
      if ((longlong *)param_3[7] != (longlong *)0x0) {
        (**(code **)(*(longlong *)param_3[7] + 0x20))();
        param_3[7] = 0;
      }
    }
    else {
      param_1[0xb] = plVar1;
      param_3[7] = 0;
    }
  }
  param_1[0x13] = 0;
  plVar1 = (longlong *)param_4[7];
  if (plVar1 != (longlong *)0x0) {
    if (plVar1 == param_4) {
      uVar6 = (**(code **)(*plVar1 + 8))();
      param_1[0x13] = uVar6;
      if ((longlong *)param_4[7] == (longlong *)0x0) goto LAB_140006df5;
      (**(code **)(*(longlong *)param_4[7] + 0x20))();
    }
    else {
      param_1[0x13] = plVar1;
    }
    param_4[7] = 0;
  }
LAB_140006df5:
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  *(undefined4 *)(param_1 + 0x1d) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x14) = 2;
  *(undefined4 *)((longlong)param_1 + 0xec) = 0;
  param_1[0x1e] = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x1f) = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  local_68 = (undefined8 *)FUN_1400ac9a8(8);
  if (local_68 == (undefined8 *)0x0) {
    local_68 = (undefined8 *)0x0;
  }
  else {
    *local_68 = param_1;
  }
  pvVar7 = FUN_1400be578((LPSECURITY_ATTRIBUTES)0x0,0,(LPCWSTR)FUN_1400030f0,local_68,0,&local_70);
  puVar8 = auStackY_a8;
  if (pvVar7 == (HANDLE)0x0) {
    local_70 = 0;
                    /* WARNING: Subroutine does not return */
    FUN_1400ac5dc(6);
  }
  if (*(int *)(param_1 + 0x21) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400bdc68();
  }
  param_1[0x20] = pvVar7;
  *(DWORD *)(param_1 + 0x21) = local_70;
  *(undefined4 *)((longlong)param_1 + 0x10c) = local_6c;
  if (0xf < (ulonglong)param_2[3]) {
    puVar8 = auStackY_a8;
    if ((0xfff < param_2[3] + 1U) &&
       (puVar8 = auStackY_a8, 0x1f < (*param_2 - *(longlong *)(*param_2 + -8)) - 8U)) {
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)(5);
      puVar8 = auStackY_a0;
    }
    *(undefined8 *)(puVar8 + -8) = 0x140006f07;
    FUN_1400ac9e4();
  }
  param_2[2] = 0;
  param_2[3] = 0xf;
  *(undefined1 *)param_2 = 0;
  plVar1 = (longlong *)param_3[7];
  if (plVar1 != (longlong *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
    *(undefined8 *)(puVar8 + -8) = 0x140006f2c;
    (*pcVar2)(plVar1,plVar1 != param_3);
    param_3[7] = 0;
  }
  plVar1 = (longlong *)param_4[7];
  if (plVar1 != (longlong *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
    *(undefined8 *)(puVar8 + -8) = 0x140006f46;
    (*pcVar2)(plVar1,plVar1 != param_4);
    param_4[7] = 0;
  }
  *(undefined8 *)(puVar8 + -8) = 0x140006f5a;
  return param_1;
}

//==== 140006f80 FUN_140006f80 size=501
// callers: 140019460 140002730 140002730 140002730 140002730 1400083f0 14001cf20 14001cf20 14001b1f0 140008860 140008e70 140009300 1400097e0

undefined4 * FUN_140006f80(undefined4 *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  *param_1 = *param_2;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  uVar1 = *(undefined8 *)(param_2 + 4);
  *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
  *(undefined8 *)(param_1 + 4) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_2 + 6);
  *(undefined8 *)(param_1 + 8) = uVar1;
  *(undefined8 *)(param_2 + 6) = 0;
  *(undefined8 *)(param_2 + 8) = 0xf;
  *(undefined1 *)(param_2 + 2) = 0;
  uVar1 = *(undefined8 *)(param_2 + 0xe);
  uVar2 = *(undefined8 *)(param_2 + 0xc);
  uVar3 = *(undefined8 *)(param_2 + 10);
  *(undefined8 *)(param_2 + 0xe) = 0;
  *(undefined8 *)(param_2 + 0xc) = 0;
  *(undefined8 *)(param_2 + 10) = 0;
  *(undefined8 *)(param_1 + 10) = uVar3;
  *(undefined8 *)(param_1 + 0xc) = uVar2;
  *(undefined8 *)(param_1 + 0xe) = uVar1;
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
  *(undefined1 *)(param_1 + 0x12) = *(undefined1 *)(param_2 + 0x12);
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  *(undefined8 *)(param_1 + 0x16) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x1a) = 0;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  uVar1 = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(param_1 + 0x16) = *(undefined8 *)(param_2 + 0x16);
  *(undefined8 *)(param_1 + 0x18) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x1c);
  *(undefined8 *)(param_1 + 0x1a) = *(undefined8 *)(param_2 + 0x1a);
  *(undefined8 *)(param_1 + 0x1c) = uVar1;
  *(undefined8 *)(param_2 + 0x1a) = 0;
  *(undefined8 *)(param_2 + 0x1c) = 0xf;
  *(undefined1 *)(param_2 + 0x16) = 0;
  *(undefined8 *)(param_1 + 0x1e) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x22) = 0;
  *(undefined8 *)(param_1 + 0x24) = 0;
  uVar1 = *(undefined8 *)(param_2 + 0x20);
  *(undefined8 *)(param_1 + 0x1e) = *(undefined8 *)(param_2 + 0x1e);
  *(undefined8 *)(param_1 + 0x20) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x24);
  *(undefined8 *)(param_1 + 0x22) = *(undefined8 *)(param_2 + 0x22);
  *(undefined8 *)(param_1 + 0x24) = uVar1;
  *(undefined8 *)(param_2 + 0x22) = 0;
  *(undefined8 *)(param_2 + 0x24) = 0xf;
  *(undefined1 *)(param_2 + 0x1e) = 0;
  *(undefined8 *)(param_1 + 0x26) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x2a) = 0;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  uVar1 = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(param_1 + 0x26) = *(undefined8 *)(param_2 + 0x26);
  *(undefined8 *)(param_1 + 0x28) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x2c);
  *(undefined8 *)(param_1 + 0x2a) = *(undefined8 *)(param_2 + 0x2a);
  *(undefined8 *)(param_1 + 0x2c) = uVar1;
  *(undefined8 *)(param_2 + 0x2a) = 0;
  *(undefined8 *)(param_2 + 0x2c) = 0xf;
  *(undefined1 *)(param_2 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x2e) = *(undefined1 *)(param_2 + 0x2e);
  uVar1 = *(undefined8 *)(param_2 + 0x30);
  uVar2 = *(undefined8 *)(param_2 + 0x34);
  uVar3 = *(undefined8 *)(param_2 + 0x32);
  *(undefined8 *)(param_2 + 0x34) = 0;
  *(undefined8 *)(param_2 + 0x32) = 0;
  *(undefined8 *)(param_2 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x30) = uVar1;
  *(undefined8 *)(param_1 + 0x32) = uVar3;
  *(undefined8 *)(param_1 + 0x34) = uVar2;
  *(undefined1 *)(param_1 + 0x36) = *(undefined1 *)(param_2 + 0x36);
  uVar1 = *(undefined8 *)(param_2 + 0x38);
  uVar2 = *(undefined8 *)(param_2 + 0x3c);
  uVar3 = *(undefined8 *)(param_2 + 0x3a);
  *(undefined8 *)(param_2 + 0x3c) = 0;
  *(undefined8 *)(param_2 + 0x3a) = 0;
  *(undefined8 *)(param_2 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x38) = uVar1;
  *(undefined8 *)(param_1 + 0x3a) = uVar3;
  *(undefined8 *)(param_1 + 0x3c) = uVar2;
  return param_1;
}

//==== 140007180 FUN_140007180 size=347
// callers: 140020910

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong * FUN_140007180(longlong *param_1,longlong *param_2,undefined4 param_3,longlong param_4)

{
  code *pcVar1;
  longlong lVar2;
  HANDLE pvVar3;
  undefined1 *puVar4;
  undefined1 auStackY_68 [8];
  undefined1 auStackY_60 [24];
  DWORD local_30;
  undefined4 local_2c;
  undefined8 *local_28;
  longlong *local_20;
  longlong *local_18;
  ulonglong local_10;
  
  local_10 = DAT_140117c80 ^ (ulonglong)auStackY_68;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  lVar2 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = lVar2;
  lVar2 = param_2[3];
  param_1[2] = param_2[2];
  param_1[3] = lVar2;
  param_2[2] = 0;
  param_2[3] = 0xf;
  *(undefined1 *)param_2 = 0;
  *(undefined4 *)(param_1 + 4) = param_3;
  param_1[5] = param_4;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  local_20 = param_1;
  local_18 = param_2;
  local_28 = (undefined8 *)FUN_1400ac9a8(8);
  if (local_28 == (undefined8 *)0x0) {
    local_28 = (undefined8 *)0x0;
  }
  else {
    *local_28 = param_1;
  }
  pvVar3 = FUN_1400be578((LPSECURITY_ATTRIBUTES)0x0,0,(LPCWSTR)FUN_140003050,local_28,0,&local_30);
  puVar4 = auStackY_68;
  if (pvVar3 == (HANDLE)0x0) {
    local_30 = 0;
                    /* WARNING: Subroutine does not return */
    FUN_1400ac5dc(6);
  }
  if ((int)param_1[8] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400bdc68();
  }
  param_1[7] = (longlong)pvVar3;
  *(DWORD *)(param_1 + 8) = local_30;
  *(undefined4 *)((longlong)param_1 + 0x44) = local_2c;
  if (0xf < (ulonglong)param_2[3]) {
    puVar4 = auStackY_68;
    if ((0xfff < param_2[3] + 1U) &&
       (puVar4 = auStackY_68, 0x1f < (*param_2 - *(longlong *)(*param_2 + -8)) - 8U)) {
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(5);
      puVar4 = auStackY_60;
    }
    *(undefined8 *)(puVar4 + -8) = 0x140007297;
    FUN_1400ac9e4();
  }
  param_2[2] = 0;
  param_2[3] = 0xf;
  *(undefined1 *)param_2 = 0;
  *(undefined8 *)(puVar4 + -8) = 0x1400072b6;
  return param_1;
}

//==== 1400072e0 FUN_1400072e0 size=60
// callers:

undefined8 * FUN_1400072e0(undefined8 *param_1,longlong param_2)

{
  *param_1 = std::exception::vftable;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_1400ad760((longlong *)(param_2 + 8),param_1 + 1);
  *param_1 = std::bad_alloc::vftable;
  return param_1;
}

//==== 140007320 FUN_140007320 size=60
// callers:

undefined8 * FUN_140007320(undefined8 *param_1,longlong param_2)

{
  *param_1 = std::exception::vftable;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_1400ad760((longlong *)(param_2 + 8),param_1 + 1);
  *param_1 = std::bad_array_new_length::vftable;
  return param_1;
}

//==== 140007360 FUN_140007360 size=33
// callers: 14000aee0

undefined8 * FUN_140007360(undefined8 *param_1)

{
  param_1[2] = 0;
  param_1[1] = "bad array new length";
  *param_1 = std::bad_array_new_length::vftable;
  return param_1;
}

//==== 140007390 std::exception::exception size=50
// callers:

/* Library Function - Single Match
    public: __cdecl std::exception::exception(class std::exception const & __ptr64) __ptr64
   
   Library: Visual Studio 2019 Release */

exception * __thiscall std::exception::exception(exception *this,exception *param_1)

{
  *(undefined ***)this = vftable;
  *(longlong *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  FUN_1400ad760((longlong *)(param_1 + 8),(longlong *)(this + 8));
  return this;
}

//==== 1400073d0 thunk_FUN_14000b300 size=5
// callers: 1400db180 1400db240 1400db270 1400db2a0 1400db3a0 1400db3d0 1400db400 1400db4c0 1400db530 1400db560 1400db590 1400db5c0 1400db5f0 1400db680 1400db6b0 1400db6f0 1400db720 1400db750 1400db780 1400db7b0 1400db7e0 1400db810 1400db840 1400db870 1400db8d0

void thunk_FUN_14000b300(longlong *param_1)

{
  code *pcVar1;
  undefined1 *puVar2;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [24];
  
  if (0xf < (ulonglong)param_1[3]) {
    puVar2 = auStack_28;
    if ((0xfff < param_1[3] + 1U) &&
       (puVar2 = auStack_28, 0x1f < (*param_1 - *(longlong *)(*param_1 + -8)) - 8U)) {
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(5);
      puVar2 = auStack_20;
    }
    *(undefined8 *)(puVar2 + -8) = 0x14000b348;
    FUN_1400ac9e4();
  }
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  return;
}

//==== 1400073e0 FUN_1400073e0 size=31
// callers:

void FUN_1400073e0(longlong *param_1)

{
  FUN_14000b300(param_1 + 4);
  FUN_14000b300(param_1);
  return;
}

//==== 140007400 FUN_140007400 size=24
// callers: 140035960 140035960

void FUN_140007400(longlong param_1)

{
  if (*(longlong *)(param_1 + 8) != 0) {
    FUN_1400515a0(*(longlong *)(param_1 + 8));
  }
  return;
}

//==== 140007440 FUN_140007440 size=44
// callers:

void FUN_140007440(longlong *param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)param_1[7];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != param_1);
    param_1[7] = 0;
  }
  return;
}

//==== 140007470 thunk_FUN_14000b370 size=5
// callers: 1400dac70 1400daca0 1400dacd0

void thunk_FUN_14000b370(longlong *param_1)

{
  code *pcVar1;
  undefined1 *puVar2;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [24];
  
  if (7 < (ulonglong)param_1[3]) {
    puVar2 = auStack_28;
    if ((0xfff < param_1[3] * 2 + 2U) &&
       (puVar2 = auStack_28, 0x1f < (*param_1 - *(longlong *)(*param_1 + -8)) - 8U)) {
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(5);
      puVar2 = auStack_20;
    }
    *(undefined8 *)(puVar2 + -8) = 0x14000b3bd;
    FUN_1400ac9e4();
  }
  param_1[2] = 0;
  *(undefined2 *)param_1 = 0;
  param_1[3] = 7;
  return;
}

//==== 140007480 FUN_140007480 size=39
// callers:

void FUN_140007480(undefined8 *param_1)

{
  FUN_14000af20((longlong)param_1);
  *param_1 = 0;
  FUN_1400ac9e4();
  return;
}

//==== 1400074b0 FUN_1400074b0 size=253
// callers: 140007a20

void FUN_1400074b0(undefined8 *param_1)

{
  code *pcVar1;
  longlong lVar2;
  undefined1 *puVar3;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [24];
  
  lVar2 = param_1[4];
  if (lVar2 != 0) {
    do {
      FUN_14000b300(*(longlong **)(param_1[1] + (param_1[3] + -1 + lVar2 & param_1[2] - 1) * 8));
      lVar2 = param_1[4] + -1;
      param_1[4] = lVar2;
    } while (lVar2 != 0);
    param_1[3] = 0;
  }
  if (param_1[1] != 0) {
    lVar2 = param_1[2];
    while (0 < lVar2) {
      lVar2 = lVar2 + -1;
      if (*(longlong *)(param_1[1] + lVar2 * 8) != 0) {
        FUN_1400ac9e4();
      }
    }
    puVar3 = auStack_28;
    if ((0xfff < (ulonglong)(param_1[2] * 8)) &&
       (puVar3 = auStack_28, 0x1f < (param_1[1] - *(longlong *)(param_1[1] + -8)) - 8U)) {
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(5);
      puVar3 = auStack_20;
    }
    *(undefined8 *)(puVar3 + -8) = 0x140007586;
    FUN_1400ac9e4();
    param_1[1] = 0;
    param_1[2] = 0;
  }
  *param_1 = 0;
  FUN_1400ac9e4();
  return;
}

//==== 1400075b0 FUN_1400075b0 size=253
// callers: 140007a20 140007bf0

void FUN_1400075b0(undefined8 *param_1)

{
  code *pcVar1;
  longlong lVar2;
  undefined1 *puVar3;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [24];
  
  lVar2 = param_1[4];
  if (lVar2 != 0) {
    do {
      FUN_14000b370(*(longlong **)(param_1[1] + (param_1[3] + -1 + lVar2 & param_1[2] - 1) * 8));
      lVar2 = param_1[4] + -1;
      param_1[4] = lVar2;
    } while (lVar2 != 0);
    param_1[3] = 0;
  }
  if (param_1[1] != 0) {
    lVar2 = param_1[2];
    while (0 < lVar2) {
      lVar2 = lVar2 + -1;
      if (*(longlong *)(param_1[1] + lVar2 * 8) != 0) {
        FUN_1400ac9e4();
      }
    }
    puVar3 = auStack_28;
    if ((0xfff < (ulonglong)(param_1[2] * 8)) &&
       (puVar3 = auStack_28, 0x1f < (param_1[1] - *(longlong *)(param_1[1] + -8)) - 8U)) {
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(5);
      puVar3 = auStack_20;
    }
    *(undefined8 *)(puVar3 + -8) = 0x140007686;
    FUN_1400ac9e4();
    param_1[1] = 0;
    param_1[2] = 0;
  }
  *param_1 = 0;
  FUN_1400ac9e4();
  return;
}

//==== 1400076c0 FUN_1400076c0 size=42
// callers: 1400db1b0

void FUN_1400076c0(longlong *param_1)

{
  FUN_140002bf0(param_1,param_1,*(longlong **)(*param_1 + 8));
  FUN_1400ac9e4();
  return;
}

//==== 140007730 FUN_140007730 size=55
// callers:

void FUN_140007730(undefined8 *param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)*param_1;
  if (plVar1 == (longlong *)0x0) {
    return;
  }
  FUN_14000b300(plVar1 + 4);
  FUN_14000b300(plVar1);
  FUN_1400ac9e4();
  return;
}

//==== 140007770 FUN_140007770 size=90
// callers: 14002bf60 1400db110

void FUN_140007770(longlong *param_1)

{
  longlong lVar1;
  code *pcVar2;
  undefined1 *puVar3;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [24];
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    puVar3 = auStack_28;
    if ((0xfff < (ulonglong)(param_1[2] - lVar1)) &&
       (puVar3 = auStack_28, 0x1f < (lVar1 - *(longlong *)(lVar1 + -8)) - 8U)) {
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)(5);
      puVar3 = auStack_20;
    }
    *(undefined8 *)(puVar3 + -8) = 0x1400077b7;
    FUN_1400ac9e4();
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}

//==== 1400077d0 FUN_1400077d0 size=182
// callers: 14000f0a0 1400dabf0

void FUN_1400077d0(longlong *param_1)

{
  longlong lVar1;
  code *pcVar2;
  longlong lVar3;
  undefined1 *puVar4;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [24];
  
  lVar3 = *param_1;
  if (lVar3 != 0) {
    lVar1 = param_1[1];
    for (; lVar3 != lVar1; lVar3 = lVar3 + 0x28) {
      FUN_14000b300((longlong *)(lVar3 + 8));
    }
    lVar3 = *param_1;
    puVar4 = auStack_28;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar3) / 0x28) * 0x28)) &&
       (puVar4 = auStack_28, 0x1f < (lVar3 - *(longlong *)(lVar3 + -8)) - 8U)) {
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)(5);
      puVar4 = auStack_20;
    }
    *(undefined8 *)(puVar4 + -8) = 0x14000786e;
    FUN_1400ac9e4();
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}

//==== 140007890 thunk_FUN_14000b0e0 size=5
// callers: 1400dadf0

void thunk_FUN_14000b0e0(longlong *param_1)

{
  longlong lVar1;
  code *pcVar2;
  longlong lVar3;
  undefined1 *puVar4;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [24];
  
  lVar3 = *param_1;
  if (lVar3 != 0) {
    lVar1 = param_1[1];
    for (; lVar3 != lVar1; lVar3 = lVar3 + 0x80) {
      FUN_14000b300((longlong *)(lVar3 + 0x58));
    }
    lVar3 = *param_1;
    puVar4 = auStack_28;
    if ((0xfff < (param_1[2] - lVar3 & 0xffffffffffffff80U)) &&
       (puVar4 = auStack_28, 0x1f < (lVar3 - *(longlong *)(lVar3 + -8)) - 8U)) {
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)(5);
      puVar4 = auStack_20;
    }
    *(undefined8 *)(puVar4 + -8) = 0x14000b157;
    FUN_1400ac9e4();
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}

//==== 1400078c0 FUN_1400078c0 size=182
// callers:

void FUN_1400078c0(longlong *param_1)

{
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  undefined1 *puVar4;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [24];
  
  lVar3 = *param_1;
  if (lVar3 != 0) {
    lVar2 = param_1[1];
    for (; lVar3 != lVar2; lVar3 = lVar3 + 0xf8) {
      FUN_140007d00(lVar3);
    }
    lVar3 = *param_1;
    lVar2 = SUB168(SEXT816(-0x7bdef7bdef7bdef7) * SEXT816(param_1[2] - lVar3),8) +
            (param_1[2] - lVar3);
    puVar4 = auStack_28;
    if ((0xfff < (ulonglong)(((lVar2 >> 7) - (lVar2 >> 0x3f)) * 0xf8)) &&
       (puVar4 = auStack_28, 0x1f < (lVar3 - *(longlong *)(lVar3 + -8)) - 8U)) {
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(5);
      puVar4 = auStack_20;
    }
    *(undefined8 *)(puVar4 + -8) = 0x14000795e;
    FUN_1400ac9e4();
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}

//==== 140007980 FUN_140007980 size=104
// callers: 140007a20 140007a20 140007a20 140007a20

void FUN_140007980(longlong *param_1)

{
  longlong lVar1;
  code *pcVar2;
  undefined1 *puVar3;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [24];
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    puVar3 = auStack_28;
    if ((0xfff < (ulonglong)((param_1[2] - lVar1 >> 3) * 8)) &&
       (puVar3 = auStack_28, 0x1f < (lVar1 - *(longlong *)(lVar1 + -8)) - 8U)) {
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)(5);
      puVar3 = auStack_20;
    }
    *(undefined8 *)(puVar3 + -8) = 0x1400079d5;
    FUN_1400ac9e4();
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}

//==== 140007a00 thunk_FUN_14000b270 size=5
// callers: 1400db090

void thunk_FUN_14000b270(longlong *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  code *pcVar3;
  longlong *plVar4;
  undefined1 *puVar5;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [24];
  
  plVar4 = (longlong *)*param_1;
  if (plVar4 != (longlong *)0x0) {
    plVar1 = (longlong *)param_1[1];
    for (; plVar4 != plVar1; plVar4 = plVar4 + 4) {
      FUN_14000b300(plVar4);
    }
    lVar2 = *param_1;
    puVar5 = auStack_28;
    if ((0xfff < (param_1[2] - lVar2 & 0xffffffffffffffe0U)) &&
       (puVar5 = auStack_28, 0x1f < (lVar2 - *(longlong *)(lVar2 + -8)) - 8U)) {
      pcVar3 = (code *)swi(0x29);
      (*pcVar3)(5);
      puVar5 = auStack_20;
    }
    *(undefined8 *)(puVar5 + -8) = 0x14000b2e6;
    FUN_1400ac9e4();
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}

//==== 140007a20 FUN_140007a20 size=462
// callers:

void FUN_140007a20(longlong *param_1)

{
  FUN_14000b300(param_1 + 0x65a);
  FUN_140007980(param_1 + 0x654);
  FUN_140007980(param_1 + 0x651);
  FUN_14000b1f0(param_1 + 0x64d);
  FUN_14000b300(param_1 + 0x642);
  FUN_14000b0e0(param_1 + 0x63f);
  FUN_1400074b0(param_1 + 0x639);
  FUN_14000b300(param_1 + 0x5e1);
  FUN_14000b300(param_1 + 0x5d8);
  FUN_14000b300(param_1 + 0x5d4);
  FUN_14000b300(param_1 + 0x5cf);
  FUN_14000b300(param_1 + 0x5ad);
  FUN_14000b300(param_1 + 0x5a8);
  FUN_14000b300(param_1 + 0x5a4);
  FUN_14000b300(param_1 + 0x5a0);
  FUN_14000b300(param_1 + 0x59a);
  FUN_14000b270(param_1 + 0x597);
  FUN_14000b300(param_1 + 0x593);
  FUN_14000b300(param_1 + 0x57f);
  FUN_14000b300(param_1 + 0x57b);
  FUN_14000b300(param_1 + 0x577);
  FUN_14000af20((longlong)(param_1 + 0x56f));
  param_1[0x56f] = 0;
  FUN_1400ac9e4();
  FUN_140007980(param_1 + 0x35);
  FUN_140007980(param_1 + 0x32);
  FUN_14000b170(param_1 + 0x2f);
  FUN_14000b170(param_1 + 0x2c);
  FUN_14000afe0((longlong)(param_1 + 0x25));
  param_1[0x25] = 0;
  FUN_1400ac9e4();
  FUN_1400075b0(param_1 + 0x14);
  FUN_14000b370(param_1 + 0x10);
  FUN_14000b300(param_1 + 0xc);
  FUN_14000b300(param_1 + 8);
  FUN_14000b300(param_1 + 4);
  FUN_14000b300(param_1);
  return;
}

//==== 140007bf0 FUN_140007bf0 size=73
// callers:

void FUN_140007bf0(longlong *param_1)

{
  FUN_1400075b0(param_1 + 0x14);
  FUN_14000b370(param_1 + 0x10);
  FUN_14000b300(param_1 + 0xc);
  FUN_14000b300(param_1 + 8);
  FUN_14000b300(param_1 + 4);
  FUN_14000b300(param_1);
  return;
}

//==== 140007c40 FUN_140007c40 size=41
// callers:

void FUN_140007c40(longlong param_1)

{
  FUN_14000b300((longlong *)(param_1 + 0x50));
  FUN_14000b300((longlong *)(param_1 + 0x30));
  FUN_14000b300((longlong *)(param_1 + 0x10));
  return;
}

//==== 140007c80 FUN_140007c80 size=92
// callers:

void FUN_140007c80(longlong param_1)

{
  longlong lVar1;
  code *pcVar2;
  undefined1 *puVar3;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [24];
  
  lVar1 = *(longlong *)(param_1 + 8);
  if (lVar1 != 0) {
    puVar3 = auStack_28;
    if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x18) - lVar1)) &&
       (puVar3 = auStack_28, 0x1f < (lVar1 - *(longlong *)(lVar1 + -8)) - 8U)) {
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)(5);
      puVar3 = auStack_20;
    }
    *(undefined8 *)(puVar3 + -8) = 0x140007cc8;
    FUN_1400ac9e4();
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  return;
}

//==== 140007ce0 FUN_140007ce0 size=24
// callers:

void FUN_140007ce0(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x18) != 0) {
    FUN_1400515a0(*(longlong *)(param_1 + 0x18));
  }
  return;
}

//==== 140007d00 FUN_140007d00 size=166
// callers: 140019460 140002730 14000afe0 14001cf20 14001cf20 14001cf20 14001cf20 14001cf20 14001cf20 14001cf20 14001cf20 1400078c0

void FUN_140007d00(longlong param_1)

{
  longlong lVar1;
  code *pcVar2;
  undefined1 *puVar3;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [24];
  
  FUN_14000b0e0((longlong *)(param_1 + 0xe0));
  puVar3 = auStack_28;
  lVar1 = *(longlong *)(param_1 + 0xc0);
  if (lVar1 != 0) {
    puVar3 = auStack_28;
    if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0xd0) - lVar1)) &&
       (puVar3 = auStack_28, 0x1f < (lVar1 - *(longlong *)(lVar1 + -8)) - 8U)) {
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)(5);
      puVar3 = auStack_20;
    }
    *(undefined8 *)(puVar3 + -8) = 0x140007d5a;
    FUN_1400ac9e4();
    *(undefined8 *)(param_1 + 0xc0) = 0;
    *(undefined8 *)(param_1 + 200) = 0;
    *(undefined8 *)(param_1 + 0xd0) = 0;
  }
  *(undefined8 *)(puVar3 + -8) = 0x140007d7d;
  FUN_14000b300((longlong *)(param_1 + 0x98));
  *(undefined8 *)(puVar3 + -8) = 0x140007d86;
  FUN_14000b300((longlong *)(param_1 + 0x78));
  *(undefined8 *)(puVar3 + -8) = 0x140007d8f;
  FUN_14000b300((longlong *)(param_1 + 0x58));
  *(undefined8 *)(puVar3 + -8) = 0x140007d98;
  FUN_14000b170((longlong *)(param_1 + 0x28));
  FUN_14000b300((longlong *)(param_1 + 8));
  return;
}

//==== 140007db0 FUN_140007db0 size=43
// callers:

void FUN_140007db0(longlong param_1)

{
  FUN_14000afe0(param_1 + 0x50);
  *(undefined8 *)(param_1 + 0x50) = 0;
  FUN_1400ac9e4();
  return;
}

//==== 140007de0 FUN_140007de0 size=50
// callers: 1400dad90

void FUN_140007de0(longlong param_1)

{
  FUN_14000b300((longlong *)(param_1 + 0x68));
  FUN_14000b300((longlong *)(param_1 + 0x48));
  FUN_14000b300((longlong *)(param_1 + 0x28));
  FUN_14000b300((longlong *)(param_1 + 8));
  return;
}

//==== 140007e20 FUN_140007e20 size=32
// callers: 1400dc3f0 1400dc650

void FUN_140007e20(longlong param_1)

{
  FUN_14000b300((longlong *)(param_1 + 0x28));
  FUN_14000b300((longlong *)(param_1 + 8));
  return;
}

//==== 140007e40 FUN_140007e40 size=37
// callers:

void FUN_140007e40(undefined8 *param_1)

{
  if ((HANDLE)*param_1 != (HANDLE)0xffffffffffffffff) {
    CloseHandle((HANDLE)*param_1);
  }
  *param_1 = 0xffffffffffffffff;
  return;
}

//==== 140007e90 FUN_140007e90 size=174
// callers:

void FUN_140007e90(longlong param_1)

{
  longlong lVar1;
  code *pcVar2;
  longlong lVar3;
  
  if (*(longlong *)(param_1 + 8) == 0) {
    return;
  }
  lVar1 = *(longlong *)(param_1 + 0x20);
  for (lVar3 = *(longlong *)(param_1 + 0x18); lVar3 != lVar1; lVar3 = lVar3 + 0x28) {
    FUN_14000b300((longlong *)(lVar3 + 8));
  }
  if (0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 0x28)) {
    if ((*(longlong *)(param_1 + 8) - *(longlong *)(*(longlong *)(param_1 + 8) + -8)) - 8U < 0x20) {
      FUN_1400ac9e4();
      return;
    }
    pcVar2 = (code *)swi(0x29);
    (*pcVar2)(5);
  }
  FUN_1400ac9e4();
  return;
}

//==== 140007f40 FUN_140007f40 size=145
// callers:

void FUN_140007f40(longlong param_1)

{
  longlong lVar1;
  code *pcVar2;
  longlong lVar3;
  
  if (*(longlong *)(param_1 + 8) == 0) {
    return;
  }
  lVar1 = *(longlong *)(param_1 + 0x20);
  for (lVar3 = *(longlong *)(param_1 + 0x18); lVar3 != lVar1; lVar3 = lVar3 + 0x80) {
    FUN_14000b300((longlong *)(lVar3 + 0x58));
  }
  if (0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) << 7)) {
    if ((*(longlong *)(param_1 + 8) - *(longlong *)(*(longlong *)(param_1 + 8) + -8)) - 8U < 0x20) {
      FUN_1400ac9e4();
      return;
    }
    pcVar2 = (code *)swi(0x29);
    (*pcVar2)(5);
  }
  FUN_1400ac9e4();
  return;
}

//==== 140008000 FUN_140008000 size=20
// callers:

void FUN_140008000(longlong param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400bdc68();
  }
  return;
}

//==== 140008020 _guard_check_icall size=3
// callers: 1400a6070 1400a6070 1400a6070 1400a6070 1400ac394 1400ac734 1400ac734 1400dc180 1400dd2b0 1400dd3e0 1400dd440 1400dd470 1400dd4c0 1400dd520 1400dd560 1400dd680 1400a4e90 1400a7600 1400a7600 1400a7600 1400a7600 1400a7600 1400a7600 1400a8a50 1400a8a50

void _guard_check_icall(void)

{
  return;
}

//==== 140008030 FUN_140008030 size=142
// callers: 140003120 140003120 140003d60 140017940 140017940 140017940 14001fef0 14001fef0 14001fef0 14001fef0 14001fef0 14001fef0 140021580 140021580 1400272e0 140027700 14000c420 140016d00 140016820 140016820 140016820 140016820 14000cb50 140003d60 140012fb0

longlong * FUN_140008030(longlong *param_1,longlong *param_2)

{
  code *pcVar1;
  longlong lVar2;
  undefined1 *puVar3;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [24];
  
  if (param_1 != param_2) {
    if (0xf < (ulonglong)param_1[3]) {
      puVar3 = auStack_28;
      if ((0xfff < param_1[3] + 1U) &&
         (puVar3 = auStack_28, 0x1f < (*param_1 - *(longlong *)(*param_1 + -8)) - 8U)) {
        pcVar1 = (code *)swi(0x29);
        (*pcVar1)(5);
        puVar3 = auStack_20;
      }
      *(undefined8 *)(puVar3 + -8) = 0x140008084;
      FUN_1400ac9e4();
    }
    param_1[3] = 0xf;
    param_1[2] = 0;
    *(undefined1 *)param_1 = 0;
    lVar2 = param_2[1];
    *param_1 = *param_2;
    param_1[1] = lVar2;
    lVar2 = param_2[3];
    param_1[2] = param_2[2];
    param_1[3] = lVar2;
    param_2[2] = 0;
    param_2[3] = 0xf;
    *(undefined1 *)param_2 = 0;
  }
  return param_1;
}

//==== 1400080c0 FUN_1400080c0 size=149
// callers: 14002d170

longlong * FUN_1400080c0(longlong *param_1,longlong *param_2)

{
  code *pcVar1;
  longlong lVar2;
  undefined1 *puVar3;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [24];
  
  if (param_1 != param_2) {
    if (7 < (ulonglong)param_1[3]) {
      puVar3 = auStack_28;
      if ((0xfff < param_1[3] * 2 + 2U) &&
         (puVar3 = auStack_28, 0x1f < (*param_1 - *(longlong *)(*param_1 + -8)) - 8U)) {
        pcVar1 = (code *)swi(0x29);
        (*pcVar1)(5);
        puVar3 = auStack_20;
      }
      *(undefined8 *)(puVar3 + -8) = 0x140008119;
      FUN_1400ac9e4();
    }
    param_1[3] = 7;
    param_1[2] = 0;
    *(undefined2 *)param_1 = 0;
    lVar2 = param_2[1];
    *param_1 = *param_2;
    param_1[1] = lVar2;
    lVar2 = param_2[3];
    param_1[2] = param_2[2];
    param_1[3] = lVar2;
    param_2[2] = 0;
    param_2[3] = 7;
    *(undefined2 *)param_2 = 0;
  }
  return param_1;
}

//==== 140008160 FUN_140008160 size=216
// callers: 140019460

longlong * FUN_140008160(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  code *pcVar2;
  longlong lVar3;
  undefined1 *puVar4;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [24];
  
  if (param_1 != param_2) {
    lVar3 = *param_1;
    if (lVar3 != 0) {
      lVar1 = param_1[1];
      for (; lVar3 != lVar1; lVar3 = lVar3 + 0x80) {
        FUN_14000b300((longlong *)(lVar3 + 0x58));
      }
      lVar3 = *param_1;
      puVar4 = auStack_28;
      if ((0xfff < (param_1[2] - lVar3 & 0xffffffffffffff80U)) &&
         (puVar4 = auStack_28, 0x1f < (lVar3 - *(longlong *)(lVar3 + -8)) - 8U)) {
        pcVar2 = (code *)swi(0x29);
        (*pcVar2)(5);
        puVar4 = auStack_20;
      }
      *(undefined8 *)(puVar4 + -8) = 0x1400081f4;
      FUN_1400ac9e4();
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
  }
  return param_1;
}

//==== 140008240 FUN_140008240 size=195
// callers: 140019460

longlong * FUN_140008240(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  code *pcVar2;
  undefined1 *puVar3;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [24];
  
  if (param_1 != param_2) {
    lVar1 = *param_1;
    if (lVar1 != 0) {
      puVar3 = auStack_28;
      if ((0xfff < (ulonglong)(((param_1[2] - lVar1) / 0xc) * 0xc)) &&
         (puVar3 = auStack_28, 0x1f < (lVar1 - *(longlong *)(lVar1 + -8)) - 8U)) {
        pcVar2 = (code *)swi(0x29);
        (*pcVar2)(5);
        puVar3 = auStack_20;
      }
      *(undefined8 *)(puVar3 + -8) = 0x1400082c4;
      FUN_1400ac9e4();
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
  }
  return param_1;
}

//==== 140008310 FUN_140008310 size=215
// callers: 14002d650 140029510 14002a7e0

longlong * FUN_140008310(longlong *param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  code *pcVar3;
  longlong *plVar4;
  undefined1 *puVar5;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [24];
  
  if (param_1 != param_2) {
    plVar4 = (longlong *)*param_1;
    if (plVar4 != (longlong *)0x0) {
      plVar1 = (longlong *)param_1[1];
      for (; plVar4 != plVar1; plVar4 = plVar4 + 4) {
        FUN_14000b300(plVar4);
      }
      lVar2 = *param_1;
      puVar5 = auStack_28;
      if ((0xfff < (param_1[2] - lVar2 & 0xffffffffffffffe0U)) &&
         (puVar5 = auStack_28, 0x1f < (lVar2 - *(longlong *)(lVar2 + -8)) - 8U)) {
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        puVar5 = auStack_20;
      }
      *(undefined8 *)(puVar5 + -8) = 0x1400083a3;
      FUN_1400ac9e4();
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
  }
  return param_1;
}

//==== 1400083f0 FUN_1400083f0 size=1122
// callers: 140003020

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1400083f0(void)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  code *pcVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  undefined8 uVar8;
  longlong *plVar9;
  ulonglong uVar10;
  undefined1 *puVar11;
  undefined1 auStack_1b8 [8];
  undefined1 auStack_1b0 [24];
  undefined *local_198;
  undefined4 local_188 [2];
  longlong local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  ulonglong local_168;
  longlong local_160;
  undefined8 local_158;
  longlong lStack_150;
  undefined8 local_148;
  undefined1 local_140;
  undefined8 local_13c;
  undefined4 local_134;
  longlong local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  ulonglong local_118;
  longlong local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  ulonglong local_f8;
  longlong local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  ulonglong local_d8;
  undefined1 local_d0;
  longlong local_c8;
  undefined8 uStack_c0;
  longlong local_b8;
  char local_b0;
  longlong local_a8;
  longlong lStack_a0;
  longlong local_98;
  char local_88 [8];
  longlong local_80 [4];
  longlong local_60 [5];
  ulonglong local_38;
  
  local_38 = DAT_140117c80 ^ (ulonglong)auStack_1b8;
  FUN_1400343e0(local_88,8000);
  local_188[0] = 8;
  uStack_178 = 0;
  local_170 = 0;
  local_168 = 0xf;
  local_180 = 0;
  local_160 = 0;
  local_158 = 0;
  lStack_150 = 0;
  local_148 = 0;
  local_140 = 0;
  local_13c = 0;
  local_134 = 0;
  uStack_128 = 0;
  local_120 = 0;
  local_118 = 0xf;
  local_130 = 0;
  uStack_108 = 0;
  local_100 = 0;
  local_f8 = 0xf;
  local_110 = 0;
  uStack_e8 = 0;
  local_e0 = 0;
  local_d8 = 0xf;
  local_f0 = 0;
  local_c8 = 0;
  uStack_c0 = 0;
  local_b8 = 0;
  local_a8 = 0;
  lStack_a0 = 0;
  local_98 = 0;
  local_d0 = 1;
  local_b0 = local_88[0];
  plVar9 = local_80;
  if (local_88[0] == '\0') {
    plVar9 = local_60;
  }
  if (&local_180 != plVar9) {
    puVar1 = (ulonglong *)(plVar9 + 2);
    if (0xf < (ulonglong)plVar9[3]) {
      plVar9 = (longlong *)*plVar9;
    }
    FUN_140001620(&local_180,plVar9,*puVar1);
  }
  local_198 = &DAT_14011b938;
  iVar7 = FUN_1400abfb0((uint *)&DAT_14011b938);
  if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400ac5dc(5);
  }
  if (DAT_14011b984 == 0x7fffffff) {
    DAT_14011b984 = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1400ac5dc(6);
  }
  if (DAT_14011b998 <= DAT_14011b9a8 + 1U) {
    FUN_14000a7c0(0x14011b988,1);
  }
  DAT_14011b9a0 = DAT_14011b998 - 1 & DAT_14011b9a0;
  uVar2 = DAT_14011b9a0 + DAT_14011b9a8;
  uVar10 = DAT_14011b998 - 1 & uVar2;
  if (*(longlong *)(DAT_14011b990 + uVar10 * 8) == 0) {
    uVar8 = FUN_1400ac9a8(0xf8);
    *(undefined8 *)(DAT_14011b990 + uVar10 * 8) = uVar8;
  }
  FUN_140006f80(*(undefined4 **)(DAT_14011b990 + (DAT_14011b998 - 1 & uVar2) * 8),local_188);
  DAT_14011b9a8 = DAT_14011b9a8 + 1;
  FUN_1400abfb8(0x14011b938);
  lVar6 = lStack_a0;
  lVar5 = local_a8;
  puVar11 = auStack_1b8;
  lVar4 = local_a8;
  if (local_a8 == 0) {
LAB_140008671:
    if (local_c8 != 0) {
      if ((0xfff < (ulonglong)(local_b8 - local_c8)) &&
         (0x1f < (local_c8 - *(longlong *)(local_c8 + -8)) - 8U)) goto LAB_1400087f7;
      FUN_1400ac9e4();
    }
    if (0xf < local_d8) {
      if ((0xfff < local_d8 + 1) && (0x1f < (local_f0 - *(longlong *)(local_f0 + -8)) - 8U))
      goto LAB_1400087f7;
      FUN_1400ac9e4();
    }
    if (0xf < local_f8) {
      if ((0xfff < local_f8 + 1) && (0x1f < (local_110 - *(longlong *)(local_110 + -8)) - 8U))
      goto LAB_1400087f7;
      FUN_1400ac9e4();
    }
    if (0xf < local_118) {
      if ((0xfff < local_118 + 1) && (0x1f < (local_130 - *(longlong *)(local_130 + -8)) - 8U))
      goto LAB_1400087f7;
      FUN_1400ac9e4();
    }
    if (local_160 != 0) {
      if ((0xfff < (ulonglong)(((lStack_150 - local_160) / 0xc) * 0xc)) &&
         (0x1f < (local_160 - *(longlong *)(local_160 + -8)) - 8U)) goto LAB_1400087f7;
      FUN_1400ac9e4();
    }
    if (local_168 < 0x10) goto LAB_140008807;
    puVar11 = auStack_1b8;
    if ((0xfff < local_168 + 1) &&
       (puVar11 = auStack_1b8, 0x1f < (local_180 - *(longlong *)(local_180 + -8)) - 8U))
    goto LAB_1400087f7;
  }
  else {
    for (; lVar4 != lVar6; lVar4 = lVar4 + 0x80) {
      if (0xf < *(ulonglong *)(lVar4 + 0x70)) {
        if ((0xfff < *(ulonglong *)(lVar4 + 0x70) + 1) &&
           (0x1f < (*(longlong *)(lVar4 + 0x58) - *(longlong *)(*(longlong *)(lVar4 + 0x58) + -8)) -
                   8U)) goto LAB_1400087f7;
        FUN_1400ac9e4();
      }
      *(undefined8 *)(lVar4 + 0x68) = 0;
      *(undefined8 *)(lVar4 + 0x70) = 0xf;
      *(undefined1 *)(lVar4 + 0x58) = 0;
    }
    if (((local_98 - lVar5 & 0xffffffffffffff80U) < 0x1000) ||
       ((lVar5 - *(longlong *)(lVar5 + -8)) - 8U < 0x20)) {
      FUN_1400ac9e4();
      goto LAB_140008671;
    }
LAB_1400087f7:
    pcVar3 = (code *)swi(0x29);
    (*pcVar3)(5);
    puVar11 = auStack_1b0;
  }
  *(undefined8 *)(puVar11 + -8) = 0x140008806;
  FUN_1400ac9e4();
LAB_140008807:
  *(undefined8 *)(puVar11 + -8) = 0x140008810;
  FUN_14000b300(local_60);
  *(undefined8 *)(puVar11 + -8) = 0x140008819;
  FUN_14000b300(local_80);
  *(undefined8 *)(puVar11 + -8) = 0x140008828;
  return;
}

//==== 140008860 FUN_140008860 size=1539
// callers: 140003080

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_140008860(void)

{
  ulonglong uVar1;
  ulonglong uVar2;
  code *pcVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  longlong *plVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined8 *puVar14;
  undefined8 ****ppppuVar15;
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [8];
  undefined1 auStack_1a0 [24];
  longlong local_188;
  longlong local_180;
  longlong local_178;
  undefined *local_170;
  undefined8 ****local_168;
  undefined8 uStack_160;
  ulonglong local_158 [2];
  undefined4 local_148 [2];
  undefined8 *local_140 [2];
  ulonglong local_130;
  ulonglong local_128;
  longlong local_120;
  undefined8 local_118;
  longlong lStack_110;
  undefined8 local_108;
  undefined1 local_100;
  undefined8 local_fc;
  undefined4 local_f4;
  longlong local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  ulonglong local_d8;
  longlong local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  ulonglong local_b8;
  longlong local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  ulonglong local_98;
  undefined1 local_90;
  longlong local_88;
  undefined8 uStack_80;
  longlong local_78;
  undefined1 local_70;
  longlong local_68;
  longlong lStack_60;
  longlong local_58;
  ulonglong local_48;
  
  local_48 = DAT_140117c80 ^ (ulonglong)auStack_1a8;
  local_148[0] = 7;
  local_140[1] = (undefined8 *)0x0;
  local_130 = 0;
  local_128 = 0xf;
  local_140[0] = (undefined8 *)0x0;
  local_120 = 0;
  local_118 = 0;
  lStack_110 = 0;
  local_108 = 0;
  local_100 = 0;
  local_fc = 0;
  local_f4 = 0;
  uStack_e8 = 0;
  local_e0 = 0;
  local_d8 = 0xf;
  local_f0 = 0;
  uStack_c8 = 0;
  local_c0 = 0;
  local_b8 = 0xf;
  local_d0 = 0;
  uStack_a8 = 0;
  local_a0 = 0;
  local_98 = 0xf;
  local_b0 = 0;
  local_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_78 = 0;
  local_70 = 0;
  local_68 = 0;
  lStack_60 = 0;
  local_58 = 0;
  uStack_160 = 0;
  local_158[0] = 0;
  local_158[1] = 0xf;
  local_168 = (undefined8 ****)0x0;
  plVar7 = (longlong *)udp_p4_arama(&local_188,0x5dc,(longlong *)&local_168);
  puVar13 = auStack_1a8;
  puVar12 = auStack_1a8;
  if (&local_68 != plVar7) {
    local_68 = *plVar7;
    lStack_60 = plVar7[1];
    local_58 = plVar7[2];
    *plVar7 = 0;
    plVar7[1] = 0;
    plVar7[2] = 0;
  }
  if (local_188 == 0) {
LAB_1400089cf:
    uVar2 = local_158[0];
    ppppuVar15 = &local_168;
    if (0xf < local_158[1]) {
      ppppuVar15 = local_168;
    }
    if (local_158[0] < 0x10) {
      local_130 = local_158[0];
      FUN_1400d9a60(local_140,ppppuVar15,local_158[0]);
      *(undefined1 *)(uVar2 + (longlong)local_140) = 0;
    }
    else {
      if (0x7fffffffffffffff < local_158[0]) {
                    /* WARNING: Subroutine does not return */
        FUN_14000b400();
      }
      uVar11 = local_158[0] | 0xf;
      if (uVar11 < 0x8000000000000000) {
        if (uVar11 < 0x16) {
          uVar11 = 0x16;
        }
        uVar1 = uVar11 + 1;
        if (uVar1 == 0) {
          puVar14 = (undefined8 *)0x0;
        }
        else {
          if (0xfff < uVar1) {
            uVar9 = uVar11 + 0x28;
            if (uVar9 <= uVar1) {
                    /* WARNING: Subroutine does not return */
              FUN_14000aee0();
            }
            goto LAB_140008a78;
          }
          puVar14 = (undefined8 *)FUN_1400ac9a8(uVar1);
        }
      }
      else {
        uVar9 = 0x8000000000000027;
        uVar11 = 0x7fffffffffffffff;
LAB_140008a78:
        lVar10 = FUN_1400ac9a8(uVar9);
        if (lVar10 == 0) goto LAB_140008bc6;
        puVar14 = (undefined8 *)(lVar10 + 0x27U & 0xffffffffffffffe0);
        puVar14[-1] = lVar10;
      }
      local_130 = uVar2;
      local_128 = uVar11;
      FUN_1400d9a60(puVar14,ppppuVar15,uVar2);
      *(undefined1 *)((longlong)puVar14 + uVar2) = 0;
      local_140[0] = puVar14;
    }
    local_170 = &DAT_14011b938;
    iVar6 = FUN_1400abfb0((uint *)&DAT_14011b938);
    if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1400ac5dc(5);
    }
    if (DAT_14011b984 == 0x7fffffff) {
      DAT_14011b984 = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      FUN_1400ac5dc(6);
    }
    if (DAT_14011b998 <= DAT_14011b9a8 + 1U) {
      FUN_14000a7c0(0x14011b988,1);
    }
    DAT_14011b9a0 = DAT_14011b998 - 1 & DAT_14011b9a0;
    uVar2 = DAT_14011b9a0 + DAT_14011b9a8;
    uVar11 = DAT_14011b998 - 1 & uVar2;
    if (*(longlong *)(DAT_14011b990 + uVar11 * 8) == 0) {
      uVar8 = FUN_1400ac9a8(0xf8);
      *(undefined8 *)(DAT_14011b990 + uVar11 * 8) = uVar8;
    }
    FUN_140006f80(*(undefined4 **)(DAT_14011b990 + (DAT_14011b998 - 1 & uVar2) * 8),local_148);
    DAT_14011b9a8 = DAT_14011b9a8 + 1;
    FUN_1400abfb8(0x14011b938);
    if (0xf < local_158[1]) {
      puVar13 = auStack_1a8;
      if ((0xfff < local_158[1] + 1) &&
         (puVar13 = auStack_1a8,
         0x1f < (ulonglong)((longlong)local_168 + (-8 - (longlong)local_168[-1]))))
      goto LAB_140008bcd;
      goto LAB_140008bd7;
    }
  }
  else {
    lVar10 = local_188;
    if (local_188 != local_180) {
      do {
        FUN_14000b300((longlong *)(lVar10 + 0x58));
        lVar10 = lVar10 + 0x80;
      } while (lVar10 != local_180);
    }
    if (((local_178 - local_188 & 0xffffffffffffff80U) < 0x1000) ||
       ((local_188 - *(longlong *)(local_188 + -8)) - 8U < 0x20)) {
      FUN_1400ac9e4();
      goto LAB_1400089cf;
    }
LAB_140008bc6:
    pcVar3 = (code *)swi(0x29);
    (*pcVar3)(5);
    puVar12 = auStack_1a0;
LAB_140008bcd:
    pcVar3 = (code *)swi(0x29);
    (*pcVar3)(5);
    puVar13 = puVar12 + 8;
LAB_140008bd7:
    *(undefined8 *)(puVar13 + -8) = 0x140008bdc;
    FUN_1400ac9e4();
  }
  lVar5 = lStack_60;
  lVar4 = local_68;
  *(undefined8 *)(puVar13 + 0x50) = 0;
  *(undefined8 *)(puVar13 + 0x58) = 0xf;
  puVar13[0x40] = 0;
  lVar10 = local_68;
  if (local_68 == 0) {
LAB_140008c8d:
    if (local_88 != 0) {
      if ((0xfff < (ulonglong)(local_78 - local_88)) &&
         (0x1f < (local_88 - *(longlong *)(local_88 + -8)) - 8U)) goto LAB_140008e10;
      *(undefined8 *)(puVar13 + -8) = 0x140008cc9;
      FUN_1400ac9e4();
    }
    if (0xf < local_98) {
      if ((0xfff < local_98 + 1) && (0x1f < (local_b0 - *(longlong *)(local_b0 + -8)) - 8U))
      goto LAB_140008e10;
      *(undefined8 *)(puVar13 + -8) = 0x140008d06;
      FUN_1400ac9e4();
    }
    if (0xf < local_b8) {
      if ((0xfff < local_b8 + 1) && (0x1f < (local_d0 - *(longlong *)(local_d0 + -8)) - 8U))
      goto LAB_140008e10;
      *(undefined8 *)(puVar13 + -8) = 0x140008d43;
      FUN_1400ac9e4();
    }
    if (0xf < local_d8) {
      if ((0xfff < local_d8 + 1) && (0x1f < (local_f0 - *(longlong *)(local_f0 + -8)) - 8U))
      goto LAB_140008e10;
      *(undefined8 *)(puVar13 + -8) = 0x140008d80;
      FUN_1400ac9e4();
    }
    if (local_120 != 0) {
      if ((0xfff < (ulonglong)(((lStack_110 - local_120) / 0xc) * 0xc)) &&
         (0x1f < (local_120 - *(longlong *)(local_120 + -8)) - 8U)) goto LAB_140008e10;
      *(undefined8 *)(puVar13 + -8) = 0x140008dde;
      FUN_1400ac9e4();
    }
    if (local_128 < 0x10) goto LAB_140008e1f;
    if ((0xfff < local_128 + 1) &&
       (0x1f < (*(longlong *)(puVar13 + 0x68) - *(longlong *)(*(longlong *)(puVar13 + 0x68) + -8)) -
               8U)) goto LAB_140008e10;
  }
  else {
    for (; lVar10 != lVar5; lVar10 = lVar10 + 0x80) {
      if (0xf < *(ulonglong *)(lVar10 + 0x70)) {
        if ((0xfff < *(ulonglong *)(lVar10 + 0x70) + 1) &&
           (0x1f < (*(longlong *)(lVar10 + 0x58) - *(longlong *)(*(longlong *)(lVar10 + 0x58) + -8))
                   - 8U)) goto LAB_140008e10;
        *(undefined8 *)(puVar13 + -8) = 0x140008c41;
        FUN_1400ac9e4();
      }
      *(undefined8 *)(lVar10 + 0x68) = 0;
      *(undefined8 *)(lVar10 + 0x70) = 0xf;
      *(undefined1 *)(lVar10 + 0x58) = 0;
    }
    if (((local_58 - lVar4 & 0xffffffffffffff80U) < 0x1000) ||
       ((lVar4 - *(longlong *)(lVar4 + -8)) - 8U < 0x20)) {
      *(undefined8 *)(puVar13 + -8) = 0x140008c8d;
      FUN_1400ac9e4();
      goto LAB_140008c8d;
    }
LAB_140008e10:
    pcVar3 = (code *)swi(0x29);
    (*pcVar3)(5);
    puVar13 = puVar13 + 8;
  }
  *(undefined8 *)(puVar13 + -8) = 0x140008e1f;
  FUN_1400ac9e4();
LAB_140008e1f:
  *(undefined8 *)(puVar13 + -8) = 0x140008e2b;
  return;
}

//==== 140008e70 FUN_140008e70 size=1164
// callers: 1400030b0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_140008e70(undefined8 *param_1)

{
  ulonglong uVar1;
  code *pcVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined8 ****ppppuVar8;
  undefined1 *puVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  undefined1 auStack_1a8 [8];
  undefined1 auStack_1a0 [24];
  undefined *local_188;
  undefined4 local_178 [2];
  longlong local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  ulonglong local_158;
  longlong local_150;
  undefined8 local_148;
  longlong lStack_140;
  undefined8 local_138;
  undefined1 local_130;
  undefined8 local_12c;
  undefined4 local_124;
  longlong local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  ulonglong local_108;
  longlong local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  ulonglong local_e8;
  longlong local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  ulonglong local_c8;
  char local_c0;
  longlong local_b8;
  undefined8 uStack_b0;
  longlong local_a8;
  undefined1 local_a0;
  longlong local_98;
  longlong lStack_90;
  longlong local_88;
  undefined1 local_78 [8];
  longlong local_70 [4];
  undefined8 ****local_50 [2];
  ulonglong local_40;
  ulonglong local_38;
  ulonglong local_28;
  
  local_28 = DAT_140117c80 ^ (ulonglong)auStack_1a8;
  puVar10 = param_1 + 4;
  FUN_140034e20(local_78,param_1,puVar10,8000);
  lVar7 = param_1[6];
  if (lVar7 != 0) {
    if (0xf < (ulonglong)param_1[7]) {
      puVar10 = (undefined8 *)*puVar10;
    }
    for (; lVar7 != 0; lVar7 = lVar7 + -1) {
      *(undefined1 *)puVar10 = 0;
      puVar10 = (undefined8 *)((longlong)puVar10 + 1);
    }
  }
  local_178[0] = 8;
  uStack_168 = 0;
  local_160 = 0;
  local_158 = 0xf;
  local_170 = 0;
  local_150 = 0;
  local_148 = 0;
  lStack_140 = 0;
  local_138 = 0;
  local_130 = 0;
  local_12c = 0;
  local_124 = 0;
  uStack_118 = 0;
  local_110 = 0;
  local_108 = 0xf;
  local_120 = 0;
  uStack_f8 = 0;
  local_f0 = 0;
  local_e8 = 0xf;
  local_100 = 0;
  uStack_d8 = 0;
  local_d0 = 0;
  local_c8 = 0xf;
  local_e0 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  local_a8 = 0;
  local_98 = 0;
  lStack_90 = 0;
  local_88 = 0;
  local_c0 = (param_1[2] == 0) + '\x02';
  local_a0 = local_78[0];
  ppppuVar8 = local_50;
  if (0xf < local_38) {
    ppppuVar8 = local_50[0];
  }
  FUN_140001620(&local_170,ppppuVar8,local_40);
  local_188 = &DAT_14011b938;
  iVar5 = FUN_1400abfb0((uint *)&DAT_14011b938);
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400ac5dc(5);
  }
  if (DAT_14011b984 == 0x7fffffff) {
    DAT_14011b984 = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1400ac5dc(6);
  }
  if (DAT_14011b998 <= DAT_14011b9a8 + 1U) {
    FUN_14000a7c0(0x14011b988,1);
  }
  DAT_14011b9a0 = DAT_14011b998 - 1 & DAT_14011b9a0;
  uVar1 = DAT_14011b9a0 + DAT_14011b9a8;
  uVar11 = DAT_14011b998 - 1 & uVar1;
  if (*(longlong *)(DAT_14011b990 + uVar11 * 8) == 0) {
    uVar6 = FUN_1400ac9a8(0xf8);
    *(undefined8 *)(DAT_14011b990 + uVar11 * 8) = uVar6;
  }
  FUN_140006f80(*(undefined4 **)(DAT_14011b990 + (DAT_14011b998 - 1 & uVar1) * 8),local_178);
  DAT_14011b9a8 = DAT_14011b9a8 + 1;
  FUN_1400abfb8(0x14011b938);
  lVar4 = lStack_90;
  lVar3 = local_98;
  puVar9 = auStack_1a8;
  lVar7 = local_98;
  if (local_98 == 0) {
LAB_140009111:
    if (local_b8 != 0) {
      if ((0xfff < (ulonglong)(local_a8 - local_b8)) &&
         (0x1f < (local_b8 - *(longlong *)(local_b8 + -8)) - 8U)) goto LAB_140009297;
      FUN_1400ac9e4();
    }
    if (0xf < local_c8) {
      if ((0xfff < local_c8 + 1) && (0x1f < (local_e0 - *(longlong *)(local_e0 + -8)) - 8U))
      goto LAB_140009297;
      FUN_1400ac9e4();
    }
    if (0xf < local_e8) {
      if ((0xfff < local_e8 + 1) && (0x1f < (local_100 - *(longlong *)(local_100 + -8)) - 8U))
      goto LAB_140009297;
      FUN_1400ac9e4();
    }
    if (0xf < local_108) {
      if ((0xfff < local_108 + 1) && (0x1f < (local_120 - *(longlong *)(local_120 + -8)) - 8U))
      goto LAB_140009297;
      FUN_1400ac9e4();
    }
    if (local_150 != 0) {
      if ((0xfff < (ulonglong)(((lStack_140 - local_150) / 0xc) * 0xc)) &&
         (0x1f < (local_150 - *(longlong *)(local_150 + -8)) - 8U)) goto LAB_140009297;
      FUN_1400ac9e4();
    }
    if (local_158 < 0x10) goto LAB_1400092a7;
    puVar9 = auStack_1a8;
    if ((0xfff < local_158 + 1) &&
       (puVar9 = auStack_1a8, 0x1f < (local_170 - *(longlong *)(local_170 + -8)) - 8U))
    goto LAB_140009297;
  }
  else {
    for (; lVar7 != lVar4; lVar7 = lVar7 + 0x80) {
      if (0xf < *(ulonglong *)(lVar7 + 0x70)) {
        if ((0xfff < *(ulonglong *)(lVar7 + 0x70) + 1) &&
           (0x1f < (*(longlong *)(lVar7 + 0x58) - *(longlong *)(*(longlong *)(lVar7 + 0x58) + -8)) -
                   8U)) goto LAB_140009297;
        FUN_1400ac9e4();
      }
      *(undefined8 *)(lVar7 + 0x68) = 0;
      *(undefined8 *)(lVar7 + 0x70) = 0xf;
      *(undefined1 *)(lVar7 + 0x58) = 0;
    }
    if (((local_88 - lVar3 & 0xffffffffffffff80U) < 0x1000) ||
       ((lVar3 - *(longlong *)(lVar3 + -8)) - 8U < 0x20)) {
      FUN_1400ac9e4();
      goto LAB_140009111;
    }
LAB_140009297:
    pcVar2 = (code *)swi(0x29);
    (*pcVar2)(5);
    puVar9 = auStack_1a0;
  }
  *(undefined8 *)(puVar9 + -8) = 0x1400092a6;
  FUN_1400ac9e4();
LAB_1400092a7:
  *(undefined8 *)(puVar9 + -8) = 0x1400092b0;
  FUN_14000b300((longlong *)local_50);
  *(undefined8 *)(puVar9 + -8) = 0x1400092b9;
  FUN_14000b300(local_70);
  *(undefined8 *)(puVar9 + -8) = 0x1400092c8;
  return;
}

//==== 140009300 FUN_140009300 size=1090
// callers: 14000a4c0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_140009300(undefined8 param_1,undefined1 param_2,longlong *param_3)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  code *pcVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  undefined1 *puVar10;
  undefined1 auStack_158 [8];
  undefined1 auStack_150 [24];
  undefined *local_138;
  undefined4 local_128 [2];
  longlong local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  ulonglong local_108;
  longlong local_100;
  undefined8 local_f8;
  longlong lStack_f0;
  undefined8 local_e8;
  undefined1 local_e0;
  undefined8 local_dc;
  undefined4 local_d4;
  longlong local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  ulonglong local_b8;
  longlong local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  ulonglong local_98;
  longlong local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  ulonglong local_78;
  undefined1 local_70;
  longlong local_68;
  undefined8 uStack_60;
  longlong local_58;
  undefined1 local_50;
  longlong local_48;
  longlong lStack_40;
  longlong local_38;
  ulonglong local_28;
  
  local_28 = DAT_140117c80 ^ (ulonglong)auStack_158;
  local_128[0] = 6;
  uStack_118 = 0;
  local_110 = 0;
  local_108 = 0xf;
  local_120 = 0;
  local_100 = 0;
  local_f8 = 0;
  lStack_f0 = 0;
  local_e8 = 0;
  local_e0 = 0;
  local_dc = 0;
  local_d4 = 0;
  uStack_c8 = 0;
  local_c0 = 0;
  local_b8 = 0xf;
  local_d0 = 0;
  uStack_a8 = 0;
  local_a0 = 0;
  local_98 = 0xf;
  local_b0 = 0;
  uStack_88 = 0;
  local_80 = 0;
  local_78 = 0xf;
  local_90 = 0;
  local_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  local_48 = 0;
  lStack_40 = 0;
  local_38 = 0;
  local_50 = param_2;
  if (&local_120 != param_3) {
    puVar1 = (ulonglong *)(param_3 + 2);
    if (0xf < (ulonglong)param_3[3]) {
      param_3 = (longlong *)*param_3;
    }
    FUN_140001620(&local_120,param_3,*puVar1);
  }
  local_138 = &DAT_14011b938;
  iVar7 = FUN_1400abfb0((uint *)&DAT_14011b938);
  if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400ac5dc(5);
  }
  if (DAT_14011b984 == 0x7fffffff) {
    DAT_14011b984 = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1400ac5dc(6);
  }
  if (DAT_14011b998 <= DAT_14011b9a8 + 1U) {
    FUN_14000a7c0(0x14011b988,1);
  }
  DAT_14011b9a0 = DAT_14011b998 - 1 & DAT_14011b9a0;
  uVar2 = DAT_14011b9a0 + DAT_14011b9a8;
  uVar9 = DAT_14011b998 - 1 & uVar2;
  if (*(longlong *)(DAT_14011b990 + uVar9 * 8) == 0) {
    uVar8 = FUN_1400ac9a8(0xf8);
    *(undefined8 *)(DAT_14011b990 + uVar9 * 8) = uVar8;
  }
  FUN_140006f80(*(undefined4 **)(DAT_14011b990 + (DAT_14011b998 - 1 & uVar2) * 8),local_128);
  DAT_14011b9a8 = DAT_14011b9a8 + 1;
  FUN_1400abfb8(0x14011b938);
  lVar6 = lStack_40;
  lVar5 = local_48;
  puVar10 = auStack_158;
  lVar4 = local_48;
  if (local_48 == 0) {
LAB_14000956d:
    if (local_68 != 0) {
      if ((0xfff < (ulonglong)(local_58 - local_68)) &&
         (0x1f < (local_68 - *(longlong *)(local_68 + -8)) - 8U)) goto LAB_1400096f3;
      FUN_1400ac9e4();
    }
    if (0xf < local_78) {
      if ((0xfff < local_78 + 1) && (0x1f < (local_90 - *(longlong *)(local_90 + -8)) - 8U))
      goto LAB_1400096f3;
      FUN_1400ac9e4();
    }
    if (0xf < local_98) {
      if ((0xfff < local_98 + 1) && (0x1f < (local_b0 - *(longlong *)(local_b0 + -8)) - 8U))
      goto LAB_1400096f3;
      FUN_1400ac9e4();
    }
    if (0xf < local_b8) {
      if ((0xfff < local_b8 + 1) && (0x1f < (local_d0 - *(longlong *)(local_d0 + -8)) - 8U))
      goto LAB_1400096f3;
      FUN_1400ac9e4();
    }
    if (local_100 != 0) {
      if ((0xfff < (ulonglong)(((lStack_f0 - local_100) / 0xc) * 0xc)) &&
         (0x1f < (local_100 - *(longlong *)(local_100 + -8)) - 8U)) goto LAB_1400096f3;
      FUN_1400ac9e4();
    }
    if (local_108 < 0x10) goto LAB_140009702;
    puVar10 = auStack_158;
    if ((0xfff < local_108 + 1) &&
       (puVar10 = auStack_158, 0x1f < (local_120 - *(longlong *)(local_120 + -8)) - 8U))
    goto LAB_1400096f3;
  }
  else {
    for (; lVar4 != lVar6; lVar4 = lVar4 + 0x80) {
      if (0xf < *(ulonglong *)(lVar4 + 0x70)) {
        if ((0xfff < *(ulonglong *)(lVar4 + 0x70) + 1) &&
           (0x1f < (*(longlong *)(lVar4 + 0x58) - *(longlong *)(*(longlong *)(lVar4 + 0x58) + -8)) -
                   8U)) goto LAB_1400096f3;
        FUN_1400ac9e4();
      }
      *(undefined8 *)(lVar4 + 0x68) = 0;
      *(undefined8 *)(lVar4 + 0x70) = 0xf;
      *(undefined1 *)(lVar4 + 0x58) = 0;
    }
    if (((local_38 - lVar5 & 0xffffffffffffff80U) < 0x1000) ||
       ((lVar5 - *(longlong *)(lVar5 + -8)) - 8U < 0x20)) {
      FUN_1400ac9e4();
      goto LAB_14000956d;
    }
LAB_1400096f3:
    pcVar3 = (code *)swi(0x29);
    (*pcVar3)(5);
    puVar10 = auStack_150;
  }
  *(undefined8 *)(puVar10 + -8) = 0x140009702;
  FUN_1400ac9e4();
LAB_140009702:
  *(undefined8 *)(puVar10 + -8) = 0x14000970e;
  return;
}

//==== 1400097e0 FUN_1400097e0 size=1094
// callers: 14000a5a0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1400097e0(undefined8 param_1,undefined1 *param_2)

{
  ulonglong uVar1;
  code *pcVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  undefined8 uVar7;
  longlong *plVar8;
  ulonglong uVar9;
  undefined1 *puVar10;
  undefined1 auStack_158 [8];
  undefined1 auStack_150 [24];
  undefined *local_138;
  undefined4 local_128 [2];
  longlong local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  ulonglong local_108;
  longlong local_100;
  undefined8 local_f8;
  longlong lStack_f0;
  undefined8 local_e8;
  undefined1 local_e0;
  undefined8 local_dc;
  undefined4 local_d4;
  longlong local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  ulonglong local_b8;
  longlong local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  ulonglong local_98;
  longlong local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  ulonglong local_78;
  undefined1 local_70;
  longlong local_68;
  undefined8 uStack_60;
  longlong local_58;
  undefined1 local_50;
  longlong local_48;
  longlong lStack_40;
  longlong local_38;
  ulonglong local_28;
  
  local_28 = DAT_140117c80 ^ (ulonglong)auStack_158;
  local_128[0] = 5;
  uStack_118 = 0;
  local_110 = 0;
  local_108 = 0xf;
  local_120 = 0;
  local_100 = 0;
  local_f8 = 0;
  lStack_f0 = 0;
  local_e8 = 0;
  local_e0 = 0;
  local_dc = 0;
  local_d4 = 0;
  uStack_c8 = 0;
  local_c0 = 0;
  local_b8 = 0xf;
  local_d0 = 0;
  uStack_a8 = 0;
  local_a0 = 0;
  local_98 = 0xf;
  local_b0 = 0;
  uStack_88 = 0;
  local_80 = 0;
  local_78 = 0xf;
  local_90 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  local_50 = 0;
  local_48 = 0;
  lStack_40 = 0;
  local_38 = 0;
  local_70 = *param_2;
  plVar8 = (longlong *)(param_2 + 8);
  if (&local_68 != plVar8) {
    local_68 = *plVar8;
    uStack_60 = *(undefined8 *)(param_2 + 0x10);
    local_58 = *(longlong *)(param_2 + 0x18);
    *plVar8 = 0;
    *(undefined8 *)(param_2 + 0x10) = 0;
    *(undefined8 *)(param_2 + 0x18) = 0;
  }
  local_138 = &DAT_14011b938;
  iVar6 = FUN_1400abfb0((uint *)&DAT_14011b938);
  if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400ac5dc(5);
  }
  if (DAT_14011b984 == 0x7fffffff) {
    DAT_14011b984 = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1400ac5dc(6);
  }
  if (DAT_14011b998 <= DAT_14011b9a8 + 1U) {
    FUN_14000a7c0(0x14011b988,1);
  }
  DAT_14011b9a0 = DAT_14011b998 - 1 & DAT_14011b9a0;
  uVar1 = DAT_14011b9a0 + DAT_14011b9a8;
  uVar9 = DAT_14011b998 - 1 & uVar1;
  if (*(longlong *)(DAT_14011b990 + uVar9 * 8) == 0) {
    uVar7 = FUN_1400ac9a8(0xf8);
    *(undefined8 *)(DAT_14011b990 + uVar9 * 8) = uVar7;
  }
  FUN_140006f80(*(undefined4 **)(DAT_14011b990 + (DAT_14011b998 - 1 & uVar1) * 8),local_128);
  DAT_14011b9a8 = DAT_14011b9a8 + 1;
  FUN_1400abfb8(0x14011b938);
  lVar5 = lStack_40;
  lVar4 = local_48;
  puVar10 = auStack_158;
  lVar3 = local_48;
  if (local_48 == 0) {
LAB_140009a51:
    if (local_68 != 0) {
      if ((0xfff < (ulonglong)(local_58 - local_68)) &&
         (0x1f < (local_68 - *(longlong *)(local_68 + -8)) - 8U)) goto LAB_140009bd7;
      FUN_1400ac9e4();
    }
    if (0xf < local_78) {
      if ((0xfff < local_78 + 1) && (0x1f < (local_90 - *(longlong *)(local_90 + -8)) - 8U))
      goto LAB_140009bd7;
      FUN_1400ac9e4();
    }
    if (0xf < local_98) {
      if ((0xfff < local_98 + 1) && (0x1f < (local_b0 - *(longlong *)(local_b0 + -8)) - 8U))
      goto LAB_140009bd7;
      FUN_1400ac9e4();
    }
    if (0xf < local_b8) {
      if ((0xfff < local_b8 + 1) && (0x1f < (local_d0 - *(longlong *)(local_d0 + -8)) - 8U))
      goto LAB_140009bd7;
      FUN_1400ac9e4();
    }
    if (local_100 != 0) {
      if ((0xfff < (ulonglong)(((lStack_f0 - local_100) / 0xc) * 0xc)) &&
         (0x1f < (local_100 - *(longlong *)(local_100 + -8)) - 8U)) goto LAB_140009bd7;
      FUN_1400ac9e4();
    }
    if (local_108 < 0x10) goto LAB_140009be6;
    puVar10 = auStack_158;
    if ((0xfff < local_108 + 1) &&
       (puVar10 = auStack_158, 0x1f < (local_120 - *(longlong *)(local_120 + -8)) - 8U))
    goto LAB_140009bd7;
  }
  else {
    for (; lVar3 != lVar5; lVar3 = lVar3 + 0x80) {
      if (0xf < *(ulonglong *)(lVar3 + 0x70)) {
        if ((0xfff < *(ulonglong *)(lVar3 + 0x70) + 1) &&
           (0x1f < (*(longlong *)(lVar3 + 0x58) - *(longlong *)(*(longlong *)(lVar3 + 0x58) + -8)) -
                   8U)) goto LAB_140009bd7;
        FUN_1400ac9e4();
      }
      *(undefined8 *)(lVar3 + 0x68) = 0;
      *(undefined8 *)(lVar3 + 0x70) = 0xf;
      *(undefined1 *)(lVar3 + 0x58) = 0;
    }
    if (((local_38 - lVar4 & 0xffffffffffffff80U) < 0x1000) ||
       ((lVar4 - *(longlong *)(lVar4 + -8)) - 8U < 0x20)) {
      FUN_1400ac9e4();
      goto LAB_140009a51;
    }
LAB_140009bd7:
    pcVar2 = (code *)swi(0x29);
    (*pcVar2)(5);
    puVar10 = auStack_150;
  }
  *(undefined8 *)(puVar10 + -8) = 0x140009be6;
  FUN_1400ac9e4();
LAB_140009be6:
  *(undefined8 *)(puVar10 + -8) = 0x140009bf2;
  return;
}

//==== 140009c30 FUN_140009c30 size=383
// callers: 140017940 140017940 140017940 140017940 140017940 140017940

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * FUN_140009c30(undefined8 *param_1,undefined4 *param_2)

{
  int iVar1;
  longlong lVar2;
  undefined1 (*pauVar3) [32];
  bool bVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  ulonglong uVar11;
  longlong *plVar12;
  undefined1 *puVar13;
  int iVar14;
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [24];
  undefined4 local_68;
  longlong local_60 [4];
  undefined4 *local_40;
  longlong local_38 [6];
  
  local_38[4] = DAT_140117c80 ^ (ulonglong)auStack_88;
  local_40 = param_2;
  local_68 = 0;
  iVar1 = *(int *)*param_1;
  iVar14 = iVar1 + 1;
  bVar4 = *(int *)param_1[1] <= iVar14;
  if (bVar4) {
    local_60[1] = 0;
    local_60[0] = 0;
    plVar12 = local_60;
    local_60[2] = 0;
    local_60[3] = 7;
  }
  else {
    local_38[0] = 0;
    local_38[1] = 0;
    local_38[2] = 0;
    local_38[3] = 0;
    lVar2 = *(longlong *)param_1[2];
    *(int *)*param_1 = iVar14;
    pauVar3 = *(undefined1 (**) [32])(lVar2 + 8 + (longlong)iVar1 * 8);
    uVar11 = FUN_1400c0f50(pauVar3);
    FUN_140001a20(local_38,(undefined8 *)pauVar3,uVar11);
    plVar12 = local_38;
  }
  lVar9 = *plVar12;
  uVar6 = *(undefined4 *)((longlong)plVar12 + 4);
  lVar10 = plVar12[1];
  uVar7 = *(undefined4 *)((longlong)plVar12 + 0xc);
  lVar2 = plVar12[2];
  lVar8 = plVar12[3];
  plVar12[2] = 0;
  plVar12[3] = 7;
  *(undefined2 *)plVar12 = 0;
  *param_2 = (int)lVar9;
  param_2[1] = uVar6;
  param_2[2] = (int)lVar10;
  param_2[3] = uVar7;
  *(longlong *)(param_2 + 4) = lVar2;
  *(longlong *)(param_2 + 6) = lVar8;
  if ((bVar4) && (7 < (ulonglong)local_60[3])) {
    if ((local_60[3] * 2 + 2U < 0x1000) ||
       ((local_60[0] - *(longlong *)(local_60[0] + -8)) - 8U < 0x20)) {
      FUN_1400ac9e4();
      goto LAB_140009d3e;
    }
LAB_140009d7b:
    pcVar5 = (code *)swi(0x29);
    (*pcVar5)(5);
    puVar13 = auStack_80;
  }
  else {
LAB_140009d3e:
    puVar13 = auStack_88;
    if ((bVar4) || (puVar13 = auStack_88, (ulonglong)local_38[3] < 8)) goto LAB_140009d8a;
    puVar13 = auStack_88;
    if ((0xfff < local_38[3] * 2 + 2U) &&
       (puVar13 = auStack_88, 0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U))
    goto LAB_140009d7b;
  }
  *(undefined8 *)(puVar13 + -8) = 0x140009d8a;
  FUN_1400ac9e4();
LAB_140009d8a:
  *(undefined8 *)(puVar13 + -8) = 0x140009d9a;
  return param_2;
}

//==== 140009db0 FUN_140009db0 size=112
// callers: 140005800

uint FUN_140009db0(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  uint uVar3;
  ulonglong _Size;
  
  uVar1 = param_3[2];
  if (0xf < (ulonglong)param_3[3]) {
    param_3 = (undefined8 *)*param_3;
  }
  uVar2 = param_2[2];
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  _Size = uVar2;
  if (uVar1 < uVar2) {
    _Size = uVar1;
  }
  uVar3 = memcmp(param_2,param_3,_Size);
  if (uVar3 == 0) {
    if (uVar2 < uVar1) {
      return 1;
    }
    uVar3 = 0;
  }
  return uVar3 >> 0x1f;
}

//==== 140009e20 FUN_140009e20 size=144
// callers: 14002d650

longlong * FUN_140009e20(longlong *param_1,ulonglong param_2)

{
  byte bVar1;
  DWORD DVar2;
  undefined7 extraout_var;
  longlong local_18;
  longlong lStack_10;
  
  LOCK();
  *(undefined1 *)(param_1 + 6) = 1;
  UNLOCK();
  if ((int)param_1[8] != 0) {
    DVar2 = GetCurrentThreadId();
    if (*(DWORD *)(param_1 + 8) == DVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_1400ac5dc(5);
    }
    local_18 = param_1[7];
    lStack_10 = param_1[8];
    bVar1 = FUN_1400abf48(&local_18,(DWORD *)0x0);
    if ((int)CONCAT71(extraout_var,bVar1) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1400ac5dc(2);
    }
    param_1[7] = 0;
    param_1[8] = 0;
  }
  if ((int)param_1[8] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400bdc68();
  }
  FUN_14000b300(param_1);
  if ((param_2 & 1) != 0) {
    FUN_1400ac9e4();
  }
  return param_1;
}

//==== 140009ec0 FUN_140009ec0 size=66
// callers:

undefined8 * FUN_140009ec0(undefined8 *param_1,uint param_2)

{
  *param_1 = std::exception::vftable;
  FUN_1400ad7e8(param_1 + 1);
  if ((param_2 & 1) != 0) {
    FUN_1400ac9e4();
  }
  return param_1;
}

//==== 140009f10 FUN_140009f10 size=63
// callers: 1400a1b60 14009f780

void FUN_140009f10(int *param_1,uint param_2,float param_3,uint param_4)

{
  FUN_140076af0(param_1,*(float **)(param_1 + 0x16),param_1[0x14],(ulonglong)param_2,param_3,param_4
                ,DAT_1400e3b7c);
  param_1[0x14] = 0;
  return;
}

//==== 140009f50 FUN_140009f50 size=192
// callers: 14002d650 14002d650

LRESULT FUN_140009f50(HWND param_1,uint param_2,ulonglong param_3,int *param_4)

{
  longlong lVar1;
  LRESULT LVar2;
  
  lVar1 = FUN_1400a75b0(param_1,param_2,param_3,param_4);
  if (lVar1 != 0) {
    return 1;
  }
  if (param_2 == 2) {
    PostQuitMessage(0);
  }
  else if (param_2 == 5) {
    if (param_3 != 1) {
      DAT_14011eb90 = (uint)param_4 & 0xffff;
      DAT_14011eb94 = (uint)((ulonglong)param_4 >> 0x10) & 0xffff;
      return 0;
    }
  }
  else {
    if (param_2 == 0x24) {
      param_4[6] = 1000;
      param_4[7] = 0x294;
      return 0;
    }
    if ((param_2 != 0x112) || (((uint)param_3 & 0xfff0) != 0xf100)) {
                    /* WARNING: Could not recover jumptable at 0x000140009fb6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      LVar2 = DefWindowProcW(param_1,param_2,param_3,(LPARAM)param_4);
      return LVar2;
    }
  }
  return 0;
}

//==== 14000a010 FUN_14000a010 size=159
// callers: 140002580 140004c00

void FUN_14000a010(longlong *param_1,longlong param_2,longlong param_3,longlong param_4)

{
  longlong lVar1;
  code *pcVar2;
  undefined1 *puVar3;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [32];
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    puVar3 = auStack_48;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar1) / 0xc) * 0xc)) &&
       (puVar3 = auStack_48, 0x1f < (lVar1 - *(longlong *)(lVar1 + -8)) - 8U)) {
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)(5);
      puVar3 = auStack_40;
    }
    *(undefined8 *)(puVar3 + -8) = 0x14000a08a;
    FUN_1400ac9e4();
  }
  *param_1 = param_2;
  param_1[1] = param_2 + param_3 * 0xc;
  param_1[2] = param_2 + param_4 * 0xc;
  return;
}

//==== 14000a0b0 FUN_14000a0b0 size=22
// callers:

undefined8 * FUN_14000a0b0(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  *param_2 = std::
             _Func_impl_no_alloc<<lambda_14278c7cb7258528b63b6290f67a4398>,void,lp::Writer&___ptr64>
             ::vftable;
  uVar1 = *(undefined8 *)(param_1 + 0x10);
  param_2[1] = *(undefined8 *)(param_1 + 8);
  param_2[2] = uVar1;
  return param_2;
}

//==== 14000a0d0 FUN_14000a0d0 size=22
// callers:

undefined8 * FUN_14000a0d0(longlong param_1,undefined8 *param_2)

{
  *param_2 = std::
             _Func_impl_no_alloc<<lambda_1681f538cb2a1d81efbf9712845c0b5b>,void,lp::Writer&___ptr64>
             ::vftable;
  param_2[1] = *(undefined8 *)(param_1 + 8);
  return param_2;
}

//==== 14000a0f0 FUN_14000a0f0 size=69
// callers:

undefined8 * FUN_14000a0f0(longlong param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_1400ac9a8(0x28);
  *puVar1 = std::
            _Func_impl_no_alloc<<lambda_2cb89fa9d8697b9e1a88c2057f2abdbb>,void,lp::Writer&___ptr64>
            ::vftable;
  FUN_140005b00(puVar1 + 1,(undefined8 *)(param_1 + 8));
  return puVar1;
}

//==== 14000a140 FUN_14000a140 size=22
// callers:

undefined8 * FUN_14000a140(longlong param_1,undefined8 *param_2)

{
  *param_2 = std::
             _Func_impl_no_alloc<<lambda_3338cad029800a8f442e7157523c6d10>,void,lp::Writer&___ptr64>
             ::vftable;
  param_2[1] = *(undefined8 *)(param_1 + 8);
  return param_2;
}

//==== 14000a160 FUN_14000a160 size=69
// callers:

void FUN_14000a160(longlong param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)FUN_1400ac9a8(0x40);
  *puVar2 = std::
            _Func_impl_no_alloc<<lambda_65885b9cb2b72c5a85da8e6fe3e29287>,void,lp::Writer&___ptr64>
            ::vftable;
  uVar1 = *(undefined8 *)(param_1 + 0x10);
  puVar2[1] = *(undefined8 *)(param_1 + 8);
  puVar2[2] = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x20);
  puVar2[3] = *(undefined8 *)(param_1 + 0x18);
  puVar2[4] = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x30);
  puVar2[5] = *(undefined8 *)(param_1 + 0x28);
  puVar2[6] = uVar1;
  puVar2[7] = *(undefined8 *)(param_1 + 0x38);
  return;
}

//==== 14000a1b0 FUN_14000a1b0 size=14
// callers:

undefined8 * FUN_14000a1b0(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = std::
             _Func_impl_no_alloc<<lambda_7c74c271ce01f821b552f7e5510e3847>,void,bool,std::basic_string<char,std::char_traits<char>,std::allocator<char>_>_const&___ptr64>
             ::vftable;
  return param_2;
}

//==== 14000a1c0 FUN_14000a1c0 size=14
// callers:

undefined8 * FUN_14000a1c0(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = std::
             _Func_impl_no_alloc<<lambda_83ce841a40fab41f0c3a4ab43818e719>,void,lp::Writer&___ptr64>
             ::vftable;
  return param_2;
}

//==== 14000a1d0 FUN_14000a1d0 size=21
// callers:

undefined8 * FUN_14000a1d0(longlong param_1,undefined8 *param_2)

{
  *param_2 = std::
             _Func_impl_no_alloc<<lambda_a84eb4ab008884a258e194a0e6f6b9af>,void,lp::Writer&___ptr64>
             ::vftable;
  *(undefined1 *)(param_2 + 1) = *(undefined1 *)(param_1 + 8);
  return param_2;
}

//==== 14000a1f0 FUN_14000a1f0 size=22
// callers:

undefined8 * FUN_14000a1f0(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  *param_2 = std::
             _Func_impl_no_alloc<<lambda_b6db31a926d2222c0f5e7d572fb6528a>,void,lp::Writer&___ptr64>
             ::vftable;
  uVar1 = *(undefined8 *)(param_1 + 0x10);
  param_2[1] = *(undefined8 *)(param_1 + 8);
  param_2[2] = uVar1;
  return param_2;
}

//==== 14000a210 FUN_14000a210 size=14
// callers:

undefined8 * FUN_14000a210(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = std::
             _Func_impl_no_alloc<<lambda_e39411a1724ac3e5010279c193b1d088>,void,esp::Frame&&___ptr64>
             ::vftable;
  return param_2;
}

//==== 14000a220 FUN_14000a220 size=22
// callers:

undefined8 * FUN_14000a220(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  *param_2 = std::
             _Func_impl_no_alloc<<lambda_e3aeaa382af73fc4473c86bdd6073fbf>,void,lp::Writer&___ptr64>
             ::vftable;
  uVar1 = *(undefined8 *)(param_1 + 0x10);
  param_2[1] = *(undefined8 *)(param_1 + 8);
  param_2[2] = uVar1;
  return param_2;
}

//==== 14000a240 FUN_14000a240 size=59
// callers: 140021580 140021580 140021580 140021580 140027700 14001cf20 1400dc470 1400dc470 1400dc6d0 1400dc6d0

void FUN_14000a240(undefined8 param_1,longlong param_2,longlong param_3)

{
  code *pcVar1;
  
  if (0xfff < param_3 + 1U) {
    if ((param_2 - *(longlong *)(param_2 + -8)) - 8U < 0x20) {
      FUN_1400ac9e4();
      return;
    }
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(5);
  }
  FUN_1400ac9e4();
  return;
}

//==== 14000a280 FUN_14000a280 size=64
// callers: 1400313d0

void FUN_14000a280(undefined8 param_1,longlong param_2,longlong param_3)

{
  code *pcVar1;
  
  if (0xfff < param_3 * 2 + 2U) {
    if ((param_2 - *(longlong *)(param_2 + -8)) - 8U < 0x20) {
      FUN_1400ac9e4();
      return;
    }
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(5);
  }
  FUN_1400ac9e4();
  return;
}

//==== 14000a2c0 FUN_14000a2c0 size=15
// callers: 14001f8e0 1400246c0 14002a7e0

void FUN_14000a2c0(undefined8 param_1,char param_2)

{
  if (param_2 == '\0') {
    return;
  }
  FUN_1400ac9e4();
  return;
}

//==== 14000a2d0 FUN_14000a2d0 size=15
// callers: 14002bf60 14000f0a0 1400291a0 140025510 140009750

void FUN_14000a2d0(undefined8 param_1,char param_2)

{
  if (param_2 == '\0') {
    return;
  }
  FUN_1400ac9e4();
  return;
}

//==== 14000a2e0 FUN_14000a2e0 size=53
// callers: 140027010

void FUN_14000a2e0(longlong param_1,char param_2)

{
  FUN_14000b300((longlong *)(param_1 + 8));
  if (param_2 != '\0') {
    FUN_1400ac9e4();
  }
  return;
}

//==== 14000a320 FUN_14000a320 size=15
// callers: 140027700

void FUN_14000a320(undefined8 param_1,char param_2)

{
  if (param_2 == '\0') {
    return;
  }
  FUN_1400ac9e4();
  return;
}

//==== 14000a330 FUN_14000a330 size=79
// callers:

void FUN_14000a330(longlong param_1,longlong *param_2)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar1 = *(undefined1 **)(param_1 + 0x10);
  if (((char)param_2[2] == '\0') || ((int)param_2[1] < *(int *)((longlong)param_2 + 0xc) + 6)) {
    *(undefined1 *)(param_2 + 2) = 0;
    FUN_140011990(param_2,puVar1);
    return;
  }
  puVar2 = *(undefined4 **)(param_1 + 8);
  puVar3 = (undefined4 *)((longlong)*(int *)((longlong)param_2 + 0xc) + *param_2);
  *puVar3 = *puVar2;
  *(undefined2 *)(puVar3 + 1) = *(undefined2 *)(puVar2 + 1);
  *(int *)((longlong)param_2 + 0xc) = *(int *)((longlong)param_2 + 0xc) + 6;
  FUN_140011990(param_2,puVar1);
  return;
}

//==== 14000a380 FUN_14000a380 size=202
// callers:

void FUN_14000a380(longlong param_1,longlong *param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;
  int iVar3;
  
  if (((char)param_2[2] == '\0') || ((int)param_2[1] < *(int *)((longlong)param_2 + 0xc) + 2)) {
    *(undefined1 *)(param_2 + 2) = 0;
  }
  else {
    uVar2 = *(undefined2 *)(param_1 + 8);
    *(char *)((longlong)*(int *)((longlong)param_2 + 0xc) + *param_2) = (char)uVar2;
    iVar3 = *(int *)((longlong)param_2 + 0xc);
    *(int *)((longlong)param_2 + 0xc) = iVar3 + 1;
    *(char *)((longlong)iVar3 + 1 + *param_2) = (char)((ushort)uVar2 >> 8);
    *(int *)((longlong)param_2 + 0xc) = *(int *)((longlong)param_2 + 0xc) + 1;
  }
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  if (((char)param_2[2] == '\0') || ((int)param_2[1] < *(int *)((longlong)param_2 + 0xc) + 4)) {
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
  *(char *)((longlong)*(int *)((longlong)param_2 + 0xc) + *param_2) = (char)uVar1;
  iVar3 = *(int *)((longlong)param_2 + 0xc);
  *(int *)((longlong)param_2 + 0xc) = iVar3 + 1;
  *(char *)((longlong)iVar3 + 1 + *param_2) = (char)((uint)uVar1 >> 8);
  iVar3 = *(int *)((longlong)param_2 + 0xc);
  *(int *)((longlong)param_2 + 0xc) = iVar3 + 1;
  *(char *)((longlong)iVar3 + 1 + *param_2) = (char)((uint)uVar1 >> 0x10);
  iVar3 = *(int *)((longlong)param_2 + 0xc);
  *(int *)((longlong)param_2 + 0xc) = iVar3 + 1;
  *(char *)((longlong)iVar3 + 1 + *param_2) = (char)((uint)uVar1 >> 0x18);
  *(int *)((longlong)param_2 + 0xc) = *(int *)((longlong)param_2 + 0xc) + 1;
  return;
}

//==== 14000a450 FUN_14000a450 size=25
// callers:

void FUN_14000a450(longlong param_1,longlong *param_2)

{
  char *pcVar1;
  
  pcVar1 = (char *)(param_1 + 8);
  if (0xf < *(ulonglong *)(param_1 + 0x20)) {
    pcVar1 = *(char **)pcVar1;
  }
  FUN_1400211e0(param_2,pcVar1);
  return;
}

//==== 14000a470 FUN_14000a470 size=50
// callers:

void FUN_14000a470(longlong param_1,longlong *param_2)

{
  char *pcVar1;
  
  pcVar1 = *(char **)(param_1 + 8);
  FUN_1400211e0(param_2,pcVar1);
  FUN_1400211e0(param_2,pcVar1 + 0x21);
  return;
}

//==== 14000a4b0 FUN_14000a4b0 size=15
// callers:

void FUN_14000a4b0(longlong param_1,longlong *param_2)

{
  FUN_140011ab0(param_2,(undefined4 *)(param_1 + 8));
  return;
}

//==== 14000a4c0 FUN_14000a4c0 size=12
// callers:

void FUN_14000a4c0(longlong param_1,undefined1 *param_2,longlong *param_3)

{
  FUN_140009300(param_1 + 8,*param_2,param_3);
  return;
}

//==== 14000a4d0 FUN_14000a4d0 size=52
// callers:

void FUN_14000a4d0(undefined8 param_1,longlong *param_2)

{
  int iVar1;
  
  if (((char)param_2[2] == '\0') || ((int)param_2[1] < *(int *)((longlong)param_2 + 0xc) + 2)) {
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
  *(undefined1 *)((longlong)*(int *)((longlong)param_2 + 0xc) + *param_2) = 5;
  iVar1 = *(int *)((longlong)param_2 + 0xc);
  *(int *)((longlong)param_2 + 0xc) = iVar1 + 1;
  *(undefined1 *)((longlong)iVar1 + 1 + *param_2) = 0;
  *(int *)((longlong)param_2 + 0xc) = *(int *)((longlong)param_2 + 0xc) + 1;
  return;
}

//==== 14000a510 FUN_14000a510 size=43
// callers:

void FUN_14000a510(longlong param_1,longlong *param_2)

{
  if (((char)param_2[2] == '\0') || ((int)param_2[1] < *(int *)((longlong)param_2 + 0xc) + 1)) {
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
  *(bool *)((longlong)*(int *)((longlong)param_2 + 0xc) + *param_2) = *(char *)(param_1 + 8) == '\0'
  ;
  *(int *)((longlong)param_2 + 0xc) = *(int *)((longlong)param_2 + 0xc) + 1;
  return;
}

//==== 14000a540 FUN_14000a540 size=82
// callers:

void FUN_14000a540(longlong param_1,longlong *param_2)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar1 = *(undefined1 **)(param_1 + 0x10);
  if (((char)param_2[2] == '\0') || ((int)param_2[1] < *(int *)((longlong)param_2 + 0xc) + 6)) {
    *(undefined1 *)(param_2 + 2) = 0;
    FUN_140011990(param_2,puVar1);
    return;
  }
  puVar3 = (undefined4 *)((longlong)*(int *)((longlong)param_2 + 0xc) + *param_2);
  puVar2 = (undefined4 *)**(undefined8 **)(param_1 + 8);
  *puVar3 = *puVar2;
  *(undefined2 *)(puVar3 + 1) = *(undefined2 *)(puVar2 + 1);
  *(int *)((longlong)param_2 + 0xc) = *(int *)((longlong)param_2 + 0xc) + 6;
  FUN_140011990(param_2,puVar1);
  return;
}

//==== 14000a5a0 FUN_14000a5a0 size=9
// callers:

void FUN_14000a5a0(longlong param_1,undefined1 *param_2)

{
  FUN_1400097e0(param_1 + 8,param_2);
  return;
}

//==== 14000a5b0 FUN_14000a5b0 size=5
// callers:

longlong FUN_14000a5b0(longlong param_1)

{
  return param_1 + 8;
}

//==== 14000a5c0 FUN_14000a5c0 size=501
// callers: 140019460 140012fb0

void FUN_14000a5c0(longlong param_1,ulonglong param_2)

{
  ulonglong uVar1;
  code *pcVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined1 (*pauVar5) [32];
  ulonglong uVar6;
  undefined1 *puVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  undefined1 (*unaff_R14) [32];
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [24];
  
  uVar9 = *(ulonglong *)(param_1 + 0x10);
  uVar6 = 1;
  if (uVar9 != 0) {
    uVar6 = uVar9;
  }
  for (; (uVar6 - uVar9 < param_2 || (uVar6 < 8)); uVar6 = uVar6 * 2) {
    if (0xfffffffffffffff - uVar6 < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_14000b3e0();
    }
  }
  uVar9 = *(ulonglong *)(param_1 + 0x18);
  if (0x1fffffffffffffff < uVar6) {
LAB_14000a7ab:
                    /* WARNING: Subroutine does not return */
    FUN_14000aee0();
  }
  uVar1 = uVar6 * 8;
  if (uVar1 == 0) {
    unaff_R14 = (undefined1 (*) [32])0x0;
LAB_14000a679:
    uVar1 = uVar9 * 8;
    uVar4 = uVar6 >> 1;
    for (; uVar6 <= uVar4; uVar6 = uVar6 * 2) {
    }
    uVar6 = uVar6 - *(longlong *)(param_1 + 0x10);
    puVar8 = (undefined8 *)(*(longlong *)(param_1 + 8) + uVar1);
    uVar4 = (*(longlong *)(param_1 + 0x10) * 8 - (longlong)puVar8) + *(longlong *)(param_1 + 8);
    FUN_1400d9a60((undefined8 *)(*unaff_R14 + uVar1),puVar8,uVar4);
    puVar8 = (undefined8 *)(uVar4 + (longlong)(*unaff_R14 + uVar1));
    if (uVar6 < uVar9) {
      uVar9 = uVar6 * 8;
      FUN_1400d9a60(puVar8,*(undefined8 **)(param_1 + 8),uVar9);
      puVar8 = (undefined8 *)(uVar9 + *(longlong *)(param_1 + 8));
      uVar1 = (*(longlong *)(param_1 + 8) - (longlong)puVar8) + uVar1;
      FUN_1400d9a60((undefined8 *)unaff_R14,puVar8,uVar1);
      pauVar5 = (undefined1 (*) [32])(uVar1 + (longlong)unaff_R14);
    }
    else {
      FUN_1400d9a60(puVar8,*(undefined8 **)(param_1 + 8),uVar1);
      FUN_1400da110((undefined1 (*) [32])(puVar8 + uVar9),0,(uVar6 - uVar9) * 8);
      pauVar5 = unaff_R14;
      uVar9 = uVar1;
    }
    FUN_1400da110(pauVar5,0,uVar9);
    lVar3 = *(longlong *)(param_1 + 8);
    if (lVar3 == 0) goto LAB_14000a792;
    puVar7 = auStack_38;
    if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 8)) &&
       (puVar7 = auStack_38, 0x1f < (lVar3 - *(longlong *)(lVar3 + -8)) - 8U)) goto LAB_14000a780;
  }
  else {
    if (uVar1 < 0x1000) {
      unaff_R14 = (undefined1 (*) [32])FUN_1400ac9a8(uVar1);
      goto LAB_14000a679;
    }
    if (uVar1 + 0x27 <= uVar1) goto LAB_14000a7ab;
    lVar3 = FUN_1400ac9a8(uVar1 + 0x27);
    if (lVar3 != 0) {
      unaff_R14 = (undefined1 (*) [32])(lVar3 + 0x27U & 0xffffffffffffffe0);
      *(longlong *)(unaff_R14[-1] + 0x18) = lVar3;
      goto LAB_14000a679;
    }
LAB_14000a780:
    pcVar2 = (code *)swi(0x29);
    (*pcVar2)(5);
    puVar7 = auStack_30;
  }
  *(undefined8 *)(puVar7 + -8) = 0x14000a792;
  FUN_1400ac9e4();
LAB_14000a792:
  *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + uVar6;
  *(undefined1 (**) [32])(param_1 + 8) = unaff_R14;
  return;
}

//==== 14000a7c0 FUN_14000a7c0 size=501
// callers: 1400083f0 14001cf20 14001cf20 14001b1f0 140008860 140008e70 140009300 1400097e0

void FUN_14000a7c0(longlong param_1,ulonglong param_2)

{
  ulonglong uVar1;
  code *pcVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined1 (*pauVar5) [32];
  ulonglong uVar6;
  undefined1 *puVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  undefined1 (*unaff_R14) [32];
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [24];
  
  uVar9 = *(ulonglong *)(param_1 + 0x10);
  uVar6 = 1;
  if (uVar9 != 0) {
    uVar6 = uVar9;
  }
  for (; (uVar6 - uVar9 < param_2 || (uVar6 < 8)); uVar6 = uVar6 * 2) {
    if (0x108421084210842 - uVar6 < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_14000b3e0();
    }
  }
  uVar9 = *(ulonglong *)(param_1 + 0x18);
  if (0x1fffffffffffffff < uVar6) {
LAB_14000a9ab:
                    /* WARNING: Subroutine does not return */
    FUN_14000aee0();
  }
  uVar1 = uVar6 * 8;
  if (uVar1 == 0) {
    unaff_R14 = (undefined1 (*) [32])0x0;
LAB_14000a879:
    uVar1 = uVar9 * 8;
    uVar4 = uVar6 >> 1;
    for (; uVar6 <= uVar4; uVar6 = uVar6 * 2) {
    }
    uVar6 = uVar6 - *(longlong *)(param_1 + 0x10);
    puVar8 = (undefined8 *)(*(longlong *)(param_1 + 8) + uVar1);
    uVar4 = (*(longlong *)(param_1 + 0x10) * 8 - (longlong)puVar8) + *(longlong *)(param_1 + 8);
    FUN_1400d9a60((undefined8 *)(*unaff_R14 + uVar1),puVar8,uVar4);
    puVar8 = (undefined8 *)(uVar4 + (longlong)(*unaff_R14 + uVar1));
    if (uVar6 < uVar9) {
      uVar9 = uVar6 * 8;
      FUN_1400d9a60(puVar8,*(undefined8 **)(param_1 + 8),uVar9);
      puVar8 = (undefined8 *)(uVar9 + *(longlong *)(param_1 + 8));
      uVar1 = (*(longlong *)(param_1 + 8) - (longlong)puVar8) + uVar1;
      FUN_1400d9a60((undefined8 *)unaff_R14,puVar8,uVar1);
      pauVar5 = (undefined1 (*) [32])(uVar1 + (longlong)unaff_R14);
    }
    else {
      FUN_1400d9a60(puVar8,*(undefined8 **)(param_1 + 8),uVar1);
      FUN_1400da110((undefined1 (*) [32])(puVar8 + uVar9),0,(uVar6 - uVar9) * 8);
      pauVar5 = unaff_R14;
      uVar9 = uVar1;
    }
    FUN_1400da110(pauVar5,0,uVar9);
    lVar3 = *(longlong *)(param_1 + 8);
    if (lVar3 == 0) goto LAB_14000a992;
    puVar7 = auStack_38;
    if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 8)) &&
       (puVar7 = auStack_38, 0x1f < (lVar3 - *(longlong *)(lVar3 + -8)) - 8U)) goto LAB_14000a980;
  }
  else {
    if (uVar1 < 0x1000) {
      unaff_R14 = (undefined1 (*) [32])FUN_1400ac9a8(uVar1);
      goto LAB_14000a879;
    }
    if (uVar1 + 0x27 <= uVar1) goto LAB_14000a9ab;
    lVar3 = FUN_1400ac9a8(uVar1 + 0x27);
    if (lVar3 != 0) {
      unaff_R14 = (undefined1 (*) [32])(lVar3 + 0x27U & 0xffffffffffffffe0);
      *(longlong *)(unaff_R14[-1] + 0x18) = lVar3;
      goto LAB_14000a879;
    }
LAB_14000a980:
    pcVar2 = (code *)swi(0x29);
    (*pcVar2)(5);
    puVar7 = auStack_30;
  }
  *(undefined8 *)(puVar7 + -8) = 0x14000a992;
  FUN_1400ac9e4();
LAB_14000a992:
  *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + uVar6;
  *(undefined1 (**) [32])(param_1 + 8) = unaff_R14;
  return;
}

//==== 14000a9c0 FUN_14000a9c0 size=501
// callers: 140017940 140014ac0

void FUN_14000a9c0(longlong param_1,ulonglong param_2)

{
  ulonglong uVar1;
  code *pcVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined1 (*pauVar5) [32];
  ulonglong uVar6;
  undefined1 *puVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  undefined1 (*unaff_R14) [32];
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [24];
  
  uVar9 = *(ulonglong *)(param_1 + 0x10);
  uVar6 = 1;
  if (uVar9 != 0) {
    uVar6 = uVar9;
  }
  for (; (uVar6 - uVar9 < param_2 || (uVar6 < 8)); uVar6 = uVar6 * 2) {
    if (0x7ffffffffffffff - uVar6 < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_14000b3e0();
    }
  }
  uVar9 = *(ulonglong *)(param_1 + 0x18);
  if (0x1fffffffffffffff < uVar6) {
LAB_14000abab:
                    /* WARNING: Subroutine does not return */
    FUN_14000aee0();
  }
  uVar1 = uVar6 * 8;
  if (uVar1 == 0) {
    unaff_R14 = (undefined1 (*) [32])0x0;
LAB_14000aa79:
    uVar1 = uVar9 * 8;
    uVar4 = uVar6 >> 1;
    for (; uVar6 <= uVar4; uVar6 = uVar6 * 2) {
    }
    uVar6 = uVar6 - *(longlong *)(param_1 + 0x10);
    puVar8 = (undefined8 *)(*(longlong *)(param_1 + 8) + uVar1);
    uVar4 = (*(longlong *)(param_1 + 0x10) * 8 - (longlong)puVar8) + *(longlong *)(param_1 + 8);
    FUN_1400d9a60((undefined8 *)(*unaff_R14 + uVar1),puVar8,uVar4);
    puVar8 = (undefined8 *)(uVar4 + (longlong)(*unaff_R14 + uVar1));
    if (uVar6 < uVar9) {
      uVar9 = uVar6 * 8;
      FUN_1400d9a60(puVar8,*(undefined8 **)(param_1 + 8),uVar9);
      puVar8 = (undefined8 *)(uVar9 + *(longlong *)(param_1 + 8));
      uVar1 = (*(longlong *)(param_1 + 8) - (longlong)puVar8) + uVar1;
      FUN_1400d9a60((undefined8 *)unaff_R14,puVar8,uVar1);
      pauVar5 = (undefined1 (*) [32])(uVar1 + (longlong)unaff_R14);
    }
    else {
      FUN_1400d9a60(puVar8,*(undefined8 **)(param_1 + 8),uVar1);
      FUN_1400da110((undefined1 (*) [32])(puVar8 + uVar9),0,(uVar6 - uVar9) * 8);
      pauVar5 = unaff_R14;
      uVar9 = uVar1;
    }
    FUN_1400da110(pauVar5,0,uVar9);
    lVar3 = *(longlong *)(param_1 + 8);
    if (lVar3 == 0) goto LAB_14000ab92;
    puVar7 = auStack_38;
    if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 8)) &&
       (puVar7 = auStack_38, 0x1f < (lVar3 - *(longlong *)(lVar3 + -8)) - 8U)) goto LAB_14000ab80;
  }
  else {
    if (uVar1 < 0x1000) {
      unaff_R14 = (undefined1 (*) [32])FUN_1400ac9a8(uVar1);
      goto LAB_14000aa79;
    }
    if (uVar1 + 0x27 <= uVar1) goto LAB_14000abab;
    lVar3 = FUN_1400ac9a8(uVar1 + 0x27);
    if (lVar3 != 0) {
      unaff_R14 = (undefined1 (*) [32])(lVar3 + 0x27U & 0xffffffffffffffe0);
      *(longlong *)(unaff_R14[-1] + 0x18) = lVar3;
      goto LAB_14000aa79;
    }
LAB_14000ab80:
    pcVar2 = (code *)swi(0x29);
    (*pcVar2)(5);
    puVar7 = auStack_30;
  }
  *(undefined8 *)(puVar7 + -8) = 0x14000ab92;
  FUN_1400ac9e4();
LAB_14000ab92:
  *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + uVar6;
  *(undefined1 (**) [32])(param_1 + 8) = unaff_R14;
  return;
}

//==== 14000abc0 FUN_14000abc0 size=603
// callers: 140005800

longlong * FUN_14000abc0(longlong *param_1,longlong *param_2,longlong *param_3)

{
  char cVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  
  param_1[1] = param_1[1] + 1;
  plVar2 = (longlong *)*param_1;
  plVar7 = (longlong *)*param_2;
  param_3[1] = (longlong)plVar7;
  if (plVar7 == plVar2) {
    *plVar2 = (longlong)param_3;
    plVar2[1] = (longlong)param_3;
    plVar2[2] = (longlong)param_3;
    *(undefined1 *)(param_3 + 3) = 1;
    return param_3;
  }
  if ((int)param_2[1] == 0) {
    plVar7[2] = (longlong)param_3;
    if (plVar7 == (longlong *)plVar2[2]) {
      plVar2[2] = (longlong)param_3;
    }
  }
  else {
    *plVar7 = (longlong)param_3;
    if (plVar7 == (longlong *)*plVar2) {
      *plVar2 = (longlong)param_3;
    }
  }
  cVar1 = *(char *)(param_3[1] + 0x18);
  plVar7 = param_3;
  do {
    if (cVar1 != '\0') {
      *(undefined1 *)(plVar2[1] + 0x18) = 1;
      return param_3;
    }
    plVar6 = (longlong *)plVar7[1];
    lVar3 = *(longlong *)plVar6[1];
    if (plVar6 == (longlong *)lVar3) {
      lVar3 = ((longlong *)plVar6[1])[2];
      if (*(char *)(lVar3 + 0x18) == '\0') {
        *(undefined1 *)(plVar6 + 3) = 1;
        *(undefined1 *)(lVar3 + 0x18) = 1;
        *(undefined1 *)(*(longlong *)(plVar7[1] + 8) + 0x18) = 0;
        plVar7 = *(longlong **)(plVar7[1] + 8);
      }
      else {
        plVar8 = (longlong *)plVar6[2];
        if (plVar7 == plVar8) {
          plVar6[2] = *plVar8;
          if (*(char *)(*plVar8 + 0x19) == '\0') {
            *(longlong **)(*plVar8 + 8) = plVar6;
          }
          plVar8[1] = plVar6[1];
          if (plVar6 == (longlong *)*(longlong *)(*param_1 + 8)) {
            *(longlong **)(*param_1 + 8) = plVar8;
          }
          else {
            plVar7 = (longlong *)plVar6[1];
            if (plVar6 == (longlong *)*plVar7) {
              *plVar7 = (longlong)plVar8;
            }
            else {
              plVar7[2] = (longlong)plVar8;
            }
          }
          *plVar8 = (longlong)plVar6;
          plVar6[1] = (longlong)plVar8;
          plVar7 = plVar6;
        }
        *(undefined1 *)(plVar7[1] + 0x18) = 1;
        *(undefined1 *)(*(longlong *)(plVar7[1] + 8) + 0x18) = 0;
        plVar6 = *(longlong **)(plVar7[1] + 8);
        plVar8 = (longlong *)*plVar6;
        *plVar6 = plVar8[2];
        if (*(char *)(plVar8[2] + 0x19) == '\0') {
          *(longlong **)(plVar8[2] + 8) = plVar6;
        }
        plVar8[1] = plVar6[1];
        if (plVar6 == *(longlong **)(*param_1 + 8)) {
          *(longlong **)(*param_1 + 8) = plVar8;
          plVar8[2] = (longlong)plVar6;
        }
        else {
          plVar4 = (longlong *)plVar6[1];
          if (plVar6 == (longlong *)plVar4[2]) {
            plVar4[2] = (longlong)plVar8;
            plVar8[2] = (longlong)plVar6;
          }
          else {
            *plVar4 = (longlong)plVar8;
            plVar8[2] = (longlong)plVar6;
          }
        }
LAB_14000adfd:
        plVar6[1] = (longlong)plVar8;
      }
    }
    else {
      if (*(char *)(lVar3 + 0x18) != '\0') {
        plVar8 = (longlong *)*plVar6;
        if (plVar7 == plVar8) {
          *plVar6 = plVar8[2];
          if (*(char *)(plVar8[2] + 0x19) == '\0') {
            *(longlong **)(plVar8[2] + 8) = plVar6;
          }
          plVar8[1] = plVar6[1];
          if (plVar6 == *(longlong **)(*param_1 + 8)) {
            *(longlong **)(*param_1 + 8) = plVar8;
          }
          else {
            puVar5 = (undefined8 *)plVar6[1];
            if (plVar6 == (longlong *)puVar5[2]) {
              puVar5[2] = plVar8;
            }
            else {
              *puVar5 = plVar8;
            }
          }
          plVar8[2] = (longlong)plVar6;
          plVar6[1] = (longlong)plVar8;
          plVar7 = plVar6;
        }
        *(undefined1 *)(plVar7[1] + 0x18) = 1;
        *(undefined1 *)(*(longlong *)(plVar7[1] + 8) + 0x18) = 0;
        plVar6 = *(longlong **)(plVar7[1] + 8);
        plVar8 = (longlong *)plVar6[2];
        plVar6[2] = *plVar8;
        if (*(char *)(*plVar8 + 0x19) == '\0') {
          *(longlong **)(*plVar8 + 8) = plVar6;
        }
        plVar8[1] = plVar6[1];
        if (plVar6 == *(longlong **)(*param_1 + 8)) {
          *(longlong **)(*param_1 + 8) = plVar8;
        }
        else {
          puVar5 = (undefined8 *)plVar6[1];
          if (plVar6 == (longlong *)*puVar5) {
            *puVar5 = plVar8;
          }
          else {
            puVar5[2] = plVar8;
          }
        }
        *plVar8 = (longlong)plVar6;
        goto LAB_14000adfd;
      }
      *(undefined1 *)(plVar6 + 3) = 1;
      *(undefined1 *)(lVar3 + 0x18) = 1;
      *(undefined1 *)(*(longlong *)(plVar7[1] + 8) + 0x18) = 0;
      plVar7 = *(longlong **)(plVar7[1] + 8);
    }
    cVar1 = *(char *)(plVar7[1] + 0x18);
  } while( true );
}

//==== 14000ae20 FUN_14000ae20 size=3
// callers: 1400ac734 1400ac734 1400ac734 1400ad3e4 1400ac7fc 1400ac734

undefined8 FUN_14000ae20(void)

{
  return 0;
}

//==== 14000ae30 FUN_14000ae30 size=8
// callers:

TypeDescriptor * FUN_14000ae30(void)

{
  return &<lambda_14278c7cb7258528b63b6290f67a4398>::RTTI_Type_Descriptor;
}

//==== 14000ae40 FUN_14000ae40 size=8
// callers:

TypeDescriptor * FUN_14000ae40(void)

{
  return &<lambda_1681f538cb2a1d81efbf9712845c0b5b>::RTTI_Type_Descriptor;
}

//==== 14000ae50 FUN_14000ae50 size=8
// callers:

TypeDescriptor * FUN_14000ae50(void)

{
  return &<lambda_2cb89fa9d8697b9e1a88c2057f2abdbb>::RTTI_Type_Descriptor;
}

//==== 14000ae60 FUN_14000ae60 size=8
// callers:

TypeDescriptor * FUN_14000ae60(void)

{
  return &<lambda_3338cad029800a8f442e7157523c6d10>::RTTI_Type_Descriptor;
}

//==== 14000ae70 FUN_14000ae70 size=8
// callers:

TypeDescriptor * FUN_14000ae70(void)

{
  return &<lambda_65885b9cb2b72c5a85da8e6fe3e29287>::RTTI_Type_Descriptor;
}

//==== 14000ae80 FUN_14000ae80 size=8
// callers:

TypeDescriptor * FUN_14000ae80(void)

{
  return &<lambda_7c74c271ce01f821b552f7e5510e3847>::RTTI_Type_Descriptor;
}

//==== 14000ae90 FUN_14000ae90 size=8
// callers:

TypeDescriptor * FUN_14000ae90(void)

{
  return &<lambda_83ce841a40fab41f0c3a4ab43818e719>::RTTI_Type_Descriptor;
}

//==== 14000aea0 FUN_14000aea0 size=8
// callers:

TypeDescriptor * FUN_14000aea0(void)

{
  return &<lambda_a84eb4ab008884a258e194a0e6f6b9af>::RTTI_Type_Descriptor;
}

//==== 14000aeb0 FUN_14000aeb0 size=8
// callers:

TypeDescriptor * FUN_14000aeb0(void)

{
  return &<lambda_b6db31a926d2222c0f5e7d572fb6528a>::RTTI_Type_Descriptor;
}

//==== 14000aec0 FUN_14000aec0 size=8
// callers:

TypeDescriptor * FUN_14000aec0(void)

{
  return &<lambda_e39411a1724ac3e5010279c193b1d088>::RTTI_Type_Descriptor;
}

//==== 14000aed0 FUN_14000aed0 size=8
// callers:

TypeDescriptor * FUN_14000aed0(void)

{
  return &<lambda_e3aeaa382af73fc4473c86bdd6073fbf>::RTTI_Type_Descriptor;
}

//==== 14000aee0 FUN_14000aee0 size=31
// callers: 14002d650 14002d650 140001620 140001920 1400041a0 14000be50 140001a20 1400023d0 14000bae0 1400ac9a8 1400046e0 140002580 140004530 140005f00 14000a9c0 140019460 14000ba70 140004dd0 14001f4d0 1400205e0 140005b00 140021580 140005df0 140004a70 1400246c0

void FUN_14000aee0(void)

{
  longlong local_28 [5];
  
  FUN_140007360(local_28);
                    /* WARNING: Subroutine does not return */
  FUN_1400ad810(local_28,&DAT_1401124b0);
}

//==== 14000af00 FUN_14000af00 size=16
// callers: 140005800

void FUN_14000af00(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_1400abe20(0x1400e00d8);
}

//==== 14000af20 FUN_14000af20 size=188
// callers: 140012b50 140020910 140007480 140007a20

void FUN_14000af20(longlong param_1)

{
  code *pcVar1;
  longlong lVar2;
  undefined1 *puVar3;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [24];
  
  lVar2 = *(longlong *)(param_1 + 0x20);
  if (lVar2 != 0) {
    do {
      lVar2 = lVar2 + -1;
      *(longlong *)(param_1 + 0x20) = lVar2;
    } while (lVar2 != 0);
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  if (*(longlong *)(param_1 + 8) != 0) {
    lVar2 = *(longlong *)(param_1 + 0x10);
    while (0 < lVar2) {
      lVar2 = lVar2 + -1;
      if (*(longlong *)(*(longlong *)(param_1 + 8) + lVar2 * 8) != 0) {
        FUN_1400ac9e4();
      }
    }
    puVar3 = auStack_28;
    if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 8)) &&
       (puVar3 = auStack_28,
       0x1f < (*(longlong *)(param_1 + 8) - *(longlong *)(*(longlong *)(param_1 + 8) + -8)) - 8U)) {
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(5);
      puVar3 = auStack_20;
    }
    *(undefined8 *)(puVar3 + -8) = 0x14000afc6;
    FUN_1400ac9e4();
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  return;
}

//==== 14000afe0 FUN_14000afe0 size=241
// callers: 140019460 140007a20 140007db0

void FUN_14000afe0(longlong param_1)

{
  code *pcVar1;
  longlong lVar2;
  undefined1 *puVar3;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [24];
  
  lVar2 = *(longlong *)(param_1 + 0x20);
  if (lVar2 != 0) {
    do {
      FUN_140007d00(*(longlong *)
                     (*(longlong *)(param_1 + 8) +
                     (*(longlong *)(param_1 + 0x18) + -1 + lVar2 &
                     *(longlong *)(param_1 + 0x10) - 1U) * 8));
      lVar2 = *(longlong *)(param_1 + 0x20) + -1;
      *(longlong *)(param_1 + 0x20) = lVar2;
    } while (lVar2 != 0);
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  if (*(longlong *)(param_1 + 8) != 0) {
    lVar2 = *(longlong *)(param_1 + 0x10);
    while (0 < lVar2) {
      lVar2 = lVar2 + -1;
      if (*(longlong *)(*(longlong *)(param_1 + 8) + lVar2 * 8) != 0) {
        FUN_1400ac9e4();
      }
    }
    puVar3 = auStack_28;
    if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 8)) &&
       (puVar3 = auStack_28,
       0x1f < (*(longlong *)(param_1 + 8) - *(longlong *)(*(longlong *)(param_1 + 8) + -8)) - 8U)) {
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(5);
      puVar3 = auStack_20;
    }
    *(undefined8 *)(puVar3 + -8) = 0x14000b0b6;
    FUN_1400ac9e4();
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  return;
}

//==== 14000b0e0 FUN_14000b0e0 size=143
// callers: 140007d00 14001cf20 14001cf20 140007a20 140007890

void FUN_14000b0e0(longlong *param_1)

{
  longlong lVar1;
  code *pcVar2;
  longlong lVar3;
  undefined1 *puVar4;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [24];
  
  lVar3 = *param_1;
  if (lVar3 != 0) {
    lVar1 = param_1[1];
    for (; lVar3 != lVar1; lVar3 = lVar3 + 0x80) {
      FUN_14000b300((longlong *)(lVar3 + 0x58));
    }
    lVar3 = *param_1;
    puVar4 = auStack_28;
    if ((0xfff < (param_1[2] - lVar3 & 0xffffffffffffff80U)) &&
       (puVar4 = auStack_28, 0x1f < (lVar3 - *(longlong *)(lVar3 + -8)) - 8U)) {
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)(5);
      puVar4 = auStack_20;
    }
    *(undefined8 *)(puVar4 + -8) = 0x14000b157;
    FUN_1400ac9e4();
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}

//==== 14000b170 FUN_14000b170 size=128
// callers: 140007d00 14001cf20 14001cf20 140007a20 140007a20

void FUN_14000b170(longlong *param_1)

{
  longlong lVar1;
  code *pcVar2;
  undefined1 *puVar3;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [24];
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    puVar3 = auStack_28;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar1) / 0xc) * 0xc)) &&
       (puVar3 = auStack_28, 0x1f < (lVar1 - *(longlong *)(lVar1 + -8)) - 8U)) {
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)(5);
      puVar3 = auStack_20;
    }
    *(undefined8 *)(puVar3 + -8) = 0x14000b1dd;
    FUN_1400ac9e4();
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}

//==== 14000b1f0 FUN_14000b1f0 size=121
// callers: 140007a20

void FUN_14000b1f0(longlong *param_1)

{
  longlong lVar1;
  code *pcVar2;
  undefined1 *puVar3;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [24];
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    puVar3 = auStack_28;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar1) / 6) * 6)) &&
       (puVar3 = auStack_28, 0x1f < (lVar1 - *(longlong *)(lVar1 + -8)) - 8U)) {
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)(5);
      puVar3 = auStack_20;
    }
    *(undefined8 *)(puVar3 + -8) = 0x14000b256;
    FUN_1400ac9e4();
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}

//==== 14000b270 FUN_14000b270 size=142
// callers: 140007a20 140007a00

void FUN_14000b270(longlong *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  code *pcVar3;
  longlong *plVar4;
  undefined1 *puVar5;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [24];
  
  plVar4 = (longlong *)*param_1;
  if (plVar4 != (longlong *)0x0) {
    plVar1 = (longlong *)param_1[1];
    for (; plVar4 != plVar1; plVar4 = plVar4 + 4) {
      FUN_14000b300(plVar4);
    }
    lVar2 = *param_1;
    puVar5 = auStack_28;
    if ((0xfff < (param_1[2] - lVar2 & 0xffffffffffffffe0U)) &&
       (puVar5 = auStack_28, 0x1f < (lVar2 - *(longlong *)(lVar2 + -8)) - 8U)) {
      pcVar3 = (code *)swi(0x29);
      (*pcVar3)(5);
      puVar5 = auStack_20;
    }
    *(undefined8 *)(puVar5 + -8) = 0x14000b2e6;
    FUN_1400ac9e4();
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}

//==== 14000b300 FUN_14000b300 size=97
// callers: 14002d650 140008310 140009e20 140012cf0 140012eb0 140002990 140007d00 140007d00 140007d00 14000b0e0 14001fef0 140021580 140021580 140021580 140021580 140021580 140021580 140021580 140002bf0 140002bf0 14000c1a0 14000c1a0 140022d00 140014ac0 140027010

void FUN_14000b300(longlong *param_1)

{
  code *pcVar1;
  undefined1 *puVar2;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [24];
  
  if (0xf < (ulonglong)param_1[3]) {
    puVar2 = auStack_28;
    if ((0xfff < param_1[3] + 1U) &&
       (puVar2 = auStack_28, 0x1f < (*param_1 - *(longlong *)(*param_1 + -8)) - 8U)) {
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(5);
      puVar2 = auStack_20;
    }
    *(undefined8 *)(puVar2 + -8) = 0x14000b348;
    FUN_1400ac9e4();
  }
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  return;
}

//==== 14000b370 FUN_14000b370 size=104
// callers: 14002d650 140017940 140017940 140027700 1400075b0 140007a20 140007bf0 140007470

void FUN_14000b370(longlong *param_1)

{
  code *pcVar1;
  undefined1 *puVar2;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [24];
  
  if (7 < (ulonglong)param_1[3]) {
    puVar2 = auStack_28;
    if ((0xfff < param_1[3] * 2 + 2U) &&
       (puVar2 = auStack_28, 0x1f < (*param_1 - *(longlong *)(*param_1 + -8)) - 8U)) {
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(5);
      puVar2 = auStack_20;
    }
    *(undefined8 *)(puVar2 + -8) = 0x14000b3bd;
    FUN_1400ac9e4();
  }
  param_1[2] = 0;
  *(undefined2 *)param_1 = 0;
  param_1[3] = 7;
  return;
}

//==== 14000b3e0 FUN_14000b3e0 size=16
// callers: 14000a9c0 14000a7c0 14000a5c0

void FUN_14000b3e0(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_1400abe20(0x1400e3978);
}

//==== 14000b400 FUN_14000b400 size=16
// callers: 14002d650 14002d650 140001620 140001920 1400041a0 14000be50 140001a20 1400046e0 140004530 140005f00 1400205e0 140005b00 140021580 140021580 140021580 140021580 1400011c0 1400246c0 140001790 14002a2a0 140004330 140001c40 14002bf60 140005c10 140016d00

void FUN_14000b400(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_1400abe20(0x1400dfa98);
}

//==== 14000b420 FUN_14000b420 size=16
// callers: 1400023d0 140002990 140002580 140002730 140004dd0 14001f4d0 140004a70 140025b20 140004c00 140001d90 140001fe0 140002220 140006220 14001bb60 140004f60 140011ee0

void FUN_14000b420(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_1400abe20(0x1400e3968);
}

//==== 14000b440 FUN_14000b440 size=17
// callers: 14000be50 1400175c0 1400175c0 140004890 14002d170

void FUN_14000b440(void)

{
  code *pcVar1;
  
  FUN_1400abe44(0x1400e3990);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

//==== 14000b460 FUN_14000b460 size=838
// callers: 14000f0a0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong * FUN_14000b460(longlong *param_1)

{
  byte bVar1;
  LPCWSTR lpWideCharStr;
  u_long *puVar2;
  code *pcVar3;
  int iVar4;
  u_long uVar5;
  longlong lVar6;
  LPSTR ****lpMultiByteStr;
  u_long uVar7;
  undefined1 *puVar8;
  undefined1 (*pauVar9) [32];
  undefined1 auStackY_118 [8];
  undefined1 auStackY_110 [24];
  undefined1 (*local_d0) [32];
  LPSTR ****local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  ulonglong local_80;
  LPSTR ****local_78 [3];
  ulonglong local_60;
  ulonglong local_58;
  
  local_58 = DAT_140117c80 ^ (ulonglong)auStackY_118;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar6 = FUN_1400ac9a8(0x8027);
  if (lVar6 != 0) {
    pauVar9 = (undefined1 (*) [32])(lVar6 + 0x27U & 0xffffffffffffffe0);
    *(longlong *)(pauVar9[-1] + 0x18) = lVar6;
    FUN_1400da110(pauVar9,0,0x8000);
    iVar4 = GetAdaptersAddresses(2,0xe,0,pauVar9);
    if (iVar4 == 0) {
      local_d0 = pauVar9;
      do {
        if ((*(int *)(local_d0[3] + 8) == 1) && (*(int *)(local_d0[3] + 4) != 0x18)) {
          for (lVar6 = *(longlong *)(*local_d0 + 0x18); lVar6 != 0; lVar6 = *(longlong *)(lVar6 + 8)
              ) {
            uStack_90 = 0;
            local_88 = 0;
            local_80 = 0xf;
            local_98 = (LPSTR ****)0x0;
            uVar5 = ntohl(*(u_long *)(*(longlong *)(lVar6 + 0x10) + 4));
            if ((uVar5 & 0xffff0000) != 0xa9fe0000) {
              bVar1 = *(byte *)(lVar6 + 0x38);
              if (bVar1 == 0) {
                uVar7 = 0;
              }
              else {
                uVar7 = 0xffffffff;
                if (bVar1 < 0x20) {
                  uVar7 = -1 << (0x20 - bVar1 & 0x1f);
                }
              }
              lpWideCharStr = *(LPCWSTR *)(local_d0[2] + 8);
              iVar4 = WideCharToMultiByte(0xfde9,0,lpWideCharStr,-1,(LPSTR)0x0,0,(LPCSTR)0x0,
                                          (LPBOOL)0x0);
              if (iVar4 < 1) {
                FUN_140005f00((undefined1 (*) [32])local_78,0,0);
              }
              else {
                FUN_140005f00((undefined1 (*) [32])local_78,(longlong)(iVar4 + -1),0);
                if (1 < iVar4) {
                  lpMultiByteStr = (LPSTR ****)local_78;
                  if (0xf < local_60) {
                    lpMultiByteStr = local_78[0];
                  }
                  WideCharToMultiByte(0xfde9,0,lpWideCharStr,-1,(LPSTR)lpMultiByteStr,iVar4,
                                      (LPCSTR)0x0,(LPBOOL)0x0);
                }
              }
              local_98 = local_78[0];
              uStack_90 = local_78[1];
              local_88 = local_78[2];
              local_80 = local_60;
              puVar2 = (u_long *)param_1[1];
              if (puVar2 == (u_long *)param_1[2]) {
                FUN_140001d90(param_1,puVar2);
              }
              else {
                *puVar2 = uVar5;
                puVar2[1] = uVar7;
                FUN_140005b00((undefined8 *)(puVar2 + 2),&local_98);
                param_1[1] = param_1[1] + 0x28;
              }
              if (0xf < local_80) {
                if ((0xfff < local_80 + 1) &&
                   ((LPSTR)0x1f < (LPSTR)((longlong)local_98 + (-8 - (longlong)local_98[-1])))) {
                  pcVar3 = (code *)swi(0x29);
                  (*pcVar3)(5);
                  puVar8 = auStackY_110;
                  goto LAB_14000b55e;
                }
                FUN_1400ac9e4();
              }
            }
          }
        }
        local_d0 = *(undefined1 (**) [32])(*local_d0 + 8);
      } while (local_d0 != (undefined1 (*) [32])0x0);
      lVar6 = *(longlong *)(pauVar9[-1] + 0x18);
    }
    else {
      lVar6 = *(longlong *)(pauVar9[-1] + 0x18);
    }
    puVar8 = auStackY_118;
    if ((ulonglong)((longlong)pauVar9 + (-8 - lVar6)) < 0x20) goto LAB_14000b55e;
  }
  pcVar3 = (code *)swi(0x29);
  (*pcVar3)(5);
  puVar8 = auStackY_110;
LAB_14000b55e:
  *(undefined8 *)(puVar8 + -8) = 0x14000b563;
  FUN_1400ac9e4();
  *(undefined8 *)(puVar8 + -8) = 0x14000b573;
  return param_1;
}

//==== 14000b7b0 FUN_14000b7b0 size=446
// callers: 14002d650 14002d650 14002d650

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_14000b7b0(char *param_1,float param_2)

{
  byte *pbVar1;
  code *pcVar2;
  undefined8 uVar3;
  DWORD DVar4;
  size_t sVar5;
  longlong *plVar6;
  longlong lVar7;
  float ****ppppfVar8;
  undefined8 *puVar9;
  undefined1 *puVar10;
  undefined8 uStack_a0;
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [48];
  float ****local_60;
  longlong lStack_58;
  longlong local_50;
  ulonglong uStack_48;
  char *local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  ulonglong local_28;
  ulonglong local_20;
  
  local_20 = DAT_140117c80 ^ (ulonglong)auStack_98;
  local_40 = (char *)0x0;
  uStack_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_40 = (char *)FUN_1400ac9a8(0x20);
  uVar3 = s_C__Windows_Fonts__1400e35f8._8_8_;
  local_30 = 0x11;
  local_28 = 0x1f;
  *(undefined8 *)local_40 = s_C__Windows_Fonts__1400e35f8._0_8_;
  *(undefined8 *)(local_40 + 8) = uVar3;
  local_40[0x10] = s_C__Windows_Fonts__1400e35f8[0x10];
  local_40[0x11] = '\0';
  sVar5 = strlen(param_1);
  plVar6 = FUN_140001590((longlong *)&local_40,(undefined8 *)param_1,sVar5);
  puVar10 = auStack_98;
  local_60 = (float ****)*plVar6;
  lStack_58 = plVar6[1];
  local_50 = plVar6[2];
  uStack_48 = plVar6[3];
  plVar6[2] = 0;
  plVar6[3] = 0xf;
  *(undefined1 *)plVar6 = 0;
  if (0xf < local_28) {
    puVar10 = auStack_98;
    if ((0xfff < local_28 + 1) &&
       (puVar10 = auStack_98, (char *)0x1f < local_40 + (-8 - *(longlong *)(local_40 + -8)))) {
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)(5);
      puVar10 = auStack_90;
    }
    *(undefined8 *)(puVar10 + -8) = 0x14000b8aa;
    FUN_1400ac9e4();
  }
  local_30 = 0;
  local_28 = 0xf;
  local_40 = (char *)((ulonglong)local_40 & 0xffffffffffffff00);
  ppppfVar8 = (float ****)&local_60;
  if (0xf < uStack_48) {
    ppppfVar8 = local_60;
  }
  *(undefined8 *)(puVar10 + -8) = 0x14000b8ce;
  DVar4 = GetFileAttributesA((LPCSTR)ppppfVar8);
  if (DVar4 == 0xffffffff) {
    puVar9 = (undefined8 *)0x0;
  }
  else {
    *(undefined8 *)(puVar10 + -8) = 0x14000b8dd;
    lVar7 = FUN_14004ca30();
    ppppfVar8 = (float ****)&local_60;
    if (0xf < uStack_48) {
      ppppfVar8 = local_60;
    }
    *(undefined8 *)(puVar10 + 0x20) = 0;
    pbVar1 = *(byte **)(lVar7 + 0x38);
    *(undefined8 *)(puVar10 + -8) = 0x14000b8ff;
    puVar9 = FUN_140068d60(pbVar1,(float *)ppppfVar8,param_2,(undefined4 *)0x0,
                           *(longlong *)(puVar10 + 0x20));
  }
  if (0xf < uStack_48) {
    if ((0xfff < uStack_48 + 1) &&
       ((LPCSTR)0x1f < (LPCSTR)((longlong)local_60 + (-8 - (longlong)local_60[-1])))) {
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)(5);
      puVar10 = puVar10 + 8;
    }
    *(undefined8 *)(puVar10 + -8) = 0x14000b945;
    FUN_1400ac9e4();
  }
  *(undefined8 *)(puVar10 + -8) = 0x14000b954;
  return puVar9;
}

//==== 14000b970 FUN_14000b970 size=123
// callers: 14002bf60 140019460

void FUN_14000b970(void)

{
  longlong *plVar1;
  longlong local_res8 [4];
  
  ayarlari_yaz();
  if (DAT_14011e5fc == 2) {
    p4_baglantisini_kes();
    DAT_14011e680 = 0;
    DAT_14011e6d0 = 1;
    DAT_14011e748 = 8;
    plVar1 = FUN_140016740(local_res8);
    DAT_14011e750 = (double)*plVar1 / DAT_1400e3b00 + DAT_1400e3a78;
    FUN_140001620(&DAT_14011e560,(undefined8 *)&DAT_1400e2118,0x35);
    return;
  }
  return;
}

//==== 14000b9f0 FUN_14000b9f0 size=127
// callers: 1400246c0

ulonglong FUN_14000b9f0(byte *param_1)

{
  byte bVar1;
  ulonglong in_RAX;
  uint uVar2;
  uint uVar3;
  
  if (((*param_1 < 4) && (param_1[1] < 2)) && (param_1[0xe] < 2)) {
    in_RAX = 0;
    uVar2 = CONCAT31(CONCAT21(CONCAT11(param_1[6],param_1[7]),param_1[8]),param_1[9]);
    if (uVar2 != 0) {
      uVar2 = ~uVar2;
      in_RAX = (ulonglong)(uVar2 + 1);
      if ((uVar2 & uVar2 + 1) == 0) {
        bVar1 = param_1[2];
        in_RAX = 0;
        if (((bVar1 != 0) && (bVar1 < 0xe0)) && (bVar1 != 0x7f)) {
          in_RAX = 0;
          uVar3 = CONCAT31(CONCAT21(CONCAT11(bVar1,param_1[3]),param_1[4]),param_1[5]) & uVar2;
          if ((uVar3 != 0) && (uVar3 != uVar2)) {
            return 1;
          }
        }
      }
    }
  }
  return in_RAX & 0xffffffffffffff00;
}

//==== 14000ba70 FUN_14000ba70 size=110
// callers: 140002730

ulonglong FUN_14000ba70(undefined8 param_1,ulonglong param_2)

{
  code *pcVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  if (param_2 < 0x108421084210843) {
    uVar3 = param_2 * 0xf8;
    if (uVar3 == 0) {
      return 0;
    }
    if (uVar3 < 0x1000) {
      uVar3 = FUN_1400ac9a8(uVar3);
      return uVar3;
    }
    if (uVar3 < uVar3 + 0x27) {
      lVar2 = FUN_1400ac9a8(uVar3 + 0x27);
      lVar4 = lVar2;
      if (lVar2 == 0) {
        lVar4 = 5;
        pcVar1 = (code *)swi(0x29);
        lVar2 = (*pcVar1)();
      }
      uVar3 = lVar2 + 0x27U & 0xffffffffffffffe0;
      *(longlong *)(uVar3 - 8) = lVar4;
      return uVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_14000aee0();
}

//==== 14000bae0 FUN_14000bae0 size=107
// callers: 140002990

ulonglong FUN_14000bae0(undefined8 param_1,ulonglong param_2)

{
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if (param_2 < 0x800000000000000) {
    uVar4 = param_2 * 0x20;
    if (uVar4 == 0) {
      return 0;
    }
    if (uVar4 < 0x1000) {
      uVar4 = FUN_1400ac9a8(uVar4);
      return uVar4;
    }
    if (uVar4 < uVar4 + 0x27) {
      lVar2 = FUN_1400ac9a8(uVar4 + 0x27);
      lVar3 = lVar2;
      if (lVar2 == 0) {
        lVar3 = 5;
        pcVar1 = (code *)swi(0x29);
        lVar2 = (*pcVar1)();
      }
      uVar4 = lVar2 + 0x27U & 0xffffffffffffffe0;
      *(longlong *)(uVar4 - 8) = lVar3;
      return uVar4;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_14000aee0();
}

//==== 14000be50 FUN_14000be50 size=650
// callers: 14002d650 140015660

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_14000be50(undefined8 *param_1,undefined1 (*param_2) [16])

{
  code *pcVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 **ppuVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  ulonglong uVar9;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [8];
  undefined1 auStack_a0 [24];
  uint local_88;
  undefined8 *local_80;
  undefined8 *local_78;
  undefined8 uStack_70;
  ulonglong local_68;
  ulonglong local_60;
  undefined8 *local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  ulonglong local_40;
  ulonglong local_38;
  
  local_38 = DAT_140117c80 ^ (ulonglong)auStack_a8;
  local_88 = 0;
  local_80 = param_1;
  uVar2 = FUN_140015080(param_2,(undefined1 (*) [32])&DAT_1400e0474,0xffffffffffffffff);
  uVar9 = *(ulonglong *)param_2[1];
  if (uVar2 == 0xffffffffffffffff) {
    local_78 = (undefined8 *)0x0;
    uStack_70 = 0;
    local_68 = 0;
    local_60 = 0;
    if (7 < *(ulonglong *)(param_2[1] + 8)) {
      param_2 = *(undefined1 (**) [16])*param_2;
    }
    if (0x7ffffffffffffffe < uVar9) {
                    /* WARNING: Subroutine does not return */
      FUN_14000b400();
    }
    if (uVar9 < 8) {
      local_60 = 7;
      local_78 = *(undefined8 **)*param_2;
      uStack_70 = *(undefined8 *)(*param_2 + 8);
      local_68 = uVar9;
LAB_14000bf9a:
      ppuVar5 = &local_78;
      uVar6 = 1;
      goto LAB_14000bfea;
    }
    uVar2 = uVar9 | 7;
    if (uVar2 < 0x7fffffffffffffff) {
      if (uVar2 < 10) {
        uVar2 = 10;
      }
      if (0x7fffffffffffffff < uVar2 + 1) goto LAB_14000c0d7;
      uVar4 = (uVar2 + 1) * 2;
      if (uVar4 != 0) goto LAB_14000bf0e;
      local_78 = (undefined8 *)0x0;
LAB_14000bf7b:
      local_68 = uVar9;
      local_60 = uVar2;
      FUN_1400d9a60(local_78,(undefined8 *)param_2,uVar9 * 2 + 2);
      goto LAB_14000bf9a;
    }
    uVar4 = 0xfffffffffffffffe;
    uVar2 = 0x7ffffffffffffffe;
LAB_14000bf0e:
    if (uVar4 < 0x1000) {
      local_78 = (undefined8 *)FUN_1400ac9a8(uVar4);
      goto LAB_14000bf7b;
    }
    if (uVar4 + 0x27 <= uVar4) {
LAB_14000c0d7:
                    /* WARNING: Subroutine does not return */
      FUN_14000aee0();
    }
    lVar3 = FUN_1400ac9a8(uVar4 + 0x27);
    puVar8 = auStack_a8;
    if (lVar3 != 0) {
      local_78 = (undefined8 *)(lVar3 + 0x27U & 0xffffffffffffffe0);
      local_78[-1] = lVar3;
      goto LAB_14000bf7b;
    }
LAB_14000c091:
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(5);
    puVar8 = puVar8 + 8;
  }
  else {
    local_58 = (undefined8 *)0x0;
    uStack_50 = 0;
    local_48 = 0;
    local_40 = 0;
    if (uVar9 < uVar2 + 1) {
                    /* WARNING: Subroutine does not return */
      FUN_14000b440();
    }
    uVar9 = uVar9 - (uVar2 + 1);
    uVar4 = 0xffffffffffffffff;
    if (uVar9 != 0xffffffffffffffff) {
      uVar4 = uVar9;
    }
    if (7 < *(ulonglong *)(param_2[1] + 8)) {
      param_2 = *(undefined1 (**) [16])*param_2;
    }
    FUN_140001a20(&local_58,(undefined8 *)(*param_2 + uVar2 * 2 + 2),uVar4);
    ppuVar5 = &local_58;
    uVar6 = 10;
LAB_14000bfea:
    local_88 = uVar6;
    FUN_140016630(param_1,(LPCWSTR)ppuVar5);
    puVar7 = auStack_a8;
    puVar8 = auStack_a8;
    if ((uVar6 & 2) != 0) {
      uVar6 = uVar6 & 0xfffffffd;
      if (7 < local_40) {
        puVar7 = auStack_a8;
        if ((0xfff < local_40 * 2 + 2) &&
           (puVar7 = auStack_a8, 0x1f < (ulonglong)((longlong)local_58 + (-8 - local_58[-1])))) {
          pcVar1 = (code *)swi(0x29);
          (*pcVar1)(5);
          puVar7 = auStack_a0;
        }
        *(undefined8 *)(puVar7 + -8) = 0x14000c045;
        FUN_1400ac9e4();
      }
      local_48 = 0;
      local_40 = 7;
      local_58 = (undefined8 *)((ulonglong)local_58 & 0xffffffffffff0000);
      puVar8 = puVar7;
    }
    if (((uVar6 & 1) == 0) || (local_60 < 8)) goto LAB_14000c0a0;
    if ((0xfff < local_60 * 2 + 2) && (0x1f < (ulonglong)((longlong)local_78 + (-8 - local_78[-1])))
       ) goto LAB_14000c091;
  }
  *(undefined8 *)(puVar8 + -8) = 0x14000c0a0;
  FUN_1400ac9e4();
LAB_14000c0a0:
  *(undefined8 *)(puVar8 + -8) = 0x14000c0af;
  return param_1;
}

//==== 14000c3a0 FUN_14000c3a0 size=114
// callers: 14002d650 14002d650

void FUN_14000c3a0(void)

{
  if (DAT_14011eb88 != (longlong *)0x0) {
    (**(code **)(*DAT_14011eb88 + 0x10))();
    DAT_14011eb88 = (longlong *)0x0;
  }
  if (DAT_14011eb80 != (longlong *)0x0) {
    (**(code **)(*DAT_14011eb80 + 0x10))();
    DAT_14011eb80 = (longlong *)0x0;
  }
  if (DAT_14011eb78 != (longlong *)0x0) {
    (**(code **)(*DAT_14011eb78 + 0x10))();
    DAT_14011eb78 = (longlong *)0x0;
  }
  if (DAT_14011eb70 != (longlong *)0x0) {
    (**(code **)(*DAT_14011eb70 + 0x10))();
    DAT_14011eb70 = (longlong *)0x0;
  }
  return;
}

//==== 140011990 FUN_140011990 size=274
// callers: 14000a540 14000a540 14000a330 14000a330

void FUN_140011990(longlong *param_1,undefined1 *param_2)

{
  if (((char)param_1[2] == '\0') || ((int)param_1[1] < *(int *)((longlong)param_1 + 0xc) + 1)) {
    *(undefined1 *)(param_1 + 2) = 0;
  }
  else {
    *(undefined1 *)((longlong)*(int *)((longlong)param_1 + 0xc) + *param_1) = *param_2;
    *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
  }
  if (((char)param_1[2] == '\0') || ((int)param_1[1] < *(int *)((longlong)param_1 + 0xc) + 1)) {
    *(undefined1 *)(param_1 + 2) = 0;
  }
  else {
    *(undefined1 *)((longlong)*(int *)((longlong)param_1 + 0xc) + *param_1) = param_2[1];
    *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
  }
  if (((char)param_1[2] == '\0') || ((int)param_1[1] < *(int *)((longlong)param_1 + 0xc) + 4)) {
    *(undefined1 *)(param_1 + 2) = 0;
  }
  else {
    *(undefined4 *)((longlong)*(int *)((longlong)param_1 + 0xc) + *param_1) =
         *(undefined4 *)(param_2 + 2);
    *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 4;
  }
  if (((char)param_1[2] == '\0') || ((int)param_1[1] < *(int *)((longlong)param_1 + 0xc) + 4)) {
    *(undefined1 *)(param_1 + 2) = 0;
  }
  else {
    *(undefined4 *)((longlong)*(int *)((longlong)param_1 + 0xc) + *param_1) =
         *(undefined4 *)(param_2 + 6);
    *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 4;
  }
  if (((char)param_1[2] == '\0') || ((int)param_1[1] < *(int *)((longlong)param_1 + 0xc) + 4)) {
    *(undefined1 *)(param_1 + 2) = 0;
  }
  else {
    *(undefined4 *)((longlong)*(int *)((longlong)param_1 + 0xc) + *param_1) =
         *(undefined4 *)(param_2 + 10);
    *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 4;
  }
  if (((char)param_1[2] == '\0') || ((int)param_1[1] < *(int *)((longlong)param_1 + 0xc) + 1)) {
    *(undefined1 *)(param_1 + 2) = 0;
    return;
  }
  *(undefined1 *)((longlong)*(int *)((longlong)param_1 + 0xc) + *param_1) = param_2[0xe];
  *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
  return;
}

//==== 140011ab0 FUN_140011ab0 size=646
// callers: 14000a4b0

void FUN_140011ab0(longlong *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;
  int iVar3;
  
  FUN_140014dc0(param_1,*param_2);
  FUN_140014dc0(param_1,param_2[1]);
  FUN_140014dc0(param_1,param_2[2]);
  FUN_140014dc0(param_1,param_2[3]);
  FUN_140014dc0(param_1,param_2[4]);
  FUN_140014dc0(param_1,param_2[5]);
  FUN_140014dc0(param_1,param_2[6]);
  FUN_140014dc0(param_1,param_2[7]);
  if (((char)param_1[2] == '\0') || ((int)param_1[1] < *(int *)((longlong)param_1 + 0xc) + 2)) {
    *(undefined1 *)(param_1 + 2) = 0;
  }
  else {
    uVar2 = *(undefined2 *)(param_2 + 0xb);
    *(char *)((longlong)*(int *)((longlong)param_1 + 0xc) + *param_1) = (char)uVar2;
    iVar3 = *(int *)((longlong)param_1 + 0xc);
    *(int *)((longlong)param_1 + 0xc) = iVar3 + 1;
    *(char *)((longlong)iVar3 + 1 + *param_1) = (char)((ushort)uVar2 >> 8);
    *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
  }
  if (((char)param_1[2] == '\0') || ((int)param_1[1] < *(int *)((longlong)param_1 + 0xc) + 2)) {
    *(undefined1 *)(param_1 + 2) = 0;
  }
  else {
    uVar2 = *(undefined2 *)(param_2 + 0xc);
    *(char *)((longlong)*(int *)((longlong)param_1 + 0xc) + *param_1) = (char)uVar2;
    iVar3 = *(int *)((longlong)param_1 + 0xc);
    *(int *)((longlong)param_1 + 0xc) = iVar3 + 1;
    *(char *)((longlong)iVar3 + 1 + *param_1) = (char)((ushort)uVar2 >> 8);
    *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
  }
  if (((char)param_1[2] == '\0') || ((int)param_1[1] < *(int *)((longlong)param_1 + 0xc) + 2)) {
    *(undefined1 *)(param_1 + 2) = 0;
  }
  else {
    uVar2 = *(undefined2 *)(param_2 + 0xd);
    *(char *)((longlong)*(int *)((longlong)param_1 + 0xc) + *param_1) = (char)uVar2;
    iVar3 = *(int *)((longlong)param_1 + 0xc);
    *(int *)((longlong)param_1 + 0xc) = iVar3 + 1;
    *(char *)((longlong)iVar3 + 1 + *param_1) = (char)((ushort)uVar2 >> 8);
    *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
  }
  uVar1 = param_2[8];
  if (((char)param_1[2] == '\0') || ((int)param_1[1] < *(int *)((longlong)param_1 + 0xc) + 4)) {
    *(undefined1 *)(param_1 + 2) = 0;
  }
  else {
    *(char *)((longlong)*(int *)((longlong)param_1 + 0xc) + *param_1) = (char)uVar1;
    iVar3 = *(int *)((longlong)param_1 + 0xc);
    *(int *)((longlong)param_1 + 0xc) = iVar3 + 1;
    *(char *)((longlong)iVar3 + 1 + *param_1) = (char)((uint)uVar1 >> 8);
    iVar3 = *(int *)((longlong)param_1 + 0xc);
    *(int *)((longlong)param_1 + 0xc) = iVar3 + 1;
    *(char *)((longlong)iVar3 + 1 + *param_1) = (char)((uint)uVar1 >> 0x10);
    iVar3 = *(int *)((longlong)param_1 + 0xc);
    *(int *)((longlong)param_1 + 0xc) = iVar3 + 1;
    *(char *)((longlong)iVar3 + 1 + *param_1) = (char)((uint)uVar1 >> 0x18);
    *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
  }
  uVar1 = param_2[9];
  if (((char)param_1[2] == '\0') || ((int)param_1[1] < *(int *)((longlong)param_1 + 0xc) + 4)) {
    *(undefined1 *)(param_1 + 2) = 0;
  }
  else {
    *(char *)((longlong)*(int *)((longlong)param_1 + 0xc) + *param_1) = (char)uVar1;
    iVar3 = *(int *)((longlong)param_1 + 0xc);
    *(int *)((longlong)param_1 + 0xc) = iVar3 + 1;
    *(char *)((longlong)iVar3 + 1 + *param_1) = (char)((uint)uVar1 >> 8);
    iVar3 = *(int *)((longlong)param_1 + 0xc);
    *(int *)((longlong)param_1 + 0xc) = iVar3 + 1;
    *(char *)((longlong)iVar3 + 1 + *param_1) = (char)((uint)uVar1 >> 0x10);
    iVar3 = *(int *)((longlong)param_1 + 0xc);
    *(int *)((longlong)param_1 + 0xc) = iVar3 + 1;
    *(char *)((longlong)iVar3 + 1 + *param_1) = (char)((uint)uVar1 >> 0x18);
    *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
  }
  uVar1 = param_2[10];
  if (((char)param_1[2] == '\0') || ((int)param_1[1] < *(int *)((longlong)param_1 + 0xc) + 4)) {
    *(undefined1 *)(param_1 + 2) = 0;
    return;
  }
  *(char *)((longlong)*(int *)((longlong)param_1 + 0xc) + *param_1) = (char)uVar1;
  iVar3 = *(int *)((longlong)param_1 + 0xc);
  *(int *)((longlong)param_1 + 0xc) = iVar3 + 1;
  *(char *)((longlong)iVar3 + 1 + *param_1) = (char)((uint)uVar1 >> 8);
  iVar3 = *(int *)((longlong)param_1 + 0xc);
  *(int *)((longlong)param_1 + 0xc) = iVar3 + 1;
  *(char *)((longlong)iVar3 + 1 + *param_1) = (char)((uint)uVar1 >> 0x10);
  iVar3 = *(int *)((longlong)param_1 + 0xc);
  *(int *)((longlong)param_1 + 0xc) = iVar3 + 1;
  *(char *)((longlong)iVar3 + 1 + *param_1) = (char)((uint)uVar1 >> 0x18);
  *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
  return;
}

//==== 140011d40 FUN_140011d40 size=32
// callers: 140027700

void FUN_140011d40(undefined8 param_1,undefined8 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000140011d5e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(IMAGE_DOS_HEADER_140000000.e_magic + DAT_140011e6c))
            (IMAGE_DOS_HEADER_140000000.e_magic + DAT_140011e6c,param_2,param_1);
  return;
}

//==== 140014dc0 FUN_140014dc0 size=122
// callers: 140011ab0 140011ab0 140011ab0 140011ab0 140011ab0 140011ab0 140011ab0 140011ab0

void FUN_140014dc0(longlong *param_1,undefined4 param_2)

{
  int iVar1;
  
  if (((char)param_1[2] == '\0') || ((int)param_1[1] < *(int *)((longlong)param_1 + 0xc) + 4)) {
    *(undefined1 *)(param_1 + 2) = 0;
    return;
  }
  *(char *)((longlong)*(int *)((longlong)param_1 + 0xc) + *param_1) = (char)param_2;
  iVar1 = *(int *)((longlong)param_1 + 0xc);
  *(int *)((longlong)param_1 + 0xc) = iVar1 + 1;
  *(char *)((longlong)iVar1 + 1 + *param_1) = (char)((uint)param_2 >> 8);
  iVar1 = *(int *)((longlong)param_1 + 0xc);
  *(int *)((longlong)param_1 + 0xc) = iVar1 + 1;
  *(char *)((longlong)iVar1 + 1 + *param_1) = (char)((uint)param_2 >> 0x10);
  iVar1 = *(int *)((longlong)param_1 + 0xc);
  *(int *)((longlong)param_1 + 0xc) = iVar1 + 1;
  *(char *)((longlong)iVar1 + 1 + *param_1) = (char)((uint)param_2 >> 0x18);
  *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
  return;
}

//==== 140014e40 FUN_140014e40 size=400
// callers: 140029510 14000c420 14000c7e0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_140014e40(char param_1,LPCWSTR param_2,LPCWSTR param_3,LPCSTR param_4,longlong *param_5)

{
  code *pcVar1;
  DWORD DVar2;
  int iVar3;
  ulonglong uVar4;
  undefined1 *puVar5;
  undefined8 ****ppppuVar6;
  undefined1 auStack_338 [8];
  undefined1 auStack_330 [24];
  tagOFNW local_318;
  undefined8 ****local_278 [3];
  ulonglong local_260;
  WCHAR local_258 [264];
  ulonglong local_48;
  
  local_48 = DAT_140117c80 ^ (ulonglong)auStack_338;
  FUN_1400da110((undefined1 (*) [32])local_258,0,0x208);
  FUN_14002b520(local_278,param_4);
  ppppuVar6 = local_278;
  if (7 < local_260) {
    ppppuVar6 = local_278[0];
  }
  FUN_1400b1d40(local_258,0x104,(longlong)ppppuVar6,-1);
  local_318.hwndOwner = (HWND)0x0;
  local_318.hInstance = (HINSTANCE)0x0;
  local_318.lpstrFilter = (LPCWSTR)0x0;
  local_318.lpstrCustomFilter = (LPWSTR)0x0;
  local_318.nMaxCustFilter = 0;
  local_318.nFilterIndex = 0;
  local_318.lpstrFile = (LPWSTR)0x0;
  local_318.nMaxFile = 0;
  local_318._60_4_ = 0;
  local_318.lpstrFileTitle = (LPWSTR)0x0;
  local_318.nMaxFileTitle = 0;
  local_318._76_4_ = 0;
  local_318.lpstrInitialDir = (LPCWSTR)0x0;
  local_318.lpstrTitle = (LPCWSTR)0x0;
  local_318.Flags = 0;
  local_318.nFileOffset = 0;
  local_318.nFileExtension = 0;
  local_318.lpstrDefExt = (LPCWSTR)0x0;
  local_318.lCustData = 0;
  local_318.lpfnHook = (LPOFNHOOKPROC)0x0;
  local_318.lpTemplateName = (LPCWSTR)0x0;
  local_318.pvReserved = (void *)0x0;
  local_318.dwReserved = 0;
  local_318.FlagsEx = 0;
  local_318.lStructSize = 0x98;
  local_318._4_4_ = 0;
  local_318.hwndOwner = GetActiveWindow();
  local_318.lpstrFile = local_258;
  local_318.nMaxFile = 0x104;
  DVar2 = 0x1008;
  if (param_1 != '\0') {
    DVar2 = 10;
  }
  local_318.Flags = DVar2;
  local_318.lpstrFilter = param_2;
  local_318.lpstrDefExt = param_3;
  if (param_1 == '\0') {
    iVar3 = GetOpenFileNameW(&local_318);
  }
  else {
    iVar3 = GetSaveFileNameW(&local_318);
  }
  if (iVar3 != 0) {
    uVar4 = FUN_1400c0f50((undefined1 (*) [32])local_258);
    FUN_140001790(param_5,(undefined8 *)local_258,uVar4);
  }
  puVar5 = auStack_338;
  if (7 < local_260) {
    puVar5 = auStack_338;
    if ((0xfff < local_260 * 2 + 2) &&
       (puVar5 = auStack_338,
       0x1f < (ulonglong)((longlong)local_278[0] + (-8 - (longlong)local_278[0][-1])))) {
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(5);
      puVar5 = auStack_330;
    }
    *(undefined8 *)(puVar5 + -8) = 0x140014fae;
    FUN_1400ac9e4();
  }
  *(undefined8 *)(puVar5 + -8) = 0x140014fc0;
  return iVar3 != 0;
}

//==== 140014fd0 FUN_140014fd0 size=168
// callers: 14000d010

ulonglong FUN_140014fd0(undefined8 *param_1,undefined1 (*param_2) [32],ulonglong param_3)

{
  undefined1 (*pauVar1) [32];
  ulonglong uVar2;
  ulonglong uVar3;
  undefined1 (*pauVar4) [32];
  
  uVar3 = FUN_1400c0f50(param_2);
  uVar2 = param_1[2];
  if (7 < (ulonglong)param_1[3]) {
    param_1 = (undefined8 *)*param_1;
  }
  if ((uVar3 <= uVar2) && (param_3 <= uVar2 - uVar3)) {
    if (uVar3 == 0) {
      return param_3;
    }
    pauVar1 = (undefined1 (*) [32])((longlong)param_1 + uVar2 * 2);
    pauVar4 = thunk_FUN_1400ab8a0((undefined1 (*) [32])((longlong)param_1 + param_3 * 2),pauVar1,
                                  param_2,uVar3);
    if (pauVar4 != pauVar1) {
      return (longlong)pauVar4 - (longlong)param_1 >> 1;
    }
  }
  return 0xffffffffffffffff;
}

//==== 140015080 FUN_140015080 size=321
// callers: 14000be50

ulonglong FUN_140015080(undefined1 (*param_1) [16],undefined1 (*param_2) [32],ulonglong param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined1 *puVar3;
  undefined1 (*pauVar4) [32];
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  char local_128 [256];
  
  uVar1 = FUN_1400c0f50(param_2);
  if (*(ulonglong *)(param_1[1] + 8) < 8) {
    pauVar6 = param_1;
  }
  else {
    pauVar6 = *(undefined1 (**) [16])*param_1;
  }
  if ((uVar1 != 0) && (*(longlong *)param_1[1] != 0)) {
    uVar2 = *(longlong *)param_1[1] - 1;
    if (uVar2 < param_3) {
      param_3 = uVar2;
    }
    if (0xf < param_3 + 1 + uVar1) {
      uVar1 = thunk_FUN_1400aa1b0(pauVar6,param_3 + 1,(undefined1 (*) [16])param_2,uVar1);
      return uVar1;
    }
    FUN_1400da110((undefined1 (*) [32])local_128,0,0x100);
    for (pauVar4 = param_2; pauVar4 != (undefined1 (*) [32])(*param_2 + uVar1 * 2);
        pauVar4 = (undefined1 (*) [32])(*pauVar4 + 2)) {
      if (0xff < *(ushort *)*pauVar4) {
        pauVar5 = (undefined1 (*) [16])(*pauVar6 + param_3 * 2);
        while( true ) {
          puVar3 = FUN_140030950(param_2,*(short *)*pauVar5,uVar1);
          if (puVar3 != (undefined1 *)0x0) {
            return (longlong)pauVar5 - (longlong)pauVar6 >> 1;
          }
          if (pauVar5 == pauVar6) break;
          pauVar5 = (undefined1 (*) [16])(pauVar5[-1] + 0xe);
        }
        return 0xffffffffffffffff;
      }
      local_128[(byte)*(ushort *)*pauVar4] = '\x01';
    }
    pauVar5 = (undefined1 (*) [16])(*pauVar6 + param_3 * 2);
    while( true ) {
      if ((*(ushort *)*pauVar5 < 0x100) && (local_128[*(ushort *)*pauVar5] != '\0')) {
        return (longlong)pauVar5 - (longlong)pauVar6 >> 1;
      }
      if (pauVar5 == pauVar6) break;
      pauVar5 = (undefined1 (*) [16])(pauVar5[-1] + 0xe);
    }
  }
  return 0xffffffffffffffff;
}

//==== 1400151d0 FUN_1400151d0 size=85
// callers: 14001fe50

longlong FUN_1400151d0(longlong param_1,undefined4 param_2)

{
  switch(param_2) {
  case 0:
    return param_1;
  case 1:
    return param_1 + 4;
  case 2:
    return param_1 + 8;
  case 3:
    return param_1 + 0xc;
  case 4:
    return param_1 + 0x10;
  case 5:
    return param_1 + 0x14;
  case 6:
    return param_1 + 0x18;
  case 7:
    return param_1 + 0x1c;
  case 8:
    return param_1 + 0x20;
  case 9:
    return param_1 + 0x24;
  case 10:
    return param_1 + 0x28;
  default:
    return 0;
  }
}

//==== 140015260 FUN_140015260 size=173
// callers: 14002d650 14000ff90 14000ff90 14000ff90 14000ff90 14000ff90 14000ff90 14000ff90 14000ff90 140015660 140019460 140020910 1400237f0 1400237f0 1400237f0 1400237f0 1400237f0 1400237f0 1400237f0 1400237f0 1400237f0 1400237f0 1400237f0 1400237f0 140022d00

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 *
FUN_140015260(undefined8 *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong *puVar1;
  size_t sVar2;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined1 auStackY_478 [32];
  char local_438 [1024];
  ulonglong local_38;
  
  local_38 = DAT_140117c80 ^ (ulonglong)auStackY_478;
  local_res18 = param_3;
  local_res20 = param_4;
  puVar1 = (ulonglong *)FUN_14002d5e0();
  FUN_1400bb268(*puVar1 | 2,local_438,0x400,param_2,(undefined4 *)0x0,&local_res18);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  sVar2 = strlen(local_438);
  FUN_140001920(param_1,(undefined8 *)local_438,sVar2);
  return param_1;
}

//==== 140015310 FUN_140015310 size=162
// callers: 1400246c0 140012fb0 140012fb0 140012fb0 140012fb0 140012fb0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_140015310(undefined8 *param_1,uint param_2)

{
  size_t sVar1;
  undefined1 auStack_78 [32];
  uint local_58;
  uint local_50;
  uint local_48;
  undefined8 *local_30;
  char local_28 [24];
  ulonglong local_10;
  
  local_10 = DAT_140117c80 ^ (ulonglong)auStack_78;
  local_48 = param_2 & 0xff;
  local_50 = param_2 >> 8 & 0xff;
  local_58 = param_2 >> 0x10 & 0xff;
  local_30 = param_1;
  FUN_14002ee20(local_28,0x14,0x1400e00f0,(ulonglong)(param_2 >> 0x18));
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  sVar1 = strlen(local_28);
  FUN_140001920(param_1,(undefined8 *)local_28,sVar1);
  return param_1;
}

//==== 140016400 FUN_140016400 size=60
// callers: 14001cf20

void FUN_140016400(uint *param_1)

{
  int iVar1;
  
  iVar1 = FUN_1400abfb0(param_1);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400ac5dc(5);
  }
  if (param_1[0x13] == 0x7fffffff) {
    param_1[0x13] = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1400ac5dc(6);
  }
  return;
}

//==== 140016630 FUN_140016630 size=264
// callers: 14000be50 1400153c0 140015660 140017940 140017940 140017940 140017940 140027700 140027700 14000c420 14000c420 14000c7e0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_140016630(undefined8 *param_1,LPCWSTR param_2)

{
  int cbMultiByte;
  LPSTR **lpMultiByteStr;
  LPCWSTR pWVar1;
  undefined1 auStackY_98 [32];
  LPSTR **local_48 [3];
  ulonglong uStack_30;
  ulonglong local_28;
  
  local_28 = DAT_140117c80 ^ (ulonglong)auStackY_98;
  if (*(longlong *)(param_2 + 8) == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0xf;
    *(undefined1 *)param_1 = 0;
  }
  else {
    pWVar1 = param_2;
    if (7 < *(ulonglong *)(param_2 + 0xc)) {
      pWVar1 = *(LPCWSTR *)param_2;
    }
    cbMultiByte = WideCharToMultiByte(0xfde9,0,pWVar1,(int)*(longlong *)(param_2 + 8),(LPSTR)0x0,0,
                                      (LPCSTR)0x0,(LPBOOL)0x0);
    FUN_140005f00((undefined1 (*) [32])local_48,(longlong)cbMultiByte,0);
    pWVar1 = param_2 + 8;
    lpMultiByteStr = (LPSTR **)local_48;
    if (0xf < uStack_30) {
      lpMultiByteStr = local_48[0];
    }
    if (7 < *(ulonglong *)(param_2 + 0xc)) {
      param_2 = *(LPCWSTR *)param_2;
    }
    WideCharToMultiByte(0xfde9,0,param_2,*(int *)pWVar1,(LPSTR)lpMultiByteStr,cbMultiByte,
                        (LPCSTR)0x0,(LPBOOL)0x0);
    *param_1 = local_48[0];
    param_1[1] = local_48[1];
    param_1[2] = local_48[2];
    param_1[3] = uStack_30;
  }
  return param_1;
}

//==== 140016740 FUN_140016740 size=216
// callers: 14002d650 14002d650 14002d650 14002d650 14002d650 14002d650 14002d650 14002d650 140012b50 140019460 14001b650 14001b650 1400272e0 140029510 14000b970 140016d00 140016d00 140016d00 140034960 140034960 14001cf20 14001cf20 14001cf20 14001cf20 14001cf20

longlong * FUN_140016740(longlong *param_1)

{
  longlong lVar1;
  LONGLONG LVar2;
  longlong lVar3;
  
  lVar1 = FUN_1400abe8c();
  LVar2 = FUN_1400abe70();
  if (lVar1 == 10000000) {
    *param_1 = LVar2 * 100;
    return param_1;
  }
  if (lVar1 == 24000000) {
    lVar1 = LVar2 + SUB168(SEXT816(-0x4d0b03f86b6f730d) * SEXT816(LVar2),8);
    lVar3 = (lVar1 >> 0x18) - (lVar1 >> 0x3f);
    lVar1 = (LVar2 + lVar3 * -24000000) * 1000000000;
    lVar1 = SUB168(SEXT816(-0x4d0b03f86b6f730d) * SEXT816(lVar1),8) + lVar1;
    *param_1 = ((lVar1 >> 0x18) - (lVar1 >> 0x3f)) + lVar3 * 1000000000;
    return param_1;
  }
  *param_1 = ((LVar2 % lVar1) * 1000000000) / lVar1 + (LVar2 / lVar1) * 1000000000;
  return param_1;
}

//==== 1400175c0 FUN_1400175c0 size=890
// callers: 140021580 140019460

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong * FUN_1400175c0(longlong *param_1,undefined8 *param_2)

{
  undefined1 (*pauVar1) [32];
  longlong lVar2;
  code *pcVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined1 (*pauVar6) [32];
  ulonglong uVar7;
  undefined8 *puVar8;
  undefined1 (*pauVar9) [32];
  longlong *plVar10;
  ulonglong *puVar11;
  ulonglong uVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  uint uVar17;
  uint uVar18;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [8];
  undefined1 auStack_e0 [24];
  uint local_c8;
  longlong *local_c0;
  undefined8 local_b8 [2];
  undefined1 (*local_a8) [32];
  undefined8 uStack_a0;
  ulonglong local_98;
  ulonglong local_90;
  ulonglong local_88 [10];
  
  local_88[8] = DAT_140117c80 ^ (ulonglong)auStack_e8;
  uVar12 = 0;
  local_c8 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  local_c0 = param_1;
  lVar4 = FUN_1400ac9a8(0x60);
  puVar16 = auStack_e8;
  puVar13 = auStack_e8;
  puVar14 = auStack_e8;
  puVar15 = auStack_e8;
  *(longlong *)lVar4 = lVar4;
  *(longlong *)(lVar4 + 8) = lVar4;
  *(longlong *)(lVar4 + 0x10) = lVar4;
  *(undefined2 *)(lVar4 + 0x18) = 0x101;
  *param_1 = lVar4;
  uVar17 = 1;
  local_c8 = 1;
  uVar5 = param_2[2];
  if (uVar5 != 0) {
    do {
      puVar8 = param_2;
      if (0xf < (ulonglong)param_2[3]) {
        puVar8 = (undefined8 *)*param_2;
      }
      if (((uVar5 <= uVar12) ||
          (pauVar6 = thunk_FUN_1400aaaf0((undefined1 (*) [32])((longlong)puVar8 + uVar12),
                                         (undefined1 (*) [32])(uVar5 + (longlong)puVar8),0x3b),
          pauVar6 == (undefined1 (*) [32])(uVar5 + (longlong)puVar8))) ||
         (lVar4 = (longlong)pauVar6 - (longlong)puVar8, lVar4 == -1)) {
        lVar4 = param_2[2];
      }
      local_a8 = (undefined1 (*) [32])0x0;
      uStack_a0 = 0;
      local_98 = 0;
      local_90 = 0;
      if ((ulonglong)param_2[2] < uVar12) {
                    /* WARNING: Subroutine does not return */
        FUN_14000b440();
      }
      uVar7 = param_2[2] - uVar12;
      uVar5 = lVar4 - uVar12;
      if (uVar7 < lVar4 - uVar12) {
        uVar5 = uVar7;
      }
      puVar8 = param_2;
      if (0xf < (ulonglong)param_2[3]) {
        puVar8 = (undefined8 *)*param_2;
      }
      FUN_140001920(&local_a8,(undefined8 *)((longlong)puVar8 + uVar12),uVar5);
      uVar18 = uVar17 | 2;
      pauVar6 = (undefined1 (*) [32])&local_a8;
      if (0xf < local_90) {
        pauVar6 = local_a8;
      }
      local_c8 = uVar18;
      if (local_98 == 0) {
        uVar12 = 0xffffffffffffffff;
      }
      else {
        pauVar1 = (undefined1 (*) [32])(*pauVar6 + local_98);
        pauVar9 = thunk_FUN_1400aaaf0(pauVar6,pauVar1,0x3d);
        uVar12 = 0xffffffffffffffff;
        if (pauVar9 != pauVar1) {
          uVar12 = (longlong)pauVar9 - (longlong)pauVar6;
        }
      }
      if (uVar12 == 0xffffffffffffffff) goto LAB_1400178a5;
      uVar5 = uVar12 + 1;
      local_88[4] = 0;
      local_88[5] = 0;
      local_88[6] = 0;
      local_88[7] = 0;
      if (local_98 < uVar5) goto LAB_140017930;
      uVar7 = 0xffffffffffffffff;
      if (local_98 - uVar5 != 0xffffffffffffffff) {
        uVar7 = local_98 - uVar5;
      }
      pauVar6 = (undefined1 (*) [32])&local_a8;
      if (0xf < local_90) {
        pauVar6 = local_a8;
      }
      FUN_140001920(local_88 + 4,(undefined8 *)((longlong)*pauVar6 + uVar5),uVar7);
      local_c8 = uVar17 | 6;
      local_88[0] = 0;
      local_88[1] = 0;
      local_88[2] = 0;
      local_88[3] = 0;
      if (local_98 < uVar12) {
        uVar12 = local_98;
      }
      pauVar6 = (undefined1 (*) [32])&local_a8;
      if (0xf < local_90) {
        pauVar6 = local_a8;
      }
      FUN_140001920(local_88,(undefined8 *)pauVar6,uVar12);
      uVar18 = uVar17 | 0xe;
      local_c8 = uVar18;
      plVar10 = FUN_140005800(param_1,local_b8,(longlong *)local_88);
      lVar2 = *plVar10;
      puVar11 = (ulonglong *)(lVar2 + 0x40);
      if (puVar11 != local_88 + 4) {
        if (*(ulonglong *)(lVar2 + 0x58) < 0x10) {
LAB_140017800:
          *puVar11 = local_88[4];
          *(ulonglong *)(lVar2 + 0x48) = local_88[5];
          *(ulonglong *)(lVar2 + 0x50) = local_88[6];
          *(ulonglong *)(lVar2 + 0x58) = local_88[7];
          local_88[4] = local_88[4] & 0xffffffffffffff00;
          uVar12 = 0xf;
          goto LAB_14001781e;
        }
        if ((*(ulonglong *)(lVar2 + 0x58) + 1 < 0x1000) ||
           ((*puVar11 - *(longlong *)(*puVar11 - 8)) - 8 < 0x20)) {
          FUN_1400ac9e4();
          goto LAB_140017800;
        }
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        puVar13 = auStack_e0;
LAB_14001791b:
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        puVar14 = puVar13 + 8;
LAB_140017922:
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        puVar15 = puVar14 + 8;
LAB_140017929:
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        puVar16 = puVar15 + 8;
LAB_140017930:
                    /* WARNING: Subroutine does not return */
        *(undefined8 *)(puVar16 + -8) = 0x140017935;
        FUN_14000b440();
      }
      uVar12 = local_88[7];
LAB_14001781e:
      if (0xf < local_88[3]) {
        if ((0xfff < local_88[3] + 1) && (0x1f < (local_88[0] - *(longlong *)(local_88[0] - 8)) - 8)
           ) goto LAB_14001791b;
        FUN_1400ac9e4();
      }
      local_88[2] = 0;
      local_88[3] = 0xf;
      local_88[0] = local_88[0] & 0xffffffffffffff00;
      if (0xf < uVar12) {
        if ((0xfff < uVar12 + 1) && (0x1f < (local_88[4] - *(longlong *)(local_88[4] - 8)) - 8))
        goto LAB_140017922;
        FUN_1400ac9e4();
      }
LAB_1400178a5:
      uVar17 = uVar18;
      if (0xf < local_90) {
        if ((0xfff < local_90 + 1) &&
           (0x1f < (ulonglong)
                   ((longlong)local_a8 +
                   (-8 - (longlong)*(undefined1 (**) [32])((longlong)local_a8[-1] + 0x18)))))
        goto LAB_140017929;
        FUN_1400ac9e4();
      }
      uVar12 = lVar4 + 1;
      uVar5 = param_2[2];
    } while (uVar12 < uVar5);
  }
  return param_1;
}

//==== 14001b1f0 FUN_14001b1f0 size=226
// callers: 14001cf20 14001cf20 14001cf20 14001cf20 14001cf20

void FUN_14001b1f0(uint *param_1,undefined4 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  undefined8 uVar5;
  
  iVar4 = FUN_1400abfb0(param_1);
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400ac5dc(5);
  }
  if (param_1[0x13] == 0x7fffffff) {
    param_1[0x13] = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1400ac5dc(6);
  }
  if (*(ulonglong *)(param_1 + 0x18) <= *(longlong *)(param_1 + 0x1c) + 1U) {
    FUN_14000a7c0((longlong)(param_1 + 0x14),1);
  }
  *(ulonglong *)(param_1 + 0x1a) =
       *(ulonglong *)(param_1 + 0x1a) & *(longlong *)(param_1 + 0x18) - 1U;
  lVar2 = *(longlong *)(param_1 + 0x1a);
  lVar3 = *(longlong *)(param_1 + 0x1c);
  lVar1 = (lVar2 + lVar3 & *(longlong *)(param_1 + 0x18) - 1U) * 8;
  if (*(longlong *)(lVar1 + *(longlong *)(param_1 + 0x16)) == 0) {
    uVar5 = FUN_1400ac9a8(0xf8);
    *(undefined8 *)(lVar1 + *(longlong *)(param_1 + 0x16)) = uVar5;
  }
  FUN_140006f80(*(undefined4 **)
                 (*(longlong *)(param_1 + 0x16) +
                 (*(longlong *)(param_1 + 0x18) - 1U & lVar2 + lVar3) * 8),param_2);
  *(longlong *)(param_1 + 0x1c) = *(longlong *)(param_1 + 0x1c) + 1;
  FUN_1400abfb8((longlong)param_1);
  return;
}

//==== 14001b2e0 FUN_14001b2e0 size=453
// callers: 14000ff90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14001b2e0(undefined8 param_1,undefined8 param_2,char param_3,float *param_4,float *param_5,
                  float *param_6)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fStackX_24;
  float fStack_74;
  float local_70 [26];
  
  fVar9 = DAT_1400e3b08;
  if (param_3 == '\0') {
    fVar4 = DAT_1400e3b08;
  }
  else {
    fVar4 = DAT_1400e3b14;
  }
  fVar2 = (float)param_2;
  fVar3 = karar_metni(fVar2,param_3);
  if (param_3 == '\0') {
    fVar9 = DAT_1400e3ac4;
    fVar6 = DAT_1400e3ae0;
  }
  else {
    fVar6 = DAT_1400e3ae8;
  }
  pfVar1 = FUN_14006aa40(DAT_14011eb60,local_70,fVar3,DAT_1400e3b7c,0.0,&DAT_1400e0dc4,(byte *)0x0,
                         (undefined8 *)0x0);
  fVar9 = fVar9 + pfVar1[1] + fVar6 + _DAT_1400e3b0c;
  if (fVar9 <= fVar4) {
    fVar9 = fVar4;
  }
  uVar5 = FUN_1400bf2b0();
  fVar3 = DAT_1400e39f0;
  fStackX_24 = (float)((ulonglong)param_2 >> 0x20);
  fVar6 = (float)((uint)uVar5 ^ DAT_1400e3ca0);
  if (fVar6 <= 0.0) {
    fVar6 = 0.0;
  }
  fStack_74 = (float)((ulonglong)param_1 >> 0x20);
  fVar10 = fVar2 * DAT_1400e39f0;
  fVar6 = fVar6 + DAT_1400e3a1c;
  fVar8 = (fStackX_24 - fVar9) - fVar4;
  fVar7 = fVar8 / fVar6;
  fVar4 = (fVar2 - (fVar4 + fVar4)) * DAT_1400e39f0;
  if (fVar4 <= fVar7) {
    fVar7 = fVar4;
  }
  *param_5 = fVar7;
  *param_4 = fVar10 + (float)param_1;
  fVar3 = (fVar8 - fVar7 * fVar6) * fVar3;
  if (fVar3 <= 0.0) {
    fVar3 = 0.0;
  }
  param_4[1] = fVar9 + fStack_74 + fVar3 + fVar7;
  if (param_6 != (float *)0x0) {
    *param_6 = fVar3;
  }
  return;
}

//==== 14001b810 FUN_14001b810 size=463
// callers: 14002d650

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_14001b810(LPCSTR param_1)

{
  ulonglong uVar1;
  undefined1 auStackY_e8 [32];
  longlong *local_b8;
  longlong *local_b0;
  undefined1 local_a8 [16];
  undefined8 local_98;
  longlong local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 local_68;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined8 local_44;
  undefined4 local_3c;
  undefined4 local_38;
  undefined8 local_34;
  undefined8 local_28;
  undefined8 uStack_20;
  ulonglong local_18;
  
  local_18 = DAT_140117c80 ^ (ulonglong)auStackY_e8;
  local_44 = 1;
  local_34 = 0;
  local_54 = 1000;
  local_58 = 1000;
  local_4c = 1;
  local_50 = 1;
  local_48 = 0x1c;
  local_3c = 0;
  local_38 = 0x20;
  local_b0 = (longlong *)0x0;
  local_b8 = (longlong *)0x0;
  uVar1 = (**(code **)(*DAT_14011eb70 + 0x28))(DAT_14011eb70,&local_58,0,&local_b0);
  if ((int)uVar1 < 0) {
    uVar1 = uVar1 & 0xffffffffffffff00;
  }
  else {
    (**(code **)(*DAT_14011eb70 + 0x48))(DAT_14011eb70,local_b0,0);
    local_28 = _DAT_1400e3be0;
    uStack_20 = _UNK_1400e3be8;
    (**(code **)(*DAT_14011eb78 + 0x108))(DAT_14011eb78,1,&local_b8);
    (**(code **)(*DAT_14011eb78 + 400))(DAT_14011eb78,local_b8);
    local_98 = 0;
    local_90 = 0;
    local_88 = 0;
    uStack_80 = 0;
    local_78 = 0;
    FUN_14006aab0(local_a8);
    local_a8[0] = 1;
    FUN_140068360((longlong)local_a8,DAT_14011eb98);
    local_88 = _DAT_1400e3c70;
    uStack_80 = _UNK_1400e3c78;
    local_78 = 0x3f8000003f800000;
    local_68 = 0;
    FUN_1400a8f50((longlong)local_a8);
    uVar1 = FUN_14001f4d0(local_b0,param_1,0,0,1000,1000);
    (**(code **)(*DAT_14011eb78 + 0x108))(DAT_14011eb78,1,&DAT_14011eb88,0);
    (**(code **)(*local_b8 + 0x10))();
    (**(code **)(*local_b0 + 0x10))();
    if (local_90 != 0) {
      FUN_1400515a0(local_90);
    }
    uVar1 = uVar1 & 0xff;
  }
  return uVar1;
}

//==== 14001b9e0 FUN_14001b9e0 size=174
// callers: 14001b650 14002b380 140011ee0 140011ee0

void FUN_14001b9e0(longlong *param_1,ulonglong param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined1 (*pauVar3) [32];
  
  pauVar3 = (undefined1 (*) [32])param_1[1];
  lVar2 = *param_1;
  uVar1 = (longlong)pauVar3 - lVar2 >> 3;
  if (param_2 < uVar1) {
    param_1[1] = lVar2 + param_2 * 8;
    return;
  }
  if (uVar1 < param_2) {
    if ((ulonglong)(param_1[2] - lVar2 >> 3) < param_2) {
      FUN_140004dd0(param_1,param_2);
      return;
    }
    lVar2 = param_2 - uVar1;
    if (lVar2 != 0) {
      FUN_1400da110(pauVar3,0,lVar2 * 8);
      do {
        pauVar3 = (undefined1 (*) [32])(*pauVar3 + 8);
        lVar2 = lVar2 + -1;
      } while (lVar2 != 0);
    }
    param_1[1] = (longlong)pauVar3;
  }
  return;
}

//==== 14001ba90 FUN_14001ba90 size=206
// callers: 140012fb0 140012fb0

undefined1 (*) [32] FUN_14001ba90(longlong *param_1,ulonglong param_2)

{
  ulonglong uVar1;
  undefined1 (*pauVar2) [32];
  undefined1 (*pauVar3) [32];
  longlong lVar4;
  
  pauVar3 = (undefined1 (*) [32])param_1[1];
  lVar4 = *param_1;
  pauVar2 = (undefined1 (*) [32])(((longlong)pauVar3 - lVar4) * 0x2aaaaaaaaaaaaaab);
  uVar1 = ((longlong)pauVar3 - lVar4) / 6;
  if (param_2 < uVar1) {
    param_1[1] = lVar4 + param_2 * 6;
    return (undefined1 (*) [32])(param_2 * 3);
  }
  if (uVar1 < param_2) {
    pauVar2 = (undefined1 (*) [32])-(param_1[2] - lVar4 >> 0x3f);
    if ((ulonglong)((param_1[2] - lVar4) / 6) < param_2) {
      pauVar3 = (undefined1 (*) [32])FUN_140004f60(param_1,param_2);
      return pauVar3;
    }
    lVar4 = param_2 - uVar1;
    if (lVar4 != 0) {
      pauVar2 = FUN_1400da110(pauVar3,0,lVar4 * 6);
      do {
        pauVar3 = (undefined1 (*) [32])(*pauVar3 + 6);
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
    }
    param_1[1] = (longlong)pauVar3;
  }
  return pauVar2;
}

//==== 14001ef50 FUN_14001ef50 size=387
// callers: 14000c420 140011ee0

undefined8 FUN_14001ef50(wchar_t *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  errno_t eVar7;
  undefined4 extraout_var;
  ulonglong uVar8;
  float *pfVar9;
  undefined *puVar10;
  double in_XMM1_Qa;
  FILE *local_res8;
  
  local_res8 = (FILE *)0x0;
  if (7 < *(ulonglong *)(param_1 + 0xc)) {
    param_1 = *(wchar_t **)param_1;
  }
  puVar10 = &DAT_1400e0280;
  eVar7 = _wfopen_s(&local_res8,param_1,L"wb");
  if ((eVar7 != 0) || (local_res8 == (FILE *)0x0)) {
    return CONCAT44(extraout_var,eVar7) & 0xffffffffffffff00;
  }
  FUN_14002d600((longlong)local_res8,0x1400e0288,puVar10,param_4);
  dVar6 = DAT_1400e3a98;
  dVar5 = DAT_1400e3a68;
  pfVar3 = (float *)param_2[1];
  for (pfVar9 = (float *)*param_2; pfVar9 != pfVar3; pfVar9 = pfVar9 + 3) {
    fVar1 = *pfVar9;
    fVar2 = pfVar9[1];
    dVar4 = ((double)fVar1 * dVar5) / dVar6;
    FUN_1400bea90(dVar4,in_XMM1_Qa);
    FUN_1400bfaf0(dVar4,in_XMM1_Qa);
    FUN_14002d600((longlong)local_res8,0x1400e02b0,(double)fVar1,(double)fVar2);
  }
  uVar8 = FUN_1400b81f8(local_res8);
  return CONCAT71((int7)(uVar8 >> 8),1);
}

//==== 14001f4d0 FUN_14001f4d0 size=785
// callers: 14002d650 14001b810

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_14001f4d0(longlong *param_1,LPCSTR param_2,int param_3,int param_4,int param_5,
                       int param_6)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined4 *puVar6;
  FILE *pFVar7;
  undefined1 (*pauVar8) [32];
  undefined1 *puVar9;
  uint uVar10;
  LPCSTR pCVar11;
  undefined1 *puVar12;
  undefined1 auStackY_f8 [8];
  undefined1 auStackY_f0 [24];
  int local_c8 [2];
  longlong *local_c0;
  undefined1 (*local_b8) [32];
  undefined1 *puStack_b0;
  undefined1 *local_a8;
  LPCSTR local_a0;
  longlong local_98;
  uint local_90;
  int local_88;
  int local_84;
  undefined8 local_6c;
  undefined8 local_64;
  ulonglong local_58;
  
  local_58 = DAT_140117c80 ^ (ulonglong)auStackY_f8;
  local_a0 = param_2;
  (**(code **)(*param_1 + 0x50))(param_1,&local_88);
  local_6c = 3;
  local_64 = 0x20000;
  local_c0 = (longlong *)0x0;
  uVar4 = (**(code **)(*DAT_14011eb70 + 0x28))(DAT_14011eb70,&local_88,0,&local_c0);
  puVar9 = auStackY_f8;
  if ((int)uVar4 < 0) {
    uVar4 = uVar4 & 0xffffffffffffff00;
    goto LAB_14001f7b7;
  }
  (**(code **)(*DAT_14011eb78 + 0x178))(DAT_14011eb78,local_c0,param_1);
  uVar4 = 0;
  iVar2 = (**(code **)(*DAT_14011eb78 + 0x70))(DAT_14011eb78,local_c0,0,1);
  puVar9 = auStackY_f8;
  if (-1 < iVar2) {
    iVar2 = 0;
    if (0 < param_3) {
      iVar2 = param_3;
    }
    local_c8[0] = 0;
    if (0 < param_4) {
      local_c8[0] = param_4;
    }
    if (local_88 - iVar2 < param_5) {
      param_5 = local_88 - iVar2;
    }
    if (local_84 - local_c8[0] < param_6) {
      param_6 = local_84 - local_c8[0];
    }
    uVar4 = (longlong)param_6 * (longlong)param_5 * 4;
    local_b8 = (undefined1 (*) [32])0x0;
    puStack_b0 = (undefined1 *)0x0;
    local_a8 = (undefined1 *)0x0;
    if (uVar4 == 0) {
      pauVar8 = (undefined1 (*) [32])0x0;
LAB_14001f666:
      puVar9 = auStackY_f8;
      uVar4 = 0;
      puVar12 = puStack_b0;
      if (0 < param_6) {
        do {
          FUN_1400d9a60((undefined8 *)(*pauVar8 + uVar4 * (longlong)param_5 * 4),
                        (undefined8 *)
                        ((longlong)(local_c8[0] + (int)uVar4) * (ulonglong)local_90 +
                         (longlong)iVar2 * 4 + local_98),(longlong)param_5 * 4);
          iVar3 = 0;
          if (0 < param_5) {
            do {
              *(undefined1 *)
               ((longlong)(*pauVar8 + uVar4 * (longlong)param_5 * 4) + (longlong)(iVar3 * 4) + 3) =
                   0xff;
              iVar3 = iVar3 + 1;
            } while (iVar3 < param_5);
          }
          uVar10 = (int)uVar4 + 1;
          uVar4 = (ulonglong)uVar10;
        } while ((int)uVar10 < param_6);
        puVar12 = local_a8;
      }
      (**(code **)(*DAT_14011eb78 + 0x78))(DAT_14011eb78,local_c0,0);
      pCVar11 = local_a0;
      if (0xf < *(ulonglong *)(local_a0 + 0x18)) {
        pCVar11 = *(LPCSTR *)local_a0;
      }
      puVar6 = FUN_14002eee0((longlong)pauVar8,(longlong)(param_5 * 4),param_5,param_6,4,local_c8);
      uVar4 = 0;
      if (puVar6 != (undefined4 *)0x0) {
        pFVar7 = (FILE *)FUN_140021010(pCVar11,"wb");
        if (pFVar7 == (FILE *)0x0) {
          thunk_FUN_1400c6980(puVar6);
          uVar4 = 0;
        }
        else {
          FUN_1400b877c(puVar6,1,(longlong)local_c8[0],(longlong)pFVar7);
          FUN_1400b81f8(pFVar7);
          thunk_FUN_1400c6980(puVar6);
          uVar4 = 1;
        }
      }
      if (pauVar8 == (undefined1 (*) [32])0x0) goto LAB_14001f7a9;
      puVar9 = auStackY_f8;
      if ((0xfff < (ulonglong)((longlong)puVar12 - (longlong)pauVar8)) &&
         (puVar9 = auStackY_f8,
         0x1f < (ulonglong)((longlong)pauVar8 + (-8 - *(longlong *)(pauVar8[-1] + 0x18)))))
      goto LAB_14001f797;
    }
    else {
      if (0x7fffffffffffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
        FUN_14000b420();
      }
      if (uVar4 < 0x1000) {
        pauVar8 = (undefined1 (*) [32])FUN_1400ac9a8(uVar4);
LAB_14001f63d:
        local_b8 = pauVar8;
        local_a8 = *pauVar8 + uVar4;
        FUN_1400da110(pauVar8,0,uVar4);
        puStack_b0 = *pauVar8 + uVar4;
        goto LAB_14001f666;
      }
      if (uVar4 + 0x27 <= uVar4) {
                    /* WARNING: Subroutine does not return */
        FUN_14000aee0();
      }
      lVar5 = FUN_1400ac9a8(uVar4 + 0x27);
      if (lVar5 != 0) {
        pauVar8 = (undefined1 (*) [32])(lVar5 + 0x27U & 0xffffffffffffffe0);
        *(longlong *)(pauVar8[-1] + 0x18) = lVar5;
        goto LAB_14001f63d;
      }
LAB_14001f797:
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(5);
      puVar9 = auStackY_f0;
    }
    *(undefined8 *)(puVar9 + -8) = 0x14001f7a9;
    FUN_1400ac9e4();
  }
LAB_14001f7a9:
  pcVar1 = *(code **)(*local_c0 + 0x10);
  *(undefined8 *)(puVar9 + -8) = 0x14001f7b3;
  (*pcVar1)();
  uVar4 = uVar4 & 0xff;
LAB_14001f7b7:
  *(undefined8 *)(puVar9 + -8) = 0x14001f7c3;
  return uVar4;
}

//==== 14001fbb0 FUN_14001fbb0 size=658
// callers: 14002bf60

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_14001fbb0(undefined8 *param_1,ulonglong *param_2,longlong *param_3)

{
  int iVar1;
  SOCKET s;
  ulonglong uVar2;
  undefined4 extraout_var;
  longlong *plVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined1 auStackY_2c8 [32];
  u_long local_298;
  int local_294;
  longlong local_290;
  int local_288 [2];
  timeval local_280;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 uStack_250;
  fd_set local_248;
  undefined1 local_38 [8];
  ulonglong local_30;
  
  local_30 = DAT_140117c80 ^ (ulonglong)auStackY_2c8;
  FUN_14002d0d0();
  local_290 = 0;
  local_278 = 0x200000000;
  uStack_270 = 1;
  local_268 = 0;
  uStack_260 = 0;
  local_258 = 0;
  uStack_250 = 0;
  FUN_14002ee20(local_38,8,0x1400e0110,0x15e0);
  if (0xf < (ulonglong)param_1[3]) {
    param_1 = (undefined8 *)*param_1;
  }
  iVar1 = getaddrinfo(param_1,local_38,&local_278,&local_290);
  if ((iVar1 == 0) && (local_290 != 0)) {
    s = socket(*(int *)(local_290 + 4),*(int *)(local_290 + 8),*(int *)(local_290 + 0xc));
    local_298 = 1;
    ioctlsocket(s,-0x7ffb9982,&local_298);
    connect(s,*(sockaddr **)(local_290 + 0x20),*(int *)(local_290 + 0x10));
    freeaddrinfo(local_290);
    local_248.fd_count = 1;
    local_280.tv_sec = 1;
    local_280.tv_usec = 500000;
    local_294 = 0;
    local_288[0] = 4;
    local_248.fd_array[0] = s;
    iVar1 = select(0,(fd_set *)0x0,&local_248,(fd_set *)0x0,&local_280);
    getsockopt(s,0xffff,0x1007,(char *)&local_294,local_288);
    if ((iVar1 < 1) || (local_294 != 0)) {
      FUN_140001620(param_3,(undefined8 *)&DAT_1400e0258,10);
      iVar1 = closesocket(s);
      uVar2 = CONCAT44(extraout_var,iVar1) & 0xffffffffffffff00;
    }
    else {
      local_298 = 0;
      ioctlsocket(s,-0x7ffb9982,&local_298);
      uVar2 = param_2[1];
      uVar5 = 0;
      uVar4 = *param_2;
      if (uVar2 != uVar4) {
        do {
          iVar1 = send(s,(char *)(uVar4 + uVar5),((int)uVar2 - (int)uVar4) - (int)uVar5,0);
          if (iVar1 < 1) break;
          uVar4 = *param_2;
          uVar5 = uVar5 + (longlong)iVar1;
          uVar2 = param_2[1] & 0xffffffff;
        } while (uVar5 < param_2[1] - uVar4);
      }
      Sleep(300);
      closesocket(s);
      if (uVar5 != param_2[1] - *param_2) {
        FUN_140001620(param_3,(undefined8 *)&DAT_1400e0268,0xe);
      }
      uVar2 = CONCAT71((int7)(param_2[1] - *param_2 >> 8),uVar5 == param_2[1] - *param_2);
    }
  }
  else {
    plVar3 = FUN_140001620(param_3,(undefined8 *)&DAT_1400e0240,0x13);
    uVar2 = (ulonglong)plVar3 & 0xffffffffffffff00;
  }
  return uVar2;
}

//==== 14001fe50 FUN_14001fe50 size=147
// callers: 140027700 140027700

void FUN_14001fe50(longlong param_1,int param_2,float param_3)

{
  float *pfVar1;
  longlong lVar2;
  float fVar3;
  
  if (param_3 <= (float)(&DAT_1400dfb08)[(longlong)param_2 * 0xe]) {
    param_3 = (float)(&DAT_1400dfb08)[(longlong)param_2 * 0xe];
  }
  fVar3 = (float)(&DAT_1400dfb0c)[(longlong)param_2 * 0xe];
  if (param_3 <= (float)(&DAT_1400dfb0c)[(longlong)param_2 * 0xe]) {
    fVar3 = param_3;
  }
  pfVar1 = (float *)FUN_1400151d0(param_1,param_2);
  if (pfVar1 != (float *)0x0) {
    *pfVar1 = fVar3;
    return;
  }
  if (param_2 == 0xb) {
    lVar2 = 0x2c;
  }
  else if (param_2 == 0xc) {
    lVar2 = 0x30;
  }
  else {
    if (param_2 != 0xd) {
      return;
    }
    lVar2 = 0x34;
  }
  if ((int *)(lVar2 + param_1) != (int *)0x0) {
    *(int *)(lVar2 + param_1) = (int)fVar3;
  }
  return;
}

//==== 140020cd0 FUN_140020cd0 size=781
// callers: 14002eee0 14002eee0 14002eee0

void FUN_140020cd0(longlong param_1,longlong param_2,int param_3,int param_4,int param_5,int param_6
                  ,int param_7,undefined8 *param_8)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  int iVar6;
  longlong lVar7;
  int iVar8;
  undefined *puVar9;
  ulonglong uVar10;
  
  puVar9 = &DAT_140117b48;
  if (param_5 != 0) {
    puVar9 = &DAT_140117b30;
  }
  iVar6 = *(int *)(puVar9 + (longlong)param_7 * 4);
  if (DAT_14011eb50 != 0) {
    param_5 = (param_4 - param_5) + -1;
  }
  puVar5 = (undefined8 *)(param_5 * param_2 + param_1);
  if (DAT_14011eb50 != 0) {
    param_2 = -param_2;
  }
  if (iVar6 == 0) {
    FUN_1400d9a60(param_8,puVar5,(longlong)(param_3 * param_6));
    return;
  }
  uVar4 = (ulonglong)param_6;
  iVar8 = 0;
  if (0 < param_6) {
    lVar7 = 0;
    do {
      switch(iVar6) {
      case 1:
      case 5:
      case 6:
        cVar2 = *(char *)((longlong)puVar5 + lVar7);
        break;
      case 2:
        *(char *)((longlong)param_8 + lVar7) =
             *(char *)((longlong)puVar5 + lVar7) - *(char *)((longlong)puVar5 + (lVar7 - param_2));
        goto switchD_140020d94_default;
      case 3:
        cVar2 = *(char *)((longlong)puVar5 + lVar7) -
                (*(byte *)((longlong)puVar5 + (lVar7 - param_2)) >> 1);
        break;
      case 4:
        cVar1 = *(char *)((longlong)puVar5 + (lVar7 - param_2));
        cVar2 = '\0';
        if (cVar1 != '\0') {
          cVar2 = cVar1;
        }
        cVar2 = *(char *)((longlong)puVar5 + lVar7) - cVar2;
        break;
      default:
        goto switchD_140020d94_default;
      }
      *(char *)((longlong)param_8 + lVar7) = cVar2;
switchD_140020d94_default:
      iVar8 = iVar8 + 1;
      lVar7 = lVar7 + 1;
    } while (iVar8 < param_6);
  }
  switch(iVar6) {
  case 1:
    iVar6 = param_6;
    if (param_6 < param_3 * param_6) {
      do {
        iVar8 = iVar6 + 1;
        *(char *)((longlong)iVar6 + (longlong)param_8) =
             *(char *)((longlong)iVar6 + (longlong)puVar5) -
             *(char *)((longlong)(iVar6 - param_6) + (longlong)puVar5);
        iVar6 = iVar8;
      } while (iVar8 < param_3 * param_6);
      return;
    }
    break;
  case 2:
    if (param_6 < param_3 * param_6) {
      do {
        lVar7 = (longlong)(int)uVar4;
        uVar3 = (int)uVar4 + 1;
        uVar4 = (ulonglong)uVar3;
        *(char *)(lVar7 + (longlong)param_8) =
             *(char *)(lVar7 + (longlong)puVar5) - *(char *)((lVar7 - param_2) + (longlong)puVar5);
      } while ((int)uVar3 < param_3 * param_6);
      return;
    }
    break;
  case 3:
    iVar6 = param_6;
    if (param_6 < param_3 * param_6) {
      do {
        lVar7 = (longlong)iVar6;
        iVar8 = iVar6 + 1;
        *(char *)(lVar7 + (longlong)param_8) =
             *(char *)(lVar7 + (longlong)puVar5) -
             (char)((uint)*(byte *)((longlong)(iVar6 - param_6) + (longlong)puVar5) +
                    (uint)*(byte *)((lVar7 - param_2) + (longlong)puVar5) >> 1);
        iVar6 = iVar8;
      } while (iVar8 < param_3 * param_6);
      return;
    }
    break;
  case 4:
    if (param_6 < param_3 * param_6) {
      uVar10 = uVar4;
      iVar6 = param_6;
      do {
        uVar3 = FUN_1400210d0((uint)*(byte *)((longlong)(iVar6 - param_6) + (longlong)puVar5),
                              (uint)*(byte *)((longlong)puVar5 + (uVar10 - param_2)),
                              (uint)*(byte *)((longlong)puVar5 + uVar10 + (-param_2 - uVar4)));
        iVar6 = iVar6 + 1;
        *(char *)((longlong)param_8 + uVar10) = *(char *)((longlong)puVar5 + uVar10) - (char)uVar3;
        uVar10 = uVar10 + 1;
      } while (iVar6 < param_3 * param_6);
    }
    break;
  case 5:
    iVar6 = param_6;
    if (param_6 < param_3 * param_6) {
      do {
        iVar8 = iVar6 + 1;
        *(byte *)((longlong)iVar6 + (longlong)param_8) =
             *(char *)((longlong)iVar6 + (longlong)puVar5) -
             (*(byte *)((longlong)(iVar6 - param_6) + (longlong)puVar5) >> 1);
        iVar6 = iVar8;
      } while (iVar8 < param_3 * param_6);
      return;
    }
    break;
  case 6:
    iVar6 = param_6;
    if (param_6 < param_3 * param_6) {
      do {
        lVar7 = (longlong)iVar6;
        iVar8 = iVar6 - param_6;
        iVar6 = iVar6 + 1;
        *(char *)(lVar7 + (longlong)param_8) =
             *(char *)(lVar7 + (longlong)puVar5) - *(char *)((longlong)iVar8 + (longlong)puVar5);
      } while (iVar6 < param_3 * param_6);
      return;
    }
  }
  return;
}

//==== 140021010 FUN_140021010 size=182
// callers: 14001f4d0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_140021010(LPCSTR param_1,LPCSTR param_2)

{
  int iVar1;
  errno_t eVar2;
  undefined1 auStackY_8d8 [32];
  FILE *local_8a8 [2];
  WCHAR local_898 [64];
  WCHAR local_818 [1024];
  ulonglong local_18;
  
  local_18 = DAT_140117c80 ^ (ulonglong)auStackY_8d8;
  iVar1 = MultiByteToWideChar(0xfde9,0,param_1,-1,local_818,0x400);
  if (((iVar1 == 0) || (iVar1 = MultiByteToWideChar(0xfde9,0,param_2,-1,local_898,0x40), iVar1 == 0)
      ) || (eVar2 = _wfopen_s(local_8a8,local_818,local_898), eVar2 != 0)) {
    return 0;
  }
  return local_8a8[0];
}

//==== 1400210d0 FUN_1400210d0 size=110
// callers: 140020cd0

uint FUN_1400210d0(uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = param_1 - param_3;
  iVar1 = (iVar2 + param_2) - param_1;
  iVar4 = -iVar1;
  if (iVar4 < 0) {
    iVar4 = iVar1;
  }
  iVar1 = -iVar2;
  if (-iVar2 < 0) {
    iVar1 = iVar2;
  }
  iVar3 = (iVar2 + param_2) - param_3;
  iVar2 = -iVar3;
  if (iVar2 < 0) {
    iVar2 = iVar3;
  }
  if ((iVar4 <= iVar1) && (iVar4 <= iVar2)) {
    return param_1 & 0xff;
  }
  if (iVar1 <= iVar2) {
    param_3 = param_2;
  }
  return param_3 & 0xff;
}

//==== 140021140 FUN_140021140 size=160
// callers: 14002eee0 14002eee0 14002eee0

void FUN_140021140(longlong *param_1,int param_2)

{
  uint uVar1;
  ulonglong uVar2;
  uint uVar3;
  ulonglong uVar4;
  
  uVar2 = 0xffffffff;
  uVar1 = 0xffffffff;
  if (0 < param_2 + 4) {
    uVar4 = 0;
    do {
      uVar3 = (int)uVar4 + 1;
      uVar1 = (uint)(uVar2 >> 8) ^
              *(uint *)(&DAT_140117730 +
                       ((ulonglong)*(byte *)((uVar4 - (longlong)param_2) + -4 + *param_1) ^
                       uVar2 & 0xff) * 4);
      uVar2 = (ulonglong)uVar1;
      uVar4 = (ulonglong)uVar3;
    } while ((int)uVar3 < param_2 + 4);
  }
  uVar1 = ~uVar1;
  *(char *)*param_1 = (char)(uVar1 >> 0x18);
  *(char *)(*param_1 + 1) = (char)(uVar1 >> 0x10);
  *(char *)(*param_1 + 2) = (char)(uVar1 >> 8);
  *(char *)(*param_1 + 3) = (char)uVar1;
  *param_1 = *param_1 + 4;
  return;
}

//==== 1400211e0 FUN_1400211e0 size=174
// callers: 14000a470 14000a470 14000a450

void FUN_1400211e0(longlong *param_1,char *param_2)

{
  int *piVar1;
  size_t sVar2;
  int iVar3;
  
  if (param_2 == (char *)0x0) {
    sVar2 = 0;
  }
  else {
    sVar2 = strlen(param_2);
    if (0xff < sVar2) {
      *(undefined1 *)(param_1 + 2) = 0;
      return;
    }
  }
  piVar1 = (int *)((longlong)param_1 + 0xc);
  if (((char)param_1[2] == '\0') || ((int)param_1[1] < *piVar1 + 1)) {
    *(undefined1 *)(param_1 + 2) = 0;
  }
  else {
    *(char *)((longlong)*piVar1 + *param_1) = (char)sVar2;
    *piVar1 = *piVar1 + 1;
  }
  if ((((char)param_1[2] == '\0') || (iVar3 = (int)sVar2, iVar3 < 0)) ||
     ((int)param_1[1] < iVar3 + *piVar1)) {
    *(undefined1 *)(param_1 + 2) = 0;
  }
  else {
    FUN_1400d9a60((undefined8 *)((longlong)*piVar1 + *param_1),(undefined8 *)param_2,(longlong)iVar3
                 );
    *piVar1 = *piVar1 + iVar3;
  }
  return;
}

//==== 140021290 FUN_140021290 size=176
// callers: 140019460

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_140021290(undefined8 *param_1,LPCSTR param_2)

{
  size_t sVar1;
  undefined1 auStack_b8 [32];
  undefined8 *local_98 [2];
  tm local_88;
  char local_58 [64];
  ulonglong local_18;
  
  local_18 = DAT_140117c80 ^ (ulonglong)auStack_b8;
  local_98[0] = param_1;
  local_98[0] = (undefined8 *)FUN_1400be3d4((longlong *)0x0);
  thunk_FUN_1400bdc88(&local_88,(__int64 *)local_98);
  FUN_1400be3b8(local_58,0x40,param_2,(uint *)&local_88);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  sVar1 = strlen(local_58);
  FUN_140001920(param_1,(undefined8 *)local_58,sVar1);
  return param_1;
}

//==== 140021340 FUN_140021340 size=233
// callers: 14002bf60 14002bf60

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong * FUN_140021340(longlong *param_1,byte *param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong *puVar1;
  byte bVar2;
  code *pcVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  undefined1 auStack_68 [32];
  undefined4 local_48;
  longlong *local_40;
  longlong local_38 [3];
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140117c80 ^ (ulonglong)auStack_68;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  local_48 = 1;
  bVar2 = *param_2;
  local_40 = param_1;
  do {
    if (bVar2 == 0) {
      return param_1;
    }
    puVar4 = FUN_140015260(local_38,0x1400e20a0,(ulonglong)bVar2,param_4);
    puVar1 = puVar4 + 2;
    if (0xf < (ulonglong)puVar4[3]) {
      puVar4 = (undefined8 *)*puVar4;
    }
    FUN_140001590(param_1,puVar4,*puVar1);
    if (0xf < local_20) {
      if ((0xfff < local_20 + 1) && (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U)) {
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        pcVar3 = (code *)swi(3);
        plVar5 = (longlong *)(*pcVar3)();
        return plVar5;
      }
      FUN_1400ac9e4();
    }
    param_2 = param_2 + 1;
    bVar2 = *param_2;
  } while( true );
}

//==== 14002b500 FUN_14002b500 size=19
// callers:

char * FUN_14002b500(longlong param_1)

{
  char *pcVar1;
  
  pcVar1 = "Unknown exception";
  if (*(char **)(param_1 + 8) != (char *)0x0) {
    pcVar1 = *(char **)(param_1 + 8);
  }
  return pcVar1;
}

//==== 14002b520 FUN_14002b520 size=255
// callers: 14002d650 1400205e0 1400205e0 140020910 14000c420 14000c7e0 140014e40 140016820 140011ee0 140011ee0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_14002b520(undefined8 *param_1,LPCSTR param_2)

{
  int *piVar1;
  int cchWideChar;
  LPWSTR **lpWideCharStr;
  LPCSTR lpMultiByteStr;
  undefined1 auStackY_88 [32];
  LPWSTR **local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  ulonglong uStack_30;
  ulonglong local_28;
  
  local_28 = DAT_140117c80 ^ (ulonglong)auStackY_88;
  if (*(longlong *)(param_2 + 0x10) == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 7;
    *(undefined2 *)param_1 = 0;
  }
  else {
    lpMultiByteStr = param_2;
    if (0xf < *(ulonglong *)(param_2 + 0x18)) {
      lpMultiByteStr = *(LPCSTR *)param_2;
    }
    cchWideChar = MultiByteToWideChar(0xfde9,0,lpMultiByteStr,(int)*(longlong *)(param_2 + 0x10),
                                      (LPWSTR)0x0,0);
    local_38 = 0;
    uStack_30 = 0;
    local_48 = (LPWSTR **)0x0;
    uStack_40 = 0;
    FUN_140001c40(&local_48,0,(longlong)cchWideChar);
    piVar1 = (int *)(param_2 + 0x10);
    lpWideCharStr = (LPWSTR **)&local_48;
    if (7 < uStack_30) {
      lpWideCharStr = local_48;
    }
    if (0xf < *(ulonglong *)(param_2 + 0x18)) {
      param_2 = *(LPCSTR *)param_2;
    }
    MultiByteToWideChar(0xfde9,0,param_2,*piVar1,(LPWSTR)lpWideCharStr,cchWideChar);
    *param_1 = local_48;
    param_1[1] = uStack_40;
    param_1[2] = local_38;
    param_1[3] = uStack_30;
  }
  return param_1;
}

//==== 14002d0d0 FUN_14002d0d0 size=151
// callers: 14001f8e0 14001fbb0 14000f0a0 14001bb60

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_14002d0d0(void)

{
  int iVar1;
  undefined1 auStack_1d8 [32];
  WSADATA local_1b8;
  ulonglong local_18;
  
  local_18 = DAT_140117c80 ^ (ulonglong)auStack_1d8;
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 4) <
      DAT_14011b85c) {
    FUN_1400acc98(&DAT_14011b85c);
    if (DAT_14011b85c == -1) {
      iVar1 = WSAStartup(0x202,&local_1b8);
      DAT_14011b858 = iVar1 == 0;
      _Init_thread_footer(&DAT_14011b85c);
    }
  }
  return DAT_14011b858;
}

//==== 14002d170 FUN_14002d170 size=1128
// callers: 14000d010 14000d010

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_14002d170(undefined1 (*param_1) [32],undefined1 (*param_2) [32],longlong *param_3)

{
  ulonglong uVar1;
  code *pcVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined1 (*pauVar5) [32];
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined1 *puVar9;
  undefined1 (*pauVar10) [32];
  undefined8 uStack_130;
  undefined1 auStack_128 [8];
  undefined1 auStack_120 [32];
  longlong local_100 [4];
  longlong local_e0 [4];
  undefined8 local_c0 [2];
  ulonglong local_b0;
  ulonglong local_a8;
  undefined1 (*local_a0 [2]) [32];
  ulonglong local_90;
  ulonglong local_88;
  undefined2 local_80;
  undefined6 uStack_7e;
  undefined8 local_70;
  ulonglong local_68;
  undefined2 local_60;
  undefined6 uStack_5e;
  undefined8 local_50;
  ulonglong local_48;
  ulonglong local_40;
  
  local_40 = DAT_140117c80 ^ (ulonglong)auStack_128;
  local_100[0] = 0;
  local_100[1] = 0;
  local_100[2] = 0;
  local_100[3] = 0;
  FUN_140001a20(local_100,(undefined8 *)&DAT_1400e02d0,1);
  puVar3 = FUN_140001250((undefined8 *)&local_80,local_100,param_2);
  FUN_140001250(local_a0,puVar3,(undefined1 (*) [32])&DAT_1400e02cc);
  puVar9 = auStack_128;
  if (7 < local_68) {
    puVar9 = auStack_128;
    if ((0xfff < local_68 * 2 + 2) &&
       (puVar9 = auStack_128,
       0x1f < (CONCAT62(uStack_7e,local_80) - *(longlong *)(CONCAT62(uStack_7e,local_80) + -8)) - 8U
       )) {
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)(5);
      puVar9 = auStack_120;
    }
    *(undefined8 *)(puVar9 + -8) = 0x14002d236;
    FUN_1400ac9e4();
  }
  local_70 = 0;
  local_68 = 7;
  local_80 = 0;
  if (*(ulonglong *)(puVar9 + 0x40) < 8) {
LAB_14002d28b:
    *(undefined8 *)(puVar9 + 0x38) = 0;
    *(undefined8 *)(puVar9 + 0x40) = 7;
    *(undefined2 *)(puVar9 + 0x28) = 0;
    *(undefined8 *)(puVar9 + 0x48) = 0;
    *(undefined8 *)(puVar9 + 0x50) = 0;
    local_e0[2] = 0;
    local_e0[3] = 0;
    *(undefined8 *)(puVar9 + -8) = 0x14002d2c6;
    FUN_140001a20((undefined8 *)(puVar9 + 0x48),(undefined8 *)&DAT_1400e02d4,2);
    *(undefined8 *)(puVar9 + -8) = 0x14002d2d8;
    puVar3 = FUN_140001250((undefined8 *)&local_60,(undefined8 *)(puVar9 + 0x48),param_2);
    *(undefined8 *)(puVar9 + -8) = 0x14002d2ec;
    FUN_140001250(local_c0,puVar3,(undefined1 (*) [32])&DAT_1400e02cc);
    if (7 < local_48) {
      if ((0xfff < local_48 * 2 + 2) &&
         (0x1f < (CONCAT62(uStack_5e,local_60) - *(longlong *)(CONCAT62(uStack_5e,local_60) + -8)) -
                 8U)) {
        pcVar2 = (code *)swi(0x29);
        (*pcVar2)(5);
        puVar9 = puVar9 + 8;
      }
      *(undefined8 *)(puVar9 + -8) = 0x14002d332;
      FUN_1400ac9e4();
    }
    local_50 = 0;
    local_48 = 7;
    local_60 = 0;
    if ((ulonglong)local_e0[3] < 8) {
LAB_14002d386:
      local_e0[2] = 0;
      local_e0[3] = 7;
      *(undefined2 *)(puVar9 + 0x48) = 0;
      pauVar5 = (undefined1 (*) [32])local_a0;
      if (7 < local_88) {
        pauVar5 = local_a0[0];
      }
      uVar6 = *(ulonglong *)(*param_1 + 0x10);
      pauVar10 = param_1;
      if (7 < *(ulonglong *)(*param_1 + 0x18)) {
        pauVar10 = *(undefined1 (**) [32])*param_1;
      }
      if (local_90 <= uVar6) {
        if (local_90 == 0) {
          lVar4 = 0;
        }
        else {
          *(undefined8 *)(puVar9 + -8) = 0x14002d3e0;
          pauVar5 = thunk_FUN_1400ab8a0(pauVar10,(undefined1 (*) [32])(*pauVar10 + uVar6 * 2),
                                        pauVar5,local_90);
          if ((pauVar5 == (undefined1 (*) [32])(*pauVar10 + uVar6 * 2)) ||
             (lVar4 = (longlong)pauVar5 - (longlong)pauVar10 >> 1, lVar4 == -1)) goto LAB_14002d515;
        }
        pauVar5 = (undefined1 (*) [32])local_c0;
        if (7 < local_a8) {
          pauVar5 = (undefined1 (*) [32])CONCAT62(local_c0[0]._2_6_,(undefined2)local_c0[0]);
        }
        uVar6 = *(ulonglong *)(*param_1 + 0x10);
        pauVar10 = param_1;
        if (7 < *(ulonglong *)(*param_1 + 0x18)) {
          pauVar10 = *(undefined1 (**) [32])*param_1;
        }
        if ((local_b0 <= uVar6) && (uVar1 = local_90 + lVar4, uVar1 <= uVar6 - local_b0)) {
          if (local_b0 == 0) {
            uVar6 = uVar1;
          }
          else {
            *(undefined8 *)(puVar9 + -8) = 0x14002d456;
            pauVar5 = thunk_FUN_1400ab8a0((undefined1 (*) [32])(*pauVar10 + uVar1 * 2),
                                          (undefined1 (*) [32])(*pauVar10 + uVar6 * 2),pauVar5,
                                          local_b0);
            if (pauVar5 == (undefined1 (*) [32])(*pauVar10 + uVar6 * 2)) goto LAB_14002d515;
            uVar6 = (longlong)pauVar5 - (longlong)pauVar10 >> 1;
          }
          if (uVar6 != 0xffffffffffffffff) {
            *(undefined8 *)(puVar9 + 0x28) = 0;
            *(undefined8 *)(puVar9 + 0x30) = 0;
            *(undefined8 *)(puVar9 + 0x38) = 0;
            *(undefined8 *)(puVar9 + 0x40) = 0;
            if (*(ulonglong *)(*param_1 + 0x10) < uVar1) {
                    /* WARNING: Subroutine does not return */
              *(undefined **)(puVar9 + -8) = &UNK_14002d5d8;
              FUN_14000b440();
            }
            uVar8 = *(ulonglong *)(*param_1 + 0x10) - uVar1;
            uVar7 = uVar6 - uVar1;
            if (uVar8 < uVar6 - uVar1) {
              uVar7 = uVar8;
            }
            if (7 < *(ulonglong *)(*param_1 + 0x18)) {
              param_1 = *(undefined1 (**) [32])*param_1;
            }
            *(undefined8 *)(puVar9 + -8) = 0x14002d4b6;
            FUN_140001a20((undefined8 *)(puVar9 + 0x28),(undefined8 *)(*param_1 + uVar1 * 2),uVar7);
            *(undefined8 *)(puVar9 + -8) = 0x14002d4c3;
            FUN_1400080c0(param_3,(longlong *)(puVar9 + 0x28));
            if (*(ulonglong *)(puVar9 + 0x40) < 8) goto LAB_14002d511;
            if (*(ulonglong *)(puVar9 + 0x40) * 2 + 2 < 0x1000) goto LAB_14002d509;
            if (0x1f < (*(longlong *)(puVar9 + 0x28) -
                       *(longlong *)(*(longlong *)(puVar9 + 0x28) + -8)) - 8U) goto LAB_14002d502;
            *(undefined8 *)(puVar9 + -8) = 0x14002d4fe;
            FUN_1400ac9e4();
            param_2 = (undefined1 (*) [32])0x1;
            goto LAB_14002d517;
          }
        }
      }
LAB_14002d515:
      param_2 = (undefined1 (*) [32])0x0;
    }
    else {
      if ((local_e0[3] * 2 + 2U < 0x1000) ||
         ((*(longlong *)(puVar9 + 0x48) - *(longlong *)(*(longlong *)(puVar9 + 0x48) + -8)) - 8U <
          0x20)) {
        *(undefined8 *)(puVar9 + -8) = 0x14002d386;
        FUN_1400ac9e4();
        goto LAB_14002d386;
      }
LAB_14002d502:
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)(5);
      puVar9 = puVar9 + 8;
LAB_14002d509:
      *(undefined8 *)(puVar9 + -8) = 0x14002d511;
      FUN_1400ac9e4();
LAB_14002d511:
      param_2 = (undefined1 (*) [32])0x1;
    }
LAB_14002d517:
    if (local_a8 < 8) goto LAB_14002d55c;
    if ((0xfff < local_a8 * 2 + 2) &&
       (0x1f < (CONCAT62(local_c0[0]._2_6_,(undefined2)local_c0[0]) -
               *(longlong *)(CONCAT62(local_c0[0]._2_6_,(undefined2)local_c0[0]) + -8)) - 8U))
    goto LAB_14002d54d;
  }
  else {
    if ((*(ulonglong *)(puVar9 + 0x40) * 2 + 2 < 0x1000) ||
       ((*(longlong *)(puVar9 + 0x28) - *(longlong *)(*(longlong *)(puVar9 + 0x28) + -8)) - 8U <
        0x20)) {
      *(undefined8 *)(puVar9 + -8) = 0x14002d28b;
      FUN_1400ac9e4();
      goto LAB_14002d28b;
    }
LAB_14002d54d:
    pcVar2 = (code *)swi(0x29);
    (*pcVar2)(5);
    puVar9 = puVar9 + 8;
  }
  *(undefined8 *)(puVar9 + -8) = 0x14002d55c;
  FUN_1400ac9e4();
LAB_14002d55c:
  local_b0 = 0;
  local_a8 = 7;
  local_c0[0]._0_2_ = 0;
  if (7 < local_88) {
    if ((0xfff < local_88 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_a0[0] + (-8 - *(longlong *)(local_a0[0][-1] + 0x18))))) {
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)(5);
      puVar9 = puVar9 + 8;
    }
    *(undefined8 *)(puVar9 + -8) = 0x14002d5b2;
    FUN_1400ac9e4();
  }
  *(undefined8 *)(puVar9 + -8) = 0x14002d5c1;
  return (ulonglong)param_2 & 0xff;
}

//==== 14002d5e0 FUN_14002d5e0 size=8
// callers: 140015260 14002d600 14002ee20 14004db90 14004dc10 140065980 140066ce0 14004ddb0 1400ad398

undefined * FUN_14002d5e0(void)

{
  return &DAT_14011b848;
}

//==== 14002d5f0 FUN_14002d5f0 size=8
// callers: 14002ee80 140066d30 1400ad398

undefined * FUN_14002d5f0(void)

{
  return &DAT_14011b850;
}

//==== 14002d600 FUN_14002d600 size=68
// callers: 14001ef50 14001ef50 140011ee0 1400a99e0

void FUN_14002d600(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  puVar1 = (undefined8 *)FUN_14002d5e0();
  FUN_1400bb144(*puVar1,param_1,param_2,(undefined4 *)0x0,&local_res18);
  return;
}

//==== 14002ee20 FUN_14002ee20 size=91
// callers: 140022d00 140022d00 140022d00 140022d00 140022d00 1400246c0 1400246c0 1400246c0 140015310 14002a7e0 14002a7e0 14001fbb0 14000f0a0 14000cb50 140019460

ulonglong FUN_14002ee20(undefined1 *param_1,ulonglong param_2,longlong param_3,undefined8 param_4)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined8 local_res20;
  
  local_res20 = param_4;
  puVar1 = (ulonglong *)FUN_14002d5e0();
  uVar2 = FUN_1400bb268(*puVar1 | 2,param_1,param_2,param_3,(undefined4 *)0x0,&local_res20);
  uVar3 = uVar2 & 0xffffffff;
  if ((int)uVar2 < 0) {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

//==== 14002ee80 FUN_14002ee80 size=85
// callers: 140015e80 140022d00 1400246c0 1400246c0 1400246c0

void FUN_14002ee80(undefined1 (*param_1) [32],longlong param_2,undefined8 param_3,undefined8 param_4
                  )

{
  ulonglong *puVar1;
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  puVar1 = (ulonglong *)FUN_14002d5f0();
  FUN_1400bdb44(*puVar1 | 1,param_1,0xffffffffffffffff,param_2,(__crt_locale_pointers *)0x0,
                &local_res18);
  return;
}

//==== 14002eee0 FUN_14002eee0 size=1219
// callers: 14001f4d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
FUN_14002eee0(longlong param_1,longlong param_2,int param_3,int param_4,uint param_5,int *param_6)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  longlong lVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  longlong lVar13;
  ulonglong uVar14;
  undefined1 in_XMM1 [16];
  undefined1 auVar15 [16];
  undefined1 in_XMM2 [16];
  undefined1 auVar16 [16];
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  undefined4 *local_a0;
  int local_98;
  int local_94;
  int local_90;
  longlong local_88;
  longlong local_80;
  int *local_78;
  ulonglong local_70;
  int *local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined4 local_50;
  
  local_68 = param_6;
  local_50 = 6;
  local_60 = _DAT_1400e3bc0;
  uStack_58 = _UNK_1400e3bc8;
  if (((param_5 - 1 < 4) && (param_3 - 1U < 0x1fffffff)) && (param_4 - 1U < 0x1fffffff)) {
    local_88 = param_2;
    if (param_2 == 0) {
      local_88 = (longlong)(int)(param_5 * param_3);
    }
    lVar13 = local_88;
    iVar10 = DAT_140115008;
    if (4 < DAT_140115008) {
      iVar10 = -1;
    }
    if ((((-1 < (int)param_5) &&
         ((param_5 == 0 || (param_3 <= (int)(0x7fffffff / (ulonglong)param_5))))) &&
        (iVar8 = param_5 * param_3, iVar8 != 0x7fffffff)) &&
       ((local_98 = iVar8 + 1, -1 < local_98 && (local_98 <= (int)(0x7fffffff / (longlong)param_4)))
       )) {
      local_a0 = (undefined4 *)CONCAT44(local_a0._4_4_,local_98 * param_4);
      local_94 = iVar10;
      local_90 = param_3;
      local_80 = param_1;
      piVar3 = _malloc_base((longlong)(local_98 * param_4));
      if (piVar3 != (int *)0x0) {
        local_70 = (ulonglong)iVar8;
        local_78 = piVar3;
        puVar4 = _malloc_base(local_70);
        if (puVar4 != (undefined8 *)0x0) {
          iVar8 = 0;
          if (0 < param_4) {
            do {
              if (iVar10 < 0) {
                iVar11 = 0;
                iVar10 = 0;
                iVar12 = 0x7fffffff;
                uVar9 = param_3 * param_5;
                do {
                  FUN_140020cd0(local_80,local_88,param_3,param_4,iVar8,param_5,iVar10,puVar4);
                  lVar13 = local_88;
                  iVar18 = 0;
                  iVar17 = 0;
                  if (0 < (int)uVar9) {
                    iVar2 = 0;
                    if ((7 < uVar9) && (1 < DAT_140117c60)) {
                      uVar6 = uVar9 & 0x80000007;
                      if ((int)uVar6 < 0) {
                        uVar6 = (uVar6 - 1 | 0xfffffff8) + 1;
                      }
                      iVar21 = 0;
                      iVar22 = 0;
                      iVar23 = 0;
                      iVar24 = 0;
                      iVar17 = 0;
                      iVar18 = 0;
                      iVar19 = 0;
                      iVar20 = 0;
                      do {
                        lVar7 = (longlong)iVar2;
                        iVar2 = iVar2 + 8;
                        auVar15 = pmovsxbd(in_XMM1,*(undefined4 *)(lVar7 + (longlong)puVar4));
                        auVar16 = pabsd(in_XMM2,auVar15);
                        iVar21 = iVar21 + auVar16._0_4_;
                        iVar22 = iVar22 + auVar16._4_4_;
                        iVar23 = iVar23 + auVar16._8_4_;
                        iVar24 = iVar24 + auVar16._12_4_;
                        in_XMM1 = pmovsxbd(auVar15,*(undefined4 *)(lVar7 + 4 + (longlong)puVar4));
                        in_XMM2 = pabsd(auVar16,in_XMM1);
                        iVar17 = iVar17 + in_XMM2._0_4_;
                        iVar18 = iVar18 + in_XMM2._4_4_;
                        iVar19 = iVar19 + in_XMM2._8_4_;
                        iVar20 = iVar20 + in_XMM2._12_4_;
                      } while (iVar2 < (int)(uVar9 - uVar6));
                      iVar18 = iVar17 + iVar21 + iVar19 + iVar23 + iVar18 + iVar22 + iVar20 + iVar24
                      ;
                      iVar17 = iVar18;
                      if ((int)uVar9 <= iVar2) goto LAB_14002f199;
                    }
                    iVar17 = 0;
                    iVar19 = 0;
                    if ((int)(uVar9 - iVar2) < 2) {
LAB_14002f17d:
                      iVar20 = -(int)*(char *)((longlong)iVar2 + (longlong)puVar4);
                      if (iVar20 < 0) {
                        iVar20 = (int)*(char *)((longlong)iVar2 + (longlong)puVar4);
                      }
                      iVar18 = iVar18 + iVar20;
                    }
                    else {
                      do {
                        iVar21 = (int)*(char *)((longlong)iVar2 + (longlong)puVar4);
                        iVar20 = -iVar21;
                        if (iVar20 < 0) {
                          iVar20 = iVar21;
                        }
                        iVar21 = (int)*(char *)((longlong)iVar2 + 1 + (longlong)puVar4);
                        iVar17 = iVar17 + iVar20;
                        iVar20 = -iVar21;
                        if (iVar20 < 0) {
                          iVar20 = iVar21;
                        }
                        iVar2 = iVar2 + 2;
                        iVar19 = iVar19 + iVar20;
                      } while (iVar2 < (int)(uVar9 - 1));
                      if (iVar2 < (int)uVar9) goto LAB_14002f17d;
                    }
                    iVar17 = iVar18 + iVar17 + iVar19;
                    param_3 = local_90;
                  }
LAB_14002f199:
                  if (iVar17 < iVar12) {
                    iVar12 = iVar17;
                    iVar11 = iVar10;
                  }
                  iVar10 = iVar10 + 1;
                } while (iVar10 < 5);
                if (iVar10 != iVar11) {
                  FUN_140020cd0(local_80,local_88,param_3,param_4,iVar8,param_5,iVar11,puVar4);
                  iVar10 = iVar11;
                }
                param_1 = local_80;
              }
              else {
                FUN_140020cd0(param_1,lVar13,param_3,param_4,iVar8,param_5,local_94,puVar4);
              }
              *(char *)((longlong)(local_98 * iVar8) + (longlong)local_78) = (char)iVar10;
              FUN_1400d9a60((undefined8 *)((longlong)local_78 + (longlong)(local_98 * iVar8) + 1),
                            puVar4,local_70);
              iVar8 = iVar8 + 1;
              iVar10 = local_94;
            } while (iVar8 < param_4);
          }
          thunk_FUN_1400c6980(puVar4);
          piVar3 = FUN_14002f3b0((longlong)local_78,(uint)local_a0,&local_98,DAT_140115004);
          thunk_FUN_1400c6980(local_78);
          iVar10 = local_98;
          if (piVar3 == (int *)0x0) {
            return (undefined4 *)0x0;
          }
          uVar14 = (ulonglong)local_98;
          iVar8 = local_98 + 0x39;
          puVar5 = _malloc_base((longlong)iVar8);
          if (puVar5 != (undefined4 *)0x0) {
            *local_68 = iVar8;
            *puVar5 = 0x474e5089;
            puVar5[1] = 0xa1a0a0d;
            puVar5[2] = 0xd000000;
            puVar5[3] = 0x52444849;
            *(char *)(puVar5 + 4) = (char)((uint)local_90 >> 0x18);
            *(char *)((longlong)puVar5 + 0x11) = (char)((uint)local_90 >> 0x10);
            *(char *)((longlong)puVar5 + 0x12) = (char)((uint)local_90 >> 8);
            *(char *)((longlong)puVar5 + 0x13) = (char)local_90;
            uVar1 = *(undefined1 *)((longlong)&local_60 + (longlong)(int)param_5 * 4);
            *(char *)(puVar5 + 5) = (char)((uint)param_4 >> 0x18);
            *(char *)((longlong)puVar5 + 0x15) = (char)((uint)param_4 >> 0x10);
            *(char *)((longlong)puVar5 + 0x16) = (char)((uint)param_4 >> 8);
            local_a0 = (undefined4 *)((longlong)puVar5 + 0x1d);
            *(char *)((longlong)puVar5 + 0x17) = (char)param_4;
            *(undefined1 *)(puVar5 + 6) = 8;
            *(undefined1 *)((longlong)puVar5 + 0x19) = uVar1;
            *(undefined2 *)((longlong)puVar5 + 0x1a) = 0;
            *(undefined1 *)(puVar5 + 7) = 0;
            FUN_140021140((longlong *)&local_a0,0xd);
            *(char *)local_a0 = (char)((uint)iVar10 >> 0x18);
            *(char *)((longlong)local_a0 + 1) = (char)((uint)iVar10 >> 0x10);
            *(char *)((longlong)local_a0 + 2) = (char)((uint)iVar10 >> 8);
            *(char *)((longlong)local_a0 + 3) = (char)iVar10;
            local_a0[1] = 0x54414449;
            puVar4 = (undefined8 *)(local_a0 + 2);
            FUN_1400d9a60(puVar4,(undefined8 *)piVar3,uVar14);
            local_a0 = (undefined4 *)(uVar14 + (longlong)puVar4);
            thunk_FUN_1400c6980(piVar3);
            FUN_140021140((longlong *)&local_a0,iVar10);
            *local_a0 = 0;
            local_a0[1] = 0x444e4549;
            local_a0 = local_a0 + 2;
            FUN_140021140((longlong *)&local_a0,0);
            return puVar5;
          }
        }
        thunk_FUN_1400c6980(piVar3);
      }
    }
  }
  return (undefined4 *)0x0;
}

//==== 14002f3b0 FUN_14002f3b0 size=5533
// callers: 14002eee0

int * FUN_14002f3b0(longlong param_1,uint param_2,int *param_3,int param_4)

{
  longlong *plVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  uint uVar7;
  uint uVar8;
  undefined1 (*pauVar9) [32];
  undefined8 *puVar10;
  int *piVar11;
  ulonglong uVar12;
  undefined4 *puVar13;
  byte bVar14;
  uint uVar15;
  uint uVar16;
  ulonglong uVar17;
  int *piVar18;
  int *piVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  longlong lVar24;
  byte *pbVar25;
  int local_res8;
  int local_68;
  uint local_64;
  int local_60;
  uint local_5c;
  longlong local_50;
  
  pauVar9 = _malloc_base(0x20000);
  if (pauVar9 == (undefined1 (*) [32])0x0) {
    return (int *)0x0;
  }
  piVar19 = (int *)0x0;
  iVar23 = 5;
  if (4 < param_4) {
    iVar23 = param_4;
  }
  puVar10 = _realloc_base((LPVOID)0x0,10);
  if (puVar10 != (undefined8 *)0x0) {
    *puVar10 = 2;
    piVar19 = (int *)(puVar10 + 1);
  }
  *(undefined1 *)((longlong)piVar19[-1] + (longlong)piVar19) = 0x78;
  piVar19[-1] = piVar19[-1] + 1;
  iVar22 = piVar19[-2];
  if (iVar22 <= piVar19[-1] + 1) {
    if (-1 < iVar22) {
      if (iVar22 == 0) {
        iVar20 = 1;
      }
      else if (((int)(0x7fffffff / (longlong)iVar22) < 2) || (iVar20 = iVar22 * 2 + 1, iVar20 < 0))
      goto LAB_14002f4a4;
      if ((0 < (int)(0x7fffffff / (longlong)iVar20)) && (iVar20 < 0x7ffffff8)) {
        piVar11 = _realloc_base(piVar19 + -2,(longlong)(iVar22 * 2) + 9);
        if (piVar11 != (int *)0x0) {
          piVar19 = piVar11 + 2;
          *piVar11 = iVar20;
        }
        goto LAB_14002f4a6;
      }
    }
LAB_14002f4a4:
    piVar19 = (int *)0x0;
  }
LAB_14002f4a6:
  local_64 = 3;
  local_60 = 3;
  *(undefined1 *)((longlong)piVar19[-1] + (longlong)piVar19) = 0x5e;
  piVar19[-1] = piVar19[-1] + 1;
  FUN_1400da110(pauVar9,0,0x20000);
  local_68 = 0;
  iVar22 = 3;
  uVar15 = 3;
  if (0 < (int)(param_2 - 3)) {
    do {
      lVar24 = (longlong)local_68;
      pbVar25 = (byte *)(param_1 + lVar24);
      local_50 = 0;
      uVar15 = (uint)*(byte *)(param_1 + 1 + lVar24) * 0x100 +
               (uint)*(byte *)(param_1 + 2 + lVar24) * 0x10000 + (uint)*pbVar25;
      uVar15 = uVar15 * 8 ^ uVar15;
      uVar15 = (uVar15 >> 5) + uVar15;
      uVar15 = uVar15 * 0x10 ^ uVar15;
      uVar15 = (uVar15 >> 0x11) + uVar15;
      uVar17 = 3;
      local_5c = 3;
      uVar12 = (ulonglong)((uVar15 >> 6) + uVar15 & 0x3fff);
      puVar10 = *(undefined8 **)(*pauVar9 + uVar12 * 8);
      plVar1 = (longlong *)(*pauVar9 + uVar12 * 8);
      if (puVar10 != (undefined8 *)0x0) {
        piVar11 = (int *)((longlong)puVar10 + -4);
        iVar22 = 0;
        if (0 < *piVar11) {
          do {
            lVar5 = puVar10[iVar22];
            if ((longlong)(local_68 + -0x8000) < lVar5 - param_1) {
              uVar12 = 0;
              if (0 < (int)(param_2 - local_68)) {
                do {
                  if ((0x101 < (uint)uVar12) ||
                     (*(char *)(lVar5 + uVar12) != *(char *)(param_1 + lVar24 + uVar12))) break;
                  uVar15 = (uint)uVar12 + 1;
                  uVar12 = (ulonglong)uVar15;
                } while ((int)uVar15 < (int)(param_2 - local_68));
                puVar10 = (undefined8 *)*plVar1;
                uVar17 = (ulonglong)local_5c;
              }
              if ((int)uVar17 <= (int)(uint)uVar12) {
                uVar17 = uVar12;
                local_5c = (uint)uVar12;
                local_50 = lVar5;
              }
            }
            iVar22 = iVar22 + 1;
          } while (iVar22 < *piVar11);
        }
        if (*(int *)((longlong)puVar10 + -4) == iVar23 * 2) {
          FUN_1400d9a60(puVar10,puVar10 + iVar23,(longlong)iVar23 * 8);
          *(int *)(*plVar1 + -4) = iVar23;
        }
      }
      lVar5 = *plVar1;
      piVar11 = (int *)(lVar5 + -8);
      if (lVar5 == 0) {
        iVar20 = 2;
        iVar22 = 0x10;
LAB_14002f6d1:
        piVar18 = (int *)0x0;
        if (lVar5 != 0) {
          piVar18 = piVar11;
        }
        piVar11 = _realloc_base(piVar18,(longlong)iVar22 + 8);
        if (piVar11 != (int *)0x0) {
          if (*plVar1 == 0) {
            piVar11[1] = 0;
          }
          *plVar1 = (longlong)(piVar11 + 2);
          *piVar11 = iVar20;
        }
      }
      else if (*piVar11 <= *(int *)(lVar5 + -4) + 1) {
        iVar22 = *piVar11;
        if ((-1 < iVar22) &&
           ((((iVar22 == 0 || (1 < (int)(0x7fffffff / (longlong)iVar22))) &&
             (iVar20 = iVar22 * 2 + 1, -1 < iVar20)) &&
            ((7 < (int)(0x7fffffff / (longlong)iVar20) && (iVar22 = iVar20 * 8, iVar22 < 0x7ffffff8)
             ))))) goto LAB_14002f6d1;
        *plVar1 = 0;
      }
      *(byte **)(*plVar1 + (longlong)*(int *)(*plVar1 + -4) * 8) = pbVar25;
      *(int *)(*plVar1 + -4) = *(int *)(*plVar1 + -4) + 1;
      bVar14 = (byte)local_60;
      if (local_50 == 0) {
LAB_14002fe91:
        bVar2 = *(byte *)(local_68 + param_1);
        if (bVar2 < 0x90) {
          uVar15 = bVar2 + 0x30;
          iVar22 = 8;
          uVar16 = 0;
          do {
            uVar7 = uVar15 & 1;
            uVar15 = (int)uVar15 >> 1;
            uVar16 = uVar16 * 2 | uVar7;
            iVar22 = iVar22 + -1;
          } while (iVar22 != 0);
          local_60 = local_60 + 8;
          local_64 = local_64 | uVar16 << (bVar14 & 0x1f);
          if (7 < local_60) {
            do {
              if (piVar19 == (int *)0x0) {
                uVar17 = 2;
LAB_14002ff3e:
                piVar11 = piVar19 + -2;
                if (piVar19 == (int *)0x0) {
                  piVar11 = (int *)0x0;
                }
                puVar13 = _realloc_base(piVar11,uVar17 + 8);
                if (puVar13 != (undefined4 *)0x0) {
                  if (piVar19 == (int *)0x0) {
                    puVar13[1] = 0;
                  }
                  piVar19 = puVar13 + 2;
                  *puVar13 = (int)uVar17;
                }
              }
              else {
                iVar22 = piVar19[-2];
                if (iVar22 <= piVar19[-1] + 1) {
                  if ((-1 < iVar22) && ((iVar22 == 0 || (1 < (int)(0x7fffffff / (longlong)iVar22))))
                     ) {
                    uVar15 = iVar22 * 2 + 1;
                    uVar17 = (ulonglong)uVar15;
                    if ((-1 < (int)uVar15) &&
                       ((0 < (int)(0x7fffffff / (longlong)(int)uVar15) && ((int)uVar15 < 0x7ffffff8)
                        ))) goto LAB_14002ff3e;
                  }
                  piVar19 = (int *)0x0;
                }
              }
              local_60 = local_60 + -8;
              *(char *)((longlong)piVar19[-1] + (longlong)piVar19) = (char)local_64;
              piVar19[-1] = piVar19[-1] + 1;
              local_64 = local_64 >> 8;
            } while (7 < local_60);
          }
        }
        else {
          uVar15 = bVar2 + 0x100;
          iVar22 = 9;
          uVar16 = 0;
          do {
            uVar7 = uVar15 & 1;
            uVar15 = (int)uVar15 >> 1;
            uVar16 = uVar16 * 2 | uVar7;
            iVar22 = iVar22 + -1;
          } while (iVar22 != 0);
          local_60 = local_60 + 9;
          local_64 = local_64 | uVar16 << (bVar14 & 0x1f);
          if (7 < local_60) {
            do {
              if (piVar19 == (int *)0x0) {
                uVar17 = 2;
LAB_14003001e:
                piVar11 = piVar19 + -2;
                if (piVar19 == (int *)0x0) {
                  piVar11 = (int *)0x0;
                }
                puVar13 = _realloc_base(piVar11,uVar17 + 8);
                if (puVar13 != (undefined4 *)0x0) {
                  if (piVar19 == (int *)0x0) {
                    puVar13[1] = 0;
                  }
                  piVar19 = puVar13 + 2;
                  *puVar13 = (int)uVar17;
                }
              }
              else {
                iVar22 = piVar19[-2];
                if (iVar22 <= piVar19[-1] + 1) {
                  if ((-1 < iVar22) && ((iVar22 == 0 || (1 < (int)(0x7fffffff / (longlong)iVar22))))
                     ) {
                    uVar15 = iVar22 * 2 + 1;
                    uVar17 = (ulonglong)uVar15;
                    if ((-1 < (int)uVar15) &&
                       ((0 < (int)(0x7fffffff / (longlong)(int)uVar15) && ((int)uVar15 < 0x7ffffff8)
                        ))) goto LAB_14003001e;
                  }
                  piVar19 = (int *)0x0;
                }
              }
              local_60 = local_60 + -8;
              *(char *)((longlong)piVar19[-1] + (longlong)piVar19) = (char)local_64;
              piVar19[-1] = piVar19[-1] + 1;
              local_64 = local_64 >> 8;
            } while (7 < local_60);
          }
        }
        local_68 = local_68 + 1;
      }
      else {
        uVar15 = (uint)pbVar25[3] * 0x10000 + (uint)pbVar25[2] * 0x100 + (uint)pbVar25[1];
        uVar15 = uVar15 * 8 ^ uVar15;
        uVar15 = (uVar15 >> 5) + uVar15;
        uVar15 = uVar15 * 0x10 ^ uVar15;
        uVar15 = (uVar15 >> 0x11) + uVar15;
        lVar5 = *(longlong *)(*pauVar9 + (ulonglong)((uVar15 >> 6) + uVar15 & 0x3fff) * 8);
        if (lVar5 != 0) {
          iVar22 = *(int *)(lVar5 + -4);
          iVar20 = 0;
          if (0 < iVar22) {
            do {
              lVar6 = *(longlong *)(lVar5 + (longlong)iVar20 * 8);
              if ((longlong)(local_68 + -0x7fff) < lVar6 - param_1) {
                uVar17 = 0;
                iVar21 = (param_2 - local_68) + -1;
                if (0 < iVar21) {
                  do {
                    if ((0x101 < (uint)uVar17) ||
                       (*(char *)(lVar6 + uVar17) != *(char *)(param_1 + lVar24 + 1 + uVar17)))
                    break;
                    uVar15 = (uint)uVar17 + 1;
                    uVar17 = (ulonglong)uVar15;
                  } while ((int)uVar15 < iVar21);
                  iVar22 = *(int *)(lVar5 + -4);
                }
                if ((int)local_5c < (int)uVar17) goto LAB_14002fe91;
              }
              iVar20 = iVar20 + 1;
            } while (iVar20 < iVar22);
          }
        }
        local_res8 = (int)param_1;
        iVar20 = (local_res8 - (int)local_50) + local_68;
        iVar22 = 0;
        uVar3 = DAT_140117672;
        while ((int)(uVar3 - 1) < (int)local_5c) {
          lVar24 = (longlong)iVar22;
          iVar22 = iVar22 + 1;
          uVar3 = *(ushort *)(&DAT_140117674 + lVar24 * 2);
        }
        iVar21 = iVar22 + 0x101;
        uVar15 = 0;
        if (iVar21 < 0x90) {
          uVar16 = iVar22 + 0x131;
          iVar21 = 8;
          do {
            uVar7 = uVar16 & 1;
            uVar16 = (int)uVar16 >> 1;
            uVar15 = uVar15 * 2 | uVar7;
            iVar21 = iVar21 + -1;
          } while (iVar21 != 0);
          local_64 = local_64 | uVar15 << (bVar14 & 0x1f);
          for (iVar21 = local_60 + 8; 7 < iVar21; iVar21 = iVar21 + -8) {
            piVar11 = piVar19 + -2;
            if (piVar19 == (int *)0x0) {
              uVar17 = 2;
LAB_14002f914:
              if (piVar19 == (int *)0x0) {
                piVar11 = (int *)0x0;
              }
              puVar13 = _realloc_base(piVar11,uVar17 + 8);
              if (puVar13 != (undefined4 *)0x0) {
                if (piVar19 == (int *)0x0) {
                  puVar13[1] = 0;
                }
                piVar19 = puVar13 + 2;
                *puVar13 = (int)uVar17;
              }
            }
            else {
              iVar4 = *piVar11;
              if (iVar4 <= piVar19[-1] + 1) {
                if ((-1 < iVar4) && ((iVar4 == 0 || (1 < (int)(0x7fffffff / (longlong)iVar4))))) {
                  uVar15 = iVar4 * 2 + 1;
                  uVar17 = (ulonglong)uVar15;
                  if ((-1 < (int)uVar15) &&
                     ((0 < (int)(0x7fffffff / (longlong)(int)uVar15) && ((int)uVar15 < 0x7ffffff8)))
                     ) goto LAB_14002f914;
                }
                piVar19 = (int *)0x0;
              }
            }
            *(char *)((longlong)piVar19[-1] + (longlong)piVar19) = (char)local_64;
            piVar19[-1] = piVar19[-1] + 1;
            local_64 = local_64 >> 8;
          }
        }
        else if (iVar21 < 0x100) {
          uVar16 = iVar22 + 0x201;
          iVar21 = 9;
          do {
            uVar7 = uVar16 & 1;
            uVar16 = (int)uVar16 >> 1;
            uVar15 = uVar15 * 2 | uVar7;
            iVar21 = iVar21 + -1;
          } while (iVar21 != 0);
          local_64 = local_64 | uVar15 << (bVar14 & 0x1f);
          for (iVar21 = local_60 + 9; 7 < iVar21; iVar21 = iVar21 + -8) {
            piVar11 = piVar19 + -2;
            if (piVar19 == (int *)0x0) {
              uVar17 = 2;
LAB_14002f9e5:
              if (piVar19 == (int *)0x0) {
                piVar11 = (int *)0x0;
              }
              puVar13 = _realloc_base(piVar11,uVar17 + 8);
              if (puVar13 != (undefined4 *)0x0) {
                if (piVar19 == (int *)0x0) {
                  puVar13[1] = 0;
                }
                piVar19 = puVar13 + 2;
                *puVar13 = (int)uVar17;
              }
            }
            else {
              iVar4 = *piVar11;
              if (iVar4 <= piVar19[-1] + 1) {
                if ((-1 < iVar4) && ((iVar4 == 0 || (1 < (int)(0x7fffffff / (longlong)iVar4))))) {
                  uVar15 = iVar4 * 2 + 1;
                  uVar17 = (ulonglong)uVar15;
                  if ((-1 < (int)uVar15) &&
                     ((0 < (int)(0x7fffffff / (longlong)(int)uVar15) && ((int)uVar15 < 0x7ffffff8)))
                     ) goto LAB_14002f9e5;
                }
                piVar19 = (int *)0x0;
              }
            }
            *(char *)((longlong)piVar19[-1] + (longlong)piVar19) = (char)local_64;
            piVar19[-1] = piVar19[-1] + 1;
            local_64 = local_64 >> 8;
          }
        }
        else if (iVar21 < 0x118) {
          uVar16 = iVar22 + 1;
          iVar21 = 7;
          do {
            uVar7 = uVar16 & 1;
            uVar16 = (int)uVar16 >> 1;
            uVar15 = uVar15 * 2 | uVar7;
            iVar21 = iVar21 + -1;
          } while (iVar21 != 0);
          local_64 = local_64 | uVar15 << (bVar14 & 0x1f);
          for (iVar21 = local_60 + 7; 7 < iVar21; iVar21 = iVar21 + -8) {
            piVar11 = piVar19 + -2;
            if (piVar19 == (int *)0x0) {
              uVar17 = 2;
LAB_14002fab4:
              if (piVar19 == (int *)0x0) {
                piVar11 = (int *)0x0;
              }
              puVar13 = _realloc_base(piVar11,uVar17 + 8);
              if (puVar13 != (undefined4 *)0x0) {
                if (piVar19 == (int *)0x0) {
                  puVar13[1] = 0;
                }
                piVar19 = puVar13 + 2;
                *puVar13 = (int)uVar17;
              }
            }
            else {
              iVar4 = *piVar11;
              if (iVar4 <= piVar19[-1] + 1) {
                if ((-1 < iVar4) && ((iVar4 == 0 || (1 < (int)(0x7fffffff / (longlong)iVar4))))) {
                  uVar15 = iVar4 * 2 + 1;
                  uVar17 = (ulonglong)uVar15;
                  if ((-1 < (int)uVar15) &&
                     ((0 < (int)(0x7fffffff / (longlong)(int)uVar15) && ((int)uVar15 < 0x7ffffff8)))
                     ) goto LAB_14002fab4;
                }
                piVar19 = (int *)0x0;
              }
            }
            *(char *)((longlong)piVar19[-1] + (longlong)piVar19) = (char)local_64;
            piVar19[-1] = piVar19[-1] + 1;
            local_64 = local_64 >> 8;
          }
        }
        else {
          uVar16 = iVar22 + 0xa9;
          iVar21 = 8;
          do {
            uVar7 = uVar16 & 1;
            uVar16 = (int)uVar16 >> 1;
            uVar15 = uVar15 * 2 | uVar7;
            iVar21 = iVar21 + -1;
          } while (iVar21 != 0);
          local_64 = local_64 | uVar15 << (bVar14 & 0x1f);
          for (iVar21 = local_60 + 8; 7 < iVar21; iVar21 = iVar21 + -8) {
            piVar11 = piVar19 + -2;
            if (piVar19 == (int *)0x0) {
              uVar17 = 2;
LAB_14002fb84:
              if (piVar19 == (int *)0x0) {
                piVar11 = (int *)0x0;
              }
              puVar13 = _realloc_base(piVar11,uVar17 + 8);
              if (puVar13 != (undefined4 *)0x0) {
                if (piVar19 == (int *)0x0) {
                  puVar13[1] = 0;
                }
                piVar19 = puVar13 + 2;
                *puVar13 = (int)uVar17;
              }
            }
            else {
              iVar4 = *piVar11;
              if (iVar4 <= piVar19[-1] + 1) {
                if ((-1 < iVar4) && ((iVar4 == 0 || (1 < (int)(0x7fffffff / (longlong)iVar4))))) {
                  uVar15 = iVar4 * 2 + 1;
                  uVar17 = (ulonglong)uVar15;
                  if ((-1 < (int)uVar15) &&
                     ((0 < (int)(0x7fffffff / (longlong)(int)uVar15) && ((int)uVar15 < 0x7ffffff8)))
                     ) goto LAB_14002fb84;
                }
                piVar19 = (int *)0x0;
              }
            }
            *(char *)((longlong)piVar19[-1] + (longlong)piVar19) = (char)local_64;
            piVar19[-1] = piVar19[-1] + 1;
            local_64 = local_64 >> 8;
          }
        }
        if ((&DAT_1401176b0)[iVar22] != 0) {
          local_64 = local_64 |
                     local_5c - *(ushort *)(&DAT_140117670 + (longlong)iVar22 * 2) <<
                     ((byte)iVar21 & 0x1f);
          for (iVar21 = iVar21 + (uint)(byte)(&DAT_1401176b0)[iVar22]; 7 < iVar21;
              iVar21 = iVar21 + -8) {
            piVar11 = piVar19 + -2;
            if (piVar19 == (int *)0x0) {
              uVar17 = 2;
LAB_14002fc51:
              if (piVar19 == (int *)0x0) {
                piVar11 = (int *)0x0;
              }
              puVar13 = _realloc_base(piVar11,uVar17 + 8);
              if (puVar13 != (undefined4 *)0x0) {
                if (piVar19 == (int *)0x0) {
                  puVar13[1] = 0;
                }
                piVar19 = puVar13 + 2;
                *puVar13 = (int)uVar17;
              }
            }
            else {
              iVar22 = *piVar11;
              if (iVar22 <= piVar19[-1] + 1) {
                if ((-1 < iVar22) && ((iVar22 == 0 || (1 < (int)(0x7fffffff / (longlong)iVar22)))))
                {
                  uVar15 = iVar22 * 2 + 1;
                  uVar17 = (ulonglong)uVar15;
                  if ((-1 < (int)uVar15) &&
                     ((0 < (int)(0x7fffffff / (longlong)(int)uVar15) && ((int)uVar15 < 0x7ffffff8)))
                     ) goto LAB_14002fc51;
                }
                piVar19 = (int *)0x0;
              }
            }
            *(char *)((longlong)piVar19[-1] + (longlong)piVar19) = (char)local_64;
            piVar19[-1] = piVar19[-1] + 1;
            local_64 = local_64 >> 8;
          }
        }
        uVar15 = 0;
        uVar3 = DAT_1401176d2;
        while ((int)(uVar3 - 1) < iVar20) {
          lVar24 = (longlong)(int)uVar15;
          uVar15 = uVar15 + 1;
          uVar3 = *(ushort *)(&DAT_1401176d4 + lVar24 * 2);
        }
        uVar7 = 0;
        iVar22 = 5;
        uVar16 = uVar15;
        do {
          uVar8 = uVar16 & 1;
          uVar16 = (int)uVar16 >> 1;
          uVar7 = uVar7 * 2 | uVar8;
          iVar22 = iVar22 + -1;
        } while (iVar22 != 0);
        local_60 = iVar21 + 5;
        local_64 = local_64 | uVar7 << ((byte)iVar21 & 0x1f);
        if (7 < local_60) {
          do {
            piVar11 = piVar19 + -2;
            if (piVar19 == (int *)0x0) {
              uVar17 = 2;
LAB_14002fd51:
              if (piVar19 == (int *)0x0) {
                piVar11 = (int *)0x0;
              }
              puVar13 = _realloc_base(piVar11,uVar17 + 8);
              if (puVar13 != (undefined4 *)0x0) {
                if (piVar19 == (int *)0x0) {
                  puVar13[1] = 0;
                }
                piVar19 = puVar13 + 2;
                *puVar13 = (int)uVar17;
              }
            }
            else {
              iVar22 = *piVar11;
              if (iVar22 <= piVar19[-1] + 1) {
                if ((-1 < iVar22) && ((iVar22 == 0 || (1 < (int)(0x7fffffff / (longlong)iVar22)))))
                {
                  uVar16 = iVar22 * 2 + 1;
                  uVar17 = (ulonglong)uVar16;
                  if ((-1 < (int)uVar16) &&
                     ((0 < (int)(0x7fffffff / (longlong)(int)uVar16) && ((int)uVar16 < 0x7ffffff8)))
                     ) goto LAB_14002fd51;
                }
                piVar19 = (int *)0x0;
              }
            }
            local_60 = local_60 + -8;
            *(char *)((longlong)piVar19[-1] + (longlong)piVar19) = (char)local_64;
            piVar19[-1] = piVar19[-1] + 1;
            local_64 = local_64 >> 8;
          } while (7 < local_60);
        }
        if ((&DAT_140117710)[(int)uVar15] != 0) {
          iVar22 = local_60 + (uint)(byte)(&DAT_140117710)[(int)uVar15];
          local_64 = local_64 |
                     iVar20 - (uint)*(ushort *)(&DAT_1401176d0 + (longlong)(int)uVar15 * 2) <<
                     ((byte)local_60 & 0x1f);
          local_60 = iVar22;
          if (7 < iVar22) {
            do {
              if (piVar19 == (int *)0x0) {
                uVar17 = 2;
LAB_14002fe2e:
                piVar11 = piVar19 + -2;
                if (piVar19 == (int *)0x0) {
                  piVar11 = (int *)0x0;
                }
                puVar13 = _realloc_base(piVar11,uVar17 + 8);
                if (puVar13 != (undefined4 *)0x0) {
                  if (piVar19 == (int *)0x0) {
                    puVar13[1] = 0;
                  }
                  piVar19 = puVar13 + 2;
                  *puVar13 = (int)uVar17;
                }
              }
              else {
                iVar20 = piVar19[-2];
                if (iVar20 <= piVar19[-1] + 1) {
                  if ((-1 < iVar20) && ((iVar20 == 0 || (1 < (int)(0x7fffffff / (longlong)iVar20))))
                     ) {
                    uVar15 = iVar20 * 2 + 1;
                    uVar17 = (ulonglong)uVar15;
                    if ((-1 < (int)uVar15) &&
                       ((0 < (int)(0x7fffffff / (longlong)(int)uVar15) && ((int)uVar15 < 0x7ffffff8)
                        ))) goto LAB_14002fe2e;
                  }
                  piVar19 = (int *)0x0;
                }
              }
              iVar22 = iVar22 + -8;
              *(char *)((longlong)piVar19[-1] + (longlong)piVar19) = (char)local_64;
              piVar19[-1] = piVar19[-1] + 1;
              local_64 = local_64 >> 8;
            } while (7 < iVar22);
            local_60 = iVar22;
          }
        }
        local_68 = local_68 + local_5c;
      }
      iVar22 = local_60;
      uVar15 = local_64;
    } while (local_68 < (int)(param_2 - 3));
  }
  iVar23 = 7;
  for (; bVar14 = (byte)iVar22, local_68 < (int)param_2; local_68 = local_68 + 1) {
    bVar2 = *(byte *)(local_68 + param_1);
    if (bVar2 < 0x90) {
      uVar16 = bVar2 + 0x30;
      iVar20 = 8;
      uVar7 = 0;
      do {
        uVar8 = uVar16 & 1;
        uVar16 = (int)uVar16 >> 1;
        uVar7 = uVar7 * 2 | uVar8;
        iVar20 = iVar20 + -1;
      } while (iVar20 != 0);
      iVar22 = iVar22 + 8;
      uVar15 = uVar15 | uVar7 << (bVar14 & 0x1f);
      if (7 < iVar22) {
        do {
          if (piVar19 == (int *)0x0) {
            uVar17 = 2;
LAB_140030140:
            if (piVar19 == (int *)0x0) {
              piVar11 = (int *)0x0;
            }
            else {
              piVar11 = piVar19 + -2;
            }
            puVar13 = _realloc_base(piVar11,uVar17 + 8);
            if (puVar13 != (undefined4 *)0x0) {
              if (piVar19 == (int *)0x0) {
                puVar13[1] = 0;
              }
              piVar19 = puVar13 + 2;
              *puVar13 = (int)uVar17;
            }
          }
          else {
            iVar20 = piVar19[-2];
            if (iVar20 <= piVar19[-1] + 1) {
              if ((-1 < iVar20) && ((iVar20 == 0 || (1 < (int)(0x7fffffff / (longlong)iVar20))))) {
                uVar16 = iVar20 * 2 + 1;
                uVar17 = (ulonglong)uVar16;
                if ((-1 < (int)uVar16) &&
                   ((0 < (int)(0x7fffffff / (longlong)(int)uVar16) && ((int)uVar16 < 0x7ffffff8))))
                goto LAB_140030140;
              }
              piVar19 = (int *)0x0;
            }
          }
          iVar22 = iVar22 + -8;
          *(char *)((longlong)piVar19[-1] + (longlong)piVar19) = (char)uVar15;
          piVar19[-1] = piVar19[-1] + 1;
          uVar15 = uVar15 >> 8;
        } while (7 < iVar22);
      }
    }
    else {
      uVar16 = bVar2 + 0x100;
      iVar20 = 9;
      uVar7 = 0;
      do {
        uVar8 = uVar16 & 1;
        uVar16 = (int)uVar16 >> 1;
        uVar7 = uVar7 * 2 | uVar8;
        iVar20 = iVar20 + -1;
      } while (iVar20 != 0);
      iVar22 = iVar22 + 9;
      uVar15 = uVar15 | uVar7 << (bVar14 & 0x1f);
      if (7 < iVar22) {
        do {
          if (piVar19 == (int *)0x0) {
            uVar17 = 2;
LAB_140030210:
            if (piVar19 == (int *)0x0) {
              piVar11 = (int *)0x0;
            }
            else {
              piVar11 = piVar19 + -2;
            }
            puVar13 = _realloc_base(piVar11,uVar17 + 8);
            if (puVar13 != (undefined4 *)0x0) {
              if (piVar19 == (int *)0x0) {
                puVar13[1] = 0;
              }
              piVar19 = puVar13 + 2;
              *puVar13 = (int)uVar17;
            }
          }
          else {
            iVar20 = piVar19[-2];
            if (iVar20 <= piVar19[-1] + 1) {
              if ((-1 < iVar20) && ((iVar20 == 0 || (1 < (int)(0x7fffffff / (longlong)iVar20))))) {
                uVar16 = iVar20 * 2 + 1;
                uVar17 = (ulonglong)uVar16;
                if ((-1 < (int)uVar16) &&
                   ((0 < (int)(0x7fffffff / (longlong)(int)uVar16) && ((int)uVar16 < 0x7ffffff8))))
                goto LAB_140030210;
              }
              piVar19 = (int *)0x0;
            }
          }
          iVar22 = iVar22 + -8;
          *(char *)((longlong)piVar19[-1] + (longlong)piVar19) = (char)uVar15;
          piVar19[-1] = piVar19[-1] + 1;
          uVar15 = uVar15 >> 8;
        } while (7 < iVar22);
      }
    }
  }
  do {
    iVar23 = iVar23 + -1;
  } while (iVar23 != 0);
  uVar15 = uVar15 | 0 << (bVar14 & 0x1f);
  for (iVar22 = iVar22 + 7; 7 < iVar22; iVar22 = iVar22 + -8) {
    if (piVar19 == (int *)0x0) {
      uVar17 = 2;
LAB_1400302e0:
      if (piVar19 == (int *)0x0) {
        piVar11 = (int *)0x0;
      }
      else {
        piVar11 = piVar19 + -2;
      }
      puVar13 = _realloc_base(piVar11,uVar17 + 8);
      if (puVar13 != (undefined4 *)0x0) {
        if (piVar19 == (int *)0x0) {
          puVar13[1] = 0;
        }
        piVar19 = puVar13 + 2;
        *puVar13 = (int)uVar17;
      }
    }
    else {
      iVar23 = piVar19[-2];
      if (iVar23 <= piVar19[-1] + 1) {
        if ((-1 < iVar23) && ((iVar23 == 0 || (1 < (int)(0x7fffffff / (longlong)iVar23))))) {
          uVar16 = iVar23 * 2 + 1;
          uVar17 = (ulonglong)uVar16;
          if ((-1 < (int)uVar16) &&
             ((0 < (int)(0x7fffffff / (longlong)(int)uVar16) && ((int)uVar16 < 0x7ffffff8))))
          goto LAB_1400302e0;
        }
        piVar19 = (int *)0x0;
      }
    }
    *(char *)((longlong)piVar19[-1] + (longlong)piVar19) = (char)uVar15;
    piVar19[-1] = piVar19[-1] + 1;
    uVar15 = uVar15 >> 8;
  }
  while (iVar22 != 0) {
    for (iVar22 = iVar22 + 1; 7 < iVar22; iVar22 = iVar22 + -8) {
      if (piVar19 == (int *)0x0) {
        uVar17 = 2;
LAB_14003038d:
        if (piVar19 == (int *)0x0) {
          piVar11 = (int *)0x0;
        }
        else {
          piVar11 = piVar19 + -2;
        }
        puVar13 = _realloc_base(piVar11,uVar17 + 8);
        if (puVar13 != (undefined4 *)0x0) {
          if (piVar19 == (int *)0x0) {
            puVar13[1] = 0;
          }
          piVar19 = puVar13 + 2;
          *puVar13 = (int)uVar17;
        }
      }
      else {
        iVar23 = piVar19[-2];
        if (iVar23 <= piVar19[-1] + 1) {
          if ((-1 < iVar23) && ((iVar23 == 0 || (1 < (int)(0x7fffffff / (longlong)iVar23))))) {
            uVar16 = iVar23 * 2 + 1;
            uVar17 = (ulonglong)uVar16;
            if ((-1 < (int)uVar16) &&
               ((0 < (int)(0x7fffffff / (longlong)(int)uVar16) && ((int)uVar16 < 0x7ffffff8))))
            goto LAB_14003038d;
          }
          piVar19 = (int *)0x0;
        }
      }
      *(char *)((longlong)piVar19[-1] + (longlong)piVar19) = (char)uVar15;
      piVar19[-1] = piVar19[-1] + 1;
      uVar15 = uVar15 >> 8;
    }
  }
  lVar24 = 0;
  do {
    if (*(longlong *)(*pauVar9 + lVar24 * 8) != 0) {
      thunk_FUN_1400c6980((LPVOID)(*(longlong *)(*pauVar9 + lVar24 * 8) + -8));
    }
    lVar24 = lVar24 + 1;
  } while (lVar24 != 0x4000);
  thunk_FUN_1400c6980(pauVar9);
  if ((int)(((int)(param_2 + 0x7ffe) / 0x7fff) * 5 + 2 + param_2) < piVar19[-1]) {
    iVar23 = 0;
    piVar19[-1] = 2;
    if ((int)param_2 < 1) goto LAB_1400306ca;
    do {
      iVar22 = piVar19[-2];
      iVar21 = param_2 - iVar23;
      iVar20 = iVar21;
      if (0x7fff < iVar21) {
        iVar20 = 0x7fff;
      }
      if (iVar22 <= piVar19[-1] + 1) {
        if ((-1 < iVar22) && ((iVar22 == 0 || (1 < (int)(0x7fffffff / (longlong)iVar22))))) {
          iVar4 = iVar22 * 2 + 1;
          if ((-1 < iVar4) && ((0 < (int)(0x7fffffff / (longlong)iVar4) && (iVar4 < 0x7ffffff8)))) {
            piVar11 = _realloc_base(piVar19 + -2,(longlong)(iVar22 * 2) + 9);
            if (piVar11 != (int *)0x0) {
              piVar19 = piVar11 + 2;
              *piVar11 = iVar4;
            }
            goto LAB_1400304bb;
          }
        }
        piVar19 = (int *)0x0;
      }
LAB_1400304bb:
      *(bool *)((longlong)piVar19[-1] + (longlong)piVar19) = iVar21 == iVar20;
      piVar19[-1] = piVar19[-1] + 1;
      iVar22 = piVar19[-2];
      if (iVar22 <= piVar19[-1] + 1) {
        if ((-1 < iVar22) && ((iVar22 == 0 || (1 < (int)(0x7fffffff / (longlong)iVar22))))) {
          iVar21 = iVar22 * 2 + 1;
          if ((-1 < iVar21) && ((0 < (int)(0x7fffffff / (longlong)iVar21) && (iVar21 < 0x7ffffff8)))
             ) {
            piVar11 = _realloc_base(piVar19 + -2,(longlong)(iVar22 * 2) + 9);
            if (piVar11 != (int *)0x0) {
              piVar19 = piVar11 + 2;
              *piVar11 = iVar21;
            }
            goto LAB_140030526;
          }
        }
        piVar19 = (int *)0x0;
      }
LAB_140030526:
      *(byte *)((longlong)piVar19[-1] + (longlong)piVar19) = (byte)iVar20;
      piVar19[-1] = piVar19[-1] + 1;
      iVar22 = piVar19[-2];
      if (iVar22 <= piVar19[-1] + 1) {
        if ((-1 < iVar22) && ((iVar22 == 0 || (1 < (int)(0x7fffffff / (longlong)iVar22))))) {
          iVar21 = iVar22 * 2 + 1;
          if ((-1 < iVar21) && ((0 < (int)(0x7fffffff / (longlong)iVar21) && (iVar21 < 0x7ffffff8)))
             ) {
            piVar11 = _realloc_base(piVar19 + -2,(longlong)(iVar22 * 2) + 9);
            if (piVar11 != (int *)0x0) {
              piVar19 = piVar11 + 2;
              *piVar11 = iVar21;
            }
            goto LAB_14003058d;
          }
        }
        piVar19 = (int *)0x0;
      }
LAB_14003058d:
      bVar14 = (byte)((uint)iVar20 >> 8);
      *(byte *)((longlong)piVar19[-1] + (longlong)piVar19) = bVar14;
      piVar19[-1] = piVar19[-1] + 1;
      iVar22 = piVar19[-2];
      if (iVar22 <= piVar19[-1] + 1) {
        if (-1 < iVar22) {
          if (iVar22 == 0) {
            iVar21 = 1;
          }
          else if (((int)(0x7fffffff / (longlong)iVar22) < 2) ||
                  (iVar21 = iVar22 * 2 + 1, iVar21 < 0)) goto LAB_1400305fd;
          if ((0 < (int)(0x7fffffff / (longlong)iVar21)) && (iVar21 < 0x7ffffff8)) {
            piVar11 = _realloc_base(piVar19 + -2,(longlong)(iVar22 * 2) + 9);
            if (piVar11 != (int *)0x0) {
              piVar19 = piVar11 + 2;
              *piVar11 = iVar21;
            }
            goto LAB_1400305ff;
          }
        }
LAB_1400305fd:
        piVar19 = (int *)0x0;
      }
LAB_1400305ff:
      *(byte *)((longlong)piVar19[-1] + (longlong)piVar19) = ~(byte)iVar20;
      piVar19[-1] = piVar19[-1] + 1;
      iVar22 = piVar19[-2];
      if (iVar22 <= piVar19[-1] + 1) {
        if (-1 < iVar22) {
          if (iVar22 == 0) {
            iVar21 = 1;
          }
          else if (((int)(0x7fffffff / (longlong)iVar22) < 2) ||
                  (iVar21 = iVar22 * 2 + 1, iVar21 < 0)) goto LAB_140030670;
          if ((0 < (int)(0x7fffffff / (longlong)iVar21)) && (iVar21 < 0x7ffffff8)) {
            piVar11 = _realloc_base(piVar19 + -2,(longlong)(iVar22 * 2) + 9);
            if (piVar11 != (int *)0x0) {
              piVar19 = piVar11 + 2;
              *piVar11 = iVar21;
            }
            goto LAB_140030672;
          }
        }
LAB_140030670:
        piVar19 = (int *)0x0;
      }
LAB_140030672:
      *(byte *)((longlong)piVar19[-1] + (longlong)piVar19) = ~bVar14;
      piVar19[-1] = piVar19[-1] + 1;
      FUN_1400d9a60((undefined8 *)((longlong)piVar19[-1] + (longlong)piVar19),
                    (undefined8 *)(iVar23 + param_1),(longlong)iVar20);
      piVar19[-1] = piVar19[-1] + iVar20;
      iVar23 = iVar23 + iVar20;
    } while (iVar23 < (int)param_2);
    uVar15 = 0;
    uVar16 = 1;
    uVar7 = param_2 % 0x15b0;
    iVar23 = 0;
LAB_1400306f7:
    do {
      iVar22 = 0;
      if (0 < (int)uVar7) {
        do {
          iVar20 = iVar23 + iVar22;
          iVar22 = iVar22 + 1;
          uVar16 = uVar16 + *(byte *)(iVar20 + param_1);
          uVar15 = uVar15 + uVar16;
        } while (iVar22 < (int)uVar7);
      }
      iVar23 = iVar23 + uVar7;
      uVar7 = 0x15b0;
      uVar16 = uVar16 % 0xfff1;
      uVar15 = uVar15 % 0xfff1;
    } while (iVar23 < (int)param_2);
  }
  else {
LAB_1400306ca:
    uVar15 = 0;
    iVar23 = 0;
    uVar16 = 1;
    uVar7 = (int)param_2 % 0x15b0;
    if (0 < (int)param_2) goto LAB_1400306f7;
  }
  iVar23 = piVar19[-2];
  if (iVar23 <= piVar19[-1] + 1) {
    if (-1 < iVar23) {
      if (iVar23 == 0) {
        iVar22 = 1;
      }
      else if (((int)(0x7fffffff / (longlong)iVar23) < 2) || (iVar22 = iVar23 * 2 + 1, iVar22 < 0))
      goto LAB_1400307af;
      if ((0 < (int)(0x7fffffff / (longlong)iVar22)) && (iVar22 < 0x7ffffff8)) {
        piVar11 = _realloc_base(piVar19 + -2,(longlong)(iVar23 * 2) + 9);
        if (piVar11 != (int *)0x0) {
          piVar19 = piVar11 + 2;
          *piVar11 = iVar22;
        }
        goto LAB_1400307b1;
      }
    }
LAB_1400307af:
    piVar19 = (int *)0x0;
  }
LAB_1400307b1:
  *(char *)((longlong)piVar19[-1] + (longlong)piVar19) = (char)(uVar15 >> 8);
  piVar19[-1] = piVar19[-1] + 1;
  iVar23 = piVar19[-2];
  if (iVar23 <= piVar19[-1] + 1) {
    if (-1 < iVar23) {
      if (iVar23 == 0) {
        iVar22 = 1;
      }
      else if (((int)(0x7fffffff / (longlong)iVar23) < 2) || (iVar22 = iVar23 * 2 + 1, iVar22 < 0))
      goto LAB_140030821;
      if ((0 < (int)(0x7fffffff / (longlong)iVar22)) && (iVar22 < 0x7ffffff8)) {
        piVar11 = _realloc_base(piVar19 + -2,(longlong)(iVar23 * 2) + 9);
        if (piVar11 != (int *)0x0) {
          piVar19 = piVar11 + 2;
          *piVar11 = iVar22;
        }
        goto LAB_140030823;
      }
    }
LAB_140030821:
    piVar19 = (int *)0x0;
  }
LAB_140030823:
  *(char *)((longlong)piVar19[-1] + (longlong)piVar19) = (char)uVar15;
  piVar19[-1] = piVar19[-1] + 1;
  iVar23 = piVar19[-2];
  if (iVar23 <= piVar19[-1] + 1) {
    if (-1 < iVar23) {
      if (iVar23 == 0) {
        iVar22 = 1;
      }
      else if (((int)(0x7fffffff / (longlong)iVar23) < 2) || (iVar22 = iVar23 * 2 + 1, iVar22 < 0))
      goto LAB_140030894;
      if ((0 < (int)(0x7fffffff / (longlong)iVar22)) && (iVar22 < 0x7ffffff8)) {
        piVar11 = _realloc_base(piVar19 + -2,(longlong)(iVar23 * 2) + 9);
        if (piVar11 != (int *)0x0) {
          piVar19 = piVar11 + 2;
          *piVar11 = iVar22;
        }
        goto LAB_140030896;
      }
    }
LAB_140030894:
    piVar19 = (int *)0x0;
  }
LAB_140030896:
  *(char *)((longlong)piVar19[-1] + (longlong)piVar19) = (char)(uVar16 >> 8);
  piVar19[-1] = piVar19[-1] + 1;
  iVar23 = piVar19[-2];
  if (piVar19[-1] + 1 < iVar23) goto LAB_140030908;
  if (-1 < iVar23) {
    if (iVar23 == 0) {
      iVar22 = 1;
    }
    else if (((int)(0x7fffffff / (longlong)iVar23) < 2) || (iVar22 = iVar23 * 2 + 1, iVar22 < 0))
    goto LAB_140030906;
    if ((0 < (int)(0x7fffffff / (longlong)iVar22)) && (iVar22 < 0x7ffffff8)) {
      piVar11 = _realloc_base(piVar19 + -2,(longlong)(iVar23 * 2) + 9);
      if (piVar11 != (int *)0x0) {
        piVar19 = piVar11 + 2;
        *piVar11 = iVar22;
      }
      goto LAB_140030908;
    }
  }
LAB_140030906:
  piVar19 = (int *)0x0;
LAB_140030908:
  *(char *)((longlong)piVar19[-1] + (longlong)piVar19) = (char)uVar16;
  piVar19[-1] = piVar19[-1] + 1;
  iVar23 = piVar19[-1];
  *param_3 = iVar23;
  FUN_1400d9a60((undefined8 *)(piVar19 + -2),(undefined8 *)piVar19,(longlong)iVar23);
  return piVar19 + -2;
}

//==== 140030950 FUN_140030950 size=324
// callers: 140015080 14000bb50

undefined1 * FUN_140030950(undefined1 (*param_1) [32],short param_2,ulonglong param_3)

{
  ulonglong uVar1;
  undefined8 uVar2;
  uint uVar3;
  byte bVar4;
  ushort uVar5;
  undefined1 auVar6 [32];
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined1 (*pauVar10) [32];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  
  uVar9 = 0;
  pauVar10 = param_1;
  if ((DAT_14011b840 != 0) && (uVar8 = uVar9, 0xf < param_3)) {
    do {
      auVar6._2_2_ = param_2;
      auVar6._0_2_ = param_2;
      auVar6._4_2_ = param_2;
      auVar6._6_2_ = param_2;
      auVar6._8_2_ = param_2;
      auVar6._10_2_ = param_2;
      auVar6._12_2_ = param_2;
      auVar6._14_2_ = param_2;
      auVar6._16_2_ = param_2;
      auVar6._18_2_ = param_2;
      auVar6._20_2_ = param_2;
      auVar6._22_2_ = param_2;
      auVar6._24_2_ = param_2;
      auVar6._26_2_ = param_2;
      auVar6._28_2_ = param_2;
      auVar6._30_2_ = param_2;
      auVar6 = vpcmpeqw_avx2(*pauVar10,auVar6);
      uVar7 = (uint)(SUB321(auVar6 >> 7,0) & 1) | (uint)(SUB321(auVar6 >> 0xf,0) & 1) << 1 |
              (uint)(SUB321(auVar6 >> 0x17,0) & 1) << 2 | (uint)(SUB321(auVar6 >> 0x1f,0) & 1) << 3
              | (uint)(SUB321(auVar6 >> 0x27,0) & 1) << 4 |
              (uint)(SUB321(auVar6 >> 0x2f,0) & 1) << 5 | (uint)(SUB321(auVar6 >> 0x37,0) & 1) << 6
              | (uint)(SUB321(auVar6 >> 0x3f,0) & 1) << 7 |
              (uint)(SUB321(auVar6 >> 0x47,0) & 1) << 8 | (uint)(SUB321(auVar6 >> 0x4f,0) & 1) << 9
              | (uint)(SUB321(auVar6 >> 0x57,0) & 1) << 10 |
              (uint)(SUB321(auVar6 >> 0x5f,0) & 1) << 0xb |
              (uint)(SUB321(auVar6 >> 0x67,0) & 1) << 0xc |
              (uint)(SUB321(auVar6 >> 0x6f,0) & 1) << 0xd |
              (uint)(SUB321(auVar6 >> 0x77,0) & 1) << 0xe | (uint)SUB321(auVar6 >> 0x7f,0) << 0xf |
              (uint)(SUB321(auVar6 >> 0x87,0) & 1) << 0x10 |
              (uint)(SUB321(auVar6 >> 0x8f,0) & 1) << 0x11 |
              (uint)(SUB321(auVar6 >> 0x97,0) & 1) << 0x12 |
              (uint)(SUB321(auVar6 >> 0x9f,0) & 1) << 0x13 |
              (uint)(SUB321(auVar6 >> 0xa7,0) & 1) << 0x14 |
              (uint)(SUB321(auVar6 >> 0xaf,0) & 1) << 0x15 |
              (uint)(SUB321(auVar6 >> 0xb7,0) & 1) << 0x16 | (uint)SUB321(auVar6 >> 0xbf,0) << 0x17
              | (uint)(SUB321(auVar6 >> 199,0) & 1) << 0x18 |
              (uint)(SUB321(auVar6 >> 0xcf,0) & 1) << 0x19 |
              (uint)(SUB321(auVar6 >> 0xd7,0) & 1) << 0x1a |
              (uint)(SUB321(auVar6 >> 0xdf,0) & 1) << 0x1b |
              (uint)(SUB321(auVar6 >> 0xe7,0) & 1) << 0x1c |
              (uint)(SUB321(auVar6 >> 0xef,0) & 1) << 0x1d |
              (uint)(SUB321(auVar6 >> 0xf7,0) & 1) << 0x1e | (uint)(byte)(auVar6[0x1f] >> 7) << 0x1f
      ;
      if (uVar7 != 0) {
        uVar3 = 0;
        if (uVar7 != 0) {
          for (; (uVar7 >> uVar3 & 1) == 0; uVar3 = uVar3 + 1) {
          }
        }
        return *param_1 + ((uVar3 >> 1) + uVar8) * 2;
      }
      uVar9 = uVar8 + 0x10;
      pauVar10 = pauVar10 + 1;
      uVar1 = uVar8 + 0x20;
      uVar8 = uVar9;
    } while (uVar1 <= param_3);
  }
  if (uVar9 + 4 <= param_3) {
    uVar8 = uVar9 + 8;
    uVar1 = uVar9;
    while (uVar8 <= param_3) {
      auVar11._0_2_ = -(ushort)(*(short *)*pauVar10 == param_2);
      auVar11._2_2_ = -(ushort)(*(short *)(*pauVar10 + 2) == param_2);
      auVar11._4_2_ = -(ushort)(*(short *)(*pauVar10 + 4) == param_2);
      auVar11._6_2_ = -(ushort)(*(short *)(*pauVar10 + 6) == param_2);
      auVar11._8_2_ = -(ushort)(*(short *)(*pauVar10 + 8) == param_2);
      auVar11._10_2_ = -(ushort)(*(short *)(*pauVar10 + 10) == param_2);
      auVar11._12_2_ = -(ushort)(*(short *)(*pauVar10 + 0xc) == param_2);
      auVar11._14_2_ = -(ushort)(*(short *)(*pauVar10 + 0xe) == param_2);
      uVar5 = (ushort)(SUB161(auVar11 >> 7,0) & 1) | (ushort)(SUB161(auVar11 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar11 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar11 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar11 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar11 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar11 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar11 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar11 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar11 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar11 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar11 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar11 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar11 >> 0x6f,0) & 1) << 0xd |
              (ushort)((byte)(auVar11._14_2_ >> 7) & 1) << 0xe | auVar11._14_2_ & 0x8000;
      if (uVar5 != 0) {
        uVar7 = 0;
        if (uVar5 != 0) {
          for (; (uVar5 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
          }
        }
        return *param_1 + ((uVar7 >> 1) + uVar1) * 2;
      }
      pauVar10 = (undefined1 (*) [32])(*pauVar10 + 0x10);
      uVar8 = uVar1 + 0x10;
      uVar1 = uVar1 + 8;
    }
    uVar9 = uVar1;
    if (uVar1 + 4 <= param_3) {
      uVar2 = *(undefined8 *)*pauVar10;
      auVar12._0_2_ = -(ushort)((short)uVar2 == param_2);
      auVar12._2_2_ = -(ushort)((short)((ulonglong)uVar2 >> 0x10) == param_2);
      auVar12._4_2_ = -(ushort)((short)((ulonglong)uVar2 >> 0x20) == param_2);
      auVar12._6_2_ = -(ushort)((short)((ulonglong)uVar2 >> 0x30) == param_2);
      auVar12._8_2_ = -(ushort)(param_2 == 0);
      auVar12._10_2_ = -(ushort)(param_2 == 0);
      auVar12._12_2_ = -(ushort)(param_2 == 0);
      auVar12._14_2_ = -(ushort)(param_2 == 0);
      bVar4 = SUB161(auVar12 >> 7,0) & 1 | (SUB161(auVar12 >> 0xf,0) & 1) << 1 |
              (SUB161(auVar12 >> 0x17,0) & 1) << 2 | (SUB161(auVar12 >> 0x1f,0) & 1) << 3 |
              (SUB161(auVar12 >> 0x27,0) & 1) << 4 | (SUB161(auVar12 >> 0x2f,0) & 1) << 5 |
              (SUB161(auVar12 >> 0x37,0) & 1) << 6 | SUB161(auVar12 >> 0x3f,0) << 7;
      uVar9 = uVar1 + 4;
      if (bVar4 != 0) {
        uVar7 = 0;
        if (bVar4 != 0) {
          for (; (bVar4 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
          }
        }
        return *param_1 + ((uVar7 >> 1) + uVar1) * 2;
      }
    }
  }
  while( true ) {
    if (param_3 <= uVar9) {
      return (undefined1 *)0x0;
    }
    if (*(short *)(*param_1 + uVar9 * 2) == param_2) break;
    uVar9 = uVar9 + 1;
  }
  return *param_1 + uVar9 * 2;
}

//==== 140030aa0 FUN_140030aa0 size=384
// callers: 140017940 140017940 140017940 140032d30

undefined4 FUN_140030aa0(undefined1 (*param_1) [32],undefined1 (*param_2) [32],ulonglong param_3)

{
  ushort uVar1;
  undefined1 auVar2 [32];
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  undefined4 uVar8;
  undefined1 (*pauVar9) [32];
  undefined1 (*pauVar10) [32];
  undefined1 auVar11 [16];
  
  uVar4 = 0;
  pauVar9 = param_1;
  pauVar10 = param_2;
  if ((DAT_14011b840 != 0) && (uVar3 = uVar4, 0xf < param_3)) {
    do {
      auVar2 = vpcmpeqw_avx2(*pauVar9,*pauVar10);
      uVar5 = (uint)(SUB321(auVar2 >> 7,0) & 1) | (uint)(SUB321(auVar2 >> 0xf,0) & 1) << 1 |
              (uint)(SUB321(auVar2 >> 0x17,0) & 1) << 2 | (uint)(SUB321(auVar2 >> 0x1f,0) & 1) << 3
              | (uint)(SUB321(auVar2 >> 0x27,0) & 1) << 4 |
              (uint)(SUB321(auVar2 >> 0x2f,0) & 1) << 5 | (uint)(SUB321(auVar2 >> 0x37,0) & 1) << 6
              | (uint)(SUB321(auVar2 >> 0x3f,0) & 1) << 7 |
              (uint)(SUB321(auVar2 >> 0x47,0) & 1) << 8 | (uint)(SUB321(auVar2 >> 0x4f,0) & 1) << 9
              | (uint)(SUB321(auVar2 >> 0x57,0) & 1) << 10 |
              (uint)(SUB321(auVar2 >> 0x5f,0) & 1) << 0xb |
              (uint)(SUB321(auVar2 >> 0x67,0) & 1) << 0xc |
              (uint)(SUB321(auVar2 >> 0x6f,0) & 1) << 0xd |
              (uint)(SUB321(auVar2 >> 0x77,0) & 1) << 0xe | (uint)SUB321(auVar2 >> 0x7f,0) << 0xf |
              (uint)(SUB321(auVar2 >> 0x87,0) & 1) << 0x10 |
              (uint)(SUB321(auVar2 >> 0x8f,0) & 1) << 0x11 |
              (uint)(SUB321(auVar2 >> 0x97,0) & 1) << 0x12 |
              (uint)(SUB321(auVar2 >> 0x9f,0) & 1) << 0x13 |
              (uint)(SUB321(auVar2 >> 0xa7,0) & 1) << 0x14 |
              (uint)(SUB321(auVar2 >> 0xaf,0) & 1) << 0x15 |
              (uint)(SUB321(auVar2 >> 0xb7,0) & 1) << 0x16 | (uint)SUB321(auVar2 >> 0xbf,0) << 0x17
              | (uint)(SUB321(auVar2 >> 199,0) & 1) << 0x18 |
              (uint)(SUB321(auVar2 >> 0xcf,0) & 1) << 0x19 |
              (uint)(SUB321(auVar2 >> 0xd7,0) & 1) << 0x1a |
              (uint)(SUB321(auVar2 >> 0xdf,0) & 1) << 0x1b |
              (uint)(SUB321(auVar2 >> 0xe7,0) & 1) << 0x1c |
              (uint)(SUB321(auVar2 >> 0xef,0) & 1) << 0x1d |
              (uint)(SUB321(auVar2 >> 0xf7,0) & 1) << 0x1e | (uint)(byte)(auVar2[0x1f] >> 7) << 0x1f
      ;
      if (uVar5 != 0xffffffff) {
        uVar5 = ~uVar5;
        uVar6 = 0;
        if (uVar5 != 0) {
          for (; (uVar5 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
          }
        }
        uVar8 = 1;
        if (*(ushort *)(*param_1 + ((uVar6 >> 1) + uVar3) * 2) <
            *(ushort *)(*param_2 + (uVar3 + (uVar6 >> 1)) * 2)) {
          uVar8 = 0xffffffff;
        }
        return uVar8;
      }
      uVar4 = uVar3 + 0x10;
      pauVar9 = pauVar9 + 1;
      pauVar10 = pauVar10 + 1;
      uVar7 = uVar3 + 0x20;
      uVar3 = uVar4;
    } while (uVar7 <= param_3);
  }
  uVar3 = uVar4 + 8;
  while (uVar3 <= param_3) {
    auVar11._0_2_ = -(ushort)(*(short *)*pauVar10 == *(short *)*pauVar9);
    auVar11._2_2_ = -(ushort)(*(short *)(*pauVar10 + 2) == *(short *)(*pauVar9 + 2));
    auVar11._4_2_ = -(ushort)(*(short *)(*pauVar10 + 4) == *(short *)(*pauVar9 + 4));
    auVar11._6_2_ = -(ushort)(*(short *)(*pauVar10 + 6) == *(short *)(*pauVar9 + 6));
    auVar11._8_2_ = -(ushort)(*(short *)(*pauVar10 + 8) == *(short *)(*pauVar9 + 8));
    auVar11._10_2_ = -(ushort)(*(short *)(*pauVar10 + 10) == *(short *)(*pauVar9 + 10));
    auVar11._12_2_ = -(ushort)(*(short *)(*pauVar10 + 0xc) == *(short *)(*pauVar9 + 0xc));
    auVar11._14_2_ = -(ushort)(*(short *)(*pauVar10 + 0xe) == *(short *)(*pauVar9 + 0xe));
    uVar1 = (ushort)(SUB161(auVar11 >> 7,0) & 1) | (ushort)(SUB161(auVar11 >> 0xf,0) & 1) << 1 |
            (ushort)(SUB161(auVar11 >> 0x17,0) & 1) << 2 |
            (ushort)(SUB161(auVar11 >> 0x1f,0) & 1) << 3 |
            (ushort)(SUB161(auVar11 >> 0x27,0) & 1) << 4 |
            (ushort)(SUB161(auVar11 >> 0x2f,0) & 1) << 5 |
            (ushort)(SUB161(auVar11 >> 0x37,0) & 1) << 6 |
            (ushort)(SUB161(auVar11 >> 0x3f,0) & 1) << 7 |
            (ushort)(SUB161(auVar11 >> 0x47,0) & 1) << 8 |
            (ushort)(SUB161(auVar11 >> 0x4f,0) & 1) << 9 |
            (ushort)(SUB161(auVar11 >> 0x57,0) & 1) << 10 |
            (ushort)(SUB161(auVar11 >> 0x5f,0) & 1) << 0xb |
            (ushort)(SUB161(auVar11 >> 0x67,0) & 1) << 0xc |
            (ushort)(SUB161(auVar11 >> 0x6f,0) & 1) << 0xd |
            (ushort)((byte)(auVar11._14_2_ >> 7) & 1) << 0xe | auVar11._14_2_ & 0x8000;
    if (uVar1 != 0xffff) {
      uVar6 = ~(uint)uVar1;
      uVar5 = 0;
      if (uVar6 != 0) {
        for (; (uVar6 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
        }
      }
      uVar8 = 1;
      if (*(ushort *)(*param_1 + ((uVar5 >> 1) + uVar4) * 2) <
          *(ushort *)(*param_2 + (uVar4 + (uVar5 >> 1)) * 2)) {
        uVar8 = 0xffffffff;
      }
      return uVar8;
    }
    pauVar9 = (undefined1 (*) [32])(*pauVar9 + 0x10);
    pauVar10 = (undefined1 (*) [32])(*pauVar10 + 0x10);
    uVar3 = uVar4 + 0x10;
    uVar4 = uVar4 + 8;
  }
  uVar3 = uVar4;
  if (uVar4 + 4 <= param_3) {
    uVar3 = uVar4 + 4;
    if (*(ulonglong *)*pauVar9 != *(ulonglong *)*pauVar10) {
      uVar7 = *(ulonglong *)*pauVar10 ^ *(ulonglong *)*pauVar9;
      uVar3 = 0;
      if (uVar7 != 0) {
        for (; (uVar7 >> uVar3 & 1) == 0; uVar3 = uVar3 + 1) {
        }
      }
      uVar8 = 1;
      if (*(ushort *)(*param_1 + ((uVar3 >> 4) + uVar4) * 2) <
          *(ushort *)(*param_2 + (uVar4 + (uVar3 >> 4)) * 2)) {
        uVar8 = 0xffffffff;
      }
      return uVar8;
    }
  }
  while( true ) {
    if (param_3 <= uVar3) {
      return 0;
    }
    if (*(ushort *)(*param_1 + uVar3 * 2) != *(ushort *)(*param_2 + uVar3 * 2)) break;
    uVar3 = uVar3 + 1;
  }
  uVar8 = 1;
  if (*(ushort *)(*param_1 + uVar3 * 2) < *(ushort *)(*param_2 + uVar3 * 2)) {
    uVar8 = 0xffffffff;
  }
  return uVar8;
}

//==== 140030c20 FUN_140030c20 size=31
// callers: 140034e20 140034e20

undefined8 * FUN_140030c20(undefined8 *param_1,undefined8 *param_2)

{
  FUN_140033000(0,param_1,param_2);
  return param_1;
}

//==== 140030c40 FUN_140030c40 size=31
// callers: 140034960 140034960

undefined8 * FUN_140030c40(undefined8 *param_1,undefined8 *param_2)

{
  FUN_140033090(0,param_1,param_2);
  return param_1;
}

//==== 140030c60 FUN_140030c60 size=424
// callers: 1400316b0 1400316b0 1400313d0 1400348d0

void FUN_140030c60(undefined8 *param_1,ulonglong param_2,undefined8 param_3,longlong param_4,
                  undefined2 param_5)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  code *pcVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined1 *puVar8;
  undefined8 *unaff_RSI;
  ulonglong uVar9;
  undefined2 *puVar10;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [24];
  
  lVar2 = param_1[2];
  uVar9 = 0x7ffffffffffffffe;
  if (0x7ffffffffffffffeU - lVar2 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_14000b400();
  }
  uVar3 = param_1[3];
  uVar6 = lVar2 + param_2 | 7;
  if ((uVar6 < 0x7fffffffffffffff) && (uVar3 <= 0x7ffffffffffffffe - (uVar3 >> 1))) {
    uVar1 = uVar3 + (uVar3 >> 1);
    uVar9 = uVar6;
    if (uVar6 < uVar1) {
      uVar9 = uVar1;
    }
    if (0x7fffffffffffffff < uVar9 + 1) goto LAB_140030e04;
    uVar6 = (uVar9 + 1) * 2;
    if (uVar6 != 0) goto LAB_140030cfa;
    unaff_RSI = (undefined8 *)0x0;
LAB_140030d37:
    param_1[3] = uVar9;
    uVar9 = lVar2 * 2;
    param_1[2] = lVar2 + param_2;
    if (uVar3 < 8) {
      FUN_1400d9a60(unaff_RSI,param_1,uVar9);
      if (param_4 != 0) {
        puVar10 = (undefined2 *)(uVar9 + (longlong)unaff_RSI);
        for (lVar7 = param_4; lVar7 != 0; lVar7 = lVar7 + -1) {
          *puVar10 = param_5;
          puVar10 = puVar10 + 1;
        }
      }
      *(undefined2 *)((longlong)unaff_RSI + (lVar2 + param_4) * 2) = 0;
      goto LAB_140030dda;
    }
    puVar4 = (undefined8 *)*param_1;
    FUN_1400d9a60(unaff_RSI,puVar4,uVar9);
    puVar8 = auStack_38;
    if (param_4 != 0) {
      puVar10 = (undefined2 *)(uVar9 + (longlong)unaff_RSI);
      for (lVar7 = param_4; lVar7 != 0; lVar7 = lVar7 + -1) {
        *puVar10 = param_5;
        puVar10 = puVar10 + 1;
      }
    }
    *(undefined2 *)((longlong)unaff_RSI + (lVar2 + param_4) * 2) = 0;
    if (0xfff < uVar3 * 2 + 2) {
      if ((ulonglong)((longlong)puVar4 + (-8 - puVar4[-1])) < 0x20) {
        FUN_1400ac9e4();
        goto LAB_140030dda;
      }
      goto LAB_140030da7;
    }
  }
  else {
    uVar6 = 0xfffffffffffffffe;
LAB_140030cfa:
    if (uVar6 < 0x1000) {
      unaff_RSI = (undefined8 *)FUN_1400ac9a8(uVar6);
      goto LAB_140030d37;
    }
    if (uVar6 + 0x27 <= uVar6) {
LAB_140030e04:
                    /* WARNING: Subroutine does not return */
      FUN_14000aee0();
    }
    lVar7 = FUN_1400ac9a8(uVar6 + 0x27);
    if (lVar7 != 0) {
      unaff_RSI = (undefined8 *)(lVar7 + 0x27U & 0xffffffffffffffe0);
      unaff_RSI[-1] = lVar7;
      goto LAB_140030d37;
    }
LAB_140030da7:
    pcVar5 = (code *)swi(0x29);
    (*pcVar5)(5);
    puVar8 = auStack_30;
  }
  *(undefined8 *)(puVar8 + -8) = 0x140030db6;
  FUN_1400ac9e4();
LAB_140030dda:
  *param_1 = unaff_RSI;
  return;
}

//==== 140030e10 FUN_140030e10 size=418
// callers: 140033a30

undefined8 * FUN_140030e10(longlong *param_1,undefined8 *param_2,undefined8 *param_3)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  longlong *plVar4;
  longlong *local_res20;
  longlong *local_70;
  longlong *local_68;
  undefined4 local_60 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 *local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined *local_30;
  
  if (*(short *)(PTR_u_Windows_Devices_Bluetooth_Blueto_140117ba8 + 0x56) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400c1804();
  }
  local_40 = 1;
  local_3c = 0x2b;
  local_30 = PTR_u_Windows_Devices_Bluetooth_Blueto_140117ba8;
  local_48 = &local_40;
  local_70 = (longlong *)0x0;
  local_60[0] = 0;
  local_58 = 0;
  uStack_50 = 0;
  FUN_1400316b0((int *)&local_res20,(longlong *)&local_48,&DAT_1400e3f38,&local_70);
  plVar4 = local_70;
  if ((int)local_res20 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_140035430((int)local_res20,local_60);
  }
  local_res20 = local_70;
  if (local_70 != (longlong *)0x0) {
    local_70 = (longlong *)0x0;
    (**(code **)*plVar4)(plVar4,&DAT_1400e3e00,&local_70);
    if (local_70 != (longlong *)0x0) {
      FUN_140035880(&local_70);
      plVar1 = param_1 + 1;
      LOCK();
      *plVar1 = *plVar1 + 1;
      UNLOCK();
      LOCK();
      lVar2 = *param_1;
      if (lVar2 == 0) {
        *param_1 = (longlong)plVar4;
      }
      UNLOCK();
      local_68 = plVar1;
      if (lVar2 == 0) {
        local_res20 = (longlong *)0x0;
        InterlockedPushEntrySList((PSLIST_HEADER)&DAT_14011f030,(PSLIST_ENTRY)(param_1 + 2));
        plVar4 = (longlong *)0x0;
      }
      local_70 = (longlong *)0x0;
      local_60[0] = 0;
      local_58 = 0;
      uStack_50 = 0;
      iVar3 = (**(code **)(*(longlong *)*param_1 + 0x38))
                        ((longlong *)*param_1,*(undefined8 *)*param_3,&local_70);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_140035430(iVar3,local_60);
      }
      *param_2 = local_70;
      LOCK();
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      goto LAB_140030f64;
    }
  }
  local_70 = (longlong *)0x0;
  local_60[0] = 0;
  local_58 = 0;
  uStack_50 = 0;
  iVar3 = (**(code **)(*plVar4 + 0x38))(plVar4,*(undefined8 *)*param_3,&local_70);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_140035430(iVar3,local_60);
  }
  *param_2 = local_70;
LAB_140030f64:
  if (plVar4 != (longlong *)0x0) {
    FUN_140035880(&local_res20);
  }
  return param_2;
}

//==== 140030fc0 FUN_140030fc0 size=418
// callers: 1400343e0

undefined8 * FUN_140030fc0(longlong *param_1,undefined8 *param_2,undefined8 *param_3)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  longlong *plVar4;
  longlong *local_res20;
  longlong *local_70;
  longlong *local_68;
  undefined4 local_60 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 *local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined *local_30;
  
  if (*(short *)(PTR_u_Windows_Storage_Streams_DataRead_140117bb0 + 0x44) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400c1804();
  }
  local_40 = 1;
  local_3c = 0x22;
  local_30 = PTR_u_Windows_Storage_Streams_DataRead_140117bb0;
  local_48 = &local_40;
  local_70 = (longlong *)0x0;
  local_60[0] = 0;
  local_58 = 0;
  uStack_50 = 0;
  FUN_1400316b0((int *)&local_res20,(longlong *)&local_48,&DAT_1400e4008,&local_70);
  plVar4 = local_70;
  if ((int)local_res20 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_140035430((int)local_res20,local_60);
  }
  local_res20 = local_70;
  if (local_70 != (longlong *)0x0) {
    local_70 = (longlong *)0x0;
    (**(code **)*plVar4)(plVar4,&DAT_1400e3e00,&local_70);
    if (local_70 != (longlong *)0x0) {
      FUN_140035880(&local_70);
      plVar1 = param_1 + 1;
      LOCK();
      *plVar1 = *plVar1 + 1;
      UNLOCK();
      LOCK();
      lVar2 = *param_1;
      if (lVar2 == 0) {
        *param_1 = (longlong)plVar4;
      }
      UNLOCK();
      local_68 = plVar1;
      if (lVar2 == 0) {
        local_res20 = (longlong *)0x0;
        InterlockedPushEntrySList((PSLIST_HEADER)&DAT_14011f030,(PSLIST_ENTRY)(param_1 + 2));
        plVar4 = (longlong *)0x0;
      }
      local_70 = (longlong *)0x0;
      local_60[0] = 0;
      local_58 = 0;
      uStack_50 = 0;
      iVar3 = (**(code **)(*(longlong *)*param_1 + 0x30))
                        ((longlong *)*param_1,*(undefined8 *)*param_3,&local_70);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_140035430(iVar3,local_60);
      }
      *param_2 = local_70;
      LOCK();
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      goto LAB_140031114;
    }
  }
  local_70 = (longlong *)0x0;
  local_60[0] = 0;
  local_58 = 0;
  uStack_50 = 0;
  iVar3 = (**(code **)(*plVar4 + 0x30))(plVar4,*(undefined8 *)*param_3,&local_70);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_140035430(iVar3,local_60);
  }
  *param_2 = local_70;
LAB_140031114:
  if (plVar4 != (longlong *)0x0) {
    FUN_140035880(&local_res20);
  }
  return param_2;
}

//==== 140031170 FUN_140031170 size=299
// callers: 140034960

undefined8 FUN_140031170(longlong *param_1,undefined8 param_2,undefined8 *param_3)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *local_res20;
  undefined8 *local_80;
  undefined8 *local_78;
  undefined4 local_70 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 *local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined *local_40;
  
  if (*(short *)(PTR_u_Windows_Devices_Bluetooth_Advert_140117bc0 + 0x8e) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400c1804();
  }
  local_50 = 1;
  local_4c = 0x47;
  local_40 = PTR_u_Windows_Devices_Bluetooth_Advert_140117bc0;
  local_58 = &local_50;
  local_78 = (undefined8 *)0x0;
  local_70[0] = 0;
  local_68 = 0;
  uStack_60 = 0;
  FUN_1400313d0((int *)&local_res20,(longlong *)&local_58,&DAT_1400e3df0,(longlong *)&local_78);
  if ((int)local_res20 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_140035430((int)local_res20,local_70);
  }
  local_80 = local_78;
  if (local_78 != (undefined8 *)0x0) {
    local_res20 = (longlong *)0x0;
    (**(code **)*local_78)(local_78,&DAT_1400e3e00,&local_res20);
    if (local_res20 != (longlong *)0x0) {
      FUN_140035880(&local_res20);
      plVar1 = param_1 + 1;
      LOCK();
      *plVar1 = *plVar1 + 1;
      UNLOCK();
      LOCK();
      lVar2 = *param_1;
      if (lVar2 == 0) {
        *param_1 = (longlong)local_80;
      }
      UNLOCK();
      local_res20 = plVar1;
      if (lVar2 == 0) {
        local_80 = (undefined8 *)0x0;
        InterlockedPushEntrySList((PSLIST_HEADER)&DAT_14011f030,(PSLIST_ENTRY)(param_1 + 2));
      }
      (*(code *)*param_3)(param_2,param_1);
      LOCK();
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      goto LAB_14003126d;
    }
  }
  (*(code *)*param_3)(param_2,&local_80);
LAB_14003126d:
  if (local_80 != (undefined8 *)0x0) {
    FUN_140035880(&local_80);
  }
  return param_2;
}

//==== 1400312a0 FUN_1400312a0 size=296
// callers: 140034e20

undefined8 FUN_1400312a0(longlong *param_1,undefined8 param_2,undefined8 *param_3)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *local_res20;
  undefined8 *local_80;
  undefined8 *local_78;
  undefined4 local_70 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 *local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined *local_40;
  
  if (*(short *)(PTR_u_Windows_Storage_Streams_DataWrit_140117bb8 + 0x44) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400c1804();
  }
  local_50 = 1;
  local_4c = 0x22;
  local_40 = PTR_u_Windows_Storage_Streams_DataWrit_140117bb8;
  local_58 = &local_50;
  local_78 = (undefined8 *)0x0;
  local_70[0] = 0;
  local_68 = 0;
  uStack_60 = 0;
  FUN_1400313d0((int *)&local_res20,(longlong *)&local_58,&DAT_1400e3df0,(longlong *)&local_78);
  if ((int)local_res20 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_140035430((int)local_res20,local_70);
  }
  local_80 = local_78;
  if (local_78 != (undefined8 *)0x0) {
    local_res20 = (longlong *)0x0;
    (**(code **)*local_78)(local_78,&DAT_1400e3e00,&local_res20);
    if (local_res20 != (longlong *)0x0) {
      FUN_140035880(&local_res20);
      plVar1 = param_1 + 1;
      LOCK();
      *plVar1 = *plVar1 + 1;
      UNLOCK();
      LOCK();
      lVar2 = *param_1;
      if (lVar2 == 0) {
        *param_1 = (longlong)local_80;
      }
      UNLOCK();
      local_res20 = plVar1;
      if (lVar2 == 0) {
        local_80 = (undefined8 *)0x0;
        InterlockedPushEntrySList((PSLIST_HEADER)&DAT_14011f030,(PSLIST_ENTRY)(param_1 + 2));
      }
      (*(code *)*param_3)(param_2,param_1);
      LOCK();
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      goto LAB_14003139a;
    }
  }
  (*(code *)*param_3)(param_2,&local_80);
LAB_14003139a:
  if (local_80 != (undefined8 *)0x0) {
    FUN_140035880(&local_80);
  }
  return param_2;
}

//==== 1400313d0 FUN_1400313d0 size=722
// callers: 140031170 1400312a0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int * FUN_1400313d0(int *param_1,longlong *param_2,undefined8 param_3,longlong *param_4)

{
  LPCWSTR pWVar1;
  ulonglong uVar2;
  int iVar3;
  HMODULE pHVar4;
  FARPROC pFVar5;
  longlong lVar6;
  undefined1 (*pauVar7) [32];
  ulonglong uVar8;
  undefined1 (*pauVar9) [32];
  INT_PTR IVar10;
  undefined8 *puVar11;
  undefined1 auStackY_b8 [32];
  IErrorInfo *local_88;
  longlong local_80;
  undefined1 (*local_78) [32];
  undefined8 uStack_70;
  ulonglong local_68;
  ulonglong local_60;
  ulonglong local_58;
  
  local_58 = DAT_140117c80 ^ (ulonglong)auStackY_b8;
  if (DAT_14011eff0 == (code *)0x0) {
    iVar3 = RoGetActivationFactory(*param_2,param_3,param_4);
    if (iVar3 == -0x7ffbfe10) {
      pHVar4 = LoadLibraryExW(L"combase.dll",(HANDLE)0x0,0x1000);
      pFVar5 = GetProcAddress(pHVar4,"CoIncrementMTAUsage");
      if (pFVar5 == (FARPROC)0x0) {
        *param_1 = -0x7ffbfe10;
        return param_1;
      }
      (*pFVar5)(&local_80);
      iVar3 = RoGetActivationFactory(*param_2,param_3,param_4);
    }
    if (iVar3 == 0) {
      *param_1 = 0;
    }
    else {
      local_88 = (IErrorInfo *)0x0;
      GetErrorInfo(0,&local_88);
      local_78 = (undefined1 (*) [32])0x0;
      uStack_70 = 0;
      local_68 = 0;
      local_60 = 0;
      lVar6 = *param_2;
      if (lVar6 == 0) {
        puVar11 = (undefined8 *)&DAT_1400e3e50;
        uVar8 = 0;
      }
      else {
        puVar11 = *(undefined8 **)(lVar6 + 0x10);
        uVar8 = (ulonglong)*(uint *)(lVar6 + 4);
      }
      FUN_140001a20(&local_78,puVar11,uVar8);
LAB_1400314d0:
      do {
        pauVar9 = (undefined1 (*) [32])&local_78;
        if (7 < local_60) {
          pauVar9 = local_78;
        }
        if (local_68 == 0) {
LAB_14003163e:
          SetErrorInfo(0,local_88);
          *param_1 = iVar3;
          goto LAB_14003164c;
        }
        lVar6 = -1;
        if (local_68 - 1 != -1) {
          lVar6 = local_68 - 1;
        }
        pauVar7 = thunk_FUN_1400aae20(pauVar9,(undefined1 (*) [32])(*pauVar9 + lVar6 * 2 + 2),0x2e);
        if ((pauVar7 == (undefined1 (*) [32])(*pauVar9 + lVar6 * 2 + 2)) ||
           (uVar8 = (longlong)pauVar7 - (longlong)pauVar9 >> 1, uVar8 == 0xffffffffffffffff))
        goto LAB_14003163e;
        FUN_1400348d0(&local_78,uVar8,0);
        FUN_140033120(&local_78,(undefined1 (*) [32])L".dll");
        pauVar9 = (undefined1 (*) [32])&local_78;
        if (7 < local_60) {
          pauVar9 = local_78;
        }
        pHVar4 = LoadLibraryExW((LPCWSTR)pauVar9,(HANDLE)0x0,0x1000);
        uVar2 = local_68;
        uVar8 = local_68 - 4;
        if (local_68 < uVar8) {
          if (local_60 - local_68 < 0xfffffffffffffffc) {
            FUN_140030c60(&local_78,0xfffffffffffffffc,0,-4,0);
          }
          else {
            pauVar9 = (undefined1 (*) [32])&local_78;
            if (7 < local_60) {
              pauVar9 = local_78;
            }
            pWVar1 = (LPCWSTR)((longlong)*pauVar9 + local_68 * 2);
            local_68 = uVar8;
            pWVar1[0] = L'\0';
            pWVar1[1] = L'\0';
            pWVar1[2] = L'\0';
            pWVar1[3] = L'\0';
            *(undefined2 *)((longlong)pauVar9[-1] + uVar2 * 2 + 0x18) = 0;
          }
        }
        else {
          pauVar9 = (undefined1 (*) [32])&local_78;
          if (7 < local_60) {
            pauVar9 = local_78;
          }
          lVar6 = local_68 * 2;
          local_68 = uVar8;
          *(undefined2 *)((longlong)pauVar9[-1] + lVar6 + 0x18) = 0;
        }
      } while (pHVar4 == (HMODULE)0x0);
      pFVar5 = GetProcAddress(pHVar4,"DllGetActivationFactory");
      if (pFVar5 == (FARPROC)0x0) {
        FreeLibrary(pHVar4);
        goto LAB_1400314d0;
      }
      local_80 = 0;
      IVar10 = (*pFVar5)(*param_2,&local_80);
      lVar6 = local_80;
      if ((int)IVar10 != 0) {
        if (local_80 != 0) {
          FUN_140035880(&local_80);
        }
        FreeLibrary(pHVar4);
        goto LAB_1400314d0;
      }
      local_80 = 0;
      *param_4 = lVar6;
      *param_1 = 0;
LAB_14003164c:
      if (7 < local_60) {
        FUN_14000a280(&local_78,(longlong)local_78,local_60);
      }
      local_78 = (undefined1 (*) [32])((ulonglong)local_78 & 0xffffffffffff0000);
      local_60 = 7;
      local_68 = 0;
      if (local_88 != (IErrorInfo *)0x0) {
        FUN_140035880(&local_88);
      }
    }
  }
  else {
    iVar3 = (*DAT_14011eff0)();
    *param_1 = iVar3;
  }
  return param_1;
}

//==== 1400316b0 FUN_1400316b0 size=985
// callers: 140030fc0 140030e10

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int * FUN_1400316b0(int *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  wchar_t *pwVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  HMODULE pHVar5;
  FARPROC pFVar6;
  longlong lVar7;
  undefined1 (*pauVar8) [32];
  undefined1 (*pauVar9) [32];
  INT_PTR IVar10;
  undefined8 *puVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined1 *puVar14;
  LPCWSTR pWVar15;
  ulonglong uVar16;
  undefined1 auStackY_b8 [8];
  undefined1 auStackY_b0 [24];
  undefined8 *local_88;
  IErrorInfo *local_80;
  undefined8 local_78;
  undefined1 (*local_70) [32];
  undefined8 uStack_68;
  ulonglong local_60;
  ulonglong local_58;
  ulonglong local_50;
  
  local_50 = DAT_140117c80 ^ (ulonglong)auStackY_b8;
  local_78 = param_4;
  if (DAT_14011eff0 == (code *)0x0) {
    iVar3 = RoGetActivationFactory(*param_2,param_3,param_4);
    if (iVar3 == -0x7ffbfe10) {
      pHVar5 = LoadLibraryExW(L"combase.dll",(HANDLE)0x0,0x1000);
      pFVar6 = GetProcAddress(pHVar5,"CoIncrementMTAUsage");
      puVar14 = auStackY_b8;
      if (pFVar6 == (FARPROC)0x0) {
        *param_1 = -0x7ffbfe10;
        goto LAB_140031a69;
      }
      (*pFVar6)(&local_88);
      iVar3 = RoGetActivationFactory(*param_2,param_3,param_4);
    }
    puVar14 = auStackY_b8;
    if (iVar3 != 0) {
      local_80 = (IErrorInfo *)0x0;
      GetErrorInfo(0,&local_80);
      local_70 = (undefined1 (*) [32])0x0;
      uStack_68 = 0;
      local_60 = 0;
      local_58 = 0;
      lVar7 = *param_2;
      if (lVar7 == 0) {
        puVar11 = (undefined8 *)&DAT_1400e3e50;
        uVar16 = 0;
      }
      else {
        puVar11 = *(undefined8 **)(lVar7 + 0x10);
        uVar16 = (ulonglong)*(uint *)(lVar7 + 4);
      }
      FUN_140001a20(&local_70,puVar11,uVar16);
      puVar14 = auStackY_b8;
LAB_1400317b0:
      do {
        pauVar9 = (undefined1 (*) [32])&local_70;
        if (7 < local_58) {
          pauVar9 = local_70;
        }
        if (local_60 == 0) {
LAB_1400319f6:
          SetErrorInfo(0,local_80);
          *param_1 = iVar3;
          goto LAB_140031a04;
        }
        lVar7 = -1;
        if (local_60 - 1 != -1) {
          lVar7 = local_60 - 1;
        }
        pauVar8 = thunk_FUN_1400aae20(pauVar9,(undefined1 (*) [32])(*pauVar9 + lVar7 * 2 + 2),0x2e);
        if ((pauVar8 == (undefined1 (*) [32])(*pauVar9 + lVar7 * 2 + 2)) ||
           (uVar16 = (longlong)pauVar8 - (longlong)pauVar9 >> 1, uVar16 == 0xffffffffffffffff))
        goto LAB_1400319f6;
        if (local_60 < uVar16) {
          uVar12 = uVar16 - local_60;
          if (local_58 - local_60 < uVar12) {
            FUN_140030c60(&local_70,uVar12,0,uVar12,0);
          }
          else {
            pauVar9 = (undefined1 (*) [32])&local_70;
            if (7 < local_58) {
              pauVar9 = local_70;
            }
            pWVar15 = (LPCWSTR)((longlong)*pauVar9 + local_60 * 2);
            local_60 = uVar16;
            if (uVar12 != 0) {
              for (uVar13 = uVar12; uVar13 != 0; uVar13 = uVar13 - 1) {
                *pWVar15 = L'\0';
                pWVar15 = pWVar15 + 1;
              }
              do {
                uVar12 = uVar12 - 1;
              } while (uVar12 != 0);
            }
            *(WCHAR *)((longlong)*pauVar9 + uVar16 * 2) = L'\0';
          }
        }
        else {
          pauVar9 = (undefined1 (*) [32])&local_70;
          if (7 < local_58) {
            pauVar9 = local_70;
          }
          local_60 = uVar16;
          *(WCHAR *)((longlong)*pauVar9 + uVar16 * 2) = L'\0';
        }
        uVar16 = local_60;
        if (local_58 - local_60 < 4) {
          FUN_140004530((undefined8 *)&local_70,4,0,(undefined8 *)L".dll",4);
        }
        else {
          pauVar9 = (undefined1 (*) [32])&local_70;
          if (7 < local_58) {
            pauVar9 = local_70;
          }
          pwVar1 = (wchar_t *)((longlong)*pauVar9 + local_60 * 2);
          local_60 = local_60 + 4;
          *(undefined8 *)pwVar1 = u__dll_1400e43b0._0_8_;
          *(WCHAR *)((longlong)*pauVar9 + (uVar16 + 4) * 2) = L'\0';
        }
        pauVar9 = (undefined1 (*) [32])&local_70;
        if (7 < local_58) {
          pauVar9 = local_70;
        }
        pHVar5 = LoadLibraryExW((LPCWSTR)pauVar9,(HANDLE)0x0,0x1000);
        uVar12 = local_60;
        uVar16 = local_60 - 4;
        if (local_60 < uVar16) {
          uVar13 = uVar16 - local_60;
          if (local_58 - local_60 < uVar13) {
            FUN_140030c60(&local_70,uVar13,0,uVar13,0);
          }
          else {
            pauVar9 = (undefined1 (*) [32])&local_70;
            if (7 < local_58) {
              pauVar9 = local_70;
            }
            pWVar15 = (LPCWSTR)((longlong)*pauVar9 + local_60 * 2);
            local_60 = uVar16;
            if (uVar13 != 0) {
              for (; uVar13 != 0; uVar13 = uVar13 - 1) {
                *pWVar15 = L'\0';
                pWVar15 = pWVar15 + 1;
              }
            }
            *(WCHAR *)((longlong)pauVar9[-1] + (uVar12 + 0xc) * 2) = L'\0';
          }
        }
        else {
          pauVar9 = (undefined1 (*) [32])&local_70;
          if (7 < local_58) {
            pauVar9 = local_70;
          }
          lVar7 = local_60 + 0xc;
          local_60 = uVar16;
          *(WCHAR *)((longlong)pauVar9[-1] + lVar7 * 2) = L'\0';
        }
      } while (pHVar5 == (HMODULE)0x0);
      pFVar6 = GetProcAddress(pHVar5,"DllGetActivationFactory");
      if (pFVar6 != (FARPROC)0x0) {
        local_88 = (undefined8 *)0x0;
        IVar10 = (*pFVar6)(*param_2,&local_88);
        if (((int)IVar10 == 0) &&
           (iVar4 = (**(code **)*local_88)(local_88,param_3,local_78), iVar4 == 0))
        goto LAB_1400319e2;
        if (local_88 != (undefined8 *)0x0) {
          FUN_140035880(&local_88);
        }
      }
      FreeLibrary(pHVar5);
      goto LAB_1400317b0;
    }
    *param_1 = 0;
  }
  else {
    iVar3 = (*DAT_14011eff0)();
    puVar14 = auStackY_b8;
    *param_1 = iVar3;
  }
  goto LAB_140031a69;
LAB_1400319e2:
  *param_1 = 0;
  if (local_88 != (undefined8 *)0x0) {
    FUN_140035880(&local_88);
  }
LAB_140031a04:
  if (7 < local_58) {
    puVar14 = auStackY_b8;
    if ((0xfff < local_58 * 2 + 2) &&
       (puVar14 = auStackY_b8,
       0x1f < (ulonglong)((longlong)local_70 + (-8 - *(longlong *)((longlong)local_70[-1] + 0x18))))
       ) {
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)(5);
      puVar14 = auStackY_b0;
    }
    *(undefined8 *)(puVar14 + -8) = 0x140031a49;
    FUN_1400ac9e4();
  }
  local_70 = (undefined1 (*) [32])((ulonglong)local_70 & 0xffffffffffff0000);
  local_58 = 7;
  local_60 = 0;
  if (local_80 != (IErrorInfo *)0x0) {
    *(undefined8 *)(puVar14 + -8) = 0x140031a69;
    FUN_140035880(&local_80);
  }
LAB_140031a69:
  *(undefined8 *)(puVar14 + -8) = 0x140031a78;
  return param_1;
}

//==== 140031a90 FUN_140031a90 size=553
// callers: 140033a30

undefined8 *
FUN_140031a90(undefined8 *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  int iVar3;
  HANDLE hObject;
  undefined8 *puVar4;
  undefined4 *puVar5;
  longlong *local_res18;
  undefined8 local_70;
  undefined8 *local_68;
  undefined8 uStack_60;
  longlong local_58 [4];
  
  puVar4 = (undefined8 *)*param_2;
  local_res18 = (longlong *)0x0;
  if (puVar4 == (undefined8 *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (**(code **)*puVar4)(puVar4,&DAT_1400e3ea8,&local_res18,param_4,0);
  }
  uVar1 = (ulonglong)local_70._4_4_;
  local_70 = (undefined8 *)(uVar1 << 0x20);
  local_68 = (undefined8 *)0x0;
  uStack_60 = 0;
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_140035430(iVar3,(undefined4 *)&local_70);
  }
  local_70 = (undefined8 *)(uVar1 << 0x20);
  local_68 = (undefined8 *)0x0;
  uStack_60 = 0;
  iVar3 = (**(code **)(*local_res18 + 0x38))();
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_140035430(iVar3,(undefined4 *)&local_70);
  }
  FUN_140035880(&local_res18);
  local_70 = (undefined8 *)((ulonglong)local_70 & 0xffffffff00000000);
  local_68 = (undefined8 *)0x0;
  uStack_60 = 0;
  hObject = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCWSTR)0x0);
  if (hObject == (HANDLE)0x0) {
    iVar3 = FUN_1400356c0((undefined4 *)&local_70);
  }
  else {
    local_68 = (undefined8 *)((ulonglong)local_68 & 0xffffffff00000000);
    local_70 = hObject;
    puVar4 = (undefined8 *)FUN_1400ac9a8(0x20);
    if (puVar4 == (undefined8 *)0x0) {
      puVar4 = (undefined8 *)0x0;
    }
    else {
      *(undefined4 *)(puVar4 + 1) = 1;
      puVar4[2] = hObject;
      *(undefined4 *)(puVar4 + 3) = 0;
      LOCK();
      DAT_14011f020 = DAT_14011f020 + 1;
      UNLOCK();
      *puVar4 = winrt::impl::
                delegate<winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::Windows::Devices::Bluetooth::BluetoothLEDevice>,`auto___cdecl_winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Devices::Bluetooth::BluetoothLEDevice>_>(winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Devices::Bluetooth::BluetoothLEDevice>_const&___ptr64,unsigned_int)'::`2'::shared_type>
                ::vftable;
      hObject = (HANDLE)0x0;
    }
    if (puVar4 == (undefined8 *)0x0) {
      local_68 = (undefined8 *)0x0;
    }
    else {
      local_68 = puVar4 + 2;
    }
    puVar2 = local_68;
    local_70 = puVar4;
    if (hObject != (HANDLE)0x0) {
      CloseHandle(hObject);
    }
    local_58[0]._0_4_ = 0;
    local_58[1] = 0;
    local_58[2] = 0;
    iVar3 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,puVar4);
    if (-1 < iVar3) {
      WaitForSingleObject((HANDLE)*puVar2,0xffffffff);
      iVar3 = *(int *)(puVar2 + 1);
      if (puVar4 != (undefined8 *)0x0) {
        FUN_140035880(&local_70);
      }
      if (iVar3 == 2) {
        puVar5 = FUN_1400336e0((undefined4 *)&local_70,0,0,0);
        FUN_140032690(local_58,puVar5);
                    /* WARNING: Subroutine does not return */
        FUN_1400ad810(local_58,&DAT_140112ab0);
      }
      *param_1 = 0;
      local_58[0]._0_4_ = 0;
      local_58[1] = 0;
      local_58[2] = 0;
      iVar3 = (**(code **)(*(longlong *)*param_2 + 0x40))((longlong *)*param_2,param_1);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_140035430(iVar3,(undefined4 *)local_58);
      }
      return param_1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_140035430(iVar3,(undefined4 *)local_58);
}

//==== 140031cc0 FUN_140031cc0 size=553
// callers: 140033a30

undefined8 *
FUN_140031cc0(undefined8 *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  int iVar3;
  HANDLE hObject;
  undefined8 *puVar4;
  undefined4 *puVar5;
  longlong *local_res18;
  undefined8 local_70;
  undefined8 *local_68;
  undefined8 uStack_60;
  longlong local_58 [4];
  
  puVar4 = (undefined8 *)*param_2;
  local_res18 = (longlong *)0x0;
  if (puVar4 == (undefined8 *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (**(code **)*puVar4)(puVar4,&DAT_1400e3ea8,&local_res18,param_4,0);
  }
  uVar1 = (ulonglong)local_70._4_4_;
  local_70 = (undefined8 *)(uVar1 << 0x20);
  local_68 = (undefined8 *)0x0;
  uStack_60 = 0;
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_140035430(iVar3,(undefined4 *)&local_70);
  }
  local_70 = (undefined8 *)(uVar1 << 0x20);
  local_68 = (undefined8 *)0x0;
  uStack_60 = 0;
  iVar3 = (**(code **)(*local_res18 + 0x38))();
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_140035430(iVar3,(undefined4 *)&local_70);
  }
  FUN_140035880(&local_res18);
  local_70 = (undefined8 *)((ulonglong)local_70 & 0xffffffff00000000);
  local_68 = (undefined8 *)0x0;
  uStack_60 = 0;
  hObject = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCWSTR)0x0);
  if (hObject == (HANDLE)0x0) {
    iVar3 = FUN_1400356c0((undefined4 *)&local_70);
  }
  else {
    local_68 = (undefined8 *)((ulonglong)local_68 & 0xffffffff00000000);
    local_70 = hObject;
    puVar4 = (undefined8 *)FUN_1400ac9a8(0x20);
    if (puVar4 == (undefined8 *)0x0) {
      puVar4 = (undefined8 *)0x0;
    }
    else {
      *(undefined4 *)(puVar4 + 1) = 1;
      puVar4[2] = hObject;
      *(undefined4 *)(puVar4 + 3) = 0;
      LOCK();
      DAT_14011f020 = DAT_14011f020 + 1;
      UNLOCK();
      *puVar4 = winrt::impl::
                delegate<winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::Windows::Devices::Bluetooth::GenericAttributeProfile::GattCharacteristicsResult>,`auto___cdecl_winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Devices::Bluetooth::GenericAttributeProfile::GattCharacteristicsResult>_>(winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Devices::Bluetooth::GenericAttributeProfile::GattCharacteristicsResult>_const&___ptr64,unsigned_int)'::`2'::shared_type>
                ::vftable;
      hObject = (HANDLE)0x0;
    }
    if (puVar4 == (undefined8 *)0x0) {
      local_68 = (undefined8 *)0x0;
    }
    else {
      local_68 = puVar4 + 2;
    }
    puVar2 = local_68;
    local_70 = puVar4;
    if (hObject != (HANDLE)0x0) {
      CloseHandle(hObject);
    }
    local_58[0]._0_4_ = 0;
    local_58[1] = 0;
    local_58[2] = 0;
    iVar3 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,puVar4);
    if (-1 < iVar3) {
      WaitForSingleObject((HANDLE)*puVar2,0xffffffff);
      iVar3 = *(int *)(puVar2 + 1);
      if (puVar4 != (undefined8 *)0x0) {
        FUN_140035880(&local_70);
      }
      if (iVar3 == 2) {
        puVar5 = FUN_1400336e0((undefined4 *)&local_70,0,0,0);
        FUN_140032690(local_58,puVar5);
                    /* WARNING: Subroutine does not return */
        FUN_1400ad810(local_58,&DAT_140112ab0);
      }
      *param_1 = 0;
      local_58[0]._0_4_ = 0;
      local_58[1] = 0;
      local_58[2] = 0;
      iVar3 = (**(code **)(*(longlong *)*param_2 + 0x40))((longlong *)*param_2,param_1);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_140035430(iVar3,(undefined4 *)local_58);
      }
      return param_1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_140035430(iVar3,(undefined4 *)local_58);
}

//==== 140031ef0 FUN_140031ef0 size=553
// callers: 140033a30

undefined8 *
FUN_140031ef0(undefined8 *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  int iVar3;
  HANDLE hObject;
  undefined8 *puVar4;
  undefined4 *puVar5;
  longlong *local_res18;
  undefined8 local_70;
  undefined8 *local_68;
  undefined8 uStack_60;
  longlong local_58 [4];
  
  puVar4 = (undefined8 *)*param_2;
  local_res18 = (longlong *)0x0;
  if (puVar4 == (undefined8 *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (**(code **)*puVar4)(puVar4,&DAT_1400e3ea8,&local_res18,param_4,0);
  }
  uVar1 = (ulonglong)local_70._4_4_;
  local_70 = (undefined8 *)(uVar1 << 0x20);
  local_68 = (undefined8 *)0x0;
  uStack_60 = 0;
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_140035430(iVar3,(undefined4 *)&local_70);
  }
  local_70 = (undefined8 *)(uVar1 << 0x20);
  local_68 = (undefined8 *)0x0;
  uStack_60 = 0;
  iVar3 = (**(code **)(*local_res18 + 0x38))();
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_140035430(iVar3,(undefined4 *)&local_70);
  }
  FUN_140035880(&local_res18);
  local_70 = (undefined8 *)((ulonglong)local_70 & 0xffffffff00000000);
  local_68 = (undefined8 *)0x0;
  uStack_60 = 0;
  hObject = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCWSTR)0x0);
  if (hObject == (HANDLE)0x0) {
    iVar3 = FUN_1400356c0((undefined4 *)&local_70);
  }
  else {
    local_68 = (undefined8 *)((ulonglong)local_68 & 0xffffffff00000000);
    local_70 = hObject;
    puVar4 = (undefined8 *)FUN_1400ac9a8(0x20);
    if (puVar4 == (undefined8 *)0x0) {
      puVar4 = (undefined8 *)0x0;
    }
    else {
      *(undefined4 *)(puVar4 + 1) = 1;
      puVar4[2] = hObject;
      *(undefined4 *)(puVar4 + 3) = 0;
      LOCK();
      DAT_14011f020 = DAT_14011f020 + 1;
      UNLOCK();
      *puVar4 = winrt::impl::
                delegate<winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::Windows::Devices::Bluetooth::GenericAttributeProfile::GattDeviceServicesResult>,`auto___cdecl_winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Devices::Bluetooth::GenericAttributeProfile::GattDeviceServicesResult>_>(winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Devices::Bluetooth::GenericAttributeProfile::GattDeviceServicesResult>_const&___ptr64,unsigned_int)'::`2'::shared_type>
                ::vftable;
      hObject = (HANDLE)0x0;
    }
    if (puVar4 == (undefined8 *)0x0) {
      local_68 = (undefined8 *)0x0;
    }
    else {
      local_68 = puVar4 + 2;
    }
    puVar2 = local_68;
    local_70 = puVar4;
    if (hObject != (HANDLE)0x0) {
      CloseHandle(hObject);
    }
    local_58[0]._0_4_ = 0;
    local_58[1] = 0;
    local_58[2] = 0;
    iVar3 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,puVar4);
    if (-1 < iVar3) {
      WaitForSingleObject((HANDLE)*puVar2,0xffffffff);
      iVar3 = *(int *)(puVar2 + 1);
      if (puVar4 != (undefined8 *)0x0) {
        FUN_140035880(&local_70);
      }
      if (iVar3 == 2) {
        puVar5 = FUN_1400336e0((undefined4 *)&local_70,0,0,0);
        FUN_140032690(local_58,puVar5);
                    /* WARNING: Subroutine does not return */
        FUN_1400ad810(local_58,&DAT_140112ab0);
      }
      *param_1 = 0;
      local_58[0]._0_4_ = 0;
      local_58[1] = 0;
      local_58[2] = 0;
      iVar3 = (**(code **)(*(longlong *)*param_2 + 0x40))((longlong *)*param_2,param_1);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_140035430(iVar3,(undefined4 *)local_58);
      }
      return param_1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_140035430(iVar3,(undefined4 *)local_58);
}

//==== 140032120 FUN_140032120 size=553
// callers: 1400343e0

undefined8 *
FUN_140032120(undefined8 *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  int iVar3;
  HANDLE hObject;
  undefined8 *puVar4;
  undefined4 *puVar5;
  longlong *local_res18;
  undefined8 local_70;
  undefined8 *local_68;
  undefined8 uStack_60;
  longlong local_58 [4];
  
  puVar4 = (undefined8 *)*param_2;
  local_res18 = (longlong *)0x0;
  if (puVar4 == (undefined8 *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (**(code **)*puVar4)(puVar4,&DAT_1400e3ea8,&local_res18,param_4,0);
  }
  uVar1 = (ulonglong)local_70._4_4_;
  local_70 = (undefined8 *)(uVar1 << 0x20);
  local_68 = (undefined8 *)0x0;
  uStack_60 = 0;
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_140035430(iVar3,(undefined4 *)&local_70);
  }
  local_70 = (undefined8 *)(uVar1 << 0x20);
  local_68 = (undefined8 *)0x0;
  uStack_60 = 0;
  iVar3 = (**(code **)(*local_res18 + 0x38))();
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_140035430(iVar3,(undefined4 *)&local_70);
  }
  FUN_140035880(&local_res18);
  local_70 = (undefined8 *)((ulonglong)local_70 & 0xffffffff00000000);
  local_68 = (undefined8 *)0x0;
  uStack_60 = 0;
  hObject = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCWSTR)0x0);
  if (hObject == (HANDLE)0x0) {
    iVar3 = FUN_1400356c0((undefined4 *)&local_70);
  }
  else {
    local_68 = (undefined8 *)((ulonglong)local_68 & 0xffffffff00000000);
    local_70 = hObject;
    puVar4 = (undefined8 *)FUN_1400ac9a8(0x20);
    if (puVar4 == (undefined8 *)0x0) {
      puVar4 = (undefined8 *)0x0;
    }
    else {
      *(undefined4 *)(puVar4 + 1) = 1;
      puVar4[2] = hObject;
      *(undefined4 *)(puVar4 + 3) = 0;
      LOCK();
      DAT_14011f020 = DAT_14011f020 + 1;
      UNLOCK();
      *puVar4 = winrt::impl::
                delegate<winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::Windows::Devices::Bluetooth::GenericAttributeProfile::GattReadResult>,`auto___cdecl_winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Devices::Bluetooth::GenericAttributeProfile::GattReadResult>_>(winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Devices::Bluetooth::GenericAttributeProfile::GattReadResult>_const&___ptr64,unsigned_int)'::`2'::shared_type>
                ::vftable;
      hObject = (HANDLE)0x0;
    }
    if (puVar4 == (undefined8 *)0x0) {
      local_68 = (undefined8 *)0x0;
    }
    else {
      local_68 = puVar4 + 2;
    }
    puVar2 = local_68;
    local_70 = puVar4;
    if (hObject != (HANDLE)0x0) {
      CloseHandle(hObject);
    }
    local_58[0]._0_4_ = 0;
    local_58[1] = 0;
    local_58[2] = 0;
    iVar3 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,puVar4);
    if (-1 < iVar3) {
      WaitForSingleObject((HANDLE)*puVar2,0xffffffff);
      iVar3 = *(int *)(puVar2 + 1);
      if (puVar4 != (undefined8 *)0x0) {
        FUN_140035880(&local_70);
      }
      if (iVar3 == 2) {
        puVar5 = FUN_1400336e0((undefined4 *)&local_70,0,0,0);
        FUN_140032690(local_58,puVar5);
                    /* WARNING: Subroutine does not return */
        FUN_1400ad810(local_58,&DAT_140112ab0);
      }
      *param_1 = 0;
      local_58[0]._0_4_ = 0;
      local_58[1] = 0;
      local_58[2] = 0;
      iVar3 = (**(code **)(*(longlong *)*param_2 + 0x40))((longlong *)*param_2,param_1);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_140035430(iVar3,(undefined4 *)local_58);
      }
      return param_1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_140035430(iVar3,(undefined4 *)local_58);
}

//==== 140032350 FUN_140032350 size=553
// callers: 140034e20

undefined8 *
FUN_140032350(undefined8 *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  int iVar3;
  HANDLE hObject;
  undefined8 *puVar4;
  undefined4 *puVar5;
  longlong *local_res18;
  undefined8 local_70;
  undefined8 *local_68;
  undefined8 uStack_60;
  longlong local_58 [4];
  
  puVar4 = (undefined8 *)*param_2;
  local_res18 = (longlong *)0x0;
  if (puVar4 == (undefined8 *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (**(code **)*puVar4)(puVar4,&DAT_1400e3ea8,&local_res18,param_4,0);
  }
  uVar1 = (ulonglong)local_70._4_4_;
  local_70 = (undefined8 *)(uVar1 << 0x20);
  local_68 = (undefined8 *)0x0;
  uStack_60 = 0;
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_140035430(iVar3,(undefined4 *)&local_70);
  }
  local_70 = (undefined8 *)(uVar1 << 0x20);
  local_68 = (undefined8 *)0x0;
  uStack_60 = 0;
  iVar3 = (**(code **)(*local_res18 + 0x38))();
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_140035430(iVar3,(undefined4 *)&local_70);
  }
  FUN_140035880(&local_res18);
  local_70 = (undefined8 *)((ulonglong)local_70 & 0xffffffff00000000);
  local_68 = (undefined8 *)0x0;
  uStack_60 = 0;
  hObject = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCWSTR)0x0);
  if (hObject == (HANDLE)0x0) {
    iVar3 = FUN_1400356c0((undefined4 *)&local_70);
  }
  else {
    local_68 = (undefined8 *)((ulonglong)local_68 & 0xffffffff00000000);
    local_70 = hObject;
    puVar4 = (undefined8 *)FUN_1400ac9a8(0x20);
    if (puVar4 == (undefined8 *)0x0) {
      puVar4 = (undefined8 *)0x0;
    }
    else {
      *(undefined4 *)(puVar4 + 1) = 1;
      puVar4[2] = hObject;
      *(undefined4 *)(puVar4 + 3) = 0;
      LOCK();
      DAT_14011f020 = DAT_14011f020 + 1;
      UNLOCK();
      *puVar4 = winrt::impl::
                delegate<winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::Windows::Devices::Bluetooth::GenericAttributeProfile::GattWriteResult>,`auto___cdecl_winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Devices::Bluetooth::GenericAttributeProfile::GattWriteResult>_>(winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Devices::Bluetooth::GenericAttributeProfile::GattWriteResult>_const&___ptr64,unsigned_int)'::`2'::shared_type>
                ::vftable;
      hObject = (HANDLE)0x0;
    }
    if (puVar4 == (undefined8 *)0x0) {
      local_68 = (undefined8 *)0x0;
    }
    else {
      local_68 = puVar4 + 2;
    }
    puVar2 = local_68;
    local_70 = puVar4;
    if (hObject != (HANDLE)0x0) {
      CloseHandle(hObject);
    }
    local_58[0]._0_4_ = 0;
    local_58[1] = 0;
    local_58[2] = 0;
    iVar3 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,puVar4);
    if (-1 < iVar3) {
      WaitForSingleObject((HANDLE)*puVar2,0xffffffff);
      iVar3 = *(int *)(puVar2 + 1);
      if (puVar4 != (undefined8 *)0x0) {
        FUN_140035880(&local_70);
      }
      if (iVar3 == 2) {
        puVar5 = FUN_1400336e0((undefined4 *)&local_70,0,0,0);
        FUN_140032690(local_58,puVar5);
                    /* WARNING: Subroutine does not return */
        FUN_1400ad810(local_58,&DAT_140112ab0);
      }
      *param_1 = 0;
      local_58[0]._0_4_ = 0;
      local_58[1] = 0;
      local_58[2] = 0;
      iVar3 = (**(code **)(*(longlong *)*param_2 + 0x40))((longlong *)*param_2,param_1);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_140035430(iVar3,(undefined4 *)local_58);
      }
      return param_1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_140035430(iVar3,(undefined4 *)local_58);
}

//==== 140032580 FUN_140032580 size=75
// callers: 1400343e0 140034e20

undefined8 FUN_140032580(undefined8 param_1)

{
  HRESULT HVar1;
  undefined4 *puVar2;
  undefined4 local_28 [8];
  
  HVar1 = CoInitializeEx((LPVOID)0x0,0);
  if (HVar1 < 0) {
    puVar2 = FUN_1400336e0(local_28,0,0,0);
                    /* WARNING: Subroutine does not return */
    FUN_140035430(HVar1,puVar2);
  }
  return param_1;
}

//==== 1400325e0 FUN_1400325e0 size=33
// callers: 1400ad524 140035430 140034150

undefined8 * FUN_1400325e0(undefined8 *param_1)

{
  param_1[2] = 0;
  param_1[1] = "bad allocation";
  *param_1 = std::bad_alloc::vftable;
  return param_1;
}

//==== 140032610 FUN_140032610 size=6
// callers: 1400356c0

undefined4 * FUN_140032610(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  return param_1;
}

//==== 140032620 FUN_140032620 size=57
// callers:

undefined8 * FUN_140032620(undefined8 *param_1,longlong param_2)

{
  longlong *plVar1;
  
  *param_1 = 0;
  *(undefined4 *)(param_1 + 1) = 0xaabbccdd;
  *(undefined4 *)((longlong)param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  plVar1 = *(longlong **)(param_2 + 0x10);
  param_1[2] = plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  return param_1;
}

//==== 140032660 FUN_140032660 size=40
// callers: 140035430

undefined8 * FUN_140032660(undefined8 *param_1,undefined8 param_2,undefined4 *param_3)

{
  FUN_140032790(param_1,DAT_1400e3da8,(ulonglong)DAT_1400e3ddc,param_3);
  return param_1;
}

//==== 140032690 FUN_140032690 size=57
// callers: 140032120 140031a90 140031cc0 140031ef0 140032350

undefined8 * FUN_140032690(undefined8 *param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 1) = 0xaabbccdd;
  *param_1 = 0;
  *(undefined4 *)((longlong)param_1 + 0xc) = 0x800704c7;
  param_1[2] = 0;
  FUN_140034070((longlong)param_1,0x800704c7,0,param_2);
  return param_1;
}

//==== 1400326d0 FUN_1400326d0 size=40
// callers: 140035430

undefined8 * FUN_1400326d0(undefined8 *param_1,undefined8 param_2,undefined4 *param_3)

{
  FUN_140032790(param_1,DAT_1400e3dd8,(ulonglong)DAT_1400e3ddc,param_3);
  return param_1;
}

//==== 140032700 FUN_140032700 size=40
// callers: 140035430

undefined8 * FUN_140032700(undefined8 *param_1,undefined8 param_2,undefined4 *param_3)

{
  FUN_140032790(param_1,DAT_1400e3dc8,(ulonglong)DAT_1400e3ddc,param_3);
  return param_1;
}

//==== 140032730 FUN_140032730 size=40
// callers: 140035430

undefined8 * FUN_140032730(undefined8 *param_1,undefined8 param_2,undefined4 *param_3)

{
  FUN_140032790(param_1,DAT_1400e3dc0,(ulonglong)DAT_1400e3ddc,param_3);
  return param_1;
}

//==== 140032760 FUN_140032760 size=40
// callers: 140035430

undefined8 * FUN_140032760(undefined8 *param_1,undefined8 param_2,undefined4 *param_3)

{
  FUN_140032790(param_1,DAT_1400e3dc4,(ulonglong)DAT_1400e3ddc,param_3);
  return param_1;
}

//==== 140032790 FUN_140032790 size=592
// callers: 140035430 140032660 1400326d0 140032700 140032730 140032760 1400329f0 140032a20 140032a50 140032a80 140032ab0 140032ae0 140032b10 140032b40

undefined8 *
FUN_140032790(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined4 *param_4)

{
  BSTR *ppOVar1;
  int *piVar2;
  undefined1 (*pauVar3) [32];
  code *pcVar4;
  BSTR pOVar5;
  UINT UVar6;
  int iVar7;
  HANDLE hHeap;
  __acrt_ptd *p_Var8;
  undefined4 *lpMem;
  BSTR pOVar9;
  ulonglong uVar10;
  IErrorInfo *local_res8;
  BSTR local_38;
  BSTR local_30;
  
  *param_1 = 0;
  *(undefined4 *)(param_1 + 1) = 0xaabbccdd;
  *(undefined4 *)((longlong)param_1 + 0xc) = param_2;
  ppOVar1 = (BSTR *)(param_1 + 2);
  *ppOVar1 = (BSTR)0x0;
  local_res8 = (IErrorInfo *)0x0;
  GetErrorInfo(0,&local_res8);
  if (local_res8 == (IErrorInfo *)0x0) {
    local_30 = (BSTR)0x0;
  }
  else {
    local_38 = (BSTR)0x0;
    (*local_res8->lpVtbl->QueryInterface)(local_res8,(IID *)&DAT_1400e3e20,&local_38);
    local_30 = local_38;
  }
  pOVar9 = local_30;
  if (ppOVar1 == &local_30) {
    pOVar9 = *ppOVar1;
    if (local_30 != (BSTR)0x0) {
      FUN_140035880(&local_30);
    }
  }
  else {
    if (*ppOVar1 != (BSTR)0x0) {
      FUN_140035880(ppOVar1);
    }
    *ppOVar1 = pOVar9;
  }
  if (pOVar9 == (BSTR)0x0) {
    local_38 = (BSTR)0x0;
    if (local_res8 != (IErrorInfo *)0x0) {
      (*local_res8->lpVtbl->GetDescription)(local_res8,&local_38);
    }
    lpMem = (undefined4 *)0x0;
    if (local_38 != (BSTR)0x0) {
      UVar6 = SysStringLen(local_38);
      pOVar5 = local_38;
      uVar10 = (ulonglong)UVar6;
      pOVar9 = local_38 + (uVar10 - 1);
      while (UVar6 != 0) {
        iVar7 = FUN_1400c1694(*pOVar9);
        if (iVar7 == 0) {
          lpMem = FUN_140034150((uint)uVar10);
          if (uVar10 == 0) goto LAB_140032910;
          pauVar3 = (undefined1 (*) [32])(lpMem + 7);
          if (pauVar3 != (undefined1 (*) [32])0x0) {
            if (pOVar5 != (BSTR)0x0) {
              FUN_1400d9a60((undefined8 *)pauVar3,(undefined8 *)pOVar5,uVar10 * 2);
              goto LAB_140032910;
            }
            FUN_1400da110(pauVar3,0,uVar10 * 2);
          }
          p_Var8 = FUN_1400c17e0();
          *(undefined4 *)p_Var8 = 0x16;
          FUN_1400c162c();
          goto LAB_140032910;
        }
        pOVar9 = pOVar9 + -1;
        UVar6 = (uint)uVar10 - 1;
        uVar10 = (ulonglong)UVar6;
      }
      lpMem = (undefined4 *)0x0;
    }
LAB_140032910:
    FUN_140034070((longlong)param_1,param_2,lpMem,param_4);
    if (lpMem != (undefined4 *)0x0) {
      LOCK();
      piVar2 = lpMem + 6;
      iVar7 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar7 == 1) {
        hHeap = GetProcessHeap();
        HeapFree(hHeap,0,lpMem);
      }
      else if (iVar7 + -1 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_1400c1804();
      }
    }
    if (local_38 != (BSTR)0x0) {
      SysFreeString(local_38);
    }
  }
  else {
    pOVar9 = *ppOVar1;
    pcVar4 = *(code **)(*(longlong *)pOVar9 + 0x20);
    if ((BSTR)*param_1 != (BSTR)0x0) {
      SysFreeString((BSTR)*param_1);
      *param_1 = 0;
    }
    (*pcVar4)(pOVar9,param_1);
    pOVar9 = *ppOVar1;
    if (pOVar9 != (BSTR)0x0) {
      local_38 = (BSTR)0x0;
      (*(code *)**(undefined8 **)pOVar9)(pOVar9,&DAT_1400e3e40,&local_38);
      if (local_38 != (BSTR)0x0) {
        (**(code **)(*(longlong *)local_38 + 0x28))(local_38,0);
        FUN_140035880(&local_38);
      }
    }
  }
  if (local_res8 != (IErrorInfo *)0x0) {
    FUN_140035880(&local_res8);
  }
  return param_1;
}

//==== 1400329f0 FUN_1400329f0 size=40
// callers: 140035430

undefined8 * FUN_1400329f0(undefined8 *param_1,undefined8 param_2,undefined4 *param_3)

{
  FUN_140032790(param_1,DAT_1400e3dd4,(ulonglong)DAT_1400e3ddc,param_3);
  return param_1;
}

//==== 140032a20 FUN_140032a20 size=40
// callers: 140035430

undefined8 * FUN_140032a20(undefined8 *param_1,undefined8 param_2,undefined4 *param_3)

{
  FUN_140032790(param_1,DAT_1400e3dcc,(ulonglong)DAT_1400e3ddc,param_3);
  return param_1;
}

//==== 140032a50 FUN_140032a50 size=40
// callers: 140035430

undefined8 * FUN_140032a50(undefined8 *param_1,undefined8 param_2,undefined4 *param_3)

{
  FUN_140032790(param_1,DAT_1400e3dd0,(ulonglong)DAT_1400e3ddc,param_3);
  return param_1;
}

//==== 140032a80 FUN_140032a80 size=40
// callers: 140035430

undefined8 * FUN_140032a80(undefined8 *param_1,undefined8 param_2,undefined4 *param_3)

{
  FUN_140032790(param_1,DAT_1400e3db4,(ulonglong)DAT_1400e3ddc,param_3);
  return param_1;
}

//==== 140032ab0 FUN_140032ab0 size=40
// callers: 140035430

undefined8 * FUN_140032ab0(undefined8 *param_1,undefined8 param_2,undefined4 *param_3)

{
  FUN_140032790(param_1,DAT_1400e3dbc,(ulonglong)DAT_1400e3ddc,param_3);
  return param_1;
}

//==== 140032ae0 FUN_140032ae0 size=40
// callers: 140035430

undefined8 * FUN_140032ae0(undefined8 *param_1,undefined8 param_2,undefined4 *param_3)

{
  FUN_140032790(param_1,DAT_1400e3db0,(ulonglong)DAT_1400e3ddc,param_3);
  return param_1;
}

//==== 140032b10 FUN_140032b10 size=40
// callers: 140035430

undefined8 * FUN_140032b10(undefined8 *param_1,undefined8 param_2,undefined4 *param_3)

{
  FUN_140032790(param_1,DAT_1400e3db8,(ulonglong)DAT_1400e3ddc,param_3);
  return param_1;
}

//==== 140032b40 FUN_140032b40 size=40
// callers: 140035430

undefined8 * FUN_140032b40(undefined8 *param_1,undefined8 param_2,undefined4 *param_3)

{
  FUN_140032790(param_1,DAT_1400e3dac,(ulonglong)DAT_1400e3ddc,param_3);
  return param_1;
}

//==== 140032b70 FUN_140032b70 size=60
// callers:

undefined8 * FUN_140032b70(undefined8 *param_1,longlong param_2)

{
  *param_1 = std::exception::vftable;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_1400ad760((longlong *)(param_2 + 8),param_1 + 1);
  *param_1 = std::invalid_argument::vftable;
  return param_1;
}

//==== 140032bb0 FUN_140032bb0 size=71
// callers: 140034150

undefined8 * FUN_140032bb0(undefined8 *param_1,longlong param_2)

{
  longlong local_18;
  undefined1 local_10;
  
  local_10 = 1;
  *param_1 = std::exception::vftable;
  param_1[1] = 0;
  param_1[2] = 0;
  local_18 = param_2;
  FUN_1400ad760(&local_18,param_1 + 1);
  *param_1 = std::invalid_argument::vftable;
  return param_1;
}

//==== 140032c00 FUN_140032c00 size=60
// callers:

undefined8 * FUN_140032c00(undefined8 *param_1,longlong param_2)

{
  *param_1 = std::exception::vftable;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_1400ad760((longlong *)(param_2 + 8),param_1 + 1);
  *param_1 = std::logic_error::vftable;
  return param_1;
}

//==== 140032c40 FUN_140032c40 size=11
// callers: 1400dc210 1400dc320 1400dc350 1400dc390 1400dc3c0

void FUN_140032c40(longlong *param_1)

{
  longlong *plVar1;
  
  if (*param_1 == 0) {
    return;
  }
  plVar1 = (longlong *)*param_1;
  *param_1 = 0;
                    /* WARNING: Could not recover jumptable at 0x000140035890. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x10))(plVar1);
  return;
}

//==== 140032c50 FUN_140032c50 size=82
// callers: 1400dc470 1400dc6d0

void FUN_140032c50(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  LPVOID lpMem;
  HANDLE hHeap;
  
  lpMem = (LPVOID)*param_1;
  if (lpMem != (LPVOID)0x0) {
    LOCK();
    piVar1 = (int *)((longlong)lpMem + 0x18);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      hHeap = GetProcessHeap();
      HeapFree(hHeap,0,lpMem);
    }
    else if (iVar2 + -1 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1400c1804();
    }
    *param_1 = 0;
  }
  return;
}

//==== 140032cc0 FUN_140032cc0 size=50
// callers:

void FUN_140032cc0(undefined8 *param_1)

{
  if (param_1[2] != 0) {
    FUN_140035880(param_1 + 2);
  }
  if ((BSTR)*param_1 != (BSTR)0x0) {
    SysFreeString((BSTR)*param_1);
    *param_1 = 0;
  }
  return;
}

//==== 140032d00 FUN_140032d00 size=35
// callers:

void FUN_140032d00(undefined8 *param_1)

{
  if ((HANDLE)*param_1 != (HANDLE)0x0) {
    CloseHandle((HANDLE)*param_1);
    *param_1 = 0;
  }
  return;
}

