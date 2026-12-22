// Ekran, radar cizimi ve dugmeler
// Ghidra ile cozulmus, okuma amacli kod. Derlenmez.

//==== 14000ff90 radar_ciz size=6651
// callers: 14002d650 1400272e0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void radar_ciz(float *param_1,undefined8 param_2,undefined8 param_3,char param_4)

{
  undefined8 *puVar1;
  code *pcVar2;
  float fVar3;
  double dVar4;
  float *pfVar5;
  undefined8 *puVar6;
  uint uVar7;
  int *piVar8;
  undefined8 *puVar9;
  byte ****ppppbVar10;
  longlong lVar11;
  size_t sVar12;
  float ****ppppfVar13;
  longlong lVar14;
  uint uVar15;
  float *pfVar16;
  tm *ptVar17;
  char *pcVar18;
  byte *pbVar19;
  undefined1 *puVar20;
  undefined1 *puVar21;
  undefined1 *puVar22;
  char *pcVar23;
  int iVar24;
  int iVar25;
  float fVar26;
  float *pfVar27;
  undefined8 uVar28;
  ulonglong uVar29;
  undefined4 uVar30;
  float fVar31;
  undefined8 uVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  undefined8 uStackY_280;
  undefined1 auStackY_278 [8];
  undefined1 auStackY_270 [24];
  float fStack_22c;
  undefined8 local_228;
  undefined8 local_220;
  float local_218;
  undefined8 local_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 *local_1f8;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1d8;
  float local_1d4;
  undefined8 local_1d0;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  byte ****local_1a8;
  byte ****ppppbStack_1a0;
  byte ****local_198;
  ulonglong local_190;
  float ****local_188;
  undefined8 *puStack_180;
  undefined8 *local_178;
  ulonglong local_170;
  tm local_168;
  byte local_138;
  undefined7 uStack_137;
  undefined8 local_128;
  ulonglong local_120;
  ulonglong local_f8;
  
  local_f8 = DAT_140117c80 ^ (ulonglong)auStackY_278;
  local_228 = 0;
  local_210 = param_3;
  local_1d0 = param_2;
  FUN_14001b2e0(param_2,param_3,param_4,(float *)&local_228,&local_1c8,&local_1bc);
  if (param_4 == '\0') {
    local_218 = DAT_1400e3adc;
  }
  else {
    local_218 = DAT_1400e3ae0;
  }
  local_220 = (byte ***)
              CONCAT44(local_210._4_4_ + local_1d0._4_4_,(float)local_1d0 + (float)param_3);
  pfVar27 = (float *)0xff1a120e;
  FUN_14006a3a0((int *)param_1,(float *)&local_1d0,(float *)&local_220,-2.0479486e+38,0.0,0);
  fVar39 = local_1c8;
  fVar38 = DAT_1400e3b7c;
  dVar4 = DAT_1400e3ab0;
  fVar36 = DAT_1400e3aa8;
  fVar35 = DAT_1400e3a1c;
  fVar26 = DAT_1400e39f8;
  puVar21 = auStackY_278;
  puVar20 = auStackY_278;
  puVar22 = auStackY_278;
  if (local_1c8 <= DAT_1400e3acc) goto LAB_140011929;
  fVar41 = (float)(int)(&DAT_1400df970)[DAT_14011e554];
  piVar8 = &DAT_1400e0480;
  do {
    iVar25 = *piVar8;
    if (fVar41 / (float)iVar25 <= DAT_1400e3abc) goto LAB_140010127;
    piVar8 = piVar8 + 1;
  } while (piVar8 != (int *)&DAT_1400e049c);
  iVar25 = 10000;
LAB_140010127:
  iVar24 = 1;
  local_1c0 = fVar41;
  fVar34 = DAT_1400e39f0;
  fVar40 = DAT_1400e3a1c;
  fVar37 = DAT_1400e3ae4;
  fVar33 = DAT_1400e3b50;
  fVar3 = local_218;
  fVar31 = (float)iVar25;
  while( true ) {
    local_218 = fVar3;
    DAT_1400e39f0 = fVar34;
    DAT_1400e3a1c = fVar40;
    DAT_1400e3ae4 = fVar37;
    DAT_1400e3b50 = fVar33;
    if (fVar41 < fVar31) break;
    fVar34 = ((float)iVar24 * fVar39 * (float)iVar25) / fVar41;
    FUN_1400727e0((longlong)param_1,(float *)&local_228,fVar34,pfVar27,fVar26,0x60);
    uVar28 = 0xff503c2d;
    FUN_140076af0((int *)param_1,*(float **)(param_1 + 0x16),(int)param_1[0x14],0xff503c2d,fVar35,0,
                  fVar38);
    param_1[0x14] = 0.0;
    FUN_140015260((undefined8 *)&local_138,0x1400e0dc8,(double)(iVar25 * iVar24) / dVar4,uVar28);
    pbVar19 = &local_138;
    if (0xf < local_120) {
      pbVar19 = (byte *)CONCAT71(uStack_137,local_138);
    }
    local_220 = (byte ***)
                CONCAT44((local_228._4_4_ - fVar34) + DAT_1400e3a48,(float)local_228 + fVar36);
    pfVar27 = (float *)&local_220;
    FUN_14006a800(param_1,DAT_14011eb58,local_218,pfVar27,-NAN,pbVar19,(byte *)0x0,0.0,(float *)0x0)
    ;
    if (0xf < local_120) {
      if ((0xfff < local_120 + 1) &&
         (puVar22 = auStackY_278,
         0x1f < (CONCAT71(uStack_137,local_138) - *(longlong *)(CONCAT71(uStack_137,local_138) + -8)
                ) - 8U)) goto LAB_14001191a;
      FUN_1400ac9e4();
    }
    iVar24 = iVar24 + 1;
    fVar31 = (float)(iVar25 * iVar24);
    fVar34 = DAT_1400e39f0;
    fVar40 = DAT_1400e3a1c;
    fVar37 = DAT_1400e3ae4;
    fVar33 = DAT_1400e3b50;
    fVar3 = local_218;
  }
  uVar15 = 0xffffff88;
  do {
    uVar28 = FUN_1400bf2b0();
    uVar32 = FUN_1400c03d0();
    local_220 = (byte ***)
                CONCAT44(local_228._4_4_ - (float)uVar28 * fVar39,
                         (float)uVar32 * fVar39 + (float)local_228);
    uVar7 = -uVar15;
    if ((int)-uVar15 < 0) {
      uVar7 = uVar15;
    }
    uVar29 = 0xff422f23;
    if (uVar7 == 0x78) {
      uVar29 = 0xff70553e;
    }
    FUN_140069410((int *)param_1,(float *)&local_228,(float *)&local_220,uVar29,fVar40,0);
    FUN_140015260(&local_1a8,0x1400e0dd0,(ulonglong)uVar15,uVar29);
    ppppbVar10 = (byte ****)&local_1a8;
    if (0xf < local_190) {
      ppppbVar10 = local_1a8;
    }
    FUN_14006aa40(DAT_14011eb58,&local_1b8,fVar3,DAT_1400e3b7c,0.0,(byte *)ppppbVar10,(byte *)0x0,
                  (undefined8 *)0x0);
    ppppbVar10 = (byte ****)&local_1a8;
    if (0xf < local_190) {
      ppppbVar10 = local_1a8;
    }
    local_1f0 = ((fVar39 + fVar37) * (float)uVar32 + (float)local_228) - local_1b8 * fVar34;
    local_1ec = (local_228._4_4_ - (fVar39 + fVar37) * (float)uVar28) - local_1b4 * fVar34;
    pfVar27 = &local_1f0;
    FUN_14006a800(param_1,DAT_14011eb58,fVar3,pfVar27,-NAN,(byte *)ppppbVar10,(byte *)0x0,0.0,
                  (float *)0x0);
    if (0xf < local_190) {
      if ((0xfff < local_190 + 1) &&
         (puVar22 = auStackY_278,
         (byte *)0x1f < (byte *)((longlong)local_1a8 + (-8 - (longlong)local_1a8[-1]))))
      goto LAB_14001191a;
      FUN_1400ac9e4();
    }
    fVar26 = DAT_14011bc34;
    uVar15 = uVar15 + 0x1e;
  } while ((int)uVar15 < 0x79);
  fVar39 = fVar39 / fVar41;
  local_1b8 = fVar39;
  local_220 = (byte ***)CONCAT44(local_220._4_4_,DAT_14011bc34);
  if (DAT_14011e3cc != '\0') {
    fVar38 = local_228._4_4_ - (DAT_14011bc34 + 0.0) * fVar39;
    fVar35 = (float)local_228 - DAT_14011bc2c * fVar39;
    fVar36 = local_228._4_4_ - (DAT_14011bc34 - DAT_14011e484 * DAT_1400e3acc) * fVar39;
    fVar41 = DAT_14011bc2c * fVar39 + (float)local_228;
    local_1f0 = fVar41;
    local_1ec = fVar36;
    local_1e4 = fVar35;
    local_1e0 = fVar38;
    FUN_14006a3a0((int *)param_1,&local_1e4,&local_1f0,-2.341212e+38,0.0,0);
    pfVar27 = (float *)0xffa8968a;
    local_1f0 = fVar41;
    local_1ec = fVar36;
    local_1e4 = fVar35;
    local_1e0 = fVar38;
    FUN_1400699b0((int *)param_1,&local_1e4,&local_1f0,-NAN,0.0,fVar40,0);
  }
  fVar38 = local_1c0;
  pfVar5 = DAT_14011b9e0;
  uVar15 = _DAT_1400e3c90;
  fVar36 = DAT_1400e3b6c;
  fVar35 = DAT_1400e3b38;
  if (param_4 == '\0') {
    local_1c4 = fVar40;
    fVar41 = DAT_1400e3a48;
  }
  else {
    local_1c4 = DAT_1400e3a30;
    fVar41 = DAT_1400e3a30;
  }
  local_1e8 = fVar41;
  pfVar16 = DAT_14011b9d8;
  if (DAT_14011b9d8 != DAT_14011b9e0) {
    do {
      fVar26 = pfVar16[1];
      if ((0.0 < fVar26) && (fVar26 <= fVar38)) {
        fVar39 = *pfVar16;
        if (fVar33 < fVar39) {
          fVar39 = fVar39 - fVar36;
        }
        if ((float)((uint)fVar39 & uVar15) <= fVar35) {
          fVar39 = (fVar26 * local_1c8) / fVar38;
          uVar28 = FUN_1400c03d0();
          fVar34 = (float)uVar28 * fVar39 + (float)local_228;
          uVar28 = FUN_1400bf2b0();
          fVar39 = local_228._4_4_ - (float)uVar28 * fVar39;
          local_1e8 = fVar26 / fVar38;
          local_1b0 = 1.0;
          pfVar27 = &local_1e8;
          if (DAT_1400e3a1c <= fVar26 / fVar38) {
            pfVar27 = &local_1b0;
          }
          fVar26 = *pfVar27;
          if (*pfVar27 <= DAT_1400e39a8) {
            fVar26 = DAT_1400e39a8;
          }
          FUN_140040420((ulonglong)(uint)(fVar26 * _DAT_1400e3a04),DAT_1400e3a14,DAT_1400e3a1c,
                        &local_1f0,&local_1e4,&local_1ac);
          local_1d8 = fVar41 + fVar34;
          local_1d4 = fVar41 + fVar39;
          local_208 = (float *)CONCAT44(fVar39 - local_1c4,fVar34 - local_1c4);
          fVar26 = (float)((((int)(local_1ac * DAT_1400e3b60) | 0xff00U) << 8 |
                           (int)(local_1e4 * DAT_1400e3b60)) << 8 | (int)(local_1f0 * DAT_1400e3b60)
                          );
          pfVar27 = (float *)(ulonglong)(uint)fVar26;
          FUN_14006a3a0((int *)param_1,(float *)&local_208,&local_1d8,fVar26,0.0,0);
        }
      }
      pfVar16 = pfVar16 + 3;
    } while (pfVar16 != pfVar5);
    fVar39 = local_1b8;
    fVar26 = (float)local_220;
    fVar40 = DAT_1400e3a1c;
  }
  fVar36 = DAT_14011bc30;
  fVar35 = DAT_1400e3ab8;
  uVar30 = 0xff00a5ff;
  if (DAT_14011e3cc == '\0') {
    fVar38 = DAT_1400e3a1c;
    fVar35 = local_218;
LAB_140011220:
    if (param_4 != '\0') {
      fVar38 = DAT_1400e3a20;
    }
    fVar36 = fVar38 * DAT_1400e3abc;
    local_1d4 = fVar36 + *(float *)(puVar21 + 0x54);
    fVar26 = *(float *)(puVar21 + 0x50);
    *(float *)(puVar21 + 0x70) = fVar36 + fVar26;
    *(float *)(puVar21 + 0x74) = local_1d4;
    local_1d8 = fVar26 - fVar36;
    *(float *)(puVar21 + 0x58) = fVar26;
    *(float *)(puVar21 + 0x5c) = *(float *)(puVar21 + 0x54) - fVar38 * _DAT_1400e3ac8;
    *(undefined4 *)(puVar21 + 0x20) = 0xfff0f0f0;
    *(undefined8 *)(puVar21 + -8) = 0x1400112a9;
    FUN_14006a900((int *)param_1,(undefined4 *)(puVar21 + 0x58),&local_1d8,
                  (undefined4 *)(puVar21 + 0x70),*(float *)(puVar21 + 0x20));
    pcVar23 = &DAT_1400dfad8;
    if (DAT_14011e3cc == '\0') {
LAB_14001160d:
      fVar38 = DAT_1400e3acc;
    }
    else {
      if (DAT_14011bc04 == 0) {
        pcVar18 = &DAT_1400dfab0;
      }
      else if (DAT_14011bc04 == 2) {
        pcVar18 = "DUR";
      }
      else if (DAT_14011bc04 == 3) {
        pcVar18 = "YER YOK";
      }
      else {
        pcVar18 = &DAT_1400dfad8;
        if (DAT_14011bc08 == 1) {
          pcVar18 = &DAT_1400dfac8;
        }
      }
      *(undefined8 *)(puVar21 + -8) = 0x14001130f;
      fVar38 = karar_metni((float)*(undefined8 *)(puVar21 + 0x68),param_4);
      fVar36 = DAT_1400e3b7c;
      *(undefined8 *)(puVar21 + 0x38) = 0;
      *(undefined8 *)(puVar21 + 0x30) = 0;
      *(char **)(puVar21 + 0x28) = pcVar18;
      *(undefined4 *)(puVar21 + 0x20) = 0;
      *(undefined8 *)(puVar21 + -8) = 0x14001134c;
      FUN_14006aa40(DAT_14011eb60,(float *)(puVar21 + 0x70),fVar38,DAT_1400e3b7c,
                    *(float *)(puVar21 + 0x20),*(byte **)(puVar21 + 0x28),*(byte **)(puVar21 + 0x30)
                    ,*(undefined8 **)(puVar21 + 0x38));
      fVar26 = DAT_1400e39f0;
      if (param_4 == '\0') {
        fVar39 = DAT_1400e3ac4;
      }
      else {
        fVar39 = DAT_1400e3b08;
      }
      fVar39 = fVar39 + local_1d0._4_4_ + local_1bc;
      if (DAT_14011bc04 == 0) {
        uVar30 = 0xff64d94c;
      }
      else if (DAT_14011bc04 == 1) {
        uVar30 = 0xffffcc66;
      }
      else if (DAT_14011bc04 == 2) {
        uVar30 = 0xff303bff;
      }
      *(float *)(puVar21 + 0x68) =
           *(float *)(puVar21 + 0x50) - *(float *)(puVar21 + 0x70) * DAT_1400e39f0;
      *(float *)(puVar21 + 0x6c) = fVar39;
      *(undefined8 *)(puVar21 + 0x40) = 0;
      *(undefined4 *)(puVar21 + 0x38) = 0;
      *(undefined8 *)(puVar21 + 0x30) = 0;
      *(char **)(puVar21 + 0x28) = pcVar18;
      *(undefined4 *)(puVar21 + 0x20) = uVar30;
      pfVar27 = (float *)(puVar21 + 0x68);
      *(undefined8 *)(puVar21 + -8) = 0x1400113f3;
      FUN_14006a800(param_1,DAT_14011eb60,fVar38,pfVar27,*(float *)(puVar21 + 0x20),
                    *(byte **)(puVar21 + 0x28),*(byte **)(puVar21 + 0x30),*(float *)(puVar21 + 0x38)
                    ,*(float **)(puVar21 + 0x40));
      fVar38 = DAT_1400e3acc;
      if (DAT_14011bc0c == '\0') goto LAB_14001160d;
      if (DAT_14011bc04 != 0) {
        *(undefined8 *)(puVar21 + -8) = 0x140011439;
        FUN_140015260(&local_1a8,0x1400e0e00,(double)(DAT_14011bc10 / DAT_1400e3acc),pfVar27);
        if (0 < (int)DAT_14011bde8) {
          *(undefined8 *)(puVar21 + -8) = 0x14001145a;
          puVar9 = FUN_140015260((undefined8 *)&local_168,0x1400e0e10,(ulonglong)DAT_14011bde8,
                                 pfVar27);
          uVar29 = puVar9[2];
          if (0xf < (ulonglong)puVar9[3]) {
            puVar9 = (undefined8 *)*puVar9;
          }
          if (local_190 - (longlong)local_198 < uVar29) {
            *(ulonglong *)(puVar21 + 0x20) = uVar29;
            *(undefined8 *)(puVar21 + -8) = 0x1400114be;
            FUN_1400041a0(&local_1a8,uVar29,0,puVar9,*(ulonglong *)(puVar21 + 0x20));
          }
          else {
            ppppbVar10 = (byte ****)&local_1a8;
            if (0xf < local_190) {
              ppppbVar10 = local_1a8;
            }
            pbVar19 = (byte *)((longlong)ppppbVar10 + (longlong)local_198);
            *(undefined8 *)(puVar21 + -8) = 0x1400114a4;
            local_198 = (byte ****)((longlong)local_198 + uVar29);
            FUN_1400d9a60((undefined8 *)pbVar19,puVar9,uVar29);
            pbVar19[uVar29] = 0;
          }
          if (0xf < (ulonglong)local_168._24_8_) {
            if ((0xfff < local_168._24_8_ + 1) &&
               (0x1f < (CONCAT71(local_168._1_7_,(undefined1)local_168.tm_sec) -
                       *(longlong *)(CONCAT71(local_168._1_7_,(undefined1)local_168.tm_sec) + -8)) -
                       8U)) {
              pcVar2 = (code *)swi(0x29);
              (*pcVar2)(5);
              puVar21 = puVar21 + 8;
            }
            *(undefined8 *)(puVar21 + -8) = 0x1400114ff;
            FUN_1400ac9e4();
          }
          local_168.tm_mon = 0;
          local_168.tm_year = 0;
          local_168.tm_wday = 0xf;
          local_168.tm_yday = 0;
          local_168.tm_sec._0_1_ = 0;
        }
        ppppbVar10 = (byte ****)&local_1a8;
        if (0xf < local_190) {
          ppppbVar10 = local_1a8;
        }
        fVar35 = fVar35 + DAT_1400e3a48;
        *(undefined8 *)(puVar21 + 0x38) = 0;
        *(undefined8 *)(puVar21 + 0x30) = 0;
        *(byte *****)(puVar21 + 0x28) = ppppbVar10;
        *(undefined4 *)(puVar21 + 0x20) = 0;
        *(undefined8 *)(puVar21 + -8) = 0x14001155b;
        FUN_14006aa40(DAT_14011eb58,&local_1d8,fVar35,fVar36,*(float *)(puVar21 + 0x20),
                      *(byte **)(puVar21 + 0x28),*(byte **)(puVar21 + 0x30),
                      *(undefined8 **)(puVar21 + 0x38));
        ppppbVar10 = (byte ****)&local_1a8;
        if (0xf < local_190) {
          ppppbVar10 = local_1a8;
        }
        *(float *)(puVar21 + 0x68) = *(float *)(puVar21 + 0x50) - local_1d8 * fVar26;
        *(float *)(puVar21 + 0x6c) = fVar39 + *(float *)(puVar21 + 0x74);
        *(undefined8 *)(puVar21 + 0x40) = 0;
        *(undefined4 *)(puVar21 + 0x38) = 0;
        *(undefined8 *)(puVar21 + 0x30) = 0;
        *(byte *****)(puVar21 + 0x28) = ppppbVar10;
        *(undefined4 *)(puVar21 + 0x20) = 0xffe3d8cf;
        *(undefined8 *)(puVar21 + -8) = 0x1400115c5;
        FUN_14006a800(param_1,DAT_14011eb58,fVar35,(float *)(puVar21 + 0x68),
                      *(float *)(puVar21 + 0x20),*(byte **)(puVar21 + 0x28),
                      *(byte **)(puVar21 + 0x30),*(float *)(puVar21 + 0x38),
                      *(float **)(puVar21 + 0x40));
        if (0xf < local_190) {
          if (local_190 + 1 < 0x1000) {
            *(undefined8 *)(puVar21 + -8) = 0x140011608;
            FUN_1400ac9e4();
          }
          else {
            puVar22 = puVar21;
            if ((byte *)0x1f < (byte *)((longlong)local_1a8 + (-8 - (longlong)local_1a8[-1])))
            goto LAB_14001191a;
            *(undefined8 *)(puVar21 + -8) = 0x1400115fe;
            FUN_1400ac9e4();
          }
        }
      }
    }
    puVar22 = puVar21;
    if (param_4 == '\0') goto LAB_140011929;
    lVar14 = ((longlong)DAT_14011b9e0 - (longlong)DAT_14011b9d8) / 6 +
             ((longlong)DAT_14011b9e0 - (longlong)DAT_14011b9d8 >> 0x3f);
    *(undefined8 *)(puVar21 + -8) = 0x140011650;
    lVar11 = FUN_1400be3d4((longlong *)0x0);
    *(longlong *)(puVar21 + 0x68) = lVar11;
    *(undefined8 *)(puVar21 + -8) = 0x140011663;
    thunk_FUN_1400bdc88(&local_168,(__int64 *)(puVar21 + 0x68));
    *(undefined8 *)(puVar21 + -8) = 0x14001167c;
    FUN_1400be3b8(&local_138,0x40,"%Y-%m-%d %H:%M:%S",(uint *)&local_168);
    local_1a8 = (byte ****)0x0;
    ppppbStack_1a0 = (byte ****)0x0;
    local_198 = (byte ****)0x0;
    local_190 = 0;
    *(undefined8 *)(puVar21 + -8) = 0x140011694;
    sVar12 = strlen((char *)&local_138);
    *(undefined8 *)(puVar21 + -8) = 0x1400116a4;
    FUN_140001920(&local_1a8,(undefined8 *)&local_138,sVar12);
    ppppbVar10 = (byte ****)&local_1a8;
    if (0xf < local_190) {
      ppppbVar10 = local_1a8;
    }
    *(int *)(puVar21 + 0x20) = (int)(lVar14 >> 1) - (int)(lVar14 >> 0x3f);
    *(undefined8 *)(puVar21 + -8) = 0x1400116dc;
    FUN_140015260(&local_188,0x1400e0e58,ppppbVar10,(double)(local_1c0 / DAT_1400e3b74));
    if (local_190 < 0x10) {
LAB_14001171a:
      local_198 = (byte ****)0x0;
      local_190 = 0xf;
      local_1a8 = (byte ****)((ulonglong)local_1a8 & 0xffffffffffffff00);
      if (DAT_14011e3cc != '\0') {
        if (DAT_14011bc04 == 0) {
          pcVar23 = &DAT_1400dfab0;
        }
        else if (DAT_14011bc04 == 2) {
          pcVar23 = "DUR";
        }
        else if (DAT_14011bc04 == 3) {
          pcVar23 = "YER YOK";
        }
        else if (DAT_14011bc08 == 1) {
          pcVar23 = &DAT_1400dfac8;
        }
        *(double *)(puVar21 + 0x30) = (double)DAT_14011e494;
        *(double *)(puVar21 + 0x28) = (double)DAT_14011e490;
        *(double *)(puVar21 + 0x20) = (double)DAT_14011e484;
        *(undefined8 *)(puVar21 + -8) = 0x1400117c7;
        puVar9 = FUN_140015260((undefined8 *)&local_168,0x1400e0e80,pcVar23,(double)DAT_14011e480);
        puVar6 = local_178;
        uVar29 = puVar9[2];
        if (0xf < (ulonglong)puVar9[3]) {
          puVar9 = (undefined8 *)*puVar9;
        }
        if (local_170 - (longlong)local_178 < uVar29) {
          *(ulonglong *)(puVar21 + 0x20) = uVar29;
          *(undefined8 *)(puVar21 + -8) = 0x14001182d;
          FUN_1400041a0(&local_188,uVar29,0,puVar9,*(ulonglong *)(puVar21 + 0x20));
        }
        else {
          ppppfVar13 = (float ****)&local_188;
          if (0xf < local_170) {
            ppppfVar13 = local_188;
          }
          puVar1 = (undefined8 *)((longlong)ppppfVar13 + (longlong)local_178);
          *(undefined8 *)(puVar21 + -8) = 0x14001180f;
          local_178 = (undefined8 *)((longlong)local_178 + uVar29);
          FUN_1400d9a60(puVar1,puVar9,uVar29);
          *(undefined1 *)((longlong)ppppfVar13 + (longlong)puVar6 + uVar29) = 0;
        }
        if (0xf < (ulonglong)local_168._24_8_) {
          if ((0xfff < local_168._24_8_ + 1) &&
             (0x1f < (CONCAT71(local_168._1_7_,(undefined1)local_168.tm_sec) -
                     *(longlong *)(CONCAT71(local_168._1_7_,(undefined1)local_168.tm_sec) + -8)) -
                     8U)) goto LAB_14001185f;
          goto LAB_140011869;
        }
        goto LAB_14001186e;
      }
    }
    else {
      if ((local_190 + 1 < 0x1000) ||
         ((byte *)((longlong)local_1a8 + (-8 - (longlong)local_1a8[-1])) < (byte *)0x20)) {
        *(undefined8 *)(puVar21 + -8) = 0x14001171a;
        FUN_1400ac9e4();
        goto LAB_14001171a;
      }
LAB_14001185f:
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)(5);
      puVar21 = puVar21 + 8;
LAB_140011869:
      *(undefined8 *)(puVar21 + -8) = 0x14001186e;
      FUN_1400ac9e4();
LAB_14001186e:
      local_168.tm_mon = 0;
      local_168.tm_year = 0;
      local_168.tm_wday = 0xf;
      local_168.tm_yday = 0;
      local_168.tm_sec._0_1_ = 0;
      puVar22 = puVar21;
    }
    ppppfVar13 = (float ****)&local_188;
    if (0xf < local_170) {
      ppppfVar13 = local_188;
    }
    *(float *)(puVar22 + 0x68) = (float)local_1d0 + DAT_1400e3ad8;
    *(float *)(puVar22 + 0x6c) = local_1d0._4_4_ + fVar38;
    *(undefined8 *)(puVar22 + 0x40) = 0;
    *(undefined4 *)(puVar22 + 0x38) = 0;
    *(undefined8 *)(puVar22 + 0x30) = 0;
    *(float *****)(puVar22 + 0x28) = ppppfVar13;
    *(undefined4 *)(puVar22 + 0x20) = 0xffebe1dc;
    *(undefined8 *)(puVar22 + -8) = 0x1400118e8;
    FUN_14006a800(param_1,DAT_14011eb58,DAT_1400e3ae0,(float *)(puVar22 + 0x68),
                  *(float *)(puVar22 + 0x20),*(byte **)(puVar22 + 0x28),*(byte **)(puVar22 + 0x30),
                  *(float *)(puVar22 + 0x38),*(float **)(puVar22 + 0x40));
    if (local_170 < 0x10) goto LAB_140011929;
    if ((0xfff < local_170 + 1) &&
       (0x1f < (ulonglong)((longlong)local_188 + (-8 - (longlong)local_188[-1]))))
    goto LAB_14001191a;
  }
  else {
    fVar38 = DAT_14011e494 * DAT_1400e3acc;
    fVar41 = DAT_14011e490 * DAT_1400e3acc;
    iVar24 = -1;
    iVar25 = -1;
    do {
      fVar34 = (float)iVar25 * fVar36 * fVar39 + (float)local_228;
      local_208 = (float *)CONCAT44(local_228._4_4_ - (fVar26 + 0.0) * fVar39,fVar34);
      uStack_200 = (undefined8 *)CONCAT44(local_228._4_4_ - (fVar26 + fVar38) * fVar39,fVar34);
      local_1a8 = (byte ****)FUN_1400ac9a8(0x10);
      ppppbVar10 = local_1a8 + 2;
      local_198 = ppppbVar10;
      FUN_1400d9a60(local_1a8,&local_208,0x10);
      ppppbStack_1a0 = ppppbVar10;
      kesikli_cizgi_ciz((int *)param_1,(longlong *)&local_1a8,0xff70553e,fVar40,DAT_1400e3ac0,fVar35);
      if (local_1a8 != (byte ****)0x0) {
        if ((0xfff < (ulonglong)(((longlong)local_198 - (longlong)local_1a8 >> 3) * 8)) &&
           (puVar22 = auStackY_278,
           (byte *)0x1f < (byte *)((longlong)local_1a8 + (-8 - (longlong)local_1a8[-1]))))
        goto LAB_14001191a;
        FUN_1400ac9e4();
      }
      iVar25 = iVar25 + 2;
    } while (iVar25 < 2);
    local_188 = (float ****)0x0;
    puStack_180 = (undefined8 *)0x0;
    local_178 = (undefined8 *)0x0;
    iVar25 = 0;
    do {
      puVar6 = local_178;
      puVar9 = puStack_180;
      uVar28 = FUN_1400c03d0();
      fVar34 = (float)uVar28 * fVar41 * fVar39 + (float)local_228;
      local_220 = (byte ***)CONCAT44(local_220._4_4_,fVar34);
      uVar28 = FUN_1400bf2b0();
      fVar35 = local_228._4_4_ - ((float)uVar28 * fVar41 + fVar26) * fVar39;
      local_220 = (byte ***)CONCAT44(fVar35,(float)local_220);
      if (puVar9 == puVar6) {
        FUN_1400023d0((longlong *)&local_188,puVar9,&local_220);
      }
      else {
        local_220 = (byte ***)CONCAT44(fVar35,fVar34);
        *puVar9 = local_220;
        puStack_180 = puStack_180 + 1;
      }
      fVar40 = DAT_1400e3ac0;
      fVar34 = DAT_1400e3ab8;
      iVar25 = iVar25 + 1;
    } while (iVar25 < 0x31);
    kesikli_cizgi_ciz((int *)param_1,(longlong *)&local_188,0xff303bff,DAT_1400e3a48,DAT_1400e3ac0,
                  DAT_1400e3ab8);
    if (local_188 == (float ****)0x0) {
LAB_140010a9c:
      FUN_140015260((undefined8 *)&local_168,0x1400e0dd8,(double)DAT_14011e490,pfVar27);
      ptVar17 = &local_168;
      if (0xf < (ulonglong)local_168._24_8_) {
        ptVar17 = (tm *)CONCAT71(local_168._1_7_,(undefined1)local_168.tm_sec);
      }
      fVar37 = local_218 * DAT_1400e39f0;
      uVar28 = FUN_1400c03d0();
      local_208 = (float *)CONCAT44(local_208._4_4_,
                                    ((float)uVar28 * fVar41 * fVar39 + (float)local_228) - 0.0);
      uVar28 = FUN_1400bf2b0();
      fVar35 = local_218;
      local_208 = (float *)CONCAT44((local_228._4_4_ - ((float)uVar28 * fVar41 + fVar26) * fVar39) -
                                    fVar37,(float)local_208);
      pfVar27 = (float *)&local_208;
      FUN_14006a800(param_1,DAT_14011eb58,local_218,pfVar27,-2.9830782e+38,(byte *)ptVar17,
                    (byte *)0x0,0.0,(float *)0x0);
      fVar41 = local_228._4_4_ - (fVar38 + fVar26) * fVar39;
      fVar36 = fVar36 * fVar39;
      local_208 = (float *)CONCAT44(fVar41,(float)local_228 - fVar36);
      uStack_200 = (undefined8 *)CONCAT44(fVar41,fVar36 + (float)local_228);
      local_1a8 = (byte ****)FUN_1400ac9a8(0x10);
      ppppbVar10 = local_1a8 + 2;
      local_198 = ppppbVar10;
      FUN_1400d9a60(local_1a8,&local_208,0x10);
      fVar41 = DAT_1400e3a48;
      ppppbStack_1a0 = ppppbVar10;
      kesikli_cizgi_ciz((int *)param_1,(longlong *)&local_1a8,0xff40c0e0,DAT_1400e3a48,fVar40,fVar34);
      if (local_1a8 == (byte ****)0x0) {
LAB_140010c61:
        FUN_140015260((undefined8 *)&local_138,0x1400e0de8,(double)DAT_14011e494,pfVar27);
        pbVar19 = &local_138;
        if (0xf < local_120) {
          pbVar19 = (byte *)CONCAT71(uStack_137,local_138);
        }
        local_208 = (float *)CONCAT44((local_228._4_4_ - (fVar38 + fVar26) * fVar39) - fVar37,
                                      (fVar36 + (float)local_228) - 0.0);
        FUN_14006a800(param_1,DAT_14011eb58,fVar35,(float *)&local_208,-2.5621324e+38,pbVar19,
                      (byte *)0x0,0.0,(float *)0x0);
        if (DAT_14011bc48 < 1) {
          fVar38 = DAT_1400e3a1c;
        }
        else {
          local_188 = (float ****)0x0;
          puStack_180 = (undefined8 *)0x0;
          local_178 = (undefined8 *)0x0;
          iVar25 = 0;
          do {
            fVar36 = fVar39 * *(float *)(&DAT_14011bc54 + (longlong)iVar25 * 8) + (float)local_228;
            fVar38 = local_228._4_4_ -
                     (fVar26 + *(float *)(&DAT_14011bc50 + (longlong)iVar25 * 8)) * fVar39;
            local_220 = (byte ***)CONCAT44(fVar38,fVar36);
            if (puStack_180 == local_178) {
              FUN_1400023d0((longlong *)&local_188,puStack_180,&local_220);
            }
            else {
              local_220 = (byte ***)CONCAT44(fVar38,fVar36);
              *puStack_180 = local_220;
              puStack_180 = puStack_180 + 1;
            }
            fVar36 = DAT_1400e3b7c;
            iVar25 = iVar25 + 1;
          } while (iVar25 < DAT_14011bc48);
          FUN_140076af0((int *)param_1,(float *)local_188,
                        (int)((longlong)puStack_180 - (longlong)local_188 >> 3),0xffffcc66,
                        DAT_1400e3a90,0,DAT_1400e3b7c);
          fVar38 = DAT_1400e3a1c;
          puVar20 = auStackY_278;
          if (DAT_14011bc04 == 1) {
            do {
              local_208 = (float *)0x0;
              uStack_200 = (undefined8 *)0x0;
              local_1f8 = (undefined8 *)0x0;
              iVar25 = 0;
              if (0 < DAT_14011bc48) {
                fVar41 = (float)iVar24;
                do {
                  fVar37 = (DAT_14011bc2c * fVar41 +
                           *(float *)(&DAT_14011bc54 + (longlong)iVar25 * 8)) * fVar39 +
                           (float)local_228;
                  fVar33 = local_228._4_4_ -
                           (fVar26 + *(float *)(&DAT_14011bc50 + (longlong)iVar25 * 8)) * fVar39;
                  local_220 = (byte ***)CONCAT44(fVar33,fVar37);
                  if (uStack_200 == local_1f8) {
                    FUN_1400023d0(&local_208,uStack_200,&local_220);
                  }
                  else {
                    local_220 = (byte ***)CONCAT44(fVar33,fVar37);
                    *uStack_200 = local_220;
                    uStack_200 = uStack_200 + 1;
                  }
                  iVar25 = iVar25 + 1;
                } while (iVar25 < DAT_14011bc48);
              }
              FUN_140076af0((int *)param_1,local_208,
                            (int)((longlong)uStack_200 - (longlong)local_208 >> 3),0xffffcc66,fVar38
                            ,0,fVar36);
              if (local_208 != (float *)0x0) {
                if ((0xfff < (ulonglong)(((longlong)local_1f8 - (longlong)local_208 >> 3) * 8)) &&
                   (0x1f < (ulonglong)((longlong)local_208 + (-8 - *(longlong *)(local_208 + -2)))))
                goto LAB_140011078;
                FUN_1400ac9e4();
              }
              iVar24 = iVar24 + 2;
            } while (iVar24 < 2);
            local_1a8 = (byte ****)0x0;
            ppppbStack_1a0 = (byte ****)0x0;
            local_198 = (byte ****)0x0;
            iVar25 = 0;
            if (0 < DAT_14011bc4c) {
              do {
                fVar36 = fVar39 * *(float *)(&DAT_14011bd24 + (longlong)iVar25 * 8) +
                         (float)local_228;
                fVar41 = local_228._4_4_ -
                         (fVar26 + *(float *)(&DAT_14011bd20 + (longlong)iVar25 * 8)) * fVar39;
                local_220 = (byte ***)CONCAT44(fVar41,fVar36);
                if (ppppbStack_1a0 == local_198) {
                  FUN_1400023d0((longlong *)&local_1a8,ppppbStack_1a0,&local_220);
                }
                else {
                  local_220 = (byte ***)CONCAT44(fVar41,fVar36);
                  *ppppbStack_1a0 = local_220;
                  ppppbStack_1a0 = ppppbStack_1a0 + 1;
                }
                iVar25 = iVar25 + 1;
              } while (iVar25 < DAT_14011bc4c);
            }
            fVar41 = DAT_1400e3a48;
            kesikli_cizgi_ciz((int *)param_1,(longlong *)&local_1a8,0xffffcc66,DAT_1400e3a48,fVar40,
                          fVar34);
            puVar20 = auStackY_278;
            if (local_1a8 != (byte ****)0x0) {
              puVar20 = auStackY_278;
              if ((0xfff < (ulonglong)(((longlong)local_198 - (longlong)local_1a8 >> 3) * 8)) &&
                 (puVar20 = auStackY_278,
                 (byte *)0x1f < (byte *)((longlong)local_1a8 + (-8 - (longlong)local_1a8[-1])))) {
LAB_140011078:
                pcVar2 = (code *)swi(0x29);
                (*pcVar2)(5);
                puVar20 = auStackY_270;
              }
              *(undefined8 *)(puVar20 + -8) = 0x14001108a;
              FUN_1400ac9e4();
            }
          }
          if (local_188 != (float ****)0x0) {
            if (0xfff < (ulonglong)(((longlong)local_178 - (longlong)local_188 >> 3) * 8)) {
              if ((ulonglong)((longlong)local_188 + (-8 - (longlong)local_188[-1])) < 0x20) {
                *(undefined8 *)(puVar20 + -8) = 0x1400110cd;
                FUN_1400ac9e4();
                goto LAB_1400110e9;
              }
              pcVar2 = (code *)swi(0x29);
              (*pcVar2)(5);
              puVar20 = puVar20 + 8;
            }
            *(undefined8 *)(puVar20 + -8) = 0x1400110de;
            FUN_1400ac9e4();
          }
        }
LAB_1400110e9:
        if ((DAT_14011bc0c != '\0') && (DAT_14011bc04 != 0)) {
          if (DAT_14011bc04 == 1) {
            uVar29 = 0xffffcc66;
          }
          else if (DAT_14011bc04 == 2) {
            uVar29 = 0xff303bff;
          }
          else {
            uVar29 = 0xff00a5ff;
          }
          *(float *)(puVar20 + 0x70) = DAT_14011bc18 * fVar39 + *(float *)(puVar20 + 0x50);
          *(float *)(puVar20 + 0x74) =
               *(float *)(puVar20 + 0x54) - (DAT_14011bc14 + fVar26) * fVar39;
          *(undefined4 *)(puVar20 + 0x30) = 0;
          *(float *)(puVar20 + 0x28) = fVar41;
          *(undefined4 *)(puVar20 + 0x20) = 0x18;
          *(undefined8 *)(puVar20 + -8) = 0x14001117b;
          FUN_140067370((int *)param_1,(float *)(puVar20 + 0x70),fVar40,uVar29,
                        *(uint *)(puVar20 + 0x20),*(float *)(puVar20 + 0x28),
                        *(uint *)(puVar20 + 0x30));
        }
        if (0xf < local_120) {
          if ((0xfff < local_120 + 1) &&
             (puVar21 = puVar20,
             0x1f < (CONCAT71(uStack_137,local_138) -
                    *(longlong *)(CONCAT71(uStack_137,local_138) + -8)) - 8U)) goto LAB_1400111ad;
          goto LAB_1400111b7;
        }
      }
      else {
        if (((ulonglong)(((longlong)local_198 - (longlong)local_1a8 >> 3) * 8) < 0x1000) ||
           (puVar21 = auStackY_278,
           (byte *)((longlong)local_1a8 + (-8 - (longlong)local_1a8[-1])) < (byte *)0x20)) {
          FUN_1400ac9e4();
          goto LAB_140010c61;
        }
LAB_1400111ad:
        pcVar2 = (code *)swi(0x29);
        (*pcVar2)(5);
        puVar20 = puVar21 + 8;
LAB_1400111b7:
        *(undefined8 *)(puVar20 + -8) = 0x1400111bc;
        FUN_1400ac9e4();
      }
      local_128 = 0;
      local_120 = 0xf;
      local_138 = 0;
      puVar21 = puVar20;
      if (0xf < (ulonglong)local_168._24_8_) {
        if (local_168._24_8_ + 1 < 0x1000) {
          *(undefined8 *)(puVar20 + -8) = 0x14001120e;
          FUN_1400ac9e4();
        }
        else {
          puVar22 = puVar20;
          if (0x1f < (CONCAT71(local_168._1_7_,(undefined1)local_168.tm_sec) -
                     *(longlong *)(CONCAT71(local_168._1_7_,(undefined1)local_168.tm_sec) + -8)) -
                     8U) goto LAB_14001191a;
          *(undefined8 *)(puVar20 + -8) = 0x140011204;
          FUN_1400ac9e4();
        }
      }
      goto LAB_140011220;
    }
    if (((ulonglong)(((longlong)local_178 - (longlong)local_188 >> 3) * 8) < 0x1000) ||
       (puVar22 = auStackY_278,
       (ulonglong)((longlong)local_188 + (-8 - (longlong)local_188[-1])) < 0x20)) {
      FUN_1400ac9e4();
      goto LAB_140010a9c;
    }
LAB_14001191a:
    pcVar2 = (code *)swi(0x29);
    (*pcVar2)(5);
    puVar22 = puVar22 + 8;
  }
  *(undefined8 *)(puVar22 + -8) = 0x140011929;
  FUN_1400ac9e4();
LAB_140011929:
  *(undefined8 *)(puVar22 + -8) = 0x140011938;
  return;
}

//==== 14000d710 kesikli_cizgi_ciz size=686
// callers: 14000ff90 14000ff90 14000ff90 14000ff90

void kesikli_cizgi_ciz(int *param_1,longlong *param_2,uint param_3,float param_4,float param_5,
                  float param_6)

{
  ulonglong uVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  longlong lVar5;
  longlong lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float local_res10;
  float local_res14;
  float local_res20;
  float local_d8;
  float local_d4;
  
  lVar6 = *param_2;
  if (1 < (ulonglong)(param_2[1] - lVar6 >> 3)) {
    bVar4 = true;
    lVar5 = 0;
    fVar10 = param_5;
    local_res20 = param_4;
    do {
      fVar2 = *(float *)(lVar6 + 4 + lVar5 * 8);
      fVar3 = *(float *)(lVar6 + lVar5 * 8);
      fVar12 = *(float *)(lVar6 + 0xc + lVar5 * 8) - fVar2;
      fVar11 = *(float *)(lVar6 + 8 + lVar5 * 8) - fVar3;
      fVar7 = fVar12 * fVar12 + fVar11 * fVar11;
      if (fVar7 < 0.0) {
        fVar7 = FUN_1400c0720(fVar7);
      }
      else {
        fVar7 = SQRT(fVar7);
      }
      if (0.0 < fVar7) {
        fVar8 = 0.0;
        if (0.0 < fVar7) {
          do {
            fVar9 = fVar7 - fVar8;
            if (fVar10 <= fVar7 - fVar8) {
              fVar9 = fVar10;
            }
            if (bVar4) {
              local_res10 = (fVar9 + fVar8) * (fVar11 / fVar7) + fVar3;
              local_res14 = (fVar9 + fVar8) * (fVar12 / fVar7) + fVar2;
              local_d8 = (fVar11 / fVar7) * fVar8 + fVar3;
              local_d4 = (fVar12 / fVar7) * fVar8 + fVar2;
              FUN_140069410(param_1,&local_d8,&local_res10,(ulonglong)param_3,local_res20,0);
            }
            fVar8 = fVar9 + fVar8;
            fVar10 = fVar10 - fVar9;
            if (fVar10 <= 0.0) {
              if (bVar4) {
                fVar10 = param_6;
                bVar4 = !bVar4;
              }
              else {
                fVar10 = param_5;
                bVar4 = !bVar4;
              }
            }
          } while (fVar8 < fVar7);
        }
      }
      lVar6 = *param_2;
      uVar1 = lVar5 + 2;
      lVar5 = lVar5 + 1;
    } while (uVar1 < (ulonglong)(param_2[1] - lVar6 >> 3));
  }
  return;
}

//==== 140019460 olaylari_isle size=6869
// callers: 14002d650 14002d650

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void olaylari_isle(void)

{
  undefined8 uVar1;
  DWORD DVar2;
  code *pcVar3;
  double dVar4;
  bool bVar5;
  char cVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  DWORD DVar10;
  char *pcVar11;
  size_t sVar12;
  size_t sVar13;
  ulonglong uVar14;
  undefined1 (*pauVar15) [32];
  longlong *plVar16;
  undefined8 uVar17;
  undefined8 *puVar18;
  undefined7 extraout_var;
  undefined1 (*pauVar19) [32];
  ulonglong uVar20;
  longlong *plVar21;
  int iVar22;
  undefined8 *puVar23;
  int iVar24;
  longlong lVar25;
  ulonglong uVar26;
  longlong lVar27;
  undefined1 *puVar28;
  undefined1 *puVar29;
  undefined1 *puVar30;
  undefined1 *puVar31;
  undefined1 *puVar32;
  undefined1 *puVar33;
  undefined1 *puVar34;
  undefined1 *puVar35;
  undefined8 *puVar36;
  ulonglong uVar37;
  ulonglong uVar38;
  undefined1 (*pauVar39) [32];
  undefined8 *puVar40;
  undefined4 *puVar41;
  undefined8 uStackY_200;
  undefined1 auStackY_1f8 [8];
  undefined1 auStackY_1f0 [24];
  uint local_1b8;
  byte local_1b4;
  longlong local_1b0;
  undefined4 local_1a4;
  undefined4 *local_1a0;
  longlong lStack_198;
  undefined4 *local_190;
  longlong local_188;
  undefined4 *local_180;
  longlong local_178;
  longlong local_170;
  longlong local_168;
  undefined8 local_160 [2];
  undefined8 local_150 [2];
  undefined8 local_140 [2];
  undefined8 local_130 [2];
  undefined1 (*local_120) [32];
  longlong lStack_118;
  ulonglong local_110;
  ulonglong uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  ulonglong local_f0;
  undefined8 *local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  ulonglong local_c8;
  undefined8 local_b8;
  longlong lStack_b0;
  ulonglong local_98;
  
  local_98 = DAT_140117c80 ^ (ulonglong)auStackY_1f8;
  uVar9 = 0;
  local_1b8 = 0;
  local_b8 = (undefined4 *)((ulonglong)local_b8 & 0xffffffff00000000);
  local_1a0 = (undefined4 *)0x0;
  lStack_198 = 0;
  local_190 = (undefined4 *)0x0;
  local_180 = (undefined4 *)&DAT_14011b938;
  iVar8 = FUN_1400abfb0((uint *)&DAT_14011b938);
  if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400ac5dc(5);
  }
  if (DAT_14011b984 == 0x7fffffff) {
    DAT_14011b984 = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1400ac5dc(6);
  }
  uVar38 = DAT_14011b9a8 + DAT_14011b9a0;
  for (uVar26 = DAT_14011b9a0; uVar26 != uVar38; uVar26 = uVar26 + 1) {
    puVar41 = *(undefined4 **)(DAT_14011b990 + (DAT_14011b998 - 1U & uVar26) * 8);
    if ((undefined4 *)lStack_198 == local_190) {
      FUN_140002730((longlong *)&local_1a0,(undefined4 *)lStack_198,puVar41);
    }
    else {
      FUN_140006f80((undefined4 *)lStack_198,puVar41);
      lStack_198 = lStack_198 + 0xf8;
    }
  }
  FUN_14000afe0(0x14011b988);
  FUN_1400abfb8(0x14011b938);
  dVar4 = DAT_1400e3b00;
  puVar29 = auStackY_1f8;
  puVar28 = auStackY_1f8;
  puVar30 = auStackY_1f8;
  puVar31 = auStackY_1f8;
  puVar32 = auStackY_1f8;
  puVar33 = auStackY_1f8;
  puVar34 = auStackY_1f8;
  lVar27 = 0;
  local_188 = 0;
  local_b8 = local_1a0;
  local_180 = (undefined4 *)lStack_198;
  uVar26 = 1;
  puVar36 = &DAT_14011e530;
  puVar35 = auStackY_1f8;
  puVar41 = local_1a0;
  if (local_1a0 != (undefined4 *)lStack_198) {
    do {
      cVar6 = DAT_14011eac0;
      uVar38 = DAT_14011e540;
      plVar21 = DAT_14011b9b0;
      uVar26 = 1;
      puVar36 = &DAT_14011e530;
      pauVar39 = DAT_14011e560;
      local_b8 = puVar41;
      switch(*puVar41) {
      case 0:
        DAT_14011e408 = *(undefined1 *)(puVar41 + 0x12);
        DAT_14011e40c = puVar41[0x13];
        DAT_14011e410 = puVar41[0x14];
        DAT_14011e414 = puVar41[0x15];
        puVar36 = (undefined8 *)(puVar41 + 0x16);
        if (puVar36 != &DAT_14011e418) {
          if (0xf < *(ulonglong *)(puVar41 + 0x1c)) {
            puVar36 = (undefined8 *)*puVar36;
          }
          FUN_140001620(&DAT_14011e418,puVar36,*(ulonglong *)(puVar41 + 0x1a));
        }
        puVar36 = (undefined8 *)(puVar41 + 0x1e);
        if (puVar36 != &DAT_14011e438) {
          if (0xf < *(ulonglong *)(puVar41 + 0x24)) {
            puVar36 = (undefined8 *)*puVar36;
          }
          FUN_140001620(&DAT_14011e438,puVar36,*(ulonglong *)(puVar41 + 0x22));
        }
        puVar36 = (undefined8 *)(puVar41 + 0x26);
        pauVar39 = DAT_14011e560;
        if (puVar36 != &DAT_14011e458) {
          if (0xf < *(ulonglong *)(puVar41 + 0x2c)) {
            puVar36 = (undefined8 *)*puVar36;
          }
          FUN_140001620(&DAT_14011e458,puVar36,*(ulonglong *)(puVar41 + 0x2a));
          pauVar39 = DAT_14011e560;
        }
        break;
      case 1:
        if (0x7fffffffffffffff - DAT_14011e540 < 2) {
                    /* WARNING: Subroutine does not return */
          FUN_14000b400();
        }
        puVar23 = &DAT_14011e530;
        if (0xf < DAT_14011e548) {
          puVar23 = DAT_14011e530;
        }
        local_100 = (undefined8 *)0x0;
        uStack_f8 = 0;
        local_f0 = 0;
        local_e8 = (undefined8 *)0x0;
        uVar26 = DAT_14011e540 + 2;
        if (uVar26 < 0x10) {
          puVar40 = (undefined8 *)0xf;
          puVar36 = &local_100;
        }
        else {
          puVar40 = (undefined8 *)(uVar26 | 0xf);
          if (puVar40 < (undefined8 *)0x8000000000000000) {
            if (puVar40 < (undefined8 *)0x16) {
              puVar40 = (undefined8 *)0x16;
            }
            puVar36 = (undefined8 *)((longlong)puVar40 + 1);
            if (puVar36 == (undefined8 *)0x0) {
              puVar36 = (undefined8 *)0x0;
              local_100 = (undefined8 *)0x0;
            }
            else {
              if ((undefined8 *)0xfff < puVar36) {
                puVar18 = puVar40 + 5;
                if (puVar18 <= puVar36) {
                    /* WARNING: Subroutine does not return */
                  FUN_14000aee0();
                }
                goto LAB_14001a729;
              }
              puVar36 = (undefined8 *)FUN_1400ac9a8((ulonglong)puVar36);
              local_100 = puVar36;
            }
          }
          else {
            puVar40 = (undefined8 *)0x7fffffffffffffff;
            puVar18 = (undefined8 *)0x8000000000000027;
LAB_14001a729:
            lVar27 = FUN_1400ac9a8((ulonglong)puVar18);
            puVar35 = auStackY_1f8;
            if (lVar27 == 0) goto LAB_14001aed7;
            puVar36 = (undefined8 *)(lVar27 + 0x27U & 0xffffffffffffffe0);
            puVar36[-1] = lVar27;
            local_100 = puVar36;
          }
        }
        local_f0 = uVar26;
        local_e8 = puVar40;
        FUN_1400d9a60(puVar36,puVar23,uVar38);
        *(undefined2 *)(uVar38 + (longlong)puVar36) = DAT_1400dfaa8;
        *(undefined1 *)(uVar26 + (longlong)puVar36) = 0;
        puVar23 = (undefined8 *)(puVar41 + 2);
        if (0xf < *(ulonglong *)(puVar41 + 8)) {
          puVar23 = (undefined8 *)*puVar23;
        }
        plVar21 = FUN_140001590(&local_100,puVar23,*(ulonglong *)(puVar41 + 6));
        pauVar39 = (undefined1 (*) [32])*plVar21;
        lStack_118 = plVar21[1];
        uVar38 = plVar21[2];
        uVar37 = plVar21[3];
        plVar21[2] = 0;
        plVar21[3] = 0xf;
        *(undefined1 *)plVar21 = 0;
        local_1b8 = local_1b8 | 0x18;
        local_120 = pauVar39;
        if (0xf < DAT_14011e578) {
          if ((0xfff < DAT_14011e578 + 1) &&
             (0x1f < (ulonglong)
                     ((longlong)DAT_14011e560 +
                     (-8 - (longlong)*(undefined1 (**) [32])((longlong)DAT_14011e560[-1] + 0x18)))))
          {
LAB_14001aadf:
            pcVar3 = (code *)swi(0x29);
            (*pcVar3)(5);
            puVar34 = puVar33 + 8;
            goto LAB_14001aae6;
          }
          FUN_1400ac9e4();
        }
        _DAT_14011e568 = lStack_118;
        uVar9 = local_1b8;
        DAT_14011e570 = uVar38;
        DAT_14011e578 = uVar37;
        if ((undefined8 *)0xf < local_e8) {
          DAT_14011e560 = pauVar39;
          if ((0xfff < (longlong)local_e8 + 1U) &&
             (puVar35 = auStackY_1f8, 0x1f < (ulonglong)((longlong)local_100 + (-8 - local_100[-1]))
             )) goto LAB_14001aed7;
          FUN_1400ac9e4();
          pauVar39 = DAT_14011e560;
        }
        break;
      case 2:
        if (DAT_14011e5fc == 0) {
          local_188 = (longlong)puVar41;
          DAT_14011e400 = DAT_14011e400 + 1;
          uVar1 = *(undefined8 *)(puVar41 + 0x10);
          lVar27 = (*(longlong *)(puVar41 + 0xc) - *(longlong *)(puVar41 + 10)) / 6 +
                   (*(longlong *)(puVar41 + 0xc) - *(longlong *)(puVar41 + 10) >> 0x3f);
          if (DAT_14011e3e8 <= DAT_14011e3f8 + 1) {
            FUN_14000a5c0(0x14011e3d8,1);
          }
          DAT_14011e3f0 = DAT_14011e3f0 & DAT_14011e3e8 - 1;
          uVar38 = DAT_14011e3f8 + DAT_14011e3f0;
          uVar26 = DAT_14011e3e8 - 1 & uVar38;
          if (*(longlong *)(DAT_14011e3e0 + uVar26 * 8) == 0) {
            uVar17 = FUN_1400ac9a8(0x10);
            *(undefined8 *)(DAT_14011e3e0 + uVar26 * 8) = uVar17;
          }
          puVar36 = *(undefined8 **)(DAT_14011e3e0 + (DAT_14011e3e8 - 1 & uVar38) * 8);
          *puVar36 = uVar1;
          *(int *)(puVar36 + 1) = (int)(lVar27 >> 1) - (int)(lVar27 >> 0x3f);
          *(undefined4 *)((longlong)puVar36 + 0xc) = local_1a4;
          DAT_14011e3f8 = DAT_14011e3f8 + 1;
          uVar9 = local_1b8;
          pauVar39 = DAT_14011e560;
          if (DAT_14011e558 == '\0') {
            FUN_140008240(&DAT_14011b9c0,(longlong *)(puVar41 + 10));
            karar_hesapla('\x01');
            pauVar39 = DAT_14011e560;
          }
        }
        break;
      case 3:
        hata_goster((LPCSTR)(puVar41 + 2));
        pauVar39 = DAT_14011e560;
        break;
      case 4:
        if (DAT_14011b9b0 != (longlong *)0x0) {
          LOCK();
          *(undefined1 *)(DAT_14011b9b0 + 6) = 1;
          UNLOCK();
          if ((int)plVar21[8] != 0) {
            DVar2 = *(DWORD *)(plVar21 + 8);
            DVar10 = GetCurrentThreadId();
            if (DVar2 == DVar10) {
                    /* WARNING: Subroutine does not return */
              FUN_1400ac5dc(5);
            }
            local_b8 = (undefined4 *)plVar21[7];
            lStack_b0 = plVar21[8];
            bVar7 = FUN_1400abf48(&local_b8,(DWORD *)0x0);
            if ((int)CONCAT71(extraout_var,bVar7) != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_1400ac5dc(2);
            }
            plVar21[7] = 0;
            plVar21[8] = 0;
            if ((int)plVar21[8] != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_1400bdc68();
            }
          }
          FUN_14000b300(plVar21);
          FUN_1400ac9e4();
        }
        DAT_14011b9b0 = (longlong *)0x0;
        DAT_14011b9b8 = '\0';
        pauVar15 = (undefined1 (*) [32])&DAT_14011e560;
        if (0xf < DAT_14011e578) {
          pauVar15 = DAT_14011e560;
        }
        if ((3 < DAT_14011e570) &&
           (pauVar19 = thunk_FUN_1400aa740(pauVar15,(undefined1 (*) [32])(*pauVar15 + 4),
                                           (undefined1 (*) [32])&DAT_1400e3500,4),
           pauVar19 != (undefined1 (*) [32])(*pauVar15 + 4))) {
          pauVar39 = DAT_14011e560;
          if (pauVar19 == pauVar15) break;
        }
        uVar26 = DAT_14011e578;
        if (DAT_14011e578 < 0xb) {
          if (0x7fffffffffffffff - (DAT_14011e578 >> 1) < DAT_14011e578) {
            uVar37 = 0x7fffffffffffffff;
            uVar20 = 0x8000000000000027;
LAB_14001aa06:
            pauVar15 = (undefined1 (*) [32])FUN_1400ac9a8(uVar20);
            puVar35 = auStackY_1f8;
            if (pauVar15 == (undefined1 (*) [32])0x0) goto LAB_14001aed7;
            pauVar39 = (undefined1 (*) [32])((ulonglong)(pauVar15[1] + 7) & 0xffffffffffffffe0);
            *(undefined1 (**) [32])((longlong)pauVar39[-1] + 0x18) = pauVar15;
          }
          else {
            uVar38 = (DAT_14011e578 >> 1) + DAT_14011e578;
            uVar37 = 0xf;
            if (0xf < uVar38) {
              uVar37 = uVar38;
            }
            uVar38 = uVar37 + 1;
            if (uVar38 == 0) {
              pauVar39 = (undefined1 (*) [32])0x0;
            }
            else {
              if (0xfff < uVar38) {
                uVar20 = uVar37 + 0x28;
                puVar35 = auStackY_1f8;
                if (uVar38 < uVar20) goto LAB_14001aa06;
                goto LAB_14001aee5;
              }
              pauVar39 = (undefined1 (*) [32])FUN_1400ac9a8(uVar38);
            }
          }
          DAT_14011e570 = 0xb;
          DAT_14011e578 = uVar37;
          *(undefined1 (**) [32])*pauVar39 =
               (undefined1 (*) [32])
               CONCAT17(s_Durduruldu__1400e3508[7],s_Durduruldu__1400e3508._0_7_);
          *(undefined4 *)((longlong)*pauVar39 + 7) = s_Durduruldu__1400e3508._7_4_;
          *(undefined1 *)((longlong)*pauVar39 + 0xb) = 0;
          if (0xf < uVar26) {
            if (0xfff < uVar26 + 1) {
              puVar35 = auStackY_1f8;
              if (0x1f < (ulonglong)
                         ((longlong)DAT_14011e560 +
                         (-8 - (longlong)*(undefined1 (**) [32])((longlong)DAT_14011e560[-1] + 0x18)
                         ))) goto LAB_14001aed7;
            }
            FUN_1400ac9e4();
          }
        }
        else {
          pauVar39 = (undefined1 (*) [32])&DAT_14011e560;
          if (0xf < DAT_14011e578) {
            pauVar39 = DAT_14011e560;
          }
          DAT_14011e570 = 0xb;
          FUN_1400d9a60((undefined8 *)pauVar39,(undefined8 *)"Durduruldu.",0xb);
          *(undefined1 *)((longlong)*pauVar39 + 0xb) = 0;
          pauVar39 = DAT_14011e560;
        }
        break;
      case 5:
        p4_paket_isle(*(undefined1 *)(puVar41 + 0x2e),(undefined8 *)(puVar41 + 0x30));
        pauVar39 = DAT_14011e560;
        break;
      case 6:
        if (*(char *)(puVar41 + 0x36) == '\0') {
LAB_14001972b:
          if (DAT_14011e760 != '\0') {
            plVar21 = (longlong *)(puVar41 + 2);
            if (0x7fffffffffffffff - *(ulonglong *)(puVar41 + 6) < 0x12) {
LAB_14001af11:
                    /* WARNING: Subroutine does not return */
              FUN_14000b400();
            }
            if (*(ulonglong *)(puVar41 + 8) < 0x10) {
              plVar16 = plVar21;
            }
            else {
              plVar16 = (longlong *)*plVar21;
            }
            FUN_140005df0((ulonglong *)&local_120,(ulonglong)local_1b4,plVar21,
                          (undefined8 *)&DAT_1400e3370,0x12,plVar16,*(ulonglong *)(puVar41 + 6));
            uVar9 = uVar9 | 0x100;
            gunluge_yaz(&local_120);
            if (0xf < uStack_108) {
              if (0xfff < uStack_108 + 1) {
                puVar35 = auStackY_1f8;
                if (0x1f < (ulonglong)
                           ((longlong)local_120 +
                           (-8 - (longlong)*(undefined1 (**) [32])((longlong)local_120[-1] + 0x18)))
                   ) goto LAB_14001aed7;
              }
              FUN_1400ac9e4();
            }
            DAT_14011eb20 = 0;
            plVar21 = FUN_140016740(&local_170);
            DAT_14011eab0 = (double)*plVar21 / dVar4;
            local_1b8 = uVar9;
          }
          if (*(char *)(puVar41 + 0x36) != '\0') goto LAB_140019808;
LAB_14001982c:
          DAT_14011e760 = '\0';
        }
        else {
          if (DAT_14011e760 == '\0') {
            local_120 = (undefined1 (*) [32])0x0;
            lStack_118 = 0;
            local_110 = 0;
            uStack_108 = 0;
            sVar13 = strlen(&DAT_14011e600);
            FUN_140001920(&local_120,(undefined8 *)&DAT_14011e600,sVar13);
            puVar23 = FUN_140001090(&local_e0,&DAT_1400e3350,(char *)&local_120);
            gunluge_yaz(puVar23);
            if (0xf < local_c8) {
              if ((0xfff < local_c8 + 1) && (0x1f < (local_e0 - *(longlong *)(local_e0 - 8)) - 8)) {
                pcVar3 = (code *)swi(0x29);
                (*pcVar3)(5);
                puVar28 = auStackY_1f0;
LAB_14001aabc:
                pcVar3 = (code *)swi(0x29);
                (*pcVar3)(5);
                puVar29 = puVar28 + 8;
LAB_14001aac3:
                pcVar3 = (code *)swi(0x29);
                (*pcVar3)(5);
                puVar30 = puVar29 + 8;
LAB_14001aaca:
                pcVar3 = (code *)swi(0x29);
                (*pcVar3)(5);
                puVar31 = puVar30 + 8;
LAB_14001aad1:
                pcVar3 = (code *)swi(0x29);
                (*pcVar3)(5);
                puVar32 = puVar31 + 8;
LAB_14001aad8:
                pcVar3 = (code *)swi(0x29);
                (*pcVar3)(5);
                puVar33 = puVar32 + 8;
                goto LAB_14001aadf;
              }
              FUN_1400ac9e4();
            }
            local_d0 = 0;
            local_c8 = 0xf;
            local_e0 = local_e0 & 0xffffffffffffff00;
            if (0xf < uStack_108) {
              if (0xfff < uStack_108 + 1) {
                puVar35 = auStackY_1f8;
                if (0x1f < (ulonglong)
                           ((longlong)local_120 +
                           (-8 - (longlong)*(undefined1 (**) [32])((longlong)local_120[-1] + 0x18)))
                   ) goto LAB_14001aed7;
              }
              FUN_1400ac9e4();
            }
          }
          if (*(char *)(puVar41 + 0x36) == '\0') goto LAB_14001972b;
LAB_140019808:
          DAT_14011eab0 = 0.0;
          if ((*(char *)(puVar41 + 0x36) == '\0') || (DAT_14011e760 = '\x01', DAT_14011e758 == 0))
          goto LAB_14001982c;
        }
        puVar36 = (undefined8 *)(puVar41 + 2);
        pauVar39 = DAT_14011e560;
        if (puVar36 != &DAT_14011e768) {
          if (0xf < *(ulonglong *)(puVar41 + 8)) {
            puVar36 = (undefined8 *)*puVar36;
          }
          FUN_140001620(&DAT_14011e768,puVar36,*(ulonglong *)(puVar41 + 6));
          pauVar39 = DAT_14011e560;
        }
        break;
      case 7:
        DAT_14011ea50 = 0;
        DAT_14011eac0 = '\0';
        if (DAT_14011e5fc - 1U < 2) {
          uVar26 = 0;
          iVar8 = 0;
          uVar38 = *(ulonglong *)(puVar41 + 0x3a);
          for (uVar37 = *(ulonglong *)(puVar41 + 0x38); uVar37 != uVar38; uVar37 = uVar37 + 0x80) {
            if (*(char *)(uVar37 + 0x78) != '\0') {
              if (DAT_14011e5fc == 1) {
                if (*(char *)(uVar37 + 0x2e) == '\x01') goto LAB_14001a0cf;
              }
              else if ((byte)(*(char *)(uVar37 + 0x2e) - 2U) < 2) {
LAB_14001a0cf:
                if (DAT_14011eaae != '\0') {
                  lVar27 = 0;
                  do {
                    bVar7 = *(byte *)(uVar37 + 0x28 + lVar27);
                    lVar25 = lVar27 + 1;
                    if (bVar7 != (&DAT_14011eaa8)[lVar27]) {
                      uVar9 = -(uint)(bVar7 < (byte)(&DAT_14011eaa8)[lVar27]) | 1;
                      goto LAB_14001a0fe;
                    }
                    lVar27 = lVar25;
                  } while (lVar25 != 6);
                  uVar9 = 0;
LAB_14001a0fe:
                  if (uVar9 != 0) goto LAB_14001a108;
                }
                iVar8 = iVar8 + 1;
                uVar26 = uVar37;
              }
            }
LAB_14001a108:
          }
          if ((DAT_14011e758 == 0) || (DAT_14011e760 != '\0')) {
            bVar5 = false;
          }
          else {
            bVar5 = true;
          }
          if ((uVar26 == 0) || ((DAT_14011eaae == '\0' && (iVar8 != 1)))) {
            if (DAT_14011e6d0 != '\0') {
              if (DAT_14011e748 < 1) {
                DAT_14011e6d0 = '\0';
              }
              else {
                DAT_14011e748 = DAT_14011e748 + -1;
                plVar21 = FUN_140016740(&local_178);
                DAT_14011e750 = (double)*plVar21 / dVar4 + DAT_1400e3a60;
              }
            }
          }
          else if ((DAT_14011e6d0 != '\0') || (bVar5)) {
            uVar38 = (ulonglong)*(byte *)(uVar26 + 0x20);
            FUN_14002ee20((undefined1 *)&local_b8,0x14,0x1400e00f0,uVar38);
            local_100 = (undefined8 *)0x0;
            uStack_f8 = 0;
            local_f0 = 0;
            local_e8 = (undefined8 *)0x0;
            sVar13 = strlen((char *)&local_b8);
            FUN_140001920(&local_100,&local_b8,sVar13);
            local_1b8 = local_1b8 | 0x20;
            sVar13 = strlen(&DAT_14011e600);
            puVar36 = local_e8;
            puVar23 = local_100;
            puVar40 = &local_100;
            if ((undefined8 *)0xf < local_e8) {
              puVar40 = local_100;
            }
            if ((local_f0 != sVar13) ||
               ((local_f0 != 0 && (iVar8 = memcmp(puVar40,&DAT_14011e600,local_f0), iVar8 != 0)))) {
LAB_14001a20d:
              puVar40 = &local_100;
              if ((undefined8 *)0xf < puVar36) {
                puVar40 = puVar23;
              }
              puVar23 = FUN_140015260(&local_120,0x1400e34d8,puVar40,
                                      (&PTR_DAT_140117600)[*(byte *)(uVar26 + 0x2e) & 3]);
              gunluge_yaz(puVar23);
              if (uStack_108 < 0x10) {
LAB_14001a285:
                puVar36 = &local_100;
                if ((undefined8 *)0xf < local_e8) {
                  puVar36 = local_100;
                }
                pcVar11 = &DAT_14011e640;
                if (DAT_14011e5fc == 2) {
                  pcVar11 = &DAT_14011e680;
                }
                uVar38 = 0xffffffffffffffff;
                FUN_1400b1e90(pcVar11,0x40,(longlong)puVar36,-1);
                p4_baglantisini_baslat();
                puVar36 = local_e8;
                puVar23 = local_100;
                goto LAB_14001a2ca;
              }
              if ((uStack_108 + 1 < 0x1000) ||
                 ((ulonglong)
                  ((longlong)local_120 +
                  (-8 - (longlong)*(undefined1 (**) [32])((longlong)local_120[-1] + 0x18))) < 0x20))
              {
                FUN_1400ac9e4();
                goto LAB_14001a285;
              }
              goto LAB_14001aad8;
            }
            if (DAT_14011e758 == 0) goto LAB_14001a20d;
LAB_14001a2ca:
            DAT_14011e6d0 = '\0';
            DAT_14011e748 = 0;
            if ((undefined8 *)0xf < puVar36) {
              if (0xfff < (longlong)puVar36 + 1U) {
                puVar35 = auStackY_1f8;
                if (0x1f < (ulonglong)((longlong)puVar23 + (-8 - puVar23[-1]))) goto LAB_14001aed7;
              }
              FUN_1400ac9e4();
            }
          }
          uVar9 = local_1b8;
          pauVar39 = DAT_14011e560;
          if (cVar6 == '\0') {
            FUN_140008160(&DAT_14011ea58,(longlong *)(puVar41 + 0x38));
            puVar36 = (undefined8 *)(puVar41 + 2);
            if (puVar36 != &DAT_14011ea70) {
              if (0xf < *(ulonglong *)(puVar41 + 8)) {
                puVar36 = (undefined8 *)*puVar36;
              }
              FUN_140001620(&DAT_14011ea70,puVar36,*(ulonglong *)(puVar41 + 6));
            }
            plVar21 = FUN_140015260(&local_120,0x1400e34f0,DAT_14011ea60 - DAT_14011ea58 >> 7,uVar38
                                   );
            if ((undefined1 (**) [32])plVar21 != &DAT_14011e560) {
              if (0xf < DAT_14011e578) {
                if (0xfff < DAT_14011e578 + 1) {
                  puVar35 = auStackY_1f8;
                  if (0x1f < (ulonglong)
                             ((longlong)DAT_14011e560 +
                             (-8 - (longlong)
                                   *(undefined1 (**) [32])((longlong)DAT_14011e560[-1] + 0x18))))
                  goto LAB_14001aed7;
                }
                FUN_1400ac9e4();
              }
              DAT_14011e560 = (undefined1 (*) [32])*plVar21;
              _DAT_14011e568 = plVar21[1];
              DAT_14011e570 = plVar21[2];
              DAT_14011e578 = plVar21[3];
              plVar21[2] = 0;
              plVar21[3] = 0xf;
              *(undefined1 *)plVar21 = 0;
            }
            pauVar39 = DAT_14011e560;
            if (0xf < uStack_108) {
              if (0xfff < uStack_108 + 1) {
                puVar35 = auStackY_1f8;
                if (0x1f < (ulonglong)
                           ((longlong)local_120 +
                           (-8 - (longlong)*(undefined1 (**) [32])((longlong)local_120[-1] + 0x18)))
                   ) goto LAB_14001aed7;
              }
              FUN_1400ac9e4();
              pauVar39 = DAT_14011e560;
            }
          }
        }
        break;
      case 8:
        DAT_14011e6f8 = 0;
        if (*(char *)(puVar41 + 0x2e) == '\x01') {
          if (*(char *)(puVar41 + 0x36) == '\0') {
            plVar21 = (longlong *)(puVar41 + 2);
            if (0x7fffffffffffffff - *(ulonglong *)(puVar41 + 6) < 0xc) goto LAB_14001af11;
            if (*(ulonglong *)(puVar41 + 8) < 0x10) {
              plVar16 = plVar21;
            }
            else {
              plVar16 = (longlong *)*plVar21;
            }
            FUN_140005df0((ulonglong *)&local_120,(ulonglong)local_1b4,plVar21,
                          (undefined8 *)&DAT_1400e3398,0xc,plVar16,*(ulonglong *)(puVar41 + 6));
            local_1b8 = uVar9 | 0x400;
            if (0xf < DAT_14011e718) {
              if (0xfff < DAT_14011e718 + 1) {
                puVar35 = auStackY_1f8;
                if (0x1f < (ulonglong)
                           ((longlong)DAT_14011e700 +
                           (-8 - (longlong)
                                 *(undefined1 (**) [32])((longlong)DAT_14011e700[-1] + 0x18))))
                goto LAB_14001aed7;
              }
              FUN_1400ac9e4();
            }
            DAT_14011e700 = local_120;
            lRam000000014011e708 = lStack_118;
            _DAT_14011e710 = local_110;
            DAT_14011e718 = uStack_108;
            local_110 = 0;
            uStack_108 = 0xf;
            local_120 = (undefined1 (*) [32])((ulonglong)local_120 & 0xffffffffffffff00);
            FUN_14000b300((longlong *)&local_120);
            uVar9 = local_1b8;
            pauVar39 = DAT_14011e560;
          }
          else {
            puVar23 = (undefined8 *)(puVar41 + 2);
            if (puVar23 != (undefined8 *)&DAT_14011e720) {
              if (*(ulonglong *)(puVar41 + 8) < 0x10) {
                puVar36 = puVar23;
              }
              else {
                puVar36 = (undefined8 *)*puVar23;
              }
              FUN_140001620((longlong *)&DAT_14011e720,puVar36,*(ulonglong *)(puVar41 + 6));
            }
            pcVar11 = (char *)FUN_140021290(&local_e0,"%H:%M:%S");
            plVar21 = FUN_140001090(&local_120,"durum okundu (",pcVar11);
            plVar21 = FUN_140001590(plVar21,(undefined8 *)&DAT_1400e2150,1);
            pauVar39 = (undefined1 (*) [32])*plVar21;
            lVar27 = plVar21[1];
            uVar38 = plVar21[2];
            uVar37 = plVar21[3];
            puVar36 = (undefined8 *)0x0;
            plVar21[2] = 0;
            plVar21[3] = 0xf;
            *(undefined1 *)plVar21 = 0;
            if (0xf < DAT_14011e718) {
              if ((0xfff < DAT_14011e718 + 1) &&
                 (0x1f < (ulonglong)
                         ((longlong)DAT_14011e700 +
                         (-8 - (longlong)*(undefined1 (**) [32])((longlong)DAT_14011e700[-1] + 0x18)
                         )))) goto LAB_14001aabc;
              FUN_1400ac9e4();
            }
            DAT_14011e700 = pauVar39;
            lRam000000014011e708 = lVar27;
            _DAT_14011e710 = uVar38;
            DAT_14011e718 = uVar37;
            if (0xf < uStack_108) {
              if ((0xfff < uStack_108 + 1) &&
                 (0x1f < (ulonglong)
                         ((longlong)local_120 +
                         (-8 - (longlong)*(undefined1 (**) [32])((longlong)local_120[-1] + 0x18)))))
              goto LAB_14001aac3;
              FUN_1400ac9e4();
            }
            local_110 = 0;
            uStack_108 = 0xf;
            local_120 = (undefined1 (*) [32])((ulonglong)local_120 & 0xffffffffffffff00);
            if (0xf < local_c8) {
              if (0xfff < local_c8 + 1) {
                puVar35 = auStackY_1f8;
                if (0x1f < (local_e0 - *(longlong *)(local_e0 - 8)) - 8) goto LAB_14001aed7;
              }
              FUN_1400ac9e4();
            }
            FUN_1400175c0(&local_1b0,puVar23);
            lStack_118 = 0;
            local_110 = 4;
            uStack_108 = 0xf;
            local_120 = (undefined1 (*) [32])(ulonglong)DAT_1400e2bc4;
            local_1b8 = uVar9 | 0x201;
            local_b8 = (undefined4 *)(CONCAT44(local_b8._4_4_,uVar9) | 0x201);
            plVar21 = FUN_140005800(&local_1b0,local_160,(longlong *)&local_120);
            lVar27 = *plVar21;
            puVar23 = (undefined8 *)(lVar27 + 0x40);
            if (0xf < *(ulonglong *)(lVar27 + 0x58)) {
              puVar23 = (undefined8 *)*puVar23;
            }
            if ((*(longlong *)(lVar27 + 0x50) == 1) &&
               (iVar8 = memcmp(puVar23,&DAT_1400e2bcc,1), iVar8 == 0)) {
              uStack_f8 = 0;
              local_f0 = 7;
              local_e8 = (undefined8 *)0xf;
              local_100 = (undefined8 *)
                          (ulonglong)
                          CONCAT16(s_wifi_ip_1400e2be0[6],
                                   CONCAT24(s_wifi_ip_1400e2be0._4_2_,s_wifi_ip_1400e2be0._0_4_));
              local_1b8 = uVar9 | 0x203;
              local_b8 = (undefined4 *)(CONCAT44(local_b8._4_4_,uVar9) | 0x203);
              plVar21 = FUN_140005800(&local_1b0,local_150,&local_100);
              if (*(longlong *)(*plVar21 + 0x50) == 0) goto LAB_140019b50;
              uStack_d8 = 0;
              local_d0 = 7;
              local_c8 = 0xf;
              local_e0._0_6_ = CONCAT24(s_wifi_ip_1400e2be0._4_2_,s_wifi_ip_1400e2be0._0_4_);
              local_e0._0_7_ = CONCAT16(s_wifi_ip_1400e2be0[6],(undefined6)local_e0);
              local_e0 = (ulonglong)(uint7)local_e0;
              local_1b8 = uVar9 | 0x207;
              local_b8 = (undefined4 *)(CONCAT44(local_b8._4_4_,uVar9) | 0x207);
              plVar21 = FUN_140005800(&local_1b0,local_140,&local_e0);
              lVar27 = *plVar21;
              puVar23 = (undefined8 *)(lVar27 + 0x40);
              sVar12 = strlen(&DAT_14011e680);
              sVar13 = *(size_t *)(lVar27 + 0x50);
              if (0xf < *(ulonglong *)(lVar27 + 0x58)) {
                puVar23 = (undefined8 *)*puVar23;
              }
              if ((sVar13 == sVar12) &&
                 ((sVar13 == 0 || (iVar8 = memcmp(puVar23,&DAT_14011e680,sVar13), iVar8 == 0))))
              goto LAB_140019b50;
              bVar5 = true;
            }
            else {
LAB_140019b50:
              bVar5 = false;
            }
            if ((local_1b8 & 4) != 0) {
              local_1b8 = local_1b8 & 0xfffffffb;
              FUN_14000b300(&local_e0);
            }
            if ((local_1b8 & 2) != 0) {
              local_1b8 = local_1b8 & 0xfffffffd;
              if ((undefined8 *)0xf < local_e8) {
                if ((0xfff < (longlong)local_e8 + 1U) &&
                   (0x1f < (ulonglong)((longlong)local_100 + (-8 - local_100[-1]))))
                goto LAB_14001aaca;
                FUN_1400ac9e4();
              }
              local_f0 = 0;
              local_e8 = (undefined8 *)0xf;
              local_100 = (undefined8 *)((ulonglong)local_100 & 0xffffffffffffff00);
            }
            local_1b8 = local_1b8 & 0xfffffffe;
            if (0xf < uStack_108) {
              if ((0xfff < uStack_108 + 1) &&
                 (0x1f < (ulonglong)
                         ((longlong)local_120 +
                         (-8 - (longlong)*(undefined1 (**) [32])((longlong)local_120[-1] + 0x18)))))
              goto LAB_14001aad1;
              FUN_1400ac9e4();
            }
            if (bVar5) {
              uStack_d8 = 0;
              local_d0 = 7;
              local_c8 = 0xf;
              local_e0._0_6_ = CONCAT24(s_wifi_ip_1400e2be0._4_2_,s_wifi_ip_1400e2be0._0_4_);
              local_e0._0_7_ = CONCAT16(s_wifi_ip_1400e2be0[6],(undefined6)local_e0);
              local_e0 = (ulonglong)(uint7)local_e0;
              plVar21 = FUN_140005800(&local_1b0,local_130,&local_e0);
              puVar36 = (undefined8 *)(*plVar21 + 0x40);
              if (0xf < *(ulonglong *)(*plVar21 + 0x58)) {
                puVar36 = (undefined8 *)*puVar36;
              }
              FUN_1400b1e90(&DAT_14011e680,0x40,(longlong)puVar36,-1);
              FUN_14000b300(&local_e0);
              ayarlari_yaz();
            }
            FUN_140002bf0(&local_1b0,&local_1b0,*(longlong **)(local_1b0 + 8));
            FUN_1400ac9e4();
            uVar9 = local_1b8;
            pauVar39 = DAT_14011e560;
          }
        }
        else if (*(char *)(puVar41 + 0x36) == '\0') {
          plVar21 = (longlong *)(puVar41 + 2);
          uVar26 = *(ulonglong *)(puVar41 + 6);
          if (0x7fffffffffffffff - uVar26 < 0x10) goto LAB_14001af11;
          plVar16 = plVar21;
          if (0xf < *(ulonglong *)(puVar41 + 8)) {
            plVar16 = (longlong *)*plVar21;
          }
          local_120 = (undefined1 (*) [32])0x0;
          lStack_118 = 0;
          uVar38 = uVar26 + 0x10;
          if (uVar38 < 0x10) {
            uVar37 = 0xf;
            pauVar39 = (undefined1 (*) [32])&local_120;
          }
          else {
            uVar37 = uVar38 | 0xf;
            if (uVar37 < 0x8000000000000000) {
              if (uVar37 < 0x16) {
                uVar37 = 0x16;
              }
              uVar20 = uVar37 + 1;
              if (uVar20 == 0) {
                pauVar39 = (undefined1 (*) [32])0x0;
                local_120 = (undefined1 (*) [32])0x0;
              }
              else {
                if (0xfff < uVar20) {
                  uVar14 = uVar37 + 0x28;
                  puVar35 = auStackY_1f8;
                  if (uVar20 < uVar14) goto LAB_140019efd;
                  goto LAB_14001aee5;
                }
                pauVar39 = (undefined1 (*) [32])FUN_1400ac9a8(uVar20);
                local_120 = pauVar39;
              }
            }
            else {
              uVar37 = 0x7fffffffffffffff;
              uVar14 = 0x8000000000000027;
LAB_140019efd:
              pauVar15 = (undefined1 (*) [32])FUN_1400ac9a8(uVar14);
              puVar35 = auStackY_1f8;
              if (pauVar15 == (undefined1 (*) [32])0x0) goto LAB_14001aed7;
              pauVar39 = (undefined1 (*) [32])((ulonglong)(pauVar15[1] + 7) & 0xffffffffffffffe0);
              *(undefined1 (**) [32])((longlong)pauVar39[-1] + 0x18) = pauVar15;
              local_120 = pauVar39;
            }
          }
          local_110 = uVar38;
          uStack_108 = uVar37;
          *(undefined1 (**) [32])*pauVar39 = _DAT_1400e3490;
          *(undefined8 *)((longlong)*pauVar39 + 8) = s_nderilemedi__1400e3493._5_8_;
          FUN_1400d9a60((undefined1 (**) [32])((longlong)*pauVar39 + 0x10),plVar16,uVar26);
          *(undefined1 *)((longlong)*pauVar39 + uVar38) = 0;
          if (0xf < DAT_14011e718) {
            if (0xfff < DAT_14011e718 + 1) {
              puVar35 = auStackY_1f8;
              if (0x1f < (ulonglong)
                         ((longlong)DAT_14011e700 +
                         (-8 - (longlong)*(undefined1 (**) [32])((longlong)DAT_14011e700[-1] + 0x18)
                         ))) goto LAB_14001aed7;
            }
            FUN_1400ac9e4();
          }
          DAT_14011e700 = local_120;
          lRam000000014011e708 = lStack_118;
          _DAT_14011e710 = local_110;
          DAT_14011e718 = uStack_108;
          if (0x7fffffffffffffff - *(ulonglong *)(puVar41 + 6) < 0x2a) {
                    /* WARNING: Subroutine does not return */
            FUN_14000b400();
          }
          if (*(ulonglong *)(puVar41 + 8) < 0x10) {
            plVar16 = plVar21;
          }
          else {
            plVar16 = (longlong *)*plVar21;
          }
          FUN_140005df0((ulonglong *)&local_120,(ulonglong)local_1b4,plVar21,
                        (undefined8 *)&DAT_1400e34a8,0x2a,plVar16,*(ulonglong *)(puVar41 + 6));
          local_1b8 = local_1b8 | 0xc0;
          hata_goster((LPCSTR)&local_120);
          puVar41 = local_b8;
          uVar9 = local_1b8;
          pauVar39 = DAT_14011e560;
          if (0xf < uStack_108) {
            if (0xfff < uStack_108 + 1) {
              puVar35 = auStackY_1f8;
              if (0x1f < (ulonglong)
                         ((longlong)local_120 +
                         (-8 - (longlong)*(undefined1 (**) [32])((longlong)local_120[-1] + 0x18))))
              goto LAB_14001aed7;
            }
            FUN_1400ac9e4();
            puVar41 = local_b8;
            pauVar39 = DAT_14011e560;
          }
        }
        else {
          pcVar11 = &DAT_1400e3408;
          if (*(char *)(puVar41 + 0x2e) == '\x03') {
            pcVar11 = &DAT_1400e33b0;
          }
          local_120 = (undefined1 (*) [32])0x0;
          lStack_118 = 0;
          local_110 = 0;
          uStack_108 = 0;
          sVar13 = strlen(pcVar11);
          FUN_140001920(&local_120,(undefined8 *)pcVar11,sVar13);
          gunluge_yaz(&local_120);
          if (0xf < uStack_108) {
            if (0xfff < uStack_108 + 1) {
              puVar35 = auStackY_1f8;
              if (0x1f < (ulonglong)
                         ((longlong)local_120 +
                         (-8 - (longlong)*(undefined1 (**) [32])((longlong)local_120[-1] + 0x18))))
              goto LAB_14001aed7;
            }
            FUN_1400ac9e4();
          }
          FUN_140001620((longlong *)&DAT_14011e700,(undefined8 *)&DAT_1400e3450,0x3f);
          plVar21 = FUN_140016740(&local_168);
          DAT_14011e740 = (double)*plVar21 / dVar4 + _DAT_1400e3a88;
          pauVar39 = DAT_14011e560;
          if (*(char *)(puVar41 + 0x2e) == '\x02') {
            FUN_14000b970();
            pauVar39 = DAT_14011e560;
          }
        }
      }
      DAT_14011e560 = pauVar39;
      puVar41 = puVar41 + 0x3e;
      uVar26 = 1;
      puVar36 = &DAT_14011e530;
      local_b8 = puVar41;
    } while (puVar41 != local_180);
LAB_14001aae6:
    lVar27 = *(longlong *)(puVar34 + 0x70);
    puVar35 = puVar34;
  }
  if ((DAT_14011b9b8 != '\0') && (DAT_14011e5fc == 0)) {
    *(undefined8 *)(puVar35 + -8) = 0x14001ab0e;
    plVar21 = FUN_140016740(&local_178);
    if (DAT_14011e3f8 != 0) {
      while (DAT_1400e3a50 <
             (double)*plVar21 / dVar4 -
             **(double **)(DAT_14011e3e0 + (DAT_14011e3e8 - 1 & DAT_14011e3f0) * 8)) {
        DAT_14011e3f8 = DAT_14011e3f8 - 1;
        if (DAT_14011e3f8 == 0) {
          DAT_14011e3f0 = 0;
          goto LAB_14001ac78;
        }
        DAT_14011e3f0 = DAT_14011e3f0 + 1;
      }
    }
    if (1 < DAT_14011e3f8) {
      uVar38 = DAT_14011e3e8 - 1;
      dVar4 = **(double **)(DAT_14011e3e0 + ((DAT_14011e3f8 - 1) + DAT_14011e3f0 & uVar38) * 8) -
              **(double **)(DAT_14011e3e0 + (DAT_14011e3f0 & uVar38) * 8);
      if (0.0 < dVar4) {
        DAT_14011e478 = (float)((double)(DAT_14011e3f8 - 1) / dVar4);
        iVar8 = 0;
        if (1 < DAT_14011e3f8) {
          iVar22 = 0;
          iVar24 = 0;
          if (DAT_14011e3f8 - 1 < 2) {
LAB_14001ac4d:
            iVar8 = *(int *)(*(longlong *)(DAT_14011e3e0 + (uVar26 + DAT_14011e3f0 & uVar38) * 8) +
                            8);
          }
          else {
            do {
              iVar22 = iVar22 + *(int *)(*(longlong *)
                                          (DAT_14011e3e0 + (uVar26 + DAT_14011e3f0 & uVar38) * 8) +
                                        8);
              iVar24 = iVar24 + *(int *)(*(longlong *)
                                          (DAT_14011e3e0 + (uVar26 + 1 + DAT_14011e3f0 & uVar38) * 8
                                          ) + 8);
              uVar26 = uVar26 + 2;
            } while (uVar26 < DAT_14011e3f8 - 1);
            if (uVar26 < DAT_14011e3f8) goto LAB_14001ac4d;
          }
          iVar8 = iVar8 + iVar22 + iVar24;
        }
        DAT_14011e47c = (float)((double)iVar8 / dVar4);
      }
    }
  }
LAB_14001ac78:
  if ((lVar27 != 0) && (DAT_14011e558 == '\0')) {
    if (0xf < DAT_14011e548) {
      puVar36 = DAT_14011e530;
    }
    *(undefined8 *)(puVar35 + -8) = 0x14001acb8;
    plVar21 = FUN_140015260(&local_120,0x1400e3518,puVar36,(ulonglong)DAT_14011e400);
    if ((undefined1 (**) [32])plVar21 != &DAT_14011e560) {
      if (DAT_14011e578 < 0x10) {
LAB_14001ad0c:
        DAT_14011e560 = (undefined1 (*) [32])*plVar21;
        _DAT_14011e568 = plVar21[1];
        DAT_14011e570 = plVar21[2];
        DAT_14011e578 = plVar21[3];
        plVar21[2] = 0;
        plVar21[3] = 0xf;
        *(undefined1 *)plVar21 = 0;
        goto LAB_14001ad5f;
      }
      if (DAT_14011e578 + 1 < 0x1000) {
LAB_14001ad07:
        *(undefined8 *)(puVar35 + -8) = 0x14001ad0c;
        FUN_1400ac9e4();
        goto LAB_14001ad0c;
      }
      if ((ulonglong)
          ((longlong)DAT_14011e560 +
          (-8 - (longlong)*(undefined1 (**) [32])((longlong)DAT_14011e560[-1] + 0x18))) < 0x20)
      goto LAB_14001ad07;
LAB_14001aed7:
      pcVar3 = (code *)swi(0x29);
      (*pcVar3)(5);
      puVar35 = puVar35 + 8;
      goto LAB_14001aede;
    }
LAB_14001ad5f:
    if (0xf < uStack_108) {
      if (0xfff < uStack_108 + 1) {
        if (0x1f < (ulonglong)
                   ((longlong)local_120 +
                   (-8 - (longlong)*(undefined1 (**) [32])((longlong)local_120[-1] + 0x18))))
        goto LAB_14001aed7;
      }
      *(undefined8 *)(puVar35 + -8) = 0x14001ad9a;
      FUN_1400ac9e4();
    }
    if (((DAT_14011b890 != 0) && (DAT_14011e5ec == '\0')) && (9 < (int)DAT_14011e400)) {
      DAT_14011e5ec = '\x01';
      puVar36 = &DAT_14011b880;
      if (0xf < DAT_14011b898) {
        puVar36 = DAT_14011b880;
      }
      *(undefined8 *)(puVar35 + -8) = 0x14001ade2;
      FUN_140001620(&DAT_14011e5a0,puVar36,DAT_14011b890);
      if (DAT_14011b8b0 != 0) {
        puVar36 = &DAT_14011b8a0;
        if (0xf < DAT_14011b8b8) {
          puVar36 = DAT_14011b8a0;
        }
        *(undefined8 *)(puVar35 + -8) = 0x14001ae11;
        FUN_140001620(&DAT_14011e5c8,puVar36,DAT_14011b8b0);
        DAT_14011e5e8 = 10;
      }
    }
  }
  lVar27 = *(longlong *)(puVar35 + 0x58);
  if (lVar27 != 0) {
    lVar25 = *(longlong *)(puVar35 + 0x60);
    for (; lVar27 != lVar25; lVar27 = lVar27 + 0xf8) {
      *(undefined8 *)(puVar35 + -8) = 0x14001ae38;
      FUN_140007d00(lVar27);
    }
    lVar27 = *(longlong *)(puVar35 + 0x58);
    lVar25 = SUB168(SEXT816(-0x7bdef7bdef7bdef7) * SEXT816(*(longlong *)(puVar35 + 0x68) - lVar27),8
                   ) + (*(longlong *)(puVar35 + 0x68) - lVar27);
    if ((0xfff < (ulonglong)(((lVar25 >> 7) - (lVar25 >> 0x3f)) * 0xf8)) &&
       (0x1f < (lVar27 - *(longlong *)(lVar27 + -8)) - 8U)) {
LAB_14001aede:
      pcVar3 = (code *)swi(0x29);
      (*pcVar3)(5);
      puVar35 = puVar35 + 8;
LAB_14001aee5:
                    /* WARNING: Subroutine does not return */
      *(undefined **)(puVar35 + -8) = &UNK_14001aeea;
      FUN_14000aee0();
    }
    *(undefined8 *)(puVar35 + -8) = 0x14001ae9f;
    FUN_1400ac9e4();
  }
  *(undefined8 *)(puVar35 + -8) = 0x14001aeab;
  return;
}

//==== 140022d00 arayuz_bulunan_p4ler size=2786
// callers: 1400237f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void arayuz_bulunan_p4ler(undefined8 param_1,longlong param_2,longlong param_3,undefined8 param_4)

{
  uint uVar1;
  code *pcVar2;
  undefined8 ***pppuVar3;
  undefined4 uVar4;
  float fVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  char cVar8;
  int iVar9;
  size_t sVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  uint uVar13;
  char *pcVar14;
  uint uVar15;
  undefined *puVar16;
  ulonglong uVar17;
  longlong lVar18;
  longlong lVar19;
  undefined8 ****ppppuVar20;
  uint uVar21;
  uint *puVar22;
  int iVar23;
  bool bVar24;
  undefined1 auStackY_158 [32];
  uint local_114;
  uint local_110;
  uint local_10c;
  uint local_108;
  undefined8 local_104;
  undefined8 uStack_fc;
  undefined8 ****local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined *local_d8;
  undefined8 local_d0;
  byte bStack_c8;
  undefined1 uStack_c7;
  undefined4 uStack_c6;
  byte bStack_c2;
  undefined1 uStack_c1;
  undefined8 ****local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  ulonglong local_a8;
  char local_a0 [24];
  ulonglong local_88;
  
  local_88 = DAT_140117c80 ^ (ulonglong)auStackY_158;
  FUN_14009cdd0((float *)"Bulunan P4\'ler");
  uVar7 = _UNK_1400e3c18;
  uVar6 = _DAT_1400e3c10;
  fVar5 = DAT_1400e3b84;
  uVar4 = DAT_1400e3b44;
  if (DAT_14011ea50 == '\0') {
    if (DAT_14011ea58 == DAT_14011ea60) {
      local_d0._0_1_ = (byte)_DAT_1400e3c10;
      local_d0._1_1_ = (byte)((ulonglong)_DAT_1400e3c10 >> 8);
      local_d0._2_1_ = (byte)((ulonglong)_DAT_1400e3c10 >> 0x10);
      local_d0._3_1_ = (byte)((ulonglong)_DAT_1400e3c10 >> 0x18);
      local_d0._4_1_ = (byte)((ulonglong)_DAT_1400e3c10 >> 0x20);
      local_d0._5_1_ = (undefined1)((ulonglong)_DAT_1400e3c10 >> 0x28);
      local_d0._6_1_ = (undefined1)((ulonglong)_DAT_1400e3c10 >> 0x30);
      local_d0._7_1_ = (byte)((ulonglong)_DAT_1400e3c10 >> 0x38);
      bStack_c8 = (byte)_UNK_1400e3c18;
      uStack_c7 = (undefined1)((ulonglong)_UNK_1400e3c18 >> 8);
      uStack_c6 = (undefined4)((ulonglong)_UNK_1400e3c18 >> 0x10);
      bStack_c2 = (byte)((ulonglong)_UNK_1400e3c18 >> 0x30);
      uStack_c1 = (undefined1)((ulonglong)_UNK_1400e3c18 >> 0x38);
      puVar16 = &DAT_1400e1e10;
      FUN_1400a10a0(&local_d0,&DAT_1400e1e10,param_3,param_4);
      FUN_1400a1ab0(&DAT_1400e1e20,(longlong)puVar16,param_3,param_4);
      if (DAT_14011ea80 != 0) {
        puVar12 = &DAT_14011ea70;
        if (0xf < DAT_14011ea88) {
          puVar12 = DAT_14011ea70;
        }
        FUN_1400a1130("Aranan kartlar: %s",(longlong)puVar12,param_3,param_4);
      }
    }
    else {
      iVar23 = 0;
      if (0 < (int)(DAT_14011ea60 - DAT_14011ea58 >> 7)) {
        do {
          lVar19 = (longlong)iVar23 * 0x80 + DAT_14011ea58;
          if (DAT_14011e5fc == 1) {
            bVar24 = *(char *)(lVar19 + 0x2e) == '\x01';
          }
          else {
            bVar24 = (byte)(*(char *)(lVar19 + 0x2e) - 2U) < 2;
          }
          FUN_140057f60(iVar23);
          FUN_140090150();
          puVar16 = (&PTR_DAT_140117600)[*(byte *)(lVar19 + 0x2e) & 3];
          FUN_14002ee20(local_a0,0x14,0x1400e00f0,(ulonglong)*(byte *)(lVar19 + 0x20));
          local_c0 = (undefined8 ****)0x0;
          uStack_b8 = 0;
          local_b0 = 0;
          local_a8 = 0;
          sVar10 = strlen(local_a0);
          FUN_140001920(&local_c0,(undefined8 *)local_a0,sVar10);
          ppppuVar20 = &local_c0;
          if (0xf < local_a8) {
            ppppuVar20 = local_c0;
          }
          FUN_1400a1030("%s  %s  (%s)",lVar19,ppppuVar20,puVar16);
          uVar17 = local_a8;
          if (0xf < local_a8) {
            uVar17 = local_a8 + 1;
            if (0xfff < uVar17) {
              if (0x1f < (ulonglong)((longlong)local_c0 + (-8 - (longlong)local_c0[-1])))
              goto LAB_1400237da;
              uVar17 = local_a8 + 0x28;
            }
            FUN_1400ac9e4();
          }
          if (*(char *)(lVar19 + 0x78) == '\0') {
            if ((DAT_14011e5fc == 1) && (*(char *)(lVar19 + 0x2e) == '\x01')) {
              FUN_14002ee20(local_a0,0x14,0x1400e00f0,(ulonglong)(*(uint *)(lVar19 + 0x54) >> 0x18))
              ;
              local_f0 = (undefined8 ****)0x0;
              uStack_e8 = 0;
              local_e0 = 0;
              local_d8 = (undefined *)0x0;
              sVar10 = strlen(local_a0);
              FUN_140001920(&local_f0,(undefined8 *)local_a0,sVar10);
              FUN_14002ee20(local_a0,0x14,0x1400e00f0,(ulonglong)(*(uint *)(lVar19 + 0x50) >> 0x18))
              ;
              local_c0 = (undefined8 ****)0x0;
              uStack_b8 = 0;
              local_b0 = 0;
              local_a8 = 0;
              sVar10 = strlen(local_a0);
              FUN_140001920(&local_c0,(undefined8 *)local_a0,sVar10);
              ppppuVar20 = &local_c0;
              if (0xf < local_a8) {
                ppppuVar20 = local_c0;
              }
              puVar12 = (undefined8 *)(lVar19 + 0x58);
              if (0xf < *(ulonglong *)(lVar19 + 0x70)) {
                puVar12 = (undefined8 *)*puVar12;
              }
              local_104 = uVar6;
              uStack_fc = uVar7;
              FUN_1400a10a0(&local_104,&DAT_1400e1ee8,(longlong)puVar12,ppppuVar20);
              if (0xf < local_a8) {
                if ((0xfff < local_a8 + 1) &&
                   (0x1f < (ulonglong)((longlong)local_c0 + (-8 - (longlong)local_c0[-1])))) {
                  pcVar2 = (code *)swi(0x29);
                  (*pcVar2)(5);
                  goto LAB_1400237da;
                }
                FUN_1400ac9e4();
              }
              local_b0 = 0;
              local_a8 = 0xf;
              local_c0 = (undefined8 ****)((ulonglong)local_c0 & 0xffffffffffffff00);
              if ((undefined *)0xf < local_d8) {
                if (((undefined *)0xfff < local_d8 + 1) &&
                   (0x1f < (ulonglong)((longlong)local_f0 + (-8 - (longlong)local_f0[-1]))))
                goto LAB_1400237da;
                FUN_1400ac9e4();
              }
              if (DAT_14011eaa4 == iVar23) {
                FUN_14005d9e0(uVar4);
                puVar22 = (uint *)0x0;
                ppppuVar20 = (undefined8 ****)0x14;
                puVar16 = &DAT_14011ea90;
                FUN_140095e40((byte *)"##aip",(float *)&DAT_14011ea90,2.8026e-44,0.0,(float *)0x0,
                              (float *)0x0);
                FUN_14005c2b0(0.0,fVar5);
                cVar8 = FUN_14009d6d0(&DAT_1400e1f40);
                if (cVar8 != '\0') {
                  local_d0._2_1_ = 0;
                  local_d0._3_1_ = 0;
                  local_d0._4_1_ = 0;
                  local_d0._5_1_ = 0;
                  local_d0._6_1_ = 0;
                  local_d0._7_1_ = 0;
                  bStack_c8 = 0;
                  uStack_c7 = 0;
                  uStack_c6 = 0;
                  local_d0._0_1_ = 3;
                  local_d0._1_1_ = 1;
                  bStack_c2 = 1;
                  puVar22 = &local_10c;
                  ppppuVar20 = (undefined8 ****)&local_110;
                  iVar9 = FUN_14002ee80((undefined1 (*) [32])&DAT_14011ea90,0x1400e0100,ppppuVar20,
                                        puVar22);
                  if ((((iVar9 == 4) && (puVar22 = (uint *)(ulonglong)local_110, local_110 < 0x100))
                      && (local_10c < 0x100)) && ((local_108 < 0x100 && (local_114 < 0x100)))) {
                    uVar21 = ((local_110 << 8 | local_10c) << 8 | local_108) << 8 | local_114;
                    puVar22 = (uint *)(ulonglong)uVar21;
                    local_d0._2_1_ = (byte)(uVar21 >> 0x18);
                    local_d0._3_1_ = (byte)(uVar21 >> 0x10);
                    local_d0._4_1_ = (byte)(uVar21 >> 8);
                    local_d0._5_1_ = (undefined1)local_114;
                    uVar1 = *(uint *)(lVar19 + 0x54);
                    ppppuVar20 = (undefined8 ****)(ulonglong)uVar1;
                    local_d0._6_1_ = (undefined1)(uVar1 >> 0x18);
                    local_d0._7_1_ = (byte)(uVar1 >> 0x10);
                    bStack_c8 = (byte)(uVar1 >> 8);
                    uStack_c7 = (undefined1)uVar1;
                    if (((((byte)local_d0 < 4) && ((local_d0._1_1_ < 2 && (bStack_c2 < 2)))) &&
                        (uVar13 = (((uVar1 >> 0x18) << 8 | (uint)local_d0._7_1_) << 8 |
                                  (uint)bStack_c8) << 8 | uVar1 & 0xff, uVar13 != 0)) &&
                       ((((uVar13 = ~uVar13, (uVar13 & uVar13 + 1) == 0 && (local_d0._2_1_ != 0)) &&
                         (local_d0._2_1_ < 0xe0)) &&
                        (((local_d0._2_1_ != 0x7f &&
                          (uVar15 = ((((uVar21 >> 0x18) << 8 | (uint)local_d0._3_1_) << 8 |
                                     (uint)local_d0._4_1_) << 8 | local_114 & 0xff) & uVar13,
                          uVar15 != 0)) &&
                         ((uVar15 != uVar13 &&
                          (((uVar21 & uVar1) == (*(uint *)(lVar19 + 0x50) & uVar1) &&
                           (uVar21 != *(uint *)(lVar19 + 0x50))))))))))) {
                      puVar16 = (undefined *)(lVar19 + 0x28);
                      ppppuVar20 = (undefined8 ****)&local_d0;
                      uVar11 = udp_ip_ata((u_long *)(lVar19 + 0x50),puVar16,ppppuVar20);
                      if ((char)uVar11 != '\0') {
                        puVar12 = FUN_140015260(&local_f0,0x1400e1f98,lVar19,&DAT_14011ea90);
                        gunluge_yaz(puVar12);
                        if ((undefined *)0xf < local_d8) {
                          if (((undefined *)0xfff < local_d8 + 1) &&
                             (0x1f < (ulonglong)((longlong)local_f0 + (-8 - (longlong)local_f0[-1]))
                             )) goto LAB_1400237da;
                          FUN_1400ac9e4();
                        }
                        local_f0 = (undefined8 ****)0x0;
                        uStack_e8 = 0;
                        local_e0 = 0;
                        local_d8 = (undefined *)0x0;
                        sVar10 = strlen(&DAT_14011ea90);
                        FUN_140001920(&local_f0,(undefined8 *)&DAT_14011ea90,sVar10);
                        ppppuVar20 = &local_f0;
                        if ((undefined *)0xf < local_d8) {
                          ppppuVar20 = local_f0;
                        }
                        pcVar14 = &DAT_14011e640;
                        if (DAT_14011e5fc == 2) {
                          pcVar14 = &DAT_14011e680;
                        }
                        puVar22 = (uint *)0xffffffffffffffff;
                        FUN_1400b1e90(pcVar14,0x40,(longlong)ppppuVar20,-1);
                        puVar16 = local_d8;
                        if ((undefined *)0xf < local_d8) {
                          puVar16 = local_d8 + 1;
                          if ((undefined *)0xfff < puVar16) {
                            if (0x1f < (ulonglong)
                                       ((longlong)local_f0 + (-8 - (longlong)local_f0[-1])))
                            goto LAB_1400237da;
                            puVar16 = local_d8 + 0x28;
                          }
                          FUN_1400ac9e4();
                        }
                        lVar19 = DAT_14011ea60;
                        DAT_14011eaa4 = -1;
                        lVar18 = DAT_14011ea58;
                        if (DAT_14011ea58 != DAT_14011ea60) {
                          do {
                            FUN_14000b300((longlong *)(lVar18 + 0x58));
                            lVar18 = lVar18 + 0x80;
                          } while (lVar18 != lVar19);
                          DAT_14011ea60 = DAT_14011ea58;
                        }
                        p4_baglantisini_baslat();
                      }
                      goto LAB_140023781;
                    }
                  }
                  local_f0 = (undefined8 ****)0x0;
                  uStack_e8 = 0;
                  local_e0 = 0;
                  local_d8 = (undefined *)0x0;
                  local_f0 = (undefined8 ****)FUN_1400ac9a8(0x50);
                  pppuVar3 = _UNK_1400e1f58;
                  local_e0 = 0x41;
                  local_d8 = (undefined *)0x4f;
                  *local_f0 = _DAT_1400e1f50;
                  local_f0[1] = pppuVar3;
                  pppuVar3 = _UNK_1400e1f68;
                  local_f0[2] = _DAT_1400e1f60;
                  local_f0[3] = pppuVar3;
                  pppuVar3 = _UNK_1400e1f78;
                  local_f0[4] = _DAT_1400e1f70;
                  local_f0[5] = pppuVar3;
                  pppuVar3 = _UNK_1400e1f88;
                  local_f0[6] = _DAT_1400e1f80;
                  local_f0[7] = pppuVar3;
                  *(undefined1 *)(local_f0 + 8) = DAT_1400e1f90;
                  *(undefined1 *)((longlong)local_f0 + 0x41) = 0;
                  hata_goster((LPCSTR)&local_f0);
                  puVar16 = local_d8;
                  if ((undefined *)0xf < local_d8) {
                    puVar16 = local_d8 + 1;
                    if ((undefined *)0xfff < puVar16) {
                      if (0x1f < (ulonglong)((longlong)local_f0 + (-8 - (longlong)local_f0[-1]))) {
LAB_1400237da:
                        pcVar2 = (code *)swi(0x29);
                        (*pcVar2)(5);
                        pcVar2 = (code *)swi(3);
                        (*pcVar2)();
                        return;
                      }
                      puVar16 = local_d8 + 0x28;
                    }
                    FUN_1400ac9e4();
                  }
                }
LAB_140023781:
                FUN_14005c2b0(0.0,fVar5);
                cVar8 = FUN_14009d6d0(&DAT_1400e1fd8);
                if (cVar8 != '\0') {
                  DAT_14011eaa4 = -1;
                }
                FUN_1400a1130(&DAT_1400e1fe0,(longlong)puVar16,ppppuVar20,puVar22);
              }
              else {
                cVar8 = FUN_14009d6d0(&DAT_1400e1f20);
                if (cVar8 != '\0') {
                  DAT_14011eaa4 = iVar23;
                  FUN_14002ee20(local_a0,0x14,0x1400e00f0,
                                (ulonglong)
                                ((*(uint *)(lVar19 + 0x50) & *(uint *)(lVar19 + 0x54)) >> 0x18));
                  local_f0 = (undefined8 ****)0x0;
                  uStack_e8 = 0;
                  local_e0 = 0;
                  local_d8 = (undefined *)0x0;
                  sVar10 = strlen(local_a0);
                  FUN_140001920(&local_f0,(undefined8 *)local_a0,sVar10);
                  ppppuVar20 = &local_f0;
                  if ((undefined *)0xf < local_d8) {
                    ppppuVar20 = local_f0;
                  }
                  FUN_1400b1e90(&DAT_14011ea90,0x14,(longlong)ppppuVar20,-1);
                  if ((undefined *)0xf < local_d8) {
                    if (((undefined *)0xfff < local_d8 + 1) &&
                       (0x1f < (ulonglong)((longlong)local_f0 + (-8 - (longlong)local_f0[-1]))))
                    goto LAB_1400237da;
                    FUN_1400ac9e4();
                  }
                }
              }
            }
            else {
              FUN_14005c2b0(0.0,fVar5);
              FUN_1400a1130(&DAT_1400e2030,uVar17,ppppuVar20,puVar16);
            }
          }
          else {
            FUN_14005c2b0(0.0,fVar5);
            if (bVar24) {
              cVar8 = FUN_14009d6d0(&DAT_1400e14e0);
              if (cVar8 != '\0') {
                FUN_14002ee20(local_a0,0x14,0x1400e00f0,(ulonglong)*(byte *)(lVar19 + 0x20));
                local_c0 = (undefined8 ****)0x0;
                uStack_b8 = 0;
                local_b0 = 0;
                local_a8 = 0;
                sVar10 = strlen(local_a0);
                FUN_140001920(&local_c0,(undefined8 *)local_a0,sVar10);
                ppppuVar20 = &local_c0;
                if (0xf < local_a8) {
                  ppppuVar20 = local_c0;
                }
                pcVar14 = &DAT_14011e640;
                if (DAT_14011e5fc == 2) {
                  pcVar14 = &DAT_14011e680;
                }
                FUN_1400b1e90(pcVar14,0x40,(longlong)ppppuVar20,-1);
                if (0xf < local_a8) {
                  if ((0xfff < local_a8 + 1) &&
                     (0x1f < (ulonglong)((longlong)local_c0 + (-8 - (longlong)local_c0[-1]))))
                  goto LAB_1400237da;
                  FUN_1400ac9e4();
                }
                p4_baglantisini_baslat();
              }
            }
            else {
              pcVar14 = "(Ethernet adresi)";
              if (DAT_14011e5fc == 1) {
                pcVar14 = "(WiFi adresi)";
              }
              FUN_1400a1130(pcVar14,uVar17,ppppuVar20,puVar16);
            }
          }
          FUN_140057930();
          iVar23 = iVar23 + 1;
        } while (iVar23 < (int)(DAT_14011ea60 - DAT_14011ea58 >> 7));
      }
    }
  }
  else {
    FUN_1400a1130(&DAT_1400e14f0,param_2,param_3,param_4);
  }
  return;
}

//==== 1400237f0 arayuz_baglanti size=3780
// callers: 14002d650

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void arayuz_baglanti(undefined8 param_1,longlong param_2,longlong *param_3,undefined8 *param_4)

{
  code *pcVar1;
  byte *pbVar2;
  ulonglong uVar3;
  undefined8 **ppuVar4;
  ulonglong *puVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  ulonglong uVar11;
  float *******pppppppfVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uStack_160;
  undefined1 auStack_158 [8];
  undefined1 auStack_150 [24];
  double local_138 [2];
  uint local_128 [2];
  undefined8 uStack_120;
  longlong local_118 [3];
  char *local_100;
  undefined8 local_f8;
  ulonglong auStack_f0 [3];
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  ulonglong local_c0;
  ulonglong local_b8;
  ulonglong uStack_b0;
  ulonglong local_a8;
  ulonglong uStack_a0;
  ulonglong local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  char *local_80;
  undefined8 *local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  ulonglong local_60;
  ulonglong local_58;
  
  local_58 = DAT_140117c80 ^ (ulonglong)auStack_158;
  uVar8 = 0;
  local_128[0] = 0;
  if (DAT_14011e5fc == 3) {
    arayuz_bluetooth(param_1,param_2,param_3,param_4);
    puVar10 = auStack_158;
    goto LAB_14002468c;
  }
  FUN_14009cdd0((float *)&DAT_1400e2db0);
  FUN_1400a1a40((byte *)"Durum:",(byte *)0x0);
  fVar14 = DAT_1400e3b84;
  fVar13 = DAT_1400e3b40;
  FUN_14005c2b0(DAT_1400e3b40,DAT_1400e3b84);
  FUN_140057dc0(DAT_14011eb68,0.0);
  pbVar2 = (byte *)&DAT_14011e768;
  if (0xf < DAT_14011e780) {
    pbVar2 = DAT_14011e768;
  }
  FUN_1400a1a40(pbVar2,(byte *)0x0);
  FUN_140057870();
  if (DAT_14011e864 == '\0') {
LAB_140023949:
    puVar10 = auStack_158;
    if ((DAT_14011e8f0 != '\0') && (puVar10 = auStack_158, DAT_14011e760 != '\0')) {
      local_138[0] = (double)DAT_14011e8b0;
      pppppppfVar12 = (float *******)(double)DAT_14011e8ac;
      param_3 = (longlong *)(&PTR_DAT_140117b68)[DAT_14011e8c0 & 3];
      pbVar2 = (byte *)FUN_140015260(local_118,0x1400e2dd8,param_3,pppppppfVar12);
      FUN_1400a1a40((byte *)"Lidar:",(byte *)0x0);
      FUN_14005c2b0(fVar13,fVar14);
      FUN_140057dc0(DAT_14011eb68,0.0);
      if (0xf < *(ulonglong *)(pbVar2 + 0x18)) {
        pbVar2 = *(byte **)pbVar2;
      }
      FUN_1400a1a40(pbVar2,(byte *)0x0);
      FUN_140057870();
      puVar10 = auStack_158;
      if ((char *)0xf < local_100) {
        pcVar7 = local_100 + 1;
        if (((char *)0xfff < pcVar7) &&
           (0x1f < (local_118[0] - *(longlong *)(local_118[0] + -8)) - 8U)) goto LAB_140024424;
        FUN_1400ac9e4();
      }
      pppppppfVar12 = (float *******)(double)DAT_14011e8dc;
      param_3 = (longlong *)(double)DAT_14011e8d8;
      pbVar2 = (byte *)FUN_140015260(local_118,0x1400e2df8,param_3,pppppppfVar12);
      FUN_1400a1a40((byte *)"P4 plan():",(byte *)0x0);
      FUN_14005c2b0(fVar13,fVar14);
      FUN_140057dc0(DAT_14011eb68,0.0);
      if (0xf < *(ulonglong *)(pbVar2 + 0x18)) {
        pbVar2 = *(byte **)pbVar2;
      }
      FUN_1400a1a40(pbVar2,(byte *)0x0);
      FUN_140057870();
      puVar10 = auStack_158;
      if ((char *)0xf < local_100) {
        pcVar7 = local_100 + 1;
        if (((char *)0xfff < pcVar7) &&
           (0x1f < (local_118[0] - *(longlong *)(local_118[0] + -8)) - 8U)) goto LAB_140024424;
        FUN_1400ac9e4();
      }
      local_138[0] = (double)CONCAT44(local_138[0]._4_4_,DAT_14011e8bc);
      pppppppfVar12 = (float *******)(ulonglong)DAT_14011e8b4;
      param_3 = (longlong *)(ulonglong)DAT_14011e8b8;
      pbVar2 = (byte *)FUN_140015260(local_118,0x1400e2e30,param_3,pppppppfVar12);
      FUN_1400a1a40((byte *)"Atlanan tur:",(byte *)0x0);
      FUN_14005c2b0(fVar13,fVar14);
      FUN_140057dc0(DAT_14011eb68,0.0);
      if (0xf < *(ulonglong *)(pbVar2 + 0x18)) {
        pbVar2 = *(byte **)pbVar2;
      }
      FUN_1400a1a40(pbVar2,(byte *)0x0);
      FUN_140057870();
      puVar10 = auStack_158;
      pcVar7 = local_100;
      if ((char *)0xf < local_100) {
        pcVar7 = local_100 + 1;
        if ((char *)0xfff < pcVar7) {
          if (0x1f < (local_118[0] - *(longlong *)(local_118[0] + -8)) - 8U) goto LAB_140024424;
          pcVar7 = local_100 + 0x28;
        }
        FUN_1400ac9e4();
      }
      uVar3 = FUN_14004f5d0(0);
      if ((char)uVar3 != '\0') {
        FUN_14005dee0(&DAT_1400e2e60,(longlong)pcVar7,param_3,pppppppfVar12);
      }
      param_3 = (longlong *)(ulonglong)DAT_14011e8e0;
      pbVar2 = (byte *)FUN_140015260(local_118,0x1400e2ea0,param_3,pppppppfVar12);
      FUN_1400a1a40(&DAT_1400e2ed0,(byte *)0x0);
      FUN_14005c2b0(fVar13,fVar14);
      FUN_140057dc0(DAT_14011eb68,0.0);
      if (0xf < *(ulonglong *)(pbVar2 + 0x18)) {
        pbVar2 = *(byte **)pbVar2;
      }
      FUN_1400a1a40(pbVar2,(byte *)0x0);
      FUN_140057870();
      puVar10 = auStack_158;
      if ((char *)0xf < local_100) {
        pcVar7 = local_100 + 1;
        if (((char *)0xfff < pcVar7) &&
           (0x1f < (local_118[0] - *(longlong *)(local_118[0] + -8)) - 8U)) goto LAB_140024424;
        FUN_1400ac9e4();
      }
      if (DAT_14011e8e5 == '\0') {
        local_78 = (undefined8 *)0x0;
        uStack_70 = 0;
        local_68 = 0;
        local_60 = 0;
        local_78 = (undefined8 *)FUN_1400ac9a8(0x20);
        local_68 = 0x1a;
        local_60 = 0x1f;
        uVar15 = CONCAT62(_DAT_1400e2ef2,_UNK_1400e2ef0);
        *local_78 = _DAT_1400e2ee8;
        local_78[1] = uVar15;
        uVar15 = _UNK_1400e2efa;
        *(ulonglong *)((longlong)local_78 + 10) = CONCAT26(_UNK_1400e2ef8,_DAT_1400e2ef2);
        *(undefined8 *)((longlong)local_78 + 0x12) = uVar15;
        *(undefined1 *)((longlong)local_78 + 0x1a) = 0;
        ppuVar4 = &local_78;
        uVar8 = 1;
      }
      else {
        if (DAT_14011e8e6 == '\0') {
          pppppppfVar12 = (float *******)&DAT_1400e0237;
        }
        else {
          pppppppfVar12 =
               (float *******)
               FUN_140015260(local_118,0x1400e2f08,(ulonglong)(uint)(int)DAT_14011e8e7,pppppppfVar12
                            );
          uVar8 = 2;
          local_128[0] = 2;
          if ((float ******)0xf < pppppppfVar12[3]) {
            pppppppfVar12 = (float *******)*pppppppfVar12;
          }
        }
        param_3 = (longlong *)&DAT_1400e2f28;
        if (DAT_14011e8e6 != '\0') {
          param_3 = (longlong *)&DAT_1400e2f18;
        }
        ppuVar4 = (undefined8 **)FUN_140015260(&local_f8,0x1400e2f38,param_3,pppppppfVar12);
        uVar8 = uVar8 | 4;
      }
      local_128[0] = uVar8;
      FUN_1400a1a40((byte *)"ESP-NOW:",(byte *)0x0);
      FUN_14005c2b0(fVar13,fVar14);
      FUN_140057dc0(DAT_14011eb68,0.0);
      if ((undefined8 *)0xf < ppuVar4[3]) {
        ppuVar4 = (undefined8 **)*ppuVar4;
      }
      FUN_1400a1a40((byte *)ppuVar4,(byte *)0x0);
      FUN_140057870();
      puVar9 = auStack_158;
      puVar10 = auStack_158;
      if ((uVar8 & 4) != 0) {
        uVar8 = uVar8 & 0xfffffffb;
        if (0xf < auStack_f0[2]) {
          puVar9 = auStack_158;
          if ((0xfff < auStack_f0[2] + 1) &&
             (puVar9 = auStack_158, 0x1f < (local_f8 - *(longlong *)(local_f8 + -8)) - 8U)) {
            pcVar1 = (code *)swi(0x29);
            (*pcVar1)(5);
            puVar9 = auStack_150;
          }
          *(undefined8 *)(puVar9 + -8) = 0x140023da5;
          FUN_1400ac9e4();
        }
        *(undefined8 *)(puVar9 + 0x70) = 0;
        *(undefined8 *)(puVar9 + 0x78) = 0xf;
        puVar9[0x60] = 0;
        puVar10 = puVar9;
      }
      if ((uVar8 & 2) != 0) {
        uVar8 = uVar8 & 0xfffffffd;
        if (0xf < *(ulonglong *)(puVar10 + 0x58)) {
          if ((0xfff < *(ulonglong *)(puVar10 + 0x58) + 1) &&
             (0x1f < (*(longlong *)(puVar10 + 0x40) -
                     *(longlong *)(*(longlong *)(puVar10 + 0x40) + -8)) - 8U)) {
            pcVar1 = (code *)swi(0x29);
            (*pcVar1)(5);
            puVar10 = puVar10 + 8;
          }
          *(undefined8 *)(puVar10 + -8) = 0x140023e02;
          FUN_1400ac9e4();
        }
        *(undefined8 *)(puVar10 + 0x50) = 0;
        *(undefined8 *)(puVar10 + 0x58) = 0xf;
        puVar10[0x40] = 0;
      }
      if (((uVar8 & 1) != 0) && (uVar8 = uVar8 & 0xfffffffe, 0xf < local_60)) {
        pcVar7 = (char *)(local_60 + 1);
        if (((char *)0xfff < pcVar7) &&
           (0x1f < (ulonglong)((longlong)local_78 + (-8 - local_78[-1])))) goto LAB_140024424;
        *(undefined8 *)(puVar10 + -8) = 0x140023e5a;
        FUN_1400ac9e4();
      }
      pppppppfVar12 = (float *******)(double)DAT_14011e8ec;
      param_3 = (longlong *)(ulonglong)DAT_14011e8ea;
      *(undefined8 *)(puVar10 + -8) = 0x140023e83;
      pbVar2 = (byte *)FUN_140015260((undefined8 *)(puVar10 + 0x40),0x1400e2f60,param_3,
                                     pppppppfVar12);
      *(undefined8 *)(puVar10 + -8) = 0x140023e94;
      FUN_1400a1a40(&DAT_1400e2f90,(byte *)0x0);
      *(undefined8 *)(puVar10 + -8) = 0x140023ea4;
      FUN_14005c2b0(DAT_1400e3b48,fVar14);
      *(undefined8 *)(puVar10 + -8) = 0x140023eb3;
      FUN_140057dc0(DAT_14011eb68,0.0);
      if (0xf < *(ulonglong *)(pbVar2 + 0x18)) {
        pbVar2 = *(byte **)pbVar2;
      }
      *(undefined8 *)(puVar10 + -8) = 0x140023ec7;
      FUN_1400a1a40(pbVar2,(byte *)0x0);
      *(undefined8 *)(puVar10 + -8) = 0x140023ecc;
      FUN_140057870();
      if (0xf < *(ulonglong *)(puVar10 + 0x58)) {
        pcVar7 = (char *)(*(ulonglong *)(puVar10 + 0x58) + 1);
        if (((char *)0xfff < pcVar7) &&
           (0x1f < (*(longlong *)(puVar10 + 0x40) -
                   *(longlong *)(*(longlong *)(puVar10 + 0x40) + -8)) - 8U)) goto LAB_140024424;
        *(undefined8 *)(puVar10 + -8) = 0x140023f0c;
        FUN_1400ac9e4();
      }
      if (DAT_14011e8e4 == '\0') {
        uStack_d0 = 0;
        local_c8 = 6;
        local_c0 = 0xf;
        local_d8 = (ulonglong)CONCAT24(s_KAPALI_1400e2fc0._4_2_,s_KAPALI_1400e2fc0._0_4_);
        puVar5 = &local_d8;
        uVar8 = uVar8 | 0x40;
      }
      else {
        if (DAT_14011e8e8 == 0) {
          *(undefined8 *)(puVar10 + 0x60) = 0;
          *(undefined8 *)(puVar10 + 0x68) = 0;
          *(undefined8 *)(puVar10 + 0x70) = 5;
          *(undefined8 *)(puVar10 + 0x78) = 0xf;
          *(undefined4 *)(puVar10 + 0x60) = DAT_1400e2fb8;
          puVar10[100] = DAT_1400e2fbc;
          puVar10[0x65] = 0;
          puVar5 = (ulonglong *)(puVar10 + 0x60);
          uVar8 = uVar8 | 0x10;
        }
        else {
          param_3 = (longlong *)(ulonglong)DAT_14011e8e8;
          *(undefined8 *)(puVar10 + -8) = 0x140023f39;
          puVar5 = FUN_140015260((undefined8 *)(puVar10 + 0x40),0x1400e2fa8,param_3,pppppppfVar12);
          uVar8 = uVar8 | 8;
        }
        local_b8 = 0;
        uStack_b0 = 0;
        local_a8 = 0;
        uStack_a0 = 0;
        local_b8 = *puVar5;
        uStack_b0 = puVar5[1];
        local_a8 = puVar5[2];
        uStack_a0 = puVar5[3];
        puVar5[2] = 0;
        puVar5[3] = 0xf;
        *(undefined1 *)puVar5 = 0;
        puVar5 = &local_b8;
        uVar8 = uVar8 | 0x20;
      }
      *(uint *)(puVar10 + 0x30) = uVar8;
      *(undefined8 *)(puVar10 + -8) = 0x140023ff9;
      FUN_1400a1a40(&DAT_1400e2fc8,(byte *)0x0);
      *(undefined8 *)(puVar10 + -8) = 0x140024004;
      FUN_14005c2b0(fVar13,fVar14);
      *(undefined8 *)(puVar10 + -8) = 0x140024013;
      FUN_140057dc0(DAT_14011eb68,0.0);
      if (0xf < puVar5[3]) {
        puVar5 = (ulonglong *)*puVar5;
      }
      *(undefined8 *)(puVar10 + -8) = 0x140024027;
      FUN_1400a1a40((byte *)puVar5,(byte *)0x0);
      *(undefined8 *)(puVar10 + -8) = 0x14002402c;
      FUN_140057870();
      if ((uVar8 & 0x40) != 0) {
        uVar8 = uVar8 & 0xffffffbf;
        if (0xf < local_c0) {
          if ((0xfff < local_c0 + 1) && (0x1f < (local_d8 - *(longlong *)(local_d8 - 8)) - 8)) {
            pcVar1 = (code *)swi(0x29);
            (*pcVar1)(5);
            puVar10 = puVar10 + 8;
          }
          *(undefined8 *)(puVar10 + -8) = 0x140024075;
          FUN_1400ac9e4();
        }
        local_c8 = 0;
        local_c0 = 0xf;
        local_d8 = local_d8 & 0xffffffffffffff00;
      }
      if ((uVar8 & 0x20) != 0) {
        uVar8 = uVar8 & 0xffffffdf;
        if (0xf < uStack_a0) {
          if ((0xfff < uStack_a0 + 1) && (0x1f < (local_b8 - *(longlong *)(local_b8 - 8)) - 8)) {
            pcVar1 = (code *)swi(0x29);
            (*pcVar1)(5);
            puVar10 = puVar10 + 8;
          }
          *(undefined8 *)(puVar10 + -8) = 0x1400240cd;
          FUN_1400ac9e4();
        }
        local_a8 = 0;
        uStack_a0 = 0xf;
        local_b8 = local_b8 & 0xffffffffffffff00;
      }
      if ((uVar8 & 0x10) != 0) {
        uVar8 = uVar8 & 0xffffffef;
        if (0xf < *(ulonglong *)(puVar10 + 0x78)) {
          if ((0xfff < *(ulonglong *)(puVar10 + 0x78) + 1) &&
             (0x1f < (*(longlong *)(puVar10 + 0x60) -
                     *(longlong *)(*(longlong *)(puVar10 + 0x60) + -8)) - 8U)) {
            pcVar1 = (code *)swi(0x29);
            (*pcVar1)(5);
            puVar10 = puVar10 + 8;
          }
          *(undefined8 *)(puVar10 + -8) = 0x140024127;
          FUN_1400ac9e4();
        }
      }
      if ((uVar8 & 8) != 0) {
        uVar8 = uVar8 & 0xfffffff7;
        if (0xf < *(ulonglong *)(puVar10 + 0x58)) {
          pcVar7 = (char *)(*(ulonglong *)(puVar10 + 0x58) + 1);
          if (((char *)0xfff < pcVar7) &&
             (0x1f < (*(longlong *)(puVar10 + 0x40) -
                     *(longlong *)(*(longlong *)(puVar10 + 0x40) + -8)) - 8U)) goto LAB_140024424;
          *(undefined8 *)(puVar10 + -8) = 0x14002416f;
          FUN_1400ac9e4();
        }
      }
      pppppppfVar12 = (float *******)(ulonglong)(DAT_14011e8d0 >> 10);
      param_3 = (longlong *)(ulonglong)(DAT_14011e8cc >> 10);
      *(undefined8 *)(puVar10 + -8) = 0x140024196;
      pbVar2 = (byte *)FUN_140015260((undefined8 *)(puVar10 + 0x40),0x1400e2fd8,param_3,
                                     pppppppfVar12);
      *(undefined8 *)(puVar10 + -8) = 0x1400241a7;
      FUN_1400a1a40((byte *)"Bellek:",(byte *)0x0);
      *(undefined8 *)(puVar10 + -8) = 0x1400241b2;
      FUN_14005c2b0(fVar13,fVar14);
      *(undefined8 *)(puVar10 + -8) = 0x1400241c1;
      FUN_140057dc0(DAT_14011eb68,0.0);
      if (0xf < *(ulonglong *)(pbVar2 + 0x18)) {
        pbVar2 = *(byte **)pbVar2;
      }
      *(undefined8 *)(puVar10 + -8) = 0x1400241d5;
      FUN_1400a1a40(pbVar2,(byte *)0x0);
      *(undefined8 *)(puVar10 + -8) = 0x1400241da;
      FUN_140057870();
      if (0xf < *(ulonglong *)(puVar10 + 0x58)) {
        pcVar7 = (char *)(*(ulonglong *)(puVar10 + 0x58) + 1);
        if (((char *)0xfff < pcVar7) &&
           (0x1f < (*(longlong *)(puVar10 + 0x40) -
                   *(longlong *)(*(longlong *)(puVar10 + 0x40) + -8)) - 8U)) goto LAB_140024424;
        *(undefined8 *)(puVar10 + -8) = 0x14002421a;
        FUN_1400ac9e4();
      }
      pppppppfVar12 = (float *******)(ulonglong)((DAT_14011e8d4 / 0x3c) % 0x3c);
      param_3 = (longlong *)((ulonglong)DAT_14011e8d4 / 0xe10);
      *(uint *)(puVar10 + 0x20) = DAT_14011e8d4 % 0x3c;
      *(undefined8 *)(puVar10 + -8) = 0x14002426f;
      pbVar2 = (byte *)FUN_140015260((undefined8 *)(puVar10 + 0x40),0x1400e3000,param_3,
                                     pppppppfVar12);
      *(undefined8 *)(puVar10 + -8) = 0x140024280;
      FUN_1400a1a40(&DAT_1400e3010,(byte *)0x0);
      *(undefined8 *)(puVar10 + -8) = 0x14002428b;
      FUN_14005c2b0(fVar13,fVar14);
      *(undefined8 *)(puVar10 + -8) = 0x14002429a;
      FUN_140057dc0(DAT_14011eb68,0.0);
      if (0xf < *(ulonglong *)(pbVar2 + 0x18)) {
        pbVar2 = *(byte **)pbVar2;
      }
      *(undefined8 *)(puVar10 + -8) = 0x1400242ae;
      FUN_1400a1a40(pbVar2,(byte *)0x0);
      *(undefined8 *)(puVar10 + -8) = 0x1400242b3;
      FUN_140057870();
      if (0xf < *(ulonglong *)(puVar10 + 0x58)) {
        pcVar7 = (char *)(*(ulonglong *)(puVar10 + 0x58) + 1);
        if (((char *)0xfff < pcVar7) &&
           (0x1f < (*(longlong *)(puVar10 + 0x40) -
                   *(longlong *)(*(longlong *)(puVar10 + 0x40) + -8)) - 8U)) goto LAB_140024424;
        *(undefined8 *)(puVar10 + -8) = 0x1400242f3;
        FUN_1400ac9e4();
      }
    }
    pppppppfVar12 = (float *******)(ulonglong)DAT_14011eb24;
    if (DAT_14011eb24 == 0) {
      uStack_90 = 0;
      local_88 = 1;
      local_80 = (char *)0xf;
      local_98 = (ulonglong)(DAT_1400e0708 & 0xff);
      puVar5 = &local_98;
      uVar8 = uVar8 | 0x100;
    }
    else {
      param_3 = (longlong *)(ulonglong)DAT_14011eb28;
      *(undefined8 *)(puVar10 + -8) = 0x140024317;
      puVar5 = FUN_140015260((undefined8 *)(puVar10 + 0x40),0x1400e3020,param_3,pppppppfVar12);
      uVar8 = uVar8 | 0x80;
    }
    *(uint *)(puVar10 + 0x30) = uVar8;
    *(undefined8 *)(puVar10 + -8) = 0x14002435f;
    FUN_1400a1a40(&DAT_1400e3030,(byte *)0x0);
    *(undefined8 *)(puVar10 + -8) = 0x14002436a;
    FUN_14005c2b0(fVar13,fVar14);
    *(undefined8 *)(puVar10 + -8) = 0x140024379;
    FUN_140057dc0(DAT_14011eb68,0.0);
    if (0xf < puVar5[3]) {
      puVar5 = (ulonglong *)*puVar5;
    }
    pcVar7 = (char *)0x0;
    *(undefined8 *)(puVar10 + -8) = 0x14002438d;
    FUN_1400a1a40((byte *)puVar5,(byte *)0x0);
    *(undefined8 *)(puVar10 + -8) = 0x140024392;
    FUN_140057870();
    if (uVar8 >> 8 != 0) {
      uVar8 = uVar8 & 0xfffffeff;
      pcVar7 = local_80;
      if ((char *)0xf < local_80) {
        pcVar7 = local_80 + 1;
        if ((char *)0xfff < pcVar7) {
          if ((local_98 - *(longlong *)(local_98 - 8)) - 8 < 0x20) {
            pcVar7 = local_80 + 0x28;
          }
          else {
            pcVar1 = (code *)swi(0x29);
            (*pcVar1)(5);
            puVar10 = puVar10 + 8;
          }
        }
        *(undefined8 *)(puVar10 + -8) = 0x1400243dd;
        FUN_1400ac9e4();
      }
      local_88 = 0;
      local_80 = (char *)0xf;
      local_98 = local_98 & 0xffffffffffffff00;
    }
    if (((char)uVar8 < '\0') &&
       (pcVar6 = *(char **)(puVar10 + 0x58), pcVar7 = pcVar6, (char *)0xf < pcVar6)) {
      pcVar7 = pcVar6 + 1;
      if ((char *)0xfff < pcVar7) {
        if (0x1f < (*(longlong *)(puVar10 + 0x40) -
                   *(longlong *)(*(longlong *)(puVar10 + 0x40) + -8)) - 8U) goto LAB_140024424;
        pcVar7 = pcVar6 + 0x28;
      }
      goto LAB_14002442e;
    }
  }
  else {
    pppppppfVar12 = (float *******)&DAT_14011e7fa;
    param_3 = (longlong *)&DAT_14011e82a;
    pbVar2 = (byte *)FUN_140015260(local_118,0x1400e2dc8,&DAT_14011e82a,&DAT_14011e7fa);
    FUN_1400a1a40((byte *)"Cihaz:",(byte *)0x0);
    FUN_14005c2b0(fVar13,fVar14);
    FUN_140057dc0(DAT_14011eb68,0.0);
    if (0xf < *(ulonglong *)(pbVar2 + 0x18)) {
      pbVar2 = *(byte **)pbVar2;
    }
    FUN_1400a1a40(pbVar2,(byte *)0x0);
    FUN_140057870();
    puVar10 = auStack_158;
    if (local_100 < (char *)0x10) goto LAB_140023949;
    pcVar7 = local_100 + 1;
    if ((pcVar7 < (char *)0x1000) || ((local_118[0] - *(longlong *)(local_118[0] + -8)) - 8U < 0x20)
       ) {
      FUN_1400ac9e4();
      goto LAB_140023949;
    }
LAB_140024424:
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(5);
    puVar10 = puVar10 + 8;
LAB_14002442e:
    *(undefined8 *)(puVar10 + -8) = 0x140024433;
    FUN_1400ac9e4();
  }
  pcVar6 = (char *)0x0;
  *(undefined8 *)(puVar10 + -8) = 0x14002443a;
  uVar3 = FUN_14004f5d0(0);
  if ((char)uVar3 != '\0') {
    pcVar6 = &DAT_1400e3040;
    *(undefined8 *)(puVar10 + -8) = 0x14002444a;
    FUN_14005dee0(&DAT_1400e3040,(longlong)pcVar7,param_3,pppppppfVar12);
  }
  if ((DAT_14011eb24 != 0) && (DAT_14011eb28 != DAT_14011eb24)) {
    *(undefined8 *)(puVar10 + -8) = 0x140024467;
    FUN_14005c2b0(0.0,fVar14);
    *(undefined8 *)(puVar10 + 0x30) = _DAT_1400e3c30;
    *(undefined8 *)(puVar10 + 0x38) = _UNK_1400e3c38;
    param_3 = (longlong *)(ulonglong)(DAT_14011eb24 - DAT_14011eb28);
    pcVar7 = "%d fark";
    pcVar6 = puVar10 + 0x30;
    *(undefined8 *)(puVar10 + -8) = 0x140024493;
    FUN_1400a10a0((undefined8 *)pcVar6,"%d fark",(longlong)param_3,pppppppfVar12);
  }
  uVar16 = _UNK_1400e3c18;
  uVar15 = _DAT_1400e3c10;
  if (DAT_14011eb40 != 0) {
    param_3 = (longlong *)&DAT_14011eb30;
    if (0xf < DAT_14011eb48) {
      param_3 = DAT_14011eb30;
    }
    *(undefined8 *)(puVar10 + 0x30) = _DAT_1400e3c10;
    *(undefined8 *)(puVar10 + 0x38) = _UNK_1400e3c18;
    pcVar7 = "Son fark: %s";
    pcVar6 = puVar10 + 0x30;
    *(undefined8 *)(puVar10 + -8) = 0x1400244d2;
    FUN_1400a10a0((undefined8 *)pcVar6,"Son fark: %s",(longlong)param_3,pppppppfVar12);
  }
  if (DAT_14011e760 == '\0') {
LAB_140024527:
    *(undefined8 *)(puVar10 + 0x30) = uVar15;
    *(undefined8 *)(puVar10 + 0x38) = uVar16;
    pcVar7 = &DAT_1400e3128;
    if (DAT_14011e758 != 0) {
      pcVar7 = &DAT_1400e3110;
    }
    *(undefined8 *)(puVar10 + -8) = 0x140024550;
    FUN_1400a10a0((undefined8 *)(puVar10 + 0x30),pcVar7,(longlong)param_3,pppppppfVar12);
    pcVar6 = &DAT_1400e3140;
    if (DAT_14011e5fc != 2) {
      pcVar6 = &DAT_1400e3220;
    }
    *(undefined8 *)(puVar10 + -8) = 0x14002456c;
    FUN_1400a1ab0(pcVar6,(longlong)pcVar7,param_3,pppppppfVar12);
  }
  else {
    if (DAT_14011e6e8 != 0) {
      param_3 = (longlong *)&DAT_14011e6d8;
      if (0xf < DAT_14011e6f0) {
        param_3 = DAT_14011e6d8;
      }
      *(undefined8 *)(puVar10 + 0x30) = uVar15;
      *(undefined8 *)(puVar10 + 0x38) = uVar16;
      pcVar7 = "%s";
      pcVar6 = puVar10 + 0x30;
      *(undefined8 *)(puVar10 + -8) = 0x140024514;
      FUN_1400a10a0((undefined8 *)pcVar6,"%s",(longlong)param_3,pppppppfVar12);
      uVar15 = _DAT_1400e3c10;
      uVar16 = _UNK_1400e3c18;
    }
    if (DAT_14011e760 == '\0') goto LAB_140024527;
  }
  if (((DAT_14011ea50 != '\0') || (DAT_14011ea58 != DAT_14011ea60)) || (DAT_14011ea80 != 0)) {
    *(undefined8 *)(puVar10 + -8) = 0x140024594;
    arayuz_bulunan_p4ler(pcVar6,(longlong)pcVar7,(longlong)param_3,pppppppfVar12);
  }
  if (DAT_14011e5fc == 1) {
    *(undefined8 *)(puVar10 + -8) = 0x1400245a2;
    arayuz_ethernet(pcVar6,(longlong)pcVar7,param_3,pppppppfVar12);
  }
  else {
    *(undefined8 *)(puVar10 + -8) = 0x1400245a9;
    arayuz_wifi_ayarlari(pcVar6,(longlong)pcVar7,param_3,pppppppfVar12);
  }
  *(undefined8 *)(puVar10 + -8) = 0x1400245ae;
  arayuz_cihaz_adi();
  *(undefined8 *)(puVar10 + -8) = 0x1400245ba;
  FUN_14009cdd0((float *)&DAT_1400e32b8);
  *(undefined8 *)(puVar10 + -8) = 0x1400245c9;
  FUN_1400581f0(3,0xff1c1410);
  *(undefined4 *)(puVar10 + 0x30) = 0x80800000;
  *(undefined4 *)(puVar10 + 0x34) = 0x43160000;
  *(undefined8 *)(puVar10 + -8) = 0x1400245f3;
  FUN_14003cc50((byte *)"##p4log",(float *)(puVar10 + 0x30),1,0);
  *(undefined8 *)(puVar10 + -8) = 0x140024602;
  FUN_140057dc0(DAT_14011eb68,0.0);
  uVar11 = DAT_14011ea48 + DAT_14011ea40;
  for (uVar3 = DAT_14011ea40; uVar3 != uVar11; uVar3 = uVar3 + 1) {
    pbVar2 = *(byte **)(DAT_14011ea30 + (DAT_14011ea38 - 1U & uVar3) * 8);
    if (0xf < *(ulonglong *)(pbVar2 + 0x18)) {
      pbVar2 = *(byte **)pbVar2;
    }
    *(undefined8 *)(puVar10 + -8) = 0x140024649;
    FUN_1400a1a40(pbVar2,(byte *)0x0);
  }
  *(undefined8 *)(puVar10 + -8) = 0x140024656;
  fVar13 = (float)FUN_14004d320();
  fVar13 = fVar13 - DAT_1400e3a48;
  *(undefined8 *)(puVar10 + -8) = 0x140024666;
  fVar14 = (float)FUN_14004d340();
  if (fVar13 <= fVar14) {
    *(undefined8 *)(puVar10 + -8) = 0x140024678;
    FUN_14005db50(DAT_1400e3a1c);
  }
  *(undefined8 *)(puVar10 + -8) = 0x14002467d;
  FUN_140057870();
  *(undefined8 *)(puVar10 + -8) = 0x140024682;
  FUN_140049970();
  *(undefined8 *)(puVar10 + -8) = 0x14002468c;
  FUN_1400579f0(1);
LAB_14002468c:
  *(undefined8 *)(puVar10 + -8) = 0x140024698;
  return;
}

//==== 1400246c0 arayuz_ethernet size=3657
// callers: 1400237f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void arayuz_ethernet(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 *puVar1;
  ulonglong uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  code *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  bool bVar9;
  bool bVar10;
  float fVar11;
  float fVar12;
  ulonglong *puVar13;
  char cVar14;
  int iVar15;
  size_t sVar16;
  byte *****pppppbVar17;
  byte *pbVar18;
  ulonglong uVar19;
  ulonglong *puVar20;
  ulonglong uVar21;
  undefined8 ****ppppuVar22;
  undefined8 *puVar23;
  undefined8 *puVar24;
  ulonglong *puVar25;
  undefined *puVar26;
  uint uVar27;
  char *pcVar28;
  undefined8 *****pppppuVar29;
  undefined1 *puVar30;
  uint uVar31;
  undefined8 uVar32;
  ulonglong *puVar33;
  undefined8 uVar34;
  undefined8 *****pppppuVar35;
  undefined8 uStack_1e0;
  undefined1 auStack_1d8 [8];
  undefined1 auStack_1d0 [24];
  char *local_1b8;
  uint local_1b0 [2];
  longlong local_1a8;
  uint local_1a0 [12];
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 *****local_150;
  undefined8 uStack_148;
  undefined1 *local_140;
  ulonglong uStack_138;
  byte *****local_130;
  byte ****ppppbStack_128;
  byte ****local_120;
  byte ****ppppbStack_118;
  ulonglong local_110 [4];
  undefined1 local_f0;
  undefined7 uStack_ef;
  undefined8 local_e0;
  ulonglong local_d8;
  undefined **local_c8;
  ulonglong *local_c0;
  byte *local_b8;
  undefined ***local_90;
  ulonglong local_88;
  byte local_80;
  char local_7f;
  undefined1 local_7e;
  undefined1 local_7d;
  undefined1 local_7c;
  undefined1 local_7b;
  undefined1 local_7a;
  undefined1 local_79;
  undefined1 local_78;
  undefined1 local_77;
  undefined1 local_76;
  undefined1 local_75;
  undefined1 local_74;
  undefined1 local_73;
  undefined1 local_72;
  ulonglong local_68;
  
  local_68 = DAT_140117c80 ^ (ulonglong)auStack_1d8;
  local_1a0[10] = 0;
  FUN_14009cdd0((float *)&DAT_1400e2478);
  if ((DAT_14011e958 == '\0') || (DAT_14011e760 == '\0')) {
    FUN_1400a1130(&DAT_1400e2490,param_2,param_3,param_4);
    puVar30 = auStack_1d8;
    goto LAB_1400254d1;
  }
  pcVar28 = "kablo yok";
  if (DAT_14011e8f1 == '\x02') {
    pcVar28 = &DAT_1400e24c8;
  }
  local_130 = (byte *****)0x0;
  ppppbStack_128 = (byte ****)0x0;
  local_120 = (byte ****)0x0;
  ppppbStack_118 = (byte ****)0x0;
  sVar16 = strlen(pcVar28);
  FUN_140001920(&local_130,(undefined8 *)pcVar28,sVar16);
  puVar30 = auStack_1d8;
  if (DAT_14011e948 == '\0') {
LAB_1400249ff:
    *(undefined8 *)(puVar30 + -8) = 0x140024a0d;
    FUN_1400a1a40((byte *)"P4 Ethernet:",(byte *)0x0);
    fVar12 = DAT_1400e3b84;
    fVar11 = DAT_1400e3b40;
    *(undefined8 *)(puVar30 + -8) = 0x140024a28;
    FUN_14005c2b0(DAT_1400e3b40,DAT_1400e3b84);
    *(undefined8 *)(puVar30 + -8) = 0x140024a37;
    FUN_140057dc0(DAT_14011eb68,0.0);
    pppppbVar17 = (byte *****)&local_130;
    if ((byte ****)0xf < ppppbStack_118) {
      pppppbVar17 = local_130;
    }
    *(undefined8 *)(puVar30 + -8) = 0x140024a4c;
    FUN_1400a1a40((byte *)pppppbVar17,(byte *)0x0);
    *(undefined8 *)(puVar30 + -8) = 0x140024a51;
    FUN_140057870();
    pppppuVar35 = (undefined8 *****)(ulonglong)DAT_14011e942;
    puVar33 = (ulonglong *)(ulonglong)DAT_14011e941;
    *(uint *)(puVar30 + 0x38) = (uint)DAT_14011e946;
    *(uint *)(puVar30 + 0x30) = (uint)DAT_14011e945;
    *(uint *)(puVar30 + 0x28) = (uint)DAT_14011e944;
    *(uint *)(puVar30 + 0x20) = (uint)DAT_14011e943;
    *(undefined8 *)(puVar30 + -8) = 0x140024a9f;
    pbVar18 = (byte *)FUN_140015260((undefined8 *)&local_f0,0x1400e2550,puVar33,pppppuVar35);
    *(undefined8 *)(puVar30 + -8) = 0x140024ab0;
    FUN_1400a1a40(&DAT_1400e2570,(byte *)0x0);
    *(undefined8 *)(puVar30 + -8) = 0x140024abb;
    FUN_14005c2b0(fVar11,fVar12);
    *(undefined8 *)(puVar30 + -8) = 0x140024aca;
    FUN_140057dc0(DAT_14011eb68,0.0);
    if (0xf < *(ulonglong *)(pbVar18 + 0x18)) {
      pbVar18 = *(byte **)pbVar18;
    }
    *(undefined8 *)(puVar30 + -8) = 0x140024ade;
    FUN_1400a1a40(pbVar18,(byte *)0x0);
    *(undefined8 *)(puVar30 + -8) = 0x140024ae3;
    FUN_140057870();
    if (0xf < local_d8) {
      puVar25 = (ulonglong *)(local_d8 + 1);
      if (((ulonglong *)0xfff < puVar25) &&
         (0x1f < (CONCAT71(uStack_ef,local_f0) - *(longlong *)(CONCAT71(uStack_ef,local_f0) + -8)) -
                 8U)) goto LAB_140025462;
      *(undefined8 *)(puVar30 + -8) = 0x140024b21;
      FUN_1400ac9e4();
    }
    *(undefined8 *)(puVar30 + -8) = 0x140024b26;
    FUN_140090150();
    *(undefined8 *)(puVar30 + -8) = 0x140024b34;
    FUN_1400a1a40((byte *)"Adres:",(byte *)0x0);
    *(undefined8 *)(puVar30 + -8) = 0x140024b3f;
    FUN_14005c2b0(fVar11,fVar12);
    *(uint *)(puVar30 + 0x48) = (uint)(DAT_14011e95a == '\0');
    *(undefined8 *)(puVar30 + -8) = 0x140024b64;
    FUN_14009ae20(&DAT_1400e24fc,(int *)(puVar30 + 0x48),0);
    *(undefined8 *)(puVar30 + -8) = 0x140024b6f;
    FUN_14005c2b0(0.0,fVar12);
    *(undefined8 *)(puVar30 + -8) = 0x140024b86;
    FUN_14009ae20((byte *)"Sabit",(int *)(puVar30 + 0x48),1);
    DAT_14011e95a = *(int *)(puVar30 + 0x48) == 0;
    pcVar28 = &DAT_1400e259c;
    if (*(int *)(puVar30 + 0x48) == 0) {
      pcVar28 = "Yedek IP:";
    }
    *(undefined8 *)(puVar30 + -8) = 0x140024bac;
    FUN_140090150();
    *(undefined8 *)(puVar30 + -8) = 0x140024bb6;
    FUN_1400a1a40((byte *)pcVar28,(byte *)0x0);
    *(undefined8 *)(puVar30 + -8) = 0x140024bc1;
    FUN_14005c2b0(fVar11,fVar12);
    *(undefined8 *)(puVar30 + -8) = 0x140024bce;
    FUN_14005d9e0(DAT_1400e3b4c);
    *(undefined8 *)(puVar30 + 0x28) = 0;
    *(undefined8 *)(puVar30 + 0x20) = 0;
    uVar34 = 1;
    uVar32 = 0x14;
    puVar26 = &DAT_14011e968;
    *(undefined8 *)(puVar30 + -8) = 0x140024bf7;
    FUN_140095e40(&DAT_1400e2588,(float *)&DAT_14011e968,2.8026e-44,1.4013e-45,
                  *(float **)(puVar30 + 0x20),*(float **)(puVar30 + 0x28));
    if (*(int *)(puVar30 + 0x48) == 0) {
      *(undefined8 *)(puVar30 + -8) = 0x140024c05;
      uVar19 = FUN_14004f5d0(0);
      if ((char)uVar19 != '\0') {
        *(undefined8 *)(puVar30 + -8) = 0x140024c15;
        FUN_14005dee0(&DAT_1400e25a0,(longlong)puVar26,uVar32,uVar34);
      }
    }
    *(undefined8 *)(puVar30 + -8) = 0x140024c1a;
    FUN_140090150();
    *(undefined8 *)(puVar30 + -8) = 0x140024c28;
    FUN_1400a1a40((byte *)"Maske:",(byte *)0x0);
    *(undefined8 *)(puVar30 + -8) = 0x140024c33;
    FUN_14005c2b0(fVar11,fVar12);
    *(undefined8 *)(puVar30 + -8) = 0x140024c40;
    FUN_14005d9e0(DAT_1400e3b4c);
    *(undefined8 *)(puVar30 + 0x28) = 0;
    *(undefined8 *)(puVar30 + 0x20) = 0;
    *(undefined8 *)(puVar30 + -8) = 0x140024c69;
    FUN_140095e40((byte *)"##mask",(float *)&DAT_14011e97c,2.8026e-44,1.4013e-45,
                  *(float **)(puVar30 + 0x20),*(float **)(puVar30 + 0x28));
    *(undefined8 *)(puVar30 + -8) = 0x140024c6e;
    FUN_140090150();
    *(undefined8 *)(puVar30 + -8) = 0x140024c7c;
    FUN_1400a1a40(&DAT_1400e2610,(byte *)0x0);
    *(undefined8 *)(puVar30 + -8) = 0x140024c87;
    FUN_14005c2b0(fVar11,fVar12);
    *(undefined8 *)(puVar30 + -8) = 0x140024c94;
    FUN_14005d9e0(DAT_1400e3b4c);
    *(undefined8 *)(puVar30 + 0x28) = 0;
    *(undefined8 *)(puVar30 + 0x20) = 0;
    pppppuVar35 = (undefined8 *****)0x1;
    puVar33 = (ulonglong *)0x14;
    *(undefined8 *)(puVar30 + -8) = 0x140024cbd;
    FUN_140095e40(&DAT_1400e2604,(float *)&DAT_14011e990,2.8026e-44,1.4013e-45,
                  *(float **)(puVar30 + 0x20),*(float **)(puVar30 + 0x28));
    local_88 = 0;
    puVar25 = &local_88;
    *(undefined8 *)(puVar30 + -8) = 0x140024cd5;
    cVar14 = FUN_140091e80(&DAT_1400e2620,puVar25);
    if (cVar14 != '\0') {
      local_7f = DAT_14011e95a;
      local_72 = DAT_14011e967;
      local_80 = 3;
      *(undefined4 *)(puVar30 + 0x38) = 1;
      *(undefined1 **)(puVar30 + 0x30) = puVar30 + 0x40;
      *(undefined1 **)(puVar30 + 0x28) = puVar30 + 0x5c;
      *(undefined1 **)(puVar30 + 0x20) = puVar30 + 0x58;
      pppppuVar35 = (undefined8 *****)(puVar30 + 0x54);
      puVar33 = (ulonglong *)(puVar30 + 0x44);
      *(undefined8 *)(puVar30 + -8) = 0x140024d38;
      iVar15 = FUN_14002ee80((undefined1 (*) [32])&DAT_14011e968,0x1400e0100,puVar33,pppppuVar35);
      if ((((iVar15 == 4) && (uVar27 = *(uint *)(puVar30 + 0x44), uVar27 < 0x100)) &&
          (*(uint *)(puVar30 + 0x54) < 0x100)) &&
         ((*(uint *)(puVar30 + 0x58) < 0x100 && (*(uint *)(puVar30 + 0x5c) < 0x100)))) {
        *(undefined4 *)(puVar30 + 0x38) = 1;
        *(undefined1 **)(puVar30 + 0x30) = puVar30 + 0x40;
        *(ulonglong **)(puVar30 + 0x28) = &local_88;
        *(undefined1 **)(puVar30 + 0x20) = puVar30 + 0x50;
        pppppuVar35 = (undefined8 *****)(puVar30 + 0x4c);
        puVar33 = (ulonglong *)(puVar30 + 0x44);
        *(undefined8 *)(puVar30 + -8) = 0x140024dbd;
        iVar15 = FUN_14002ee80((undefined1 (*) [32])&DAT_14011e97c,0x1400e0100,puVar33,pppppuVar35);
        uVar19 = local_88;
        if (((iVar15 != 4) ||
            ((uVar3 = *(uint *)(puVar30 + 0x44), 0xff < uVar3 ||
             (uVar4 = *(uint *)(puVar30 + 0x4c), 0xff < uVar4)))) ||
           ((uVar5 = *(uint *)(puVar30 + 0x50), 0xff < uVar5 ||
            (uVar31 = (uint)local_88, 0xff < (uint)local_88)))) goto LAB_1400253d2;
        puVar33 = (ulonglong *)0x0;
        if (DAT_14011e990 != '\0') {
          *(undefined4 *)(puVar30 + 0x38) = 1;
          *(undefined1 **)(puVar30 + 0x30) = puVar30 + 0x40;
          *(undefined1 **)(puVar30 + 0x28) = puVar30 + 0x44;
          *(undefined1 **)(puVar30 + 0x20) = puVar30 + 0x4c;
          pppppuVar35 = (undefined8 *****)(puVar30 + 0x50);
          puVar33 = &local_88;
          *(undefined8 *)(puVar30 + -8) = 0x140024e5d;
          iVar15 = FUN_14002ee80((undefined1 (*) [32])&DAT_14011e990,0x1400e0100,puVar33,pppppuVar35
                                );
          if (iVar15 == 4) {
            puVar33 = (ulonglong *)(local_88 & 0xffffffff);
            if (((((uint)local_88 < 0x100) && (*(uint *)(puVar30 + 0x50) < 0x100)) &&
                (*(uint *)(puVar30 + 0x4c) < 0x100)) && (*(uint *)(puVar30 + 0x44) < 0x100)) {
              puVar33 = (ulonglong *)
                        (ulonglong)
                        ((((uint)local_88 << 8 | *(uint *)(puVar30 + 0x50)) << 8 |
                         *(uint *)(puVar30 + 0x4c)) << 8 | *(uint *)(puVar30 + 0x44));
              goto LAB_140024ebb;
            }
          }
          goto LAB_1400253d2;
        }
LAB_140024ebb:
        uVar27 = ((uVar27 << 8 | *(uint *)(puVar30 + 0x54)) << 8 | *(uint *)(puVar30 + 0x58)) << 8 |
                 *(uint *)(puVar30 + 0x5c);
        uVar31 = ((uVar3 << 8 | uVar4) << 8 | uVar5) << 8 | uVar31;
        local_7e = (undefined1)(uVar27 >> 0x18);
        local_7d = (undefined1)(uVar27 >> 0x10);
        local_7c = (undefined1)(uVar27 >> 8);
        local_7b = (undefined1)*(uint *)(puVar30 + 0x5c);
        local_7a = (undefined1)(uVar31 >> 0x18);
        local_79 = (undefined1)(uVar31 >> 0x10);
        local_78 = (undefined1)(uVar31 >> 8);
        local_77 = (undefined1)uVar19;
        local_76 = (undefined1)((ulonglong)puVar33 >> 0x18);
        local_75 = (undefined1)((ulonglong)puVar33 >> 0x10);
        local_74 = (undefined1)((ulonglong)puVar33 >> 8);
        local_73 = SUB81(puVar33,0);
        *(undefined8 *)(puVar30 + -8) = 0x140024f41;
        uVar19 = FUN_14000b9f0(&local_80);
        if ((char)uVar19 == '\0') goto LAB_1400253d2;
        local_88 = local_88 & 0xffff000000000000;
        local_c8 = std::
                   _Func_impl_no_alloc<<lambda_e3aeaa382af73fc4473c86bdd6073fbf>,void,lp::Writer&___ptr64>
                   ::vftable;
        local_c0 = &local_88;
        local_b8 = &local_80;
        local_90 = &local_c8;
        *(undefined8 *)(puVar30 + -8) = 0x140024f80;
        p4_ayar_paketi_gonder(0x8a,(longlong)&local_c8);
        if (local_90 != (undefined ***)0x0) {
          pcVar6 = (code *)(*local_90)[4];
          *(undefined8 *)(puVar30 + -8) = 0x140024f9a;
          (*pcVar6)(local_90,CONCAT71((int7)((ulonglong)&local_c8 >> 8),local_90 != &local_c8));
        }
        local_150 = (undefined8 *****)0x0;
        uStack_148 = 0;
        pppppuVar29 = (undefined8 *****)0x0;
        *(undefined8 *)(puVar30 + -8) = 0x140024fae;
        local_150 = (undefined8 *****)FUN_1400ac9a8(0x40);
        ppppuVar22 = _UNK_1400e2688;
        local_140 = (undefined1 *)0x35;
        uStack_138 = 0x3f;
        *local_150 = _DAT_1400e2680;
        local_150[1] = ppppuVar22;
        ppppuVar22 = _UNK_1400e2698;
        local_150[2] = _DAT_1400e2690;
        local_150[3] = ppppuVar22;
        ppppuVar22 = (undefined8 ****)CONCAT35((undefined3)DAT_1400e26ad,_UNK_1400e26a8);
        local_150[4] = _DAT_1400e26a0;
        local_150[5] = ppppuVar22;
        *(ulonglong *)((longlong)local_150 + 0x2d) =
             CONCAT53(DAT_1400e26ad._3_5_,(undefined3)DAT_1400e26ad);
        *(undefined1 *)((longlong)local_150 + 0x35) = 0;
        *(undefined8 *)(puVar30 + -8) = 0x140024ffc;
        gunluge_yaz(&local_150);
        if (0xf < uStack_138) {
          puVar25 = (ulonglong *)(uStack_138 + 1);
          if (((ulonglong *)0xfff < puVar25) &&
             (0x1f < (ulonglong)((longlong)local_150 + (-8 - (longlong)local_150[-1]))))
          goto LAB_140025462;
          *(undefined8 *)(puVar30 + -8) = 0x14002503a;
          FUN_1400ac9e4();
        }
        if (((local_7f == '\0') || (DAT_14011e949 == '\0')) || (DAT_14011e948 == '\0')) {
          *(undefined8 *)(puVar30 + -8) = 0x1400250dc;
          puVar25 = FUN_140015310((undefined8 *)&local_f0,uVar27);
          bVar10 = false;
          bVar9 = true;
        }
        else {
          pppppuVar35 = (undefined8 *****)(ulonglong)DAT_14011e94a;
          *(uint *)(puVar30 + 0x30) = (uint)DAT_14011e94d;
          *(uint *)(puVar30 + 0x28) = (uint)DAT_14011e94c;
          *(uint *)(puVar30 + 0x20) = (uint)DAT_14011e94b;
          *(undefined8 *)(puVar30 + -8) = 0x14002509a;
          FUN_14002ee20((undefined1 *)&local_150,0x14,0x1400e00f0,pppppuVar35);
          local_110[0] = 0;
          local_110[1] = 0;
          local_110[2] = 0;
          local_110[3] = 0;
          *(undefined8 *)(puVar30 + -8) = 0x1400250b2;
          puVar33 = (ulonglong *)strlen((char *)&local_150);
          *(undefined8 *)(puVar30 + -8) = 0x1400250c2;
          FUN_140001920(local_110,&local_150,(ulonglong)puVar33);
          puVar25 = local_110;
          bVar10 = true;
          bVar9 = false;
        }
        *(undefined8 *)(puVar30 + 0x68) = 0;
        *(undefined8 *)(puVar30 + 0x70) = 0;
        *(undefined8 *)(puVar30 + 0x78) = 0;
        uStack_158 = (ulonglong *)0x0;
        uVar7 = *(undefined4 *)((longlong)puVar25 + 4);
        uVar19 = puVar25[1];
        uVar8 = *(undefined4 *)((longlong)puVar25 + 0xc);
        *(int *)(puVar30 + 0x68) = (int)*puVar25;
        *(undefined4 *)(puVar30 + 0x6c) = uVar7;
        *(int *)(puVar30 + 0x70) = (int)uVar19;
        *(undefined4 *)(puVar30 + 0x74) = uVar8;
        uVar7 = *(undefined4 *)((longlong)puVar25 + 0x14);
        uVar19 = puVar25[3];
        uVar8 = *(undefined4 *)((longlong)puVar25 + 0x1c);
        *(int *)(puVar30 + 0x78) = (int)puVar25[2];
        *(undefined4 *)(puVar30 + 0x7c) = uVar7;
        *(int *)(puVar30 + 0x80) = (int)uVar19;
        *(undefined4 *)(puVar30 + 0x84) = uVar8;
        puVar25[2] = 0;
        puVar25[3] = 0xf;
        *(undefined1 *)puVar25 = 0;
        if (bVar9) {
          if (0xf < local_d8) {
            if ((0xfff < local_d8 + 1) &&
               (0x1f < (CONCAT71(uStack_ef,local_f0) -
                       *(longlong *)(CONCAT71(uStack_ef,local_f0) + -8)) - 8U)) {
              pcVar6 = (code *)swi(0x29);
              (*pcVar6)(5);
              puVar30 = puVar30 + 8;
            }
            *(undefined8 *)(puVar30 + -8) = 0x140025159;
            FUN_1400ac9e4();
          }
          local_e0 = 0;
          local_d8 = 0xf;
          local_f0 = 0;
        }
        if ((bVar10) && (0xf < local_110[3])) {
          if ((local_110[3] + 1 < 0x1000) ||
             ((local_110[0] - *(longlong *)(local_110[0] - 8)) - 8 < 0x20)) {
            *(undefined8 *)(puVar30 + -8) = 0x1400251ac;
            FUN_1400ac9e4();
            goto LAB_1400251ac;
          }
LAB_140025376:
          pcVar6 = (code *)swi(0x29);
          (*pcVar6)(5);
          puVar30 = puVar30 + 8;
          puVar25 = puVar33;
LAB_140025380:
          *(undefined8 *)(puVar30 + -8) = 0x140025385;
          FUN_1400ac9e4();
LAB_140025385:
          *(undefined8 *)(puVar30 + -8) = 0x14002538a;
          p4_baglantisini_baslat();
          puVar33 = puVar25;
LAB_14002538a:
          puVar23 = *(undefined8 **)(puVar30 + 0x68);
        }
        else {
LAB_1400251ac:
          puVar33 = (ulonglong *)(puVar30 + 0x68);
          if ((ulonglong *)0xf < uStack_158) {
            puVar33 = *(ulonglong **)(puVar30 + 0x68);
          }
          pppppuVar35 = (undefined8 *****)0xffffffffffffffff;
          *(undefined8 *)(puVar30 + -8) = 0x1400251d4;
          FUN_1400b1e90(&DAT_14011e640,0x40,(longlong)puVar33,-1);
          *(undefined8 *)(puVar30 + -8) = 0x1400251d9;
          ayarlari_yaz();
          if (DAT_14011e5fc != 1) goto LAB_14002538a;
          *(undefined8 *)(puVar30 + -8) = 0x1400251f2;
          puVar20 = (ulonglong *)strlen(&DAT_14011e600);
          puVar13 = uStack_158;
          puVar25 = *(ulonglong **)(puVar30 + 0x78);
          puVar23 = *(undefined8 **)(puVar30 + 0x68);
          puVar24 = (undefined8 *)(puVar30 + 0x68);
          if ((ulonglong *)0xf < uStack_158) {
            puVar24 = puVar23;
          }
          if (puVar25 != puVar20) {
LAB_140025232:
            if (0x7fffffffffffffffU - (longlong)puVar25 < 0x2c) {
                    /* WARNING: Subroutine does not return */
              *(undefined8 *)(puVar30 + -8) = 0x140025504;
              FUN_14000b400();
            }
            puVar24 = (undefined8 *)(puVar30 + 0x68);
            if ((ulonglong *)0xf < puVar13) {
              puVar24 = puVar23;
            }
            local_150 = (undefined8 *****)0x0;
            uStack_148 = 0;
            local_140 = (undefined1 *)0x0;
            uStack_138 = 0;
            puVar1 = (undefined1 *)((longlong)puVar25 + 0x2c);
            if (puVar1 < (undefined1 *)0x10) {
              uVar19 = 0xf;
              pppppuVar29 = &local_150;
            }
            else {
              uVar19 = (ulonglong)puVar1 | 0xf;
              if (uVar19 < 0x8000000000000000) {
                if (uVar19 < 0x16) {
                  uVar19 = 0x16;
                }
                uVar2 = uVar19 + 1;
                if (uVar2 == 0) {
                  local_150 = (undefined8 *****)0x0;
                }
                else {
                  if (0xfff < uVar2) {
                    uVar21 = uVar19 + 0x28;
                    if (uVar21 <= uVar2) {
                    /* WARNING: Subroutine does not return */
                      *(undefined **)(puVar30 + -8) = &UNK_14002550a;
                      FUN_14000aee0();
                    }
                    goto LAB_14002528c;
                  }
                  *(undefined8 *)(puVar30 + -8) = 0x1400252ed;
                  pppppuVar29 = (undefined8 *****)FUN_1400ac9a8(uVar2);
                  local_150 = pppppuVar29;
                }
              }
              else {
                uVar21 = 0x8000000000000027;
                uVar19 = 0x7fffffffffffffff;
LAB_14002528c:
                *(undefined8 *)(puVar30 + -8) = 0x140025294;
                ppppuVar22 = (undefined8 ****)FUN_1400ac9a8(uVar21);
                if (ppppuVar22 == (undefined8 ****)0x0) goto LAB_140025376;
                pppppuVar29 = (undefined8 *****)((longlong)ppppuVar22 + 0x27U & 0xffffffffffffffe0);
                pppppuVar29[-1] = ppppuVar22;
                local_150 = pppppuVar29;
              }
            }
            local_140 = puVar1;
            uStack_138 = uVar19;
            *pppppuVar29 = _DAT_1400e26b8;
            pppppuVar29[1] = _UNK_1400e26c0;
            pppppuVar29[2] = _DAT_1400e26c8;
            pppppuVar29[3] = (undefined8 ****)CONCAT44(_DAT_1400e26d4,_UNK_1400e26d0);
            *(ulonglong *)((longlong)pppppuVar29 + 0x1c) = CONCAT44(_UNK_1400e26d8,_DAT_1400e26d4);
            *(undefined8 *)((longlong)pppppuVar29 + 0x24) = _UNK_1400e26dc;
            *(undefined8 *)(puVar30 + -8) = 0x140025336;
            FUN_1400d9a60((undefined8 *)((longlong)pppppuVar29 + 0x2c),puVar24,(ulonglong)puVar25);
            puVar1[(longlong)pppppuVar29] = 0;
            *(undefined8 *)(puVar30 + -8) = 0x140025344;
            gunluge_yaz(&local_150);
            if (0xf < uStack_138) {
              if ((0xfff < uStack_138 + 1) &&
                 (puVar33 = puVar25,
                 0x1f < (ulonglong)((longlong)local_150 + (-8 - (longlong)local_150[-1]))))
              goto LAB_140025376;
              goto LAB_140025380;
            }
            goto LAB_140025385;
          }
          if (puVar25 != (ulonglong *)0x0) {
            *(undefined8 *)(puVar30 + -8) = 0x14002522a;
            puVar33 = puVar25;
            iVar15 = memcmp(puVar24,&DAT_14011e600,(size_t)puVar25);
            if (iVar15 != 0) goto LAB_140025232;
          }
        }
        puVar25 = uStack_158;
        if (uStack_158 < (ulonglong *)0x10) goto LAB_140025471;
        puVar25 = (ulonglong *)((longlong)uStack_158 + 1);
        if ((ulonglong *)0xfff < puVar25) {
          if ((undefined1 *)0x1f < (undefined1 *)((longlong)puVar23 + (-8 - puVar23[-1])))
          goto LAB_140025462;
          puVar25 = uStack_158 + 5;
        }
      }
      else {
LAB_1400253d2:
        *(undefined8 *)(puVar30 + 0x68) = 0;
        *(undefined8 *)(puVar30 + 0x70) = 0;
        *(undefined8 *)(puVar30 + 0x78) = 0;
        uStack_158 = (ulonglong *)0x0;
        *(undefined8 *)(puVar30 + -8) = 0x1400253ed;
        puVar23 = (undefined8 *)FUN_1400ac9a8(0x30);
        uVar32 = _UNK_1400e2660;
        *(undefined8 **)(puVar30 + 0x68) = puVar23;
        *(undefined8 *)(puVar30 + 0x78) = 0x23;
        uStack_158 = (ulonglong *)0x2f;
        *puVar23 = _DAT_1400e2658;
        puVar23[1] = uVar32;
        uVar32 = CONCAT17((undefined1)DAT_1400e2677,_UNK_1400e2670);
        puVar23[2] = _DAT_1400e2668;
        puVar23[3] = uVar32;
        *(undefined4 *)((longlong)puVar23 + 0x1f) = DAT_1400e2677;
        *(undefined1 *)((longlong)puVar23 + 0x23) = 0;
        *(undefined8 *)(puVar30 + -8) = 0x14002542f;
        hata_goster(puVar30 + 0x68);
        puVar25 = uStack_158;
        if (uStack_158 < (ulonglong *)0x10) goto LAB_140025471;
        puVar25 = (ulonglong *)((longlong)uStack_158 + 1);
        if ((ulonglong *)0xfff < puVar25) {
          if (0x1f < (*(longlong *)(puVar30 + 0x68) -
                     *(longlong *)(*(longlong *)(puVar30 + 0x68) + -8)) - 8U) goto LAB_140025462;
          puVar25 = uStack_158 + 5;
        }
      }
      goto LAB_14002546c;
    }
  }
  else {
    if (DAT_14011e949 == '\0') {
      pcVar28 = "sabit";
      if ((char)DAT_14011e8f2 != '\0') {
        pcVar28 = "DHCP yok, yedek adres";
      }
    }
    else {
      pcVar28 = "DHCP";
    }
    local_1a8._0_4_ = (uint)DAT_14011e951;
    local_1b0[0] = (uint)DAT_14011e950;
    local_1b8._0_4_ = (uint)DAT_14011e94f;
    FUN_14002ee20(&local_80,0x14,0x1400e00f0,(ulonglong)DAT_14011e94e);
    local_150 = (undefined8 *****)0x0;
    uStack_148 = 0;
    local_140 = (undefined1 *)0x0;
    uStack_138 = 0;
    sVar16 = strlen((char *)&local_80);
    FUN_140001920(&local_150,(undefined8 *)&local_80,sVar16);
    pppppuVar35 = &local_150;
    if (0xf < uStack_138) {
      pppppuVar35 = local_150;
    }
    local_1a8._0_4_ = (uint)DAT_14011e94d;
    local_1b0[0] = (uint)DAT_14011e94c;
    local_1b8 = (char *)CONCAT44(local_1b8._4_4_,(uint)DAT_14011e94b);
    FUN_14002ee20(&local_80,0x14,0x1400e00f0,(ulonglong)DAT_14011e94a);
    local_170 = (ulonglong *)0x0;
    uStack_168 = 0;
    local_160 = 0;
    uStack_158 = (ulonglong *)0x0;
    sVar16 = strlen((char *)&local_80);
    FUN_140001920(&local_170,(undefined8 *)&local_80,sVar16);
    local_1a0[10] = 0x3c;
    puVar33 = &local_170;
    if (0xf < uStack_158) {
      puVar33 = local_170;
    }
    local_1b8 = pcVar28;
    pppppbVar17 = (byte *****)FUN_140015260(local_110,0x1400e2528,puVar33,pppppuVar35);
    if (&local_130 == (byte ******)pppppbVar17) {
LAB_14002491f:
      puVar30 = auStack_1d8;
      if (0xf < local_110[3]) {
        puVar30 = auStack_1d8;
        if ((0xfff < local_110[3] + 1) &&
           (puVar30 = auStack_1d8, 0x1f < (local_110[0] - *(longlong *)(local_110[0] - 8)) - 8))
        goto LAB_140024950;
        goto LAB_14002495a;
      }
    }
    else {
      if (ppppbStack_118 < (byte ****)0x10) {
LAB_1400248f1:
        local_130 = (byte *****)*pppppbVar17;
        ppppbStack_128 = pppppbVar17[1];
        local_120 = pppppbVar17[2];
        ppppbStack_118 = pppppbVar17[3];
        pppppbVar17[2] = (byte ****)0x0;
        pppppbVar17[3] = (byte ****)0xf;
        *(undefined1 *)pppppbVar17 = 0;
        goto LAB_14002491f;
      }
      if (((longlong)ppppbStack_118 + 1U < 0x1000) ||
         ((byte *)((longlong)local_130 + (-8 - (longlong)local_130[-1])) < (byte *)0x20)) {
        FUN_1400ac9e4();
        goto LAB_1400248f1;
      }
LAB_140024950:
      pcVar6 = (code *)swi(0x29);
      (*pcVar6)(5);
      puVar30 = auStack_1d0;
LAB_14002495a:
      *(undefined8 *)(puVar30 + -8) = 0x14002495f;
      FUN_1400ac9e4();
    }
    local_110[2] = 0;
    local_110[3] = 0xf;
    local_110[0] = local_110[0] & 0xffffffffffffff00;
    if (0xf < uStack_158) {
      if ((0xfff < (longlong)uStack_158 + 1U) &&
         (0x1f < (*(longlong *)(puVar30 + 0x68) - *(longlong *)(*(longlong *)(puVar30 + 0x68) + -8))
                 - 8U)) {
        pcVar6 = (code *)swi(0x29);
        (*pcVar6)(5);
        puVar30 = puVar30 + 8;
      }
      *(undefined8 *)(puVar30 + -8) = 0x1400249b0;
      FUN_1400ac9e4();
    }
    *(undefined8 *)(puVar30 + 0x78) = 0;
    uStack_158 = (ulonglong *)0xf;
    puVar30[0x68] = 0;
    if (uStack_138 < 0x10) goto LAB_1400249ff;
    puVar25 = (ulonglong *)(uStack_138 + 1);
    if ((puVar25 < (ulonglong *)0x1000) ||
       ((ulonglong)((longlong)local_150 + (-8 - (longlong)local_150[-1])) < 0x20)) {
      *(undefined8 *)(puVar30 + -8) = 0x1400249ff;
      FUN_1400ac9e4();
      goto LAB_1400249ff;
    }
LAB_140025462:
    pcVar6 = (code *)swi(0x29);
    (*pcVar6)(5);
    puVar30 = puVar30 + 8;
LAB_14002546c:
    *(undefined8 *)(puVar30 + -8) = 0x140025471;
    FUN_1400ac9e4();
  }
LAB_140025471:
  *(undefined8 *)(puVar30 + -8) = 0x14002547d;
  FUN_1400a1130(&DAT_1400e26e8,(longlong)puVar25,puVar33,pppppuVar35);
  if ((byte ****)0xf < ppppbStack_118) {
    if (0xfff < (longlong)ppppbStack_118 + 1U) {
      if ((byte *)((longlong)local_130 + (-8 - (longlong)local_130[-1])) < (byte *)0x20) {
        *(undefined8 *)(puVar30 + -8) = 0x1400254b2;
        FUN_1400ac9e4();
        goto LAB_1400254d1;
      }
      pcVar6 = (code *)swi(0x29);
      (*pcVar6)(5);
      puVar30 = puVar30 + 8;
    }
    *(undefined8 *)(puVar30 + -8) = 0x1400254c3;
    FUN_1400ac9e4();
  }
LAB_1400254d1:
  *(undefined8 *)(puVar30 + -8) = 0x1400254dd;
  return;
}

//==== 140025510 arayuz_karar_aks size=1546
// callers: 140029f40

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void arayuz_karar_aks(undefined8 param_1,undefined8 param_2,undefined ***param_3,undefined8 param_4)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 uVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  undefined8 **ppuVar8;
  ulonglong *puVar9;
  ulonglong uVar10;
  byte *****pppppbVar11;
  undefined1 *puVar12;
  char cVar13;
  byte bVar14;
  bool bVar15;
  undefined8 uStack_190;
  undefined1 auStack_188 [8];
  undefined1 auStack_180 [24];
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined8 *local_148 [2];
  longlong local_138 [2];
  undefined4 local_128 [2];
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined8 *local_110;
  undefined8 local_108;
  undefined8 local_100;
  ulonglong local_f8;
  undefined8 *local_f0;
  undefined8 *puStack_e8;
  undefined8 *local_e0;
  undefined8 *puStack_d8;
  byte *****local_d0;
  undefined8 *puStack_c8;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined1 local_b0;
  undefined7 uStack_af;
  undefined8 local_a0;
  ulonglong local_98;
  undefined **local_88;
  char local_80;
  undefined ***local_50;
  ulonglong local_48;
  
  local_48 = DAT_140117c80 ^ (ulonglong)auStack_188;
  local_128[0] = 0;
  if ((DAT_14011e760 == '\0') || (DAT_14011e8f0 == '\0')) {
    bVar14 = 0;
  }
  else {
    bVar14 = 1;
    if (DAT_14011e8e4 != '\0') {
      FUN_14005c2b0(0.0,DAT_1400e3ae4);
      FUN_14003d120('\0');
      local_168 = DAT_1400e39cc;
      local_164 = DAT_1400e39fc;
      local_160 = DAT_1400e39e0;
      local_158 = DAT_1400e39d0;
      local_154 = DAT_1400e3a08;
      local_150 = DAT_1400e39e8;
      cVar13 = '\x01';
      local_120 = DAT_1400e39c4;
      local_118 = DAT_1400e39d8;
      local_11c = DAT_1400e39ec;
      goto LAB_140025685;
    }
  }
  FUN_14005c2b0(0.0,DAT_1400e3ae4);
  FUN_14003d120(bVar14 ^ 1);
  local_168 = DAT_1400e3a10;
  local_164 = DAT_1400e39e4;
  local_160 = DAT_1400e39c8;
  local_158 = DAT_1400e3a18;
  local_154 = DAT_1400e39f4;
  local_150 = DAT_1400e39d0;
  cVar13 = '\0';
  local_120 = DAT_1400e3a00;
  local_118 = DAT_1400e39bc;
  local_11c = DAT_1400e39dc;
LAB_140025685:
  local_14c = 0x3f800000;
  local_15c = 0x3f800000;
  local_114 = 0x3f800000;
  FUN_140058190(0x16,(undefined8 *)&local_168);
  FUN_140058190(0x17,(undefined8 *)&local_158);
  FUN_140058190(0x18,(undefined8 *)&local_120);
  local_148[0] = _DAT_1400e3c50;
  local_148[1] = (undefined8 *)_UNK_1400e3c58;
  FUN_140058190(0,local_148);
  if (cVar13 == '\0') {
    local_108 = 0;
    local_110 = (undefined8 *)FUN_1400ac9a8(0x20);
    local_100 = 0x1d;
    local_f8 = 0x1f;
    uVar3 = CONCAT35(s_AKS__KAPALI___karar_1400e0f21._4_3_,_UNK_1400e0f20);
    *local_110 = _DAT_1400e0f18;
    local_110[1] = uVar3;
    uVar3 = s_AKS__KAPALI___karar_1400e0f21._12_8_;
    *(ulonglong *)((longlong)local_110 + 0xd) =
         CONCAT53(s_AKS__KAPALI___karar_1400e0f21._7_5_,s_AKS__KAPALI___karar_1400e0f21._4_3_);
    *(undefined8 *)((longlong)local_110 + 0x15) = uVar3;
    *(undefined1 *)((longlong)local_110 + 0x1d) = 0;
    ppuVar8 = &local_110;
    bVar6 = false;
    bVar15 = false;
    bVar5 = false;
    bVar4 = true;
  }
  else {
    bVar15 = DAT_14011e8e8 == 0;
    if (bVar15) {
      local_148[0] = (undefined8 *)0x0;
      local_148[1] = (undefined8 *)0x0;
      local_148[0] = (undefined8 *)FUN_1400ac9a8(0x20);
      local_138[0] = 0x1c;
      local_138[1] = 0x1f;
      uVar3 = CONCAT44(_DAT_1400e0f04,_UNK_1400e0f00);
      *local_148[0] = _DAT_1400e0ef8;
      local_148[0][1] = uVar3;
      uVar3 = _UNK_1400e0f0c;
      *(ulonglong *)((longlong)local_148[0] + 0xc) = CONCAT44(_UNK_1400e0f08,_DAT_1400e0f04);
      *(undefined8 *)((longlong)local_148[0] + 0x14) = uVar3;
      *(undefined1 *)((longlong)local_148[0] + 0x1c) = 0;
      ppuVar8 = local_148;
    }
    else {
      param_3 = (undefined ***)(ulonglong)DAT_14011e8e8;
      ppuVar8 = (undefined8 **)FUN_140015260((undefined8 *)&local_b0,0x1400e0ed0,param_3,param_4);
    }
    bVar6 = !bVar15;
    local_f0 = *ppuVar8;
    puStack_e8 = ppuVar8[1];
    local_e0 = ppuVar8[2];
    puStack_d8 = ppuVar8[3];
    ppuVar8[2] = (undefined8 *)0x0;
    ppuVar8[3] = (undefined8 *)0xf;
    *(undefined1 *)ppuVar8 = 0;
    ppuVar8 = &local_f0;
    bVar5 = true;
    bVar4 = false;
  }
  local_d0 = (byte *****)*ppuVar8;
  puStack_c8 = ppuVar8[1];
  local_c0 = *(undefined4 *)(ppuVar8 + 2);
  uStack_bc = *(undefined4 *)((longlong)ppuVar8 + 0x14);
  uStack_b8 = *(undefined4 *)(ppuVar8 + 3);
  uStack_b4 = *(undefined4 *)((longlong)ppuVar8 + 0x1c);
  ppuVar8[2] = (undefined8 *)0x0;
  ppuVar8[3] = (undefined8 *)0xf;
  *(undefined1 *)ppuVar8 = 0;
  puVar12 = auStack_188;
  if ((bVar4) && (puVar12 = auStack_188, 0xf < local_f8)) {
    puVar12 = auStack_188;
    if ((0xfff < local_f8 + 1) &&
       (puVar12 = auStack_188, 0x1f < (ulonglong)((longlong)local_110 + (-8 - local_110[-1])))) {
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)(5);
      puVar12 = auStack_180;
    }
    *(undefined8 *)(puVar12 + -8) = 0x140025845;
    FUN_1400ac9e4();
  }
  if ((bVar5) && ((undefined8 *)0xf < puStack_d8)) {
    if ((0xfff < (longlong)puStack_d8 + 1U) &&
       (0x1f < (ulonglong)((longlong)local_f0 + (-8 - local_f0[-1])))) {
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)(5);
      puVar12 = puVar12 + 8;
    }
    *(undefined8 *)(puVar12 + -8) = 0x14002588e;
    FUN_1400ac9e4();
  }
  if ((bVar15) && (0xf < *(ulonglong *)(puVar12 + 0x58))) {
    if ((0xfff < *(ulonglong *)(puVar12 + 0x58) + 1) &&
       (0x1f < (*(longlong *)(puVar12 + 0x40) - *(longlong *)(*(longlong *)(puVar12 + 0x40) + -8)) -
               8U)) {
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)(5);
      puVar12 = puVar12 + 8;
    }
    *(undefined8 *)(puVar12 + -8) = 0x1400258d9;
    FUN_1400ac9e4();
  }
  if (bVar6) {
    if (0xf < local_98) {
      if ((0xfff < local_98 + 1) &&
         (0x1f < (CONCAT71(uStack_af,local_b0) - *(longlong *)(CONCAT71(uStack_af,local_b0) + -8)) -
                 8U)) {
        pcVar2 = (code *)swi(0x29);
        (*pcVar2)(5);
        puVar12 = puVar12 + 8;
      }
      *(undefined8 *)(puVar12 + -8) = 0x14002591f;
      FUN_1400ac9e4();
    }
    local_a0 = 0;
    local_98 = 0xf;
    local_b0 = 0;
  }
  *(undefined8 *)(puVar12 + 0x60) = 0;
  pppppbVar11 = (byte *****)&local_d0;
  if (0xf < CONCAT44(uStack_b4,uStack_b8)) {
    pppppbVar11 = local_d0;
  }
  puVar9 = (ulonglong *)(puVar12 + 0x60);
  *(undefined8 *)(puVar12 + -8) = 0x140025950;
  cVar7 = FUN_140091e80((byte *)pppppbVar11,puVar9);
  if (cVar7 != '\0') {
    local_88 = std::
               _Func_impl_no_alloc<<lambda_a84eb4ab008884a258e194a0e6f6b9af>,void,lp::Writer&___ptr64>
               ::vftable;
    local_80 = cVar13;
    local_50 = &local_88;
    if ((DAT_14011e758 != 0) && (DAT_14011e760 != '\0')) {
      *(undefined8 *)(puVar12 + -8) = 0x140025992;
      param_3 = &local_88;
      puVar9 = (ulonglong *)paket_olustur((longlong *)(puVar12 + 0x40),0x8c,(longlong)&local_88);
      *(undefined8 *)(puVar12 + -8) = 0x1400259a2;
      p4_paket_gonder(DAT_14011e758,puVar9);
      lVar1 = *(longlong *)(puVar12 + 0x40);
      if (lVar1 != 0) {
        puVar9 = (ulonglong *)(*(longlong *)(puVar12 + 0x50) - lVar1);
        if ((ulonglong *)0xfff < puVar9) {
          if ((lVar1 - *(longlong *)(lVar1 + -8)) - 8U < 0x20) {
            puVar9 = (ulonglong *)((longlong)puVar9 + 0x27);
          }
          else {
            pcVar2 = (code *)swi(0x29);
            (*pcVar2)(5);
            puVar12 = puVar12 + 8;
          }
        }
        *(undefined8 *)(puVar12 + -8) = 0x1400259e4;
        FUN_1400ac9e4();
      }
    }
    if (local_50 != (undefined ***)0x0) {
      puVar9 = (ulonglong *)CONCAT71((int7)((ulonglong)&local_88 >> 8),local_50 != &local_88);
      pcVar2 = (code *)(*local_50)[4];
      *(undefined8 *)(puVar12 + -8) = 0x1400259fd;
      (*pcVar2)();
    }
  }
  *(undefined8 *)(puVar12 + -8) = 0x140025a07;
  FUN_1400579f0(4);
  *(undefined8 *)(puVar12 + -8) = 0x140025a0c;
  FUN_140049be0();
  *(undefined8 *)(puVar12 + -8) = 0x140025a16;
  uVar10 = FUN_14004f5d0(0x400);
  if ((char)uVar10 != '\0') {
    *(undefined8 *)(puVar12 + -8) = 0x140025a26;
    FUN_14005dee0(&DAT_1400e0f40,(longlong)puVar9,param_3,param_4);
  }
  if (bVar14 != 0) {
    *(undefined8 *)(puVar12 + -8) = 0x140025a3f;
    FUN_14005c2b0(0.0,DAT_1400e3ac4);
    if (DAT_14011e8e5 == '\0') {
      *(undefined8 *)(puVar12 + -8) = 0x140025a54;
      FUN_1400a1130(&DAT_1400e1118,(longlong)puVar9,param_3,param_4);
    }
    else if (DAT_14011e8e6 == '\0') {
      *(undefined8 *)(puVar12 + 0x40) = _DAT_1400e3c10;
      *(undefined8 *)(puVar12 + 0x48) = _UNK_1400e3c18;
      puVar9 = (ulonglong *)&DAT_1400e1148;
      *(undefined8 *)(puVar12 + -8) = 0x140025aa0;
      FUN_1400a10a0((undefined8 *)(puVar12 + 0x40),&DAT_1400e1148,(longlong)param_3,param_4);
    }
    else {
      *(undefined8 *)(puVar12 + 0x40) = _DAT_1400e3c40;
      *(undefined8 *)(puVar12 + 0x48) = _UNK_1400e3c48;
      param_3 = (undefined ***)(ulonglong)(uint)(int)DAT_14011e8e7;
      puVar9 = (ulonglong *)&DAT_1400e1138;
      *(undefined8 *)(puVar12 + -8) = 0x140025a85;
      FUN_1400a10a0((undefined8 *)(puVar12 + 0x40),&DAT_1400e1138,(longlong)param_3,param_4);
    }
    *(undefined8 *)(puVar12 + -8) = 0x140025aa7;
    uVar10 = FUN_14004f5d0(0);
    if ((char)uVar10 != '\0') {
      *(undefined8 *)(puVar12 + -8) = 0x140025ab7;
      FUN_14005dee0(&DAT_1400e1160,(longlong)puVar9,param_3,param_4);
    }
  }
  if (0xf < CONCAT44(uStack_b4,uStack_b8)) {
    if ((0xfff < CONCAT44(uStack_b4,uStack_b8) + 1) &&
       ((byte *)0x1f < (byte *)((longlong)local_d0 + (-8 - (longlong)local_d0[-1])))) {
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)(5);
      puVar12 = puVar12 + 8;
    }
    *(undefined8 *)(puVar12 + -8) = 0x140025af8;
    FUN_1400ac9e4();
  }
  *(undefined8 *)(puVar12 + -8) = 0x140025b04;
  return;
}

//==== 140025b20 arayuz_olcum size=5351
// callers: 14002d650

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void arayuz_olcum(void)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  float fVar4;
  ulonglong uVar5;
  byte *pbVar6;
  code *pcVar7;
  bool bVar8;
  undefined1 auVar9 [16];
  float fVar10;
  undefined1 auVar11 [16];
  char cVar12;
  ulonglong *puVar13;
  ulonglong *puVar14;
  float *pfVar15;
  byte *pbVar16;
  size_t sVar17;
  char *pcVar18;
  undefined8 uVar19;
  undefined *puVar20;
  undefined8 *puVar21;
  longlong lVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  uint uVar25;
  undefined1 *puVar26;
  undefined1 *puVar27;
  float *pfVar28;
  undefined1 auVar29 [8];
  float *pfVar30;
  undefined8 *in_R9;
  uint *puVar31;
  uint uVar32;
  float fVar33;
  float fVar34;
  undefined8 uStack_2e0;
  undefined1 auStack_2d8 [8];
  undefined1 auStack_2d0 [24];
  float local_2b8 [4];
  uint local_2a8;
  undefined1 local_2a4 [4];
  undefined8 local_2a0;
  longlong local_298 [4];
  ulonglong local_278 [4];
  ulonglong local_258 [5];
  ulonglong uStack_230;
  ulonglong local_228;
  ulonglong uStack_220;
  ulonglong local_218 [4];
  ulonglong local_1f8 [4];
  ulonglong local_1d8 [4];
  ulonglong local_1b8 [4];
  ulonglong local_198 [4];
  ulonglong local_178 [4];
  ulonglong local_158 [4];
  undefined1 local_138 [8];
  float *pfStack_130;
  undefined1 local_128 [16];
  undefined1 local_118 [16];
  undefined1 local_108 [48];
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  ulonglong local_98;
  
  puVar14 = local_1d8;
  local_98 = DAT_140117c80 ^ (ulonglong)auStack_2d8;
  local_2a8 = 0;
  FUN_14009cdd0((float *)"Cihaz");
  if (DAT_14011e408 == '\0') {
    local_278[1] = 0;
    local_278[2] = 1;
    local_278[3] = 0xf;
    local_278[0] = (ulonglong)(DAT_1400e0708 & 0xff);
    puVar13 = local_278;
    uVar25 = 2;
  }
  else {
    in_R9 = &DAT_14011e418;
    if (0xf < DAT_14011e430) {
      in_R9 = DAT_14011e418;
    }
    local_2b8[0] = (float)DAT_14011e410;
    puVar13 = FUN_140015260(local_298,0x1400e1be8,(ulonglong)DAT_14011e40c,in_R9);
    uVar25 = 1;
  }
  local_2a8 = uVar25;
  FUN_1400a1a40((byte *)"Model:",(byte *)0x0);
  fVar10 = DAT_1400e3b84;
  fVar2 = DAT_1400e3b34;
  FUN_14005c2b0(DAT_1400e3b34,DAT_1400e3b84);
  fVar33 = 0.0;
  FUN_140057dc0(DAT_14011eb68,0.0);
  if (0xf < puVar13[3]) {
    puVar13 = (ulonglong *)*puVar13;
  }
  FUN_1400a1a40((byte *)puVar13,(byte *)0x0);
  FUN_140057870();
  puVar26 = auStack_2d8;
  puVar27 = auStack_2d8;
  if ((uVar25 & 2) != 0) {
    uVar25 = uVar25 & 0xfffffffd;
    if (0xf < local_278[3]) {
      puVar26 = auStack_2d8;
      if ((0xfff < local_278[3] + 1) &&
         (puVar26 = auStack_2d8, 0x1f < (local_278[0] - *(longlong *)(local_278[0] - 8)) - 8)) {
        pcVar7 = (code *)swi(0x29);
        (*pcVar7)(5);
        puVar26 = auStack_2d0;
      }
      *(undefined8 *)(puVar26 + -8) = 0x140025c9e;
      FUN_1400ac9e4();
    }
    *(undefined8 *)(puVar26 + 0x70) = 0;
    *(undefined8 *)(puVar26 + 0x78) = 0xf;
    puVar26[0x60] = 0;
    puVar27 = puVar26;
  }
  if ((uVar25 & 1) == 0) {
LAB_140025cf8:
    if (DAT_14011e408 == '\0') {
      local_258[1] = 0;
      local_258[2] = 1;
      local_258[3] = 0xf;
      local_258[0] = (ulonglong)(DAT_1400e0708 & 0xff);
      puVar13 = local_258;
      uVar25 = uVar25 | 0x10;
    }
    else {
      *(undefined8 *)(puVar27 + 0x40) = 0;
      *(undefined8 *)(puVar27 + 0x48) = 0;
      *(undefined8 *)(puVar27 + 0x50) = 0;
      *(undefined8 *)(puVar27 + 0x58) = 0;
      uVar24 = 0x10;
      if (DAT_14011e448 < 0x10) {
        uVar24 = DAT_14011e448;
      }
      puVar21 = &DAT_14011e438;
      if (0xf < DAT_14011e450) {
        puVar21 = DAT_14011e438;
      }
      *(undefined8 *)(puVar27 + -8) = 0x140025d4d;
      FUN_140001920((undefined8 *)(puVar27 + 0x40),puVar21,uVar24);
      *(uint *)(puVar27 + 0x30) = uVar25 | 0x800004;
      *(undefined8 *)(puVar27 + -8) = 0x140025d6f;
      puVar13 = (ulonglong *)
                FUN_140001590((longlong *)(puVar27 + 0x40),(undefined8 *)&DAT_1400e1c08,3);
      local_258[4] = *puVar13;
      uStack_230 = puVar13[1];
      local_228 = puVar13[2];
      uStack_220 = puVar13[3];
      puVar13[2] = 0;
      puVar13[3] = 0xf;
      *(undefined1 *)puVar13 = 0;
      puVar13 = local_258 + 4;
      uVar25 = uVar25 | 0xc0000c;
    }
    *(uint *)(puVar27 + 0x30) = uVar25;
    *(undefined8 *)(puVar27 + -8) = 0x140025de4;
    FUN_1400a1a40((byte *)"Seri no:",(byte *)0x0);
    *(undefined8 *)(puVar27 + -8) = 0x140025df1;
    FUN_14005c2b0(fVar2,fVar10);
    *(undefined8 *)(puVar27 + -8) = 0x140025e00;
    FUN_140057dc0(DAT_14011eb68,0.0);
    if (0xf < puVar13[3]) {
      puVar13 = (ulonglong *)*puVar13;
    }
    *(undefined8 *)(puVar27 + -8) = 0x140025e14;
    FUN_1400a1a40((byte *)puVar13,(byte *)0x0);
    *(undefined8 *)(puVar27 + -8) = 0x140025e19;
    FUN_140057870();
    if ((uVar25 & 0x10) != 0) {
      uVar25 = uVar25 & 0xffffffef;
      if (0xf < local_258[3]) {
        if ((0xfff < local_258[3] + 1) &&
           (0x1f < (local_258[0] - *(longlong *)(local_258[0] - 8)) - 8)) {
          pcVar7 = (code *)swi(0x29);
          (*pcVar7)(5);
          puVar27 = puVar27 + 8;
        }
        *(undefined8 *)(puVar27 + -8) = 0x140025e62;
        FUN_1400ac9e4();
      }
      local_258[2] = 0;
      local_258[3] = 0xf;
      local_258[0] = local_258[0] & 0xffffffffffffff00;
    }
    if ((uVar25 & 8) != 0) {
      uVar25 = uVar25 & 0xfffffff7;
      if (0xf < uStack_220) {
        if ((0xfff < uStack_220 + 1) &&
           (0x1f < (local_258[4] - *(longlong *)(local_258[4] - 8)) - 8)) {
          pcVar7 = (code *)swi(0x29);
          (*pcVar7)(5);
          puVar27 = puVar27 + 8;
        }
        *(undefined8 *)(puVar27 + -8) = 0x140025eba;
        FUN_1400ac9e4();
      }
      local_228 = 0;
      uStack_220 = 0xf;
      local_258[4] = local_258[4] & 0xffffffffffffff00;
    }
    if ((uVar25 & 4) != 0) {
      uVar25 = uVar25 & 0xfffffffb;
      if (0xf < *(ulonglong *)(puVar27 + 0x58)) {
        if ((0xfff < *(ulonglong *)(puVar27 + 0x58) + 1) &&
           (0x1f < (*(longlong *)(puVar27 + 0x40) -
                   *(longlong *)(*(longlong *)(puVar27 + 0x40) + -8)) - 8U)) goto LAB_140026fb3;
        *(undefined8 *)(puVar27 + -8) = 0x140025f11;
        FUN_1400ac9e4();
      }
    }
    if (DAT_14011e408 == '\0') {
      local_218[1] = 0;
      local_218[2] = 1;
      local_218[3] = 0xf;
      local_218[0] = (ulonglong)(DAT_1400e0708 & 0xff);
      puVar13 = local_218;
      uVar25 = uVar25 | 0x40;
    }
    else {
      puVar21 = &DAT_14011e458;
      if (0xf < DAT_14011e470) {
        puVar21 = DAT_14011e458;
      }
      in_R9 = (undefined8 *)(ulonglong)DAT_14011e414;
      *(undefined8 *)(puVar27 + -8) = 0x140025f49;
      puVar13 = FUN_140015260((undefined8 *)(puVar27 + 0x40),0x1400e1c20,puVar21,in_R9);
      uVar25 = uVar25 | 0x20;
    }
    *(uint *)(puVar27 + 0x30) = uVar25;
    *(undefined8 *)(puVar27 + -8) = 0x140025f8f;
    FUN_1400a1a40(&DAT_1400e1c30,(byte *)0x0);
    *(undefined8 *)(puVar27 + -8) = 0x140025f9c;
    FUN_14005c2b0(fVar2,fVar10);
    *(undefined8 *)(puVar27 + -8) = 0x140025fab;
    FUN_140057dc0(DAT_14011eb68,0.0);
    if (0xf < puVar13[3]) {
      puVar13 = (ulonglong *)*puVar13;
    }
    *(undefined8 *)(puVar27 + -8) = 0x140025fbf;
    FUN_1400a1a40((byte *)puVar13,(byte *)0x0);
    *(undefined8 *)(puVar27 + -8) = 0x140025fc4;
    FUN_140057870();
    if ((uVar25 & 0x40) != 0) {
      uVar25 = uVar25 & 0xffffffbf;
      if (0xf < local_218[3]) {
        if ((0xfff < local_218[3] + 1) &&
           (0x1f < (local_218[0] - *(longlong *)(local_218[0] - 8)) - 8)) {
          pcVar7 = (code *)swi(0x29);
          (*pcVar7)(5);
          puVar27 = puVar27 + 8;
        }
        *(undefined8 *)(puVar27 + -8) = 0x14002600d;
        FUN_1400ac9e4();
      }
      local_218[2] = 0;
      local_218[3] = 0xf;
      local_218[0] = local_218[0] & 0xffffffffffffff00;
    }
    if ((uVar25 & 0x20) != 0) {
      uVar25 = uVar25 & 0xffffffdf;
      if (0xf < *(ulonglong *)(puVar27 + 0x58)) {
        if ((0xfff < *(ulonglong *)(puVar27 + 0x58) + 1) &&
           (0x1f < (*(longlong *)(puVar27 + 0x40) -
                   *(longlong *)(*(longlong *)(puVar27 + 0x40) + -8)) - 8U)) goto LAB_140026fb3;
        *(undefined8 *)(puVar27 + -8) = 0x140026064;
        FUN_1400ac9e4();
      }
    }
    *(undefined8 *)(puVar27 + -8) = 0x140026070;
    FUN_14009cdd0((float *)&DAT_1400e1c40);
    uVar32 = 0;
    pfVar30 = (float *)0x0;
    pfVar28 = (float *)0x0;
    fVar34 = fVar10;
    for (pfVar15 = DAT_14011b9d8; pfVar15 != DAT_14011b9e0; pfVar15 = pfVar15 + 3) {
      fVar1 = pfVar15[1];
      if (0.0 < fVar1) {
        uVar32 = uVar32 + 1;
        if ((pfVar30 == (float *)0x0) || (fVar1 < pfVar30[1])) {
          pfVar30 = pfVar15;
        }
        if ((pfVar28 == (float *)0x0) || (pfVar28[1] <= fVar1 && fVar1 != pfVar28[1])) {
          pfVar28 = pfVar15;
        }
        if (((*pfVar15 <= DAT_1400e3ab8) || (DAT_1400e3b68 <= *pfVar15)) &&
           ((fVar34 < 0.0 || (fVar1 < fVar34)))) {
          fVar34 = fVar1;
        }
      }
    }
    if ((DAT_14011b9b8 == '\0') && (DAT_14011e760 == '\0')) {
      bVar8 = false;
LAB_14002610e:
      local_1f8[1] = 0;
      local_1f8[2] = 1;
      local_1f8[3] = 0xf;
      local_1f8[0] = (ulonglong)(DAT_1400e0708 & 0xff);
      puVar13 = local_1f8;
      uVar25 = uVar25 | 0x100;
    }
    else {
      bVar8 = true;
      if (DAT_14011e478 <= 0.0) goto LAB_14002610e;
      *(undefined8 *)(puVar27 + -8) = 0x1400261ef;
      puVar13 = FUN_140015260((undefined8 *)(puVar27 + 0x40),0x1400e1c50,(double)DAT_14011e478,in_R9
                             );
      uVar25 = uVar25 | 0x80;
    }
    *(uint *)(puVar27 + 0x30) = uVar25;
    *(undefined8 *)(puVar27 + -8) = 0x14002614d;
    FUN_1400a1a40(&DAT_1400e1c60,(byte *)0x0);
    *(undefined8 *)(puVar27 + -8) = 0x14002615a;
    FUN_14005c2b0(fVar2,fVar10);
    *(undefined8 *)(puVar27 + -8) = 0x140026169;
    FUN_140057dc0(DAT_14011eb68,0.0);
    if (0xf < puVar13[3]) {
      puVar13 = (ulonglong *)*puVar13;
    }
    *(undefined8 *)(puVar27 + -8) = 0x14002617d;
    FUN_1400a1a40((byte *)puVar13,(byte *)0x0);
    *(undefined8 *)(puVar27 + -8) = 0x140026182;
    FUN_140057870();
    if ((uVar25 >> 8 & 1) != 0) {
      uVar25 = uVar25 & 0xfffffeff;
      if (0xf < local_1f8[3]) {
        if ((0xfff < local_1f8[3] + 1) &&
           (0x1f < (local_1f8[0] - *(longlong *)(local_1f8[0] - 8)) - 8)) {
          pcVar7 = (code *)swi(0x29);
          (*pcVar7)(5);
          puVar27 = puVar27 + 8;
        }
        *(undefined8 *)(puVar27 + -8) = 0x14002620a;
        FUN_1400ac9e4();
      }
      local_1f8[2] = 0;
      local_1f8[3] = 0xf;
      local_1f8[0] = local_1f8[0] & 0xffffffffffffff00;
    }
    if ((char)uVar25 < '\0') {
      uVar25 = uVar25 & 0xffffff7f;
      if (0xf < *(ulonglong *)(puVar27 + 0x58)) {
        if ((0xfff < *(ulonglong *)(puVar27 + 0x58) + 1) &&
           (0x1f < (*(longlong *)(puVar27 + 0x40) -
                   *(longlong *)(*(longlong *)(puVar27 + 0x40) + -8)) - 8U)) goto LAB_140026fb3;
        *(undefined8 *)(puVar27 + -8) = 0x140026261;
        FUN_1400ac9e4();
      }
    }
    if ((!bVar8) || (DAT_14011e47c <= 0.0)) {
      local_1d8[1] = 0;
      local_1d8[2] = 1;
      local_1d8[3] = 0xf;
      local_1d8[0] = (ulonglong)(DAT_1400e0708 & 0xff);
      uVar25 = uVar25 | 0x400;
    }
    else {
      *(undefined8 *)(puVar27 + -8) = 0x14002628c;
      puVar14 = FUN_140015260((undefined8 *)(puVar27 + 0x40),0x1400e1c6c,(double)DAT_14011e47c,in_R9
                             );
      uVar25 = uVar25 | 0x200;
    }
    *(uint *)(puVar27 + 0x30) = uVar25;
    *(undefined8 *)(puVar27 + -8) = 0x1400262d4;
    FUN_1400a1a40((byte *)"Nokta/sn:",(byte *)0x0);
    *(undefined8 *)(puVar27 + -8) = 0x1400262e1;
    FUN_14005c2b0(fVar2,fVar10);
    *(undefined8 *)(puVar27 + -8) = 0x1400262f0;
    FUN_140057dc0(DAT_14011eb68,0.0);
    if (0xf < puVar14[3]) {
      puVar14 = (ulonglong *)*puVar14;
    }
    *(undefined8 *)(puVar27 + -8) = 0x140026304;
    FUN_1400a1a40((byte *)puVar14,(byte *)0x0);
    *(undefined8 *)(puVar27 + -8) = 0x140026309;
    FUN_140057870();
    if ((uVar25 >> 10 & 1) != 0) {
      uVar25 = uVar25 & 0xfffffbff;
      *(uint *)(puVar27 + 0x30) = uVar25;
      if (0xf < local_1d8[3]) {
        if ((0xfff < local_1d8[3] + 1) &&
           (0x1f < (local_1d8[0] - *(longlong *)(local_1d8[0] - 8)) - 8)) {
          pcVar7 = (code *)swi(0x29);
          (*pcVar7)(5);
          puVar27 = puVar27 + 8;
        }
        *(undefined8 *)(puVar27 + -8) = 0x140026358;
        FUN_1400ac9e4();
      }
      local_1d8[2] = 0;
      local_1d8[3] = 0xf;
      local_1d8[0] = local_1d8[0] & 0xffffffffffffff00;
    }
    if ((uVar25 >> 9 & 1) != 0) {
      uVar25 = uVar25 & 0xfffffdff;
      *(uint *)(puVar27 + 0x30) = uVar25;
      if (0xf < *(ulonglong *)(puVar27 + 0x58)) {
        if ((0xfff < *(ulonglong *)(puVar27 + 0x58) + 1) &&
           (0x1f < (*(longlong *)(puVar27 + 0x40) -
                   *(longlong *)(*(longlong *)(puVar27 + 0x40) + -8)) - 8U)) goto LAB_140026fb3;
        *(undefined8 *)(puVar27 + -8) = 0x1400263b5;
        FUN_1400ac9e4();
      }
    }
    if (DAT_14011b9d8 == DAT_14011b9e0) {
      local_158[1] = 0;
      local_158[2] = 1;
      local_158[3] = 0xf;
      local_158[0] = (ulonglong)(DAT_1400e0708 & 0xff);
      puVar14 = local_158;
      uVar25 = uVar25 | 0x800;
    }
    else {
      in_R9 = (undefined8 *)(ulonglong)uVar32;
      *(undefined8 *)(puVar27 + -8) = 0x14002643d;
      puVar14 = FUN_140015260((undefined8 *)(puVar27 + 0x40),0x1400e1c88,
                              ((longlong)DAT_14011b9e0 - (longlong)DAT_14011b9d8) / 0xc,in_R9);
      uVar25 = uVar25 | 0x1000;
    }
    *(uint *)(puVar27 + 0x30) = uVar25;
    *(undefined8 *)(puVar27 + -8) = 0x140026456;
    FUN_1400a1a40(&DAT_1400e1ca0,(byte *)0x0);
    *(undefined8 *)(puVar27 + -8) = 0x140026463;
    FUN_14005c2b0(fVar2,fVar10);
    *(undefined8 *)(puVar27 + -8) = 0x140026472;
    FUN_140057dc0(DAT_14011eb68,0.0);
    if (0xf < puVar14[3]) {
      puVar14 = (ulonglong *)*puVar14;
    }
    *(undefined8 *)(puVar27 + -8) = 0x140026486;
    FUN_1400a1a40((byte *)puVar14,(byte *)0x0);
    *(undefined8 *)(puVar27 + -8) = 0x14002648b;
    FUN_140057870();
    if ((uVar25 >> 0xc & 1) != 0) {
      uVar25 = uVar25 & 0xffffefff;
      if (0xf < *(ulonglong *)(puVar27 + 0x58)) {
        if ((0xfff < *(ulonglong *)(puVar27 + 0x58) + 1) &&
           (0x1f < (*(longlong *)(puVar27 + 0x40) -
                   *(longlong *)(*(longlong *)(puVar27 + 0x40) + -8)) - 8U)) {
          pcVar7 = (code *)swi(0x29);
          (*pcVar7)(5);
          puVar27 = puVar27 + 8;
        }
        *(undefined8 *)(puVar27 + -8) = 0x1400264d8;
        FUN_1400ac9e4();
      }
      *(undefined8 *)(puVar27 + 0x50) = 0;
      *(undefined8 *)(puVar27 + 0x58) = 0xf;
      puVar27[0x40] = 0;
    }
    if (((uVar25 >> 0xb & 1) != 0) && (uVar25 = uVar25 & 0xfffff7ff, 0xf < local_158[3])) {
      if ((0xfff < local_158[3] + 1) &&
         (0x1f < (local_158[0] - *(longlong *)(local_158[0] - 8)) - 8)) goto LAB_140026fb3;
      *(undefined8 *)(puVar27 + -8) = 0x140026538;
      FUN_1400ac9e4();
    }
    if (pfVar30 == (float *)0x0) {
      local_1b8[1] = 0;
      local_1b8[2] = 1;
      local_1b8[3] = 0xf;
      local_1b8[0] = (ulonglong)(DAT_1400e0708 & 0xff);
      puVar14 = local_1b8;
      uVar25 = uVar25 | 0x4000;
    }
    else {
      in_R9 = (undefined8 *)(double)*pfVar30;
      fVar1 = pfVar30[1];
      *(undefined8 *)(puVar27 + -8) = 0x140026567;
      puVar14 = FUN_140015260((undefined8 *)(puVar27 + 0x40),0x1400e1cb0,(double)fVar1,in_R9);
      uVar25 = uVar25 | 0x2000;
    }
    *(uint *)(puVar27 + 0x30) = uVar25;
    *(undefined8 *)(puVar27 + -8) = 0x1400265af;
    FUN_1400a1a40(&DAT_1400e1cc8,(byte *)0x0);
    *(undefined8 *)(puVar27 + -8) = 0x1400265bc;
    FUN_14005c2b0(fVar2,fVar10);
    *(undefined8 *)(puVar27 + -8) = 0x1400265cb;
    FUN_140057dc0(DAT_14011eb68,0.0);
    if (0xf < puVar14[3]) {
      puVar14 = (ulonglong *)*puVar14;
    }
    *(undefined8 *)(puVar27 + -8) = 0x1400265df;
    FUN_1400a1a40((byte *)puVar14,(byte *)0x0);
    *(undefined8 *)(puVar27 + -8) = 0x1400265e4;
    FUN_140057870();
    if ((uVar25 >> 0xe & 1) != 0) {
      uVar25 = uVar25 & 0xffffbfff;
      if (0xf < local_1b8[3]) {
        if ((0xfff < local_1b8[3] + 1) &&
           (0x1f < (local_1b8[0] - *(longlong *)(local_1b8[0] - 8)) - 8)) {
          pcVar7 = (code *)swi(0x29);
          (*pcVar7)(5);
          puVar27 = puVar27 + 8;
        }
        *(undefined8 *)(puVar27 + -8) = 0x14002662f;
        FUN_1400ac9e4();
      }
      local_1b8[2] = 0;
      local_1b8[3] = 0xf;
      local_1b8[0] = local_1b8[0] & 0xffffffffffffff00;
    }
    if ((uVar25 >> 0xd & 1) != 0) {
      uVar25 = uVar25 & 0xffffdfff;
      if (0xf < *(ulonglong *)(puVar27 + 0x58)) {
        if ((0xfff < *(ulonglong *)(puVar27 + 0x58) + 1) &&
           (0x1f < (*(longlong *)(puVar27 + 0x40) -
                   *(longlong *)(*(longlong *)(puVar27 + 0x40) + -8)) - 8U)) goto LAB_140026fb3;
        *(undefined8 *)(puVar27 + -8) = 0x140026688;
        FUN_1400ac9e4();
      }
    }
    if (pfVar28 == (float *)0x0) {
      local_198[1] = 0;
      local_198[2] = 1;
      local_198[3] = 0xf;
      local_198[0] = (ulonglong)(DAT_1400e0708 & 0xff);
      puVar14 = local_198;
      uVar25 = uVar25 | 0x10000;
    }
    else {
      in_R9 = (undefined8 *)(double)*pfVar28;
      fVar1 = pfVar28[1];
      *(undefined8 *)(puVar27 + -8) = 0x1400266b7;
      puVar14 = FUN_140015260((undefined8 *)(puVar27 + 0x40),0x1400e1cb0,(double)fVar1,in_R9);
      uVar25 = uVar25 | 0x8000;
    }
    *(uint *)(puVar27 + 0x30) = uVar25;
    *(undefined8 *)(puVar27 + -8) = 0x1400266ff;
    FUN_1400a1a40((byte *)"En uzak:",(byte *)0x0);
    *(undefined8 *)(puVar27 + -8) = 0x14002670c;
    FUN_14005c2b0(fVar2,fVar10);
    *(undefined8 *)(puVar27 + -8) = 0x14002671b;
    FUN_140057dc0(DAT_14011eb68,0.0);
    if (0xf < puVar14[3]) {
      puVar14 = (ulonglong *)*puVar14;
    }
    *(undefined8 *)(puVar27 + -8) = 0x14002672f;
    FUN_1400a1a40((byte *)puVar14,(byte *)0x0);
    *(undefined8 *)(puVar27 + -8) = 0x140026734;
    FUN_140057870();
    if ((uVar25 >> 0x10 & 1) != 0) {
      uVar25 = uVar25 & 0xfffeffff;
      if (0xf < local_198[3]) {
        if ((0xfff < local_198[3] + 1) &&
           (0x1f < (local_198[0] - *(longlong *)(local_198[0] - 8)) - 8)) {
          pcVar7 = (code *)swi(0x29);
          (*pcVar7)(5);
          puVar27 = puVar27 + 8;
        }
        *(undefined8 *)(puVar27 + -8) = 0x14002677f;
        FUN_1400ac9e4();
      }
      local_198[2] = 0;
      local_198[3] = 0xf;
      local_198[0] = local_198[0] & 0xffffffffffffff00;
    }
    if ((uVar25 >> 0xf & 1) != 0) {
      uVar25 = uVar25 & 0xffff7fff;
      if (0xf < *(ulonglong *)(puVar27 + 0x58)) {
        if ((0xfff < *(ulonglong *)(puVar27 + 0x58) + 1) &&
           (0x1f < (*(longlong *)(puVar27 + 0x40) -
                   *(longlong *)(*(longlong *)(puVar27 + 0x40) + -8)) - 8U)) goto LAB_140026fb3;
        *(undefined8 *)(puVar27 + -8) = 0x1400267d8;
        FUN_1400ac9e4();
      }
    }
    if (fVar34 < 0.0) {
      local_178[1] = 0;
      local_178[2] = 1;
      local_178[3] = 0xf;
      local_178[0] = (ulonglong)(DAT_1400e0708 & 0xff);
      puVar14 = local_178;
      uVar25 = uVar25 | 0x40000;
    }
    else {
      *(undefined8 *)(puVar27 + -8) = 0x1400267fa;
      puVar14 = FUN_140015260((undefined8 *)(puVar27 + 0x40),0x1400e1ce8,(double)fVar34,in_R9);
      uVar25 = uVar25 | 0x20000;
    }
    *(uint *)(puVar27 + 0x30) = uVar25;
    *(undefined8 *)(puVar27 + -8) = 0x140026842;
    FUN_1400a1a40(&DAT_1400e1cf8,(byte *)0x0);
    *(undefined8 *)(puVar27 + -8) = 0x14002684f;
    FUN_14005c2b0(fVar2,fVar10);
    *(undefined8 *)(puVar27 + -8) = 0x14002685e;
    FUN_140057dc0(DAT_14011eb68,0.0);
    if (0xf < puVar14[3]) {
      puVar14 = (ulonglong *)*puVar14;
    }
    *(undefined8 *)(puVar27 + -8) = 0x140026872;
    FUN_1400a1a40((byte *)puVar14,(byte *)0x0);
    *(undefined8 *)(puVar27 + -8) = 0x140026877;
    FUN_140057870();
    if ((uVar25 >> 0x12 & 1) != 0) {
      uVar25 = uVar25 & 0xfffbffff;
      *(uint *)(puVar27 + 0x30) = uVar25;
      if (0xf < local_178[3]) {
        if ((0xfff < local_178[3] + 1) &&
           (0x1f < (local_178[0] - *(longlong *)(local_178[0] - 8)) - 8)) {
          pcVar7 = (code *)swi(0x29);
          (*pcVar7)(5);
          puVar27 = puVar27 + 8;
        }
        *(undefined8 *)(puVar27 + -8) = 0x1400268c6;
        FUN_1400ac9e4();
      }
      local_178[2] = 0;
      local_178[3] = 0xf;
      local_178[0] = local_178[0] & 0xffffffffffffff00;
    }
    if ((uVar25 >> 0x11 & 1) != 0) {
      uVar25 = uVar25 & 0xfffdffff;
      *(uint *)(puVar27 + 0x30) = uVar25;
      if (0xf < *(ulonglong *)(puVar27 + 0x58)) {
        if ((0xfff < *(ulonglong *)(puVar27 + 0x58) + 1) &&
           (0x1f < (*(longlong *)(puVar27 + 0x40) -
                   *(longlong *)(*(longlong *)(puVar27 + 0x40) + -8)) - 8U)) goto LAB_140026fb3;
        *(undefined8 *)(puVar27 + -8) = 0x140026923;
        FUN_1400ac9e4();
      }
    }
    *(undefined8 *)(puVar27 + -8) = 0x140026931;
    FUN_1400a1a40(&DAT_1400e1d08,(byte *)0x0);
    *(undefined8 *)(puVar27 + -8) = 0x14002693e;
    FUN_14005c2b0(fVar2,fVar10);
    *(undefined8 *)(puVar27 + -8) = 0x14002694d;
    FUN_140057dc0(DAT_14011eb68,0.0);
    pbVar16 = (byte *)&DAT_14011e580;
    if (0xf < DAT_14011e598) {
      pbVar16 = DAT_14011e580;
    }
    *(undefined8 *)(puVar27 + -8) = 0x14002696b;
    FUN_1400a1a40(pbVar16,(byte *)0x0);
    *(undefined8 *)(puVar27 + -8) = 0x140026970;
    FUN_140057870();
    *(undefined8 *)(puVar27 + -8) = 0x14002697c;
    FUN_14009cdd0((float *)&DAT_1400e1d18);
    local_108._0_16_ = ZEXT816(0);
    local_108._16_16_ = local_108._0_16_;
    local_108._32_16_ = local_108._0_16_;
    local_d8 = _DAT_1400e3c80;
    uStack_d0 = _UNK_1400e3c88;
    local_c8 = _DAT_1400e3c80;
    uStack_c0 = _UNK_1400e3c88;
    local_b8 = _DAT_1400e3c80;
    uStack_b0 = _UNK_1400e3c88;
    _local_138 = (undefined1  [16])local_108._0_16_;
    local_128 = (undefined1  [16])local_108._0_16_;
    local_118 = (undefined1  [16])local_108._0_16_;
    for (pfVar30 = DAT_14011b9d8; pfVar30 != DAT_14011b9e0; pfVar30 = pfVar30 + 3) {
      fVar2 = pfVar30[1];
      if (0.0 < fVar2) {
        lVar22 = (longlong)((int)(*pfVar30 / DAT_1400e3b08) % 0xc);
        pfVar28 = (float *)(local_108 + lVar22 * 4 + 0x30);
        pfVar15 = pfVar28;
        if (fVar2 < *pfVar28) {
          pfVar15 = pfVar30 + 1;
        }
        *pfVar28 = *pfVar15;
        *(float *)(local_138 + lVar22 * 4) = fVar2 + *(float *)(local_138 + lVar22 * 4);
        *(int *)(local_108 + lVar22 * 4) = *(int *)(local_108 + lVar22 * 4) + 1;
      }
    }
    *(undefined8 *)(puVar27 + 0x38) = 0;
    *(undefined4 *)(puVar27 + 0x20) = 0;
    pfVar30 = (float *)0x67c0;
    *(undefined8 *)(puVar27 + -8) = 0x140026a90;
    cVar12 = FUN_1400811d0((byte *)"##sect",4,0x67c0,(ulonglong *)(puVar27 + 0x38),
                           *(float *)(puVar27 + 0x20));
    if (cVar12 != '\0') {
      *(undefined8 *)(puVar27 + -8) = 0x140026aac;
      FUN_140088920(&DAT_1400e1d34,(float *)0x0,pfVar30,0);
      *(undefined8 *)(puVar27 + -8) = 0x140026ac0;
      FUN_140088920(&DAT_1400e1d40,(float *)0x0,pfVar30,0);
      *(undefined8 *)(puVar27 + -8) = 0x140026ad4;
      FUN_140088920((byte *)"Ort. mm",(float *)0x0,pfVar30,0);
      puVar31 = (uint *)0x0;
      pfVar28 = (float *)0x0;
      pcVar18 = "Nokta";
      *(undefined8 *)(puVar27 + -8) = 0x140026ae8;
      FUN_140088920((byte *)"Nokta",(float *)0x0,pfVar30,0);
      *(undefined8 *)(puVar27 + -8) = 0x140026aed;
      FUN_140085b90(pcVar18,pfVar28,pfVar30,puVar31);
      uVar32 = 0;
      do {
        uVar19 = 0;
        *(undefined8 *)(puVar27 + -8) = 0x140026afa;
        FUN_140086c70(0,0.0,pfVar30,puVar31);
        *(undefined8 *)(puVar27 + -8) = 0x140026aff;
        FUN_140086bf0(uVar19,pfVar28,pfVar30,puVar31);
        uVar24 = (ulonglong)(uVar32 * 0x1e);
        pfVar30 = (float *)(ulonglong)(uVar32 * 0x1e + 0x1e);
        puVar20 = &DAT_1400e1d60;
        *(undefined8 *)(puVar27 + -8) = 0x140026b12;
        FUN_1400a1030(&DAT_1400e1d60,uVar24,pfVar30,puVar31);
        *(undefined8 *)(puVar27 + -8) = 0x140026b17;
        FUN_140086bf0(puVar20,uVar24,pfVar30,puVar31);
        uVar24 = (ulonglong)uVar32;
        uVar3 = *(uint *)(local_108 + uVar24 * 4);
        if (uVar3 == 0) {
          pbVar16 = (byte *)&DAT_1400e0708;
        }
        else {
          pfVar30 = (float *)(double)*(float *)(local_108 + uVar24 * 4 + 0x30);
          *(undefined8 *)(puVar27 + -8) = 0x140026b49;
          pbVar16 = (byte *)FUN_140015260((undefined8 *)(puVar27 + 0x40),0x1400dfe28,pfVar30,puVar31
                                         );
          uVar25 = uVar25 | 0x80000;
          *(uint *)(puVar27 + 0x30) = uVar25;
          if (0xf < *(ulonglong *)(pbVar16 + 0x18)) {
            pbVar16 = *(byte **)pbVar16;
          }
        }
        uVar23 = 0;
        *(undefined8 *)(puVar27 + -8) = 0x140026b6f;
        FUN_1400a1a40(pbVar16,(byte *)0x0);
        if ((uVar25 >> 0x13 & 1) != 0) {
          uVar25 = uVar25 & 0xfff7ffff;
          *(uint *)(puVar27 + 0x30) = uVar25;
          uVar5 = *(ulonglong *)(puVar27 + 0x58);
          uVar23 = uVar5;
          if (0xf < uVar5) {
            uVar23 = uVar5 + 1;
            pbVar6 = *(byte **)(puVar27 + 0x40);
            pbVar16 = pbVar6;
            if (0xfff < uVar23) {
              pbVar16 = *(byte **)(pbVar6 + -8);
              if ((byte *)0x1f < pbVar6 + (-8 - (longlong)pbVar16)) goto LAB_140026fb3;
              uVar23 = uVar5 + 0x28;
            }
            *(undefined8 *)(puVar27 + -8) = 0x140026bbb;
            FUN_1400ac9e4();
          }
        }
        *(undefined8 *)(puVar27 + -8) = 0x140026bc0;
        FUN_140086bf0(pbVar16,uVar23,pfVar30,puVar31);
        if (uVar3 == 0) {
          pbVar16 = (byte *)&DAT_1400e0708;
        }
        else {
          pfVar30 = (float *)(double)(*(float *)(local_138 + uVar24 * 4) / (float)(int)uVar3);
          *(undefined8 *)(puVar27 + -8) = 0x140026bf2;
          pbVar16 = (byte *)FUN_140015260((undefined8 *)(puVar27 + 0x40),0x1400dfe28,pfVar30,puVar31
                                         );
          uVar25 = uVar25 | 0x100000;
          *(uint *)(puVar27 + 0x30) = uVar25;
          if (0xf < *(ulonglong *)(pbVar16 + 0x18)) {
            pbVar16 = *(byte **)pbVar16;
          }
        }
        uVar24 = 0;
        *(undefined8 *)(puVar27 + -8) = 0x140026c18;
        FUN_1400a1a40(pbVar16,(byte *)0x0);
        if ((uVar25 >> 0x14 & 1) != 0) {
          uVar25 = uVar25 & 0xffefffff;
          *(uint *)(puVar27 + 0x30) = uVar25;
          uVar23 = *(ulonglong *)(puVar27 + 0x58);
          uVar24 = uVar23;
          if (0xf < uVar23) {
            uVar24 = uVar23 + 1;
            pbVar6 = *(byte **)(puVar27 + 0x40);
            pbVar16 = pbVar6;
            if (0xfff < uVar24) {
              pbVar16 = *(byte **)(pbVar6 + -8);
              if ((byte *)0x1f < pbVar6 + (-8 - (longlong)pbVar16)) goto LAB_140026fb3;
              uVar24 = uVar23 + 0x28;
            }
            *(undefined8 *)(puVar27 + -8) = 0x140026c64;
            FUN_1400ac9e4();
          }
        }
        *(undefined8 *)(puVar27 + -8) = 0x140026c69;
        FUN_140086bf0(pbVar16,uVar24,pfVar30,puVar31);
        pfVar28 = (float *)(ulonglong)uVar3;
        puVar20 = &DAT_1400e0630;
        *(undefined8 *)(puVar27 + -8) = 0x140026c77;
        FUN_1400a1030("%d",(longlong)pfVar28,pfVar30,puVar31);
        uVar32 = uVar32 + 1;
      } while ((int)uVar32 < 0xc);
      *(undefined8 *)(puVar27 + -8) = 0x140026c87;
      FUN_1400828a0(puVar20,pfVar28,pfVar30,puVar31);
    }
    *(undefined8 *)(puVar27 + -8) = 0x140026c93;
    FUN_14009cdd0((float *)&DAT_1400e1d70);
    *(undefined8 *)(puVar27 + -8) = 0x140026ca2;
    FUN_1400581f0(3,0xff1c1410);
    *(undefined4 *)(puVar27 + 0x38) = 0x80800000;
    *(undefined4 *)(puVar27 + 0x3c) = 0x43700000;
    *(undefined8 *)(puVar27 + -8) = 0x140026ccc;
    FUN_14003cc50((byte *)"##raw",(float *)(puVar27 + 0x38),1,0);
    *(undefined8 *)(puVar27 + -8) = 0x140026cdb;
    FUN_140057dc0(DAT_14011eb68,0.0);
    local_138 = (undefined1  [8])0x0;
    auVar29 = local_138;
    _local_138 = ZEXT816(0);
    auVar11 = _local_138;
    pfVar30 = (float *)0x0;
    auVar9._8_8_ = 0;
    auVar9._0_8_ = local_128._8_8_;
    local_128 = auVar9 << 0x40;
    uVar24 = ((longlong)DAT_14011b9e0 - (longlong)DAT_14011b9d8) / 0xc;
    if (uVar24 == 0) {
      pfStack_130 = (float *)0x0;
      pfVar28 = pfStack_130;
      _local_138 = auVar11;
    }
    else {
      if (0x1555555555555555 < uVar24) {
                    /* WARNING: Subroutine does not return */
        *(undefined **)(puVar27 + -8) = &UNK_140027008;
        FUN_14000b420();
      }
      uVar23 = uVar24 * 0xc;
      if (uVar23 == 0) {
        auVar29 = (undefined1  [8])0x0;
      }
      else if (uVar23 < 0x1000) {
        *(undefined8 *)(puVar27 + -8) = 0x140026d7a;
        auVar29 = (undefined1  [8])FUN_1400ac9a8(uVar23);
      }
      else {
        if (uVar23 + 0x27 <= uVar23) {
                    /* WARNING: Subroutine does not return */
          *(undefined **)(puVar27 + -8) = &UNK_140027002;
          FUN_14000aee0();
        }
        *(undefined8 *)(puVar27 + -8) = 0x140026d5b;
        lVar22 = FUN_1400ac9a8(uVar23 + 0x27);
        if (lVar22 == 0) goto LAB_140026fb3;
        auVar29 = (undefined1  [8])(lVar22 + 0x27U & 0xffffffffffffffe0);
        *(longlong *)((longlong)auVar29 + -8) = lVar22;
      }
      local_138 = auVar29;
      pfVar30 = (float *)((longlong)auVar29 + uVar24 * 3 * 4);
      local_128._0_8_ = pfVar30;
      uVar24 = (longlong)DAT_14011b9e0 - (longlong)DAT_14011b9d8;
      *(undefined8 *)(puVar27 + -8) = 0x140026dab;
      FUN_1400d9a60((undefined8 *)auVar29,(undefined8 *)DAT_14011b9d8,uVar24);
      pfStack_130 = (float *)((longlong)auVar29 + ((longlong)uVar24 / 0xc) * 3 * 4);
      pfVar28 = (float *)((longlong)auVar29 + ((longlong)uVar24 / 0xc) * 3 * 4);
    }
    *(undefined8 *)(puVar27 + -8) = 0x140026e07;
    FUN_140005130((float *)auVar29,pfVar28,((longlong)pfVar28 - (longlong)auVar29) / 0xc,
                  puVar27[0x34]);
    *(undefined8 *)(puVar27 + -8) = 0x140026e0e;
    lVar22 = FUN_1400be3d4((longlong *)0x0);
    *(longlong *)(puVar27 + 0x38) = lVar22;
    *(undefined8 *)(puVar27 + -8) = 0x140026e24;
    thunk_FUN_1400bdc88((tm *)local_108,(__int64 *)(puVar27 + 0x38));
    puVar31 = (uint *)local_108;
    *(undefined8 *)(puVar27 + -8) = 0x140026e43;
    FUN_1400be3b8((undefined1 *)&local_d8,0x40,"%H:%M:%S",puVar31);
    *(undefined8 *)(puVar27 + 0x40) = 0;
    *(undefined8 *)(puVar27 + 0x48) = 0;
    *(undefined8 *)(puVar27 + 0x50) = 0;
    *(undefined8 *)(puVar27 + 0x58) = 0;
    *(undefined8 *)(puVar27 + -8) = 0x140026e61;
    sVar17 = strlen((char *)&local_d8);
    *(undefined8 *)(puVar27 + -8) = 0x140026e75;
    FUN_140001920((undefined8 *)(puVar27 + 0x40),&local_d8,sVar17);
    puVar26 = puVar27 + 0x40;
    if (0xf < *(ulonglong *)(puVar27 + 0x58)) {
      puVar26 = *(undefined1 **)(puVar27 + 0x40);
    }
    *(undefined8 *)(puVar27 + -8) = 0x140026e99;
    FUN_1400a1030("Tur #%d  %s",(ulonglong)DAT_14011e400,puVar26,puVar31);
    if (0xf < *(ulonglong *)(puVar27 + 0x58)) {
      if ((0xfff < *(ulonglong *)(puVar27 + 0x58) + 1) &&
         (0x1f < (*(longlong *)(puVar27 + 0x40) - *(longlong *)(*(longlong *)(puVar27 + 0x40) + -8))
                 - 8U)) {
        pcVar7 = (code *)swi(0x29);
        (*pcVar7)(5);
        puVar27 = puVar27 + 8;
      }
      *(undefined8 *)(puVar27 + -8) = 0x140026edc;
      FUN_1400ac9e4();
    }
    *(undefined8 *)(puVar27 + -8) = 0x140026efd;
    FUN_1400a1030("%7s %10s %7s",0x1400e1dd0,"Mesafe mm","Kalite");
    fVar10 = DAT_1400e3b6c;
    fVar2 = DAT_1400e3acc;
    if (auVar29 != (undefined1  [8])pfVar28) {
      pfVar15 = (float *)auVar29;
      do {
        fVar34 = *pfVar15;
        if (fVar33 <= fVar34) {
          fVar1 = pfVar15[1];
          fVar4 = pfVar15[2];
          *(undefined8 *)(puVar27 + -8) = 0x140026f44;
          FUN_1400a1030("%7.2f %10.1f %7d",(longlong)(double)fVar34,(double)fVar1,
                        (ulonglong)(uint)fVar4);
          fVar33 = fVar33 + fVar2;
          if (fVar10 <= fVar33) break;
        }
        pfVar15 = pfVar15 + 3;
      } while (pfVar15 != pfVar28);
    }
    *(undefined8 *)(puVar27 + -8) = 0x140026f5c;
    FUN_140057870();
    *(undefined8 *)(puVar27 + -8) = 0x140026f61;
    FUN_140049970();
    *(undefined8 *)(puVar27 + -8) = 0x140026f6b;
    FUN_1400579f0(1);
    if (auVar29 == (undefined1  [8])0x0) goto LAB_140026fc2;
    if ((0xfff < (ulonglong)((((longlong)pfVar30 - (longlong)auVar29) / 0xc) * 0xc)) &&
       (0x1f < (ulonglong)((longlong)auVar29 + (-8 - *(longlong *)((longlong)auVar29 + -8)))))
    goto LAB_140026fb3;
  }
  else {
    uVar25 = uVar25 & 0xfffffffe;
    if (*(ulonglong *)(puVar27 + 0x58) < 0x10) goto LAB_140025cf8;
    if ((*(ulonglong *)(puVar27 + 0x58) + 1 < 0x1000) ||
       ((*(longlong *)(puVar27 + 0x40) - *(longlong *)(*(longlong *)(puVar27 + 0x40) + -8)) - 8U <
        0x20)) {
      *(undefined8 *)(puVar27 + -8) = 0x140025cf8;
      FUN_1400ac9e4();
      goto LAB_140025cf8;
    }
LAB_140026fb3:
    pcVar7 = (code *)swi(0x29);
    (*pcVar7)(5);
    puVar27 = puVar27 + 8;
  }
  *(undefined8 *)(puVar27 + -8) = 0x140026fc2;
  FUN_1400ac9e4();
LAB_140026fc2:
  *(undefined8 *)(puVar27 + -8) = 0x140026fd1;
  return;
}

//==== 140027010 arayuz_cihaz_adi size=709
// callers: 1400237f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void arayuz_cihaz_adi(void)

{
  code *pcVar1;
  char cVar2;
  size_t sVar3;
  longlong *plVar4;
  ulonglong *puVar5;
  undefined1 *puVar6;
  undefined8 uStackY_110;
  undefined1 auStackY_108 [8];
  undefined1 auStackY_100 [24];
  longlong *local_d8;
  longlong local_d0 [2];
  longlong local_c0;
  longlong local_b8 [7];
  longlong *local_80;
  longlong local_78 [11];
  undefined8 local_20;
  ulonglong local_18;
  
  local_18 = DAT_140117c80 ^ (ulonglong)auStackY_108;
  FUN_14009cdd0((float *)"Cihaz");
  FUN_14003d120(DAT_14011e760 == '\0');
  FUN_140090150();
  FUN_1400a1a40(&DAT_1400e2d50,(byte *)0x0);
  FUN_14005c2b0(DAT_1400e3b40,DAT_1400e3b84);
  FUN_14005d9e0(DAT_1400e3b50);
  FUN_140095e40((byte *)"##name",(float *)&DAT_14011ea06,4.48416e-44,0.0,(float *)0x0,(float *)0x0);
  FUN_14005c2b0(0.0,DAT_1400e3b84);
  local_d8 = (longlong *)0x0;
  cVar2 = FUN_140091e80(&DAT_1400e2d68,(ulonglong *)&local_d8);
  puVar6 = auStackY_108;
  if (cVar2 != '\0') {
    local_78[0] = 0;
    local_78[1] = 0;
    local_78[2] = 0;
    local_78[3] = 0;
    sVar3 = strlen(&DAT_14011ea06);
    FUN_140001920(local_78,(undefined8 *)&DAT_14011ea06,sVar3);
    FUN_140005b00(local_78 + 4,local_78);
    local_80 = (longlong *)0x0;
    plVar4 = (longlong *)FUN_1400ac9a8(0x28);
    *plVar4 = (longlong)
              std::
              _Func_impl_no_alloc<<lambda_2cb89fa9d8697b9e1a88c2057f2abdbb>,void,lp::Writer&___ptr64>
              ::vftable;
    local_d8 = plVar4;
    FUN_140005b00(plVar4 + 1,local_78 + 4);
    puVar6 = auStackY_108;
    local_80 = plVar4;
    if ((DAT_14011e758 != 0) && (puVar6 = auStackY_108, DAT_14011e760 != '\0')) {
      puVar5 = (ulonglong *)paket_olustur(local_d0,0x89,(longlong)local_b8);
      p4_paket_gonder(DAT_14011e758,puVar5);
      puVar6 = auStackY_108;
      if (local_d0[0] != 0) {
        puVar6 = auStackY_108;
        if ((0xfff < (ulonglong)(local_c0 - local_d0[0])) &&
           (puVar6 = auStackY_108, 0x1f < (local_d0[0] - *(longlong *)(local_d0[0] + -8)) - 8U)) {
          pcVar1 = (code *)swi(0x29);
          (*pcVar1)(5);
          puVar6 = auStackY_100;
        }
        *(undefined8 *)(puVar6 + -8) = 0x1400271b8;
        FUN_1400ac9e4();
      }
    }
    if (plVar4 != (longlong *)0x0) {
      pcVar1 = *(code **)(*plVar4 + 0x20);
      *(undefined8 *)(puVar6 + -8) = 0x1400271d1;
      (*pcVar1)(plVar4,plVar4 != local_b8);
    }
    *(undefined8 *)(puVar6 + -8) = 0x1400271db;
    FUN_14000b300(local_78 + 4);
    if (0xf < (ulonglong)local_78[3]) {
      if ((0xfff < local_78[3] + 1U) &&
         (0x1f < (local_78[0] - *(longlong *)(local_78[0] + -8)) - 8U)) {
        pcVar1 = (code *)swi(0x29);
        (*pcVar1)(5);
        puVar6 = puVar6 + 8;
      }
      *(undefined8 *)(puVar6 + -8) = 0x14002721c;
      FUN_1400ac9e4();
    }
  }
  local_d8 = (longlong *)0x0;
  *(undefined8 *)(puVar6 + -8) = 0x140027234;
  cVar2 = FUN_140091e80(&DAT_1400e2d78,(ulonglong *)&local_d8);
  if (((cVar2 != '\0') && (local_20 = 0, DAT_14011e758 != 0)) && (DAT_14011e760 != '\0')) {
    *(undefined8 *)(puVar6 + -8) = 0x14002725e;
    puVar5 = (ulonglong *)paket_olustur(local_d0,0x8b,(longlong)(local_78 + 4));
    *(undefined8 *)(puVar6 + -8) = 0x14002726e;
    p4_paket_gonder(DAT_14011e758,puVar5);
    if (local_d0[0] != 0) {
      if ((0xfff < (ulonglong)(local_c0 - local_d0[0])) &&
         (0x1f < (local_d0[0] - *(longlong *)(local_d0[0] + -8)) - 8U)) {
        pcVar1 = (code *)swi(0x29);
        (*pcVar1)(5);
        puVar6 = puVar6 + 8;
      }
      *(undefined8 *)(puVar6 + -8) = 0x1400272ae;
      FUN_1400ac9e4();
    }
  }
  *(undefined8 *)(puVar6 + -8) = 0x1400272b4;
  FUN_140049be0();
  *(undefined8 *)(puVar6 + -8) = 0x1400272c0;
  return;
}

//==== 1400272e0 arayuz_radar size=1050
// callers: 14002d650

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void arayuz_radar(void)

{
  code *pcVar1;
  float *pfVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong *plVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined1 auStackY_108 [8];
  undefined1 auStackY_100 [24];
  float local_c8;
  float fStack_c4;
  float local_c0;
  float fStack_bc;
  float local_b8;
  float local_b4;
  longlong local_b0 [3];
  ulonglong local_98;
  ulonglong local_90;
  
  local_90 = DAT_140117c80 ^ (ulonglong)auStackY_108;
  FUN_14004c680((undefined8 *)&local_c0);
  FUN_14004c5e0(&local_c8);
  FUN_140099ab0((byte *)"##radar",&local_c8,0);
  pfVar2 = (float *)FUN_14004d850();
  local_b8 = local_c0 + local_c8;
  local_b4 = fStack_bc + fStack_c4;
  FUN_140073410((int *)pfVar2,&local_c0,&local_b8,'\x01');
  radar_ciz(pfVar2,CONCAT44(fStack_bc,local_c0),CONCAT44(fStack_c4,local_c8),'\0');
  FUN_140073040((int *)pfVar2);
  lVar3 = FUN_14004ca30();
  uVar4 = FUN_14004f5d0(0);
  if ((char)uVar4 != '\0') {
    if (*(float *)(lVar3 + 0x108) != 0.0) {
      iVar6 = 1;
      if (0.0 < *(float *)(lVar3 + 0x108)) {
        iVar6 = -1;
      }
      iVar7 = 8;
      if (iVar6 + DAT_14011e554 < 8) {
        iVar7 = iVar6 + DAT_14011e554;
      }
      DAT_14011e554 = 0;
      if (0 < iVar7) {
        DAT_14011e554 = iVar7;
      }
      plVar5 = FUN_140016740((longlong *)&local_b8);
      DAT_14011e4f0 = (double)*plVar5 / DAT_1400e3b00 + DAT_1400e3a38;
    }
    fVar10 = karar_metni(local_c8,'\0');
    pfVar2 = FUN_14006aa40(DAT_14011eb60,&local_b8,fVar10,DAT_1400e3b7c,0.0,&DAT_1400e0dc4,
                           (byte *)0x0,(undefined8 *)0x0);
    fVar10 = pfVar2[1] + DAT_1400e3ac4 + DAT_1400e3ae0 + _DAT_1400e3b0c;
    if (fVar10 <= DAT_1400e3b08) {
      fVar10 = DAT_1400e3b08;
    }
    uVar12 = FUN_1400bf2b0();
    fVar13 = (float)((uint)uVar12 ^ DAT_1400e3ca0);
    if (fVar13 <= 0.0) {
      fVar13 = 0.0;
    }
    fVar15 = (fStack_c4 - fVar10) - DAT_1400e3b08;
    fVar11 = (local_c8 - _DAT_1400e3b1c) * DAT_1400e39f0;
    fVar16 = fVar15 / (fVar13 + DAT_1400e3a1c);
    fVar14 = *(float *)(lVar3 + 0xf8) - (local_c8 * DAT_1400e39f0 + local_c0);
    if (fVar11 <= fVar16) {
      fVar16 = fVar11;
    }
    fVar13 = (fVar15 - fVar16 * (fVar13 + DAT_1400e3a1c)) * DAT_1400e39f0;
    if (fVar13 <= 0.0) {
      fVar13 = 0.0;
    }
    fVar13 = (fVar10 + fStack_bc + fVar13 + fVar16) - *(float *)(lVar3 + 0xfc);
    fVar10 = fVar13 * fVar13 + fVar14 * fVar14;
    if (fVar10 < 0.0) {
      fVar10 = FUN_1400c0720(fVar10);
    }
    else {
      fVar10 = SQRT(fVar10);
    }
    uVar12 = FUN_1400be670(fVar14,fVar13);
    if (((fVar10 <= fVar16) && (0.0 < fVar16)) &&
       (fVar13 = ((float)uVar12 * DAT_1400e3b50) / DAT_1400e3a94,
       (float)((uint)fVar13 & _DAT_1400e3c90) <= DAT_1400e3b38)) {
      plVar5 = FUN_140015260(local_b0,0x1400e17a8,(double)fVar13,
                             (double)((float)(int)(&DAT_1400df970)[DAT_14011e554] *
                                     (fVar10 / fVar16)));
      FUN_140008030(&DAT_14011e580,plVar5);
      puVar8 = auStackY_108;
      puVar9 = auStackY_108;
      if (0xf < local_98) {
        if (0xfff < local_98 + 1) {
          if ((local_b0[0] - *(longlong *)(local_b0[0] + -8)) - 8U < 0x20) {
            FUN_1400ac9e4();
            puVar9 = auStackY_108;
            goto LAB_1400276d1;
          }
          pcVar1 = (code *)swi(0x29);
          (*pcVar1)(5);
          puVar8 = auStackY_100;
        }
        *(undefined8 *)(puVar8 + -8) = 0x1400276b6;
        FUN_1400ac9e4();
        puVar9 = puVar8;
      }
      goto LAB_1400276d1;
    }
  }
  FUN_140001620(&DAT_14011e580,(undefined8 *)&DAT_1400e0708,1);
  puVar9 = auStackY_108;
LAB_1400276d1:
  *(undefined8 *)(puVar9 + -8) = 0x1400276de;
  return;
}

//==== 140027700 arayuz_arac_ayarlari size=6760
// callers: 14002d650

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void arayuz_arac_ayarlari(undefined8 param_1,longlong param_2,byte ******param_3,undefined8 param_4)

{
  float fVar1;
  float fVar2;
  code *pcVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  float fVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  char cVar16;
  byte bVar17;
  bool bVar18;
  longlong lVar19;
  ulonglong uVar20;
  byte *pbVar21;
  byte *pbVar22;
  LPCWSTR pWVar23;
  LPCSTR pCVar24;
  longlong *plVar25;
  float *pfVar26;
  float *pfVar27;
  byte *****pppppbVar28;
  ulonglong *puVar29;
  size_t sVar30;
  longlong lVar31;
  char *pcVar32;
  undefined *puVar33;
  undefined8 *puVar34;
  int iVar35;
  char *pcVar36;
  undefined1 *puVar37;
  undefined1 *puVar38;
  undefined1 *puVar39;
  float fVar40;
  double *pdVar41;
  double *pdVar42;
  uint uVar43;
  char *_Str;
  bool bVar44;
  float fVar45;
  float fVar46;
  undefined8 uStackY_340;
  undefined1 auStackY_338 [8];
  undefined1 auStackY_330 [24];
  ulonglong local_2e8;
  float local_2e0;
  float local_2dc;
  float local_2d8;
  float local_2d4;
  longlong local_2c8 [7];
  longlong *local_290;
  undefined8 local_288;
  undefined *puStack_280;
  undefined *local_278;
  ulonglong uStack_270;
  byte *****local_268;
  byte ****ppppbStack_260;
  byte ****local_258;
  byte ****ppppbStack_250;
  byte *****local_248;
  byte ****ppppbStack_240;
  byte ****local_238;
  byte ****ppppbStack_230;
  byte *****local_228;
  byte ****ppppbStack_220;
  byte ****local_218;
  byte ****ppppbStack_210;
  byte *****local_208;
  byte ****ppppbStack_200;
  byte ****local_1f8;
  byte ****ppppbStack_1f0;
  byte *****local_1e8;
  byte ****ppppbStack_1e0;
  byte ****local_1d8;
  byte ****ppppbStack_1d0;
  byte *****local_1c8;
  byte ****ppppbStack_1c0;
  byte ****local_1b8;
  byte ****ppppbStack_1b0;
  undefined1 local_1a8;
  undefined7 uStack_1a7;
  undefined8 local_198;
  undefined8 local_190;
  undefined4 uStack_188;
  undefined4 uStack_184;
  longlong local_180;
  longlong lStack_178;
  ulonglong local_168;
  longlong lStack_160;
  undefined4 uStack_150;
  undefined4 local_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined8 local_130;
  ulonglong local_128;
  ulonglong uStack_120;
  ulonglong local_118;
  ulonglong uStack_110;
  ulonglong local_108 [25];
  
  local_108[4] = DAT_140117c80 ^ (ulonglong)auStackY_338;
  uVar43 = 0;
  local_2e8 = local_2e8 & 0xffffffff00000000;
  bVar4 = false;
  FUN_14009cdd0((float *)&DAT_1400e17c0);
  bVar44 = DAT_14011e5fc == 0;
  if ((DAT_14011e5fc == 0) || ((DAT_14011e760 != '\0' && (DAT_14011e8a8 != '\0')))) {
    cVar16 = '\0';
    if (!bVar44) {
      cVar16 = '\0';
    }
  }
  else {
    FUN_1400a1130(&DAT_1400e17e0,param_2,param_3,param_4);
    cVar16 = '\x01';
  }
  puVar37 = auStackY_338;
  puVar38 = auStackY_338;
  FUN_14003d120(cVar16);
  fVar9 = DAT_1400e3b84;
  uVar8 = DAT_1400e3b80;
  fVar7 = DAT_1400e3b5c;
  fVar6 = DAT_1400e3acc;
  iVar35 = 0;
  bVar18 = false;
  do {
    while( true ) {
      pdVar42 = (double *)0x0;
      lVar19 = (longlong)iVar35;
      FUN_140090150();
      lVar31 = 0;
      FUN_1400a1a40((&PTR_DAT_1400dfb00)[lVar19 * 7],(byte *)0x0);
      if ((iVar35 == 0xd) && (uVar20 = FUN_14004f5d0(0), (char)uVar20 != '\0')) {
        FUN_14005dee0(&DAT_1400e1820,lVar31,param_3,param_4);
      }
      FUN_14005c2b0(fVar7,fVar9);
      FUN_14005d9e0(uVar8);
      if (iVar35 != 0xc) break;
      local_288 = "Otomatik";
      puStack_280 = &DAT_1400e18dc;
      local_278 = &DAT_1400e18e0;
      param_4 = 3;
      param_3 = (byte ******)&local_288;
      cVar16 = FUN_140093490((byte *)"##side",&DAT_14011e4b0,(float *)param_3,3,-1);
      bVar4 = bVar18;
      if (cVar16 != '\0') {
        bVar4 = true;
      }
      iVar35 = 0xd;
      bVar18 = bVar4;
    }
    if (iVar35 == 0xb) {
      pdVar41 = (double *)&DAT_14011e4ac;
    }
    else if (iVar35 == 0xc) {
      pdVar41 = (double *)&DAT_14011e4b0;
    }
    else if (iVar35 == 0xd) {
      pdVar41 = (double *)&DAT_14011e4b4;
    }
    else {
      pdVar41 = pdVar42;
    }
    if (pdVar41 == (double *)0x0) {
      switch(iVar35) {
      case 0:
        pdVar42 = (double *)&DAT_14011e480;
        break;
      case 1:
        pdVar42 = (double *)&DAT_14011e484;
        break;
      case 2:
        pdVar42 = (double *)&DAT_14011e488;
        break;
      case 3:
        pdVar42 = (double *)&DAT_14011e48c;
        break;
      case 4:
        pdVar42 = (double *)&DAT_14011e490;
        break;
      case 5:
        pdVar42 = (double *)&DAT_14011e494;
        break;
      case 6:
        pdVar42 = (double *)&DAT_14011e498;
        break;
      case 7:
        pdVar42 = (double *)&DAT_14011e49c;
        break;
      case 8:
        pdVar42 = (double *)&DAT_14011e4a0;
        break;
      case 9:
        pdVar42 = (double *)&DAT_14011e4a4;
        break;
      case 10:
        pdVar42 = (double *)&DAT_14011e4a8;
        break;
      default:
      }
      pbVar21 = (&PTR_DAT_1400dfb18)[lVar19 * 7];
      fVar40 = *(float *)(&DAT_1400dfb10 + lVar19 * 0x38);
      param_3 = (byte ******)(&PTR_s_width_cm_1400dfaf0)[lVar19 * 7];
      pbVar22 = (byte *)FUN_140015260((undefined8 *)&local_1a8,0x1400e18f0,param_3,param_4);
      if (0xf < *(ulonglong *)(pbVar22 + 0x18)) {
        pbVar22 = *(byte **)pbVar22;
      }
      cVar16 = FUN_140095540(pbVar22,pdVar42,fVar40,fVar40 * fVar6,pbVar21,0);
      if (0xf < local_190) {
        if (0xfff < local_190 + 1) {
          param_3 = *(byte *******)(CONCAT71(uStack_1a7,local_1a8) + -8);
          puVar39 = auStackY_338;
          if (0x1f < (CONCAT71(uStack_1a7,local_1a8) - (longlong)param_3) - 8U) goto LAB_1400290ff;
        }
        FUN_1400ac9e4();
      }
      if (cVar16 != '\0') {
        FUN_14001fe50(0x14011e480,iVar35,*(float *)pdVar42);
        bVar18 = true;
        bVar4 = true;
      }
    }
    else {
      pbVar21 = (byte *)FUN_140015260((undefined8 *)&local_1a8,0x1400e18f0,
                                      (&PTR_s_width_cm_1400dfaf0)[lVar19 * 7],param_4);
      if (0xf < *(ulonglong *)(pbVar21 + 0x18)) {
        pbVar21 = *(byte **)pbVar21;
      }
      param_4 = 100;
      param_3 = (byte ******)0x1;
      cVar16 = FUN_1400955a0(pbVar21,pdVar41,1,100,0);
      if (0xf < local_190) {
        if (0xfff < local_190 + 1) {
          param_3 = *(byte *******)(CONCAT71(uStack_1a7,local_1a8) + -8);
          puVar39 = auStackY_338;
          if (0x1f < (CONCAT71(uStack_1a7,local_1a8) - (longlong)param_3) - 8U) goto LAB_1400290ff;
        }
        FUN_1400ac9e4();
      }
      if (cVar16 != '\0') {
        FUN_14001fe50(0x14011e480,iVar35,(float)*(int *)pdVar41);
        bVar18 = true;
        bVar4 = true;
      }
    }
    iVar35 = iVar35 + 1;
  } while (iVar35 < 0xe);
  if (DAT_14011e494 <= DAT_14011e490) {
    local_288 = (char *)_DAT_1400e3c30;
    puStack_280 = _UNK_1400e3c38;
    FUN_1400a10a0(&local_288,&DAT_1400e18f8,(longlong)param_3,param_4);
  }
  if (bVar44) {
    bVar17 = FUN_140011d40(&DAT_14011e480,&DAT_14011e4b8);
    bVar17 = bVar17 ^ 1;
LAB_140027b59:
    FUN_14003d120(bVar17 ^ 1);
    if (bVar17 != 0) goto LAB_140027b68;
  }
  else {
    if ((DAT_14011e8a8 == '\0') || (DAT_14011e86c != '\0')) {
      bVar17 = 0;
      goto LAB_140027b59;
    }
    bVar17 = 1;
    FUN_14003d120('\0');
LAB_140027b68:
    local_288 = (char *)_DAT_1400e3c00;
    puStack_280 = (undefined *)_UNK_1400e3c08;
    FUN_140058190(0x16,&local_288);
    local_288 = (char *)_DAT_1400e3c20;
    puStack_280 = _UNK_1400e3c28;
    FUN_140058190(0x17,&local_288);
  }
  local_2e8 = 0;
  cVar16 = FUN_140091e80((byte *)"Kaydet",&local_2e8);
  uVar15 = _DAT_14011e4e8;
  uVar14 = _DAT_14011e4e0;
  uVar13 = _DAT_14011e4d8;
  uVar12 = _DAT_14011e4d0;
  uVar10 = _DAT_14011e4c8;
  lVar19 = lRam000000014011e4c0;
  uVar20 = _DAT_14011e4b8;
  if (cVar16 != '\0') {
    if (bVar44) {
      _DAT_14011e4b8 = _DAT_14011e480;
      lRam000000014011e4c0 = _DAT_14011e488;
      _DAT_14011e4d0 = CONCAT44(DAT_14011e49c,DAT_14011e498);
      _DAT_14011e4c8 = _DAT_14011e490;
      _DAT_14011e4d8 = CONCAT44(DAT_14011e4a4,DAT_14011e4a0);
      _DAT_14011e4e0 = CONCAT44(DAT_14011e4ac,DAT_14011e4a8);
      _DAT_14011e4e8 = CONCAT44(DAT_14011e4b4,DAT_14011e4b0);
      bVar18 = ayarlari_yaz();
      if (bVar18) {
        pWVar23 = (LPCWSTR)ayar_dosyasi_yolu(&local_168);
        param_3 = (byte ******)FUN_140016630(&local_288,pWVar23);
        plVar25 = FUN_140001090((undefined8 *)&local_1a8,&DAT_1400e1968,(char *)param_3);
        FUN_140008030(&DAT_14011e560,plVar25);
        FUN_14000b300((longlong *)&local_1a8);
        FUN_14000b300(&local_288);
        puVar29 = &local_168;
      }
      else {
        _DAT_14011e4b8 = uVar20;
        lRam000000014011e4c0 = lVar19;
        _DAT_14011e4c8 = uVar10;
        _DAT_14011e4d0 = uVar12;
        _DAT_14011e4d8 = uVar13;
        _DAT_14011e4e0 = uVar14;
        _DAT_14011e4e8 = uVar15;
        pWVar23 = (LPCWSTR)ayar_dosyasi_yolu(&local_288);
        param_3 = (byte ******)FUN_140016630((undefined8 *)&local_1a8,pWVar23);
        pCVar24 = (LPCSTR)FUN_140001090(&local_168,"Ayarlar kaydedilemedi: ",(char *)param_3);
        hata_goster(pCVar24);
        FUN_14000b300((longlong *)&local_168);
        FUN_14000b300((longlong *)&local_1a8);
        puVar29 = &local_288;
      }
      FUN_14000b370((longlong *)puVar29);
    }
    else {
      local_130 = 0;
      p4_ayar_paketi_gonder(0x83,(longlong)&local_168);
      param_3 = (byte ******)0x20;
      FUN_140001620(&DAT_14011e560,(undefined8 *)&DAT_1400e1940,0x20);
    }
  }
  if (bVar17 != 0) {
    FUN_1400579f0(2);
  }
  FUN_14005c2b0(0.0,fVar9);
  local_2e8 = 0;
  cVar16 = FUN_140091e80(&DAT_1400e19a8,&local_2e8);
  if (cVar16 != '\0') {
    if (bVar44) {
      _DAT_14011e480 = _DAT_14011e4b8;
      _DAT_14011e488 = lRam000000014011e4c0;
      _DAT_14011e490 = _DAT_14011e4c8;
      DAT_14011e498 = (undefined4)_DAT_14011e4d0;
      DAT_14011e49c = (undefined4)((ulonglong)_DAT_14011e4d0 >> 0x20);
      DAT_14011e4a0 = DAT_14011e4d8;
      DAT_14011e4a4 = DAT_14011e4dc;
      DAT_14011e4a8 = DAT_14011e4e0;
      _DAT_14011e4ac = CONCAT44(DAT_14011e4e8,DAT_14011e4e4);
      DAT_14011e4b4 = DAT_14011e4ec;
      bVar4 = true;
    }
    else {
      local_130 = 0;
      p4_ayar_paketi_gonder(0x84,(longlong)&local_168);
    }
  }
  FUN_140049be0();
  FUN_14005c2b0(0.0,fVar9);
  local_2e8 = 0;
  puVar29 = &local_2e8;
  cVar16 = FUN_140091e80(&DAT_1400e19c0,puVar29);
  fVar7 = DAT_1400e3b48;
  if (cVar16 != '\0') {
    if (bVar44) {
      _DAT_14011e480 = _DAT_1400e3c60;
      _DAT_14011e488 = _UNK_1400e3c68;
      _DAT_14011e490 = _DAT_1400e3bb0;
      DAT_14011e498 = (undefined4)_UNK_1400e3bb8;
      DAT_14011e49c = (undefined4)((ulonglong)_UNK_1400e3bb8 >> 0x20);
      DAT_14011e4a0 = 0x43160000;
      DAT_14011e4a4 = 0x41f00000;
      DAT_14011e4a8 = 0x41f00000;
      _DAT_14011e4ac = 3;
      DAT_14011e4b4 = 5;
      bVar4 = true;
    }
    else {
      local_130 = 0;
      puVar29 = &local_168;
      p4_ayar_paketi_gonder(0x85,(longlong)puVar29);
    }
  }
  FUN_14005c2b0(0.0,fVar9);
  FUN_140090150();
  if (bVar17 == 0) {
    FUN_1400a1130(&DAT_1400e19e0,(longlong)puVar29,param_3,param_4);
  }
  else {
    local_288 = (char *)_DAT_1400e3c10;
    puStack_280 = _UNK_1400e3c18;
    FUN_1400a10a0(&local_288,"kaydedilmedi",(longlong)param_3,param_4);
  }
  FUN_140049be0();
  pcVar32 = "bu bilgisayar (lidar_rota_ayarlar.ini)";
  if (!bVar44) {
    pcVar32 = "ESP32-P4 (NVS bellek)";
  }
  FUN_1400a1130(&DAT_1400e1a30,(longlong)pcVar32,param_3,param_4);
  uVar10 = _DAT_14011e490;
  lVar19 = _DAT_14011e488;
  uVar20 = _DAT_14011e480;
  if (bVar4) {
    if (DAT_14011e5fc == 0) {
      karar_hesapla('\0');
    }
    else {
      local_168 = _DAT_14011e480;
      lStack_160 = _DAT_14011e488;
      uStack_140 = DAT_14011e4a8;
      local_13c = DAT_14011e4ac;
      local_138 = DAT_14011e4b0;
      local_134 = DAT_14011e4b4;
      uVar8 = DAT_14011e490;
      uVar11 = DAT_14011e494;
      uStack_150 = DAT_14011e498;
      _local_14c = CONCAT44(DAT_14011e4a0,DAT_14011e49c);
      uStack_144 = DAT_14011e4a4;
      local_190._0_4_ = DAT_14011e498;
      local_190._4_4_ = DAT_14011e49c;
      uStack_188 = DAT_14011e4a0;
      uStack_184 = DAT_14011e4a4;
      local_180 = CONCAT44(DAT_14011e4ac,DAT_14011e4a8);
      lVar31 = CONCAT44(DAT_14011e4b4,DAT_14011e4b0);
      local_290 = (longlong *)0x0;
      lStack_178 = lVar31;
      plVar25 = (longlong *)FUN_1400ac9a8(0x40);
      *plVar25 = (longlong)
                 std::
                 _Func_impl_no_alloc<<lambda_65885b9cb2b72c5a85da8e6fe3e29287>,void,lp::Writer&___ptr64>
                 ::vftable;
      plVar25[1] = uVar20;
      plVar25[2] = lVar19;
      local_198 = uVar10;
      *(undefined4 *)(plVar25 + 3) = uVar8;
      *(undefined4 *)((longlong)plVar25 + 0x1c) = uVar11;
      *(undefined4 *)(plVar25 + 4) = (undefined4)local_190;
      *(undefined4 *)((longlong)plVar25 + 0x24) = local_190._4_4_;
      plVar25[5] = CONCAT44(uStack_184,uStack_188);
      plVar25[6] = local_180;
      plVar25[7] = lVar31;
      local_290 = plVar25;
      p4_ayar_paketi_gonder(0x82,(longlong)local_2c8);
      if (plVar25 != (longlong *)0x0) {
        (**(code **)(*plVar25 + 0x20))(plVar25,plVar25 != local_2c8);
      }
    }
  }
  FUN_14009d720();
  FUN_14009cdd0((float *)"Karar");
  FUN_1400581f0(3,0xff1a120e);
  local_2e8 = 0x422c000080800000;
  pcVar32 = (char *)0x1;
  FUN_14003cc50((byte *)"##status",(float *)&local_2e8,1,0);
  _Str = &DAT_1400dfad8;
  if (DAT_14011e3cc == '\0') {
    pcVar36 = (char *)&DAT_1400e0708;
    fVar40 = -NAN;
  }
  else {
    if (DAT_14011bc04 == 0) {
      pcVar36 = &DAT_1400dfab0;
    }
    else if (DAT_14011bc04 == 2) {
      pcVar36 = &DAT_1400dfabc;
    }
    else if (DAT_14011bc04 == 3) {
      pcVar36 = "YER YOK";
    }
    else {
      pcVar36 = &DAT_1400dfad8;
      if (DAT_14011bc08 == 1) {
        pcVar36 = &DAT_1400dfac8;
      }
    }
    if (DAT_14011bc04 == 0) {
      fVar40 = -3.0419225e+38;
    }
    else if (DAT_14011bc04 == 1) {
      fVar40 = -NAN;
    }
    else if (DAT_14011bc04 == 2) {
      fVar40 = -2.3425564e+38;
    }
    else {
      fVar40 = -1.7100308e+38;
    }
  }
  FUN_14006aa40(DAT_14011eb60,&local_2e0,DAT_1400e3af0,DAT_1400e3b7c,0.0,(byte *)pcVar36,(byte *)0x0
                ,(undefined8 *)0x0);
  fVar5 = DAT_1400e39f0;
  fVar45 = local_2dc * DAT_1400e39f0;
  fVar46 = local_2e0 * DAT_1400e39f0;
  pfVar26 = (float *)FUN_14004d8a0(&local_2e8);
  fVar1 = pfVar26[1];
  fVar2 = *pfVar26;
  pfVar26 = (float *)FUN_14004d880(&local_288);
  local_2d4 = (fVar1 * fVar5 + pfVar26[1]) - fVar45;
  local_2d8 = (fVar2 * fVar5 + *pfVar26) - fVar46;
  pfVar27 = (float *)FUN_14004d850();
  pfVar26 = &local_2d8;
  FUN_14006a800(pfVar27,DAT_14011eb60,DAT_1400e3af0,pfVar26,fVar40,(byte *)pcVar36,(byte *)0x0,0.0,
                (float *)0x0);
  FUN_140049970();
  FUN_1400579f0(1);
  ppppbStack_1c0 = (byte ****)0x0;
  local_1b8 = (byte ****)0x1;
  ppppbStack_1b0 = (byte ****)0xf;
  bVar17 = (byte)DAT_1400e0708;
  local_1c8 = (byte *****)(ulonglong)(DAT_1400e0708 & 0xff);
  ppppbStack_1e0 = (byte ****)0x0;
  local_1d8 = (byte ****)0x1;
  ppppbStack_1d0 = (byte ****)0xf;
  local_1e8 = (byte *****)(ulonglong)(DAT_1400e0708 & 0xff);
  ppppbStack_200 = (byte ****)0x0;
  local_1f8 = (byte ****)0x1;
  ppppbStack_1f0 = (byte ****)0xf;
  local_208 = (byte *****)(ulonglong)(DAT_1400e0708 & 0xff);
  ppppbStack_260 = (byte ****)0x0;
  local_258 = (byte ****)0x1;
  ppppbStack_250 = (byte ****)0xf;
  local_268 = (byte *****)(ulonglong)(DAT_1400e0708 & 0xff);
  ppppbStack_220 = (byte ****)0x0;
  local_218 = (byte ****)0x1;
  ppppbStack_210 = (byte ****)0xf;
  local_228 = (byte *****)(ulonglong)(DAT_1400e0708 & 0xff);
  ppppbStack_240 = (byte ****)0x0;
  local_238 = (byte ****)0x1;
  ppppbStack_230 = (byte ****)0xf;
  local_248 = (byte *****)(ulonglong)(DAT_1400e0708 & 0xff);
  if (DAT_14011e3cc == '\0') {
LAB_140028a89:
    local_108[1] = 0;
    local_108[2] = 1;
    local_108[3] = 0xf;
    local_108[0] = (ulonglong)bVar17;
    puVar29 = local_108;
    uVar43 = uVar43 | 0x40;
LAB_140028abc:
    *(uint *)(puVar38 + 0x50) = uVar43;
    *(undefined8 *)(puVar38 + -8) = 0x140028ace;
    FUN_1400a1a40(&DAT_1400e1b58,(byte *)0x0);
    *(undefined8 *)(puVar38 + -8) = 0x140028adb;
    FUN_14005c2b0(fVar7,fVar9);
    *(undefined8 *)(puVar38 + -8) = 0x140028aea;
    FUN_140057dc0(DAT_14011eb68,0.0);
    if (0xf < puVar29[3]) {
      puVar29 = (ulonglong *)*puVar29;
    }
    *(undefined8 *)(puVar38 + -8) = 0x140028afe;
    FUN_1400a1a40((byte *)puVar29,(byte *)0x0);
    *(undefined8 *)(puVar38 + -8) = 0x140028b03;
    FUN_140057870();
    if (uVar43 >> 9 != 0) {
      uVar43 = uVar43 & 0xfffffdff;
      if (0xf < uStack_110) {
        if ((0xfff < uStack_110 + 1) && (0x1f < (local_128 - *(longlong *)(local_128 - 8)) - 8)) {
          pcVar3 = (code *)swi(0x29);
          (*pcVar3)(5);
          puVar38 = puVar38 + 8;
        }
        *(undefined8 *)(puVar38 + -8) = 0x140028b54;
        FUN_1400ac9e4();
      }
      local_118 = 0;
      uStack_110 = 0xf;
      local_128 = local_128 & 0xffffffffffffff00;
    }
    if ((uVar43 >> 8 & 1) != 0) {
      uVar43 = uVar43 & 0xfffffeff;
      if (0xf < local_190) {
        if ((0xfff < local_190 + 1) &&
           (0x1f < (CONCAT71(uStack_1a7,local_1a8) -
                   *(longlong *)(CONCAT71(uStack_1a7,local_1a8) + -8)) - 8U)) {
          pcVar3 = (code *)swi(0x29);
          (*pcVar3)(5);
          puVar38 = puVar38 + 8;
        }
        *(undefined8 *)(puVar38 + -8) = 0x140028bbd;
        FUN_1400ac9e4();
      }
      local_198 = 0;
      local_190 = 0xf;
      local_1a8 = 0;
    }
    if (((char)uVar43 < '\0') && (uVar43 = uVar43 & 0xffffff7f, 0xf < uStack_270)) {
      if ((0xfff < uStack_270 + 1) &&
         ((byte *)0x1f <
          (byte *)((longlong)local_288 + (-8 - (longlong)*(byte *****)((longlong)local_288 + -8)))))
      {
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        puVar38 = puVar38 + 8;
      }
      *(undefined8 *)(puVar38 + -8) = 0x140028c1f;
      FUN_1400ac9e4();
    }
    if (((uVar43 & 0x40) != 0) && (0xf < local_108[3])) {
      if ((0xfff < local_108[3] + 1) &&
         (0x1f < (local_108[0] - *(longlong *)(local_108[0] - 8)) - 8)) goto LAB_140028d90;
      *(undefined8 *)(puVar38 + -8) = 0x140028c69;
      FUN_1400ac9e4();
    }
    if (DAT_14011e3cc == '\0') {
LAB_140028cec:
      _Str = "-";
    }
    else {
      if (0 < (int)DAT_14011bde8) {
        *(undefined8 *)(puVar38 + -8) = 0x140028c89;
        FUN_14005c2b0(0.0,fVar9);
        local_288 = (char *)_DAT_1400e3c10;
        puStack_280 = _UNK_1400e3c18;
        *(undefined8 *)(puVar38 + -8) = 0x140028ca5;
        FUN_1400a10a0(&local_288,"tutuldu",(longlong)pcVar32,pfVar26);
      }
      if (DAT_14011e3cc == '\0') goto LAB_140028cec;
      if (DAT_14011ba20 == 0) {
        _Str = &DAT_1400dfab0;
      }
      else if (DAT_14011ba20 == 2) {
        _Str = "DUR";
      }
      else if (DAT_14011ba20 == 3) {
        _Str = "YER YOK";
      }
      else if (DAT_14011ba24 == 1) {
        _Str = &DAT_1400dfac8;
      }
    }
    local_288 = (char *)0x0;
    puStack_280 = (undefined *)0x0;
    local_278 = (undefined *)0x0;
    uStack_270 = 0;
    *(undefined8 *)(puVar38 + -8) = 0x140028d0a;
    sVar30 = strlen(_Str);
    *(undefined8 *)(puVar38 + -8) = 0x140028d19;
    FUN_140001920(&local_288,(undefined8 *)_Str,sVar30);
    *(undefined8 *)(puVar38 + -8) = 0x140028d28;
    FUN_1400a1a40(&DAT_1400e1b78,(byte *)0x0);
    *(undefined8 *)(puVar38 + -8) = 0x140028d35;
    FUN_14005c2b0(fVar7,fVar9);
    *(undefined8 *)(puVar38 + -8) = 0x140028d44;
    FUN_140057dc0(DAT_14011eb68,0.0);
    pppppbVar28 = (byte *****)&local_288;
    if (0xf < uStack_270) {
      pppppbVar28 = (byte *****)local_288;
    }
    *(undefined8 *)(puVar38 + -8) = 0x140028d59;
    FUN_1400a1a40((byte *)pppppbVar28,(byte *)0x0);
    *(undefined8 *)(puVar38 + -8) = 0x140028d5e;
    FUN_140057870();
    if (uStack_270 < 0x10) goto LAB_140028d9f;
    if ((0xfff < uStack_270 + 1) &&
       ((byte *)0x1f <
        (byte *)((longlong)local_288 + (-8 - (longlong)*(byte *****)((longlong)local_288 + -8)))))
    goto LAB_140028d90;
  }
  else {
    if (DAT_14011bc0c == '\0') {
      puStack_280 = (undefined *)0x0;
      local_278 = (undefined *)0x3;
      uStack_270 = 0xf;
      local_288 = (char *)(ulonglong)(uint3)DAT_1400df9e8;
      pppppbVar28 = (byte *****)&local_288;
      uVar43 = 2;
      local_2e8 = CONCAT44(local_2e8._4_4_,2);
LAB_140028365:
      if ((byte ****)0xf < ppppbStack_1b0) {
        puVar37 = auStackY_338;
        if ((0xfff < (longlong)ppppbStack_1b0 + 1U) &&
           (puVar37 = auStackY_338,
           (byte *)0x1f < (byte *)((longlong)local_1c8 + (-8 - (longlong)local_1c8[-1])))) {
          pcVar3 = (code *)swi(0x29);
          (*pcVar3)(5);
          puVar37 = auStackY_330;
        }
        *(undefined8 *)(puVar37 + -8) = 0x1400283a1;
        FUN_1400ac9e4();
      }
      local_1b8 = (byte ****)0x0;
      ppppbStack_1b0 = (byte ****)0xf;
      local_1c8 = (byte *****)((ulonglong)local_1c8 & 0xffffffffffffff00);
      local_1c8 = (byte *****)*pppppbVar28;
      ppppbStack_1c0 = pppppbVar28[1];
      local_1b8 = pppppbVar28[2];
      ppppbStack_1b0 = pppppbVar28[3];
      pppppbVar28[2] = (byte ****)0x0;
      pppppbVar28[3] = (byte ****)0xf;
      *(undefined1 *)pppppbVar28 = 0;
      puVar38 = puVar37;
    }
    else {
      pppppbVar28 = (byte *****)
                    FUN_140015260((undefined8 *)&local_1a8,0x1400e1a58,
                                  (double)(DAT_14011bc10 / fVar6),pfVar26);
      uVar43 = 1;
      local_2e8 = CONCAT44(local_2e8._4_4_,1);
      puVar38 = auStackY_338;
      if (&local_1c8 != (byte ******)pppppbVar28) goto LAB_140028365;
    }
    if ((uVar43 & 2) != 0) {
      uVar43 = uVar43 & 0xfffffffd;
      *(uint *)(puVar38 + 0x50) = uVar43;
      if (0xf < uStack_270) {
        *(undefined8 *)(puVar38 + -8) = 0x1400283fc;
        FUN_14000a240(&local_288,(longlong)local_288,uStack_270);
      }
    }
    if ((uVar43 & 1) == 0) {
LAB_14002844d:
      *(undefined8 *)(puVar38 + -8) = 0x14002847d;
      pppppbVar28 = (byte *****)
                    FUN_140015260((undefined8 *)&local_1a8,0x1400e1a68,
                                  (double)((DAT_14011bc30 * DAT_1400e3a48) / fVar6),pfVar26);
      if (&local_228 != (byte ******)pppppbVar28) {
        if ((byte ****)0xf < ppppbStack_210) {
          if ((0xfff < (longlong)ppppbStack_210 + 1U) &&
             ((byte *)0x1f < (byte *)((longlong)local_228 + (-8 - (longlong)local_228[-1]))))
          goto LAB_140028d90;
          *(undefined8 *)(puVar38 + -8) = 0x1400284c9;
          FUN_1400ac9e4();
        }
        local_228 = (byte *****)*pppppbVar28;
        ppppbStack_220 = pppppbVar28[1];
        local_218 = pppppbVar28[2];
        ppppbStack_210 = pppppbVar28[3];
        pppppbVar28[2] = (byte ****)0x0;
        pppppbVar28[3] = (byte ****)0xf;
        *(undefined1 *)pppppbVar28 = 0;
      }
      if (0xf < local_190) {
        if ((0xfff < local_190 + 1) &&
           (0x1f < (CONCAT71(uStack_1a7,local_1a8) -
                   *(longlong *)(CONCAT71(uStack_1a7,local_1a8) + -8)) - 8U)) goto LAB_140028d90;
        *(undefined8 *)(puVar38 + -8) = 0x14002853a;
        FUN_1400ac9e4();
      }
      puVar33 = &DAT_1400e1a98;
      if (DAT_14011e5fc != 0) {
        puVar33 = &DAT_1400e1a80;
      }
      *(undefined8 *)(puVar38 + -8) = 0x14002856c;
      pppppbVar28 = (byte *****)
                    FUN_140015260((undefined8 *)&local_1a8,(longlong)puVar33,DAT_14011e3d0,pfVar26);
      if (&local_248 != (byte ******)pppppbVar28) {
        if ((byte ****)0xf < ppppbStack_230) {
          if ((0xfff < (longlong)ppppbStack_230 + 1U) &&
             ((byte *)0x1f < (byte *)((longlong)local_248 + (-8 - (longlong)local_248[-1]))))
          goto LAB_140028d90;
          *(undefined8 *)(puVar38 + -8) = 0x1400285b8;
          FUN_1400ac9e4();
        }
        local_248 = (byte *****)*pppppbVar28;
        ppppbStack_240 = pppppbVar28[1];
        local_238 = pppppbVar28[2];
        ppppbStack_230 = pppppbVar28[3];
        pppppbVar28[2] = (byte ****)0x0;
        pppppbVar28[3] = (byte ****)0xf;
        *(undefined1 *)pppppbVar28 = 0;
      }
      if (0xf < local_190) {
        if ((0xfff < local_190 + 1) &&
           (0x1f < (CONCAT71(uStack_1a7,local_1a8) -
                   *(longlong *)(CONCAT71(uStack_1a7,local_1a8) + -8)) - 8U)) goto LAB_140028d90;
        *(undefined8 *)(puVar38 + -8) = 0x140028629;
        FUN_1400ac9e4();
      }
      if ((DAT_14011bc04 - 1U & 0xfffffffd) == 0) {
        if (DAT_14011bc20 < 0.0) {
          puStack_280 = (undefined *)0x0;
          local_278 = (undefined *)0x7;
          uStack_270 = 0xf;
          local_288._0_6_ = CONCAT24(s_yer_yok_1400e1ac8._4_2_,s_yer_yok_1400e1ac8._0_4_);
          local_288._0_7_ = CONCAT16(s_yer_yok_1400e1ac8[6],(uint6)local_288);
          local_288 = (char *)(ulonglong)(uint7)local_288;
          pppppbVar28 = (byte *****)&local_288;
          uVar43 = uVar43 | 8;
LAB_1400286be:
          if (ppppbStack_1d0 < (byte ****)0x10) {
LAB_1400286f7:
            local_1d8 = (byte ****)0x0;
            ppppbStack_1d0 = (byte ****)0xf;
            local_1e8 = (byte *****)((ulonglong)local_1e8 & 0xffffffffffffff00);
            local_1e8 = (byte *****)*pppppbVar28;
            ppppbStack_1e0 = pppppbVar28[1];
            local_1d8 = pppppbVar28[2];
            ppppbStack_1d0 = pppppbVar28[3];
            pppppbVar28[2] = (byte ****)0x0;
            pppppbVar28[3] = (byte ****)0xf;
            *(undefined1 *)pppppbVar28 = 0;
            goto LAB_140028725;
          }
          if (((longlong)ppppbStack_1d0 + 1U < 0x1000) ||
             ((byte *)((longlong)local_1e8 + (-8 - (longlong)local_1e8[-1])) < (byte *)0x20)) {
            *(undefined8 *)(puVar38 + -8) = 0x1400286f7;
            FUN_1400ac9e4();
            goto LAB_1400286f7;
          }
LAB_14002875f:
          pcVar3 = (code *)swi(0x29);
          (*pcVar3)(5);
          puVar38 = puVar38 + 8;
LAB_140028769:
          *(undefined8 *)(puVar38 + -8) = 0x14002876e;
          FUN_1400ac9e4();
        }
        else {
          *(undefined8 *)(puVar38 + -8) = 0x14002866b;
          pppppbVar28 = (byte *****)
                        FUN_140015260(&local_168,0x1400e1aa8,(double)(DAT_14011bc20 / fVar6),pfVar26
                                     );
          uVar43 = uVar43 | 4;
          if (&local_1e8 != (byte ******)pppppbVar28) goto LAB_1400286be;
LAB_140028725:
          if (((uVar43 & 8) != 0) && (uVar43 = uVar43 & 0xfffffff7, 0xf < uStack_270)) {
            if ((0xfff < uStack_270 + 1) &&
               ((byte *)0x1f <
                (byte *)((longlong)local_288 +
                        (-8 - (longlong)*(byte *****)((longlong)local_288 + -8)))))
            goto LAB_14002875f;
            goto LAB_140028769;
          }
        }
        if ((uVar43 & 4) != 0) {
          uVar43 = uVar43 & 0xfffffffb;
          *(undefined8 *)(puVar38 + -8) = 0x140028784;
          FUN_14000b300((longlong *)&local_168);
        }
        if (DAT_14011bc24 < 0.0) {
          puStack_280 = (undefined *)0x0;
          local_278 = (undefined *)0x7;
          uStack_270 = 0xf;
          local_288._0_6_ = CONCAT24(s_yer_yok_1400e1ac8._4_2_,s_yer_yok_1400e1ac8._0_4_);
          local_288._0_7_ = CONCAT16(s_yer_yok_1400e1ac8[6],(uint6)local_288);
          local_288 = (char *)(ulonglong)(uint7)local_288;
          pppppbVar28 = (byte *****)&local_288;
          uVar43 = uVar43 | 0x20;
          *(uint *)(puVar38 + 0x50) = uVar43;
LAB_14002880d:
          if ((byte ****)0xf < ppppbStack_1f0) {
            if ((0xfff < (longlong)ppppbStack_1f0 + 1U) &&
               ((byte *)0x1f < (byte *)((longlong)local_208 + (-8 - (longlong)local_208[-1])))) {
              pcVar3 = (code *)swi(0x29);
              (*pcVar3)(5);
              puVar38 = puVar38 + 8;
            }
            *(undefined8 *)(puVar38 + -8) = 0x14002884d;
            FUN_1400ac9e4();
          }
          local_1f8 = (byte ****)0x0;
          ppppbStack_1f0 = (byte ****)0xf;
          local_208 = (byte *****)((ulonglong)local_208 & 0xffffffffffffff00);
          local_208 = (byte *****)*pppppbVar28;
          ppppbStack_200 = pppppbVar28[1];
          local_1f8 = pppppbVar28[2];
          ppppbStack_1f0 = pppppbVar28[3];
          pppppbVar28[2] = (byte ****)0x0;
          pppppbVar28[3] = (byte ****)0xf;
          *(undefined1 *)pppppbVar28 = 0;
        }
        else {
          *(undefined8 *)(puVar38 + -8) = 0x1400287b2;
          pppppbVar28 = (byte *****)
                        FUN_140015260(&local_168,0x1400e1aa8,(double)(DAT_14011bc24 / fVar6),pfVar26
                                     );
          uVar43 = uVar43 | 0x10;
          *(uint *)(puVar38 + 0x50) = uVar43;
          if (&local_208 != (byte ******)pppppbVar28) goto LAB_14002880d;
        }
        if ((uVar43 & 0x20) != 0) {
          uVar43 = uVar43 & 0xffffffdf;
          *(uint *)(puVar38 + 0x50) = uVar43;
          *(undefined8 *)(puVar38 + -8) = 0x140028891;
          FUN_14000b300(&local_288);
        }
        if ((uVar43 & 0x10) != 0) {
          uVar43 = uVar43 & 0xffffffef;
          *(uint *)(puVar38 + 0x50) = uVar43;
          *(undefined8 *)(puVar38 + -8) = 0x1400288ab;
          FUN_14000b300((longlong *)&local_168);
        }
      }
      if (DAT_14011bc04 == 0) {
        pcVar32 = (char *)0xa;
        puVar34 = (undefined8 *)&DAT_1400e1ad0;
LAB_1400289c6:
        *(undefined8 *)(puVar38 + -8) = 0x1400289cf;
        FUN_140001620((longlong *)&local_268,puVar34,(ulonglong)pcVar32);
      }
      else {
        if (DAT_14011bc04 == 2) {
          pcVar32 = (char *)0x18;
          puVar34 = (undefined8 *)&DAT_1400e1ae0;
          goto LAB_1400289c6;
        }
        if (DAT_14011bc04 == 3) {
          pcVar32 = (char *)0x1b;
          puVar34 = (undefined8 *)&DAT_1400e1b00;
          goto LAB_1400289c6;
        }
        pfVar26 = (float *)(double)((float)(DAT_14011bc28 & _DAT_1400e3c90) / fVar6);
        pcVar32 = &DAT_1400e1b28;
        if (DAT_14011bc08 == 1) {
          pcVar32 = "soldan";
        }
        *(undefined8 *)(puVar38 + -8) = 0x140028913;
        pppppbVar28 = (byte *****)FUN_140015260(&local_168,0x1400e1b30,pcVar32,pfVar26);
        if (&local_268 != (byte ******)pppppbVar28) {
          if ((byte ****)0xf < ppppbStack_250) {
            if ((0xfff < (longlong)ppppbStack_250 + 1U) &&
               ((byte *)0x1f < (byte *)((longlong)local_268 + (-8 - (longlong)local_268[-1]))))
            goto LAB_140028d90;
            *(undefined8 *)(puVar38 + -8) = 0x14002895f;
            FUN_1400ac9e4();
          }
          local_268 = (byte *****)*pppppbVar28;
          ppppbStack_260 = pppppbVar28[1];
          local_258 = pppppbVar28[2];
          ppppbStack_250 = pppppbVar28[3];
          pppppbVar28[2] = (byte ****)0x0;
          pppppbVar28[3] = (byte ****)0xf;
          *(undefined1 *)pppppbVar28 = 0;
        }
        *(undefined8 *)(puVar38 + -8) = 0x140028999;
        FUN_14000b300((longlong *)&local_168);
      }
      if (DAT_14011e3cc == '\0') {
        bVar17 = (byte)DAT_1400e0708;
        goto LAB_140028a89;
      }
      pcVar32 = (char *)(ulonglong)DAT_14011bde8;
      if (DAT_14011bde8 == 0) {
        puStack_280 = (undefined *)0x0;
        local_278 = (undefined *)0x6;
        uStack_270 = 0xf;
        local_288._0_6_ = CONCAT24(s_bu_tur_1400e1b40._4_2_,s_bu_tur_1400e1b40._0_4_);
        local_288 = (char *)(ulonglong)(uint6)local_288;
        puVar29 = &local_288;
        uVar43 = uVar43 | 0x80;
      }
      else {
        *(undefined8 *)(puVar38 + -8) = 0x140028a34;
        puVar29 = FUN_140015260((undefined8 *)&local_1a8,0x1400e1b48,pcVar32,pfVar26);
        uVar43 = uVar43 | 0x100;
      }
      local_128 = 0;
      uStack_120 = 0;
      local_118 = 0;
      uStack_110 = 0;
      local_128 = *puVar29;
      uStack_120 = puVar29[1];
      local_118 = puVar29[2];
      uStack_110 = puVar29[3];
      puVar29[2] = 0;
      puVar29[3] = 0xf;
      *(undefined1 *)puVar29 = 0;
      puVar29 = &local_128;
      uVar43 = uVar43 | 0x200;
      goto LAB_140028abc;
    }
    uVar43 = uVar43 & 0xfffffffe;
    *(uint *)(puVar38 + 0x50) = uVar43;
    if (local_190 < 0x10) goto LAB_14002844d;
    if ((local_190 + 1 < 0x1000) ||
       ((CONCAT71(uStack_1a7,local_1a8) - *(longlong *)(CONCAT71(uStack_1a7,local_1a8) + -8)) - 8U <
        0x20)) {
      *(undefined8 *)(puVar38 + -8) = 0x14002844d;
      FUN_1400ac9e4();
      goto LAB_14002844d;
    }
LAB_140028d90:
    pcVar3 = (code *)swi(0x29);
    (*pcVar3)(5);
    puVar38 = puVar38 + 8;
  }
  *(undefined8 *)(puVar38 + -8) = 0x140028d9f;
  FUN_1400ac9e4();
LAB_140028d9f:
  *(undefined8 *)(puVar38 + -8) = 0x140028dad;
  FUN_1400a1a40((byte *)"Koridorda engel:",(byte *)0x0);
  *(undefined8 *)(puVar38 + -8) = 0x140028dba;
  FUN_14005c2b0(fVar7,fVar9);
  *(undefined8 *)(puVar38 + -8) = 0x140028dc9;
  FUN_140057dc0(DAT_14011eb68,0.0);
  pppppbVar28 = (byte *****)&local_1c8;
  if ((byte ****)0xf < ppppbStack_1b0) {
    pppppbVar28 = local_1c8;
  }
  *(undefined8 *)(puVar38 + -8) = 0x140028de1;
  FUN_1400a1a40((byte *)pppppbVar28,(byte *)0x0);
  *(undefined8 *)(puVar38 + -8) = 0x140028de6;
  FUN_140057870();
  *(undefined8 *)(puVar38 + -8) = 0x140028df4;
  FUN_1400a1a40(&DAT_1400e1ba4,(byte *)0x0);
  *(undefined8 *)(puVar38 + -8) = 0x140028e01;
  FUN_14005c2b0(fVar7,fVar9);
  *(undefined8 *)(puVar38 + -8) = 0x140028e10;
  FUN_140057dc0(DAT_14011eb68,0.0);
  pppppbVar28 = (byte *****)&local_1e8;
  if ((byte ****)0xf < ppppbStack_1d0) {
    pppppbVar28 = local_1e8;
  }
  *(undefined8 *)(puVar38 + -8) = 0x140028e25;
  FUN_1400a1a40((byte *)pppppbVar28,(byte *)0x0);
  *(undefined8 *)(puVar38 + -8) = 0x140028e2a;
  FUN_140057870();
  *(undefined8 *)(puVar38 + -8) = 0x140028e38;
  FUN_1400a1a40(&DAT_1400e1bac,(byte *)0x0);
  *(undefined8 *)(puVar38 + -8) = 0x140028e45;
  FUN_14005c2b0(fVar7,fVar9);
  *(undefined8 *)(puVar38 + -8) = 0x140028e54;
  FUN_140057dc0(DAT_14011eb68,0.0);
  pppppbVar28 = (byte *****)&local_208;
  if ((byte ****)0xf < ppppbStack_1f0) {
    pppppbVar28 = local_208;
  }
  *(undefined8 *)(puVar38 + -8) = 0x140028e69;
  FUN_1400a1a40((byte *)pppppbVar28,(byte *)0x0);
  *(undefined8 *)(puVar38 + -8) = 0x140028e6e;
  FUN_140057870();
  *(undefined8 *)(puVar38 + -8) = 0x140028e7c;
  FUN_1400a1a40((byte *)"Rota:",(byte *)0x0);
  *(undefined8 *)(puVar38 + -8) = 0x140028e89;
  FUN_14005c2b0(fVar7,fVar9);
  *(undefined8 *)(puVar38 + -8) = 0x140028e98;
  FUN_140057dc0(DAT_14011eb68,0.0);
  pppppbVar28 = (byte *****)&local_268;
  if ((byte ****)0xf < ppppbStack_250) {
    pppppbVar28 = local_268;
  }
  *(undefined8 *)(puVar38 + -8) = 0x140028ead;
  FUN_1400a1a40((byte *)pppppbVar28,(byte *)0x0);
  *(undefined8 *)(puVar38 + -8) = 0x140028eb2;
  FUN_140057870();
  *(undefined8 *)(puVar38 + -8) = 0x140028ec0;
  FUN_1400a1a40((byte *)"Koridor eni:",(byte *)0x0);
  *(undefined8 *)(puVar38 + -8) = 0x140028ecd;
  FUN_14005c2b0(fVar7,fVar9);
  *(undefined8 *)(puVar38 + -8) = 0x140028edc;
  FUN_140057dc0(DAT_14011eb68,0.0);
  pppppbVar28 = (byte *****)&local_228;
  if ((byte ****)0xf < ppppbStack_210) {
    pppppbVar28 = local_228;
  }
  *(undefined8 *)(puVar38 + -8) = 0x140028ef1;
  FUN_1400a1a40((byte *)pppppbVar28,(byte *)0x0);
  *(undefined8 *)(puVar38 + -8) = 0x140028ef6;
  FUN_140057870();
  *(undefined8 *)(puVar38 + -8) = 0x140028f04;
  FUN_1400a1a40(&DAT_1400e1bd0,(byte *)0x0);
  *(undefined8 *)(puVar38 + -8) = 0x140028f11;
  FUN_14005c2b0(fVar7,fVar9);
  *(undefined8 *)(puVar38 + -8) = 0x140028f20;
  FUN_140057dc0(DAT_14011eb68,0.0);
  pppppbVar28 = (byte *****)&local_248;
  if ((byte ****)0xf < ppppbStack_230) {
    pppppbVar28 = local_248;
  }
  *(undefined8 *)(puVar38 + -8) = 0x140028f35;
  FUN_1400a1a40((byte *)pppppbVar28,(byte *)0x0);
  *(undefined8 *)(puVar38 + -8) = 0x140028f3a;
  FUN_140057870();
  if ((byte ****)0xf < ppppbStack_230) {
    if ((0xfff < (longlong)ppppbStack_230 + 1U) &&
       ((byte *)0x1f < (byte *)((longlong)local_248 + (-8 - (longlong)local_248[-1])))) {
      pcVar3 = (code *)swi(0x29);
      (*pcVar3)(5);
      puVar38 = puVar38 + 8;
    }
    *(undefined8 *)(puVar38 + -8) = 0x140028f7b;
    FUN_1400ac9e4();
  }
  local_238 = (byte ****)0x0;
  ppppbStack_230 = (byte ****)0xf;
  local_248 = (byte *****)((ulonglong)local_248 & 0xffffffffffffff00);
  if ((byte ****)0xf < ppppbStack_210) {
    if ((0xfff < (longlong)ppppbStack_210 + 1U) &&
       ((byte *)0x1f < (byte *)((longlong)local_228 + (-8 - (longlong)local_228[-1])))) {
      pcVar3 = (code *)swi(0x29);
      (*pcVar3)(5);
      puVar38 = puVar38 + 8;
    }
    *(undefined8 *)(puVar38 + -8) = 0x140028fcb;
    FUN_1400ac9e4();
  }
  local_218 = (byte ****)0x0;
  ppppbStack_210 = (byte ****)0xf;
  local_228 = (byte *****)((ulonglong)local_228 & 0xffffffffffffff00);
  if ((byte ****)0xf < ppppbStack_250) {
    if ((0xfff < (longlong)ppppbStack_250 + 1U) &&
       ((byte *)0x1f < (byte *)((longlong)local_268 + (-8 - (longlong)local_268[-1])))) {
      pcVar3 = (code *)swi(0x29);
      (*pcVar3)(5);
      puVar38 = puVar38 + 8;
    }
    *(undefined8 *)(puVar38 + -8) = 0x14002901b;
    FUN_1400ac9e4();
  }
  local_258 = (byte ****)0x0;
  ppppbStack_250 = (byte ****)0xf;
  local_268 = (byte *****)((ulonglong)local_268 & 0xffffffffffffff00);
  if ((byte ****)0xf < ppppbStack_1f0) {
    if ((0xfff < (longlong)ppppbStack_1f0 + 1U) &&
       ((byte *)0x1f < (byte *)((longlong)local_208 + (-8 - (longlong)local_208[-1])))) {
      pcVar3 = (code *)swi(0x29);
      (*pcVar3)(5);
      puVar38 = puVar38 + 8;
    }
    *(undefined8 *)(puVar38 + -8) = 0x14002906b;
    FUN_1400ac9e4();
  }
  local_1f8 = (byte ****)0x0;
  ppppbStack_1f0 = (byte ****)0xf;
  local_208 = (byte *****)((ulonglong)local_208 & 0xffffffffffffff00);
  if ((byte ****)0xf < ppppbStack_1d0) {
    if ((0xfff < (longlong)ppppbStack_1d0 + 1U) &&
       ((byte *)0x1f < (byte *)((longlong)local_1e8 + (-8 - (longlong)local_1e8[-1])))) {
      pcVar3 = (code *)swi(0x29);
      (*pcVar3)(5);
      puVar38 = puVar38 + 8;
    }
    *(undefined8 *)(puVar38 + -8) = 0x1400290bb;
    FUN_1400ac9e4();
  }
  local_1d8 = (byte ****)0x0;
  ppppbStack_1d0 = (byte ****)0xf;
  local_1e8 = (byte *****)((ulonglong)local_1e8 & 0xffffffffffffff00);
  if ((byte ****)0xf < ppppbStack_1b0) {
    if ((0xfff < (longlong)ppppbStack_1b0 + 1U) &&
       (puVar39 = puVar38,
       (byte *)0x1f < (byte *)((longlong)local_1c8 + (-8 - (longlong)local_1c8[-1])))) {
LAB_1400290ff:
      pcVar3 = (code *)swi(0x29);
      (*pcVar3)(5);
      puVar38 = puVar39 + 8;
    }
    *(undefined8 *)(puVar38 + -8) = 0x14002910e;
    FUN_1400ac9e4();
  }
  *(undefined8 *)(puVar38 + -8) = 0x14002911d;
  return;
}

//==== 1400291a0 arayuz_hiz_direksiyon size=869
// callers: 140029f40

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void arayuz_hiz_direksiyon(void)

{
  code *pcVar1;
  bool bVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong *puVar6;
  undefined ***pppuVar7;
  byte bVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  float fVar13;
  float fVar14;
  undefined1 auStackY_e8 [8];
  undefined1 auStackY_e0 [24];
  undefined4 in_stack_ffffffffffffff3c;
  longlong local_a0 [2];
  longlong local_90;
  undefined **local_88;
  ushort local_80;
  float local_7c;
  undefined ***local_50;
  ulonglong local_48;
  
  local_48 = DAT_140117c80 ^ (ulonglong)auStackY_e8;
  if ((DAT_14011e760 == '\0') || (DAT_14011e8f0 == '\0')) {
    bVar8 = 0;
  }
  else {
    bVar8 = 1;
    if ((DAT_14011ef78 == '\0') && (DAT_14011e8ea != 0)) {
      _DAT_140117b5c = (uint)DAT_14011e8ea;
    }
    if ((DAT_14011ef79 == '\0') && (0.0 < DAT_14011e8ec)) {
      DAT_140117b60 = DAT_14011e8ec;
    }
  }
  FUN_14003d120(bVar8 ^ 1);
  FUN_14005c2b0(0.0,DAT_1400e3ae4);
  FUN_140090150();
  FUN_1400a1a40(&DAT_1400e1200,(byte *)0x0);
  FUN_14005c2b0(0.0,DAT_1400e3b84);
  FUN_14005d9e0(DAT_1400e3b2c);
  uVar12 = 10;
  uVar11 = 1;
  FUN_1400955a0((byte *)"##hizsn",(double *)&DAT_140117b5c,1,10,0);
  lVar4 = FUN_14004f500();
  DAT_14011ef78 = (char)lVar4;
  if (DAT_14011ef78 == '\0') {
    if ((int)_DAT_140117b5c < 0x1f5) {
      _DAT_140117b5c = 0x1f5;
    }
    else if (0x2ee < (int)_DAT_140117b5c) {
      _DAT_140117b5c = 0x2ee;
    }
  }
  uVar5 = FUN_14004f560();
  if ((char)uVar5 == '\0') {
    bVar2 = false;
    uVar3 = FUN_14004f5b0();
    if (((char)uVar3 == '\0') || (DAT_14011ef78 != '\0')) goto LAB_1400292e8;
  }
  bVar2 = true;
LAB_1400292e8:
  uVar5 = FUN_14004f5d0(0x400);
  if ((char)uVar5 != '\0') {
    uVar12 = 600;
    uVar11 = 0x2ee;
    FUN_14005dee0(&DAT_1400e1210,0x1f5,0x2ee,600);
  }
  FUN_14005c2b0(0.0,DAT_1400e3ad8);
  FUN_1400a1a40(&DAT_1400e12c0,(byte *)0x0);
  FUN_14005c2b0(0.0,DAT_1400e3b84);
  FUN_14005d9e0(DAT_1400e3b20);
  fVar14 = DAT_1400e3acc;
  FUN_1400940f0((byte *)"##dirkat",(double *)&DAT_140117b60,uVar11,uVar12,
                (double)CONCAT44(in_stack_ffffffffffffff3c,DAT_1400e3acc),&DAT_1400e12d0,0x600);
  lVar4 = FUN_14004f500();
  DAT_14011ef79 = (char)lVar4;
  uVar5 = FUN_14004f560();
  if ((char)uVar5 != '\0') {
    bVar2 = true;
  }
  uVar5 = FUN_14004f5d0(0x400);
  if ((char)uVar5 != '\0') {
    FUN_14005dee0(&DAT_1400e12f0,DAT_1400e3a28,DAT_1400e3a80,uVar12);
  }
  puVar9 = auStackY_e8;
  FUN_140049be0();
  puVar10 = auStackY_e8;
  if ((bVar2) && (puVar10 = auStackY_e8, bVar8 != 0)) {
    local_80 = (ushort)_DAT_140117b5c;
    if (local_80 < 0x1f5) {
      local_80 = 0x1f5;
    }
    else if (0x2ee < local_80) {
      local_80 = 0x2ee;
    }
    local_88 = std::
               _Func_impl_no_alloc<<lambda_1681f538cb2a1d81efbf9712845c0b5b>,void,lp::Writer&___ptr64>
               ::vftable;
    fVar13 = DAT_140117b60;
    if (DAT_140117b60 <= DAT_1400e39c0) {
      fVar13 = DAT_1400e39c0;
    }
    if (fVar13 <= fVar14) {
      fVar14 = fVar13;
    }
    local_7c = fVar14;
    pppuVar7 = &local_88;
    local_50 = pppuVar7;
    puVar10 = auStackY_e8;
    if ((DAT_14011e758 != 0) && (puVar10 = auStackY_e8, DAT_14011e760 != '\0')) {
      puVar6 = (ulonglong *)paket_olustur(local_a0,0x8d,(longlong)&local_88);
      p4_paket_gonder(DAT_14011e758,puVar6);
      if (local_a0[0] != 0) {
        puVar9 = auStackY_e8;
        if ((0xfff < (ulonglong)(local_90 - local_a0[0])) &&
           (puVar9 = auStackY_e8, 0x1f < (local_a0[0] - *(longlong *)(local_a0[0] + -8)) - 8U)) {
          pcVar1 = (code *)swi(0x29);
          (*pcVar1)(5);
          puVar9 = auStackY_e0;
        }
        *(undefined8 *)(puVar9 + -8) = 0x1400294c1;
        FUN_1400ac9e4();
      }
      pppuVar7 = *(undefined ****)(puVar9 + 0x98);
      puVar10 = puVar9;
    }
    if (pppuVar7 != (undefined ***)0x0) {
      pcVar1 = (code *)(*pppuVar7)[4];
      *(undefined8 *)(puVar10 + -8) = 0x1400294df;
      (*pcVar1)(pppuVar7,CONCAT71((int7)((ulonglong)(puVar10 + 0x60) >> 8),
                                  pppuVar7 != (undefined ***)(puVar10 + 0x60)));
    }
  }
  *(undefined8 *)(puVar10 + -8) = 0x1400294ef;
  return;
}

//==== 140029510 arayuz_ust_cubuk size=2601
// callers: 14002d650

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void arayuz_ust_cubuk(void)

{
  size_t _Size;
  code *pcVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  float fVar5;
  byte *pbVar6;
  char cVar7;
  int iVar8;
  ulonglong uVar9;
  longlong *plVar10;
  byte *pbVar11;
  longlong *plVar12;
  float *pfVar13;
  char *pcVar14;
  byte *_Buf1;
  byte *pbVar15;
  uint *puVar16;
  undefined8 *puVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  longlong *unaff_RDI;
  undefined **ppuVar21;
  undefined *puVar22;
  undefined4 uVar23;
  float *pfVar24;
  bool bVar25;
  float fVar26;
  float fVar27;
  float unaff_XMM8_Da;
  undefined8 uStackY_150;
  undefined1 auStackY_148 [8];
  undefined1 auStackY_140 [24];
  ulonglong local_118;
  uint local_110 [2];
  longlong local_108;
  float local_100 [2];
  undefined *local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  ulonglong local_e0;
  longlong *local_d8;
  longlong *plStack_d0;
  longlong local_c8;
  ulonglong local_c0;
  undefined *local_b8;
  undefined *local_b0;
  undefined *local_a8;
  undefined *local_a0;
  ulonglong local_98;
  
  local_98 = DAT_140117c80 ^ (ulonglong)auStackY_148;
  FUN_140090150();
  FUN_1400a1a40((byte *)"Kaynak:",(byte *)0x0);
  fVar5 = DAT_1400e3b84;
  FUN_14005c2b0(0.0,DAT_1400e3b84);
  FUN_14005d9e0(DAT_1400e3b58);
  local_b8 = &DAT_1400e15a8;
  local_b0 = &DAT_1400e15d0;
  local_a8 = &DAT_1400e15e0;
  local_a0 = &DAT_1400e15f0;
  local_110[0] = DAT_14011e5fc;
  pfVar24 = (float *)0x4;
  ppuVar21 = &local_b8;
  puVar16 = local_110;
  cVar7 = FUN_140093490((byte *)"##src",puVar16,(float *)ppuVar21,4,-1);
  if (cVar7 != '\0') {
    kaynak_degistir(local_110[0]);
  }
  uVar9 = FUN_14004f5d0(0);
  if ((char)uVar9 != '\0') {
    FUN_14005dee0(&DAT_1400e1610,(longlong)puVar16,ppuVar21,pfVar24);
  }
  fVar27 = DAT_1400e3ae4;
  FUN_14005c2b0(0.0,DAT_1400e3ae4);
  if (DAT_14011e5fc - 1 < 2) {
    arayuz_p4_adres();
LAB_140029ac9:
    puVar20 = auStackY_148;
    puVar18 = auStackY_148;
    FUN_14005c2b0(0.0,DAT_1400e3af4);
    FUN_1400a1a40((byte *)"Menzil:",(byte *)0x0);
    FUN_14005c2b0(0.0,fVar5);
    FUN_14005d9e0(DAT_1400e3b24);
    pbVar11 = (byte *)FUN_140015260(&local_f8,0x1400e0dc8,
                                    (double)((float)(int)(&DAT_1400df970)[DAT_14011e554] /
                                            DAT_1400e3b74),pfVar24);
    if (0xf < *(ulonglong *)(pbVar11 + 0x18)) {
      pbVar11 = *(byte **)pbVar11;
    }
    uVar9 = FUN_1400903e0((byte *)"##range",pbVar11,0);
    if (0xf < local_e0) {
      if ((0xfff < local_e0 + 1) &&
         (puVar19 = auStackY_148, (undefined *)0x1f < local_f8 + (-8 - *(longlong *)(local_f8 + -8))
         )) goto LAB_140029e8d;
      FUN_1400ac9e4();
    }
    dVar4 = DAT_1400e3b00;
    dVar3 = DAT_1400e3ab0;
    dVar2 = DAT_1400e3a38;
    if ((char)uVar9 != '\0') {
      uVar9 = 0;
      unaff_XMM8_Da = SUB84(DAT_1400e3ab0,0);
      do {
        local_118 = 0;
        iVar8 = (int)uVar9;
        bVar25 = iVar8 == DAT_14011e554;
        pbVar11 = (byte *)FUN_140015260(&local_f8,0x1400e0dc8,
                                        (double)(int)(&DAT_1400df970)[uVar9] / dVar3,pfVar24);
        if (0xf < *(ulonglong *)(pbVar11 + 0x18)) {
          pbVar11 = *(byte **)pbVar11;
        }
        pfVar24 = (float *)&local_118;
        uVar9 = FUN_14009c3b0(pbVar11,bVar25,0,pfVar24);
        unaff_RDI = (longlong *)(uVar9 & 0xff);
        if (0xf < local_e0) {
          if ((0xfff < local_e0 + 1) &&
             (puVar19 = auStackY_148,
             (undefined *)0x1f < local_f8 + (-8 - *(longlong *)(local_f8 + -8))))
          goto LAB_140029e8d;
          FUN_1400ac9e4();
        }
        if ((char)uVar9 != '\0') {
          DAT_14011e554 = iVar8;
          plVar12 = FUN_140016740(&local_108);
          DAT_14011e4f0 = (double)*plVar12 / dVar4 + dVar2;
        }
        uVar9 = (ulonglong)(iVar8 + 1U);
      } while ((int)(iVar8 + 1U) < 9);
      FUN_140094800();
    }
    FUN_14005c2b0(0.0,fVar27);
    FUN_140092880((byte *)"Dondur",&DAT_14011e558);
    unaff_RDI = (longlong *)FUN_14004d4d0();
    pfVar24 = (float *)FUN_14003edf0(&local_108,(byte *)"PNG kaydet",(byte *)0x0,'\0',fVar5);
    pfVar13 = (float *)FUN_14003edf0(&local_118,&DAT_1400e1778,(byte *)0x0,'\0',fVar5);
    fVar27 = *pfVar13;
    fVar26 = *pfVar24;
    pfVar24 = (float *)FUN_14003edf0((undefined8 *)local_100,(byte *)"CSV kaydet",(byte *)0x0,'\0',
                                     fVar5);
    unaff_XMM8_Da = DAT_1400e3ad8;
    fVar27 = fVar27 + fVar26 + *pfVar24 + *(float *)((longlong)unaff_RDI + 0x4c) * DAT_1400e3abc +
             *(float *)((longlong)unaff_RDI + 0x5c) + *(float *)((longlong)unaff_RDI + 0x5c) +
             DAT_1400e3ad8;
    pfVar24 = FUN_14004d810(local_100);
    fVar27 = *pfVar24 - fVar27;
    fVar26 = FUN_14004c650();
    if (fVar27 <= fVar26 + DAT_1400e3aec) {
      fVar27 = fVar26 + DAT_1400e3aec;
    }
    FUN_14005c2b0(fVar27,fVar5);
    local_118 = 0;
    cVar7 = FUN_140091e80(&DAT_1400e1778,&local_118);
    if (cVar7 == '\0') goto LAB_140029e9c;
    plStack_d0 = (longlong *)0x0;
    local_c8 = 0;
    local_c0 = 7;
    local_d8 = (longlong *)0x0;
    uStack_f0 = 0;
    local_e8 = 0;
    local_e0 = 0xf;
    local_f8 = (undefined *)0x0;
    ppuVar21 = &local_f8;
    puVar22 = &DAT_1400e0ce0;
    bVar25 = FUN_140014e40('\0',L"CSV",L"csv",(LPCSTR)ppuVar21,(longlong *)&local_d8);
    uVar23 = SUB84(ppuVar21,0);
    uVar9 = local_e0;
    puVar20 = auStackY_148;
    if (0xf < local_e0) {
      uVar9 = local_e0 + 1;
      puVar22 = local_f8;
      if (0xfff < uVar9) {
        puVar22 = *(undefined **)(local_f8 + -8);
        if (local_f8 + (-8 - (longlong)puVar22) < (undefined *)0x20) {
          uVar9 = local_e0 + 0x28;
          puVar18 = auStackY_148;
        }
        else {
          puVar22 = (undefined *)0x5;
          pcVar1 = (code *)swi(0x29);
          (*pcVar1)();
          puVar18 = auStackY_140;
        }
      }
      *(undefined8 *)(puVar18 + -8) = 0x140029e47;
      FUN_1400ac9e4();
      puVar20 = puVar18;
    }
    if (bVar25) {
      *(undefined8 *)(puVar20 + -8) = 0x140029e55;
      csv_ac((undefined1 (*) [16])(puVar20 + 0x70),uVar9,puVar22,uVar23);
    }
    if (local_c0 < 8) goto LAB_140029e9c;
    if ((0xfff < local_c0 * 2 + 2) &&
       (puVar19 = puVar20,
       0x1f < (*(longlong *)(puVar20 + 0x70) - *(longlong *)(*(longlong *)(puVar20 + 0x70) + -8)) -
              8U)) goto LAB_140029e8d;
  }
  else {
    if (DAT_14011e5fc == 3) {
      FUN_140090150();
      FUN_14003d120(DAT_14011e6f8);
      local_118 = 0;
      pcVar14 = "Pincap\'i bul";
      if (DAT_14011e6f8 != '\0') {
        pcVar14 = &DAT_1400e1708;
      }
      cVar7 = FUN_140091e80((byte *)pcVar14,&local_118);
      if (cVar7 != '\0') {
        bluetooth_ara();
      }
      FUN_140049be0();
      FUN_14005c2b0(0.0,fVar5);
      puVar17 = &DAT_14011e700;
      if (0xf < DAT_14011e718) {
        puVar17 = DAT_14011e700;
      }
      FUN_1400a1130("%s",(longlong)puVar17,ppuVar21,pfVar24);
      goto LAB_140029ac9;
    }
    FUN_1400a1a40((byte *)"Port:",(byte *)0x0);
    FUN_14005c2b0(0.0,fVar5);
    FUN_14005d9e0(DAT_1400e3b28);
    if (DAT_14011e540 == 0) {
      pbVar11 = (byte *)&DAT_1400e0708;
    }
    else {
      pbVar11 = (byte *)&DAT_14011e530;
      if (0xf < DAT_14011e548) {
        pbVar11 = DAT_14011e530;
      }
    }
    uVar9 = FUN_1400903e0((byte *)"##port",pbVar11,0);
    pbVar6 = DAT_14011e520;
    plVar12 = unaff_RDI;
    pbVar11 = DAT_14011e518;
    if ((char)uVar9 != '\0') {
      for (; pbVar11 != pbVar6; pbVar11 = pbVar11 + 0x20) {
        local_118 = 0;
        pbVar15 = (byte *)&DAT_14011e530;
        if (0xf < DAT_14011e548) {
          pbVar15 = DAT_14011e530;
        }
        _Size = *(size_t *)(pbVar11 + 0x10);
        plVar12 = *(longlong **)(pbVar11 + 0x18);
        _Buf1 = pbVar11;
        if ((longlong *)0xf < plVar12) {
          _Buf1 = *(byte **)pbVar11;
        }
        if (_Size == DAT_14011e540) {
          if (_Size == 0) {
            bVar25 = true;
          }
          else {
            iVar8 = memcmp(_Buf1,pbVar15,_Size);
            bVar25 = iVar8 == 0;
          }
        }
        else {
          bVar25 = false;
        }
        pbVar15 = pbVar11;
        if ((longlong *)0xf < plVar12) {
          pbVar15 = *(byte **)pbVar11;
        }
        pfVar24 = (float *)&local_118;
        uVar9 = FUN_14009c3b0(pbVar15,bVar25,0,pfVar24);
        if (((char)uVar9 != '\0') && ((byte **)pbVar11 != &DAT_14011e530)) {
          if (*(ulonglong *)(pbVar11 + 0x18) < 0x10) {
            pbVar15 = pbVar11;
          }
          else {
            pbVar15 = *(byte **)pbVar11;
          }
          FUN_140001620((longlong *)&DAT_14011e530,(undefined8 *)pbVar15,
                        *(ulonglong *)(pbVar11 + 0x10));
        }
      }
      FUN_140094800();
    }
    FUN_14005c2b0(0.0,fVar5);
    local_118 = 0;
    cVar7 = FUN_140091e80((byte *)"Yenile",&local_118);
    unaff_RDI = plVar12;
    if (cVar7 == '\0') {
LAB_1400298b2:
      FUN_14005c2b0(0.0,fVar27);
      FUN_1400a1a40((byte *)"Baud:",(byte *)0x0);
      FUN_14005c2b0(0.0,fVar5);
      FUN_14005d9e0(DAT_1400e3b30);
      pbVar11 = (byte *)FUN_140015260(&local_f8,0x1400e0630,
                                      (ulonglong)(uint)(&DAT_1400df960)[DAT_14011e550],pfVar24);
      if (0xf < *(ulonglong *)(pbVar11 + 0x18)) {
        pbVar11 = *(byte **)pbVar11;
      }
      uVar9 = FUN_1400903e0((byte *)"##baud",pbVar11,0);
      if (0xf < local_e0) {
        if ((0xfff < local_e0 + 1) &&
           (puVar19 = auStackY_148,
           (undefined *)0x1f < local_f8 + (-8 - *(longlong *)(local_f8 + -8)))) goto LAB_140029e8d;
        FUN_1400ac9e4();
      }
      if ((char)uVar9 != '\0') {
        uVar9 = 0;
        do {
          local_118 = 0;
          iVar8 = (int)uVar9;
          bVar25 = iVar8 == DAT_14011e550;
          pbVar11 = (byte *)FUN_140015260(&local_f8,0x1400e0630,
                                          (ulonglong)(uint)(&DAT_1400df960)[uVar9],pfVar24);
          if (0xf < *(ulonglong *)(pbVar11 + 0x18)) {
            pbVar11 = *(byte **)pbVar11;
          }
          pfVar24 = (float *)&local_118;
          uVar9 = FUN_14009c3b0(pbVar11,bVar25,0,pfVar24);
          unaff_RDI = (longlong *)(uVar9 & 0xff);
          if (0xf < local_e0) {
            if ((0xfff < local_e0 + 1) &&
               (puVar19 = auStackY_148,
               (undefined *)0x1f < local_f8 + (-8 - *(longlong *)(local_f8 + -8))))
            goto LAB_140029e8d;
            FUN_1400ac9e4();
          }
          if ((char)uVar9 != '\0') {
            DAT_14011e550 = iVar8;
          }
          uVar9 = (ulonglong)(iVar8 + 1U);
        } while ((int)(iVar8 + 1U) < 3);
        FUN_140094800();
      }
      FUN_14005c2b0(0.0,fVar27);
      FUN_14003d120(DAT_14011b9b8);
      local_118 = 0;
      cVar7 = FUN_140091e80(&DAT_1400e1590,&local_118);
      if (cVar7 != '\0') {
        uart_baslat();
      }
      FUN_140049be0();
      FUN_14005c2b0(0.0,fVar5);
      FUN_14003d120(DAT_14011b9b8 == '\0');
      local_118 = 0;
      cVar7 = FUN_140091e80((byte *)"Durdur",&local_118);
      if ((cVar7 != '\0') && (DAT_14011b9b0 != 0)) {
        LOCK();
        *(undefined1 *)(DAT_14011b9b0 + 0x30) = 1;
        UNLOCK();
        FUN_140001620(&DAT_14011e560,(undefined8 *)"Durduruluyor...",0xf);
      }
      FUN_140049be0();
      goto LAB_140029ac9;
    }
    plVar10 = com_portlarini_listele((longlong *)&local_d8);
    FUN_140008310((longlong *)&DAT_14011e518,plVar10);
    unaff_RDI = plStack_d0;
    plVar10 = local_d8;
    if (local_d8 == (longlong *)0x0) {
LAB_14002987d:
      unaff_RDI = plVar12;
      if (((DAT_14011e540 == 0) && (DAT_14011e518 != DAT_14011e520)) &&
         ((byte **)DAT_14011e518 != &DAT_14011e530)) {
        pbVar11 = DAT_14011e518;
        if (0xf < *(ulonglong *)(DAT_14011e518 + 0x18)) {
          pbVar11 = *(byte **)DAT_14011e518;
        }
        FUN_140001620((longlong *)&DAT_14011e530,(undefined8 *)pbVar11,
                      *(ulonglong *)(DAT_14011e518 + 0x10));
      }
      goto LAB_1400298b2;
    }
    for (; plVar10 != unaff_RDI; plVar10 = plVar10 + 4) {
      FUN_14000b300(plVar10);
    }
    if (((local_c8 - (longlong)local_d8 & 0xffffffffffffffe0U) < 0x1000) ||
       (puVar19 = auStackY_148, (ulonglong)((longlong)local_d8 + (-8 - local_d8[-1])) < 0x20)) {
      FUN_1400ac9e4();
      plVar12 = unaff_RDI;
      goto LAB_14002987d;
    }
LAB_140029e8d:
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(5);
    puVar20 = puVar19 + 8;
  }
  *(undefined8 *)(puVar20 + -8) = 0x140029e9c;
  FUN_1400ac9e4();
LAB_140029e9c:
  fVar27 = *(float *)((longlong)unaff_RDI + 0x5c);
  *(undefined8 *)(puVar20 + -8) = 0x140029eae;
  FUN_14005c2b0(0.0,fVar27 + unaff_XMM8_Da);
  *(undefined8 *)(puVar20 + 0x30) = 0;
  *(undefined8 *)(puVar20 + -8) = 0x140029ec8;
  cVar7 = FUN_140091e80((byte *)"PNG kaydet",(ulonglong *)(puVar20 + 0x30));
  if (cVar7 != '\0') {
    *(undefined8 *)(puVar20 + -8) = 0x140029ed1;
    png_kaydet();
  }
  *(undefined8 *)(puVar20 + -8) = 0x140029edd;
  FUN_14005c2b0(0.0,fVar5);
  *(undefined8 *)(puVar20 + 0x30) = 0;
  *(undefined8 *)(puVar20 + -8) = 0x140029ef7;
  cVar7 = FUN_140091e80((byte *)"CSV kaydet",(ulonglong *)(puVar20 + 0x30));
  if (cVar7 != '\0') {
    *(undefined8 *)(puVar20 + -8) = 0x140029f00;
    csv_kaydet();
  }
  *(undefined8 *)(puVar20 + -8) = 0x140029f0c;
  return;
}

//==== 140029f40 arayuz_p4_adres size=859
// callers: 140029510

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void arayuz_p4_adres(void)

{
  code *pcVar1;
  float fVar2;
  char cVar3;
  char cVar4;
  ulonglong uVar5;
  char *pcVar6;
  byte *pbVar7;
  float *pfVar8;
  ulonglong *puVar9;
  undefined1 *puVar10;
  undefined ***pppuVar11;
  undefined8 uVar12;
  ulonglong local_res8;
  undefined8 uStackY_b0;
  undefined1 auStackY_a8 [8];
  undefined1 auStackY_a0 [24];
  char *local_78;
  undefined8 uStack_70;
  longlong local_68;
  undefined **local_58 [7];
  undefined8 local_20;
  
  pcVar6 = "P4 Ethernet adresi:";
  if (DAT_14011e5fc == 2) {
    pcVar6 = "P4 WiFi adresi:";
  }
  FUN_1400a1a40((byte *)pcVar6,(byte *)0x0);
  fVar2 = DAT_1400e3b84;
  FUN_14005c2b0(0.0,DAT_1400e3b84);
  FUN_14005d9e0(DAT_1400e3b40);
  pfVar8 = (float *)&DAT_14011e640;
  if (DAT_14011e5fc == 2) {
    pfVar8 = (float *)&DAT_14011e680;
  }
  uVar12 = 0x40;
  pppuVar11 = (undefined ***)0x40;
  cVar3 = FUN_140095e40((byte *)"##addr",pfVar8,8.96831e-44,8.96831e-44,(float *)0x0,(float *)0x0);
  uVar5 = FUN_14004f5d0(0);
  if ((char)uVar5 != '\0') {
    FUN_14005dee0(&DAT_1400e1470,(longlong)pfVar8,pppuVar11,uVar12);
  }
  FUN_14005c2b0(0.0,fVar2);
  local_res8 = 0;
  if (DAT_14011e758 == (char *)0x0) {
    cVar4 = FUN_140091e80(&DAT_1400e14e0,&local_res8);
    if ((cVar4 != '\0') || (cVar3 != '\0')) {
      p4_baglantisini_baslat();
    }
  }
  else {
    cVar3 = FUN_140091e80(&DAT_1400e14e8,&local_res8);
    if (cVar3 != '\0') {
      p4_baglantisini_kes();
    }
  }
  FUN_14005c2b0(0.0,fVar2);
  FUN_14003d120(DAT_14011ea50);
  local_res8 = 0;
  pbVar7 = &DAT_1400e1500;
  if (DAT_14011ea50 != '\0') {
    pbVar7 = &DAT_1400e14f0;
  }
  puVar9 = &local_res8;
  cVar3 = FUN_140091e80(pbVar7,puVar9);
  if (cVar3 != '\0') {
    p4_ara('\0');
  }
  FUN_140049be0();
  uVar5 = FUN_14004f5d0(0);
  if ((char)uVar5 != '\0') {
    puVar9 = (ulonglong *)0x15e1;
    FUN_14005dee0(&DAT_1400e1508,0x15e1,pppuVar11,uVar12);
  }
  FUN_14005c2b0(0.0,DAT_1400e3ad8);
  if (DAT_14011e760 == '\0') {
    if (DAT_14011e758 == (char *)0x0) {
      FUN_1400a1130(&DAT_1400e1570,(longlong)puVar9,pppuVar11,uVar12);
    }
    else {
      local_78 = _DAT_1400e3c10;
      uStack_70 = _UNK_1400e3c18;
      FUN_1400a10a0(&local_78,&DAT_1400e1558,(longlong)pppuVar11,uVar12);
    }
  }
  else {
    local_78 = _DAT_1400e3c40;
    uStack_70 = _UNK_1400e3c48;
    FUN_1400a10a0(&local_78,&DAT_1400e1548,(longlong)pppuVar11,uVar12);
  }
  FUN_14005c2b0(0.0,DAT_1400e3ae4);
  FUN_14003d120(DAT_14011e760 == '\0');
  FUN_1400a1a40((byte *)"Lidar:",(byte *)0x0);
  FUN_14005c2b0(0.0,fVar2);
  local_res8 = 0;
  cVar3 = FUN_140091e80(&DAT_1400e1590,&local_res8);
  puVar10 = auStackY_a8;
  if (cVar3 != '\0') {
    local_20 = 0;
    puVar10 = auStackY_a8;
    if ((DAT_14011e758 != (char *)0x0) && (puVar10 = auStackY_a8, DAT_14011e760 != '\0')) {
      pppuVar11 = local_58;
      puVar9 = (ulonglong *)paket_olustur((longlong *)&local_78,0x86,(longlong)pppuVar11);
      p4_paket_gonder((longlong)DAT_14011e758,puVar9);
      puVar10 = auStackY_a8;
      if (local_78 != (char *)0x0) {
        puVar10 = auStackY_a8;
        if ((0xfff < (ulonglong)(local_68 - (longlong)local_78)) &&
           (puVar10 = auStackY_a8, (char *)0x1f < local_78 + (-8 - *(longlong *)(local_78 + -8)))) {
          pcVar1 = (code *)swi(0x29);
          (*pcVar1)(5);
          puVar10 = auStackY_a0;
        }
        *(undefined8 *)(puVar10 + -8) = 0x14002a1d4;
        FUN_1400ac9e4();
      }
    }
  }
  *(undefined8 *)(puVar10 + -8) = 0x14002a1e0;
  FUN_14005c2b0(0.0,fVar2);
  local_res8 = 0;
  puVar9 = &local_res8;
  pcVar6 = "Durdur";
  *(undefined8 *)(puVar10 + -8) = 0x14002a1f8;
  cVar3 = FUN_140091e80((byte *)"Durdur",puVar9);
  if (((cVar3 != '\0') && (local_20 = 0, DAT_14011e758 != (char *)0x0)) && (DAT_14011e760 != '\0'))
  {
    pppuVar11 = local_58;
    *(undefined8 *)(puVar10 + -8) = 0x14002a222;
    puVar9 = (ulonglong *)paket_olustur((longlong *)&local_78,0x87,(longlong)pppuVar11);
    *(undefined8 *)(puVar10 + -8) = 0x14002a232;
    pcVar6 = DAT_14011e758;
    p4_paket_gonder((longlong)DAT_14011e758,puVar9);
    if (local_78 != (char *)0x0) {
      puVar9 = (ulonglong *)(local_68 - (longlong)local_78);
      pcVar6 = local_78;
      if ((ulonglong *)0xfff < puVar9) {
        pcVar6 = *(char **)(local_78 + -8);
        if (local_78 + (-8 - (longlong)pcVar6) < (char *)0x20) {
          puVar9 = (ulonglong *)((longlong)puVar9 + 0x27);
        }
        else {
          pcVar1 = (code *)swi(0x29);
          pcVar6 = (char *)(*pcVar1)(5);
          puVar10 = puVar10 + 8;
        }
      }
      *(undefined8 *)(puVar10 + -8) = 0x14002a272;
      FUN_1400ac9e4();
    }
  }
  *(undefined8 *)(puVar10 + -8) = 0x14002a278;
  FUN_140049be0();
  *(undefined8 *)(puVar10 + -8) = 0x14002a27d;
  arayuz_karar_aks(pcVar6,puVar9,pppuVar11,uVar12);
  arayuz_hiz_direksiyon();
  return;
}

//==== 14002a7e0 arayuz_wifi_ayarlari size=2967
// callers: 1400237f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void arayuz_wifi_ayarlari(undefined8 param_1,longlong param_2,undefined8 param_3,float *******param_4)

{
  undefined8 ****_Size;
  undefined8 ****ppppuVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 uVar4;
  longlong *plVar5;
  float fVar6;
  undefined8 *****pppppuVar7;
  char cVar8;
  int iVar9;
  size_t sVar10;
  ulonglong uVar11;
  undefined8 ****ppppuVar12;
  longlong *plVar13;
  undefined8 *****pppppuVar14;
  ulonglong *puVar15;
  undefined8 *puVar16;
  undefined8 *****pppppuVar17;
  undefined8 *****pppppuVar18;
  byte *pbVar19;
  uint7 uVar22;
  undefined1 *puVar20;
  float ************ppppppppppppfVar21;
  uint uVar23;
  undefined1 *puVar24;
  char *pcVar25;
  undefined8 uStack_170;
  undefined1 auStack_168 [8];
  undefined1 auStack_160 [24];
  uint local_148;
  uint local_140;
  uint local_138;
  char local_128 [8];
  float ***********local_120 [2];
  longlong local_110 [2];
  undefined8 local_100;
  ulonglong uStack_f8;
  ulonglong local_f0;
  ulonglong uStack_e8;
  undefined1 local_e0;
  undefined7 uStack_df;
  undefined8 local_d0;
  ulonglong local_c8;
  undefined **local_b8;
  float ************local_b0;
  undefined1 *local_a8;
  undefined ***local_80;
  float ***********local_78;
  longlong local_70;
  undefined1 local_68;
  undefined4 uStack_67;
  undefined1 uStack_63;
  char cStack_62;
  undefined1 uStack_61;
  longlong local_60;
  ulonglong local_58;
  
  local_58 = DAT_140117c80 ^ (ulonglong)auStack_168;
  FUN_14009cdd0((float *)&DAT_1400e2728);
  fVar6 = DAT_1400e3b84;
  if ((DAT_14011e958 == '\0') || (DAT_14011e760 == '\0')) {
    FUN_1400a1130(&DAT_1400e27d0,param_2,param_3,param_4);
    puVar24 = auStack_168;
LAB_14002ae51:
    *(undefined8 *)(puVar24 + -8) = 0x14002ae56;
    FUN_14009d720();
    *(undefined8 *)(puVar24 + -8) = 0x14002ae64;
    FUN_1400a1a40(&DAT_1400e2830,(byte *)0x0);
    *(undefined8 *)(puVar24 + -8) = 0x14002ae69;
    arayuz_wifi_agi();
    *(undefined8 *)(puVar24 + -8) = 0x14002ae6e;
    FUN_14009d720();
    *(undefined8 *)(puVar24 + -8) = 0x14002ae7c;
    FUN_1400a1a40(&DAT_1400e2840,(byte *)0x0);
    *(undefined8 *)(puVar24 + -8) = 0x14002ae81;
    FUN_140090150();
    *(undefined8 *)(puVar24 + -8) = 0x14002ae8f;
    FUN_1400a1a40((byte *)"P4 USB portu:",(byte *)0x0);
    *(undefined8 *)(puVar24 + -8) = 0x14002ae9f;
    FUN_14005c2b0(DAT_1400e3b40,fVar6);
    *(undefined8 *)(puVar24 + -8) = 0x14002aeac;
    FUN_14005d9e0(DAT_1400e3b30);
    pbVar19 = (byte *)&DAT_1400e0708;
    if (DAT_14011e6c0 != '\0') {
      pbVar19 = (byte *)&DAT_14011e6c0;
    }
    pppppuVar17 = (undefined8 *****)0x0;
    *(undefined8 *)(puVar24 + -8) = 0x14002aed4;
    uVar11 = FUN_1400903e0((byte *)"##p4com",pbVar19,0);
    if ((char)uVar11 != '\0') {
      local_78 = (float ***********)0x0;
      pbVar19 = (byte *)CONCAT71((int7)((ulonglong)pbVar19 >> 8),DAT_14011e6c0 == '\0');
      param_4 = (float *******)&local_78;
      pppppuVar17 = (undefined8 *****)0x0;
      *(undefined8 *)(puVar24 + -8) = 0x14002af01;
      uVar11 = FUN_14009c3b0((byte *)&DAT_1400e0708,DAT_14011e6c0 == '\0',0,(float *)param_4);
      pppppuVar7 = DAT_14011e520;
      pppppuVar14 = DAT_14011e518;
      if ((char)uVar11 != '\0') {
        DAT_14011e6c0 = '\0';
      }
      for (; pppppuVar14 != pppppuVar7; pppppuVar14 = pppppuVar14 + 4) {
        local_78 = (float ***********)0x0;
        *(undefined8 *)(puVar24 + -8) = 0x14002af40;
        ppppuVar12 = (undefined8 ****)strlen(&DAT_14011e6c0);
        _Size = pppppuVar14[2];
        ppppuVar1 = pppppuVar14[3];
        pppppuVar17 = pppppuVar14;
        if ((undefined8 ****)0xf < ppppuVar1) {
          pppppuVar17 = (undefined8 *****)*pppppuVar14;
        }
        uVar22 = (uint7)((ulonglong)pbVar19 >> 8);
        if (_Size == ppppuVar12) {
          if (_Size == (undefined8 ****)0x0) {
            pbVar19 = (byte *)CONCAT71(uVar22,1);
          }
          else {
            puVar20 = &DAT_14011e6c0;
            *(undefined8 *)(puVar24 + -8) = 0x14002af6e;
            iVar9 = memcmp(pppppuVar17,&DAT_14011e6c0,(size_t)_Size);
            pbVar19 = (byte *)CONCAT71((int7)((ulonglong)puVar20 >> 8),iVar9 == 0);
          }
        }
        else {
          pbVar19 = (byte *)((ulonglong)uVar22 << 8);
        }
        pppppuVar18 = pppppuVar14;
        if ((undefined8 ****)0xf < ppppuVar1) {
          pppppuVar18 = (undefined8 *****)*pppppuVar14;
        }
        param_4 = (float *******)&local_78;
        pppppuVar17 = (undefined8 *****)0x0;
        *(undefined8 *)(puVar24 + -8) = 0x14002af8b;
        uVar11 = FUN_14009c3b0((byte *)pppppuVar18,(char)pbVar19,0,(float *)param_4);
        if ((char)uVar11 != '\0') {
          pppppuVar17 = pppppuVar14;
          if ((undefined8 ****)0xf < pppppuVar14[3]) {
            pppppuVar17 = (undefined8 *****)*pppppuVar14;
          }
          pbVar19 = (byte *)0x10;
          param_4 = (float *******)0xffffffffffffffff;
          *(undefined8 *)(puVar24 + -8) = 0x14002afb0;
          FUN_1400b1e90(&DAT_14011e6c0,0x10,(longlong)pppppuVar17,-1);
        }
      }
      *(undefined8 *)(puVar24 + -8) = 0x14002afc2;
      FUN_140094800();
    }
    *(undefined8 *)(puVar24 + -8) = 0x14002afc9;
    uVar11 = FUN_14004f5d0(0);
    if ((char)uVar11 != '\0') {
      *(undefined8 *)(puVar24 + -8) = 0x14002afd9;
      FUN_14005dee0(&DAT_1400e2870,(longlong)pbVar19,pppppuVar17,param_4);
    }
    *(undefined8 *)(puVar24 + -8) = 0x14002afe4;
    FUN_14005c2b0(0.0,fVar6);
    *(undefined8 *)(puVar24 + -8) = 0x14002aff0;
    cVar8 = FUN_14009d6d0((byte *)"Yenile##com");
    if (cVar8 != '\0') {
      *(undefined8 *)(puVar24 + -8) = 0x14002affd;
      plVar13 = com_portlarini_listele(&local_70);
      *(undefined8 *)(puVar24 + -8) = 0x14002b00c;
      FUN_140008310((longlong *)&DAT_14011e518,plVar13);
      plVar13 = (longlong *)CONCAT71(local_70._1_7_,(char)local_70);
      if (plVar13 != (longlong *)0x0) {
        plVar5 = (longlong *)
                 CONCAT17(uStack_61,
                          CONCAT16(cStack_62,CONCAT15(uStack_63,CONCAT41(uStack_67,local_68))));
        if (plVar13 != plVar5) {
          do {
            *(undefined8 *)(puVar24 + -8) = 0x14002b028;
            FUN_14000b300(plVar13);
            plVar13 = plVar13 + 4;
          } while (plVar13 != plVar5);
          plVar13 = (longlong *)CONCAT71(local_70._1_7_,(char)local_70);
        }
        if ((0xfff < (local_60 - (longlong)plVar13 & 0xffffffffffffffe0U)) &&
           (0x1f < (ulonglong)((longlong)plVar13 + (-8 - plVar13[-1])))) goto LAB_14002b344;
        *(undefined8 *)(puVar24 + -8) = 0x14002b06c;
        FUN_1400ac9e4();
      }
    }
    *(undefined8 *)(puVar24 + -8) = 0x14002b075;
    pppppuVar14 = gonderim_yolu_metni((undefined8 *****)&local_e0);
    if ((undefined8 ****)0xf < pppppuVar14[3]) {
      pppppuVar14 = (undefined8 *****)*pppppuVar14;
    }
    *(undefined8 *)(puVar24 + -8) = 0x14002b08f;
    FUN_1400a1130(&DAT_1400e28e0,(longlong)pppppuVar14,pppppuVar17,param_4);
    if (0xf < local_c8) {
      if ((0xfff < local_c8 + 1) &&
         (0x1f < (CONCAT71(uStack_df,local_e0) - *(longlong *)(CONCAT71(uStack_df,local_e0) + -8)) -
                 8U)) goto LAB_14002b344;
      *(undefined8 *)(puVar24 + -8) = 0x14002b0cd;
      FUN_1400ac9e4();
    }
    *(undefined8 *)(puVar24 + -8) = 0x14002b0dc;
    FUN_14003d120(DAT_14011e9a4 == '\0');
    local_78 = (float ***********)0x0;
    ppppppppppppfVar21 = &local_78;
    *(undefined8 *)(puVar24 + -8) = 0x14002b0f4;
    cVar8 = FUN_140091e80(&DAT_1400e28f8,(ulonglong *)ppppppppppppfVar21);
    if (cVar8 != '\0') {
      *(undefined8 *)(puVar24 + -8) = 0x14002b0ff;
      wifi_ayarini_gonder('\0',ppppppppppppfVar21,pppppuVar17,(undefined1 *)param_4);
    }
    *(undefined8 *)(puVar24 + -8) = 0x14002b104;
    FUN_140049be0();
    *(undefined8 *)(puVar24 + -8) = 0x14002b10f;
    FUN_14005c2b0(0.0,fVar6);
    local_78 = (float ***********)0x0;
    ppppppppppppfVar21 = &local_78;
    *(undefined8 *)(puVar24 + -8) = 0x14002b127;
    cVar8 = FUN_140091e80(&DAT_1400e2918,(ulonglong *)ppppppppppppfVar21);
    if (cVar8 != '\0') {
      *(undefined8 *)(puVar24 + -8) = 0x14002b132;
      wifi_ayarini_gonder('\x01',ppppppppppppfVar21,pppppuVar17,(undefined1 *)param_4);
    }
    if ((DAT_14011e958 == '\0') || (DAT_14011e760 == '\0')) goto LAB_14002b353;
    *(undefined8 *)(puVar24 + -8) = 0x14002b151;
    FUN_14009d720();
    puVar24[0x40] = DAT_14011e967 != '\0';
    pcVar25 = puVar24 + 0x40;
    *(undefined8 *)(puVar24 + -8) = 0x14002b16e;
    uVar11 = FUN_140092880(&DAT_1400e2930,pcVar25);
    if ((char)uVar11 != '\0') {
      DAT_14011e967 = puVar24[0x40];
    }
    *(undefined8 *)(puVar24 + -8) = 0x14002b184;
    uVar11 = FUN_14004f5d0(0);
    if ((char)uVar11 != '\0') {
      *(undefined8 *)(puVar24 + -8) = 0x14002b194;
      FUN_14005dee0(&DAT_1400e2970,(longlong)pcVar25,pppppuVar17,param_4);
    }
    if (DAT_14011e967 == DAT_14011e8ff) goto LAB_14002b353;
    *(undefined8 *)(puVar24 + -8) = 0x14002b1b2;
    FUN_14005c2b0(0.0,fVar6);
    *(undefined8 *)(puVar24 + -8) = 0x14002b1be;
    cVar8 = FUN_14009d6d0((byte *)"Uygula");
    if (cVar8 == '\0') goto LAB_14002b353;
    local_70._1_7_ = (undefined7)DAT_14011e8f2;
    local_68 = (undefined1)((ulonglong)DAT_14011e8f2 >> 0x38);
    uStack_67 = DAT_14011e8fa;
    uStack_63 = DAT_14011e8fe;
    cStack_62 = DAT_14011e967;
    local_70._0_1_ = '\x03';
    local_78 = (float ***********)((ulonglong)local_78 & 0xffff000000000000);
    local_b8 = std::
               _Func_impl_no_alloc<<lambda_14278c7cb7258528b63b6290f67a4398>,void,lp::Writer&___ptr64>
               ::vftable;
    local_b0 = &local_78;
    local_a8 = (undefined1 *)&local_70;
    local_80 = &local_b8;
    if ((DAT_14011e758 != 0) && (DAT_14011e760 != '\0')) {
      *(undefined8 *)(puVar24 + -8) = 0x14002b243;
      puVar15 = (ulonglong *)paket_olustur((longlong *)(puVar24 + 0x48),0x8a,(longlong)&local_b8);
      *(undefined8 *)(puVar24 + -8) = 0x14002b253;
      p4_paket_gonder(DAT_14011e758,puVar15);
      lVar2 = *(longlong *)(puVar24 + 0x48);
      if (lVar2 != 0) {
        if ((0xfff < (ulonglong)(*(longlong *)(puVar24 + 0x58) - lVar2)) &&
           (0x1f < (lVar2 - *(longlong *)(lVar2 + -8)) - 8U)) {
          pcVar3 = (code *)swi(0x29);
          (*pcVar3)(5);
          puVar24 = puVar24 + 8;
        }
        *(undefined8 *)(puVar24 + -8) = 0x14002b295;
        FUN_1400ac9e4();
      }
    }
    if (local_80 != (undefined ***)0x0) {
      pcVar3 = (code *)(*local_80)[4];
      *(undefined8 *)(puVar24 + -8) = 0x14002b2ae;
      (*pcVar3)(local_80,CONCAT71((int7)((ulonglong)&local_b8 >> 8),local_80 != &local_b8));
    }
    *(undefined8 *)(puVar24 + 0x48) = 0;
    *(undefined8 *)(puVar24 + 0x50) = 0;
    *(undefined8 *)(puVar24 + -8) = 0x14002b2c0;
    puVar16 = (undefined8 *)FUN_1400ac9a8(0x40);
    uVar4 = _UNK_1400e2a00;
    *(undefined8 **)(puVar24 + 0x48) = puVar16;
    *(undefined8 *)(puVar24 + 0x58) = 0x3a;
    *(undefined8 *)(puVar24 + 0x60) = 0x3f;
    *puVar16 = _DAT_1400e29f8;
    puVar16[1] = uVar4;
    uVar4 = _UNK_1400e2a10;
    puVar16[2] = _DAT_1400e2a08;
    puVar16[3] = uVar4;
    uVar4 = CONCAT62(_DAT_1400e2a22,_UNK_1400e2a20);
    puVar16[4] = _DAT_1400e2a18;
    puVar16[5] = uVar4;
    uVar4 = _UNK_1400e2a2a;
    *(ulonglong *)((longlong)puVar16 + 0x2a) = CONCAT26(_UNK_1400e2a28,_DAT_1400e2a22);
    *(undefined8 *)((longlong)puVar16 + 0x32) = uVar4;
    *(undefined1 *)((longlong)puVar16 + 0x3a) = 0;
    *(undefined8 *)(puVar24 + -8) = 0x14002b310;
    gunluge_yaz((undefined8 *)(puVar24 + 0x48));
    if (*(ulonglong *)(puVar24 + 0x60) < 0x10) goto LAB_14002b353;
    if ((0xfff < *(ulonglong *)(puVar24 + 0x60) + 1) &&
       (0x1f < (*(longlong *)(puVar24 + 0x48) - *(longlong *)(*(longlong *)(puVar24 + 0x48) + -8)) -
               8U)) goto LAB_14002b344;
  }
  else {
    uStack_f8 = 0;
    local_f0 = 0;
    uStack_e8 = 0xf;
    local_100 = 0;
    pcVar25 = &DAT_14011e900;
    if (DAT_14011e952 == '\x01') {
      puVar15 = FUN_140015260((undefined8 *)&local_e0,0x1400e2740,&DAT_14011e900,param_4);
      puVar24 = auStack_168;
      if (&local_100 == puVar15) {
LAB_14002acaf:
        puVar24 = auStack_168;
        puVar20 = auStack_168;
        if (local_c8 < 0x10) goto LAB_14002acec;
        puVar20 = auStack_168;
        if ((0xfff < local_c8 + 1) &&
           (puVar20 = auStack_168,
           0x1f < (CONCAT71(uStack_df,local_e0) - *(longlong *)(CONCAT71(uStack_df,local_e0) + -8))
                  - 8U)) goto LAB_14002adf0;
LAB_14002ace7:
        *(undefined8 *)(puVar20 + -8) = 0x14002acec;
        FUN_1400ac9e4();
        goto LAB_14002acec;
      }
      if (uStack_e8 < 0x10) {
LAB_14002ac7d:
        local_100 = *puVar15;
        uStack_f8 = puVar15[1];
        local_f0 = puVar15[2];
        uStack_e8 = puVar15[3];
        puVar15[2] = 0;
        puVar15[3] = 0xf;
        *(undefined1 *)puVar15 = 0;
        goto LAB_14002acaf;
      }
      if ((uStack_e8 + 1 < 0x1000) || ((local_100 - *(longlong *)(local_100 - 8)) - 8 < 0x20)) {
        FUN_1400ac9e4();
        goto LAB_14002ac7d;
      }
LAB_14002adf0:
      pcVar3 = (code *)swi(0x29);
      (*pcVar3)(5);
      puVar24 = puVar24 + 8;
LAB_14002adfa:
      *(undefined8 *)(puVar24 + -8) = 0x14002adff;
      FUN_1400ac9e4();
    }
    else {
      if (DAT_14011e952 == '\x02') {
        uVar23 = (uint)DAT_14011e957;
        local_148 = (uint)DAT_14011e954;
        local_140 = (uint)DAT_14011e955;
        local_138 = (uint)DAT_14011e956;
        FUN_14002ee20((undefined1 *)&local_70,0x14,0x1400e00f0,(ulonglong)DAT_14011e953);
        local_120[0] = (float ***********)0x0;
        local_120[1] = (float ***********)0x0;
        local_110[0] = 0;
        local_110[1] = 0;
        sVar10 = strlen((char *)&local_70);
        FUN_140001920(local_120,&local_70,sVar10);
        param_4 = (float *******)local_120;
        if (0xf < (ulonglong)local_110[1]) {
          param_4 = (float *******)local_120[0];
        }
        local_148 = uVar23;
        puVar15 = FUN_140015260((undefined8 *)&local_e0,0x1400e2760,&DAT_14011e900,param_4);
        if (&local_100 == puVar15) {
LAB_14002abc7:
          puVar20 = auStack_168;
          puVar24 = auStack_168;
          if (local_c8 < 0x10) goto LAB_14002aa3f;
          if ((0xfff < local_c8 + 1) &&
             (puVar20 = auStack_168,
             0x1f < (CONCAT71(uStack_df,local_e0) - *(longlong *)(CONCAT71(uStack_df,local_e0) + -8)
                    ) - 8U)) goto LAB_14002abf8;
        }
        else {
          if (uStack_e8 < 0x10) {
LAB_14002ab95:
            local_100 = *puVar15;
            uStack_f8 = puVar15[1];
            uStack_e8 = puVar15[3];
            local_f0 = puVar15[2];
            puVar15[2] = 0;
            puVar15[3] = 0xf;
            *(undefined1 *)puVar15 = 0;
            goto LAB_14002abc7;
          }
          if ((uStack_e8 + 1 < 0x1000) || ((local_100 - *(longlong *)(local_100 - 8)) - 8 < 0x20)) {
            FUN_1400ac9e4();
            goto LAB_14002ab95;
          }
LAB_14002abf8:
          pcVar3 = (code *)swi(0x29);
          (*pcVar3)(5);
          puVar20 = auStack_160;
        }
        *(undefined8 *)(puVar20 + -8) = 0x14002ac07;
        FUN_1400ac9e4();
        puVar24 = puVar20;
LAB_14002aa3f:
        local_c8 = 0xf;
        local_d0 = 0;
        local_e0 = 0;
        puVar20 = puVar24;
        if (0xf < *(ulonglong *)(puVar24 + 0x60)) {
          if ((*(ulonglong *)(puVar24 + 0x60) + 1 < 0x1000) ||
             ((*(longlong *)(puVar24 + 0x48) - *(longlong *)(*(longlong *)(puVar24 + 0x48) + -8)) -
              8U < 0x20)) goto LAB_14002ace7;
          goto LAB_14002adf0;
        }
      }
      else {
        if (DAT_14011e952 == '\x03') {
          local_148 = (uint)DAT_14011e954;
          local_140 = (uint)DAT_14011e955;
          local_138 = (uint)DAT_14011e956;
          FUN_14002ee20((undefined1 *)&local_70,0x14,0x1400e00f0,(ulonglong)DAT_14011e953);
          local_120[0] = (float ***********)0x0;
          local_120[1] = (float ***********)0x0;
          local_110[0] = 0;
          local_110[1] = 0;
          sVar10 = strlen((char *)&local_70);
          FUN_140001920(local_120,&local_70,sVar10);
          param_4 = (float *******)local_120;
          if (0xf < (ulonglong)local_110[1]) {
            param_4 = (float *******)local_120[0];
          }
          puVar15 = FUN_140015260((undefined8 *)&local_e0,0x1400e2780,&DAT_14011e921,param_4);
          if (&local_100 == puVar15) {
LAB_14002a9ef:
            puVar20 = auStack_168;
            puVar24 = auStack_168;
            if (0xf < local_c8) {
              if ((0xfff < local_c8 + 1) &&
                 (puVar20 = auStack_168,
                 0x1f < (CONCAT71(uStack_df,local_e0) -
                        *(longlong *)(CONCAT71(uStack_df,local_e0) + -8)) - 8U)) goto LAB_14002aa20;
              goto LAB_14002aa2a;
            }
          }
          else {
            if (uStack_e8 < 0x10) {
LAB_14002a9bd:
              local_100 = *puVar15;
              uStack_f8 = puVar15[1];
              uStack_e8 = puVar15[3];
              local_f0 = puVar15[2];
              puVar15[2] = 0;
              puVar15[3] = 0xf;
              *(undefined1 *)puVar15 = 0;
              goto LAB_14002a9ef;
            }
            if ((uStack_e8 + 1 < 0x1000) || ((local_100 - *(longlong *)(local_100 - 8)) - 8 < 0x20))
            {
              FUN_1400ac9e4();
              goto LAB_14002a9bd;
            }
LAB_14002aa20:
            pcVar3 = (code *)swi(0x29);
            (*pcVar3)(5);
            puVar20 = auStack_160;
LAB_14002aa2a:
            *(undefined8 *)(puVar20 + -8) = 0x14002aa2f;
            FUN_1400ac9e4();
            puVar24 = puVar20;
          }
          goto LAB_14002aa3f;
        }
        local_f0 = 7;
        local_100 = (ulonglong)
                    CONCAT16(DAT_1400e27a0._6_1_,
                             CONCAT24(DAT_1400e27a0._4_2_,(undefined4)DAT_1400e27a0));
        puVar20 = auStack_168;
      }
LAB_14002acec:
      puVar24 = puVar20;
      *(undefined8 *)(puVar24 + -8) = 0x14002acfa;
      FUN_1400a1a40((byte *)"P4 WiFi:",(byte *)0x0);
      *(undefined8 *)(puVar24 + -8) = 0x14002ad0a;
      FUN_14005c2b0(DAT_1400e3b40,fVar6);
      *(undefined8 *)(puVar24 + -8) = 0x14002ad19;
      FUN_140057dc0(DAT_14011eb68,0.0);
      pbVar19 = puVar24 + 0x68;
      if (0xf < uStack_e8) {
        pbVar19 = *(byte **)(puVar24 + 0x68);
      }
      *(undefined8 *)(puVar24 + -8) = 0x14002ad30;
      FUN_1400a1a40(pbVar19,(byte *)0x0);
      *(undefined8 *)(puVar24 + -8) = 0x14002ad35;
      FUN_140057870();
      if (DAT_14011e900 == '\0') {
        pcVar25 = "yok";
      }
      *(undefined8 *)(puVar24 + 0x48) = 0;
      *(undefined8 *)(puVar24 + 0x50) = 0;
      *(undefined8 *)(puVar24 + 0x58) = 0;
      *(undefined8 *)(puVar24 + 0x60) = 0;
      *(undefined8 *)(puVar24 + -8) = 0x14002ad61;
      sVar10 = strlen(pcVar25);
      *(undefined8 *)(puVar24 + -8) = 0x14002ad71;
      FUN_140001920((undefined8 *)(puVar24 + 0x48),(undefined8 *)pcVar25,sVar10);
      *(undefined8 *)(puVar24 + -8) = 0x14002ad80;
      FUN_1400a1a40(&DAT_1400e27b8,(byte *)0x0);
      *(undefined8 *)(puVar24 + -8) = 0x14002ad90;
      FUN_14005c2b0(DAT_1400e3b40,fVar6);
      *(undefined8 *)(puVar24 + -8) = 0x14002ad9f;
      FUN_140057dc0(DAT_14011eb68,0.0);
      pbVar19 = puVar24 + 0x48;
      if (0xf < *(ulonglong *)(puVar24 + 0x60)) {
        pbVar19 = *(byte **)(puVar24 + 0x48);
      }
      *(undefined8 *)(puVar24 + -8) = 0x14002adb7;
      FUN_1400a1a40(pbVar19,(byte *)0x0);
      *(undefined8 *)(puVar24 + -8) = 0x14002adbc;
      FUN_140057870();
      if (0xf < *(ulonglong *)(puVar24 + 0x60)) {
        if ((0xfff < *(ulonglong *)(puVar24 + 0x60) + 1) &&
           (0x1f < (*(longlong *)(puVar24 + 0x48) -
                   *(longlong *)(*(longlong *)(puVar24 + 0x48) + -8)) - 8U)) goto LAB_14002adf0;
        goto LAB_14002adfa;
      }
    }
    if (uStack_e8 < 0x10) goto LAB_14002ae51;
    if (uStack_e8 + 1 < 0x1000) {
      *(undefined8 *)(puVar24 + -8) = 0x14002ae43;
      FUN_1400ac9e4();
      goto LAB_14002ae51;
    }
    if ((*(longlong *)(puVar24 + 0x68) - *(longlong *)(*(longlong *)(puVar24 + 0x68) + -8)) - 8U <
        0x20) {
      *(undefined8 *)(puVar24 + -8) = 0x14002ae39;
      FUN_1400ac9e4();
      goto LAB_14002ae51;
    }
LAB_14002b344:
    pcVar3 = (code *)swi(0x29);
    (*pcVar3)(5);
    puVar24 = puVar24 + 8;
  }
  *(undefined8 *)(puVar24 + -8) = 0x14002b353;
  FUN_1400ac9e4();
LAB_14002b353:
  *(undefined8 *)(puVar24 + -8) = 0x14002b35f;
  return;
}

//==== 14001fef0 kaynak_degistir size=1486
// callers: 14002d650 14002d650 140021580 140029510

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void kaynak_degistir(int param_1)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 *puVar3;
  size_t sVar4;
  char cVar5;
  longlong lVar6;
  char *_Str;
  undefined1 *puVar7;
  undefined1 auStack_b8 [8];
  undefined1 auStack_b0 [24];
  undefined8 local_98;
  undefined8 uStack_90;
  longlong local_88 [14];
  
  puVar7 = auStack_b8;
  local_88[0xc] = DAT_140117c80 ^ (ulonglong)auStack_b8;
  if (param_1 == DAT_14011e5fc) goto LAB_1400204a8;
  if (param_1 == 0) {
    if (DAT_14011e5fc != 0) goto LAB_1400201a9;
LAB_140020220:
    puVar7 = auStack_b8;
    if (param_1 != 0) goto LAB_140020179;
    _DAT_14011e480 = _DAT_14011e788;
    _DAT_14011e488 = uRam000000014011e790;
    _DAT_14011e490 = _DAT_14011e798;
    _DAT_14011e498 = uRam000000014011e7a0;
    _DAT_14011e4a0 = _DAT_14011e7a8;
    _DAT_14011e4a8 = uRam000000014011e7b0;
    _DAT_14011e4b0 = DAT_14011e7b8;
    _DAT_14011e4b8 = _DAT_14011e7c0;
    uRam000000014011e4c0 = uRam000000014011e7c8;
    _DAT_14011e4c8 = _DAT_14011e7d0;
    _DAT_14011e4d0 = uRam000000014011e7d8;
    _DAT_14011e4d8 = _DAT_14011e7e0;
    _DAT_14011e4e0 = uRam000000014011e7e8;
    _DAT_14011e4e8 = DAT_14011e7f0;
    if (DAT_14011b9c0 != DAT_14011b9c8) {
      DAT_14011b9c8 = DAT_14011b9c0;
    }
    local_88[2] = 0;
    DAT_14011e408 = 0;
    local_88[3] = 0xf;
    local_88[1] = 0;
    local_88[0] = 0;
    local_88[5] = 0;
    local_88[6] = 0;
    local_88[9] = 0;
    local_88[7] = 0xf;
    local_98 = 0;
    uStack_90 = 0;
    DAT_14011e410 = 0;
    local_88[4] = 0;
    local_88[10] = 0;
    local_88[0xb] = 0xf;
    local_88[8] = 0;
    DAT_14011e40c = 0;
    DAT_14011e414 = 0;
    DAT_14011e5fc = param_1;
    FUN_140008030(&DAT_14011e418,local_88);
    FUN_140008030(&DAT_14011e438,local_88 + 4);
    FUN_140008030(&DAT_14011e458,local_88 + 8);
    if (0xf < (ulonglong)local_88[0xb]) {
      if ((0xfff < local_88[0xb] + 1U) &&
         (0x1f < (local_88[8] - *(longlong *)(local_88[8] + -8)) - 8U)) goto LAB_140020412;
      FUN_1400ac9e4();
    }
    if (0xf < (ulonglong)local_88[7]) {
      if ((0xfff < local_88[7] + 1U) &&
         (0x1f < (local_88[4] - *(longlong *)(local_88[4] + -8)) - 8U)) goto LAB_140020412;
      FUN_1400ac9e4();
    }
    if (0xf < (ulonglong)local_88[3]) {
      puVar7 = auStack_b8;
      if ((0xfff < local_88[3] + 1U) &&
         (puVar7 = auStack_b8, 0x1f < (local_88[0] - *(longlong *)(local_88[0] + -8)) - 8U))
      goto LAB_140020412;
LAB_14002041c:
      *(undefined8 *)(puVar7 + -8) = 0x140020421;
      FUN_1400ac9e4();
    }
    *(undefined8 *)(puVar7 + -8) = 0x140020428;
    karar_hesapla('\0');
    sVar4 = 0x52;
    _Str = &DAT_1400e08f0;
LAB_140020487:
    *(undefined8 *)(puVar7 + -8) = 0x140020493;
    FUN_140001620(&DAT_14011e560,(undefined8 *)_Str,sVar4);
  }
  else {
    if (DAT_14011e5fc != 0) {
LAB_1400201a9:
      p4_baglantisini_kes();
      lVar2 = DAT_14011ea60;
      DAT_14011e6d0 = 0;
      DAT_14011e748 = 0;
      lVar6 = DAT_14011ea58;
      if (DAT_14011ea58 != DAT_14011ea60) {
        do {
          FUN_14000b300((longlong *)(lVar6 + 0x58));
          lVar6 = lVar6 + 0x80;
        } while (lVar6 != lVar2);
        DAT_14011ea60 = DAT_14011ea58;
      }
      puVar3 = &DAT_14011ea70;
      if (0xf < DAT_14011ea88) {
        puVar3 = DAT_14011ea70;
      }
      DAT_14011ea80 = 0;
      *(undefined1 *)puVar3 = 0;
      goto LAB_140020220;
    }
    if (DAT_14011b9b0 != 0) {
      LOCK();
      *(undefined1 *)(DAT_14011b9b0 + 0x30) = 1;
      UNLOCK();
      FUN_140001620(&DAT_14011e560,(undefined8 *)"Durduruluyor...",0xf);
    }
    _DAT_14011e788 = _DAT_14011e480;
    uRam000000014011e790 = _DAT_14011e488;
    DAT_14011e3cc = 0;
    _DAT_14011e798 = _DAT_14011e490;
    uRam000000014011e7a0 = _DAT_14011e498;
    _DAT_14011e7a8 = _DAT_14011e4a0;
    uRam000000014011e7b0 = _DAT_14011e4a8;
    DAT_14011e7b8 = _DAT_14011e4b0;
    _DAT_14011e7c0 = _DAT_14011e4b8;
    uRam000000014011e7c8 = uRam000000014011e4c0;
    _DAT_14011e7d0 = _DAT_14011e4c8;
    uRam000000014011e7d8 = _DAT_14011e4d0;
    _DAT_14011e7e0 = _DAT_14011e4d8;
    uRam000000014011e7e8 = _DAT_14011e4e0;
    DAT_14011e7f0 = _DAT_14011e4e8;
    if (DAT_14011b9c0 != DAT_14011b9c8) {
      DAT_14011b9c8 = DAT_14011b9c0;
    }
    noktalari_hazirla();
    local_88[2] = 0;
    DAT_14011e408 = 0;
    local_88[3] = 0xf;
    local_88[1] = 0;
    local_88[0] = 0;
    local_88[5] = 0;
    local_88[6] = 0;
    local_88[9] = 0;
    local_88[7] = 0xf;
    local_98 = 0;
    uStack_90 = 0;
    DAT_14011e410 = 0;
    local_88[4] = 0;
    local_88[10] = 0;
    local_88[0xb] = 0xf;
    local_88[8] = 0;
    DAT_14011e40c = 0;
    DAT_14011e414 = 0;
    FUN_140008030(&DAT_14011e418,local_88);
    FUN_140008030(&DAT_14011e438,local_88 + 4);
    FUN_140008030(&DAT_14011e458,local_88 + 8);
    if (0xf < (ulonglong)local_88[0xb]) {
      if ((local_88[0xb] + 1U < 0x1000) ||
         ((local_88[8] - *(longlong *)(local_88[8] + -8)) - 8U < 0x20)) {
        FUN_1400ac9e4();
        goto LAB_1400200f5;
      }
LAB_140020412:
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(5);
      puVar7 = auStack_b0;
      goto LAB_14002041c;
    }
LAB_1400200f5:
    if (0xf < (ulonglong)local_88[7]) {
      if ((0xfff < local_88[7] + 1U) &&
         (0x1f < (local_88[4] - *(longlong *)(local_88[4] + -8)) - 8U)) goto LAB_140020412;
      FUN_1400ac9e4();
    }
    if ((ulonglong)local_88[3] < 0x10) goto LAB_140020220;
    if ((0xfff < local_88[3] + 1U) && (0x1f < (local_88[0] - *(longlong *)(local_88[0] + -8)) - 8U))
    goto LAB_140020412;
    FUN_1400ac9e4();
LAB_140020179:
    puVar7 = auStack_b8;
    if (param_1 == 3) {
      DAT_14011e5fc = param_1;
      FUN_140001620(&DAT_14011e560,(undefined8 *)&DAT_1400e0950,0x4c);
      bluetooth_ara();
      puVar7 = auStack_b8;
    }
    else {
      cVar5 = DAT_14011e640;
      if (param_1 == 2) {
        cVar5 = DAT_14011e680;
      }
      if (cVar5 == '\0') {
        DAT_14011e6d0 = 1;
        DAT_14011e5fc = param_1;
        p4_ara('\0');
        _Str = &DAT_1400e09c0;
        if (param_1 == 2) {
          _Str = &DAT_1400e09a0;
        }
        sVar4 = strlen(_Str);
        goto LAB_140020487;
      }
      DAT_14011e5fc = param_1;
      p4_baglantisini_baslat();
      puVar7 = auStack_b8;
    }
  }
  *(undefined8 *)(puVar7 + -8) = 0x140020498;
  ayarlari_yaz();
LAB_1400204a8:
  *(undefined8 *)(puVar7 + -8) = 0x1400204b4;
  return;
}

//==== 140014ac0 gunluge_yaz size=624
// callers: 140022d00 1400246c0 1400246c0 14002a7e0 14002bf60 14002bf60 140019460 140019460 140019460 140019460 140012fb0 140012fb0 140012fb0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void gunluge_yaz(undefined8 *param_1)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  code *pcVar6;
  longlong lVar7;
  longlong lVar8;
  size_t sVar9;
  longlong *plVar10;
  undefined8 uVar11;
  undefined1 *puVar12;
  undefined1 auStack_e8 [8];
  undefined1 auStack_e0 [24];
  longlong local_c8;
  longlong local_c0 [4];
  tm local_a0;
  char local_78 [64];
  ulonglong local_38;
  
  local_38 = DAT_140117c80 ^ (ulonglong)auStack_e8;
  local_c8 = FUN_1400be3d4((longlong *)0x0);
  thunk_FUN_1400bdc88(&local_a0,&local_c8);
  FUN_1400be3b8(local_78,0x40,"%H:%M:%S  ",(uint *)&local_a0);
  local_c0[0] = 0;
  local_c0[1] = 0;
  local_c0[2] = 0;
  local_c0[3] = 0;
  sVar9 = strlen(local_78);
  FUN_140001920(local_c0,(undefined8 *)local_78,sVar9);
  puVar1 = param_1 + 2;
  if (0xf < (ulonglong)param_1[3]) {
    param_1 = (undefined8 *)*param_1;
  }
  plVar10 = FUN_140001590(local_c0,param_1,*puVar1);
  lVar4 = *plVar10;
  lVar7 = plVar10[1];
  lVar8 = plVar10[2];
  lVar5 = plVar10[3];
  plVar10[2] = 0;
  plVar10[3] = 0xf;
  *(undefined1 *)plVar10 = 0;
  local_a0._0_8_ = lVar4;
  local_a0._8_8_ = lVar7;
  local_a0._16_8_ = lVar8;
  local_a0._24_8_ = lVar5;
  if (DAT_14011ea38 <= DAT_14011ea48 + 1) {
    FUN_14000a9c0(0x14011ea28,1);
  }
  DAT_14011ea40 = DAT_14011ea38 - 1 & DAT_14011ea40;
  uVar2 = DAT_14011ea40 + DAT_14011ea48;
  lVar3 = (DAT_14011ea38 - 1 & uVar2) * 8;
  if (*(longlong *)(lVar3 + DAT_14011ea30) == 0) {
    uVar11 = FUN_1400ac9a8(0x20);
    *(undefined8 *)(lVar3 + DAT_14011ea30) = uVar11;
  }
  puVar12 = auStack_e8;
  plVar10 = *(longlong **)(DAT_14011ea30 + (DAT_14011ea38 - 1 & uVar2) * 8);
  *plVar10 = lVar4;
  plVar10[1] = lVar7;
  plVar10[2] = lVar8;
  plVar10[3] = lVar5;
  DAT_14011ea48 = DAT_14011ea48 + 1;
  if (0xf < (ulonglong)local_c0[3]) {
    puVar12 = auStack_e8;
    if ((0xfff < local_c0[3] + 1U) &&
       (puVar12 = auStack_e8, 0x1f < (local_c0[0] - *(longlong *)(local_c0[0] + -8)) - 8U)) {
      pcVar6 = (code *)swi(0x29);
      (*pcVar6)(5);
      puVar12 = auStack_e0;
    }
    *(undefined8 *)(puVar12 + -8) = 0x140014c92;
    FUN_1400ac9e4();
  }
  if (300 < DAT_14011ea48) {
    do {
      plVar10 = *(longlong **)(DAT_14011ea30 + (DAT_14011ea38 - 1 & DAT_14011ea40) * 8);
      *(undefined8 *)(puVar12 + -8) = 0x140014ccd;
      FUN_14000b300(plVar10);
      DAT_14011ea48 = DAT_14011ea48 - 1;
      if (DAT_14011ea48 == 0) {
        DAT_14011ea40 = 0;
        break;
      }
      DAT_14011ea40 = DAT_14011ea40 + 1;
    } while (300 < DAT_14011ea48);
  }
  *(undefined8 *)(puVar12 + -8) = 0x140014d13;
  return;
}

//==== 1400205e0 hata_goster size=811
// callers: 14002d650 140015660 140022d00 1400246c0 140027700 14000c420 140019460 140019460 140012fb0 140012fb0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hata_goster(LPCSTR param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined8 ***pppuVar7;
  size_t sVar8;
  LPCWSTR lpCaption;
  LPCWSTR lpText;
  undefined1 *puVar9;
  undefined8 ****ppppuVar10;
  LPCSTR pCVar11;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [8];
  undefined1 auStack_d0 [32];
  undefined8 ****local_b0;
  undefined8 uStack_a8;
  ulonglong local_a0;
  ulonglong local_98;
  undefined2 local_90;
  undefined6 uStack_8e;
  undefined8 local_80;
  ulonglong local_78;
  undefined2 local_70;
  undefined6 uStack_6e;
  undefined8 local_60;
  ulonglong local_58;
  ulonglong local_50;
  
  local_50 = DAT_140117c80 ^ (ulonglong)auStack_d8;
  uVar3 = *(ulonglong *)(param_1 + 0x10);
  if (0x7fffffffffffffff - uVar3 < 6) {
                    /* WARNING: Subroutine does not return */
    FUN_14000b400();
  }
  if (*(ulonglong *)(param_1 + 0x18) < 0x10) {
    pCVar11 = param_1;
  }
  else {
    pCVar11 = *(LPCSTR *)param_1;
  }
  local_b0 = (undefined8 ****)0x0;
  uStack_a8 = 0;
  uVar1 = uVar3 + 6;
  if (uVar1 < 0x10) {
    uVar5 = 0xf;
    ppppuVar10 = &local_b0;
LAB_1400206d8:
    local_a0 = uVar1;
    local_98 = uVar5;
    *(undefined4 *)ppppuVar10 = DAT_1400e0874;
    *(undefined2 *)((longlong)ppppuVar10 + 4) = DAT_1400e0878;
    FUN_1400d9a60((undefined8 *)((longlong)ppppuVar10 + 6),(undefined8 *)pCVar11,uVar3);
    puVar9 = auStack_d8;
    *(undefined1 *)(uVar1 + (longlong)ppppuVar10) = 0;
    if (0xf < DAT_14011e578) {
      if ((0xfff < DAT_14011e578 + 1) &&
         (0x1f < (ulonglong)((longlong)DAT_14011e560 + (-8 - (longlong)DAT_14011e560[-1]))))
      goto LAB_1400208d2;
      FUN_1400ac9e4();
    }
    puVar9 = auStack_d8;
    DAT_14011e560 = local_b0;
    _DAT_14011e568 = uStack_a8;
    DAT_14011e570 = local_a0;
    DAT_14011e578 = local_98;
    if (DAT_14011b890 != 0) goto LAB_1400208e1;
    local_b0 = (undefined8 ****)0x0;
    uStack_a8 = 0;
    local_a0 = 0;
    local_98 = 0;
    sVar8 = strlen(PTR_DAT_140115010);
    FUN_140001920(&local_b0,(undefined8 *)PTR_DAT_140115010,sVar8);
    lpCaption = (LPCWSTR)FUN_14002b520((undefined8 *)&local_70,(LPCSTR)&local_b0);
    if (7 < *(ulonglong *)(lpCaption + 0xc)) {
      lpCaption = *(LPCWSTR *)lpCaption;
    }
    lpText = (LPCWSTR)FUN_14002b520((undefined8 *)&local_90,param_1);
    if (7 < *(ulonglong *)(lpText + 0xc)) {
      lpText = *(LPCWSTR *)lpText;
    }
    MessageBoxW((HWND)0x0,lpText,lpCaption,0x10);
    puVar9 = auStack_d8;
    if (7 < local_78) {
      puVar9 = auStack_d8;
      if ((0xfff < local_78 * 2 + 2) &&
         (puVar9 = auStack_d8,
         0x1f < (CONCAT62(uStack_8e,local_90) - *(longlong *)(CONCAT62(uStack_8e,local_90) + -8)) -
                8U)) {
        pcVar4 = (code *)swi(0x29);
        (*pcVar4)(5);
        puVar9 = auStack_d0;
      }
      *(undefined8 *)(puVar9 + -8) = 0x14002083a;
      FUN_1400ac9e4();
    }
    local_80 = 0;
    local_78 = 7;
    local_90 = 0;
    if (7 < local_58) {
      if ((0xfff < local_58 * 2 + 2) &&
         (0x1f < (CONCAT62(uStack_6e,local_70) - *(longlong *)(CONCAT62(uStack_6e,local_70) + -8)) -
                 8U)) {
        pcVar4 = (code *)swi(0x29);
        (*pcVar4)(5);
        puVar9 = puVar9 + 8;
      }
      *(undefined8 *)(puVar9 + -8) = 0x140020890;
      FUN_1400ac9e4();
    }
    local_60 = 0;
    local_58 = 7;
    local_70 = 0;
    if (local_98 < 0x10) goto LAB_1400208e1;
    if ((0xfff < local_98 + 1) &&
       (0x1f < (ulonglong)((longlong)local_b0 + (-8 - (longlong)local_b0[-1])))) goto LAB_1400208d2;
  }
  else {
    uVar5 = uVar1 | 0xf;
    if (uVar5 < 0x8000000000000000) {
      if (uVar5 < 0x16) {
        uVar5 = 0x16;
      }
      uVar2 = uVar5 + 1;
      if (uVar2 == 0) {
        ppppuVar10 = (undefined8 ****)0x0;
        local_b0 = (undefined8 ****)0x0;
      }
      else {
        if (0xfff < uVar2) {
          uVar6 = uVar5 + 0x28;
          if (uVar6 <= uVar2) {
                    /* WARNING: Subroutine does not return */
            FUN_14000aee0();
          }
          goto LAB_140020665;
        }
        ppppuVar10 = (undefined8 ****)FUN_1400ac9a8(uVar2);
        local_b0 = ppppuVar10;
      }
      goto LAB_1400206d8;
    }
    uVar6 = 0x8000000000000027;
    uVar5 = 0x7fffffffffffffff;
LAB_140020665:
    pppuVar7 = (undefined8 ***)FUN_1400ac9a8(uVar6);
    puVar9 = auStack_d8;
    if (pppuVar7 != (undefined8 ***)0x0) {
      ppppuVar10 = (undefined8 ****)((longlong)pppuVar7 + 0x27U & 0xffffffffffffffe0);
      ppppuVar10[-1] = pppuVar7;
      local_b0 = ppppuVar10;
      goto LAB_1400206d8;
    }
LAB_1400208d2:
    pcVar4 = (code *)swi(0x29);
    (*pcVar4)(5);
    puVar9 = puVar9 + 8;
  }
  *(undefined8 *)(puVar9 + -8) = 0x1400208e1;
  FUN_1400ac9e4();
LAB_1400208e1:
  *(undefined8 *)(puVar9 + -8) = 0x1400208ed;
  return;
}

//==== 140020c10 karar_metni size=180
// callers: 14000ff90 14001b2e0 1400272e0

float karar_metni(float param_1,char param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float local_res18 [4];
  
  if (param_2 == '\0') {
    fVar3 = DAT_1400e3b38;
  }
  else {
    fVar3 = DAT_1400e3b54;
  }
  pfVar1 = FUN_14006aa40(DAT_14011eb60,local_res18,fVar3,DAT_1400e3b7c,0.0,&DAT_1400dfad8,
                         (byte *)0x0,(undefined8 *)0x0);
  fVar2 = *pfVar1;
  if ((param_1 - DAT_1400e3b14 < fVar2) && (0.0 < fVar2)) {
    fVar3 = ((param_1 - DAT_1400e3b14) / fVar2) * fVar3;
  }
  fVar2 = DAT_1400e3ad8;
  if (DAT_1400e3ad8 <= fVar3) {
    fVar2 = fVar3;
  }
  return fVar2;
}

