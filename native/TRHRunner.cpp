// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x001523c8  TRHRunner::onScreenInfoUpdated(screenInfo)
void TRHRunner::onScreenInfoUpdated(int param_1,int param_2,char param_3)

{
  int iVar1;

  *(char *)(param_1 + 0x170) = param_3;
  iVar1 = 0;
  if (param_3 != '\0') {
    iVar1 = param_2 + 10;
  }
  *(int *)(param_1 + 0x144) = iVar1;
  return;
}

// 0x001523f4  TRHRunner::onWiFiConnectedUpdated(bool)
void TRHRunner::onWiFiConnectedUpdated(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x16c) = param_2;
  return;
}

// 0x001523fc  TRHRunner::onCpuInfoUpdated(cpuInfo)
void TRHRunner::onCpuInfoUpdated(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x140) = param_2;
  return;
}

// 0x00152404  TRHRunner::onBatteryInfoUpdated(batteryInfo)
void TRHRunner::onBatteryInfoUpdated(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 uVar4;
  int iVar5;
  float fVar6;

  iVar5 = param_2[3];
  iVar1 = *(int *)(iVar5 + 0xc);
  uVar2 = *(undefined4 *)(iVar5 + 4);
  iVar3 = DAT_001524ac + 0x15243c;
  *(undefined4 *)(param_1 + 0x168) = *param_2;
  iVar1 = QString::compare_helper
                    (iVar5 + iVar1,uVar2,iVar3,0xffffffff,1);
  if (iVar1 != 0) {
    iVar1 = param_2[3];
    iVar1 = QString::compare_helper
                      (iVar1 + *(int *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 4),
                       DAT_001524b0 + 0x152490,0xffffffff,1);
    if (iVar1 != 0) {
      uVar4 = 0;
      goto LAB_00152450;
    }
  }
  uVar4 = 1;
LAB_00152450:
  uVar2 = param_2[2];
  fVar6 = (float)param_2[1] * DAT_001524a8;
  *(undefined1 *)(param_1 + 0x15c) = uVar4;
  *(undefined4 *)(param_1 + 0x160) = uVar2;
  *(float *)(param_1 + 0x164) = fVar6;
  return;
}

// 0x001524b4  TRHRunner::run()
void TRHRunner::run(int *param_1)

{
  param_1[6] = 0x2001;
  AirRunner::updateState(param_1,4,0x2001,0);
  AirRunner::updateState(param_1,5,param_1[6],0);
  AirRunner::updateState(param_1,0x14,param_1[6],0);
  QTimer::start(param_1[4]);
  QTimer::start(param_1[2]);
  (**(code **)(*param_1 + 0x34))(param_1);
  QThread::exec(param_1);
  return;
}

// 0x00152524  TRHRunner::saveTempFix()
void TRHRunner::saveTempFix(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [20];

  uVar2 = *(undefined4 *)(param_1 + 0x198);
  QDateTime::currentDateTime(auStack_2c);
  uVar1 = QDateTime::toTime_t(auStack_2c);
  QVariant::QVariant(auStack_28,uVar1);
  QSettings::setValue(uVar2,DAT_0015287c + 0x15256c,auStack_28);
  QVariant::~QVariant(auStack_28);
  QDateTime::~QDateTime(auStack_2c);
  uVar1 = *(undefined4 *)(param_1 + 0x198);
  QVariant::QVariant((int)*(undefined8 *)(param_1 + 0x70),auStack_28);
  QSettings::setValue(uVar1,DAT_00152880 + 0x1525a4,auStack_28);
  QVariant::~QVariant(auStack_28);
  uVar1 = *(undefined4 *)(param_1 + 0x198);
  QVariant::QVariant((int)*(undefined8 *)(param_1 + 0x78),auStack_28);
  QSettings::setValue(uVar1,DAT_00152884 + 0x1525d8,auStack_28);
  QVariant::~QVariant(auStack_28);
  uVar1 = *(undefined4 *)(param_1 + 0x198);
  QVariant::QVariant((int)*(undefined8 *)(param_1 + 0x80),auStack_28);
  QSettings::setValue(uVar1,DAT_00152888 + 0x15260c,auStack_28);
  QVariant::~QVariant(auStack_28);
  uVar1 = *(undefined4 *)(param_1 + 0x198);
  QVariant::QVariant((int)*(undefined8 *)(param_1 + 0x88),auStack_28);
  QSettings::setValue(uVar1,DAT_0015288c + 0x152640,auStack_28);
  QVariant::~QVariant(auStack_28);
  uVar1 = *(undefined4 *)(param_1 + 0x198);
  QVariant::QVariant((int)*(undefined8 *)(param_1 + 0x90),auStack_28);
  QSettings::setValue(uVar1,DAT_00152890 + 0x152674,auStack_28);
  QVariant::~QVariant(auStack_28);
  uVar1 = *(undefined4 *)(param_1 + 0x198);
  QVariant::QVariant((int)*(undefined8 *)(param_1 + 0x98),auStack_28);
  QSettings::setValue(uVar1,DAT_00152894 + 0x1526a8,auStack_28);
  QVariant::~QVariant(auStack_28);
  uVar1 = *(undefined4 *)(param_1 + 0x198);
  QVariant::QVariant((int)*(undefined8 *)(param_1 + 0xa0),auStack_28);
  QSettings::setValue(uVar1,DAT_00152898 + 0x1526dc,auStack_28);
  QVariant::~QVariant(auStack_28);
  uVar1 = *(undefined4 *)(param_1 + 0x198);
  QVariant::QVariant((int)*(undefined8 *)(param_1 + 0xa8),auStack_28);
  QSettings::setValue(uVar1,DAT_0015289c + 0x152710,auStack_28);
  QVariant::~QVariant(auStack_28);
  uVar1 = *(undefined4 *)(param_1 + 0x198);
  QVariant::QVariant((int)*(undefined8 *)(param_1 + 0xb0),auStack_28);
  QSettings::setValue(uVar1,DAT_001528a0 + 0x152744,auStack_28);
  QVariant::~QVariant(auStack_28);
  uVar1 = *(undefined4 *)(param_1 + 0x198);
  QVariant::QVariant((int)*(undefined8 *)(param_1 + 0xb8),auStack_28);
  QSettings::setValue(uVar1,DAT_001528a4 + 0x152778,auStack_28);
  QVariant::~QVariant(auStack_28);
  uVar1 = *(undefined4 *)(param_1 + 0x198);
  QVariant::QVariant(*(undefined4 *)(param_1 + 0x14c),auStack_28);
  QSettings::setValue(uVar1,DAT_001528a8 + 0x1527ac,auStack_28);
  QVariant::~QVariant(auStack_28);
  uVar1 = *(undefined4 *)(param_1 + 0x198);
  QVariant::QVariant(*(undefined4 *)(param_1 + 0x154),auStack_28);
  QSettings::setValue(uVar1,DAT_001528ac + 0x1527e0,auStack_28);
  QVariant::~QVariant(auStack_28);
  uVar1 = *(undefined4 *)(param_1 + 0x198);
  QVariant::QVariant(*(undefined4 *)(param_1 + 0x150),auStack_28);
  QSettings::setValue(uVar1,DAT_001528b0 + 0x152814,auStack_28);
  QVariant::~QVariant(auStack_28);
  uVar1 = *(undefined4 *)(param_1 + 0x198);
  QVariant::QVariant(*(undefined4 *)(param_1 + 0x158),auStack_28);
  QSettings::setValue(uVar1,&UNK_00152848 + DAT_001528b4,auStack_28);
  QVariant::~QVariant(auStack_28);
  return;
}

// 0x001528b8  TRHRunner::onPrepareShutdown()
void TRHRunner::onPrepareShutdown(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;

  local_2c = *(int **)(DAT_00152b3c + 0x152908);
  if (1 < *local_2c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = *local_2c + 1;
    DataMemoryBarrier(0xf);
  }
  local_28 = (int *)QString::fromAscii_helper(DAT_00152b40 + 0x152910,0x11);
  LOG::LOG(&local_20,&local_2c,&local_28);
  local_24 = (int *)QString::fromAscii_helper(DAT_00152b44 + 0x152940,0x21);
  LOG::info(&local_20,&local_24);
  if (*local_24 == 0) {
LAB_00152af0:
    QArrayData::deallocate(local_24,2,4);
  }
  else if (*local_24 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_24;
      bVar1 = (bool)hasExclusiveAccess(local_24);
    } while (!bVar1);
    *local_24 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_00152af0;
  }
  if (*local_1c == 0) {
LAB_00152ae0:
    QArrayData::deallocate(local_1c,2,4);
  }
  else if (*local_1c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_1c;
      bVar1 = (bool)hasExclusiveAccess(local_1c);
    } while (!bVar1);
    *local_1c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_00152ae0;
  }
  if (*local_20 == 0) {
LAB_00152ad0:
    QArrayData::deallocate(local_20,2,4);
  }
  else if (*local_20 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_20;
      bVar1 = (bool)hasExclusiveAccess(local_20);
    } while (!bVar1);
    *local_20 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_00152ad0;
  }
  if (*local_28 == 0) {
LAB_00152ac0:
    QArrayData::deallocate(local_28,2,4);
  }
  else if (*local_28 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_28;
      bVar1 = (bool)hasExclusiveAccess(local_28);
    } while (!bVar1);
    *local_28 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_00152ac0;
  }
  if (*local_2c == 0) {
LAB_00152aa4:
    QArrayData::deallocate(local_2c,2,4);
    TRHRunner::saveTempFix(param_1);
    return;
  }
  if (*local_2c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_2c;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_00152aa4;
  }
  TRHRunner::saveTempFix(param_1);
  return;
}

// 0x00152b48  TRHRunner::prepareTimeout()
void TRHRunner::prepareTimeout(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;

  local_2c = *(int **)(DAT_00152e3c + 0x152b98);
  if (1 < *local_2c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = *local_2c + 1;
    DataMemoryBarrier(0xf);
  }
  local_28 = (int *)QString::fromAscii_helper(DAT_00152e40 + 0x152bb8,0xe);
  LOG::LOG(&local_20,&local_2c,&local_28);
  local_24 = (int *)QString::fromAscii_helper(DAT_00152e44 + 0x152bd4,0x12);
  LOG::error(&local_20,&local_24);
  if (*local_24 == 0) {
LAB_00152dec:
    QArrayData::deallocate(local_24,2,4);
  }
  else if (*local_24 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_24;
      bVar1 = (bool)hasExclusiveAccess(local_24);
    } while (!bVar1);
    *local_24 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_00152dec;
  }
  if (*local_1c == 0) {
LAB_00152ddc:
    QArrayData::deallocate(local_1c,2,4);
  }
  else if (*local_1c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_1c;
      bVar1 = (bool)hasExclusiveAccess(local_1c);
    } while (!bVar1);
    *local_1c = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_00152ddc;
  }
  if (*local_20 == 0) {
LAB_00152dcc:
    QArrayData::deallocate(local_20,2,4);
  }
  else if (*local_20 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_20;
      bVar1 = (bool)hasExclusiveAccess(local_20);
    } while (!bVar1);
    *local_20 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_00152dcc;
  }
  if (*local_28 == 0) {
LAB_00152dbc:
    QArrayData::deallocate(local_28,2,4);
  }
  else if (*local_28 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_28;
      bVar1 = (bool)hasExclusiveAccess(local_28);
    } while (!bVar1);
    *local_28 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_00152dbc;
  }
  if (*local_2c != 0) {
    if (*local_2c == -1) goto LAB_00152d28;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_2c;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_00152d28;
  }
  QArrayData::deallocate(local_2c,2,4);
LAB_00152d28:
  *(undefined4 *)(param_1 + 0x18) = 0x2004;
  AirRunner::updateState(param_1,4,0x2004,0);
  AirRunner::updateState
            (param_1,5,*(undefined4 *)(param_1 + 0x18),0);
  AirRunner::updateState
            (param_1,0x14,*(undefined4 *)(param_1 + 0x18),0);
  uVar2 = DAT_00152e38;
  *(undefined4 *)(param_1 + 0x34) = DAT_00152e38;
  *(undefined4 *)(param_1 + 0x38) = uVar2;
  *(undefined4 *)(param_1 + 0x3c) = uVar2;
  AirRunner::updateValue(param_1,4);
  AirRunner::updateValue(*(undefined4 *)(param_1 + 0x38),param_1,5);
  AirRunner::updateValue(*(undefined4 *)(param_1 + 0x3c),param_1,0x14);
  return;
}

// 0x00152e48  TRHRunner::getPMV(float, float)
undefined4 TRHRunner::getPMV(void)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  undefined4 uVar7;
  undefined8 in_d0;
  double dVar8;
  double dVar9;
  double dVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  int *local_4c;

  fVar4 = DAT_00153168;
  fVar3 = DAT_00153164;
  fVar2 = DAT_00153160;
  fVar13 = DAT_0015315c;
  dVar10 = DAT_00153100;
  fVar6 = (float)in_d0;
  dVar8 = exp(DAT_001530f8 - DAT_001530f0 / (double)(fVar6 + DAT_00153158));
  fVar13 = fVar6 + fVar13;
  fVar14 = (float)((double)((float)((ulonglong)in_d0 >> 0x20) * 10.0) * dVar8);
  fVar11 = (float)((double)fVar13 + (DAT_00153108 - (double)fVar6) / DAT_00153110) / fVar2;
  dVar8 = pow((double)(fVar13 / fVar2),4.0);
  dVar8 = DAT_00153120 + dVar8 * DAT_00153118;
  do {
    fVar15 = (fVar11 + fVar11) * 0.5;
    fVar11 = -fVar13 + fVar15 * fVar2;
    if (fVar11 < 0.0) {
      fVar11 = -fVar11;
    }
    dVar9 = pow((double)fVar11,0.25);
    fVar12 = (float)(dVar9 * dVar10);
    if ((float)(dVar9 * dVar10) < fVar4) {
      fVar12 = fVar4;
    }
    dVar9 = pow((double)fVar15,4.0);
    fVar11 = (float)(((double)((float)dVar8 + fVar13 * fVar3 * fVar12) + -dVar9 * DAT_00153118) /
                    (double)(fVar2 + fVar12 * DAT_0015316c));
    fVar15 = fVar11 - fVar15;
    if (fVar15 < 0.0) {
      fVar15 = -fVar15;
    }
  } while (DAT_00153128 < (double)fVar15);
  dVar10 = pow((double)fVar11,4.0);
  dVar8 = pow((double)(fVar13 / fVar2),4.0);
  QString::number
            (SUB84((double)(((((((DAT_00153178 -
                                 (float)((DAT_00153130 - (double)fVar14) * DAT_00153138)) -
                                DAT_0015317c) -
                               (float)((double)(DAT_00153170 - fVar14) * DAT_00153140)) -
                              (float)((double)(DAT_00153174 - fVar6) * DAT_00153148)) -
                             (float)((dVar10 - dVar8) * DAT_00153150)) +
                            -(DAT_00153184 * fVar12) *
                            ((DAT_00153180 + fVar11 * DAT_00153160) - fVar6)) * DAT_00153188),0),
             &local_4c,0x66,0);
  uVar7 = QString::toFloat(&local_4c,0);
  if (*local_4c == 0) {
LAB_001530c8:
    QArrayData::deallocate(local_4c,2,4);
    return uVar7;
  }
  if (*local_4c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_4c;
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_001530c8;
  }
  return uVar7;
}

// 0x0015318c  TRHRunner::TRHRunner(QObject*)
int * TRHRunner::TRHRunner(int *param_1)

{
  bool bVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined1 auStack_190 [4];
  undefined1 auStack_18c [4];
  undefined1 auStack_188 [4];
  undefined1 auStack_184 [4];
  undefined1 auStack_180 [4];
  undefined1 auStack_17c [4];
  int *local_178;
  int *local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;

  iVar8 = DAT_00154188;
  AirRunner::AirRunner();
  iVar8 = iVar8 + 0x1531a8;
  iVar6 = *(int *)(iVar8 + DAT_0015418c);
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *param_1 = iVar6 + 8;
  SnowTempHumFixEngine::SnowTempHumFixEngine(param_1 + 0x10);
  param_1[0x33] = 0x47c34f80;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x34] = 0x47c34f80;
  param_1[0x35] = 0x47c34f80;
  param_1[0x36] = 0x47c34f80;
  param_1[0x38] = 0x47c34f80;
  param_1[0x39] = 0x47c34f80;
  param_1[0x3a] = 0x47c34f80;
  param_1[0x3b] = 0x47c34f80;
  SnowSampleNode::SnowSampleNode(param_1 + 0x50);
  iVar6 = DAT_00154190 + 0x153264;
  param_1[100] = 0;
  param_1[0x65] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[0x66] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0x67] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  QMetaObject::normalizedType(&local_178,iVar6);
  QMetaType::registerNormalizedType
            (&local_178,*(undefined4 *)(iVar8 + DAT_00154194),*(undefined4 *)(iVar8 + DAT_00154198),
             0x50,3,0);
  if (*local_178 == 0) {
LAB_00153928:
    QArrayData::deallocate(local_178,1,4);
  }
  else if (*local_178 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_178;
      bVar1 = (bool)hasExclusiveAccess(local_178);
    } while (!bVar1);
    *local_178 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00153928;
  }
  QMetaObject::normalizedType(&local_174,DAT_0015419c + 0x1532ec);
  QMetaType::registerNormalizedType
            (&local_174,*(undefined4 *)(iVar8 + DAT_001541a0),*(undefined4 *)(iVar8 + DAT_001541a4),
             0x78,3,0);
  if (*local_174 != 0) {
    if (*local_174 == -1) goto LAB_00153358;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_174;
      bVar1 = (bool)hasExclusiveAccess(local_174);
    } while (!bVar1);
    *local_174 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 != 0) goto LAB_00153358;
  }
  QArrayData::deallocate(local_174,1,4);
LAB_00153358:
  param_1[99] = 0;
  *(undefined1 *)(param_1 + 0x62) = 1;
  param_1[0xd] = 0x47c34f80;
  param_1[8] = 4;
  param_1[0xe] = 0x47c34f80;
  param_1[0xf] = 0x47c34f80;
  iVar4 = operator new(8);
  TRHAPI::TRHAPI(iVar4,param_1);
  puVar5 = (undefined4 *)operator new(0x10);
  iVar6 = DAT_001541a8;
  puVar5[3] = iVar4;
  puVar5[2] = *(undefined4 *)(iVar8 + iVar6);
  puVar5[1] = 1;
  *puVar5 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar5,iVar4,1);
  piVar11 = (int *)param_1[0xc];
  param_1[0xb] = iVar4;
  param_1[0xc] = (int)puVar5;
  if (piVar11 != (int *)0x0) {
    piVar9 = piVar11 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      (*(code *)piVar11[2])(piVar11);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar11;
      bVar1 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar1);
    *piVar11 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      operator delete(piVar11);
    }
  }
  iVar4 = operator new(8);
  QSettings::QSettings(iVar4,DAT_001541ac + 0x153494,1,0);
  puVar5 = (undefined4 *)operator new(0x10);
  iVar6 = DAT_001541b0;
  puVar5[3] = iVar4;
  puVar5[2] = *(undefined4 *)(iVar8 + iVar6);
  puVar5[1] = 1;
  *puVar5 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar5,iVar4,1);
  piVar11 = (int *)param_1[0x67];
  param_1[0x66] = iVar4;
  param_1[0x67] = (int)puVar5;
  if (piVar11 != (int *)0x0) {
    piVar9 = piVar11 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      (*(code *)piVar11[2])(piVar11);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar11;
      bVar1 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar1);
    *piVar11 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      operator delete(piVar11);
    }
  }
  piVar11 = (int *)GlobalController::getInstance();
  *(undefined1 *)(param_1 + 0x30) = *(undefined1 *)(*piVar11 + 0xb);
  QDateTime::currentDateTime(auStack_190);
  iVar6 = QDateTime::toTime_t(auStack_190);
  param_1[0x37] = iVar6;
  QDateTime::~QDateTime(auStack_190);
  piVar11 = (int *)GlobalController::getInstance();
  iVar6 = DAT_001541b4 + 0x15353c;
  param_1[0x32] = *(int *)(*piVar11 + 0x80);
  iVar6 = QSettings::contains(param_1[0x66],iVar6);
  if (((((iVar6 != 0) &&
        (iVar6 = QSettings::contains(param_1[0x66],DAT_001541f8 + 0x153984),
        iVar6 != 0)) &&
       (iVar6 = QSettings::contains(param_1[0x66],DAT_001541fc + 0x1539a4),
       iVar6 != 0)) &&
      (((iVar6 = QSettings::contains(param_1[0x66],DAT_00154200 + 0x1539c4),
        iVar6 != 0 &&
        (iVar6 = QSettings::contains(param_1[0x66],DAT_00154204 + 0x1539e4),
        iVar6 != 0)) &&
       ((iVar6 = QSettings::contains(param_1[0x66],DAT_00154208 + 0x1539cc),
        iVar6 != 0 &&
        ((iVar6 = QSettings::contains(param_1[0x66],DAT_0015420c + 0x1539ec),
         iVar6 != 0 &&
         (iVar6 = QSettings::contains(param_1[0x66],DAT_00154210 + 0x153a0c),
         iVar6 != 0)))))))) &&
     ((iVar6 = QSettings::contains(param_1[0x66],DAT_00154214 + 0x153a2c), iVar6 != 0
      && (((((iVar6 = QSettings::contains(param_1[0x66],DAT_00154218 + 0x153a4c),
             iVar6 != 0 &&
             (iVar6 = QSettings::contains(param_1[0x66],DAT_0015421c + 0x153a6c),
             iVar6 != 0)) &&
            (iVar6 = QSettings::contains(param_1[0x66],DAT_00154220 + 0x153a8c),
            iVar6 != 0)) &&
           ((iVar6 = QSettings::contains(param_1[0x66],DAT_00154224 + 0x153aac),
            iVar6 != 0 &&
            (iVar6 = QSettings::contains(param_1[0x66],DAT_00154228 + 0x153acc),
            iVar6 != 0)))) &&
          (iVar6 = QSettings::contains(param_1[0x66],DAT_0015422c + 0x153aec),
          iVar6 != 0)))))) {
    local_30 = 0x80000000;
    local_38 = 0;
    QSettings::value
              (auStack_128,param_1[0x66],DAT_00154230 + 0x153b0c,&local_38);
    iVar6 = QVariant::toLongLong(auStack_128,0);
    param_1[0x32] = iVar6;
    QVariant::~QVariant(auStack_128);
    QVariant::~QVariant(&local_38);
    local_38 = 0;
    local_30 = 0x80000000;
    QSettings::value
              (auStack_118,param_1[0x66],DAT_00154234 + 0x153b80,&local_38);
    iVar6 = QVariant::toFloat(auStack_118,0);
    param_1[0x34] = iVar6;
    QVariant::~QVariant(auStack_118);
    QVariant::~QVariant(&local_38);
    local_38 = 0;
    local_30 = 0x80000000;
    QSettings::value
              (auStack_108,param_1[0x66],DAT_00154238 + 0x153be4,&local_38);
    iVar6 = QVariant::toFloat(auStack_108,0);
    param_1[0x33] = iVar6;
    QVariant::~QVariant(auStack_108);
    QVariant::~QVariant(&local_38);
    local_38 = 0;
    local_30 = 0x80000000;
    QSettings::value
              (auStack_f8,param_1[0x66],DAT_0015423c + 0x153c4c,&local_38);
    iVar6 = QVariant::toFloat(auStack_f8,0);
    param_1[0x35] = iVar6;
    QVariant::~QVariant(auStack_f8);
    QVariant::~QVariant(&local_38);
    local_38 = 0;
    local_30 = 0x80000000;
    QSettings::value
              (auStack_e8,param_1[0x66],DAT_00154240 + 0x153ca8,&local_38);
    iVar6 = QVariant::toFloat(auStack_e8,0);
    param_1[0x36] = iVar6;
    QVariant::~QVariant(auStack_e8);
    QVariant::~QVariant(&local_38);
    local_38 = 0;
    local_30 = 0x80000000;
    QSettings::value
              (auStack_d8,param_1[0x66],DAT_00154244 + 0x153cd8,&local_38);
    uVar2 = QVariant::toDouble(auStack_d8,0);
    *(undefined8 *)(param_1 + 0x3c) = uVar2;
    QVariant::~QVariant(auStack_d8);
    QVariant::~QVariant(&local_38);
    local_38 = 0;
    local_30 = 0x80000000;
    QSettings::value
              (auStack_c8,param_1[0x66],DAT_00154248 + 0x153d3c,&local_38);
    uVar2 = QVariant::toDouble(auStack_c8,0);
    *(undefined8 *)(param_1 + 0x3e) = uVar2;
    QVariant::~QVariant(auStack_c8);
    QVariant::~QVariant(&local_38);
    local_38 = 0;
    local_30 = 0x80000000;
    QSettings::value
              (auStack_b8,param_1[0x66],DAT_0015424c + 0x153da0,&local_38);
    uVar2 = QVariant::toDouble(auStack_b8,0);
    *(undefined8 *)(param_1 + 0x40) = uVar2;
    QVariant::~QVariant(auStack_b8);
    QVariant::~QVariant(&local_38);
    local_38 = 0;
    local_30 = 0x80000000;
    QSettings::value
              (auStack_a8,param_1[0x66],DAT_00154250 + 0x153e04,&local_38);
    uVar2 = QVariant::toDouble(auStack_a8,0);
    *(undefined8 *)(param_1 + 0x42) = uVar2;
    QVariant::~QVariant(auStack_a8);
    QVariant::~QVariant(&local_38);
    local_38 = 0;
    local_30 = 0x80000000;
    QSettings::value
              (auStack_98,param_1[0x66],DAT_00154254 + 0x153e68,&local_38);
    uVar2 = QVariant::toDouble(auStack_98,0);
    *(undefined8 *)(param_1 + 0x44) = uVar2;
    QVariant::~QVariant(auStack_98);
    QVariant::~QVariant(&local_38);
    local_38 = 0;
    local_30 = 0x80000000;
    QSettings::value
              (auStack_88,param_1[0x66],DAT_00154258 + 0x153ecc,&local_38);
    uVar2 = QVariant::toDouble(auStack_88,0);
    *(undefined8 *)(param_1 + 0x46) = uVar2;
    QVariant::~QVariant(auStack_88);
    QVariant::~QVariant(&local_38);
    local_38 = 0;
    local_30 = 0x80000000;
    QSettings::value
              (auStack_78,param_1[0x66],DAT_0015425c + 0x153f30,&local_38);
    uVar2 = QVariant::toDouble(auStack_78,0);
    *(undefined8 *)(param_1 + 0x48) = uVar2;
    QVariant::~QVariant(auStack_78);
    QVariant::~QVariant(&local_38);
    local_38 = 0;
    local_30 = 0x80000000;
    QSettings::value
              (auStack_68,param_1[0x66],DAT_00154260 + 0x153f94,&local_38);
    uVar2 = QVariant::toDouble(auStack_68,0);
    *(undefined8 *)(param_1 + 0x4a) = uVar2;
    QVariant::~QVariant(auStack_68);
    QVariant::~QVariant(&local_38);
    local_38 = 0;
    local_30 = 0x80000000;
    QSettings::value
              (auStack_58,param_1[0x66],DAT_00154264 + 0x153ff8,&local_38);
    uVar2 = QVariant::toDouble(auStack_58,0);
    *(undefined8 *)(param_1 + 0x4c) = uVar2;
    QVariant::~QVariant(auStack_58);
    QVariant::~QVariant(&local_38);
    local_38 = 0;
    local_30 = 0x80000000;
    QSettings::value
              (auStack_48,param_1[0x66],DAT_00154268 + 0x15405c,&local_38);
    uVar2 = QVariant::toDouble(auStack_48,0);
    *(undefined8 *)(param_1 + 0x4e) = uVar2;
    QVariant::~QVariant(auStack_48);
    QVariant::~QVariant(&local_38);
  }
  piVar11 = (int *)GlobalController::getInstance();
  iVar6 = *piVar11;
  piVar11 = (int *)piVar11[1];
  if (piVar11 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar1);
    *piVar11 = *piVar11 + 1;
    piVar9 = piVar11 + 1;
    DataMemoryBarrier(0xf);
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = *piVar9 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar9 = (int *)param_1[0x65];
  param_1[100] = iVar6;
  param_1[0x65] = (int)piVar11;
  if (piVar9 != (int *)0x0) {
    piVar11 = piVar9 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar11;
      bVar1 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar1);
    *piVar11 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      (*(code *)piVar9[2])(piVar9);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      operator delete(piVar9);
      iVar6 = param_1[100];
    }
    else {
      iVar6 = param_1[100];
    }
  }
  local_170 = *(undefined4 *)(iVar8 + DAT_001541b8);
  local_16c = 0;
  local_168 = *(undefined4 *)(iVar8 + DAT_001541bc);
  local_164 = 0;
  puVar5 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_001541c0;
  *puVar5 = 1;
  iVar3 = DAT_001541c4;
  puVar5[1] = *(undefined4 *)(iVar8 + iVar4);
  puVar5[2] = local_168;
  puVar5[3] = local_164;
  uVar10 = *(undefined4 *)(iVar8 + iVar3);
  QObject::connectImpl
            (auStack_18c,iVar6,&local_170,param_1,&local_168,puVar5,0,0,uVar10);
  QMetaObject::Connection::~Connection(auStack_18c);
  local_160 = *(undefined4 *)(iVar8 + DAT_001541c8);
  local_15c = 0;
  local_158 = *(undefined4 *)(iVar8 + DAT_001541cc);
  iVar4 = param_1[100];
  local_154 = 0;
  puVar5 = (undefined4 *)operator new(0x10);
  iVar6 = DAT_001541d0;
  *puVar5 = 1;
  uVar7 = *(undefined4 *)(iVar8 + iVar6);
  puVar5[2] = local_158;
  puVar5[1] = uVar7;
  puVar5[3] = local_154;
  QObject::connectImpl
            (auStack_188,iVar4,&local_160,param_1,&local_158,puVar5,0,0,uVar10);
  QMetaObject::Connection::~Connection(auStack_188);
  local_150 = *(undefined4 *)(iVar8 + DAT_001541d4);
  local_14c = 0;
  local_148 = *(undefined4 *)(iVar8 + DAT_001541d8);
  iVar4 = param_1[100];
  local_144 = 0;
  puVar5 = (undefined4 *)operator new(0x10);
  iVar6 = DAT_001541dc;
  *puVar5 = 1;
  uVar7 = *(undefined4 *)(iVar8 + iVar6);
  puVar5[2] = local_148;
  puVar5[1] = uVar7;
  puVar5[3] = local_144;
  QObject::connectImpl
            (auStack_184,iVar4,&local_150,param_1,&local_148,puVar5,0,0,uVar10);
  QMetaObject::Connection::~Connection(auStack_184);
  local_140 = *(undefined4 *)(iVar8 + DAT_001541e0);
  local_13c = 0;
  local_138 = *(undefined4 *)(iVar8 + DAT_001541e4);
  iVar4 = param_1[100];
  local_134 = 0;
  puVar5 = (undefined4 *)operator new(0x10);
  iVar6 = DAT_001541e8;
  *puVar5 = 1;
  uVar7 = *(undefined4 *)(iVar8 + iVar6);
  puVar5[2] = local_138;
  puVar5[1] = uVar7;
  puVar5[3] = local_134;
  QObject::connectImpl
            (auStack_180,iVar4,&local_140,param_1,&local_138,puVar5,0,0,uVar10);
  QMetaObject::Connection::~Connection(auStack_180);
  local_130 = *(undefined4 *)(iVar8 + DAT_001541ec);
  local_12c = 0;
  local_38 = *(undefined4 *)(iVar8 + DAT_001541f0);
  iVar4 = param_1[100];
  local_34 = 0;
  puVar5 = (undefined4 *)operator new(0x10);
  iVar6 = DAT_001541f4;
  *puVar5 = 1;
  uVar7 = *(undefined4 *)(iVar8 + iVar6);
  puVar5[2] = local_38;
  puVar5[1] = uVar7;
  puVar5[3] = local_34;
  QObject::connectImpl
            (auStack_17c,iVar4,&local_130,param_1,&local_38,puVar5,0,0,uVar10);
  QMetaObject::Connection::~Connection(auStack_17c);
  *(undefined1 *)(param_1 + 0x5c) = 1;
  piVar11 = (int *)ScreenManager::getInstance();
  param_1[0x51] = *(int *)(*piVar11 + 0xc) + 10;
  QObject::moveToThread(param_1,param_1);
  return param_1;
}

// 0x00154294  TRHRunner::getInstance()
int * TRHRunner::getInstance(void)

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

  iVar7 = DAT_0015438c + 0x1542a8;
  piVar6 = *(int **)(iVar7 + DAT_00154390);
  if (*piVar6 == 0) {
    iVar3 = operator new(0x1a0);
    TRHRunner::TRHRunner(iVar3,0);
    puVar4 = (undefined4 *)operator new(0x10);
    iVar2 = DAT_00154394;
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

// 0x00154398  TRHRunner::refreshValue()
void TRHRunner::refreshValue(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;
  float fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  double dVar9;
  float fVar10;
  double dVar11;
  undefined8 uVar12;
  undefined4 in_stack_ffffff88;
  undefined2 uVar13;
  float local_68;
  float local_64;
  int *local_60;
  int *local_5c;
  int *local_58;
  int *local_54;
  int *local_50 [2];
  int *local_48;
  int *local_44;

  iVar4 = DAT_00154770;
  fVar10 = DAT_00154760;
  uVar13 = (undefined2)((uint)in_stack_ffffff88 >> 0x10);
  local_68 = DAT_00154760;
  local_64 = DAT_00154760;
  iVar1 = TRHAPI::updateValue(*(undefined4 *)(param_1 + 0x2c),&local_68,&local_64);
  iVar4 = iVar4 + 0x1543d0;
  if (((iVar1 == 0) || (local_68 == fVar10)) || (local_64 == fVar10)) {
    iVar4 = *(int *)(param_1 + 0x1c) + 1;
    *(int *)(param_1 + 0x1c) = iVar4;
    if (iVar4 < 6) {
      return;
    }
    if (*(int *)(*(int *)(param_1 + 0x10) + 8) < 0) {
      *(undefined4 *)(param_1 + 0x18) = 0x2004;
      AirRunner::updateState(param_1,4,0x2004,0);
      AirRunner::updateState
                (param_1,5,*(undefined4 *)(param_1 + 0x18),0);
      AirRunner::updateState
                (param_1,0x14,*(undefined4 *)(param_1 + 0x18),0);
      uVar2 = DAT_00155684;
      *(undefined4 *)(param_1 + 0x34) = DAT_00155684;
      *(undefined4 *)(param_1 + 0x38) = uVar2;
      *(undefined4 *)(param_1 + 0x3c) = uVar2;
      AirRunner::updateValue(param_1,4);
      AirRunner::updateValue(*(undefined4 *)(param_1 + 0x38),param_1,5);
      AirRunner::updateValue(*(undefined4 *)(param_1 + 0x3c),param_1,0x14);
      return;
    }
    return;
  }
  *(float *)(param_1 + 0x150) = local_68;
  *(float *)(param_1 + 0x158) = local_64;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  QDateTime::currentDateTime(&local_5c);
  local_58 = (int *)QString::fromAscii_helper(DAT_00154774 + 0x154424,0xe);
  QDateTime::toString(&local_54,&local_5c,&local_58);
  QString::toUtf8_helper(&local_48,&local_54);
  std::basic_string<char, std::char_traits<char>, std::allocator<char> >::basic_string(local_50,(int)local_48 + local_48[3],local_48[1],&local_60);
  if (*local_48 == 0) {
LAB_001552d8:
    QArrayData::deallocate(local_48,1,4);
  }
  else if (*local_48 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar1 = *local_48;
      bVar5 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar5);
    *local_48 = iVar1 + -1;
    DataMemoryBarrier(0xf);
    if (iVar1 + -1 == 0) goto LAB_001552d8;
  }
  std::string::swap(param_1 + 0x148,local_50);
  if (local_50[0] + -3 != *(int **)(iVar4 + DAT_00154778)) {
    if (*(int *)(iVar4 + DAT_00155688) == 0) {
      iVar1 = local_50[0][-1];
      local_50[0][-1] = iVar1 + -1;
    }
    else {
      piVar3 = local_50[0] + -1;
      DataMemoryBarrier(0xf);
      do {
        iVar1 = *piVar3;
        bVar5 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar5);
      *piVar3 = iVar1 + -1;
      DataMemoryBarrier(0xf);
    }
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy(local_50[0] + -3,&local_48);
    }
  }
  if (*local_54 == 0) {
LAB_001553b0:
    QArrayData::deallocate(local_54,2,4);
  }
  else if (*local_54 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar1 = *local_54;
      bVar5 = (bool)hasExclusiveAccess(local_54);
    } while (!bVar5);
    *local_54 = iVar1 + -1;
    DataMemoryBarrier(0xf);
    if (iVar1 + -1 == 0) goto LAB_001553b0;
  }
  if (*local_58 == 0) {
LAB_001553e0:
    QArrayData::deallocate(local_58,2,4);
  }
  else if (*local_58 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar1 = *local_58;
      bVar5 = (bool)hasExclusiveAccess(local_58);
    } while (!bVar5);
    *local_58 = iVar1 + -1;
    DataMemoryBarrier(0xf);
    if (iVar1 + -1 == 0) goto LAB_001553e0;
  }
  iVar1 = param_1 + 0x140;
  QDateTime::~QDateTime(&local_5c);
  SnowSampleNode::init(iVar1);
  if (*(char *)(param_1 + 0x188) != '\0') {
    *(undefined1 *)(param_1 + 0x188) = 0;
    QDateTime::currentDateTime(&local_48);
    uVar2 = QDateTime::toTime_t(&local_48);
    *(undefined4 *)(param_1 + 0xdc) = uVar2;
    QDateTime::~QDateTime(&local_48);
    *(float *)(param_1 + 0xe0) = local_68;
    *(undefined4 *)(param_1 + 0xec) = 0;
    *(undefined4 *)(param_1 + 0xe8) = 0;
    *(float *)(param_1 + 0xe4) = local_64;
    SnowTempHumFixEngine::initWarmStart
              (param_1 + 0x40,param_1 + 200,iVar1);
  }
  fVar6 = (float)SnowTempHumFixEngine::fixTemp(param_1 + 0x40,iVar1);
  dVar11 = (double)local_64;
  dVar9 = exp((((double)(local_68 - fVar6) * DAT_00154748) / ((double)fVar6 + DAT_00154750)) /
              ((double)local_68 + DAT_00154750));
  fVar10 = (float)(dVar11 * dVar9);
  if (fVar6 < -20.0) {
    dVar9 = 0.0;
  }
  else {
    dVar9 = (double)fVar6;
    if (DAT_00154764 < fVar6) {
      dVar9 = DAT_00154758;
    }
  }
  if (DAT_00154768 < fVar10) {
    fVar10 = DAT_00154768;
  }
  else if (fVar10 < 0.0) {
    fVar10 = DAT_0015476c;
  }
  QString::number(SUB84(dVar9,0),&local_48,0x66,1);
  uVar2 = QString::toFloat(&local_48,0);
  if (*local_48 == 0) {
LAB_001553d0:
    QArrayData::deallocate(local_48,2,4);
  }
  else if (*local_48 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar1 = *local_48;
      bVar5 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar5);
    *local_48 = iVar1 + -1;
    DataMemoryBarrier(0xf);
    if (iVar1 + -1 == 0) goto LAB_001553d0;
  }
  QString::number(SUB84((double)fVar10,0),&local_48,0x66,1);
  uVar7 = QString::toFloat(&local_48,0);
  if (*local_48 == 0) {
LAB_001553c0:
    QArrayData::deallocate(local_48,2,4);
  }
  else if (*local_48 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar1 = *local_48;
      bVar5 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar5);
    *local_48 = iVar1 + -1;
    DataMemoryBarrier(0xf);
    if (iVar1 + -1 == 0) goto LAB_001553c0;
  }
  *(float *)(param_1 + 0x14c) = fVar6;
  *(undefined4 *)(param_1 + 0x154) = uVar7;
  if (*(int *)(param_1 + 0x18c) < 0x3d) {
    *(int *)(param_1 + 0x18c) = *(int *)(param_1 + 0x18c) + 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x18c) = 0;
    TRHRunner::saveTempFix(param_1);
    local_60 = *(int **)(param_1 + 0xc4);
    if (1 < *local_60 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar5 = (bool)hasExclusiveAccess(local_60);
      } while (!bVar5);
      *local_60 = *local_60 + 1;
      DataMemoryBarrier(0xf);
    }
    QString::fromUtf8_helper(local_50,DAT_0015477c + 0x154824,0);
    piVar3 = *(int **)(param_1 + 0xc4);
    *(int **)(param_1 + 0xc4) = local_50[0];
    local_50[0] = piVar3;
    if (*piVar3 == 0) {
LAB_00155400:
      QArrayData::deallocate(piVar3,2,4);
    }
    else if (*piVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar1 = *piVar3;
        bVar5 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar5);
      *piVar3 = iVar1 + -1;
      DataMemoryBarrier(0xf);
      if (iVar1 + -1 == 0) goto LAB_00155400;
    }
    piVar3 = (int *)GlobalController::getInstance();
    if (*(char *)(*piVar3 + 0xb) != '\0') {
      local_5c = *(int **)(DAT_00154780 + 0x1548c8);
      if (1 < *local_5c + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar5 = (bool)hasExclusiveAccess(local_5c);
        } while (!bVar5);
        *local_5c = *local_5c + 1;
        DataMemoryBarrier(0xf);
      }
      local_54 = (int *)QString::fromAscii_helper(DAT_00154784 + 0x1548f4,0xc);
      LOG::LOG(&local_48,&local_5c,&local_54);
      local_50[0] = (int *)QString::fromAscii_helper(DAT_00154788 + 0x1548f4,0x10);
      QString::arg(&local_58,local_50,&local_60,0,CONCAT22(uVar13,0x20));
      LOG::debug(&local_48,&local_58);
      if (*local_58 == 0) {
LAB_00155504:
        QArrayData::deallocate(local_58,2,4);
      }
      else if (*local_58 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar1 = *local_58;
          bVar5 = (bool)hasExclusiveAccess(local_58);
        } while (!bVar5);
        *local_58 = iVar1 + -1;
        DataMemoryBarrier(0xf);
        if (iVar1 + -1 == 0) goto LAB_00155504;
      }
      if (*local_50[0] == 0) {
LAB_001554e4:
        QArrayData::deallocate(local_50[0],2,4);
      }
      else if (*local_50[0] != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar1 = *local_50[0];
          bVar5 = (bool)hasExclusiveAccess(local_50[0]);
        } while (!bVar5);
        *local_50[0] = iVar1 + -1;
        DataMemoryBarrier(0xf);
        if (iVar1 + -1 == 0) goto LAB_001554e4;
      }
      if (*local_44 == 0) {
LAB_001554d4:
        QArrayData::deallocate(local_44,2,4);
      }
      else if (*local_44 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar1 = *local_44;
          bVar5 = (bool)hasExclusiveAccess(local_44);
        } while (!bVar5);
        *local_44 = iVar1 + -1;
        DataMemoryBarrier(0xf);
        if (iVar1 + -1 == 0) goto LAB_001554d4;
      }
      if (*local_48 == 0) {
LAB_001554f4:
        QArrayData::deallocate(local_48,2,4);
      }
      else if (*local_48 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar1 = *local_48;
          bVar5 = (bool)hasExclusiveAccess(local_48);
        } while (!bVar5);
        *local_48 = iVar1 + -1;
        DataMemoryBarrier(0xf);
        if (iVar1 + -1 == 0) goto LAB_001554f4;
      }
      if (*local_54 == 0) {
LAB_001554a4:
        QArrayData::deallocate(local_54,2,4);
      }
      else if (*local_54 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar1 = *local_54;
          bVar5 = (bool)hasExclusiveAccess(local_54);
        } while (!bVar5);
        *local_54 = iVar1 + -1;
        DataMemoryBarrier(0xf);
        if (iVar1 + -1 == 0) goto LAB_001554a4;
      }
      if (*local_5c == 0) {
LAB_001554b4:
        QArrayData::deallocate(local_5c,2,4);
      }
      else if (*local_5c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar1 = *local_5c;
          bVar5 = (bool)hasExclusiveAccess(local_5c);
        } while (!bVar5);
        *local_5c = iVar1 + -1;
        DataMemoryBarrier(0xf);
        if (iVar1 + -1 == 0) goto LAB_001554b4;
      }
      local_48 = (int *)QString::fromAscii_helper(DAT_0015478c + 0x154ab0,0x1b);
      QFile::QFile(local_50,&local_48);
      if (*local_48 == 0) {
LAB_001554c4:
        QArrayData::deallocate(local_48,2,4);
      }
      else if (*local_48 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar1 = *local_48;
          bVar5 = (bool)hasExclusiveAccess(local_48);
        } while (!bVar5);
        *local_48 = iVar1 + -1;
        DataMemoryBarrier(0xf);
        if (iVar1 + -1 == 0) goto LAB_001554c4;
      }
      iVar1 = QFile::open(local_50,6);
      if (iVar1 != 0) {
        QTextStream::QTextStream(&local_48,local_50);
        QTextStream::operator<<(&local_48,&local_60);
        QFileDevice::close(local_50);
        QTextStream::~QTextStream(&local_48);
      }
      uVar12 = QFile::size(local_50);
      iVar1 = (int)((ulonglong)uVar12 >> 0x20);
      bVar5 = 0x200000 < (uint)uVar12;
      if ((int)-(iVar1 + (uint)bVar5) < 0 != (SBORROW4(0,iVar1) != SBORROW4(-iVar1,(uint)bVar5))) {
        local_48 = (int *)QString::fromAscii_helper(DAT_00154790 + 0x154b68,0x2c);
        if (local_48 == *(int **)(iVar4 + DAT_0015479c)) {
          iVar1 = 0;
        }
        else {
          iVar1 = (int)local_48 + local_48[3];
        }
        QString::toLocal8Bit_helper(&local_54,iVar1,local_48[1]);
        system((char *)((int)local_54 + local_54[3]));
        if (*local_54 == 0) {
LAB_00155514:
          QArrayData::deallocate(local_54,1,4);
        }
        else if (*local_54 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar1 = *local_54;
            bVar5 = (bool)hasExclusiveAccess(local_54);
          } while (!bVar5);
          *local_54 = iVar1 + -1;
          DataMemoryBarrier(0xf);
          if (iVar1 + -1 == 0) goto LAB_00155514;
        }
        if (*local_48 == 0) {
LAB_00155524:
          QArrayData::deallocate(local_48,2,4);
        }
        else if (*local_48 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar1 = *local_48;
            bVar5 = (bool)hasExclusiveAccess(local_48);
          } while (!bVar5);
          *local_48 = iVar1 + -1;
          DataMemoryBarrier(0xf);
          if (iVar1 + -1 == 0) goto LAB_00155524;
        }
      }
      QFile::~QFile(local_50);
    }
    if (*local_60 == 0) {
LAB_00154c68:
      QArrayData::deallocate(local_60,2,4);
    }
    else if (*local_60 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar1 = *local_60;
        bVar5 = (bool)hasExclusiveAccess(local_60);
      } while (!bVar5);
      *local_60 = iVar1 + -1;
      DataMemoryBarrier(0xf);
      if (iVar1 + -1 == 0) goto LAB_00154c68;
    }
  }
  fVar10 = (float)TRHRunner::getPMV(uVar2,param_1);
  QString::number(SUB84((double)fVar10,0),&local_48,0x66,1);
  uVar8 = QString::toFloat(&local_48,0);
  if (*local_48 == 0) {
LAB_001553a0:
    QArrayData::deallocate(local_48,2,4);
  }
  else if (*local_48 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar1 = *local_48;
      bVar5 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar5);
    *local_48 = iVar1 + -1;
    DataMemoryBarrier(0xf);
    if (iVar1 + -1 == 0) goto LAB_001553a0;
  }
  uVar2 = AirRunner::offsetValue(uVar2,param_1,0);
  *(undefined4 *)(param_1 + 0x34) = uVar2;
  uVar2 = AirRunner::offsetValue(uVar7,param_1,5);
  *(undefined4 *)(param_1 + 0x38) = uVar2;
  *(undefined4 *)(param_1 + 0x3c) = uVar8;
  AirRunner::updateValue(*(undefined4 *)(param_1 + 0x34),param_1,4);
  AirRunner::updateValue(*(undefined4 *)(param_1 + 0x38),param_1,5);
  AirRunner::updateValue(*(undefined4 *)(param_1 + 0x3c),param_1,0x14);
  if (*(int *)(param_1 + 0x18) == 0x2001 || *(int *)(param_1 + 0x18) == 0x2004) {
    *(undefined4 *)(param_1 + 0x18) = 0x2002;
    AirRunner::updateState(param_1,4,0x2002,0);
    AirRunner::updateState
              (param_1,5,*(undefined4 *)(param_1 + 0x18),0);
    AirRunner::updateState
              (param_1,0x14,*(undefined4 *)(param_1 + 0x18),0);
    QTimer::stop(*(undefined4 *)(param_1 + 0x10));
  }
  local_58 = (int *)QString::fromAscii_helper(DAT_00154794 + 0x154d6c,0xc);
  uVar13 = 0xffff;
  QString::arg
            (SUB84((double)*(float *)(param_1 + 0x34),0),&local_54,&local_58,0,0x67,0xffffffff,0x20)
  ;
  QString::arg(local_50,&local_54,DAT_00154798 + 0x154fe8,0,CONCAT22(uVar13,0x20));
  piVar3 = *(int **)(iVar4 + DAT_0015479c);
  if (local_50[0] == piVar3) {
    iVar4 = 0;
  }
  else {
    iVar4 = (int)local_50[0] + local_50[0][3];
  }
  QString::toLocal8Bit_helper(&local_48,iVar4,local_50[0][1]);
  system((char *)((int)local_48 + local_48[3]));
  if (*local_48 == 0) {
LAB_00155390:
    QArrayData::deallocate(local_48,1,4);
  }
  else if (*local_48 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_48;
      bVar5 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar5);
    *local_48 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_00155390;
  }
  if (*local_50[0] == 0) {
LAB_00155380:
    QArrayData::deallocate(local_50[0],2,4);
  }
  else if (*local_50[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_50[0];
      bVar5 = (bool)hasExclusiveAccess(local_50[0]);
    } while (!bVar5);
    *local_50[0] = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_00155380;
  }
  if (*local_54 == 0) {
LAB_00155370:
    QArrayData::deallocate(local_54,2,4);
  }
  else if (*local_54 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_54;
      bVar5 = (bool)hasExclusiveAccess(local_54);
    } while (!bVar5);
    *local_54 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_00155370;
  }
  if (*local_58 == 0) {
LAB_00155360:
    QArrayData::deallocate(local_58,2,4);
  }
  else if (*local_58 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_58;
      bVar5 = (bool)hasExclusiveAccess(local_58);
    } while (!bVar5);
    *local_58 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_00155360;
  }
  local_58 = (int *)QString::fromAscii_helper(DAT_001547a0 + 0x154f08,0xc);
  uVar13 = 0xffff;
  QString::arg
            (SUB84((double)*(float *)(param_1 + 0x38),0),&local_54,&local_58,0,0x67,0xffffffff,0x20)
  ;
  QString::arg(local_50,&local_54,DAT_001547a4 + 0x155188,0,CONCAT22(uVar13,0x20));
  if (local_50[0] == piVar3) {
    iVar4 = 0;
  }
  else {
    iVar4 = (int)local_50[0] + local_50[0][3];
  }
  QString::toLocal8Bit_helper(&local_48,iVar4,local_50[0][1]);
  system((char *)((int)local_48 + local_48[3]));
  if (*local_48 == 0) {
LAB_00155350:
    QArrayData::deallocate(local_48,1,4);
  }
  else if (*local_48 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_48;
      bVar5 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar5);
    *local_48 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_00155350;
  }
  if (*local_50[0] == 0) {
LAB_00155340:
    QArrayData::deallocate(local_50[0],2,4);
  }
  else if (*local_50[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_50[0];
      bVar5 = (bool)hasExclusiveAccess(local_50[0]);
    } while (!bVar5);
    *local_50[0] = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_00155340;
  }
  if (*local_54 == 0) {
LAB_00155330:
    QArrayData::deallocate(local_54,2,4);
  }
  else if (*local_54 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_54;
      bVar5 = (bool)hasExclusiveAccess(local_54);
    } while (!bVar5);
    *local_54 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_00155330;
  }
  if (*local_58 == 0) {
LAB_00155320:
    QArrayData::deallocate(local_58,2,4);
  }
  else if (*local_58 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_58;
      bVar5 = (bool)hasExclusiveAccess(local_58);
    } while (!bVar5);
    *local_58 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_00155320;
  }
  local_58 = (int *)QString::fromAscii_helper(DAT_001547a8 + 0x15509c,0xc);
  uVar13 = 0xffff;
  QString::arg
            (SUB84((double)*(float *)(param_1 + 0x3c),0),&local_54,&local_58,0,0x67,0xffffffff,0x20)
  ;
  QString::arg(local_50,&local_54,DAT_001547ac + 0x155320,0,CONCAT22(uVar13,0x20));
  if (local_50[0] == piVar3) {
    iVar4 = 0;
  }
  else {
    iVar4 = (int)local_50[0] + local_50[0][3];
  }
  QString::toLocal8Bit_helper(&local_48,iVar4,local_50[0][1]);
  system((char *)((int)local_48 + local_48[3]));
  if (*local_48 == 0) {
LAB_00155310:
    QArrayData::deallocate(local_48,1,4);
  }
  else if (*local_48 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_48;
      bVar5 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar5);
    *local_48 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_00155310;
  }
  if (*local_50[0] == 0) {
LAB_00155300:
    QArrayData::deallocate(local_50[0],2,4);
  }
  else if (*local_50[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_50[0];
      bVar5 = (bool)hasExclusiveAccess(local_50[0]);
    } while (!bVar5);
    *local_50[0] = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_00155300;
  }
  if (*local_54 != 0) {
    if (*local_54 == -1) goto LAB_001551e0;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_54;
      bVar5 = (bool)hasExclusiveAccess(local_54);
    } while (!bVar5);
    *local_54 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 != 0) goto LAB_001551e0;
  }
  QArrayData::deallocate(local_54,2,4);
LAB_001551e0:
  if (*local_58 != 0) {
    if (*local_58 == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_58;
      bVar5 = (bool)hasExclusiveAccess(local_58);
    } while (!bVar5);
    *local_58 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 != 0) {
      return;
    }
  }
  QArrayData::deallocate(local_58,2,4);
  return;
}

// 0x00277e30  TRHRunner::metaObject() const
undefined4 TRHRunner::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_00277e58 + 0x277e44 + DAT_00277e5c);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x00277e60  TRHRunner::qt_metacast(char const*)
undefined4
TRHRunner::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar1 = strcmp(param_2,(char *)(DAT_00277eac + 0x277f84));
  if (iVar1 == 0) {
    return param_1;
  }
  uVar2 = AirRunner::qt_metacast(param_1,param_2,extraout_r2,param_4);
  return uVar2;
}

// 0x00277eb0  TRHRunner::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void TRHRunner::qt_static_metacall
               (int *param_1,int param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int *piStack_c;

  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      puVar2 = *(undefined4 **)(param_4 + 4);
      uStack_18 = *puVar2;
      uStack_14 = puVar2[1];
      uStack_10 = puVar2[2];
      piStack_c = (int *)puVar2[3];
      if (1 < *piStack_c + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(piStack_c);
        } while (!bVar1);
        *piStack_c = *piStack_c + 1;
        DataMemoryBarrier(0xf);
      }
      TRHRunner::onBatteryInfoUpdated(param_1,&uStack_18);
      if (*piStack_c != 0) {
        if (*piStack_c == -1) {
          return;
        }
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *piStack_c;
          bVar1 = (bool)hasExclusiveAccess(piStack_c);
        } while (!bVar1);
        *piStack_c = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 != 0) {
          return;
        }
      }
      QArrayData::deallocate(piStack_c,2,4);
      break;
    case 1:
      TRHRunner::onWiFiConnectedUpdated(param_1,**(undefined1 **)(param_4 + 4));
      break;
    case 2:
      TRHRunner::onScreenInfoUpdated
                (param_1,**(undefined4 **)(param_4 + 4),(*(undefined4 **)(param_4 + 4))[1]);
      break;
    case 3:
      TRHRunner::onCpuInfoUpdated(param_1,**(undefined4 **)(param_4 + 4));
      break;
    case 4:
      TRHRunner::onPrepareShutdown();
      break;
    case 5:
      (**(code **)(*param_1 + 0x34))();
      break;
    case 6:
      (**(code **)(*param_1 + 0x38))();
    }
  }
  return;
}

// 0x00277ff8  TRHRunner::qt_metacall(QMetaObject::Call, int, void**)
int TRHRunner::qt_metacall
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = param_4;
  iVar1 = AirRunner::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 7) {
        TRHRunner::qt_static_metacall
                  (param_1,0,iVar1,param_4,puVar2);
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 < 7) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -7;
  }
  return iVar1;
}

// 0x00278064  TRHRunner::~TRHRunner()
int * TRHRunner::~TRHRunner(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined1 auStack_14 [4];

  iVar6 = DAT_0027841c + 0x278080;
  piVar5 = (int *)param_1[0x67];
  *param_1 = *(int *)(iVar6 + DAT_00278420) + 8;
  if (piVar5 != (int *)0x0) {
    piVar3 = piVar5 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar5[2])(piVar5);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar5);
    }
  }
  piVar5 = (int *)param_1[0x65];
  if (piVar5 != (int *)0x0) {
    piVar3 = piVar5 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar5[2])(piVar5);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar5);
    }
  }
  iVar2 = param_1[0x52];
  if (iVar2 + -0xc != *(int *)(iVar6 + DAT_00278424)) {
    if (*(int *)(iVar6 + DAT_0027842c) == 0) {
      iVar4 = *(int *)(iVar2 + -4);
      *(int *)(iVar2 + -4) = iVar4 + -1;
    }
    else {
      piVar5 = (int *)(iVar2 + -4);
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar4 + -1;
      DataMemoryBarrier(0xf);
    }
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy(iVar2 + -0xc,auStack_14);
    }
  }
  SnowTempHumFixEngine::~SnowTempHumFixEngine(param_1 + 0x10);
  piVar5 = (int *)param_1[0xc];
  if (piVar5 != (int *)0x0) {
    piVar3 = piVar5 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar5[2])(piVar5);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar5);
    }
  }
  piVar5 = (int *)param_1[10];
  *param_1 = *(int *)(iVar6 + DAT_00278428) + 8;
  if (*piVar5 == 0) {
LAB_00278350:
    if (piVar5[3] != 0) {
      QMapDataBase::freeTree(piVar5,piVar5[3],4);
    }
    QMapDataBase::freeData(piVar5);
  }
  else if (*piVar5 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      piVar5 = (int *)param_1[10];
      goto LAB_00278350;
    }
  }
  piVar5 = (int *)param_1[9];
  if (*piVar5 != 0) {
    if (*piVar5 == -1) goto LAB_00278258;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 != 0) goto LAB_00278258;
    piVar5 = (int *)param_1[9];
  }
  if (piVar5[3] != 0) {
    QMapDataBase::freeTree(piVar5,piVar5[3],4);
  }
  QMapDataBase::freeData(piVar5);
LAB_00278258:
  piVar5 = (int *)param_1[5];
  if (piVar5 != (int *)0x0) {
    piVar3 = piVar5 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      (*(code *)piVar5[2])(piVar5);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      operator delete(piVar5);
    }
  }
  piVar5 = (int *)param_1[3];
  if (piVar5 != (int *)0x0) {
    piVar3 = piVar5 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      (*(code *)piVar5[2])(piVar5);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      operator delete(piVar5);
    }
  }
  QThread::~QThread(param_1);
  return param_1;
}

// 0x00278430  TRHRunner::~TRHRunner()
int * TRHRunner::~TRHRunner(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined1 auStack_14 [4];

  iVar6 = DAT_002787f0 + 0x27844c;
  piVar5 = (int *)param_1[0x67];
  *param_1 = *(int *)(iVar6 + DAT_002787f4) + 8;
  if (piVar5 != (int *)0x0) {
    piVar3 = piVar5 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar5[2])(piVar5);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar5);
    }
  }
  piVar5 = (int *)param_1[0x65];
  if (piVar5 != (int *)0x0) {
    piVar3 = piVar5 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar5[2])(piVar5);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar5);
    }
  }
  iVar2 = param_1[0x52];
  if (iVar2 + -0xc != *(int *)(iVar6 + DAT_002787f8)) {
    if (*(int *)(iVar6 + DAT_00278800) == 0) {
      iVar4 = *(int *)(iVar2 + -4);
      *(int *)(iVar2 + -4) = iVar4 + -1;
    }
    else {
      piVar5 = (int *)(iVar2 + -4);
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar4 + -1;
      DataMemoryBarrier(0xf);
    }
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy(iVar2 + -0xc,auStack_14);
    }
  }
  SnowTempHumFixEngine::~SnowTempHumFixEngine(param_1 + 0x10);
  piVar5 = (int *)param_1[0xc];
  if (piVar5 != (int *)0x0) {
    piVar3 = piVar5 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar5[2])(piVar5);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar5);
    }
  }
  piVar5 = (int *)param_1[10];
  *param_1 = *(int *)(iVar6 + DAT_002787fc) + 8;
  if (*piVar5 == 0) {
LAB_00278724:
    if (piVar5[3] != 0) {
      QMapDataBase::freeTree(piVar5,piVar5[3],4);
    }
    QMapDataBase::freeData(piVar5);
  }
  else if (*piVar5 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      piVar5 = (int *)param_1[10];
      goto LAB_00278724;
    }
  }
  piVar5 = (int *)param_1[9];
  if (*piVar5 != 0) {
    if (*piVar5 == -1) goto LAB_00278624;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 != 0) goto LAB_00278624;
    piVar5 = (int *)param_1[9];
  }
  if (piVar5[3] != 0) {
    QMapDataBase::freeTree(piVar5,piVar5[3],4);
  }
  QMapDataBase::freeData(piVar5);
LAB_00278624:
  piVar5 = (int *)param_1[5];
  if (piVar5 != (int *)0x0) {
    piVar3 = piVar5 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      (*(code *)piVar5[2])(piVar5);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      operator delete(piVar5);
    }
  }
  piVar5 = (int *)param_1[3];
  if (piVar5 != (int *)0x0) {
    piVar3 = piVar5 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      (*(code *)piVar5[2])(piVar5);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      operator delete(piVar5);
    }
  }
  QThread::~QThread(param_1);
  operator delete(param_1);
  return param_1;
}
