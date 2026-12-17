// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x0019dd04  AirEvalution::initHash()
void AirEvalution::initHash(int param_1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  uint *puVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  uint *puVar15;
  uint *puVar16;
  undefined4 uVar17;
  uint uVar18;
  uint *puVar19;
  uint uVar20;
  uint *puVar21;
  int iVar22;
  undefined4 *puVar23;
  uint *local_164;
  undefined1 auStack_160 [4];
  undefined1 auStack_15c [4];
  undefined1 auStack_158 [4];
  undefined1 auStack_154 [4];
  undefined1 auStack_150 [4];
  uint *local_14c;
  undefined1 auStack_148 [4];
  undefined1 auStack_144 [4];
  undefined1 auStack_140 [4];
  int *local_13c;
  undefined1 auStack_138 [4];
  uint *local_134;
  undefined1 auStack_130 [4];
  undefined1 auStack_12c [4];
  undefined1 auStack_128 [4];
  undefined1 auStack_124 [4];
  undefined1 auStack_120 [4];
  undefined1 auStack_11c [4];
  undefined1 auStack_118 [4];
  uint *local_114;
  int *local_110;
  int *local_10c;
  undefined1 auStack_108 [4];
  undefined1 auStack_104 [4];
  uint *local_100;
  undefined1 auStack_fc [4];
  undefined1 auStack_f8 [4];
  undefined1 auStack_f4 [4];
  undefined1 auStack_f0 [4];
  undefined1 auStack_ec [4];
  undefined1 auStack_e8 [4];
  uint *local_e4;
  undefined1 auStack_e0 [4];
  undefined1 auStack_dc [4];
  int *local_d8;
  int *local_d4;
  int *local_d0;
  undefined1 auStack_cc [4];
  uint *local_c8;
  int *local_c4;
  int *local_c0;
  undefined1 auStack_bc [4];
  int *local_b8;
  undefined1 auStack_b4 [4];
  uint *local_b0;
  undefined1 auStack_ac [4];
  undefined1 auStack_a8 [4];
  uint *local_a4;
  int *local_a0;
  int *local_9c;
  int *local_98;
  int *local_94;
  int *local_90;
  undefined1 auStack_8c [4];
  uint *local_88;
  undefined1 auStack_84 [4];
  undefined1 auStack_80 [4];
  undefined1 auStack_7c [4];
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [4];
  uint *local_6c;
  int *local_68;
  undefined1 auStack_64 [4];
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [4];
  undefined1 auStack_58 [4];
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined2 local_48;
  int local_44 [4];
  int *local_34;
  undefined4 local_30;
  undefined4 local_2c;

  iVar9 = DAT_0019ed04 + 0x19dd1c;
  puVar10 = *(uint **)(iVar9 + DAT_0019ed08);
  uVar5 = *(undefined4 *)(iVar9 + DAT_0019ed0c);
  local_164 = puVar10;
  QMetaObject::tr(auStack_160,uVar5,DAT_0019ed10 + 0x19dd60,0,0xffffffff);
  local_54 = *(undefined4 *)(DAT_0019ed14 + 0x19dd84);
  local_50 = *(undefined4 *)(DAT_0019ed14 + 0x19dd88);
  uStack_4c = *(undefined4 *)(DAT_0019ed14 + 0x19dd8c);
  local_48 = (undefined2)*(undefined4 *)(DAT_0019ed14 + 0x19dd90);
  QColor::invalidate(local_44);
  piVar11 = *(int **)(iVar9 + DAT_0019ed18);
  local_2c = 0xc7c34f80;
  local_30 = 0x41a00000;
  local_34 = piVar11;
  QString::operator=(&local_34,auStack_160);
  QColor::operator=(local_44,&local_54);
  QList<AirEvalution::evaluationInfo>::append(&local_164,local_44);
  QString::~QString(&local_34);
  QString::~QString(auStack_160);
  QList<AirEvalution::evaluationInfo>::detach(&local_164);
  uVar17 = *(undefined4 *)(local_164[local_164[3] + 3] + 0x14);
  QMetaObject::tr(auStack_15c,uVar5,DAT_0019ed1c + 0x19de34,0,0xffffffff);
  local_54 = *(undefined4 *)(DAT_0019ed20 + 0x19de5c);
  local_50 = *(undefined4 *)(DAT_0019ed20 + 0x19de60);
  uStack_4c = *(undefined4 *)(DAT_0019ed20 + 0x19de64);
  local_48 = (undefined2)*(undefined4 *)(DAT_0019ed20 + 0x19de68);
  QColor::invalidate(local_44);
  local_30 = 0x41b80000;
  local_34 = piVar11;
  local_2c = uVar17;
  QString::operator=(&local_34,auStack_15c);
  QColor::operator=(local_44,&local_54);
  QList<AirEvalution::evaluationInfo>::append(&local_164,local_44);
  QString::~QString(&local_34);
  QString::~QString(auStack_15c);
  QList<AirEvalution::evaluationInfo>::detach(&local_164);
  uVar17 = *(undefined4 *)(local_164[local_164[3] + 3] + 0x14);
  QMetaObject::tr(auStack_158,uVar5,DAT_0019ed24 + 0x19dee8,0,0xffffffff);
  local_54 = *(undefined4 *)(DAT_0019ed28 + 0x19df20);
  local_50 = *(undefined4 *)(DAT_0019ed28 + 0x19df24);
  uStack_4c = *(undefined4 *)(DAT_0019ed28 + 0x19df28);
  local_48 = (undefined2)*(undefined4 *)(DAT_0019ed28 + 0x19df2c);
  QColor::invalidate(local_44);
  local_30 = 0x41d40000;
  local_34 = piVar11;
  local_2c = uVar17;
  QString::operator=(&local_34,auStack_158);
  QColor::operator=(local_44,&local_54);
  QList<AirEvalution::evaluationInfo>::append(&local_164,local_44);
  QString::~QString(&local_34);
  QString::~QString(auStack_158);
  QList<AirEvalution::evaluationInfo>::detach(&local_164);
  uVar17 = *(undefined4 *)(local_164[local_164[3] + 3] + 0x14);
  QMetaObject::tr(auStack_154,uVar5,DAT_0019ed2c + 0x19dfa0,0,0xffffffff);
  local_54 = *(undefined4 *)(DAT_0019ed30 + 0x19dfe8);
  local_50 = *(undefined4 *)(DAT_0019ed30 + 0x19dfec);
  uStack_4c = *(undefined4 *)(DAT_0019ed30 + 0x19dff0);
  local_48 = (undefined2)*(undefined4 *)(DAT_0019ed30 + 0x19dff4);
  QColor::invalidate(local_44);
  local_30 = 0x41e00000;
  local_34 = piVar11;
  local_2c = uVar17;
  QString::operator=(&local_34,auStack_154);
  QColor::operator=(local_44,&local_54);
  QList<AirEvalution::evaluationInfo>::append(&local_164,local_44);
  QString::~QString(&local_34);
  QString::~QString(auStack_154);
  QList<AirEvalution::evaluationInfo>::detach(&local_164);
  uVar17 = *(undefined4 *)(local_164[local_164[3] + 3] + 0x14);
  QMetaObject::tr(auStack_150,uVar5,DAT_0019ed34 + 0x19e058,0,0xffffffff);
  local_54 = *(undefined4 *)(DAT_0019ed38 + 0x19e0b0);
  local_50 = *(undefined4 *)(DAT_0019ed38 + 0x19e0b4);
  uStack_4c = *(undefined4 *)(DAT_0019ed38 + 0x19e0b8);
  local_48 = (undefined2)*(undefined4 *)(DAT_0019ed38 + 0x19e0bc);
  QColor::invalidate(local_44);
  local_30 = 0x47c34f80;
  local_34 = piVar11;
  local_2c = uVar17;
  QString::operator=(&local_34,auStack_150);
  QColor::operator=(local_44,&local_54);
  QList<AirEvalution::evaluationInfo>::append(&local_164,local_44);
  QString::~QString(&local_34);
  QString::~QString(auStack_150);
  local_14c = puVar10;
  QMetaObject::tr(auStack_148,uVar5,DAT_0019ed3c + 0x19e110,0,0xffffffff);
  local_54 = *(undefined4 *)(DAT_0019ed40 + 0x19e160);
  local_50 = *(undefined4 *)(DAT_0019ed40 + 0x19e164);
  uStack_4c = *(undefined4 *)(DAT_0019ed40 + 0x19e168);
  local_48 = (undefined2)*(undefined4 *)(DAT_0019ed40 + 0x19e16c);
  QColor::invalidate(local_44);
  local_2c = 0xc7c34f80;
  local_30 = 0x41a00000;
  local_34 = piVar11;
  QString::operator=(&local_34,auStack_148);
  QColor::operator=(local_44,&local_54);
  QList<AirEvalution::evaluationInfo>::append(&local_14c,local_44);
  QString::~QString(&local_34);
  QString::~QString(auStack_148);
  QList<AirEvalution::evaluationInfo>::detach(&local_14c);
  uVar17 = *(undefined4 *)(local_14c[local_14c[3] + 3] + 0x14);
  QMetaObject::tr(auStack_144,uVar5,DAT_0019ed44 + 0x19e1d8,0,0xffffffff);
  local_54 = *(undefined4 *)(DAT_0019ed48 + 0x19e220);
  local_50 = *(undefined4 *)(DAT_0019ed48 + 0x19e224);
  uStack_4c = *(undefined4 *)(DAT_0019ed48 + 0x19e228);
  local_48 = (undefined2)*(undefined4 *)(DAT_0019ed48 + 0x19e22c);
  QColor::invalidate(local_44);
  local_30 = 0x42200000;
  local_34 = piVar11;
  local_2c = uVar17;
  QString::operator=(&local_34,auStack_144);
  QColor::operator=(local_44,&local_54);
  QList<AirEvalution::evaluationInfo>::append(&local_14c,local_44);
  QString::~QString(&local_34);
  QString::~QString(auStack_144);
  QList<AirEvalution::evaluationInfo>::detach(&local_14c);
  uVar17 = *(undefined4 *)(local_14c[local_14c[3] + 3] + 0x14);
  QMetaObject::tr(auStack_140,uVar5,DAT_0019ed4c + 0x19e294,0,0xffffffff);
  local_54 = *(undefined4 *)(DAT_0019ed50 + 0x19e2cc);
  local_50 = *(undefined4 *)(DAT_0019ed50 + 0x19e2d0);
  uStack_4c = *(undefined4 *)(DAT_0019ed50 + 0x19e2d4);
  local_48 = (undefined2)*(undefined4 *)(DAT_0019ed50 + 0x19e2d8);
  QColor::invalidate(local_44);
  local_30 = 0x42700000;
  local_34 = piVar11;
  local_2c = uVar17;
  QString::operator=(&local_34,auStack_140);
  QColor::operator=(local_44,&local_54);
  QList<AirEvalution::evaluationInfo>::append(&local_14c,local_44);
  if (*local_34 == 0) {
LAB_001a26e4:
    QArrayData::deallocate(local_34,2,4);
  }
  else if (*local_34 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar12 = *local_34;
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = iVar12 + -1;
    DataMemoryBarrier(0xf);
    if (iVar12 + -1 == 0) goto LAB_001a26e4;
  }
  QString::~QString(auStack_140);
  puVar19 = local_14c;
  if (1 < *local_14c) {
    uVar18 = local_14c[2];
    piVar3 = (int *)QListData::detach(&local_14c,local_14c[1]);
    puVar21 = local_14c + local_14c[3] + 4;
    if (local_14c + local_14c[2] + 4 != puVar21) {
      puVar19 = puVar19 + uVar18 + 3;
      puVar16 = local_14c + local_14c[2] + 4;
      do {
        puVar4 = (undefined4 *)operator new(0x1c);
        puVar19 = puVar19 + 1;
        puVar23 = (undefined4 *)*puVar19;
        uVar17 = puVar23[1];
        uVar6 = puVar23[2];
        uVar7 = puVar23[3];
        *puVar4 = *puVar23;
        puVar4[1] = uVar17;
        puVar4[2] = uVar6;
        *(short *)(puVar4 + 3) = (short)uVar7;
        piVar8 = (int *)puVar23[4];
        puVar4[4] = piVar8;
        if (1 < *piVar8 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = *piVar8 + 1;
          DataMemoryBarrier(0xf);
        }
        uVar17 = puVar23[6];
        puVar4[5] = puVar23[5];
        puVar4[6] = uVar17;
        puVar15 = puVar16 + 1;
        *puVar16 = (uint)puVar4;
        puVar16 = puVar15;
      } while (puVar21 != puVar15);
    }
    if (*piVar3 == 0) {
LAB_001a1fd0:
      iVar12 = piVar3[2];
      piVar8 = piVar3 + piVar3[3] + 4;
      while (piVar3 + iVar12 + 4 != piVar8) {
        piVar8 = piVar8 + -1;
        iVar22 = *piVar8;
        if (iVar22 != 0) {
          piVar14 = *(int **)(iVar22 + 0x10);
          if (*piVar14 == 0) {
LAB_001a2054:
            QArrayData::deallocate(piVar14,2,4);
          }
          else if (*piVar14 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar13 = *piVar14;
              bVar1 = (bool)hasExclusiveAccess(piVar14);
            } while (!bVar1);
            *piVar14 = iVar13 + -1;
            DataMemoryBarrier(0xf);
            if (iVar13 + -1 == 0) {
              piVar14 = *(int **)(iVar22 + 0x10);
              goto LAB_001a2054;
            }
          }
          operator delete(iVar22);
        }
      }
      QListData::dispose(piVar3);
    }
    else if (*piVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar12 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar12 + -1;
      DataMemoryBarrier(0xf);
      if (iVar12 + -1 == 0) goto LAB_001a1fd0;
    }
  }
  uVar17 = *(undefined4 *)(local_14c[local_14c[3] + 3] + 0x14);
  QMetaObject::tr(&local_13c,uVar5,DAT_0019ed54 + 0x19e490,0,0xffffffff);
  local_54 = *(undefined4 *)(DAT_0019ed58 + 0x19e4b8);
  local_50 = *(undefined4 *)(DAT_0019ed58 + 0x19e4bc);
  uStack_4c = *(undefined4 *)(DAT_0019ed58 + 0x19e4c0);
  local_48 = (undefined2)*(undefined4 *)(DAT_0019ed58 + 0x19e4c4);
  QColor::invalidate(local_44);
  local_30 = 0x42aa0000;
  local_34 = piVar11;
  local_2c = uVar17;
  QString::operator=(&local_34,&local_13c);
  QColor::operator=(local_44,&local_54);
  QList<AirEvalution::evaluationInfo>::append(&local_14c,local_44);
  QString::~QString(&local_34);
  if (*local_13c == 0) {
LAB_001a26f4:
    QArrayData::deallocate(local_13c,2,4);
  }
  else if (*local_13c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar12 = *local_13c;
      bVar1 = (bool)hasExclusiveAccess(local_13c);
    } while (!bVar1);
    *local_13c = iVar12 + -1;
    DataMemoryBarrier(0xf);
    if (iVar12 + -1 == 0) goto LAB_001a26f4;
  }
  QList<AirEvalution::evaluationInfo>::detach(&local_14c);
  uVar17 = *(undefined4 *)(local_14c[local_14c[3] + 3] + 0x14);
  QMetaObject::tr(auStack_138,uVar5,DAT_0019ed5c + 0x19e588,0,0xffffffff);
  local_54 = *(undefined4 *)(DAT_0019ed60 + 0x19e5a8);
  local_50 = *(undefined4 *)(DAT_0019ed60 + 0x19e5ac);
  uStack_4c = *(undefined4 *)(DAT_0019ed60 + 0x19e5b0);
  local_48 = (undefined2)*(undefined4 *)(DAT_0019ed60 + 0x19e5b4);
  QColor::invalidate(local_44);
  local_30 = 0x47c34f80;
  local_34 = piVar11;
  local_2c = uVar17;
  QString::operator=(&local_34,auStack_138);
  QColor::operator=(local_44,&local_54);
  QList<AirEvalution::evaluationInfo>::append(&local_14c,local_44);
  QString::~QString(&local_34);
  QString::~QString(auStack_138);
  local_134 = puVar10;
  QMetaObject::tr(auStack_130,uVar5,DAT_0019ed64 + 0x19e638,0,0xffffffff);
  local_54 = *(undefined4 *)(DAT_0019ed68 + 0x19e658);
  local_50 = *(undefined4 *)(DAT_0019ed68 + 0x19e65c);
  uStack_4c = *(undefined4 *)(DAT_0019ed68 + 0x19e660);
  local_48 = (undefined2)*(undefined4 *)(DAT_0019ed68 + 0x19e664);
  QColor::invalidate(local_44);
  local_2c = 0xc7c34f80;
  local_30 = 0xc0200000;
  local_34 = piVar11;
  QString::operator=(&local_34,auStack_130);
  QColor::operator=(local_44,&local_54);
  QList<AirEvalution::evaluationInfo>::append(&local_134,local_44);
  QString::~QString(&local_34);
  QString::~QString(auStack_130);
  puVar19 = local_134;
  if (1 < *local_134) {
    uVar18 = local_134[2];
    piVar3 = (int *)QListData::detach(&local_134,local_134[1]);
    puVar21 = local_134 + local_134[3] + 4;
    if (local_134 + local_134[2] + 4 != puVar21) {
      puVar19 = puVar19 + uVar18 + 3;
      puVar16 = local_134 + local_134[2] + 4;
      do {
        puVar4 = (undefined4 *)operator new(0x1c);
        puVar19 = puVar19 + 1;
        puVar23 = (undefined4 *)*puVar19;
        uVar17 = puVar23[1];
        uVar6 = puVar23[2];
        uVar7 = puVar23[3];
        *puVar4 = *puVar23;
        puVar4[1] = uVar17;
        puVar4[2] = uVar6;
        *(short *)(puVar4 + 3) = (short)uVar7;
        piVar8 = (int *)puVar23[4];
        puVar4[4] = piVar8;
        if (1 < *piVar8 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = *piVar8 + 1;
          DataMemoryBarrier(0xf);
        }
        uVar17 = puVar23[6];
        puVar4[5] = puVar23[5];
        puVar4[6] = uVar17;
        puVar15 = puVar16 + 1;
        *puVar16 = (uint)puVar4;
        puVar16 = puVar15;
      } while (puVar21 != puVar15);
    }
    if (*piVar3 == 0) {
LAB_001a2064:
      iVar12 = piVar3[2];
      piVar8 = piVar3 + piVar3[3] + 4;
      while (piVar3 + iVar12 + 4 != piVar8) {
        piVar8 = piVar8 + -1;
        iVar22 = *piVar8;
        if (iVar22 != 0) {
          piVar14 = *(int **)(iVar22 + 0x10);
          if (*piVar14 == 0) {
LAB_001a20e8:
            QArrayData::deallocate(piVar14,2,4);
          }
          else if (*piVar14 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar13 = *piVar14;
              bVar1 = (bool)hasExclusiveAccess(piVar14);
            } while (!bVar1);
            *piVar14 = iVar13 + -1;
            DataMemoryBarrier(0xf);
            if (iVar13 + -1 == 0) {
              piVar14 = *(int **)(iVar22 + 0x10);
              goto LAB_001a20e8;
            }
          }
          operator delete(iVar22);
        }
      }
      QListData::dispose(piVar3);
    }
    else if (*piVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar12 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar12 + -1;
      DataMemoryBarrier(0xf);
      if (iVar12 + -1 == 0) goto LAB_001a2064;
    }
  }
  uVar17 = *(undefined4 *)(local_134[local_134[3] + 3] + 0x14);
  QMetaObject::tr(auStack_12c,uVar5,DAT_0019ed6c + 0x19e7fc,0,0xffffffff);
  local_54 = *(undefined4 *)(DAT_0019ed70 + 0x19e864);
  local_50 = *(undefined4 *)(DAT_0019ed70 + 0x19e868);
  uStack_4c = *(undefined4 *)(DAT_0019ed70 + 0x19e86c);
  local_48 = (undefined2)*(undefined4 *)(DAT_0019ed70 + 0x19e870);
  QColor::invalidate(local_44);
  local_30 = 0xbfc00000;
  local_34 = piVar11;
  local_2c = uVar17;
  QString::operator=(&local_34,auStack_12c);
  QColor::operator=(local_44,&local_54);
  QList<AirEvalution::evaluationInfo>::append(&local_134,local_44);
  QString::~QString(&local_34);
  QString::~QString(auStack_12c);
  puVar19 = local_134;
  if (1 < *local_134) {
    uVar18 = local_134[2];
    piVar3 = (int *)QListData::detach(&local_134,local_134[1]);
    puVar21 = local_134 + local_134[3] + 4;
    if (local_134 + local_134[2] + 4 != puVar21) {
      puVar19 = puVar19 + uVar18 + 3;
      puVar16 = local_134 + local_134[2] + 4;
      do {
        puVar4 = (undefined4 *)operator new(0x1c);
        puVar19 = puVar19 + 1;
        puVar23 = (undefined4 *)*puVar19;
        uVar17 = puVar23[1];
        uVar6 = puVar23[2];
        uVar7 = puVar23[3];
        *puVar4 = *puVar23;
        puVar4[1] = uVar17;
        puVar4[2] = uVar6;
        *(short *)(puVar4 + 3) = (short)uVar7;
        piVar8 = (int *)puVar23[4];
        puVar4[4] = piVar8;
        if (1 < *piVar8 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = *piVar8 + 1;
          DataMemoryBarrier(0xf);
        }
        uVar17 = puVar23[6];
        puVar4[5] = puVar23[5];
        puVar4[6] = uVar17;
        puVar15 = puVar16 + 1;
        *puVar16 = (uint)puVar4;
        puVar16 = puVar15;
      } while (puVar21 != puVar15);
    }
    if (*piVar3 == 0) {
LAB_001a218c:
      iVar12 = piVar3[2];
      piVar8 = piVar3 + piVar3[3] + 4;
      while (piVar3 + iVar12 + 4 != piVar8) {
        piVar8 = piVar8 + -1;
        iVar22 = *piVar8;
        if (iVar22 != 0) {
          piVar14 = *(int **)(iVar22 + 0x10);
          if (*piVar14 == 0) {
LAB_001a2210:
            QArrayData::deallocate(piVar14,2,4);
          }
          else if (*piVar14 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar13 = *piVar14;
              bVar1 = (bool)hasExclusiveAccess(piVar14);
            } while (!bVar1);
            *piVar14 = iVar13 + -1;
            DataMemoryBarrier(0xf);
            if (iVar13 + -1 == 0) {
              piVar14 = *(int **)(iVar22 + 0x10);
              goto LAB_001a2210;
            }
          }
          operator delete(iVar22);
        }
      }
      QListData::dispose(piVar3);
    }
    else if (*piVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar12 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar12 + -1;
      DataMemoryBarrier(0xf);
      if (iVar12 + -1 == 0) goto LAB_001a218c;
    }
  }
  uVar17 = *(undefined4 *)(local_134[local_134[3] + 3] + 0x14);
  QMetaObject::tr(auStack_128,uVar5,DAT_0019ed74 + 0x19e9c8,0,0xffffffff);
  local_54 = *(undefined4 *)(DAT_0019ed78 + 0x19ea40);
  local_50 = *(undefined4 *)(DAT_0019ed78 + 0x19ea44);
  uStack_4c = *(undefined4 *)(DAT_0019ed78 + 0x19ea48);
  local_48 = (undefined2)*(undefined4 *)(DAT_0019ed78 + 0x19ea4c);
  QColor::invalidate(local_44);
  local_30 = 0xbf000000;
  local_34 = piVar11;
  local_2c = uVar17;
  QString::operator=(&local_34,auStack_128);
  QColor::operator=(local_44,&local_54);
  QList<AirEvalution::evaluationInfo>::append(&local_134,local_44);
  QString::~QString(&local_34);
  QString::~QString(auStack_128);
  QList<AirEvalution::evaluationInfo>::detach(&local_134);
  uVar17 = *(undefined4 *)(local_134[local_134[3] + 3] + 0x14);
  QMetaObject::tr(auStack_124,uVar5,DAT_0019ed7c + 0x19ea80,0,0xffffffff);
  local_54 = *(undefined4 *)(DAT_0019ed80 + 0x19eab8);
  local_50 = *(undefined4 *)(DAT_0019ed80 + 0x19eabc);
  uStack_4c = *(undefined4 *)(DAT_0019ed80 + 0x19eac0);
  local_48 = (undefined2)*(undefined4 *)(DAT_0019ed80 + 0x19eac4);
  QColor::invalidate(local_44);
  local_30 = 0x3f000000;
  local_34 = piVar11;
  local_2c = uVar17;
  QString::operator=(&local_34,auStack_124);
  QColor::operator=(local_44,&local_54);
  QList<AirEvalution::evaluationInfo>::append(&local_134,local_44);
  QString::~QString(&local_34);
  QString::~QString(auStack_124);
  QList<AirEvalution::evaluationInfo>::detach(&local_134);
  uVar17 = *(undefined4 *)(local_134[local_134[3] + 3] + 0x14);
  QMetaObject::tr(auStack_120,uVar5,DAT_0019ed84 + 0x19eb30,0,0xffffffff);
  local_54 = *(undefined4 *)(DAT_0019ed88 + 0x19ebb8);
  local_50 = *(undefined4 *)(DAT_0019ed88 + 0x19ebbc);
  uStack_4c = *(undefined4 *)(DAT_0019ed88 + 0x19ebc0);
  local_48 = (undefined2)*(undefined4 *)(DAT_0019ed88 + 0x19ebc4);
  QColor::invalidate(local_44);
  local_30 = 0x3fc00000;
  local_34 = piVar11;
  local_2c = uVar17;
  QString::operator=(&local_34,auStack_120);
  QColor::operator=(local_44,&local_54);
  QList<AirEvalution::evaluationInfo>::append(&local_134,local_44);
  QString::~QString(&local_34);
  QString::~QString(auStack_120);
  QList<AirEvalution::evaluationInfo>::detach(&local_134);
  uVar17 = *(undefined4 *)(local_134[local_134[3] + 3] + 0x14);
  QMetaObject::tr(auStack_11c,uVar5,DAT_0019ed8c + 0x19ebe0,0,0xffffffff);
  local_54 = *(undefined4 *)(DAT_0019ed90 + 0x19ec38);
  local_50 = *(undefined4 *)(DAT_0019ed90 + 0x19ec3c);
  uStack_4c = *(undefined4 *)(DAT_0019ed90 + 0x19ec40);
  local_48 = (undefined2)*(undefined4 *)(DAT_0019ed90 + 0x19ec44);
  QColor::invalidate(local_44);
  local_30 = 0x40200000;
  local_34 = piVar11;
  local_2c = uVar17;
  QString::operator=(&local_34,auStack_11c);
  QColor::operator=(local_44,&local_54);
  QList<AirEvalution::evaluationInfo>::append(&local_134,local_44);
  QString::~QString(&local_34);
  QString::~QString(auStack_11c);
  QList<AirEvalution::evaluationInfo>::detach(&local_134);
  uVar17 = *(undefined4 *)(local_134[local_134[3] + 3] + 0x14);
  QMetaObject::tr(auStack_118,uVar5,DAT_0019ed94 + 0x19ec94,0,0xffffffff);
  local_54 = *(undefined4 *)((int)&DAT_0019ed2c + DAT_0019ed98);
  local_50 = *(undefined4 *)((int)&DAT_0019ed30 + DAT_0019ed98);
  uStack_4c = *(undefined4 *)((int)&DAT_0019ed34 + DAT_0019ed98);
  local_48 = (undefined2)*(undefined4 *)((int)&DAT_0019ed38 + DAT_0019ed98);
  QColor::invalidate(local_44);
  local_30 = 0x47c34f80;
  local_34 = piVar11;
  local_2c = uVar17;
  QString::operator=(&local_34,auStack_118);
  QColor::operator=(local_44,&local_54);
  QList<AirEvalution::evaluationInfo>::append(&local_134,local_44);
  QString::~QString(&local_34);
  QString::~QString(auStack_118);
  local_114 = puVar10;
  QMetaObject::tr(&local_110,uVar5,DAT_0019ed9c + 0x19ee60,0,0xffffffff);
  local_54 = *(undefined4 *)(DAT_0019eda0 + 0x19ee88);
  local_50 = *(undefined4 *)(DAT_0019eda0 + 0x19ee8c);
  uStack_4c = *(undefined4 *)(DAT_0019eda0 + 0x19ee90);
  local_48 = (undefined2)*(undefined4 *)(DAT_0019eda0 + 0x19ee94);
  QColor::invalidate(local_44);
  local_2c = 0xc7c34f80;
  local_30 = 0x447a0000;
  local_34 = piVar11;
  QString::operator=(&local_34,&local_110);
  QColor::operator=(local_44,&local_54);
  QList<AirEvalution::evaluationInfo>::append(&local_114,local_44);
  if (*local_34 == 0) {
LAB_001a2714:
    QArrayData::deallocate(local_34,2,4);
  }
  else if (*local_34 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar12 = *local_34;
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = iVar12 + -1;
    DataMemoryBarrier(0xf);
    if (iVar12 + -1 == 0) goto LAB_001a2714;
  }
  if (*local_110 == 0) {
LAB_001a2704:
    QArrayData::deallocate(local_110,2,4);
  }
  else if (*local_110 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar12 = *local_110;
      bVar1 = (bool)hasExclusiveAccess(local_110);
    } while (!bVar1);
    *local_110 = iVar12 + -1;
    DataMemoryBarrier(0xf);
    if (iVar12 + -1 == 0) goto LAB_001a2704;
  }
  puVar19 = local_114;
  if (1 < *local_114) {
    uVar18 = local_114[2];
    piVar3 = (int *)QListData::detach(&local_114,local_114[1]);
    puVar21 = local_114 + local_114[3] + 4;
    if (local_114 + local_114[2] + 4 != puVar21) {
      puVar19 = puVar19 + uVar18 + 3;
      puVar16 = local_114 + local_114[2] + 4;
      do {
        puVar4 = (undefined4 *)operator new(0x1c);
        puVar19 = puVar19 + 1;
        puVar23 = (undefined4 *)*puVar19;
        uVar17 = puVar23[1];
        uVar6 = puVar23[2];
        uVar7 = puVar23[3];
        *puVar4 = *puVar23;
        puVar4[1] = uVar17;
        puVar4[2] = uVar6;
        *(short *)(puVar4 + 3) = (short)uVar7;
        piVar8 = (int *)puVar23[4];
        puVar4[4] = piVar8;
        if (1 < *piVar8 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = *piVar8 + 1;
          DataMemoryBarrier(0xf);
        }
        uVar17 = puVar23[6];
        puVar4[5] = puVar23[5];
        puVar4[6] = uVar17;
        puVar15 = puVar16 + 1;
        *puVar16 = (uint)puVar4;
        puVar16 = puVar15;
      } while (puVar21 != puVar15);
    }
    if (*piVar3 == 0) {
LAB_001a20f8:
      iVar12 = piVar3[2];
      piVar8 = piVar3 + piVar3[3] + 4;
      while (piVar3 + iVar12 + 4 != piVar8) {
        piVar8 = piVar8 + -1;
        iVar22 = *piVar8;
        if (iVar22 != 0) {
          piVar14 = *(int **)(iVar22 + 0x10);
          if (*piVar14 == 0) {
LAB_001a217c:
            QArrayData::deallocate(piVar14,2,4);
          }
          else if (*piVar14 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar13 = *piVar14;
              bVar1 = (bool)hasExclusiveAccess(piVar14);
            } while (!bVar1);
            *piVar14 = iVar13 + -1;
            DataMemoryBarrier(0xf);
            if (iVar13 + -1 == 0) {
              piVar14 = *(int **)(iVar22 + 0x10);
              goto LAB_001a217c;
            }
          }
          operator delete(iVar22);
        }
      }
      QListData::dispose(piVar3);
    }
    else if (*piVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar12 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar12 + -1;
      DataMemoryBarrier(0xf);
      if (iVar12 + -1 == 0) goto LAB_001a20f8;
    }
  }
  uVar17 = *(undefined4 *)(local_114[local_114[3] + 3] + 0x14);
  QMetaObject::tr(&local_10c,uVar5,DAT_0019eda4 + 0x19f098,0,0xffffffff);
  local_54 = *(undefined4 *)(DAT_0019eda8 + 0x19f0e0);
  local_50 = *(undefined4 *)(DAT_0019eda8 + 0x19f0e4);
  uStack_4c = *(undefined4 *)(DAT_0019eda8 + 0x19f0e8);
  local_48 = (undefined2)*(undefined4 *)(DAT_0019eda8 + 0x19f0ec);
  QColor::invalidate(local_44);
  local_30 = 0x44fa0000;
  local_34 = piVar11;
  local_2c = uVar17;
  QString::operator=(&local_34,&local_10c);
  QColor::operator=(local_44,&local_54);
  QList<AirEvalution::evaluationInfo>::append(&local_114,local_44);
  if (*local_34 == 0) {
LAB_001a2754:
    QArrayData::deallocate(local_34,2,4);
  }
  else if (*local_34 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar12 = *local_34;
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = iVar12 + -1;
    DataMemoryBarrier(0xf);
    if (iVar12 + -1 == 0) goto LAB_001a2754;
  }
  if (*local_10c == 0) {
LAB_001a2744:
    QArrayData::deallocate(local_10c,2,4);
  }
  else if (*local_10c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar12 = *local_10c;
      bVar1 = (bool)hasExclusiveAccess(local_10c);
    } while (!bVar1);
    *local_10c = iVar12 + -1;
    DataMemoryBarrier(0xf);
    if (iVar12 + -1 == 0) goto LAB_001a2744;
  }
  puVar19 = local_114;
  if (1 < *local_114) {
    uVar18 = local_114[2];
    piVar3 = (int *)QListData::detach(&local_114,local_114[1]);
    puVar21 = local_114 + local_114[3] + 4;
    if (local_114 + local_114[2] + 4 != puVar21) {
      puVar19 = puVar19 + uVar18 + 3;
      puVar16 = local_114 + local_114[2] + 4;
      do {
        puVar4 = (undefined4 *)operator new(0x1c);
        puVar19 = puVar19 + 1;
        puVar23 = (undefined4 *)*puVar19;
        uVar17 = puVar23[1];
        uVar6 = puVar23[2];
        uVar7 = puVar23[3];
        *puVar4 = *puVar23;
        puVar4[1] = uVar17;
        puVar4[2] = uVar6;
        *(short *)(puVar4 + 3) = (short)uVar7;
        piVar8 = (int *)puVar23[4];
        puVar4[4] = piVar8;
        if (1 < *piVar8 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = *piVar8 + 1;
          DataMemoryBarrier(0xf);
        }
        uVar17 = puVar23[6];
        puVar4[5] = puVar23[5];
        puVar4[6] = uVar17;
        puVar15 = puVar16 + 1;
        *puVar16 = (uint)puVar4;
        puVar16 = puVar15;
      } while (puVar21 != puVar15);
    }
    if (*piVar3 == 0) {
LAB_001a2220:
      iVar12 = piVar3[2];
      piVar8 = piVar3 + piVar3[3] + 4;
      while (piVar3 + iVar12 + 4 != piVar8) {
        piVar8 = piVar8 + -1;
        iVar22 = *piVar8;
        if (iVar22 != 0) {
          piVar14 = *(int **)(iVar22 + 0x10);
          if (*piVar14 == 0) {
LAB_001a22a4:
            QArrayData::deallocate(piVar14,2,4);
          }
          else if (*piVar14 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar13 = *piVar14;
              bVar1 = (bool)hasExclusiveAccess(piVar14);
            } while (!bVar1);
            *piVar14 = iVar13 + -1;
            DataMemoryBarrier(0xf);
            if (iVar13 + -1 == 0) {
              piVar14 = *(int **)(iVar22 + 0x10);
              goto LAB_001a22a4;
            }
          }
          operator delete(iVar22);
        }
      }
      QListData::dispose(piVar3);
    }
    else if (*piVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar12 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar12 + -1;
      DataMemoryBarrier(0xf);
      if (iVar12 + -1 == 0) goto LAB_001a2220;
    }
  }
  uVar17 = *(undefined4 *)(local_114[local_114[3] + 3] + 0x14);
  QMetaObject::tr(auStack_108,uVar5,DAT_0019edac + 0x19f2d0,0,0xffffffff);
  local_54 = *(undefined4 *)(DAT_0019edb0 + 0x19f368);
  local_50 = *(undefined4 *)(DAT_0019edb0 + 0x19f36c);
  uStack_4c = *(undefined4 *)(DAT_0019edb0 + 0x19f370);
  local_48 = (undefined2)*(undefined4 *)(DAT_0019edb0 + 0x19f374);
  QColor::invalidate(local_44);
  local_30 = 0x453b8000;
  local_34 = piVar11;
  local_2c = uVar17;
  QString::operator=(&local_34,auStack_108);
  QColor::operator=(local_44,&local_54);
  QList<AirEvalution::evaluationInfo>::append(&local_114,local_44);
  if (*local_34 == 0) {
LAB_001a2734:
    QArrayData::deallocate(local_34,2,4);
  }
  else if (*local_34 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar12 = *local_34;
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = iVar12 + -1;
    DataMemoryBarrier(0xf);
    if (iVar12 + -1 == 0) goto LAB_001a2734;
  }
  QString::~QString(auStack_108);
  QList<AirEvalution::evaluationInfo>::detach(&local_114);
  uVar17 = *(undefined4 *)(local_114[local_114[3] + 3] + 0x14);
  QMetaObject::tr(auStack_104,uVar5,DAT_0019edb4 + 0x19f3c4,0,0xffffffff);
  local_54 = *(undefined4 *)(DAT_0019edb8 + 0x19f46c);
  local_50 = *(undefined4 *)(DAT_0019edb8 + 0x19f470);
  uStack_4c = *(undefined4 *)(DAT_0019edb8 + 0x19f474);
  local_48 = (undefined2)*(undefined4 *)(DAT_0019edb8 + 0x19f478);
  QColor::invalidate(local_44);
  local_30 = 0x47c34f80;
  local_34 = piVar11;
  local_2c = uVar17;
  QString::operator=(&local_34,auStack_104);
  QColor::operator=(local_44,&local_54);
  QList<AirEvalution::evaluationInfo>::append(&local_114,local_44);
  if (*local_34 == 0) {
LAB_001a2724:
    QArrayData::deallocate(local_34,2,4);
  }
  else if (*local_34 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar12 = *local_34;
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = iVar12 + -1;
    DataMemoryBarrier(0xf);
    if (iVar12 + -1 == 0) goto LAB_001a2724;
  }
  QString::~QString(auStack_104);
  local_100 = puVar10;
  QMetaObject::tr(auStack_fc,uVar5,DAT_0019edbc + 0x19f4bc,0,0xffffffff);
  local_54 = *(undefined4 *)(DAT_0019edc0 + 0x19f4e4);
  local_50 = *(undefined4 *)(DAT_0019edc0 + 0x19f4e8);
  uStack_4c = *(undefined4 *)(DAT_0019edc0 + 0x19f4ec);
  local_48 = (undefined2)*(undefined4 *)(DAT_0019edc0 + 0x19f4f0);
  QColor::invalidate(local_44);
  local_2c = 0xc7c34f80;
  local_30 = 0x420c0000;
  local_34 = piVar11;
  QString::operator=(&local_34,auStack_fc);
  QColor::operator=(local_44,&local_54);
  QList<AirEvalution::evaluationInfo>::append(&local_100,local_44);
  QString::~QString(&local_34);
  QString::~QString(auStack_fc);
  QList<AirEvalution::evaluationInfo>::detach(&local_100);
  uVar17 = *(undefined4 *)(local_100[local_100[3] + 3] + 0x14);
  QMetaObject::tr(auStack_f8,uVar5,DAT_0019edc4 + 0x19f588,0,0xffffffff);
  local_54 = *(undefined4 *)(DAT_0019edc8 + 0x19f5c4);
  local_50 = *(undefined4 *)(DAT_0019edc8 + 0x19f5c8);
  uStack_4c = *(undefined4 *)(DAT_0019edc8 + 0x19f5cc);
  local_48 = (undefined2)*(undefined4 *)(DAT_0019edc8 + 0x19f5d0);
  QColor::invalidate(local_44);
  local_30 = 0x42960000;
  local_34 = piVar11;
  local_2c = uVar17;
  QString::operator=(&local_34,auStack_f8);
  QColor::operator=(local_44,&local_54);
  QList<AirEvalution::evaluationInfo>::append(&local_100,local_44);
  QString::~QString(&local_34);
  QString::~QString(auStack_f8);
  QList<AirEvalution::evaluationInfo>::detach(&local_100);
  uVar17 = *(undefined4 *)(local_100[local_100[3] + 3] + 0x14);
  QMetaObject::tr(auStack_f4,uVar5,DAT_0019edcc + 0x19f630,0,0xffffffff);
  local_54 = *(undefined4 *)(DAT_0019edd0 + 0x19f688);
  local_50 = *(undefined4 *)(DAT_0019edd0 + 0x19f68c);
  uStack_4c = *(undefined4 *)(DAT_0019edd0 + 0x19f690);
  local_48 = (undefined2)*(undefined4 *)(DAT_0019edd0 + 0x19f694);
  QColor::invalidate(local_44);
  local_30 = 0x42e60000;
  local_34 = piVar11;
  local_2c = uVar17;
  QString::operator=(&local_34,auStack_f4);
  QColor::operator=(local_44,&local_54);
  QList<AirEvalution::evaluationInfo>::append(&local_100,local_44);
  QString::~QString(&local_34);
  QString::~QString(auStack_f4);
  QList<AirEvalution::evaluationInfo>::detach(&local_100);
  uVar17 = *(undefined4 *)(local_100[local_100[3] + 3] + 0x14);
  QMetaObject::tr(auStack_f0,uVar5,DAT_0019edd4 + 0x19f6e4,0,0xffffffff);
  local_54 = *(undefined4 *)(DAT_0019edd8 + 0x19f77c);
  local_50 = *(undefined4 *)(DAT_0019edd8 + 0x19f780);
  uStack_4c = *(undefined4 *)(DAT_0019edd8 + 0x19f784);
  local_48 = (undefined2)*(undefined4 *)(DAT_0019edd8 + 0x19f788);
  QColor::invalidate(local_44);
  local_30 = 0x43160000;
  local_34 = piVar11;
  local_2c = uVar17;
  QString::operator=(&local_34,auStack_f0);
  QColor::operator=(local_44,&local_54);
  QList<AirEvalution::evaluationInfo>::append(&local_100,local_44);
  QString::~QString(&local_34);
  QString::~QString(auStack_f0);
  QList<AirEvalution::evaluationInfo>::detach(&local_100);
  uVar17 = *(undefined4 *)(local_100[local_100[3] + 3] + 0x14);
  QMetaObject::tr(auStack_ec,uVar5,DAT_0019eddc + 0x19f798,0,0xffffffff);
  local_54 = *(undefined4 *)(DAT_0019ede0 + 0x19f850);
  local_50 = *(undefined4 *)(DAT_0019ede0 + 0x19f854);
  uStack_4c = *(undefined4 *)(DAT_0019ede0 + 0x19f858);
  local_48 = (undefined2)*(undefined4 *)(DAT_0019ede0 + 0x19f85c);
  QColor::invalidate(local_44);
  local_30 = 0x437a0000;
  local_34 = piVar11;
  local_2c = uVar17;
  QString::operator=(&local_34,auStack_ec);
  QColor::operator=(local_44,&local_54);
  QList<AirEvalution::evaluationInfo>::append(&local_100,local_44);
  QString::~QString(&local_34);
  QString::~QString(auStack_ec);
  QList<AirEvalution::evaluationInfo>::detach(&local_100);
  uVar17 = *(undefined4 *)(local_100[local_100[3] + 3] + 0x14);
  QMetaObject::tr(auStack_e8,uVar5,DAT_0019ede4 + 0x19f84c,0,0xffffffff);
  local_54 = *(undefined4 *)(DAT_0019ede8 + 0x19f8f4);
  local_50 = *(undefined4 *)(DAT_0019ede8 + 0x19f8f8);
  uStack_4c = *(undefined4 *)(DAT_0019ede8 + 0x19f8fc);
  local_48 = (undefined2)*(undefined4 *)(DAT_0019ede8 + 0x19f900);
  QColor::invalidate(local_44);
  local_30 = 0x47c34f80;
  local_34 = piVar11;
  local_2c = uVar17;
  QString::operator=(&local_34,auStack_e8);
  QColor::operator=(local_44,&local_54);
  QList<AirEvalution::evaluationInfo>::append(&local_100,local_44);
  QString::~QString(&local_34);
  QString::~QString(auStack_e8);
  local_e4 = puVar10;
  QMetaObject::tr(auStack_e0,uVar5,DAT_0019edec + 0x19f908,0,0xffffffff);
  local_54 = *(undefined4 *)(DAT_0019edf0 + 0x19f934);
  local_50 = *(undefined4 *)(DAT_0019edf0 + 0x19f938);
  uStack_4c = *(undefined4 *)(DAT_0019edf0 + 0x19f93c);
  local_48 = (undefined2)*(undefined4 *)(DAT_0019edf0 + 0x19f940);
  QColor::invalidate(local_44);
  local_2c = 0xc7c34f80;
  local_30 = 0x41100000;
  local_34 = piVar11;
  QString::operator=(&local_34,auStack_e0);
  QColor::operator=(local_44,&local_54);
  QList<AirEvalution::evaluationInfo>::append(&local_e4,local_44);
  QString::~QString(&local_34);
  QString::~QString(auStack_e0);
  QList<AirEvalution::evaluationInfo>::detach(&local_e4);
  uVar17 = *(undefined4 *)(local_e4[local_e4[3] + 3] + 0x14);
  QMetaObject::tr(auStack_dc,uVar5,DAT_0019edf4 + 0x19f9c8,0,0xffffffff);
  local_54 = *(undefined4 *)(DAT_0019edf8 + 0x19fa14);
  local_50 = *(undefined4 *)(DAT_0019edf8 + 0x19fa18);
  uStack_4c = *(undefined4 *)(DAT_0019edf8 + 0x19fa1c);
  local_48 = (undefined2)*(undefined4 *)(DAT_0019edf8 + 0x19fa20);
  QColor::invalidate(local_44);
  local_30 = 0x420c0000;
  local_34 = piVar11;
  local_2c = uVar17;
  QString::operator=(&local_34,auStack_dc);
  QColor::operator=(local_44,&local_54);
  QList<AirEvalution::evaluationInfo>::append(&local_e4,local_44);
  QString::~QString(&local_34);
  QString::~QString(auStack_dc);
  QList<AirEvalution::evaluationInfo>::detach(&local_e4);
  uVar17 = *(undefined4 *)(local_e4[local_e4[3] + 3] + 0x14);
  QMetaObject::tr(&local_d8,uVar5,DAT_0019edfc + 0x19fa88,0,0xffffffff);
  local_54 = *(undefined4 *)(DAT_0019ee00 + 0x19fae0);
  local_50 = *(undefined4 *)(DAT_0019ee00 + 0x19fae4);
  uStack_4c = *(undefined4 *)(DAT_0019ee00 + 0x19fae8);
  local_48 = (undefined2)*(undefined4 *)(DAT_0019ee00 + 0x19faec);
  QColor::invalidate(local_44);
  local_30 = 0x425c0000;
  local_34 = piVar11;
  local_2c = uVar17;
  QString::operator=(&local_34,&local_d8);
  QColor::operator=(local_44,&local_54);
  QList<AirEvalution::evaluationInfo>::append(&local_e4,local_44);
  QString::~QString(&local_34);
  if (*local_d8 == 0) {
LAB_001a2874:
    QArrayData::deallocate(local_d8,2,4);
  }
  else if (*local_d8 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar12 = *local_d8;
      bVar1 = (bool)hasExclusiveAccess(local_d8);
    } while (!bVar1);
    *local_d8 = iVar12 + -1;
    DataMemoryBarrier(0xf);
    if (iVar12 + -1 == 0) goto LAB_001a2874;
  }
  puVar19 = local_e4;
  if (1 < *local_e4) {
    uVar18 = local_e4[2];
    piVar3 = (int *)QListData::detach(&local_e4,local_e4[1]);
    puVar21 = local_e4 + local_e4[3] + 4;
    if (local_e4 + local_e4[2] + 4 != puVar21) {
      puVar19 = puVar19 + uVar18 + 3;
      puVar16 = local_e4 + local_e4[2] + 4;
      do {
        puVar4 = (undefined4 *)operator new(0x1c);
        puVar19 = puVar19 + 1;
        puVar23 = (undefined4 *)*puVar19;
        uVar17 = puVar23[1];
        uVar6 = puVar23[2];
        uVar7 = puVar23[3];
        *puVar4 = *puVar23;
        puVar4[1] = uVar17;
        puVar4[2] = uVar6;
        *(short *)(puVar4 + 3) = (short)uVar7;
        piVar8 = (int *)puVar23[4];
        puVar4[4] = piVar8;
        if (1 < *piVar8 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = *piVar8 + 1;
          DataMemoryBarrier(0xf);
        }
        uVar17 = puVar23[6];
        puVar4[5] = puVar23[5];
        puVar4[6] = uVar17;
        puVar15 = puVar16 + 1;
        *puVar16 = (uint)puVar4;
        puVar16 = puVar15;
      } while (puVar21 != puVar15);
    }
    if (*piVar3 == 0) {
LAB_001a23dc:
      iVar12 = piVar3[2];
      piVar8 = piVar3 + piVar3[3] + 4;
      while (piVar3 + iVar12 + 4 != piVar8) {
        piVar8 = piVar8 + -1;
        iVar22 = *piVar8;
        if (iVar22 != 0) {
          piVar14 = *(int **)(iVar22 + 0x10);
          if (*piVar14 == 0) {
LAB_001a2460:
            QArrayData::deallocate(piVar14,2,4);
          }
          else if (*piVar14 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar13 = *piVar14;
              bVar1 = (bool)hasExclusiveAccess(piVar14);
            } while (!bVar1);
            *piVar14 = iVar13 + -1;
            DataMemoryBarrier(0xf);
            if (iVar13 + -1 == 0) {
              piVar14 = *(int **)(iVar22 + 0x10);
              goto LAB_001a2460;
            }
          }
          operator delete(iVar22);
        }
      }
      QListData::dispose(piVar3);
    }
    else if (*piVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar12 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar12 + -1;
      DataMemoryBarrier(0xf);
      if (iVar12 + -1 == 0) goto LAB_001a23dc;
    }
  }
  uVar17 = *(undefined4 *)(local_e4[local_e4[3] + 3] + 0x14);
  QMetaObject::tr(&local_d4,uVar5,DAT_0019ee04 + 0x19fc84,0,0xffffffff);
  local_54 = *(undefined4 *)(DAT_0019ee08 + 0x19fd1c);
  local_50 = *(undefined4 *)(DAT_0019ee08 + 0x19fd20);
  uStack_4c = *(undefined4 *)(DAT_0019ee08 + 0x19fd24);
  local_48 = (undefined2)*(undefined4 *)(DAT_0019ee08 + 0x19fd28);
  QColor::invalidate(local_44);
  local_30 = 0x42fa0000;
  local_34 = piVar11;
  local_2c = uVar17;
  QString::operator=(&local_34,&local_d4);
  QColor::operator=(local_44,&local_54);
  QList<AirEvalution::evaluationInfo>::append(&local_e4,local_44);
  if (*local_34 == 0) {
LAB_001a27fc:
    QArrayData::deallocate(local_34,2,4);
    iVar12 = *local_d4;
    if (iVar12 != 0) goto LAB_0019fd54;
LAB_001a2818:
    QArrayData::deallocate(local_d4,2,4);
  }
  else {
    if (*local_34 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar12 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar12 + -1;
      DataMemoryBarrier(0xf);
      if (iVar12 + -1 == 0) goto LAB_001a27fc;
    }
    iVar12 = *local_d4;
    if (iVar12 == 0) goto LAB_001a2818;
LAB_0019fd54:
    if (iVar12 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar12 = *local_d4;
        bVar1 = (bool)hasExclusiveAccess(local_d4);
      } while (!bVar1);
      *local_d4 = iVar12 + -1;
      DataMemoryBarrier(0xf);
      if (iVar12 + -1 == 0) goto LAB_001a2818;
    }
  }
  QList<AirEvalution::evaluationInfo>::detach(&local_e4);
  uVar17 = *(undefined4 *)(local_e4[local_e4[3] + 3] + 0x14);
  QMetaObject::tr(&local_d0,uVar5,DAT_0019ee0c + 0x19fdb0,0,0xffffffff);
  local_54 = *(undefined4 *)(DAT_0019ee10 + 0x19fe68);
  local_50 = *(undefined4 *)(DAT_0019ee10 + 0x19fe6c);
  uStack_4c = *(undefined4 *)(DAT_0019ee10 + 0x19fe70);
  local_48 = (undefined2)*(undefined4 *)(DAT_0019ee10 + 0x19fe74);
  QColor::invalidate(local_44);
  local_30 = 0x437f0000;
  local_34 = piVar11;
  local_2c = uVar17;
  QString::operator=(&local_34,&local_d0);
  QColor::operator=(local_44,&local_54);
  QList<AirEvalution::evaluationInfo>::append(&local_e4,local_44);
  if (*local_34 == 0) {
LAB_001a2828:
    QArrayData::deallocate(local_34,2,4);
    iVar12 = *local_d0;
    if (iVar12 != 0) goto LAB_0019fe80;
LAB_001a2844:
    QArrayData::deallocate(local_d0,2,4);
  }
  else {
    if (*local_34 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar12 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar12 + -1;
      DataMemoryBarrier(0xf);
      if (iVar12 + -1 == 0) goto LAB_001a2828;
    }
    iVar12 = *local_d0;
    if (iVar12 == 0) goto LAB_001a2844;
LAB_0019fe80:
    if (iVar12 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar12 = *local_d0;
        bVar1 = (bool)hasExclusiveAccess(local_d0);
      } while (!bVar1);
      *local_d0 = iVar12 + -1;
      DataMemoryBarrier(0xf);
      if (iVar12 + -1 == 0) goto LAB_001a2844;
    }
  }
  puVar19 = local_e4;
  if (1 < *local_e4) {
    uVar18 = local_e4[2];
    piVar3 = (int *)QListData::detach(&local_e4,local_e4[1]);
    puVar21 = local_e4 + local_e4[3] + 4;
    if (local_e4 + local_e4[2] + 4 != puVar21) {
      puVar19 = puVar19 + uVar18 + 3;
      puVar16 = local_e4 + local_e4[2] + 4;
      do {
        puVar4 = (undefined4 *)operator new(0x1c);
        puVar19 = puVar19 + 1;
        puVar23 = (undefined4 *)*puVar19;
        uVar17 = puVar23[1];
        uVar6 = puVar23[2];
        uVar7 = puVar23[3];
        *puVar4 = *puVar23;
        puVar4[1] = uVar17;
        puVar4[2] = uVar6;
        *(short *)(puVar4 + 3) = (short)uVar7;
        piVar8 = (int *)puVar23[4];
        puVar4[4] = piVar8;
        if (1 < *piVar8 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = *piVar8 + 1;
          DataMemoryBarrier(0xf);
        }
        uVar17 = puVar23[6];
        puVar4[5] = puVar23[5];
        puVar4[6] = uVar17;
        puVar15 = puVar16 + 1;
        *puVar16 = (uint)puVar4;
        puVar16 = puVar15;
      } while (puVar21 != puVar15);
    }
    if (*piVar3 == 0) {
LAB_001a2470:
      iVar12 = piVar3[2];
      piVar8 = piVar3 + piVar3[3] + 4;
      while (piVar3 + iVar12 + 4 != piVar8) {
        piVar8 = piVar8 + -1;
        iVar22 = *piVar8;
        if (iVar22 != 0) {
          piVar14 = *(int **)(iVar22 + 0x10);
          if (*piVar14 == 0) {
LAB_001a24f4:
            QArrayData::deallocate(piVar14,2,4);
          }
          else if (*piVar14 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar13 = *piVar14;
              bVar1 = (bool)hasExclusiveAccess(piVar14);
            } while (!bVar1);
            *piVar14 = iVar13 + -1;
            DataMemoryBarrier(0xf);
            if (iVar13 + -1 == 0) {
              piVar14 = *(int **)(iVar22 + 0x10);
              goto LAB_001a24f4;
            }
          }
          operator delete(iVar22);
        }
      }
      QListData::dispose(piVar3);
    }
    else if (*piVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar12 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar12 + -1;
      DataMemoryBarrier(0xf);
      if (iVar12 + -1 == 0) goto LAB_001a2470;
    }
  }
  uVar17 = *(undefined4 *)(local_e4[local_e4[3] + 3] + 0x14);
  QMetaObject::tr(auStack_cc,uVar5,DAT_001a0fd0 + 0x19ffe8,0,0xffffffff);
  local_54 = *(undefined4 *)(DAT_001a0fd4 + 0x1a0090);
  local_50 = *(undefined4 *)(DAT_001a0fd4 + 0x1a0094);
  uStack_4c = *(undefined4 *)(DAT_001a0fd4 + 0x1a0098);
  local_48 = (undefined2)*(undefined4 *)(DAT_001a0fd4 + 0x1a009c);
  QColor::invalidate(local_44);
  local_30 = 0x47c34f80;
  local_34 = piVar11;
  local_2c = uVar17;
  QString::operator=(&local_34,auStack_cc);
  QColor::operator=(local_44,&local_54);
  QList<AirEvalution::evaluationInfo>::append(&local_e4,local_44);
  if (*local_34 == 0) {
LAB_001a27ec:
    QArrayData::deallocate(local_34,2,4);
  }
  else if (*local_34 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar12 = *local_34;
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = iVar12 + -1;
    DataMemoryBarrier(0xf);
    if (iVar12 + -1 == 0) goto LAB_001a27ec;
  }
  QString::~QString(auStack_cc);
  local_c8 = puVar10;
  QMetaObject::tr(&local_c4,uVar5,DAT_001a0fd8 + 0x1a00d4,0,0xffffffff);
  local_54 = *(undefined4 *)(DAT_001a0fdc + 0x1a0104);
  local_50 = *(undefined4 *)(DAT_001a0fdc + 0x1a0108);
  uStack_4c = *(undefined4 *)(DAT_001a0fdc + 0x1a010c);
  local_48 = (undefined2)*(undefined4 *)(DAT_001a0fdc + 0x1a0110);
  QColor::invalidate(local_44);
  local_2c = 0xc7c34f80;
  local_30 = 0x42820000;
  local_34 = piVar11;
  QString::operator=(&local_34,&local_c4);
  QColor::operator=(local_44,&local_54);
  QList<AirEvalution::evaluationInfo>::append(&local_c8,local_44);
  if (*local_34 == 0) {
LAB_001a2864:
    QArrayData::deallocate(local_34,2,4);
  }
  else if (*local_34 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar12 = *local_34;
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = iVar12 + -1;
    DataMemoryBarrier(0xf);
    if (iVar12 + -1 == 0) goto LAB_001a2864;
  }
  if (*local_c4 == 0) {
LAB_001a2854:
    QArrayData::deallocate(local_c4,2,4);
  }
  else if (*local_c4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar12 = *local_c4;
      bVar1 = (bool)hasExclusiveAccess(local_c4);
    } while (!bVar1);
    *local_c4 = iVar12 + -1;
    DataMemoryBarrier(0xf);
    if (iVar12 + -1 == 0) goto LAB_001a2854;
  }
  QList<AirEvalution::evaluationInfo>::detach(&local_c8);
  uVar17 = *(undefined4 *)(local_c8[local_c8[3] + 3] + 0x14);
  QMetaObject::tr(&local_c0,uVar5,DAT_001a0fe0 + 0x1a020c,0,0xffffffff);
  local_54 = *(undefined4 *)(DAT_001a0fe4 + 0x1a0244);
  local_50 = *(undefined4 *)(DAT_001a0fe4 + 0x1a0248);
  uStack_4c = *(undefined4 *)(DAT_001a0fe4 + 0x1a024c);
  local_48 = (undefined2)*(undefined4 *)(DAT_001a0fe4 + 0x1a0250);
  QColor::invalidate(local_44);
  local_30 = 0x435c0000;
  local_34 = piVar11;
  local_2c = uVar17;
  QString::operator=(&local_34,&local_c0);
  QColor::operator=(local_44,&local_54);
  QList<AirEvalution::evaluationInfo>::append(&local_c8,local_44);
  if (*local_34 == 0) {
LAB_001a2894:
    QArrayData::deallocate(local_34,2,4);
  }
  else if (*local_34 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar12 = *local_34;
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = iVar12 + -1;
    DataMemoryBarrier(0xf);
    if (iVar12 + -1 == 0) goto LAB_001a2894;
  }
  if (*local_c0 == 0) {
LAB_001a2884:
    QArrayData::deallocate(local_c0,2,4);
  }
  else if (*local_c0 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar12 = *local_c0;
      bVar1 = (bool)hasExclusiveAccess(local_c0);
    } while (!bVar1);
    *local_c0 = iVar12 + -1;
    DataMemoryBarrier(0xf);
    if (iVar12 + -1 == 0) goto LAB_001a2884;
  }
  QList<AirEvalution::evaluationInfo>::detach(&local_c8);
  uVar17 = *(undefined4 *)(local_c8[local_c8[3] + 3] + 0x14);
  QMetaObject::tr(auStack_bc,uVar5,DAT_001a0fe8 + 0x1a0338,0,0xffffffff);
  local_54 = *(undefined4 *)(DAT_001a0fec + 0x1a0380);
  local_50 = *(undefined4 *)(DAT_001a0fec + 0x1a0384);
  uStack_4c = *(undefined4 *)(DAT_001a0fec + 0x1a0388);
  local_48 = (undefined2)*(undefined4 *)(DAT_001a0fec + 0x1a038c);
  QColor::invalidate(local_44);
  local_30 = 0x44250000;
  local_34 = piVar11;
  local_2c = uVar17;
  QString::operator=(&local_34,auStack_bc);
  QColor::operator=(local_44,&local_54);
  QList<AirEvalution::evaluationInfo>::append(&local_c8,local_44);
  if (*local_34 == 0) {
LAB_001a28a4:
    QArrayData::deallocate(local_34,2,4);
  }
  else if (*local_34 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar12 = *local_34;
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = iVar12 + -1;
    DataMemoryBarrier(0xf);
    if (iVar12 + -1 == 0) goto LAB_001a28a4;
  }
  QString::~QString(auStack_bc);
  QList<AirEvalution::evaluationInfo>::detach(&local_c8);
  uVar17 = *(undefined4 *)(local_c8[local_c8[3] + 3] + 0x14);
  QMetaObject::tr(&local_b8,uVar5,DAT_001a0ff0 + 0x1a042c,0,0xffffffff);
  local_54 = *(undefined4 *)(DAT_001a0ff4 + 0x1a04c4);
  local_50 = *(undefined4 *)(DAT_001a0ff4 + 0x1a04c8);
  uStack_4c = *(undefined4 *)(DAT_001a0ff4 + 0x1a04cc);
  local_48 = (undefined2)*(undefined4 *)(DAT_001a0ff4 + 0x1a04d0);
  QColor::invalidate(local_44);
  local_30 = 0x44fa0000;
  local_34 = piVar11;
  local_2c = uVar17;
  QString::operator=(&local_34,&local_b8);
  QColor::operator=(local_44,&local_54);
  QList<AirEvalution::evaluationInfo>::append(&local_c8,local_44);
  if (*local_34 == 0) {
LAB_001a2774:
    QArrayData::deallocate(local_34,2,4);
  }
  else if (*local_34 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar12 = *local_34;
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = iVar12 + -1;
    DataMemoryBarrier(0xf);
    if (iVar12 + -1 == 0) goto LAB_001a2774;
  }
  if (*local_b8 == 0) {
LAB_001a2764:
    QArrayData::deallocate(local_b8,2,4);
  }
  else if (*local_b8 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar12 = *local_b8;
      bVar1 = (bool)hasExclusiveAccess(local_b8);
    } while (!bVar1);
    *local_b8 = iVar12 + -1;
    DataMemoryBarrier(0xf);
    if (iVar12 + -1 == 0) goto LAB_001a2764;
  }
  puVar19 = local_c8;
  if (1 < *local_c8) {
    uVar18 = local_c8[2];
    piVar3 = (int *)QListData::detach(&local_c8,local_c8[1]);
    puVar21 = local_c8 + local_c8[3] + 4;
    if (local_c8 + local_c8[2] + 4 != puVar21) {
      puVar19 = puVar19 + uVar18 + 3;
      puVar16 = local_c8 + local_c8[2] + 4;
      do {
        puVar4 = (undefined4 *)operator new(0x1c);
        puVar19 = puVar19 + 1;
        puVar23 = (undefined4 *)*puVar19;
        uVar17 = puVar23[1];
        uVar6 = puVar23[2];
        uVar7 = puVar23[3];
        *puVar4 = *puVar23;
        puVar4[1] = uVar17;
        puVar4[2] = uVar6;
        *(short *)(puVar4 + 3) = (short)uVar7;
        piVar8 = (int *)puVar23[4];
        puVar4[4] = piVar8;
        if (1 < *piVar8 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = *piVar8 + 1;
          DataMemoryBarrier(0xf);
        }
        uVar17 = puVar23[6];
        puVar4[5] = puVar23[5];
        puVar4[6] = uVar17;
        puVar15 = puVar16 + 1;
        *puVar16 = (uint)puVar4;
        puVar16 = puVar15;
      } while (puVar21 != puVar15);
    }
    if (*piVar3 == 0) {
LAB_001a2348:
      iVar12 = piVar3[2];
      piVar8 = piVar3 + piVar3[3] + 4;
      while (piVar3 + iVar12 + 4 != piVar8) {
        piVar8 = piVar8 + -1;
        iVar22 = *piVar8;
        if (iVar22 != 0) {
          piVar14 = *(int **)(iVar22 + 0x10);
          if (*piVar14 == 0) {
LAB_001a23cc:
            QArrayData::deallocate(piVar14,2,4);
          }
          else if (*piVar14 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar13 = *piVar14;
              bVar1 = (bool)hasExclusiveAccess(piVar14);
            } while (!bVar1);
            *piVar14 = iVar13 + -1;
            DataMemoryBarrier(0xf);
            if (iVar13 + -1 == 0) {
              piVar14 = *(int **)(iVar22 + 0x10);
              goto LAB_001a23cc;
            }
          }
          operator delete(iVar22);
        }
      }
      QListData::dispose(piVar3);
    }
    else if (*piVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar12 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar12 + -1;
      DataMemoryBarrier(0xf);
      if (iVar12 + -1 == 0) goto LAB_001a2348;
    }
  }
  uVar17 = *(undefined4 *)(local_c8[local_c8[3] + 3] + 0x14);
  QMetaObject::tr(auStack_b4,uVar5,DAT_001a0ff8 + 0x1a0670,0,0xffffffff);
  local_54 = *(undefined4 *)(DAT_001a0ffc + 0x1a0710);
  local_50 = *(undefined4 *)(DAT_001a0ffc + 0x1a0714);
  uStack_4c = *(undefined4 *)(DAT_001a0ffc + 0x1a0718);
  local_48 = (undefined2)*(undefined4 *)(DAT_001a0ffc + 0x1a071c);
  QColor::invalidate(local_44);
  local_30 = 0x47c34f80;
  local_34 = piVar11;
  local_2c = uVar17;
  QString::operator=(&local_34,auStack_b4);
  QColor::operator=(local_44,&local_54);
  QList<AirEvalution::evaluationInfo>::append(&local_c8,local_44);
  QString::~QString(&local_34);
  QString::~QString(auStack_b4);
  local_b0 = puVar10;
  QMetaObject::tr(auStack_ac,uVar5,DAT_001a1000 + 0x1a0728,0,0xffffffff);
  local_54 = *(undefined4 *)(DAT_001a1004 + 0x1a0760);
  local_50 = *(undefined4 *)(DAT_001a1004 + 0x1a0764);
  uStack_4c = *(undefined4 *)(DAT_001a1004 + 0x1a0768);
  local_48 = (undefined2)*(undefined4 *)(DAT_001a1004 + 0x1a076c);
  QColor::invalidate(local_44);
  local_2c = 0xc7c34f80;
  local_30 = 0x42a00000;
  local_34 = piVar11;
  QString::operator=(&local_34,auStack_ac);
  QColor::operator=(local_44,&local_54);
  QList<AirEvalution::evaluationInfo>::append(&local_b0,local_44);
  QString::~QString(&local_34);
  QString::~QString(auStack_ac);
  QList<AirEvalution::evaluationInfo>::detach(&local_b0);
  uVar17 = *(undefined4 *)(local_b0[local_b0[3] + 3] + 0x14);
  QMetaObject::tr(auStack_a8,uVar5,DAT_001a1008 + 0x1a07f0,0,0xffffffff);
  local_54 = *(undefined4 *)(DAT_001a100c + 0x1a081c);
  local_50 = *(undefined4 *)(DAT_001a100c + 0x1a0820);
  uStack_4c = *(undefined4 *)(DAT_001a100c + 0x1a0824);
  local_48 = (undefined2)*(undefined4 *)(DAT_001a100c + 0x1a0828);
  QColor::invalidate(local_44);
  local_30 = 0x47c34f80;
  local_34 = piVar11;
  local_2c = uVar17;
  QString::operator=(&local_34,auStack_a8);
  QColor::operator=(local_44,&local_54);
  QList<AirEvalution::evaluationInfo>::append(&local_b0,local_44);
  QString::~QString(&local_34);
  QString::~QString(auStack_a8);
  local_a4 = puVar10;
  QMetaObject::tr(&local_a0,uVar5,DAT_001a1010 + 0x1a089c,0,0xffffffff);
  local_54 = *(undefined4 *)(DAT_001a1014 + 0x1a08c4);
  local_50 = *(undefined4 *)(DAT_001a1014 + 0x1a08c8);
  uStack_4c = *(undefined4 *)(DAT_001a1014 + 0x1a08cc);
  local_48 = (undefined2)*(undefined4 *)(DAT_001a1014 + 0x1a08d0);
  QColor::invalidate(local_44);
  local_2c = 0xc7c34f80;
  local_30 = 0x42480000;
  local_34 = piVar11;
  QString::operator=(&local_34,&local_a0);
  QColor::operator=(local_44,&local_54);
  QList<AirEvalution::evaluationInfo>::append(&local_a4,local_44);
  if (*local_34 == 0) {
LAB_001a28f4:
    QArrayData::deallocate(local_34,2,4);
  }
  else if (*local_34 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar12 = *local_34;
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = iVar12 + -1;
    DataMemoryBarrier(0xf);
    if (iVar12 + -1 == 0) goto LAB_001a28f4;
  }
  if (*local_a0 == 0) {
LAB_001a28e4:
    QArrayData::deallocate(local_a0,2,4);
  }
  else if (*local_a0 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar12 = *local_a0;
      bVar1 = (bool)hasExclusiveAccess(local_a0);
    } while (!bVar1);
    *local_a0 = iVar12 + -1;
    DataMemoryBarrier(0xf);
    if (iVar12 + -1 == 0) goto LAB_001a28e4;
  }
  QList<AirEvalution::evaluationInfo>::detach(&local_a4);
  uVar17 = *(undefined4 *)(local_a4[local_a4[3] + 3] + 0x14);
  QMetaObject::tr(&local_9c,uVar5,DAT_001a1018 + 0x1a09c8,0,0xffffffff);
  local_54 = *(undefined4 *)(DAT_001a101c + 0x1a0a10);
  local_50 = *(undefined4 *)(DAT_001a101c + 0x1a0a14);
  uStack_4c = *(undefined4 *)(DAT_001a101c + 0x1a0a18);
  local_48 = (undefined2)*(undefined4 *)(DAT_001a101c + 0x1a0a1c);
  QColor::invalidate(local_44);
  local_30 = 0x42c80000;
  local_34 = piVar11;
  local_2c = uVar17;
  QString::operator=(&local_34,&local_9c);
  QColor::operator=(local_44,&local_54);
  QList<AirEvalution::evaluationInfo>::append(&local_a4,local_44);
  if (*local_34 == 0) {
LAB_001a28c4:
    QArrayData::deallocate(local_34,2,4);
  }
  else if (*local_34 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar12 = *local_34;
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = iVar12 + -1;
    DataMemoryBarrier(0xf);
    if (iVar12 + -1 == 0) goto LAB_001a28c4;
  }
  if (*local_9c == 0) {
LAB_001a28b4:
    QArrayData::deallocate(local_9c,2,4);
  }
  else if (*local_9c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar12 = *local_9c;
      bVar1 = (bool)hasExclusiveAccess(local_9c);
    } while (!bVar1);
    *local_9c = iVar12 + -1;
    DataMemoryBarrier(0xf);
    if (iVar12 + -1 == 0) goto LAB_001a28b4;
  }
  puVar19 = local_a4;
  if (1 < *local_a4) {
    uVar18 = local_a4[2];
    piVar3 = (int *)QListData::detach(&local_a4,local_a4[1]);
    puVar21 = local_a4 + local_a4[3] + 4;
    if (local_a4 + local_a4[2] + 4 != puVar21) {
      puVar19 = puVar19 + uVar18 + 3;
      puVar16 = local_a4 + local_a4[2] + 4;
      do {
        puVar4 = (undefined4 *)operator new(0x1c);
        puVar19 = puVar19 + 1;
        puVar23 = (undefined4 *)*puVar19;
        uVar17 = puVar23[1];
        uVar6 = puVar23[2];
        uVar7 = puVar23[3];
        *puVar4 = *puVar23;
        puVar4[1] = uVar17;
        puVar4[2] = uVar6;
        *(short *)(puVar4 + 3) = (short)uVar7;
        piVar8 = (int *)puVar23[4];
        puVar4[4] = piVar8;
        if (1 < *piVar8 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = *piVar8 + 1;
          DataMemoryBarrier(0xf);
        }
        uVar17 = puVar23[6];
        puVar4[5] = puVar23[5];
        puVar4[6] = uVar17;
        puVar15 = puVar16 + 1;
        *puVar16 = (uint)puVar4;
        puVar16 = puVar15;
      } while (puVar21 != puVar15);
    }
    if (*piVar3 == 0) {
LAB_001a22b4:
      iVar12 = piVar3[2];
      piVar8 = piVar3 + piVar3[3] + 4;
      while (piVar3 + iVar12 + 4 != piVar8) {
        piVar8 = piVar8 + -1;
        iVar22 = *piVar8;
        if (iVar22 != 0) {
          piVar14 = *(int **)(iVar22 + 0x10);
          if (*piVar14 == 0) {
LAB_001a2338:
            QArrayData::deallocate(piVar14,2,4);
          }
          else if (*piVar14 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar13 = *piVar14;
              bVar1 = (bool)hasExclusiveAccess(piVar14);
            } while (!bVar1);
            *piVar14 = iVar13 + -1;
            DataMemoryBarrier(0xf);
            if (iVar13 + -1 == 0) {
              piVar14 = *(int **)(iVar22 + 0x10);
              goto LAB_001a2338;
            }
          }
          operator delete(iVar22);
        }
      }
      QListData::dispose(piVar3);
    }
    else if (*piVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar12 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar12 + -1;
      DataMemoryBarrier(0xf);
      if (iVar12 + -1 == 0) goto LAB_001a22b4;
    }
  }
  uVar17 = *(undefined4 *)(local_a4[local_a4[3] + 3] + 0x14);
  QMetaObject::tr(&local_98,uVar5,DAT_001a1020 + 0x1a0c00,0,0xffffffff);
  local_54 = *(undefined4 *)(DAT_001a1024 + 0x1a0c58);
  local_50 = *(undefined4 *)(DAT_001a1024 + 0x1a0c5c);
  uStack_4c = *(undefined4 *)(DAT_001a1024 + 0x1a0c60);
  local_48 = (undefined2)*(undefined4 *)(DAT_001a1024 + 0x1a0c64);
  QColor::invalidate(local_44);
  local_30 = 0x43160000;
  local_34 = piVar11;
  local_2c = uVar17;
  QString::operator=(&local_34,&local_98);
  QColor::operator=(local_44,&local_54);
  QList<AirEvalution::evaluationInfo>::append(&local_a4,local_44);
  if (*local_34 == 0) {
LAB_001a27c0:
    QArrayData::deallocate(local_34,2,4);
    iVar12 = *local_98;
    if (iVar12 != 0) goto LAB_001a0cd0;
LAB_001a27dc:
    QArrayData::deallocate(local_98,2,4);
  }
  else {
    if (*local_34 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar12 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar12 + -1;
      DataMemoryBarrier(0xf);
      if (iVar12 + -1 == 0) goto LAB_001a27c0;
    }
    iVar12 = *local_98;
    if (iVar12 == 0) goto LAB_001a27dc;
LAB_001a0cd0:
    if (iVar12 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar12 = *local_98;
        bVar1 = (bool)hasExclusiveAccess(local_98);
      } while (!bVar1);
      *local_98 = iVar12 + -1;
      DataMemoryBarrier(0xf);
      if (iVar12 + -1 == 0) goto LAB_001a27dc;
    }
  }
  puVar19 = local_a4;
  if (1 < *local_a4) {
    uVar18 = local_a4[2];
    piVar3 = (int *)QListData::detach(&local_a4,local_a4[1]);
    puVar21 = local_a4 + local_a4[3] + 4;
    if (local_a4 + local_a4[2] + 4 != puVar21) {
      puVar19 = puVar19 + uVar18 + 3;
      puVar16 = local_a4 + local_a4[2] + 4;
      do {
        puVar4 = (undefined4 *)operator new(0x1c);
        puVar19 = puVar19 + 1;
        puVar23 = (undefined4 *)*puVar19;
        uVar17 = puVar23[1];
        uVar6 = puVar23[2];
        uVar7 = puVar23[3];
        *puVar4 = *puVar23;
        puVar4[1] = uVar17;
        puVar4[2] = uVar6;
        *(short *)(puVar4 + 3) = (short)uVar7;
        piVar8 = (int *)puVar23[4];
        puVar4[4] = piVar8;
        if (1 < *piVar8 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = *piVar8 + 1;
          DataMemoryBarrier(0xf);
        }
        uVar17 = puVar23[6];
        puVar4[5] = puVar23[5];
        puVar4[6] = uVar17;
        puVar15 = puVar16 + 1;
        *puVar16 = (uint)puVar4;
        puVar16 = puVar15;
      } while (puVar21 != puVar15);
    }
    if (*piVar3 == 0) {
LAB_001a2504:
      iVar12 = piVar3[2];
      piVar8 = piVar3 + piVar3[3] + 4;
      while (piVar3 + iVar12 + 4 != piVar8) {
        piVar8 = piVar8 + -1;
        iVar22 = *piVar8;
        if (iVar22 != 0) {
          piVar14 = *(int **)(iVar22 + 0x10);
          if (*piVar14 == 0) {
LAB_001a2588:
            QArrayData::deallocate(piVar14,2,4);
          }
          else if (*piVar14 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar13 = *piVar14;
              bVar1 = (bool)hasExclusiveAccess(piVar14);
            } while (!bVar1);
            *piVar14 = iVar13 + -1;
            DataMemoryBarrier(0xf);
            if (iVar13 + -1 == 0) {
              piVar14 = *(int **)(iVar22 + 0x10);
              goto LAB_001a2588;
            }
          }
          operator delete(iVar22);
        }
      }
      QListData::dispose(piVar3);
    }
    else if (*piVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar12 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar12 + -1;
      DataMemoryBarrier(0xf);
      if (iVar12 + -1 == 0) goto LAB_001a2504;
    }
  }
  uVar17 = *(undefined4 *)(local_a4[local_a4[3] + 3] + 0x14);
  QMetaObject::tr(&local_94,uVar5,DAT_001a1028 + 0x1a0e38,0,0xffffffff);
  local_54 = *(undefined4 *)(DAT_001a102c + 0x1a0ed0);
  local_50 = *(undefined4 *)(DAT_001a102c + 0x1a0ed4);
  uStack_4c = *(undefined4 *)(DAT_001a102c + 0x1a0ed8);
  local_48 = (undefined2)*(undefined4 *)(DAT_001a102c + 0x1a0edc);
  QColor::invalidate(local_44);
  local_30 = 0x43480000;
  local_34 = piVar11;
  local_2c = uVar17;
  QString::operator=(&local_34,&local_94);
  QColor::operator=(local_44,&local_54);
  QList<AirEvalution::evaluationInfo>::append(&local_a4,local_44);
  if (*local_34 == 0) {
LAB_001a2784:
    QArrayData::deallocate(local_34,2,4);
    iVar12 = *local_94;
    if (iVar12 != 0) goto LAB_001a0f08;
LAB_001a27a0:
    QArrayData::deallocate(local_94,2,4);
  }
  else {
    if (*local_34 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar12 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar12 + -1;
      DataMemoryBarrier(0xf);
      if (iVar12 + -1 == 0) goto LAB_001a2784;
    }
    iVar12 = *local_94;
    if (iVar12 == 0) goto LAB_001a27a0;
LAB_001a0f08:
    if (iVar12 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar12 = *local_94;
        bVar1 = (bool)hasExclusiveAccess(local_94);
      } while (!bVar1);
      *local_94 = iVar12 + -1;
      DataMemoryBarrier(0xf);
      if (iVar12 + -1 == 0) goto LAB_001a27a0;
    }
  }
  QList<AirEvalution::evaluationInfo>::detach(&local_a4);
  uVar17 = *(undefined4 *)(local_a4[local_a4[3] + 3] + 0x14);
  QMetaObject::tr(&local_90,uVar5,DAT_001a1030 + 0x1a0f64,0,0xffffffff);
  local_54 = *(undefined4 *)((int)&DAT_001a101c + DAT_001a1034);
  local_50 = *(undefined4 *)((int)&DAT_001a1020 + DAT_001a1034);
  uStack_4c = *(undefined4 *)((int)&DAT_001a1024 + DAT_001a1034);
  local_48 = (undefined2)*(undefined4 *)((int)&DAT_001a1028 + DAT_001a1034);
  QColor::invalidate(local_44);
  local_30 = 0x43960000;
  local_34 = piVar11;
  local_2c = uVar17;
  QString::operator=(&local_34,&local_90);
  QColor::operator=(local_44,&local_54);
  QList<AirEvalution::evaluationInfo>::append(&local_a4,local_44);
  if (*local_34 == 0) {
LAB_001a27b0:
    QArrayData::deallocate(local_34,2,4);
  }
  else if (*local_34 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar12 = *local_34;
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = iVar12 + -1;
    DataMemoryBarrier(0xf);
    if (iVar12 + -1 == 0) goto LAB_001a27b0;
  }
  if (*local_90 == 0) {
LAB_001a26d4:
    QArrayData::deallocate(local_90,2,4);
  }
  else if (*local_90 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar12 = *local_90;
      bVar1 = (bool)hasExclusiveAccess(local_90);
    } while (!bVar1);
    *local_90 = iVar12 + -1;
    DataMemoryBarrier(0xf);
    if (iVar12 + -1 == 0) goto LAB_001a26d4;
  }
  QList<AirEvalution::evaluationInfo>::detach(&local_a4);
  uVar17 = *(undefined4 *)(local_a4[local_a4[3] + 3] + 0x14);
  QMetaObject::tr(auStack_8c,uVar5,DAT_001a1038 + 0x1a116c,0,0xffffffff);
  local_54 = *(undefined4 *)(DAT_001a103c + 0x1a120c);
  local_50 = *(undefined4 *)(DAT_001a103c + 0x1a1210);
  uStack_4c = *(undefined4 *)(DAT_001a103c + 0x1a1214);
  local_48 = (undefined2)*(undefined4 *)(DAT_001a103c + 0x1a1218);
  QColor::invalidate(local_44);
  local_30 = 0x47c34f80;
  local_34 = piVar11;
  local_2c = uVar17;
  QString::operator=(&local_34,auStack_8c);
  QColor::operator=(local_44,&local_54);
  QList<AirEvalution::evaluationInfo>::append(&local_a4,local_44);
  QString::~QString(&local_34);
  QString::~QString(auStack_8c);
  local_88 = puVar10;
  QMetaObject::tr(auStack_84,uVar5,DAT_001a1040 + 0x1a1224,0,0xffffffff);
  local_54 = *(undefined4 *)(DAT_001a1044 + 0x1a124c);
  local_50 = *(undefined4 *)(DAT_001a1044 + 0x1a1250);
  uStack_4c = *(undefined4 *)(DAT_001a1044 + 0x1a1254);
  local_48 = (undefined2)*(undefined4 *)(DAT_001a1044 + 0x1a1258);
  QColor::invalidate(local_44);
  local_2c = 0xc7c34f80;
  local_30 = 0x42480000;
  local_34 = piVar11;
  QString::operator=(&local_34,auStack_84);
  QColor::operator=(local_44,&local_54);
  QList<AirEvalution::evaluationInfo>::append(&local_88,local_44);
  QString::~QString(&local_34);
  QString::~QString(auStack_84);
  QList<AirEvalution::evaluationInfo>::detach(&local_88);
  uVar17 = *(undefined4 *)(local_88[local_88[3] + 3] + 0x14);
  QMetaObject::tr(auStack_80,uVar5,DAT_001a1048 + 0x1a12ec,0,0xffffffff);
  local_54 = *(undefined4 *)(DAT_001a104c + 0x1a1328);
  local_50 = *(undefined4 *)(DAT_001a104c + 0x1a132c);
  uStack_4c = *(undefined4 *)(DAT_001a104c + 0x1a1330);
  local_48 = (undefined2)*(undefined4 *)(DAT_001a104c + 0x1a1334);
  QColor::invalidate(local_44);
  local_30 = 0x42c80000;
  local_34 = piVar11;
  local_2c = uVar17;
  QString::operator=(&local_34,auStack_80);
  QColor::operator=(local_44,&local_54);
  QList<AirEvalution::evaluationInfo>::append(&local_88,local_44);
  QString::~QString(&local_34);
  QString::~QString(auStack_80);
  QList<AirEvalution::evaluationInfo>::detach(&local_88);
  uVar17 = *(undefined4 *)(local_88[local_88[3] + 3] + 0x14);
  QMetaObject::tr(auStack_7c,uVar5,DAT_001a1050 + 0x1a1394,0,0xffffffff);
  local_54 = *(undefined4 *)(DAT_001a1054 + 0x1a13ec);
  local_50 = *(undefined4 *)(DAT_001a1054 + 0x1a13f0);
  uStack_4c = *(undefined4 *)(DAT_001a1054 + 0x1a13f4);
  local_48 = (undefined2)*(undefined4 *)(DAT_001a1054 + 0x1a13f8);
  QColor::invalidate(local_44);
  local_30 = 0x43160000;
  local_34 = piVar11;
  local_2c = uVar17;
  QString::operator=(&local_34,auStack_7c);
  QColor::operator=(local_44,&local_54);
  QList<AirEvalution::evaluationInfo>::append(&local_88,local_44);
  QString::~QString(&local_34);
  QString::~QString(auStack_7c);
  QList<AirEvalution::evaluationInfo>::detach(&local_88);
  uVar17 = *(undefined4 *)(local_88[local_88[3] + 3] + 0x14);
  QMetaObject::tr(auStack_78,uVar5,DAT_001a1058 + 0x1a1448,0,0xffffffff);
  local_54 = *(undefined4 *)(DAT_001a105c + 0x1a14e0);
  local_50 = *(undefined4 *)(DAT_001a105c + 0x1a14e4);
  uStack_4c = *(undefined4 *)(DAT_001a105c + 0x1a14e8);
  local_48 = (undefined2)*(undefined4 *)(DAT_001a105c + 0x1a14ec);
  QColor::invalidate(local_44);
  local_30 = 0x43480000;
  local_34 = piVar11;
  local_2c = uVar17;
  QString::operator=(&local_34,auStack_78);
  QColor::operator=(local_44,&local_54);
  QList<AirEvalution::evaluationInfo>::append(&local_88,local_44);
  QString::~QString(&local_34);
  QString::~QString(auStack_78);
  puVar19 = local_88;
  if (1 < *local_88) {
    uVar18 = local_88[2];
    piVar3 = (int *)QListData::detach(&local_88,local_88[1]);
    puVar21 = local_88 + local_88[3] + 4;
    if (local_88 + local_88[2] + 4 != puVar21) {
      puVar19 = puVar19 + uVar18 + 3;
      puVar16 = local_88 + local_88[2] + 4;
      do {
        puVar4 = (undefined4 *)operator new(0x1c);
        puVar19 = puVar19 + 1;
        puVar23 = (undefined4 *)*puVar19;
        uVar17 = puVar23[1];
        uVar6 = puVar23[2];
        uVar7 = puVar23[3];
        *puVar4 = *puVar23;
        puVar4[1] = uVar17;
        puVar4[2] = uVar6;
        *(short *)(puVar4 + 3) = (short)uVar7;
        piVar8 = (int *)puVar23[4];
        puVar4[4] = piVar8;
        if (1 < *piVar8 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = *piVar8 + 1;
          DataMemoryBarrier(0xf);
        }
        uVar17 = puVar23[6];
        puVar4[5] = puVar23[5];
        puVar4[6] = uVar17;
        puVar15 = puVar16 + 1;
        *puVar16 = (uint)puVar4;
        puVar16 = puVar15;
      } while (puVar21 != puVar15);
    }
    if (*piVar3 == 0) {
LAB_001a262c:
      iVar12 = piVar3[2];
      piVar8 = piVar3 + piVar3[3] + 4;
      while (piVar3 + iVar12 + 4 != piVar8) {
        piVar8 = piVar8 + -1;
        iVar22 = *piVar8;
        if (iVar22 != 0) {
          piVar14 = *(int **)(iVar22 + 0x10);
          if (*piVar14 == 0) {
LAB_001a26b0:
            QArrayData::deallocate(piVar14,2,4);
          }
          else if (*piVar14 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar13 = *piVar14;
              bVar1 = (bool)hasExclusiveAccess(piVar14);
            } while (!bVar1);
            *piVar14 = iVar13 + -1;
            DataMemoryBarrier(0xf);
            if (iVar13 + -1 == 0) {
              piVar14 = *(int **)(iVar22 + 0x10);
              goto LAB_001a26b0;
            }
          }
          operator delete(iVar22);
        }
      }
      QListData::dispose(piVar3);
    }
    else if (*piVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar12 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar12 + -1;
      DataMemoryBarrier(0xf);
      if (iVar12 + -1 == 0) goto LAB_001a262c;
    }
  }
  uVar17 = *(undefined4 *)(local_88[local_88[3] + 3] + 0x14);
  QMetaObject::tr(auStack_74,uVar5,DAT_001a1060 + 0x1a160c,0,0xffffffff);
  local_54 = *(undefined4 *)(DAT_001a1064 + 0x1a16c4);
  local_50 = *(undefined4 *)(DAT_001a1064 + 0x1a16c8);
  uStack_4c = *(undefined4 *)(DAT_001a1064 + 0x1a16cc);
  local_48 = (undefined2)*(undefined4 *)(DAT_001a1064 + 0x1a16d0);
  QColor::invalidate(local_44);
  local_30 = 0x43960000;
  local_34 = piVar11;
  local_2c = uVar17;
  QString::operator=(&local_34,auStack_74);
  QColor::operator=(local_44,&local_54);
  QList<AirEvalution::evaluationInfo>::append(&local_88,local_44);
  QString::~QString(&local_34);
  QString::~QString(auStack_74);
  puVar19 = local_88;
  if (1 < *local_88) {
    uVar18 = local_88[2];
    piVar3 = (int *)QListData::detach(&local_88,local_88[1]);
    puVar21 = local_88 + local_88[3] + 4;
    if (local_88 + local_88[2] + 4 != puVar21) {
      puVar19 = puVar19 + uVar18 + 3;
      puVar16 = local_88 + local_88[2] + 4;
      do {
        puVar4 = (undefined4 *)operator new(0x1c);
        puVar19 = puVar19 + 1;
        puVar23 = (undefined4 *)*puVar19;
        uVar17 = puVar23[1];
        uVar6 = puVar23[2];
        uVar7 = puVar23[3];
        *puVar4 = *puVar23;
        puVar4[1] = uVar17;
        puVar4[2] = uVar6;
        *(short *)(puVar4 + 3) = (short)uVar7;
        piVar8 = (int *)puVar23[4];
        puVar4[4] = piVar8;
        if (1 < *piVar8 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = *piVar8 + 1;
          DataMemoryBarrier(0xf);
        }
        uVar17 = puVar23[6];
        puVar4[5] = puVar23[5];
        puVar4[6] = uVar17;
        puVar15 = puVar16 + 1;
        *puVar16 = (uint)puVar4;
        puVar16 = puVar15;
      } while (puVar21 != puVar15);
    }
    if (*piVar3 == 0) {
LAB_001a2598:
      iVar12 = piVar3[2];
      piVar8 = piVar3 + piVar3[3] + 4;
      while (piVar3 + iVar12 + 4 != piVar8) {
        piVar8 = piVar8 + -1;
        iVar22 = *piVar8;
        if (iVar22 != 0) {
          piVar14 = *(int **)(iVar22 + 0x10);
          if (*piVar14 == 0) {
LAB_001a261c:
            QArrayData::deallocate(piVar14,2,4);
          }
          else if (*piVar14 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar13 = *piVar14;
              bVar1 = (bool)hasExclusiveAccess(piVar14);
            } while (!bVar1);
            *piVar14 = iVar13 + -1;
            DataMemoryBarrier(0xf);
            if (iVar13 + -1 == 0) {
              piVar14 = *(int **)(iVar22 + 0x10);
              goto LAB_001a261c;
            }
          }
          operator delete(iVar22);
        }
      }
      QListData::dispose(piVar3);
    }
    else if (*piVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar12 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar12 + -1;
      DataMemoryBarrier(0xf);
      if (iVar12 + -1 == 0) goto LAB_001a2598;
    }
  }
  uVar17 = *(undefined4 *)(local_88[local_88[3] + 3] + 0x14);
  QMetaObject::tr(auStack_70,uVar5,DAT_001a1068 + 0x1a17e4,0,0xffffffff);
  local_54 = *(undefined4 *)(DAT_001a106c + 0x1a1884);
  local_50 = *(undefined4 *)(DAT_001a106c + 0x1a1888);
  uStack_4c = *(undefined4 *)(DAT_001a106c + 0x1a188c);
  local_48 = (undefined2)*(undefined4 *)(DAT_001a106c + 0x1a1890);
  QColor::invalidate(local_44);
  local_30 = 0x47c34f80;
  local_34 = piVar11;
  local_2c = uVar17;
  QString::operator=(&local_34,auStack_70);
  QColor::operator=(local_44,&local_54);
  QList<AirEvalution::evaluationInfo>::append(&local_88,local_44);
  QString::~QString(&local_34);
  QString::~QString(auStack_70);
  local_6c = puVar10;
  QMetaObject::tr(&local_68,uVar5,DAT_001a1070 + 0x1a189c,0,0xffffffff);
  local_54 = *(undefined4 *)(DAT_001a1074 + 0x1a18c0);
  local_50 = *(undefined4 *)(DAT_001a1074 + 0x1a18c4);
  uStack_4c = *(undefined4 *)(DAT_001a1074 + 0x1a18c8);
  local_48 = (undefined2)*(undefined4 *)(DAT_001a1074 + 0x1a18cc);
  QColor::invalidate(local_44);
  local_2c = 0xc7c34f80;
  local_30 = 0x40000000;
  local_34 = piVar11;
  QString::operator=(&local_34,&local_68);
  QColor::operator=(local_44,&local_54);
  QList<AirEvalution::evaluationInfo>::append(&local_6c,local_44);
  QString::~QString(&local_34);
  if (*local_68 == 0) {
LAB_001a28d4:
    QArrayData::deallocate(local_68,2,4);
  }
  else if (*local_68 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar12 = *local_68;
      bVar1 = (bool)hasExclusiveAccess(local_68);
    } while (!bVar1);
    *local_68 = iVar12 + -1;
    DataMemoryBarrier(0xf);
    if (iVar12 + -1 == 0) goto LAB_001a28d4;
  }
  QList<AirEvalution::evaluationInfo>::detach(&local_6c);
  uVar17 = *(undefined4 *)(local_6c[local_6c[3] + 3] + 0x14);
  QMetaObject::tr(auStack_64,uVar5,DAT_001a1078 + 0x1a1978,0,0xffffffff);
  local_54 = *(undefined4 *)(DAT_001a107c + 0x1a19c0);
  local_50 = *(undefined4 *)(DAT_001a107c + 0x1a19c4);
  uStack_4c = *(undefined4 *)(DAT_001a107c + 0x1a19c8);
  local_48 = (undefined2)*(undefined4 *)(DAT_001a107c + 0x1a19cc);
  QColor::invalidate(local_44);
  local_30 = 0x40a00000;
  local_34 = piVar11;
  local_2c = uVar17;
  QString::operator=(&local_34,auStack_64);
  QColor::operator=(local_44,&local_54);
  QList<AirEvalution::evaluationInfo>::append(&local_6c,local_44);
  QString::~QString(&local_34);
  QString::~QString(auStack_64);
  QList<AirEvalution::evaluationInfo>::detach(&local_6c);
  uVar17 = *(undefined4 *)(local_6c[local_6c[3] + 3] + 0x14);
  QMetaObject::tr(auStack_60,uVar5,DAT_001a1080 + 0x1a1a30,0,0xffffffff);
  local_54 = *(undefined4 *)(DAT_001a1084 + 0x1a1a88);
  local_50 = *(undefined4 *)(DAT_001a1084 + 0x1a1a8c);
  uStack_4c = *(undefined4 *)(DAT_001a1084 + 0x1a1a90);
  local_48 = (undefined2)*(undefined4 *)(DAT_001a1084 + 0x1a1a94);
  QColor::invalidate(local_44);
  local_30 = 0x40e00000;
  local_34 = piVar11;
  local_2c = uVar17;
  QString::operator=(&local_34,auStack_60);
  QColor::operator=(local_44,&local_54);
  QList<AirEvalution::evaluationInfo>::append(&local_6c,local_44);
  QString::~QString(&local_34);
  QString::~QString(auStack_60);
  QList<AirEvalution::evaluationInfo>::detach(&local_6c);
  uVar17 = *(undefined4 *)(local_6c[local_6c[3] + 3] + 0x14);
  QMetaObject::tr(auStack_5c,uVar5,DAT_001a1088 + 0x1a1ae4,0,0xffffffff);
  local_54 = *(undefined4 *)(DAT_001a108c + 0x1a1b7c);
  local_50 = *(undefined4 *)(DAT_001a108c + 0x1a1b80);
  uStack_4c = *(undefined4 *)(DAT_001a108c + 0x1a1b84);
  local_48 = (undefined2)*(undefined4 *)(DAT_001a108c + 0x1a1b88);
  QColor::invalidate(local_44);
  local_30 = 0x41200000;
  local_34 = piVar11;
  local_2c = uVar17;
  QString::operator=(&local_34,auStack_5c);
  QColor::operator=(local_44,&local_54);
  QList<AirEvalution::evaluationInfo>::append(&local_6c,local_44);
  QString::~QString(&local_34);
  QString::~QString(auStack_5c);
  QList<AirEvalution::evaluationInfo>::detach(&local_6c);
  uVar17 = *(undefined4 *)(local_6c[local_6c[3] + 3] + 0x14);
  QMetaObject::tr(auStack_58,uVar5,DAT_001a1090 + 0x1a1b98,0,0xffffffff);
  local_54 = *(undefined4 *)(DAT_001a1094 + 0x1a1c40);
  local_50 = *(undefined4 *)(DAT_001a1094 + 0x1a1c44);
  uStack_4c = *(undefined4 *)(DAT_001a1094 + 0x1a1c48);
  local_48 = (undefined2)*(undefined4 *)(DAT_001a1094 + 0x1a1c4c);
  QColor::invalidate(local_44);
  local_30 = 0x47c34f80;
  local_34 = piVar11;
  local_2c = uVar17;
  QString::operator=(&local_34,auStack_58);
  QColor::operator=(local_44,&local_54);
  QList<AirEvalution::evaluationInfo>::append(&local_6c,local_44);
  QString::~QString(&local_34);
  QString::~QString(auStack_58);
  piVar3 = (int *)(param_1 + 8);
  local_44[0] = 4;
  QHash<Global::AirType, QQueue<AirEvalution::evaluationInfo> >::insert
            (piVar3,local_44,&local_164);
  local_44[0] = 5;
  QHash<Global::AirType, QQueue<AirEvalution::evaluationInfo> >::insert
            (piVar3,local_44,&local_14c);
  piVar11 = *(int **)(param_1 + 8);
  if (1 < (uint)piVar11[2]) {
    uVar5 = *(undefined4 *)(iVar9 + DAT_001a1098);
    piVar11 = (int *)QHashData::detach_helper
                               (piVar11,*(undefined4 *)(iVar9 + DAT_001a109c),uVar5,0x10,4);
    iVar9 = *(int *)(param_1 + 8);
    piVar8 = (int *)(iVar9 + 8);
    if (*(int *)(iVar9 + 8) == 0) {
LAB_001a26c8:
      QHashData::free_helper(iVar9,uVar5);
    }
    else if (*(int *)(iVar9 + 8) != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar9 = *piVar8;
        bVar1 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar1);
      *piVar8 = iVar9 + -1;
      DataMemoryBarrier(0xf);
      if (iVar9 + -1 == 0) {
        iVar9 = *(int *)(param_1 + 8);
        goto LAB_001a26c8;
      }
    }
    *(int **)(param_1 + 8) = piVar11;
  }
  uVar18 = piVar11[6];
  uVar20 = piVar11[7] ^ 0x14;
  if (uVar18 == 0) {
    piVar14 = piVar11;
    piVar8 = piVar3;
  }
  else {
    iVar9 = uVar20 - uVar18 * (uVar20 / uVar18);
    piVar14 = *(int **)(piVar11[1] + iVar9 * 4);
    piVar8 = (int *)(piVar11[1] + iVar9 * 4);
    if (piVar14 != piVar11) {
      if (uVar20 == piVar14[1]) goto LAB_001a1d40;
      do {
        do {
          piVar8 = piVar14;
          piVar14 = (int *)*piVar8;
          if (piVar11 == piVar14) goto LAB_001a1d94;
        } while (uVar20 != piVar14[1]);
LAB_001a1d40:
      } while (piVar14[2] != 0x14);
      if (piVar11 != piVar14) {
        if ((uint *)piVar14[3] != local_134) {
          QList<AirEvalution::evaluationInfo>::QList(local_44,&local_134);
          iVar9 = piVar14[3];
          piVar14[3] = local_44[0];
          local_44[0] = iVar9;
          QList<AirEvalution::evaluationInfo>::~QList(local_44);
        }
        goto LAB_001a1de8;
      }
    }
  }
LAB_001a1d94:
  if ((int)uVar18 <= piVar14[3]) {
    QHashData::rehash(piVar14,*(short *)((int)piVar14 + 0x16) + 1);
    piVar11 = *(int **)(param_1 + 8);
    uVar18 = piVar11[6];
    if (uVar18 == 0) {
      piVar8 = piVar3;
    }
    else {
      iVar9 = uVar20 - uVar18 * (uVar20 / uVar18);
      piVar14 = (int *)*(int *)(piVar11[1] + iVar9 * 4);
      piVar8 = (int *)(piVar11[1] + iVar9 * 4);
      while ((piVar2 = piVar14, piVar11 != piVar2 && ((uVar20 != piVar2[1] || (piVar2[2] != 0x14))))
            ) {
        piVar8 = piVar2;
        piVar14 = (int *)*piVar2;
      }
    }
  }
  piVar11 = (int *)QHashData::allocateNode(piVar11,4);
  if (piVar11 != (int *)0x0) {
    iVar9 = *piVar8;
    piVar11[1] = uVar20;
    *piVar11 = iVar9;
    piVar11[2] = 0x14;
    QList<AirEvalution::evaluationInfo>::QList(piVar11 + 3,&local_134);
  }
  *piVar8 = (int)piVar11;
  *(int *)(*(int *)(param_1 + 8) + 0xc) = *(int *)(*(int *)(param_1 + 8) + 0xc) + 1;
LAB_001a1de8:
  local_44[0] = 10;
  QHash<Global::AirType, QQueue<AirEvalution::evaluationInfo> >::insert
            (piVar3,local_44,&local_100);
  local_44[0] = 0xf;
  QHash<Global::AirType, QQueue<AirEvalution::evaluationInfo> >::insert
            (piVar3,local_44,&local_c8);
  local_44[0] = 7;
  QHash<Global::AirType, QQueue<AirEvalution::evaluationInfo> >::insert
            (piVar3,local_44,&local_114);
  local_44[0] = 0x15;
  QHash<Global::AirType, QQueue<AirEvalution::evaluationInfo> >::insert
            (piVar3,local_44,&local_b0);
  local_44[0] = 0x12;
  QHash<Global::AirType, QQueue<AirEvalution::evaluationInfo> >::insert
            (piVar3,local_44,&local_a4);
  local_44[0] = 0x13;
  QHash<Global::AirType, QQueue<AirEvalution::evaluationInfo> >::insert
            (piVar3,local_44,&local_6c);
  param_1 = param_1 + 0xc;
  local_44[0] = 4;
  QHash<Global::AirType, QQueue<AirEvalution::evaluationInfo> >::insert
            (param_1,local_44,&local_164);
  local_44[0] = 5;
  QHash<Global::AirType, QQueue<AirEvalution::evaluationInfo> >::insert
            (param_1,local_44,&local_14c);
  local_44[0] = 0x14;
  QHash<Global::AirType, QQueue<AirEvalution::evaluationInfo> >::insert
            (param_1,local_44,&local_134);
  local_44[0] = 10;
  QHash<Global::AirType, QQueue<AirEvalution::evaluationInfo> >::insert
            (param_1,local_44,&local_e4);
  local_44[0] = 0xf;
  QHash<Global::AirType, QQueue<AirEvalution::evaluationInfo> >::insert
            (param_1,local_44,&local_c8);
  local_44[0] = 7;
  QHash<Global::AirType, QQueue<AirEvalution::evaluationInfo> >::insert
            (param_1,local_44,&local_114);
  local_44[0] = 0x15;
  QHash<Global::AirType, QQueue<AirEvalution::evaluationInfo> >::insert
            (param_1,local_44,&local_b0);
  local_44[0] = 0x12;
  QHash<Global::AirType, QQueue<AirEvalution::evaluationInfo> >::insert
            (param_1,local_44,&local_88);
  local_44[0] = 0x13;
  QHash<Global::AirType, QQueue<AirEvalution::evaluationInfo> >::insert
            (param_1,local_44,&local_6c);
  QList<AirEvalution::evaluationInfo>::~QList(&local_6c);
  QList<AirEvalution::evaluationInfo>::~QList(&local_88);
  QList<AirEvalution::evaluationInfo>::~QList(&local_a4);
  QList<AirEvalution::evaluationInfo>::~QList(&local_b0);
  QList<AirEvalution::evaluationInfo>::~QList(&local_c8);
  QList<AirEvalution::evaluationInfo>::~QList(&local_e4);
  QList<AirEvalution::evaluationInfo>::~QList(&local_100);
  QList<AirEvalution::evaluationInfo>::~QList(&local_114);
  QList<AirEvalution::evaluationInfo>::~QList(&local_134);
  QList<AirEvalution::evaluationInfo>::~QList(&local_14c);
  QList<AirEvalution::evaluationInfo>::~QList(&local_164);
  return;
}

// 0x001a30a0  AirEvalution::AirEvalution(QObject*)
int * AirEvalution::AirEvalution(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = DAT_001a3104;
  QObject::QObject();
  iVar1 = DAT_001a310c;
  *param_1 = *(int *)(iVar2 + 0x1a30c0 + DAT_001a3108) + 8;
  iVar2 = *(int *)(iVar2 + 0x1a30c0 + iVar1);
  param_1[2] = iVar2;
  param_1[3] = iVar2;
  AirEvalution::initHash(param_1);
  return param_1;
}

// 0x001a3110  AirEvalution::getInstance()
int * AirEvalution::getInstance(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 in_r3;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;

  iVar7 = DAT_001a3208 + 0x1a3124;
  piVar6 = *(int **)(iVar7 + DAT_001a320c);
  if (*piVar6 == 0) {
    iVar3 = operator new(0x10);
    AirEvalution::AirEvalution(iVar3,0);
    puVar4 = (undefined4 *)operator new(0x10);
    iVar2 = DAT_001a3210;
    puVar4[3] = iVar3;
    puVar4[2] = *(undefined4 *)(iVar7 + iVar2);
    puVar4[1] = 1;
    *puVar4 = 1;
    QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar4,iVar3,1,1,in_r3)
    ;
    piVar8 = (int *)piVar6[1];
    *piVar6 = iVar3;
    piVar6[1] = (int)puVar4;
    if (piVar8 != (int *)0x0) {
      piVar5 = piVar8 + 1;
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) {
        (*(code *)piVar8[2])(piVar8);
      }
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *piVar8;
        bVar1 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar1);
      *piVar8 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) {
        operator delete(piVar8);
      }
    }
  }
  return piVar6;
}

// 0x001a3214  AirEvalution::getEvaluationQueue(Global::AirType)
undefined4 *
AirEvalution::getEvaluationQueue(undefined4 *param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;

  iVar2 = DAT_001a335c;
  piVar4 = (int *)GlobalController::getInstance();
  if (*(int *)(*piVar4 + 0x30) == 0x4000) {
    piVar4 = (int *)AirEvalution::getInstance();
    iVar6 = *(int *)(*piVar4 + 8);
    if ((*(int *)(iVar6 + 0xc) != 0) && (uVar7 = *(uint *)(iVar6 + 0x18), uVar7 != 0)) {
      uVar5 = *(uint *)(iVar6 + 0x1c) ^ param_2;
      for (piVar4 = *(int **)(*(int *)(iVar6 + 4) + (uVar5 - uVar7 * (uVar5 / uVar7)) * 4);
          (int *)iVar6 != piVar4; piVar4 = (int *)*piVar4) {
        if ((uVar5 == piVar4[1]) && (piVar4[2] == param_2)) {
          if ((int *)iVar6 != piVar4) goto LAB_001a3348;
          break;
        }
      }
    }
  }
  else {
    piVar4 = (int *)AirEvalution::getInstance();
    iVar6 = *(int *)(*piVar4 + 0xc);
    if ((*(int *)(iVar6 + 0xc) != 0) && (uVar7 = *(uint *)(iVar6 + 0x18), uVar7 != 0)) {
      uVar5 = *(uint *)(iVar6 + 0x1c) ^ param_2;
      iVar8 = uVar5 - uVar7 * (uVar5 / uVar7);
      piVar3 = (int *)*(int *)(*(int *)(iVar6 + 4) + iVar8 * 4);
      piVar4 = (int *)(*(int *)(iVar6 + 4) + iVar8 * 4);
      while (piVar1 = piVar3, (int *)iVar6 != piVar1) {
        if ((uVar5 == piVar1[1]) && (piVar1[2] == param_2)) {
          piVar4 = (int *)*piVar4;
          if ((int *)iVar6 != piVar4) {
LAB_001a3348:
            QList<AirEvalution::evaluationInfo>::QList(param_1,(int)piVar4 + 0xc);
            return param_1;
          }
          break;
        }
        piVar4 = piVar1;
        piVar3 = (int *)*piVar1;
      }
    }
  }
  *param_1 = *(undefined4 *)(iVar2 + 0x1a3234 + DAT_001a3360);
  return param_1;
}

// 0x001a3364  AirEvalution::getEvaluationInfo(Global::AirType, float)
undefined4 *
AirEvalution::getEvaluationInfo
          (float param_1,undefined4 *param_2,uint param_3)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int *local_58;
  int *local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined2 uStack_48;
  int *local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined2 local_38;
  undefined2 uStack_36;
  int *local_34;
  undefined4 local_30;
  undefined4 local_2c;

  iVar7 = DAT_001a3744 + 0x1a3384;
  if (param_1 == DAT_001a3740) {
    QColor::invalidate();
    iVar4 = DAT_001a3750;
    iVar9 = DAT_001a374c;
    param_2[4] = *(undefined4 *)(iVar7 + DAT_001a3748);
    QMetaObject::tr
              (&local_54,*(undefined4 *)(iVar7 + iVar9),iVar4 + 0x1a33bc,0,0xffffffff);
    piVar5 = (int *)param_2[4];
    param_2[4] = local_54;
    local_54 = piVar5;
    if (*piVar5 != 0) {
      if (*piVar5 == -1) goto LAB_001a340c;
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 != 0) goto LAB_001a340c;
    }
    QArrayData::deallocate(piVar5,2,4);
LAB_001a340c:
    QColor::setRgb(&local_44,0xff,0xff,0xff,0x80);
    *param_2 = local_44;
    param_2[1] = local_40;
    param_2[2] = uStack_3c;
    *(undefined2 *)(param_2 + 3) = local_38;
    return param_2;
  }
  iVar9 = *(int *)(iVar7 + DAT_001a3754);
  local_6c = iVar9;
  piVar5 = (int *)GlobalController::getInstance();
  if (*(int *)(*piVar5 + 0x30) == 0x4000) {
    piVar5 = (int *)AirEvalution::getInstance();
    iVar4 = *(int *)(*piVar5 + 8);
    if ((*(int *)(iVar4 + 0xc) != 0) && (uVar6 = *(uint *)(iVar4 + 0x18), uVar6 != 0)) {
      uVar3 = *(uint *)(iVar4 + 0x1c) ^ param_3;
      for (piVar5 = *(int **)(*(int *)(iVar4 + 4) + (uVar3 - uVar6 * (uVar3 / uVar6)) * 4);
          (int *)iVar4 != piVar5; piVar5 = (int *)*piVar5) {
        if ((uVar3 == piVar5[1]) && (piVar5[2] == param_3)) {
          if ((int *)iVar4 != piVar5) {
            QList<AirEvalution::evaluationInfo>::QList(&local_68,piVar5 + 3);
            goto LAB_001a3708;
          }
          break;
        }
      }
    }
    local_68 = iVar9;
LAB_001a3708:
    piVar5 = &local_68;
    if (local_6c != local_68) {
      QList<AirEvalution::evaluationInfo>::QList(&local_60,piVar5);
      iVar9 = local_6c;
      local_6c = local_60;
      local_60 = iVar9;
      QList<AirEvalution::evaluationInfo>::~QList(&local_60);
    }
  }
  else {
    piVar5 = (int *)AirEvalution::getInstance();
    iVar4 = *(int *)(*piVar5 + 0xc);
    if ((*(int *)(iVar4 + 0xc) != 0) && (uVar6 = *(uint *)(iVar4 + 0x18), uVar6 != 0)) {
      uVar3 = *(uint *)(iVar4 + 0x1c) ^ param_3;
      iVar10 = uVar3 - uVar6 * (uVar3 / uVar6);
      piVar2 = (int *)*(int *)(*(int *)(iVar4 + 4) + iVar10 * 4);
      piVar5 = (int *)(*(int *)(iVar4 + 4) + iVar10 * 4);
      while (piVar8 = piVar2, (int *)iVar4 != piVar8) {
        if ((uVar3 == piVar8[1]) && (piVar8[2] == param_3)) {
          if (iVar4 != *piVar5) {
            QList<AirEvalution::evaluationInfo>::QList(&local_64,*piVar5 + 0xc);
            goto LAB_001a349c;
          }
          break;
        }
        piVar5 = piVar8;
        piVar2 = (int *)*piVar8;
      }
    }
    local_64 = iVar9;
LAB_001a349c:
    piVar5 = &local_64;
    if (local_6c != local_64) {
      QList<AirEvalution::evaluationInfo>::QList(&local_5c,piVar5);
      iVar9 = local_6c;
      local_6c = local_5c;
      local_5c = iVar9;
      QList<AirEvalution::evaluationInfo>::~QList(&local_5c);
    }
  }
  QList<AirEvalution::evaluationInfo>::~QList(piVar5);
  QColor::invalidate(&local_44);
  piVar8 = *(int **)(iVar7 + DAT_001a3748);
  local_34 = piVar8;
  QMetaObject::tr
            (&local_58,*(undefined4 *)(iVar7 + DAT_001a374c),DAT_001a3758 + 0x1a350c,0,0xffffffff);
  piVar2 = local_34;
  piVar5 = local_58;
  local_58 = local_34;
  local_34 = piVar5;
  if (*piVar2 == 0) {
LAB_001a36a8:
    QArrayData::deallocate(piVar2,2,4);
  }
  else if (*piVar2 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) goto LAB_001a36a8;
  }
  QColor::setRgb(&local_54,0xff,0xff,0xff,0x80);
  iVar7 = *(int *)(local_6c + 0xc) - *(int *)(local_6c + 8);
  local_44 = local_54;
  local_40 = local_50;
  uStack_3c = uStack_4c;
  _local_38 = CONCAT22(uStack_36,uStack_48);
  if (0 < iVar7) {
    iVar9 = 0;
    piVar5 = (int *)(local_6c + (*(int *)(local_6c + 8) + 3) * 4);
    do {
      piVar5 = piVar5 + 1;
      iVar4 = *piVar5;
      if ((param_1 <= *(float *)(iVar4 + 0x14)) && (*(float *)(iVar4 + 0x18) <= param_1)) {
        QColor::operator=(&local_44,iVar4);
        QString::operator=(&local_34,iVar4 + 0x10);
        local_30 = *(undefined4 *)(iVar4 + 0x14);
        local_2c = *(undefined4 *)(iVar4 + 0x18);
        break;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 != iVar7);
  }
  *param_2 = local_44;
  param_2[1] = local_40;
  param_2[2] = uStack_3c;
  *(short *)(param_2 + 3) = (short)_local_38;
  param_2[4] = local_34;
  param_2[5] = local_30;
  param_2[6] = local_2c;
  if (*piVar8 != 0) {
    local_34 = piVar8;
    if (*piVar8 == -1) goto LAB_001a3684;
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 != 0) goto LAB_001a3684;
  }
  local_34 = piVar8;
  QArrayData::deallocate(piVar8,2,4);
LAB_001a3684:
  QList<AirEvalution::evaluationInfo>::~QList(&local_6c);
  return param_2;
}

// 0x001a3884  AirEvalution::getEvalutionIndex(Global::AirType, float)
int AirEvalution::getEvalutionIndex(float param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int local_1c [2];

  iVar4 = DAT_001a39d0 + 0x1a38a0;
  if (param_1 == DAT_001a39cc) {
    iVar4 = -1;
  }
  else {
    piVar1 = (int *)AirEvalution::getInstance();
    iVar3 = *(int *)(*piVar1 + 8);
    if ((*(int *)(iVar3 + 0xc) != 0) && (uVar2 = *(uint *)(iVar3 + 0x18), uVar2 != 0)) {
      uVar5 = *(uint *)(iVar3 + 0x1c) ^ param_2;
      for (piVar1 = *(int **)(*(int *)(iVar3 + 4) + (uVar5 - uVar2 * (uVar5 / uVar2)) * 4);
          (int *)iVar3 != piVar1; piVar1 = (int *)*piVar1) {
        if ((uVar5 == piVar1[1]) && (piVar1[2] == param_2)) {
          if ((int *)iVar3 != piVar1) {
            QList<AirEvalution::evaluationInfo>::QList(local_1c,piVar1 + 3);
            goto LAB_001a38e0;
          }
          break;
        }
      }
    }
    local_1c[0] = *(int *)(iVar4 + DAT_001a39d4);
LAB_001a38e0:
    iVar3 = *(int *)(local_1c[0] + 0xc) - *(int *)(local_1c[0] + 8);
    if (0 < iVar3) {
      iVar4 = 0;
      piVar1 = (int *)(local_1c[0] + (*(int *)(local_1c[0] + 8) + 3) * 4);
      do {
        piVar1 = piVar1 + 1;
        if ((param_1 <= *(float *)(*piVar1 + 0x14)) && (*(float *)(*piVar1 + 0x18) <= param_1))
        goto LAB_001a3938;
        iVar4 = iVar4 + 1;
      } while (iVar4 != iVar3);
    }
    iVar4 = -1;
LAB_001a3938:
    QList<AirEvalution::evaluationInfo>::~QList(local_1c);
  }
  return iVar4;
}

// 0x001a39d8  AirEvalution::onLanguageUpdated(Global::LangType)
void AirEvalution::onLanguageUpdated(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar6 = DAT_001a3b4c + 0x1a39f0;
  iVar2 = *(int *)(param_1 + 8);
  iVar5 = *(int *)(iVar6 + DAT_001a3b50);
  piVar3 = (int *)(iVar2 + 8);
  *(int *)(param_1 + 8) = iVar5;
  if (*(int *)(iVar2 + 8) == 0) {
LAB_001a3b10:
    QHashData::free_helper(iVar2,*(undefined4 *)(iVar6 + DAT_001a3b54));
  }
  else if (*(int *)(iVar2 + 8) != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001a3b10;
  }
  if (*(int *)(iVar5 + 8) == 0) {
LAB_001a3afc:
    QHashData::free_helper(iVar5,*(undefined4 *)(iVar6 + DAT_001a3b54));
  }
  else if (*(int *)(iVar5 + 8) != -1) {
    piVar3 = (int *)(iVar5 + 8);
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001a3afc;
  }
  iVar2 = *(int *)(param_1 + 0xc);
  *(int *)(param_1 + 0xc) = iVar5;
  piVar3 = (int *)(iVar2 + 8);
  if (*(int *)(iVar2 + 8) == 0) {
LAB_001a3b3c:
    QHashData::free_helper(iVar2,*(undefined4 *)(iVar6 + DAT_001a3b54));
  }
  else if (*(int *)(iVar2 + 8) != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001a3b3c;
  }
  if (*(int *)(iVar5 + 8) == 0) {
LAB_001a3b20:
    QHashData::free_helper(iVar5,*(undefined4 *)(iVar6 + DAT_001a3b54));
    AirEvalution::initHash(param_1);
    return;
  }
  if (*(int *)(iVar5 + 8) != -1) {
    piVar3 = (int *)(iVar5 + 8);
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001a3b20;
  }
  AirEvalution::initHash(param_1);
  return;
}

// 0x00284c84  AirEvalution::metaObject() const
undefined4 AirEvalution::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_00284cac + 0x284c98 + DAT_00284cb0);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x00284d2c  AirEvalution::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void AirEvalution::qt_static_metacall
               (undefined4 param_1,int param_2,int param_3,int param_4)

{
  if (param_2 != 0) {
    return;
  }
  if (param_3 == 0) {
    AirEvalution::onLanguageUpdated(param_1,**(undefined4 **)(param_4 + 4));
    return;
  }
  return;
}

// 0x00284ecc  AirEvalution::qt_metacast(char const*)
undefined4
AirEvalution::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_00284f18 + 0x284f40));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x00284f6c  AirEvalution::qt_metacall(QMetaObject::Call, int, void**)
int AirEvalution::qt_metacall
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;

  iVar1 = QObject::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 == 0) {
        AirEvalution::onLanguageUpdated(param_1,*(undefined4 *)param_4[1]);
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 == 0) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -1;
  }
  return iVar1;
}

// 0x0028509c  AirEvalution::~AirEvalution()
int * AirEvalution::~AirEvalution(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar4 = DAT_00285174 + 0x2850b4;
  iVar2 = param_1[3];
  piVar3 = (int *)(iVar2 + 8);
  *param_1 = *(int *)(iVar4 + DAT_00285178) + 8;
  if (*(int *)(iVar2 + 8) == 0) {
LAB_00285164:
    QHashData::free_helper
              (iVar2,*(undefined4 *)(iVar4 + DAT_0028517c),piVar3,DAT_0028517c,param_4);
  }
  else if (*(int *)(iVar2 + 8) != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      iVar2 = param_1[3];
      goto LAB_00285164;
    }
  }
  iVar2 = param_1[2];
  piVar3 = (int *)(iVar2 + 8);
  if (*(int *)(iVar2 + 8) != 0) {
    if (*(int *)(iVar2 + 8) == -1) goto LAB_00285144;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_00285144;
    iVar2 = param_1[2];
  }
  QHashData::free_helper
            (iVar2,*(undefined4 *)(iVar4 + DAT_0028517c),piVar3,DAT_0028517c,param_4);
LAB_00285144:
  QObject::~QObject(param_1);
  return param_1;
}

// 0x00285180  AirEvalution::~AirEvalution()
int * AirEvalution::~AirEvalution(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar4 = DAT_00285260 + 0x285198;
  iVar2 = param_1[3];
  piVar3 = (int *)(iVar2 + 8);
  *param_1 = *(int *)(iVar4 + DAT_00285264) + 8;
  if (*(int *)(iVar2 + 8) == 0) {
LAB_00285250:
    QHashData::free_helper
              (iVar2,*(undefined4 *)(iVar4 + DAT_00285268),piVar3,DAT_00285268,param_4);
  }
  else if (*(int *)(iVar2 + 8) != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      iVar2 = param_1[3];
      goto LAB_00285250;
    }
  }
  iVar2 = param_1[2];
  piVar3 = (int *)(iVar2 + 8);
  if (*(int *)(iVar2 + 8) != 0) {
    if (*(int *)(iVar2 + 8) == -1) goto LAB_00285228;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_00285228;
    iVar2 = param_1[2];
  }
  QHashData::free_helper
            (iVar2,*(undefined4 *)(iVar4 + DAT_00285268),piVar3,DAT_00285268,param_4);
LAB_00285228:
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}
