// Nokta hazirlama, plan() ve karar tutucu
// Ghidra ile cozulmus, okuma amacli kod. Derlenmez.

//==== 14002b380 noktalari_hazirla size=383
// callers: 14001b650 14001fef0 140012fb0 140012fb0

void noktalari_hazirla(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  float fVar4;
  longlong lVar5;
  float fVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  float fVar9;
  
  fVar6 = DAT_14011e49c;
  FUN_140004c00(&DAT_14011b9d8,(DAT_14011b9c8 - DAT_14011b9c0) / 0xc);
  FUN_14001b9e0(&DAT_14011b9f0,(DAT_14011b9c8 - DAT_14011b9c0) / 0xc);
  fVar4 = DAT_1400e3b6c;
  uVar7 = 0;
  lVar3 = DAT_14011b9c8 - DAT_14011b9c0 >> 0x3f;
  if ((DAT_14011b9c8 - DAT_14011b9c0) / 0xc + lVar3 != lVar3) {
    do {
      lVar3 = DAT_14011b9c0;
      uVar8 = FUN_1400bf790((ulonglong)(uint)(fVar6 + *(float *)(DAT_14011b9c0 + uVar7 * 0xc)),fVar4
                           );
      lVar5 = DAT_14011b9d8;
      fVar9 = (float)uVar8;
      if (fVar9 < 0.0) {
        fVar9 = fVar9 + fVar4;
      }
      uVar2 = *(undefined4 *)(lVar3 + 8 + uVar7 * 0xc);
      uVar1 = *(undefined4 *)(lVar3 + 4 + uVar7 * 0xc);
      *(float *)(DAT_14011b9d8 + uVar7 * 0xc) = fVar9;
      *(undefined4 *)(lVar5 + 4 + uVar7 * 0xc) = uVar1;
      *(undefined4 *)(lVar5 + 8 + uVar7 * 0xc) = uVar2;
      lVar5 = DAT_14011b9f0;
      uVar1 = *(undefined4 *)(lVar3 + 4 + uVar7 * 0xc);
      *(undefined4 *)(DAT_14011b9f0 + uVar7 * 8) = *(undefined4 *)(lVar3 + uVar7 * 0xc);
      *(undefined4 *)(lVar5 + 4 + uVar7 * 8) = uVar1;
      uVar7 = uVar7 + 1;
    } while (uVar7 < (ulonglong)((DAT_14011b9c8 - DAT_14011b9c0) / 0xc));
  }
  return;
}

//==== 140018670 plan size=3563
// callers: 14001b650 140011ee0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void plan(longlong param_1,int param_2,float *param_3,longlong param_4,undefined8 *param_5,
                  int param_6)

{
  float fVar1;
  bool bVar2;
  undefined8 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  longlong lVar12;
  float *pfVar13;
  ulonglong uVar14;
  uint uVar15;
  ulonglong uVar16;
  int iVar17;
  ulonglong uVar18;
  float fVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined1 auStack_478 [32];
  float local_458;
  float local_454;
  float local_450;
  float local_44c;
  float local_448;
  undefined8 *local_440;
  float *local_438;
  float afStack_430 [50];
  float afStack_368 [48];
  float afStack_2a8 [4];
  float afStack_298 [104];
  ulonglong local_f8;
  
  fVar19 = DAT_1400e3acc;
  local_f8 = DAT_140117c80 ^ (ulonglong)auStack_478;
  local_44c = param_3[5];
  fVar27 = *param_3 * DAT_1400e3ab8;
  local_454 = param_3[0xb];
  fVar23 = param_3[4];
  fVar28 = param_3[6];
  local_438 = param_3;
  local_458 = param_3[1];
  fVar29 = param_3[3] * DAT_1400e3acc + fVar27;
  local_440 = param_5;
  fVar25 = param_3[2] * DAT_1400e3acc;
  if ((int)local_454 < 1) {
    local_454 = 1.4013e-45;
  }
  else if (0x32 < (int)local_454) {
    local_454 = 7.00649e-44;
  }
  uVar4 = 0;
  *(float *)(param_5 + 5) = fVar27;
  *(float *)((longlong)param_5 + 0x2c) = fVar29;
  *(float *)(param_5 + 6) = fVar25;
  *param_5 = 0;
  *(undefined1 *)(param_5 + 1) = 0;
  *(undefined4 *)((longlong)param_5 + 0x34) = 0;
  *(undefined8 *)((longlong)param_5 + 0x14) = 0;
  *(undefined8 *)((longlong)param_5 + 0xc) = 0;
  *(undefined4 *)(param_5 + 4) = 0xbf800000;
  *(undefined4 *)((longlong)param_5 + 0x1c) = 0xbf800000;
  *(undefined4 *)((longlong)param_5 + 0x24) = 0;
  *(undefined8 *)((longlong)param_5 + 0x44) = 0;
  *(undefined4 *)(param_5 + 7) = 0xbf800000;
  *(undefined4 *)((longlong)param_5 + 0x3c) = 0xbf800000;
  *(undefined4 *)(param_5 + 8) = 0;
  uVar15 = uVar4;
  if (0 < param_2) {
    do {
      fVar30 = *(float *)(param_1 + 4 + (ulonglong)uVar15 * 8);
      if (0.0 < fVar30) {
        lVar12 = (longlong)(int)uVar4;
        uVar20 = FUN_1400bf2b0();
        *(float *)(param_4 + lVar12 * 8) = (float)uVar20 * fVar30 - fVar25;
        uVar20 = FUN_1400c03d0();
        uVar4 = uVar4 + 1;
        *(float *)(param_4 + 4 + lVar12 * 8) = (float)uVar20 * fVar30;
      }
      uVar15 = uVar15 + 1;
    } while ((int)uVar15 < param_2);
  }
  fVar25 = local_454;
  uVar15 = _DAT_1400e3c90;
  uVar16 = 0;
  iVar10 = 0;
  uVar8 = 0;
  iVar9 = 0;
  uVar14 = 0;
  iVar17 = 0;
  uVar18 = 0;
  if (0 < (int)uVar4) {
    do {
      fVar30 = *(float *)(param_4 + uVar18 * 8);
      if (0.0 < fVar30) {
        fVar24 = *(float *)(param_4 + 4 + uVar18 * 8);
        fVar22 = fVar30 * fVar30 + fVar24 * fVar24;
        if (fVar22 < 0.0) {
          fVar22 = FUN_1400c0720(fVar22);
        }
        else {
          fVar22 = SQRT(fVar22);
        }
        fVar31 = (float)uVar14;
        if ((fVar31 != fVar25) || (fVar22 < afStack_368[(longlong)(int)fVar31 + 3])) {
          if ((int)fVar31 < (int)fVar25) {
            uVar7 = uVar14;
            uVar14 = (ulonglong)((int)fVar31 + 1);
          }
          else {
            uVar7 = (ulonglong)((int)fVar31 - 1);
          }
          uVar5 = (uint)uVar7;
          while (uVar6 = (uint)uVar7, 3 < (int)uVar5) {
            if (afStack_368[uVar7 + 3] <= fVar22) goto LAB_140018963;
            afStack_368[uVar7 + 4] = afStack_368[uVar7 + 3];
            if (afStack_368[uVar7 + 2] <= fVar22) {
              uVar6 = uVar6 - 1;
              goto LAB_140018963;
            }
            afStack_368[uVar7 + 3] = afStack_368[uVar7 + 2];
            if (afStack_368[uVar7 + 1] <= fVar22) {
              uVar6 = uVar6 - 2;
              goto LAB_140018963;
            }
            afStack_368[uVar7 + 2] = afStack_368[uVar7 + 1];
            if (afStack_368[uVar7] <= fVar22) {
              uVar6 = uVar6 - 3;
              goto LAB_140018963;
            }
            uVar5 = uVar6 - 4;
            afStack_368[uVar7 + 1] = afStack_368[uVar7];
            uVar7 = (ulonglong)uVar5;
          }
          while (0 < (int)uVar6) {
            uVar6 = (uint)uVar7;
            if (afStack_368[uVar7 + 3] <= fVar22) break;
            uVar6 = uVar6 - 1;
            afStack_368[uVar7 + 4] = afStack_368[uVar7 + 3];
            uVar7 = (ulonglong)uVar6;
          }
LAB_140018963:
          afStack_368[(longlong)(int)uVar6 + 4] = fVar22;
        }
        if ((float)((uint)fVar24 & uVar15) <= fVar29) {
          fVar22 = (float)uVar16;
          if ((fVar22 != fVar25) || (fVar30 < afStack_298[(longlong)(int)fVar22 * 2 + 2])) {
            if ((int)fVar22 < (int)fVar25) {
              uVar7 = uVar16;
              uVar16 = (ulonglong)((int)fVar22 + 1);
            }
            else {
              uVar7 = (ulonglong)((int)fVar22 - 1);
            }
            uVar5 = (uint)uVar7;
            while (uVar6 = (uint)uVar7, 3 < (int)uVar5) {
              if (afStack_298[uVar7 * 2 + 2] <= fVar30) goto LAB_140018a8a;
              *(undefined8 *)(afStack_298 + uVar7 * 2 + 4) =
                   *(undefined8 *)(afStack_298 + uVar7 * 2 + 2);
              if (afStack_298[uVar7 * 2] <= fVar30) {
                uVar6 = uVar6 - 1;
                goto LAB_140018a8a;
              }
              *(undefined8 *)(afStack_298 + uVar7 * 2 + 2) =
                   *(undefined8 *)(afStack_298 + uVar7 * 2);
              if (afStack_2a8[uVar7 * 2 + 2] <= fVar30) {
                uVar6 = uVar6 - 2;
                goto LAB_140018a8a;
              }
              *(undefined8 *)(afStack_298 + uVar7 * 2) =
                   *(undefined8 *)(afStack_2a8 + uVar7 * 2 + 2);
              if (afStack_2a8[uVar7 * 2] <= fVar30) {
                uVar6 = uVar6 - 3;
                goto LAB_140018a8a;
              }
              uVar5 = uVar6 - 4;
              *(undefined8 *)(afStack_2a8 + uVar7 * 2 + 2) =
                   *(undefined8 *)(afStack_2a8 + uVar7 * 2);
              uVar7 = (ulonglong)uVar5;
            }
            while ((0 < (int)uVar6 && (uVar6 = (uint)uVar7, fVar30 < afStack_298[uVar7 * 2 + 2]))) {
              uVar6 = uVar6 - 1;
              *(undefined8 *)(afStack_298 + uVar7 * 2 + 4) =
                   *(undefined8 *)(afStack_298 + uVar7 * 2 + 2);
              uVar7 = (ulonglong)uVar6;
            }
LAB_140018a8a:
            afStack_298[(longlong)(int)uVar6 * 2 + 4] = fVar30;
            afStack_298[(longlong)(int)uVar6 * 2 + 5] = fVar24;
          }
          if (((float)((uint)fVar24 & uVar15) <= fVar27) &&
             ((fVar24 = (float)uVar8, fVar24 != fVar25 ||
              (fVar30 < afStack_430[(longlong)(int)fVar24 + 1])))) {
            if ((int)fVar24 < (int)fVar25) {
              uVar7 = uVar8;
              uVar8 = (ulonglong)((int)fVar24 + 1);
            }
            else {
              uVar7 = (ulonglong)((int)fVar24 - 1);
            }
            uVar5 = (uint)uVar7;
            while (uVar6 = (uint)uVar7, 3 < (int)uVar5) {
              if (afStack_430[uVar7 + 1] <= fVar30) goto LAB_140018b57;
              afStack_430[uVar7 + 2] = afStack_430[uVar7 + 1];
              if (afStack_430[uVar7] <= fVar30) {
                uVar6 = uVar6 - 1;
                goto LAB_140018b57;
              }
              fVar24 = afStack_430[uVar7 - 1];
              afStack_430[uVar7 + 1] = afStack_430[uVar7];
              if (fVar24 <= fVar30) {
                uVar6 = uVar6 - 2;
                goto LAB_140018b57;
              }
              afStack_430[uVar7] = fVar24;
              if (afStack_430[uVar7 - 2] <= fVar30) {
                uVar6 = uVar6 - 3;
                goto LAB_140018b57;
              }
              uVar5 = uVar6 - 4;
              afStack_430[uVar7 - 1] = afStack_430[uVar7 - 2];
              uVar7 = (ulonglong)uVar5;
            }
            while (0 < (int)uVar6) {
              uVar6 = (uint)uVar7;
              if (afStack_430[uVar7 + 1] <= fVar30) break;
              uVar6 = uVar6 - 1;
              afStack_430[uVar7 + 2] = afStack_430[uVar7 + 1];
              uVar7 = (ulonglong)uVar6;
            }
LAB_140018b57:
            afStack_430[(longlong)(int)uVar6 + 2] = fVar30;
          }
        }
      }
      iVar10 = (int)uVar16;
      iVar17 = (int)uVar14;
      iVar9 = (int)uVar8;
      uVar5 = (int)uVar18 + 1;
      uVar18 = (ulonglong)uVar5;
    } while ((int)uVar5 < (int)uVar4);
  }
  pfVar13 = local_438;
  puVar3 = local_440;
  fVar25 = local_454;
  uVar15 = _DAT_1400e3c90;
  lVar12 = (longlong)(int)local_454;
  if ((int)local_454 <= iVar10) {
    fVar27 = afStack_298[lVar12 * 2 + 2];
    local_440[2] = *(undefined8 *)(afStack_298 + lVar12 * 2 + 2);
    *(undefined1 *)(local_440 + 1) = 1;
    *(float *)((longlong)local_440 + 0xc) = fVar27;
  }
  if ((int)local_454 <= iVar9) {
    *(float *)(local_440 + 7) = afStack_430[lVar12 + 1];
  }
  if ((int)local_454 <= iVar17) {
    *(float *)((longlong)local_440 + 0x3c) = afStack_368[lVar12 + 3];
  }
  fVar27 = DAT_1400e3a1c;
  if ((0.0 <= *(float *)((longlong)local_440 + 0x3c)) &&
     (*(float *)((longlong)local_440 + 0x3c) <= fVar23 * fVar19)) {
LAB_140018c33:
    *(undefined4 *)puVar3 = 2;
    return;
  }
  local_44c = local_44c * fVar19;
  if ((*(char *)(local_440 + 1) == '\0') ||
     (fVar23 = *(float *)((longlong)local_440 + 0xc), local_44c < fVar23)) goto LAB_1400193d2;
  fVar30 = *(float *)(local_440 + 7);
  local_440 = (undefined8 *)CONCAT44(local_440._4_4_,fVar30);
  if ((0.0 <= fVar30) && (fVar30 <= local_438[10] * fVar19)) goto LAB_140018c33;
  local_450 = fVar28 * fVar19;
  fVar28 = local_438[8] * fVar19;
  if (local_438[8] * fVar19 <= fVar19) {
    fVar28 = fVar19;
  }
  local_454 = fVar28;
  uVar20 = FUN_1400c0ae0();
  fVar31 = (float)uVar20 / fVar28;
  local_448 = fVar31;
  fVar19 = yay_yanal_kayma(fVar23,fVar31,fVar28);
  fVar22 = local_450;
  fVar24 = DAT_1400e3b64;
  *(float *)(puVar3 + 8) = fVar19;
  fVar19 = DAT_1400e3a34;
  do {
    fVar26 = fVar23;
    iVar9 = 0;
    fVar23 = fVar26;
    if (3 < (int)uVar4) {
      do {
        lVar12 = (longlong)iVar9;
        fVar1 = *(float *)(param_4 + lVar12 * 8);
        if (((fVar23 < fVar1) && (fVar1 - fVar26 <= fVar24)) &&
           ((float)(*(uint *)(param_4 + 4 + lVar12 * 8) & uVar15) <= fVar29)) {
          fVar23 = fVar1;
        }
        fVar1 = *(float *)(param_4 + 8 + lVar12 * 8);
        if (((fVar23 < fVar1) && (fVar1 - fVar26 <= fVar24)) &&
           ((float)(*(uint *)(param_4 + 0xc + lVar12 * 8) & uVar15) <= fVar29)) {
          fVar23 = fVar1;
        }
        fVar1 = *(float *)(param_4 + 0x10 + lVar12 * 8);
        if (((fVar23 < fVar1) && (fVar1 - fVar26 <= fVar24)) &&
           ((float)(*(uint *)(param_4 + 0x14 + lVar12 * 8) & uVar15) <= fVar29)) {
          fVar23 = fVar1;
        }
        fVar1 = *(float *)(param_4 + 0x18 + lVar12 * 8);
        if (((fVar23 < fVar1) && (fVar1 - fVar26 <= fVar24)) &&
           ((float)(*(uint *)(param_4 + 0x1c + lVar12 * 8) & uVar15) <= fVar29)) {
          fVar23 = fVar1;
        }
        iVar9 = iVar9 + 4;
      } while (iVar9 < (int)(uVar4 - 3));
    }
    for (; iVar9 < (int)uVar4; iVar9 = iVar9 + 1) {
      fVar1 = *(float *)(param_4 + (longlong)iVar9 * 8);
      if (((fVar23 < fVar1) && (fVar1 - fVar26 <= fVar24)) &&
         ((float)(*(uint *)(param_4 + 4 + (longlong)iVar9 * 8) & uVar15) <= fVar29)) {
        fVar23 = fVar1;
      }
    }
  } while (fVar26 < fVar23);
  iVar9 = 0;
  uVar8 = 0;
  *(float *)(puVar3 + 3) = fVar26;
  if (0 < (int)uVar4) {
    do {
      fVar23 = *(float *)(param_4 + uVar8 * 8);
      if ((0.0 < fVar23) && (fVar23 <= fVar26 + fVar24)) {
        uVar5 = *(uint *)(param_4 + 4 + uVar8 * 8);
        if ((float)(uVar5 & uVar15) <= fVar22 + fVar29) {
          lVar12 = (longlong)iVar9;
          *(uint *)(param_4 + lVar12 * 8) = uVar5;
          uVar20 = FUN_1400bf2b0();
          uVar21 = FUN_1400c03d0();
          iVar9 = iVar9 + 1;
          *(float *)(param_4 + 4 + lVar12 * 8) =
               (fVar27 - (float)uVar20) / fVar31 + (float)uVar21 * fVar28;
          fVar27 = DAT_1400e3a1c;
        }
      }
      uVar5 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar5;
      uVar15 = _DAT_1400e3c90;
    } while ((int)uVar5 < (int)uVar4);
    pfVar13 = local_438;
    fVar30 = local_440._0_4_;
  }
  uVar4 = DAT_1400e3ca0;
  uVar15 = _DAT_1400e3c90;
  fVar23 = DAT_1400e3af8;
  local_450 = local_450 + DAT_1400e39ac;
  if (DAT_1400e3af8 <= local_450) {
    iVar17 = 1;
    fVar28 = DAT_1400e3b8c;
    fVar27 = DAT_1400e3af8;
    if (iVar9 < 1) {
LAB_140018f70:
      *(float *)((longlong)puVar3 + 0x1c) = fVar27;
    }
    else {
      while( true ) {
        iVar11 = 0;
        iVar10 = 0;
        while( true ) {
          fVar24 = *(float *)(param_4 + 4 + (longlong)iVar10 * 8);
          fVar22 = (float)((uint)fVar28 & _DAT_1400e3c90);
          if (fVar24 <= (float)((uint)fVar28 & _DAT_1400e3c90)) {
            fVar22 = fVar24;
          }
          if (fVar28 < 0.0) {
            fVar22 = (float)((uint)fVar22 ^ DAT_1400e3ca0);
          }
          fVar22 = *(float *)(param_4 + (longlong)iVar10 * 8) - fVar22;
          if (fVar22 < 0.0) {
            fVar22 = (float)((uint)fVar22 ^ DAT_1400e3ca0);
          }
          if ((fVar22 <= fVar29) && (iVar11 = iVar11 + 1, (int)fVar25 <= iVar11)) break;
          iVar10 = iVar10 + 1;
          if (iVar9 <= iVar10) goto LAB_140018f70;
        }
        iVar17 = iVar17 + 1;
        if (local_450 < (float)iVar17 * DAT_1400e3af8) break;
        fVar28 = (float)iVar17 * DAT_1400e3af8 * DAT_1400e3b84;
        fVar27 = (float)iVar17 * DAT_1400e3af8;
      }
    }
    if (fVar23 <= local_450) {
      iVar17 = 1;
      fVar28 = fVar23;
      if (iVar9 < 1) {
LAB_140018ff0:
        *(float *)(puVar3 + 4) = fVar28;
      }
      else {
        while( true ) {
          iVar11 = 0;
          iVar10 = 0;
          while( true ) {
            fVar27 = *(float *)(param_4 + 4 + (longlong)iVar10 * 8);
            fVar24 = (float)((uint)fVar28 & uVar15);
            if (fVar27 <= (float)((uint)fVar28 & uVar15)) {
              fVar24 = fVar27;
            }
            if (fVar28 < 0.0) {
              fVar24 = (float)((uint)fVar24 ^ uVar4);
            }
            fVar24 = *(float *)(param_4 + (longlong)iVar10 * 8) - fVar24;
            if (fVar24 < 0.0) {
              fVar24 = (float)((uint)fVar24 ^ uVar4);
            }
            if ((fVar24 <= fVar29) && (iVar11 = iVar11 + 1, (int)fVar25 <= iVar11)) break;
            iVar10 = iVar10 + 1;
            if (iVar9 <= iVar10) goto LAB_140018ff0;
          }
          iVar17 = iVar17 + 1;
          if (local_450 < (float)iVar17 * fVar23) break;
          fVar28 = (float)iVar17 * fVar23;
        }
      }
    }
  }
  fVar23 = *(float *)((longlong)puVar3 + 0x1c);
  fVar28 = *(float *)(puVar3 + 4);
  bVar2 = 0.0 <= fVar28;
  if (param_6 == 1) {
    if (fVar23 >= 0.0) {
LAB_14001902e:
      local_458 = local_458 * DAT_1400e3acc + fVar26;
LAB_140019047:
      iVar9 = 1;
      fVar28 = (float)((uint)fVar23 ^ uVar4);
      goto LAB_140019140;
    }
LAB_140019116:
    if (!bVar2) {
      if ((0.0 <= fVar30) && (fVar30 <= local_44c)) {
        *(undefined4 *)puVar3 = 3;
        return;
      }
LAB_1400193d2:
      *(undefined4 *)puVar3 = 0;
      *(float *)((longlong)puVar3 + 0x54) = local_44c;
      *(undefined8 *)((longlong)puVar3 + 0x4c) = 0;
      *(undefined4 *)(puVar3 + 0xb) = 0;
      *(undefined4 *)((longlong)puVar3 + 0x44) = 2;
      return;
    }
LAB_14001911e:
    local_458 = local_458 * DAT_1400e3acc + fVar26;
  }
  else {
    if ((param_6 == 2) && (bVar2)) goto LAB_14001911e;
    if (fVar23 < 0.0) goto LAB_140019116;
    if (!bVar2) goto LAB_14001902e;
    local_458 = local_458 * DAT_1400e3acc + fVar26;
    if (pfVar13[0xc] == 1.4013e-45) goto LAB_140019047;
    if (pfVar13[0xc] != 2.8026e-45) {
      iVar9 = (fVar28 < fVar23) + 1;
      if (iVar9 == 1) {
        fVar28 = (float)((uint)fVar23 ^ uVar4);
      }
      goto LAB_140019140;
    }
  }
  iVar9 = 2;
LAB_140019140:
  fVar19 = fVar19 / fVar31;
  *(undefined4 *)puVar3 = 1;
  *(int *)((longlong)puVar3 + 4) = iVar9;
  fVar30 = (float)((uint)fVar28 & _DAT_1400e3c90);
  *(float *)((longlong)puVar3 + 0x24) = fVar28;
  local_450 = fVar28;
  fVar29 = yay_yanal_kayma(fVar19,fVar31,local_454);
  fVar27 = local_448;
  fVar25 = local_454;
  fVar23 = DAT_1400e39f0;
  if (fVar30 < fVar29) {
    fVar28 = 0.0;
    iVar9 = 0x18;
    do {
      fVar24 = 0.0;
      fVar29 = (fVar19 + fVar28) * fVar23;
      if (0.0 < fVar29) {
        uVar20 = FUN_1400bf2b0();
        fVar24 = DAT_1400e3a1c - (float)uVar20;
        uVar20 = FUN_1400c03d0();
        fVar24 = fVar24 / fVar27 + (float)uVar20 * fVar25;
      }
      if (fVar30 <= fVar24) {
        fVar19 = fVar29;
      }
      else {
        fVar28 = fVar29;
      }
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    fVar28 = local_450;
    uVar4 = DAT_1400e3ca0;
  }
  fVar27 = local_448;
  fVar25 = DAT_1400e3af4;
  fVar23 = DAT_1400e3b30;
  if (DAT_1400e3b30 <= fVar19) {
    fVar23 = fVar19;
  }
  uVar15 = 0;
  *(float *)((longlong)puVar3 + 0x34) = fVar23;
  do {
    fVar29 = 0.0;
    fVar19 = ((float)(int)uVar15 * fVar23) / fVar25;
    if (0.0 < fVar19) {
      uVar20 = FUN_1400bf2b0();
      fVar29 = DAT_1400e3a1c - (float)uVar20;
      uVar20 = FUN_1400c03d0();
      fVar29 = fVar29 / fVar27 + (float)uVar20 * local_454;
    }
    uVar8 = (ulonglong)uVar15;
    fVar24 = fVar30;
    if (fVar29 <= fVar30) {
      fVar24 = fVar29;
    }
    *(float *)((longlong)puVar3 + uVar8 * 8 + 0x4c) = fVar19;
    if (fVar28 < 0.0) {
      fVar24 = (float)((uint)fVar24 ^ uVar4);
    }
    uVar15 = uVar15 + 1;
    *(float *)(puVar3 + uVar8 + 10) = fVar24;
    fVar29 = DAT_1400e3a1c;
    fVar19 = DAT_1400e39f0;
  } while ((int)uVar15 < 0x19);
  uVar15 = 0;
  if (local_458 <= fVar23) {
    local_458 = fVar23;
  }
  *(float *)(puVar3 + 0x23) = fVar28;
  *(undefined4 *)((longlong)puVar3 + 0x44) = 0x1a;
  *(float *)((longlong)puVar3 + 0x114) = local_458;
  do {
    uVar8 = (ulonglong)uVar15;
    fVar27 = ((float)(int)uVar15 * fVar23) / fVar25;
    *(float *)((longlong)puVar3 + uVar8 * 8 + 0x11c) = fVar27 + local_458;
    if (fVar27 < fVar23) {
      if (0.0 < fVar27) {
        uVar20 = FUN_1400bf2b0();
        fVar27 = (fVar29 - (float)uVar20) * fVar19;
      }
      else {
        fVar27 = 0.0;
      }
    }
    else {
      fVar27 = fVar29;
    }
    uVar15 = uVar15 + 1;
    *(float *)(puVar3 + uVar8 + 0x24) = (fVar29 - fVar27) * fVar28;
  } while ((int)uVar15 < 0x19);
  *(undefined4 *)(puVar3 + 9) = 0x19;
  return;
}

//==== 14001b4b0 yay_yanal_kayma size=134
// callers: 140018670 140018670

float yay_yanal_kayma(float param_1,float param_2,float param_3)

{
  float fVar1;
  undefined8 uVar2;
  
  fVar1 = 0.0;
  if (0.0 < param_1) {
    uVar2 = FUN_1400bf2b0();
    fVar1 = DAT_1400e3a1c - (float)uVar2;
    uVar2 = FUN_1400c03d0();
    fVar1 = fVar1 / param_2 + (float)uVar2 * param_3;
  }
  return fVar1;
}

//==== 14001b650 karar_hesapla size=438
// callers: 14002d650 140015660 14001fef0 140027700 140019460

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void karar_hesapla(char param_1)

{
  double dVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  longlong lVar8;
  longlong local_res10 [3];
  
  if (param_1 == '\0') {
    _DAT_14011e3c0 = 0xffffffff;
    _DAT_14011e3bc = 0;
    _DAT_14011e3c4 = 0;
  }
  noktalari_hazirla();
  if (DAT_14011b9c0 == DAT_14011b9c8) {
    DAT_14011e3cc = 0;
    return;
  }
  FUN_14001b9e0(&DAT_14011ba08,DAT_14011b9f8 - DAT_14011b9f0 >> 3);
  plVar4 = FUN_140016740(local_res10);
  dVar1 = (double)*plVar4 / DAT_1400e3b00;
  plan(DAT_14011b9f0,(int)(DAT_14011b9f8 - DAT_14011b9f0 >> 3),(float *)&DAT_14011e480,
                DAT_14011ba08,(undefined8 *)&DAT_14011ba20,DAT_14011e3c4);
  puVar5 = (undefined8 *)
           karar_tutucu(0x14011bdec,(undefined8 *)&DAT_14011ba20,DAT_14011e4b4,&DAT_14011bde8);
  lVar8 = 3;
  puVar3 = (undefined8 *)&DAT_14011bc04;
  do {
    puVar7 = puVar3;
    puVar6 = puVar5;
    uVar2 = puVar6[1];
    *puVar7 = *puVar6;
    puVar7[1] = uVar2;
    uVar2 = puVar6[3];
    puVar7[2] = puVar6[2];
    puVar7[3] = uVar2;
    uVar2 = puVar6[5];
    puVar7[4] = puVar6[4];
    puVar7[5] = uVar2;
    uVar2 = puVar6[7];
    puVar7[6] = puVar6[6];
    puVar7[7] = uVar2;
    uVar2 = puVar6[9];
    puVar7[8] = puVar6[8];
    puVar7[9] = uVar2;
    uVar2 = puVar6[0xb];
    puVar7[10] = puVar6[10];
    puVar7[0xb] = uVar2;
    uVar2 = puVar6[0xd];
    puVar7[0xc] = puVar6[0xc];
    puVar7[0xd] = uVar2;
    uVar2 = puVar6[0xf];
    puVar7[0xe] = puVar6[0xe];
    puVar7[0xf] = uVar2;
    lVar8 = lVar8 + -1;
    puVar5 = puVar6 + 0x10;
    puVar3 = puVar7 + 0x10;
  } while (lVar8 != 0);
  uVar2 = puVar6[0x11];
  puVar7[0x10] = puVar6[0x10];
  puVar7[0x11] = uVar2;
  uVar2 = puVar6[0x13];
  puVar7[0x12] = puVar6[0x12];
  puVar7[0x13] = uVar2;
  uVar2 = puVar6[0x15];
  puVar7[0x14] = puVar6[0x14];
  puVar7[0x15] = uVar2;
  uVar2 = puVar6[0x17];
  puVar7[0x16] = puVar6[0x16];
  puVar7[0x17] = uVar2;
  uVar2 = puVar6[0x19];
  puVar7[0x18] = puVar6[0x18];
  puVar7[0x19] = uVar2;
  uVar2 = puVar6[0x1b];
  puVar7[0x1a] = puVar6[0x1a];
  puVar7[0x1b] = uVar2;
  *(undefined4 *)(puVar7 + 0x1c) = *(undefined4 *)(puVar6 + 0x1c);
  plVar4 = FUN_140016740(local_res10);
  DAT_14011e3cc = 1;
  DAT_14011e3d0 = ((double)*plVar4 / DAT_1400e3b00 - dVar1) * _DAT_1400e3ad0;
  return;
}

//==== 14001af70 karar_tutucu size=630
// callers: 14001b650 140011ee0

void karar_tutucu(longlong param_1,undefined8 *param_2,int param_3,int *param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  uint uVar4;
  longlong lVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  undefined8 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined8 *puVar15;
  longlong lVar16;
  float fVar17;
  float fVar18;
  
  iVar10 = 1;
  if (0 < param_3) {
    iVar10 = param_3;
  }
  if (0x14 < iVar10) {
    iVar10 = 0x14;
  }
  iVar7 = (*(int *)(param_1 + 0x25d4) + 1) % 0x14;
  *(int *)(param_1 + 0x25d4) = iVar7;
  lVar5 = 3;
  puVar3 = (undefined8 *)((longlong)iVar7 * 0x1e4 + param_1);
  do {
    puVar15 = param_2;
    puVar9 = puVar3;
    uVar2 = puVar15[1];
    *puVar9 = *puVar15;
    puVar9[1] = uVar2;
    uVar2 = puVar15[3];
    puVar9[2] = puVar15[2];
    puVar9[3] = uVar2;
    uVar2 = puVar15[5];
    puVar9[4] = puVar15[4];
    puVar9[5] = uVar2;
    uVar2 = puVar15[7];
    puVar9[6] = puVar15[6];
    puVar9[7] = uVar2;
    uVar2 = puVar15[9];
    puVar9[8] = puVar15[8];
    puVar9[9] = uVar2;
    uVar2 = puVar15[0xb];
    puVar9[10] = puVar15[10];
    puVar9[0xb] = uVar2;
    uVar2 = puVar15[0xd];
    puVar9[0xc] = puVar15[0xc];
    puVar9[0xd] = uVar2;
    uVar2 = puVar15[0xf];
    puVar9[0xe] = puVar15[0xe];
    puVar9[0xf] = uVar2;
    lVar5 = lVar5 + -1;
    puVar3 = puVar9 + 0x10;
    param_2 = puVar15 + 0x10;
  } while (lVar5 != 0);
  uVar2 = puVar15[0x11];
  puVar9[0x10] = puVar15[0x10];
  puVar9[0x11] = uVar2;
  uVar2 = puVar15[0x13];
  puVar9[0x12] = puVar15[0x12];
  puVar9[0x13] = uVar2;
  uVar2 = puVar15[0x15];
  puVar9[0x14] = puVar15[0x14];
  puVar9[0x15] = uVar2;
  uVar2 = puVar15[0x17];
  puVar9[0x16] = puVar15[0x16];
  puVar9[0x17] = uVar2;
  uVar2 = puVar15[0x19];
  puVar9[0x18] = puVar15[0x18];
  puVar9[0x19] = uVar2;
  uVar2 = puVar15[0x1b];
  puVar9[0x1a] = puVar15[0x1a];
  puVar9[0x1b] = uVar2;
  *(undefined4 *)(puVar9 + 0x1c) = *(undefined4 *)(puVar15 + 0x1c);
  iVar7 = *(int *)(param_1 + 0x25d0);
  if (iVar7 < 0x14) {
    iVar7 = iVar7 + 1;
    *(int *)(param_1 + 0x25d0) = iVar7;
  }
  iVar1 = *(int *)(param_1 + 0x25d4);
  iVar14 = 1;
  if (iVar10 <= iVar7) {
    iVar7 = iVar10;
  }
  iVar13 = 0;
  iVar12 = 0;
  iVar10 = iVar1;
  if (1 < iVar7) {
    do {
      iVar11 = ((iVar1 - iVar14) + 0x14) % 0x14;
      lVar16 = (longlong)iVar11 * 0x1e4;
      lVar5 = (longlong)iVar10 * 0x1e4;
      iVar12 = *(int *)(lVar16 + param_1);
      if (iVar12 == 1) {
        uVar8 = 1;
      }
      else if (iVar12 == 2) {
        uVar8 = 3;
      }
      else if (iVar12 == 3) {
        uVar8 = 2;
      }
      else {
        uVar8 = 0;
      }
      iVar12 = *(int *)(lVar5 + param_1);
      if (iVar12 == 1) {
        uVar4 = 1;
      }
      else if (iVar12 == 2) {
        uVar4 = 3;
      }
      else if (iVar12 == 3) {
        uVar4 = 2;
      }
      else {
        uVar4 = 0;
      }
      if (*(char *)(lVar16 + 8 + param_1) == '\0') {
        fVar18 = DAT_1400e3b78;
      }
      else {
        fVar18 = *(float *)(lVar16 + 0xc + param_1);
      }
      if (*(char *)(lVar5 + 8 + param_1) == '\0') {
        fVar17 = DAT_1400e3b78;
      }
      else {
        fVar17 = *(float *)(lVar5 + 0xc + param_1);
      }
      if ((uVar4 < uVar8) || ((iVar12 = iVar13, uVar8 == uVar4 && (fVar18 < fVar17)))) {
        iVar10 = iVar11;
        iVar12 = iVar14;
      }
      iVar14 = iVar14 + 1;
      iVar13 = iVar12;
    } while (iVar14 < iVar7);
  }
  if (param_4 != (int *)0x0) {
    *param_4 = iVar12;
  }
  piVar6 = (int *)((longlong)iVar10 * 0x1e4 + param_1);
  iVar10 = *piVar6;
  if (iVar10 == 1) {
    *(int *)(param_1 + 0x25d8) = piVar6[1];
    *(undefined4 *)(param_1 + 0x25dc) = 0;
    return;
  }
  if (((iVar10 == 0) && (*(int *)(param_1 + 0x25d8) != 0)) &&
     (*(int *)(param_1 + 0x25dc) = *(int *)(param_1 + 0x25dc) + 1, 0x13 < *(int *)(param_1 + 0x25dc)
     )) {
    *(undefined4 *)(param_1 + 0x25d8) = 0;
  }
  return;
}

//==== 14001eec0 kararlari_kiyasla size=142
// callers: 140011ee0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint kararlari_kiyasla(uint *param_1,uint *param_2)

{
  uint uVar1;
  
  uVar1 = *param_2;
  if ((*param_1 == uVar1) && (uVar1 = param_2[1], param_1[1] == uVar1)) {
    uVar1 = 0;
    if (((char)param_1[2] == (char)param_2[2]) &&
       (((char)param_1[2] == '\0' ||
        ((float)((uint)((float)param_1[3] - (float)param_2[3]) & _DAT_1400e3c90) <= DAT_1400e3a1c)))
       ) {
      if ((((float)param_1[7] < 0.0) && ((float)param_2[7] < 0.0)) ||
         ((float)((uint)((float)param_1[7] - (float)param_2[7]) & _DAT_1400e3c90) < DAT_1400e39f0))
      {
        if ((((float)param_1[8] < 0.0) && ((float)param_2[8] < 0.0)) ||
           ((float)((uint)((float)param_1[8] - (float)param_2[8]) & _DAT_1400e3c90) < DAT_1400e39f0)
           ) {
          return 1;
        }
      }
    }
  }
  return uVar1 & 0xffffff00;
}

