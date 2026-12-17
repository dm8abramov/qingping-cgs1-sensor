// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x001136b8  GlobalController::onFifteenMinutesUpdated(unsigned int)
void GlobalController::onFifteenMinutesUpdated(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_20 [16];

  iVar1 = DAT_0011373c;
  GlobalController::fifteenMinutesUpdated();
  QDateTime::currentDateTime(auStack_20);
  uVar2 = QDateTime::toTime_t(auStack_20);
  *(undefined4 *)(param_1 + 0x80) = uVar2;
  QDateTime::~QDateTime(auStack_20);
  QVariant::QVariant(auStack_20,*(undefined4 *)(param_1 + 0x80));
  QSettings::setValue
            (*(undefined4 *)(iVar1 + 0x1136d4 + DAT_00113740),DAT_00113744 + 0x113714,auStack_20);
  QVariant::~QVariant(auStack_20);
  return;
}

// 0x00113748  GlobalController::setInitialized(bool)
void GlobalController::setInitialized(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  int *local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [16];

  iVar2 = DAT_001138ec + 0x11376c;
  if (*(byte *)(param_1 + 8) != param_2) {
    *(char *)(param_1 + 8) = (char)param_2;
    GlobalController::initializedChanged();
    local_48 = *(int **)(DAT_001138f0 + 0x113784);
    if (1 < *local_48 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar1);
      *local_48 = *local_48 + 1;
      DataMemoryBarrier(0xf);
    }
    local_44 = QString::fromAscii_helper(DAT_001138f4 + 0x1137c0,0xe);
    LOG::LOG(auStack_38,&local_48,&local_44);
    local_40 = QString::fromAscii_helper(DAT_001138f8 + 0x1137f0,0x12);
    QString::arg(auStack_3c,&local_40,param_2,0,0,10,0x20);
    LOG::info(auStack_38,auStack_3c);
    QString::~QString(auStack_3c);
    QString::~QString(&local_40);
    QString::~QString(auStack_34);
    QString::~QString(auStack_38);
    QString::~QString(&local_44);
    QString::~QString(&local_48);
    QVariant::QVariant(auStack_38,*(undefined1 *)(param_1 + 8));
    QSettings::setValue
              (*(undefined4 *)(iVar2 + DAT_00113900),DAT_001138fc + 0x113888,auStack_38);
    QVariant::~QVariant(auStack_38);
  }
  return;
}

// 0x00113904  GlobalController::setShowAppView(bool)
void GlobalController::setShowAppView(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  int *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [16];

  iVar2 = DAT_00113ab0 + 0x113924;
  if (*(byte *)(param_1 + 9) != param_2) {
    *(char *)(param_1 + 9) = (char)param_2;
    GlobalController::isShowAppViewChanged();
    local_40 = *(int **)(DAT_00113ab4 + 0x11393c);
    if (1 < *local_40 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = *local_40 + 1;
      DataMemoryBarrier(0xf);
    }
    local_3c = QString::fromAscii_helper(DAT_00113ab8 + 0x113988,0xe);
    LOG::LOG(auStack_30,&local_40,&local_3c);
    local_38 = QString::fromAscii_helper(DAT_00113abc + 0x1139ac,0x18);
    QString::arg(auStack_34,&local_38,*(undefined1 *)(param_1 + 9),0,0,10,0x20);
    LOG::info(auStack_30,auStack_34);
    QString::~QString(auStack_34);
    QString::~QString(&local_38);
    QString::~QString(auStack_2c);
    QString::~QString(auStack_30);
    QString::~QString(&local_3c);
    QString::~QString(&local_40);
    QVariant::QVariant(auStack_30,*(undefined1 *)(param_1 + 9));
    QSettings::setValue
              (*(undefined4 *)(iVar2 + DAT_00113ac4),DAT_00113ac0 + 0x113a50,auStack_30);
    QVariant::~QVariant(auStack_30);
  }
  return;
}

// 0x00113ac8  GlobalController::set24HModel(bool)
void GlobalController::set24HModel(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  int *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [12];

  iVar2 = DAT_00113c70 + 0x113ae8;
  if (*(byte *)(param_1 + 10) != param_2) {
    *(char *)(param_1 + 10) = (char)param_2;
    GlobalController::is24HModelUpdated();
    local_40 = *(int **)(DAT_00113c74 + 0x113b00);
    if (1 < *local_40 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = *local_40 + 1;
      DataMemoryBarrier(0xf);
    }
    local_3c = QString::fromAscii_helper(DAT_00113c78 + 0x113b5c,0xb);
    LOG::LOG(auStack_30,&local_40,&local_3c);
    local_38 = QString::fromAscii_helper(DAT_00113c7c + 0x113b70,0x14);
    QString::arg(auStack_34,&local_38,*(undefined1 *)(param_1 + 10),0,0,10,0x20);
    LOG::info(auStack_30,auStack_34);
    QString::~QString(auStack_34);
    QString::~QString(&local_38);
    QString::~QString(auStack_2c);
    QString::~QString(auStack_30);
    QString::~QString(&local_3c);
    QString::~QString(&local_40);
    QVariant::QVariant(auStack_30,*(undefined1 *)(param_1 + 10));
    QSettings::setValue
              (*(undefined4 *)(iVar2 + DAT_00113c84),DAT_00113c80 + 0x113c14,auStack_30);
    QVariant::~QVariant(auStack_30);
  }
  return;
}

// 0x00113c88  GlobalController::setDebugMode(bool)
void GlobalController::setDebugMode(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  int *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [12];

  iVar2 = DAT_00113e30 + 0x113ca8;
  if (*(byte *)(param_1 + 0xb) != param_2) {
    *(char *)(param_1 + 0xb) = (char)param_2;
    GlobalController::isDebugModeUpdated();
    local_40 = *(int **)(DAT_00113e34 + 0x113cc0);
    if (1 < *local_40 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = *local_40 + 1;
      DataMemoryBarrier(0xf);
    }
    local_3c = QString::fromAscii_helper(DAT_00113e38 + 0x113d2c,0xc);
    LOG::LOG(auStack_30,&local_40,&local_3c);
    local_38 = QString::fromAscii_helper(DAT_00113e3c + 0x113d30,0x15);
    QString::arg(auStack_34,&local_38,*(undefined1 *)(param_1 + 0xb),0,0,10,0x20);
    LOG::info(auStack_30,auStack_34);
    QString::~QString(auStack_34);
    QString::~QString(&local_38);
    QString::~QString(auStack_2c);
    QString::~QString(auStack_30);
    QString::~QString(&local_3c);
    QString::~QString(&local_40);
    QVariant::QVariant(auStack_30,*(undefined1 *)(param_1 + 0xb));
    QSettings::setValue
              (*(undefined4 *)(iVar2 + DAT_00113e44),DAT_00113e40 + 0x113dd8,auStack_30);
    QVariant::~QVariant(auStack_30);
  }
  return;
}

// 0x00113e48  GlobalController::setProduct(Global::ProdType)
void GlobalController::setProduct(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [16];

  iVar2 = DAT_00113ff4 + 0x113e64;
  if (param_2 != *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = param_2;
    GlobalController::productUpdated();
    local_40 = *(int **)(DAT_00113ff8 + 0x113e80);
    if (1 < *local_40 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = *local_40 + 1;
      DataMemoryBarrier(0xf);
    }
    local_3c = QString::fromAscii_helper(DAT_00113ffc + 0x113efc,10);
    LOG::LOG(auStack_30,&local_40,&local_3c);
    local_38 = QString::fromAscii_helper(DAT_00114000 + 0x113ef0,0x15);
    QString::arg
              (auStack_34,&local_38,*(int *)(param_1 + 0x10),*(int *)(param_1 + 0x10) >> 0x1f,0,10,
               0x20);
    LOG::info(auStack_30,auStack_34);
    QString::~QString(auStack_34);
    QString::~QString(&local_38);
    QString::~QString(auStack_2c);
    QString::~QString(auStack_30);
    QString::~QString(&local_3c);
    QString::~QString(&local_40);
    QVariant::QVariant(auStack_30,*(undefined4 *)(param_1 + 0x10));
    QSettings::setValue
              (*(undefined4 *)(iVar2 + DAT_00114008),&UNK_00113fa0 + DAT_00114004,auStack_30);
    QVariant::~QVariant(auStack_30);
  }
  return;
}

// 0x0011400c  GlobalController::setTemperatureUnit(Global::UnitType)
void GlobalController::setTemperatureUnit(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [16];

  iVar2 = DAT_001142ac + 0x114028;
  if (param_2 != *(int *)(param_1 + 0x28)) {
    *(int *)(param_1 + 0x28) = param_2;
    GlobalController::temperatureUnitUpdated();
    local_4c = *(int **)(DAT_001142b0 + 0x114044);
    if (1 < *local_4c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar1);
      *local_4c = *local_4c + 1;
      DataMemoryBarrier(0xf);
    }
    local_48 = QString::fromAscii_helper(DAT_001142b4 + 0x1140d0,0x12);
    LOG::LOG(auStack_38,&local_4c,&local_48);
    local_44 = QString::fromAscii_helper(DAT_001142b8 + 0x1140b4,0x15);
    switch(*(undefined4 *)(param_1 + 0x28)) {
    case 0x3001:
      QString::QString(auStack_40,DAT_001142c8 + 0x1141b4);
      break;
    case 0x3002:
      QString::QString(auStack_40,PTR_DAT_001142cc + 0x1141cc);
      break;
    case 0x3003:
      QString::QString(auStack_40,PTR_DAT_001142d0 + 0x1141e4);
      break;
    case 0x3004:
      QString::QString(auStack_40,PTR_DAT_001142d4 + 0x1141fc);
      break;
    case 0x3005:
      QString::QString(auStack_40,PTR_DAT_001142d8 + 0x114214);
      break;
    case 0x3006:
      QString::QString(auStack_40,PTR_DAT_001142dc + 0x11422c);
      break;
    case 0x3007:
      QString::QString(auStack_40,DAT_001142bc + 0x114100);
      break;
    default:
      QString::QString(auStack_40,DAT_001142e0 + 0x114244);
    }
    QString::arg(auStack_3c,&local_44,auStack_40,0,0x20);
    LOG::info(auStack_38,auStack_3c);
    QString::~QString(auStack_3c);
    QString::~QString(auStack_40);
    QString::~QString(&local_44);
    QString::~QString(auStack_34);
    QString::~QString(auStack_38);
    QString::~QString(&local_48);
    QString::~QString(&local_4c);
    QVariant::QVariant(auStack_38,*(undefined4 *)(param_1 + 0x28));
    QSettings::setValue
              (*(undefined4 *)(iVar2 + DAT_001142c4),DAT_001142c0 + 0x1141a4,auStack_38);
    QVariant::~QVariant(auStack_38);
  }
  return;
}

// 0x001142e4  GlobalController::setTvocUnit(Global::UnitType)
void GlobalController::setTvocUnit(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [16];

  iVar2 = DAT_00114584 + 0x114300;
  if (param_2 == *(int *)(param_1 + 0x2c)) {
    return;
  }
  *(int *)(param_1 + 0x2c) = param_2;
  GlobalController::tvocUnitUpdated();
  local_4c = *(int **)(DAT_00114588 + 0x11431c);
  if (1 < *local_4c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = *local_4c + 1;
    DataMemoryBarrier(0xf);
  }
  local_48 = QString::fromAscii_helper(DAT_0011458c + 0x1143c0,0xb);
  LOG::LOG(auStack_38,&local_4c,&local_48);
  local_44 = QString::fromAscii_helper(DAT_00114590 + 0x11438c,0x13);
  switch(*(undefined4 *)(param_1 + 0x2c)) {
  case 0x3001:
    uStack_40 = QString::fromAscii_helper(DAT_001145a0 + 0x114488,3);
    break;
  case 0x3002:
    QString::QString(&uStack_40,DAT_001145a4 + 0x1144a8);
    break;
  case 0x3003:
    QString::QString(&uStack_40,DAT_001145a8 + 0x1144c0);
    break;
  case 0x3004:
    uStack_40 = QString::fromAscii_helper(DAT_001145ac + 0x1144d4,6);
    break;
  case 0x3005:
    QString::QString(&uStack_40,DAT_001145b0 + 0x1144ec);
    break;
  case 0x3006:
    QString::QString(&uStack_40,DAT_001145b4 + 0x114504);
    break;
  case 0x3007:
    QString::QString(&uStack_40,DAT_00114594 + 0x1143d8);
    break;
  default:
    QString::QString(&uStack_40,DAT_001145b8 + 0x11451c);
  }
  QString::arg(auStack_3c,&local_44,&uStack_40,0,0x20);
  LOG::info(auStack_38,auStack_3c);
  QString::~QString(auStack_3c);
  QString::~QString(&uStack_40);
  QString::~QString(&local_44);
  QString::~QString(auStack_34);
  QString::~QString(auStack_38);
  QString::~QString(&local_48);
  QString::~QString(&local_4c);
  QVariant::QVariant(auStack_38,*(undefined4 *)(param_1 + 0x2c));
  QSettings::setValue
            (*(undefined4 *)(iVar2 + DAT_0011459c),DAT_00114598 + 0x114480,auStack_38);
  QVariant::~QVariant(auStack_38);
  return;
}

// 0x001145bc  GlobalController::setStandard(Global::StandardType)
void GlobalController::setStandard(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [12];

  iVar2 = DAT_00114764 + 0x1145d8;
  if (param_2 != *(int *)(param_1 + 0x30)) {
    *(int *)(param_1 + 0x30) = param_2;
    GlobalController::standardUpdated();
    local_40 = *(int **)(DAT_00114768 + 0x1145f4);
    if (1 < *local_40 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = *local_40 + 1;
      DataMemoryBarrier(0xf);
    }
    local_3c = QString::fromAscii_helper(DAT_0011476c + 0x1146a8,0xb);
    LOG::LOG(auStack_30,&local_40,&local_3c);
    local_38 = QString::fromAscii_helper(DAT_00114770 + 0x114664,0xf);
    QString::arg
              (auStack_34,&local_38,*(int *)(param_1 + 0x30),*(int *)(param_1 + 0x30) >> 0x1f,0,10,
               0x20);
    LOG::info(auStack_30,auStack_34);
    QString::~QString(auStack_34);
    QString::~QString(&local_38);
    QString::~QString(auStack_2c);
    QString::~QString(auStack_30);
    QString::~QString(&local_3c);
    QString::~QString(&local_40);
    QVariant::QVariant(auStack_30,*(undefined4 *)(param_1 + 0x30));
    QSettings::setValue
              (*(undefined4 *)(iVar2 + DAT_00114778),&UNK_0011471c + DAT_00114774,auStack_30);
    QVariant::~QVariant(auStack_30);
  }
  return;
}

// 0x0011477c  GlobalController::initTranslationFile(QString&, Global::LangType)
undefined4
GlobalController::initTranslationFile
          (undefined4 *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *local_14 [2];

  if (param_2 == 0x1001) {
    iVar2 = (int)&DAT_0011486c + DAT_00114874;
  }
  else {
    if (param_2 != 0x1002) {
      QString::fromUtf8_helper(local_14,DAT_0011486c + 0x1147b4,0xc);
      piVar3 = (int *)*param_1;
      *param_1 = local_14[0];
      if (*piVar3 == 0) {
LAB_00114808:
        local_14[0] = piVar3;
        QArrayData::deallocate(piVar3,2,4);
        return 1;
      }
      if (*piVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_00114808;
      }
      return 1;
    }
    iVar2 = DAT_00114870 + 0x114830;
  }
  QString::fromUtf8_helper(local_14,iVar2,0xc);
  piVar3 = (int *)*param_1;
  *param_1 = local_14[0];
  local_14[0] = piVar3;
  QString::~QString(local_14);
  return 1;
}

// 0x00114878  GlobalController::setLanguage(Global::LangType)
void GlobalController::setLanguage(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int **ppiVar3;
  int *piVar4;
  int iVar5;
  undefined1 *puVar6;
  int **ppiVar7;
  undefined2 uVar8;
  int *local_70;
  undefined1 auStack_6c [4];
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [4];
  undefined1 auStack_58 [4];
  int *local_54;
  int *local_50;
  undefined1 auStack_4c [4];
  int *local_48;
  undefined1 auStack_44 [4];
  int *local_40;
  undefined1 auStack_3c [4];
  int *local_38;
  undefined1 auStack_34 [16];

  iVar5 = DAT_00114e1c + 0x114894;
  if (param_2 != *(int *)(param_1 + 0xc)) {
    local_54 = *(int **)(DAT_00114e20 + 0x1148a4);
    if (1 < *local_54 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_54);
      } while (!bVar1);
      *local_54 = *local_54 + 1;
      DataMemoryBarrier(0xf);
    }
    local_50 = (int *)QString::fromAscii_helper(DAT_00114e24 + 0x114974,0xb);
    LOG::LOG(&local_38,&local_54,&local_50);
    local_48 = (int *)QString::fromAscii_helper(DAT_00114e28 + 0x114920,0x15);
    ppiVar3 = &local_48;
    QString::arg(&local_40,ppiVar3,param_2,param_2 >> 0x1f,0,10,0x20);
    LOG::info(&local_38,&local_40);
    QString::~QString(&local_40);
    QString::~QString(ppiVar3);
    QString::~QString(auStack_34);
    QString::~QString(&local_38);
    QString::~QString(&local_50);
    QString::~QString(&local_54);
    piVar4 = *(int **)(iVar5 + DAT_00114e2c);
    local_70 = piVar4;
    iVar2 = GlobalController::initTranslationFile
                      (&local_70,param_2);
    if (iVar2 != 0) {
      ppiVar7 = &local_38;
      local_48 = piVar4;
      local_40 = piVar4;
      local_38 = piVar4;
      iVar2 = QTranslator::load
                        (*(undefined4 *)(param_1 + 0x8c),&local_70,ppiVar3,&local_40,&local_38);
      uVar8 = (undefined2)((uint)ppiVar7 >> 0x10);
      QString::~QString(&local_38);
      QString::~QString(&local_40);
      QString::~QString(ppiVar3);
      if (iVar2 == 0) {
        local_50 = *(int **)(DAT_00114e38 + 0x114a5c);
        if (1 < *local_50 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(local_50);
          } while (!bVar1);
          *local_50 = *local_50 + 1;
          DataMemoryBarrier(0xf);
        }
        local_48 = (int *)QString::fromAscii_helper(DAT_00114e3c + 0x114b20,0xb);
        LOG::LOG(&local_40,&local_50,ppiVar3);
        local_38 = (int *)QString::fromAscii_helper(DAT_00114e40 + 0x114ac0,0x1a);
        QString::arg(&local_54,&local_38,&local_70,0,CONCAT22(uVar8,0x20));
        LOG::error(&local_40,&local_54);
        QString::~QString(&local_54);
        QString::~QString(&local_38);
        QString::~QString(auStack_3c);
        QString::~QString(&local_40);
        QString::~QString(ppiVar3);
        QString::~QString(&local_50);
        param_2 = *(int *)(param_1 + 0xc);
      }
      else {
        iVar2 = QCoreApplication::installTranslator
                          (*(undefined4 *)(param_1 + 0x8c));
        if (iVar2 == 0) {
          local_38 = *(int **)(DAT_00114e50 + 0x114c30);
          if (1 < *local_38 + 1U) {
            DataMemoryBarrier(0xf);
            do {
              bVar1 = (bool)hasExclusiveAccess(local_38);
            } while (!bVar1);
            *local_38 = *local_38 + 1;
            DataMemoryBarrier(0xf);
          }
          puVar6 = auStack_60;
          QString::QString(puVar6,&UNK_00114cf8 + DAT_00114e54);
          LOG::LOG(ppiVar3,&local_38,puVar6);
          QString::QString(auStack_5c,DAT_00114e58 + 0x114c98);
          QString::arg(auStack_58,auStack_5c,&local_70,0,CONCAT22(uVar8,0x20));
          LOG::error(ppiVar3,auStack_58);
          QString::~QString(auStack_58);
          QString::~QString(auStack_5c);
          QString::~QString(auStack_44);
        }
        else {
          local_38 = *(int **)(DAT_00114e44 + 0x114b4c);
          if (1 < *local_38 + 1U) {
            DataMemoryBarrier(0xf);
            do {
              bVar1 = (bool)hasExclusiveAccess(local_38);
            } while (!bVar1);
            *local_38 = *local_38 + 1;
            DataMemoryBarrier(0xf);
          }
          puVar6 = auStack_6c;
          QString::QString(puVar6,DAT_00114e48 + 0x114c14);
          LOG::LOG(&local_50,&local_38,puVar6);
          QString::QString(auStack_68,DAT_00114e4c + 0x114bb4);
          QString::arg(auStack_64,auStack_68,&local_70,0,CONCAT22(uVar8,0x20));
          LOG::info(&local_50,auStack_64);
          QString::~QString(auStack_64);
          QString::~QString(auStack_68);
          QString::~QString(auStack_4c);
          ppiVar3 = &local_50;
        }
        QString::~QString(ppiVar3);
        QString::~QString(puVar6);
        QString::~QString(&local_38);
        *(int *)(param_1 + 0xc) = param_2;
      }
      GlobalController::languageUpdated(param_1,param_2);
    }
    QVariant::QVariant(&local_38,*(undefined4 *)(param_1 + 0xc));
    QSettings::setValue
              (*(undefined4 *)(iVar5 + DAT_00114e34),DAT_00114e30 + 0x114a04,&local_38);
    QVariant::~QVariant(&local_38);
    QString::~QString(&local_70);
  }
  return;
}

// 0x00114e5c  GlobalController::getAirUnit(Global::AirType)
undefined4 *
GlobalController::getAirUnit
          (undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;

  switch(param_3) {
  case 4:
    switch(*(undefined4 *)(param_2 + 0x28)) {
    case 0x3001:
      QString::QString(param_1,DAT_001150fc + 0x11505c);
      return param_1;
    case 0x3002:
      QString::QString(param_1,DAT_001150f8 + 0x11504c);
      return param_1;
    case 0x3003:
      uVar1 = QString::fromAscii_helper(DAT_001150f4 + 0x115038,7);
      *param_1 = uVar1;
      return param_1;
    case 0x3004:
      QString::QString(param_1,DAT_001150f0 + 0x115024);
      return param_1;
    case 0x3005:
      uVar1 = QString::fromAscii_helper(DAT_001150ec + 0x115010,3);
      *param_1 = uVar1;
      return param_1;
    case 0x3006:
      uVar1 = QString::fromAscii_helper(DAT_001150d4 + 0x114f98,3);
      *param_1 = uVar1;
      return param_1;
    case 0x3007:
      uVar1 = QString::fromAscii_helper(DAT_001150d0 + 0x114f80,1);
      *param_1 = uVar1;
      return param_1;
    default:
      uVar1 = QString::fromAscii_helper(DAT_0011510c + 0x1150b8,0);
      *param_1 = uVar1;
      return param_1;
    }
  case 5:
    uVar1 = QString::fromAscii_helper(DAT_001150cc + 0x114f68,1);
    *param_1 = uVar1;
    return param_1;
  case 6:
    break;
  case 7:
    uVar1 = QString::fromAscii_helper(DAT_001150c8 + 0x114f50,3);
    *param_1 = uVar1;
    return param_1;
  case 8:
    break;
  case 9:
    goto LAB_00114f28;
  case 10:
LAB_00114f28:
    uVar1 = QString::fromAscii_helper(DAT_001150c4 + 0x114f38,7);
    *param_1 = uVar1;
    return param_1;
  case 0xb:
    break;
  case 0xc:
    break;
  case 0xd:
    break;
  case 0xe:
    break;
  case 0xf:
    switch(*(undefined4 *)(param_2 + 0x2c)) {
    case 0x3001:
      QString::QString(param_1,DAT_001150d8 + 0x114fac);
      return param_1;
    case 0x3002:
      QString::QString(param_1,DAT_001150e8 + 0x114ffc);
      return param_1;
    case 0x3003:
      uVar1 = QString::fromAscii_helper(DAT_001150e4 + 0x114fe8,7);
      *param_1 = uVar1;
      return param_1;
    case 0x3004:
      QString::QString(param_1,DAT_001150e0 + 0x114fd4);
      return param_1;
    case 0x3005:
      uVar1 = QString::fromAscii_helper(DAT_001150dc + 0x114fc0,3);
      *param_1 = uVar1;
      return param_1;
    case 0x3006:
      uVar1 = QString::fromAscii_helper(DAT_00115104 + 0x115088,3);
      *param_1 = uVar1;
      return param_1;
    case 0x3007:
      uVar1 = QString::fromAscii_helper(DAT_00115100 + 0x115070,1);
      *param_1 = uVar1;
      return param_1;
    default:
      uVar1 = QString::fromAscii_helper(DAT_00115108 + 0x1150a0,0);
      *param_1 = uVar1;
      return param_1;
    }
  }
  uVar1 = QString::fromAscii_helper(DAT_001150c0 + 0x114f1c,0);
  *param_1 = uVar1;
  return param_1;
}

// 0x00115110  GlobalController::getAboutList()
int * GlobalController::getAboutList(int *param_1,int param_2)

{
  bool bVar1;
  void *__dest;
  void *__src;
  size_t __n;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int *local_58;
  undefined1 auStack_54 [4];
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [4];
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  int *local_34;
  int *local_30;
  int *local_2c [2];

  piVar2 = *(int **)(param_2 + 0x84);
  iVar9 = param_2 + 0x84;
  iVar6 = piVar2[3];
  iVar3 = DAT_00115b9c + 0x11514c;
  piVar5 = piVar2 + piVar2[2] + 4;
  if (piVar2 + piVar2[2] + 4 != piVar2 + iVar6 + 4) {
    do {
      piVar4 = piVar5 + 1;
      if ((int *)*piVar5 != (int *)0x0) {
        (**(code **)(*(int *)*piVar5 + 0x10))();
      }
      piVar5 = piVar4;
    } while (piVar2 + iVar6 + 4 != piVar4);
    piVar2 = *(int **)(param_2 + 0x84);
  }
  piVar5 = *(int **)(iVar3 + DAT_00115ba0);
  *(int **)(param_2 + 0x84) = piVar5;
  if (*piVar2 == 0) {
LAB_001159ac:
    QListData::dispose(piVar2);
  }
  else if (*piVar2 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_001159ac;
  }
  if (*piVar5 != 0) {
    if (*piVar5 == -1) goto LAB_001151f8;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 != 0) goto LAB_001151f8;
  }
  QListData::dispose(piVar5);
LAB_001151f8:
  uVar8 = *(undefined4 *)(iVar3 + DAT_00115ba4);
  QMetaObject::tr(&local_34,uVar8,DAT_00115ba8 + 0x115218,0,0xffffffff);
  QMetaObject::tr(&local_30,uVar8,DAT_00115bac + 0x11523c,0,0xffffffff);
  piVar5 = (int *)operator new(0x10);
  QObject::QObject(piVar5,0);
  iVar6 = DAT_00115bb4;
  iVar7 = *(int *)(iVar3 + DAT_00115bb0);
  *piVar5 = iVar7 + 8;
  iVar3 = *(int *)(iVar3 + iVar6);
  piVar5[2] = iVar3;
  piVar5[3] = iVar3;
  QString::operator=(piVar5 + 2,&local_34);
  QString::operator=(piVar5 + 3,&local_30);
  local_2c[0] = piVar5;
  QList<QObject*>::append(iVar9,local_2c);
  QString::~QString(&local_30);
  QString::~QString(&local_34);
  QMetaObject::tr(&local_34,uVar8,DAT_00115bb8 + 0x1152cc,0,0xffffffff);
  local_30 = (int *)QString::fromAscii_helper(DAT_00115bbc + 0x1152e4,4);
  piVar5 = (int *)operator new(0x10);
  QObject::QObject(piVar5,0);
  piVar5[2] = iVar3;
  *piVar5 = iVar7 + 8;
  piVar5[3] = iVar3;
  QString::operator=(piVar5 + 2,&local_34);
  QString::operator=(piVar5 + 3,&local_30);
  local_2c[0] = piVar5;
  QList<QObject*>::append(iVar9,local_2c);
  QString::~QString(&local_30);
  QString::~QString(&local_34);
  QMetaObject::tr(&local_34,uVar8,DAT_00115bc0 + 0x11535c,0,0xffffffff);
  local_30 = *(int **)(param_2 + 0x18);
  if (1 < *local_30 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = *local_30 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar5 = (int *)operator new(0x10);
  QObject::QObject(piVar5,0);
  piVar5[2] = iVar3;
  *piVar5 = iVar7 + 8;
  piVar5[3] = iVar3;
  QString::operator=(piVar5 + 2,&local_34);
  QString::operator=(piVar5 + 3,&local_30);
  local_2c[0] = piVar5;
  QList<QObject*>::append(iVar9,local_2c);
  QString::~QString(&local_30);
  QString::~QString(&local_34);
  QMetaObject::tr(&local_34,uVar8,DAT_00115bc4 + 0x115410,0,0xffffffff);
  local_30 = *(int **)(param_2 + 0x24);
  if (1 < *local_30 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = *local_30 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar5 = (int *)operator new(0x10);
  QObject::QObject(piVar5,0);
  piVar5[2] = iVar3;
  *piVar5 = iVar7 + 8;
  piVar5[3] = iVar3;
  QString::operator=(piVar5 + 2,&local_34);
  QString::operator=(piVar5 + 3,&local_30);
  local_2c[0] = piVar5;
  QList<QObject*>::append(iVar9,local_2c);
  QString::~QString(&local_30);
  QString::~QString(&local_34);
  piVar5 = (int *)AirDataController::getInstance();
  iVar6 = *(int *)(*piVar5 + 0x9c);
  local_58 = (int *)QString::fromAscii_helper(DAT_00115bc8 + 0x1154c8,2);
  if (iVar6 == 2) {
    QString::fromUtf8_helper(&local_34,DAT_00115bfc + 0x115a28,2);
    piVar5 = local_34;
    local_34 = local_58;
    local_58 = piVar5;
    QString::~QString(&local_34);
  }
  else if (iVar6 == 1) {
    QString::fromUtf8_helper(&local_30,DAT_00115c00 + 0x115a58,2);
    piVar5 = local_30;
    local_30 = local_58;
    local_58 = piVar5;
    QString::~QString(&local_30);
  }
  else if (iVar6 == 3) {
    QString::fromUtf8_helper(local_2c,DAT_00115c04 + 0x115a88,2);
    piVar5 = local_2c[0];
    local_2c[0] = local_58;
    local_58 = piVar5;
    QString::~QString(local_2c);
  }
  QMetaObject::tr(auStack_54,uVar8,DAT_00115bcc + 0x1154fc,0,0xffffffff);
  local_30 = local_58;
  if (1 < *local_58 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_58);
    } while (!bVar1);
    *local_58 = *local_58 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar5 = (int *)operator new(0x10);
  QObject::QObject(piVar5,0);
  piVar5[2] = iVar3;
  *piVar5 = iVar7 + 8;
  piVar5[3] = iVar3;
  QString::operator=(piVar5 + 2,auStack_54);
  QString::operator=(piVar5 + 3,&local_30);
  local_2c[0] = piVar5;
  QList<QObject*>::append(iVar9,local_2c);
  QString::~QString(&local_30);
  QString::~QString(auStack_54);
  QMetaObject::tr(auStack_50,uVar8,DAT_00115bd0 + 0x1155b4,0,0xffffffff);
  local_30 = (int *)QString::fromAscii_helper(DAT_00115bd4 + 0x1155cc,1);
  piVar5 = (int *)operator new(0x10);
  QObject::QObject(piVar5,0);
  piVar5[2] = iVar3;
  *piVar5 = iVar7 + 8;
  piVar5[3] = iVar3;
  QString::operator=(piVar5 + 2,auStack_50);
  QString::operator=(piVar5 + 3,&local_30);
  local_2c[0] = piVar5;
  QList<QObject*>::append(iVar9,local_2c);
  QString::~QString(&local_30);
  QString::~QString(auStack_50);
  QMetaObject::tr(auStack_4c,uVar8,DAT_00115bd8 + 0x115648,0,0xffffffff);
  local_30 = *(int **)(param_2 + 0x14);
  if (1 < *local_30 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = *local_30 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar5 = (int *)operator new(0x10);
  QObject::QObject(piVar5,0);
  piVar5[2] = iVar3;
  *piVar5 = iVar7 + 8;
  piVar5[3] = iVar3;
  QString::operator=(piVar5 + 2,auStack_4c);
  QString::operator=(piVar5 + 3,&local_30);
  local_2c[0] = piVar5;
  QList<QObject*>::append(iVar9,local_2c);
  QString::~QString(&local_30);
  QString::~QString(auStack_4c);
  QMetaObject::tr(auStack_48,uVar8,DAT_00115bdc + 0x115700,0,0xffffffff);
  local_30 = (int *)QString::fromAscii_helper(DAT_00115be0 + 0x115718,1);
  piVar5 = (int *)operator new(0x10);
  QObject::QObject(piVar5,0);
  piVar5[2] = iVar3;
  *piVar5 = iVar7 + 8;
  piVar5[3] = iVar3;
  QString::operator=(piVar5 + 2,auStack_48);
  QString::operator=(piVar5 + 3,&local_30);
  local_2c[0] = piVar5;
  QList<QObject*>::append(iVar9,local_2c);
  QString::~QString(&local_30);
  QString::~QString(auStack_48);
  QMetaObject::tr(auStack_44,uVar8,DAT_00115be4 + 0x115790,0,0xffffffff);
  QMetaObject::tr(auStack_40,uVar8,DAT_00115be8 + 0x1157bc,0,0xffffffff);
  piVar5 = (int *)operator new(0x10);
  QObject::QObject(piVar5,0);
  *piVar5 = iVar7 + 8;
  piVar5[2] = iVar3;
  piVar5[3] = iVar3;
  QString::operator=(piVar5 + 2,auStack_44);
  QString::operator=(piVar5 + 3,auStack_40);
  local_2c[0] = piVar5;
  QList<QObject*>::append(iVar9,local_2c);
  QString::~QString(auStack_40);
  QString::~QString(auStack_44);
  QMetaObject::tr(auStack_3c,uVar8,DAT_00115bec + 0x115840,0,0xffffffff);
  local_30 = (int *)QString::fromAscii_helper(DAT_00115bf0 + 0x115858,0x13);
  piVar5 = (int *)operator new(0x10);
  QObject::QObject(piVar5,0);
  piVar5[2] = iVar3;
  *piVar5 = iVar7 + 8;
  piVar5[3] = iVar3;
  QString::operator=(piVar5 + 2,auStack_3c);
  QString::operator=(piVar5 + 3,&local_30);
  local_2c[0] = piVar5;
  QList<QObject*>::append(iVar9,local_2c);
  QString::~QString(&local_30);
  QString::~QString(auStack_3c);
  QMetaObject::tr(auStack_38,uVar8,DAT_00115bf4 + 0x1158d4,0,0xffffffff);
  local_30 = (int *)QString::fromAscii_helper(DAT_00115bf8 + 0x1158ec,0xb);
  piVar5 = (int *)operator new(0x10);
  QObject::QObject(piVar5,0);
  piVar5[2] = iVar3;
  *piVar5 = iVar7 + 8;
  piVar5[3] = iVar3;
  QString::operator=(piVar5 + 2,auStack_38);
  QString::operator=(piVar5 + 3,&local_30);
  local_2c[0] = piVar5;
  QList<QObject*>::append(iVar9,local_2c);
  QString::~QString(&local_30);
  QString::~QString(auStack_38);
  piVar5 = *(int **)(param_2 + 0x84);
  *param_1 = (int)piVar5;
  if (*piVar5 == 0) {
    QListData::detach(param_1,piVar5[1]);
    iVar3 = *param_1;
    __src = (void *)(*(int *)(param_2 + 0x84) + (*(int *)(*(int *)(param_2 + 0x84) + 8) + 4) * 4);
    __dest = (void *)(iVar3 + (*(int *)(iVar3 + 8) + 4) * 4);
    if ((__dest != __src) &&
       (__n = (iVar3 + (*(int *)(iVar3 + 0xc) + 4) * 4) - (int)__dest, 3 < (int)__n)) {
      memcpy(__dest,__src,__n);
    }
  }
  else if (*piVar5 != -1) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
    DataMemoryBarrier(0xf);
  }
  QString::~QString(&local_58);
  return param_1;
}

// 0x00115c08  GlobalController::getConfigFormOldDatabase()
int * GlobalController::getConfigFormOldDatabase(int *param_1)

{
  bool bVar1;
  int iVar2;
  undefined1 *puVar3;
  size_t sVar4;
  uint uVar5;
  undefined1 *puVar6;
  int iVar7;
  uint *puVar8;
  int *piVar9;
  uint *puVar10;
  undefined1 *puVar11;
  char *__s;
  uint *puVar12;
  undefined4 in_stack_ffffff40;
  undefined2 uVar15;
  undefined4 uVar13;
  uint uVar14;
  undefined1 auStack_b0 [4];
  undefined1 auStack_ac [4];
  undefined1 auStack_a8 [4];
  undefined1 auStack_a4 [4];
  undefined1 auStack_a0 [4];
  undefined1 auStack_9c [4];
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [4];
  undefined1 auStack_90 [4];
  undefined4 local_8c;
  undefined1 auStack_88 [4];
  undefined1 auStack_84 [4];
  undefined1 auStack_80 [4];
  undefined1 auStack_7c [4];
  int *local_78;
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [4];
  undefined1 auStack_6c [4];
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [4];
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [4];
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [4];
  undefined1 auStack_48 [16];
  int *local_38 [5];

  uVar15 = (undefined2)((uint)in_stack_ffffff40 >> 0x10);
  iVar7 = DAT_00116464 + 0x115c28;
  *param_1 = *(int *)(iVar7 + DAT_00116468);
  QSqlDatabase::QSqlDatabase(auStack_b0);
  iVar2 = QFile::exists(DAT_0011646c + 0x115c6c);
  if (iVar2 == 0) {
    puVar6 = auStack_a0;
    local_38[0] = *(int **)(DAT_0011649c + 0x115ee0);
    QtPrivate::RefCount::ref();
    QString::QString(puVar6,DAT_001164a0 + 0x115f8c);
    puVar11 = auStack_58;
    LOG::LOG(puVar11,local_38,puVar6);
    QString::QString(auStack_9c,DAT_001164a4 + 0x115f24);
    uVar13 = CONCAT22(uVar15,0x20);
    QString::arg(auStack_98,auStack_9c,DAT_001164a8 + 0x115f68,0,uVar13);
    LOG::error(puVar11,auStack_98);
    QString::~QString(auStack_98);
    QString::~QString(auStack_9c);
    puVar3 = auStack_54;
  }
  else {
    puVar6 = auStack_ac;
    local_38[0] = *(int **)(DAT_00116470 + 0x115c60);
    QtPrivate::RefCount::ref();
    QString::QString(puVar6,DAT_00116474 + 0x115d0c);
    puVar11 = auStack_60;
    LOG::LOG(puVar11,local_38,puVar6);
    QString::QString(auStack_a8,DAT_00116478 + 0x115ca4);
    uVar13 = CONCAT22(uVar15,0x20);
    QString::arg(auStack_a4,auStack_a8,DAT_0011647c + 0x115ce8,0,uVar13);
    LOG::info(puVar11,auStack_a4);
    QString::~QString(auStack_a4);
    QString::~QString(auStack_a8);
    puVar3 = auStack_5c;
  }
  QString::~QString(puVar3);
  QString::~QString(puVar11);
  QString::~QString(puVar6);
  QString::~QString(local_38);
  QString::QString(auStack_94,DAT_00116480 + 0x115d1c);
  __s = (char *)**(undefined4 **)(iVar7 + DAT_00116484);
  if (__s == (char *)0x0) {
    sVar4 = 0;
  }
  else {
    sVar4 = strlen(__s);
  }
  local_38[0] = (int *)QString::fromLatin1_helper(__s,sVar4);
  QSqlDatabase::addDatabase(auStack_90,auStack_94,local_38);
  QSqlDatabase::operator=(auStack_b0,auStack_90);
  QSqlDatabase::~QSqlDatabase(auStack_90);
  QString::~QString(local_38);
  QString::~QString(auStack_94);
  QSqlDatabase::setDatabaseName(auStack_b0,DAT_00116488 + 0x115dc0);
  local_8c = 0xffffffff;
  QTime::start(&local_8c);
  do {
    iVar2 = QTime::elapsed(&local_8c);
    uVar15 = (undefined2)((uint)uVar13 >> 0x10);
    if (999 < iVar2) goto LAB_00115dd0;
    iVar2 = QSqlDatabase::open(auStack_b0);
    uVar15 = (undefined2)((uint)uVar13 >> 0x10);
  } while (iVar2 == 0);
  QSqlDatabase::tables(auStack_88,auStack_b0,1);
  iVar2 = QtPrivate::QStringList_contains
                    (auStack_88,DAT_001164ac + 0x115fc8,1);
  QList<QString>::~QList(auStack_88);
  if (iVar2 != 0) {
    local_38[0] = *(int **)(iVar7 + DAT_001164b0);
    QSqlDatabase::QSqlDatabase(auStack_84);
    QSqlQuery::QSqlQuery(auStack_50,local_38,auStack_84);
    QSqlDatabase::~QSqlDatabase(auStack_84);
    QString::~QString(local_38);
    QString::QString(auStack_80,DAT_001164b4 + 0x116000);
    uVar14 = CONCAT22(uVar15,0x20);
    QString::arg(auStack_7c,auStack_80,DAT_001164b8 + 0x116048,0,uVar14);
    iVar2 = QSqlQuery::exec(auStack_50,auStack_7c);
    QString::~QString(auStack_7c);
    QString::~QString(auStack_80);
    uVar15 = (undefined2)(uVar14 >> 0x10);
    if (iVar2 != 0) {
      while( true ) {
        iVar2 = QSqlQuery::next(auStack_50);
        uVar15 = (undefined2)(uVar14 >> 0x10);
        if (iVar2 == 0) break;
        QSqlQuery::value(auStack_48,auStack_50,0);
        QVariant::toString(&local_78,auStack_48);
        QSqlQuery::value(local_38,auStack_50,1);
        puVar8 = (uint *)*param_1;
        if (1 < *puVar8) {
          iVar2 = QMapDataBase::createData();
          piVar9 = (int *)*param_1;
          if (piVar9[3] != 0) {
            puVar8 = (uint *)QMapNode<QString, QVariant>::copy
                                       (piVar9[3],iVar2);
            piVar9 = (int *)*param_1;
            uVar5 = *puVar8;
            *(uint **)(iVar2 + 0xc) = puVar8;
            *puVar8 = uVar5 & 3 | iVar2 + 8U;
          }
          if (*piVar9 == 0) {
LAB_00116238:
            if (piVar9[3] != 0) {
              QMapNode<QString, QVariant>::destroySubTree();
              QMapDataBase::freeTree(piVar9,piVar9[3],8);
            }
            QMapDataBase::freeData(piVar9);
          }
          else if (*piVar9 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar7 = *piVar9;
              bVar1 = (bool)hasExclusiveAccess(piVar9);
            } while (!bVar1);
            *piVar9 = iVar7 + -1;
            DataMemoryBarrier(0xf);
            if (iVar7 + -1 == 0) {
              piVar9 = (int *)*param_1;
              goto LAB_00116238;
            }
          }
          *param_1 = iVar2;
          QMapDataBase::recalcMostLeftNode(iVar2);
          puVar8 = (uint *)*param_1;
        }
        if ((uint *)puVar8[3] == (uint *)0x0) {
          puVar12 = puVar8 + 2;
          uVar5 = 1;
LAB_001161c8:
          iVar2 = QMapDataBase::createNode(puVar8,0x20,8,puVar12,uVar5);
          if ((iVar2 != -0xc) && (*(int **)(iVar2 + 0xc) = local_78, 1 < *local_78 + 1U)) {
            DataMemoryBarrier(0xf);
            do {
              bVar1 = (bool)hasExclusiveAccess(local_78);
            } while (!bVar1);
            *local_78 = *local_78 + 1;
            DataMemoryBarrier(0xf);
          }
          uVar14 = uVar5;
          if (iVar2 + 0x10 != 0) {
            QVariant::QVariant(iVar2 + 0x10,local_38);
            uVar14 = uVar5;
          }
        }
        else {
          puVar10 = (uint *)0x0;
          puVar12 = (uint *)puVar8[3];
          while( true ) {
            iVar2 = operator<(puVar12 + 3,&local_78);
            if (iVar2 == 0) {
              puVar8 = (uint *)puVar12[1];
              puVar10 = puVar12;
            }
            else {
              puVar8 = (uint *)puVar12[2];
            }
            uVar5 = (uint)(iVar2 == 0);
            if (puVar8 == (uint *)0x0) break;
            puVar12 = puVar8;
          }
          if ((puVar10 == (uint *)0x0) ||
             (iVar2 = operator<(&local_78,puVar10 + 3), iVar2 != 0)) {
            puVar8 = (uint *)*param_1;
            goto LAB_001161c8;
          }
          QVariant::operator=(puVar10 + 4,local_38);
        }
        QVariant::~QVariant(local_38);
        QString::~QString(&local_78);
        QVariant::~QVariant(auStack_48);
      }
    }
    QString::QString(auStack_74,DAT_001164bc + 0x116284);
    uVar13 = CONCAT22(uVar15,0x20);
    QString::arg(auStack_70,auStack_74,DAT_001164c0 + 0x1162cc,0,uVar13);
    uVar15 = (undefined2)((uint)uVar13 >> 0x10);
    QSqlQuery::exec(auStack_50,auStack_70);
    QString::~QString(auStack_70);
    QString::~QString(auStack_74);
    QSqlQuery::~QSqlQuery(auStack_50);
  }
LAB_00115dd0:
  local_38[0] = *(int **)(DAT_0011648c + 0x115de0);
  if (1 < *local_38[0] + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_38[0]);
    } while (!bVar1);
    *local_38[0] = *local_38[0] + 1;
    DataMemoryBarrier(0xf);
  }
  QString::QString(auStack_6c,DAT_00116490 + 0x115eb8);
  LOG::LOG(auStack_50,local_38,auStack_6c);
  QString::QString(auStack_68,DAT_00116494 + 0x115e4c);
  QString::arg
            (auStack_64,auStack_68,DAT_00116498 + 0x115e90,0,CONCAT22(uVar15,0x20));
  LOG::info(auStack_50,auStack_64);
  QString::~QString(auStack_64);
  QString::~QString(auStack_68);
  QString::~QString(auStack_4c);
  QString::~QString(auStack_50);
  QString::~QString(auStack_6c);
  QString::~QString(local_38);
  QSqlDatabase::close(auStack_b0);
  QSqlDatabase::~QSqlDatabase(auStack_b0);
  return param_1;
}

// 0x001164c4  GlobalController::getOffsetList()
int * GlobalController::getOffsetList(int *param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  void *pvVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  size_t sVar11;
  int iVar12;
  int iVar13;
  uint *puVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int *piVar19;
  int iVar20;
  void *pvVar21;
  uint uVar22;
  int iVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  uint local_3c;
  uint local_38;
  undefined4 local_34 [2];

  iVar12 = DAT_00116b4c + 0x1164dc;
  iVar13 = *(int *)(param_2 + 0x94);
  iVar20 = *(int *)(iVar13 + 0xc);
  piVar3 = (int *)(iVar13 + (*(int *)(iVar13 + 8) + 4) * 4);
  while (piVar3 != (int *)(iVar13 + (iVar20 + 4) * 4)) {
    piVar19 = piVar3 + 1;
    piVar2 = (int *)*piVar3;
    piVar3 = piVar19;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x10))();
    }
  }
  QList<QObject*>::clear(param_2 + 0x94);
  puVar14 = *(uint **)(param_2 + 0x98);
  if (0 < (int)(puVar14[3] - puVar14[2])) {
    iVar23 = 0;
    iVar13 = DAT_00116b50 + 0x116568;
    iVar20 = DAT_00116b54 + 0x116574;
    iVar7 = DAT_00116b58 + 0x116580;
    iVar8 = DAT_00116b5c + 0x11658c;
    iVar9 = DAT_00116b60 + 0x116598;
    iVar10 = DAT_00116b64 + 0x1165a4;
    do {
      if (1 < *puVar14) {
        iVar15 = *(int *)(param_2 + 0x98);
        pvVar21 = (void *)(iVar15 + (*(int *)(iVar15 + 8) + 4) * 4);
        piVar3 = (int *)QListData::detach((int *)(param_2 + 0x98),*(undefined4 *)(iVar15 + 4));
        iVar15 = *(int *)(param_2 + 0x98);
        pvVar4 = (void *)(iVar15 + (*(int *)(iVar15 + 8) + 4) * 4);
        if ((pvVar21 != pvVar4) &&
           (sVar11 = (iVar15 + (*(int *)(iVar15 + 0xc) + 4) * 4) - (int)pvVar4, 3 < (int)sVar11)) {
          memcpy(pvVar4,pvVar21,sVar11);
        }
        if (*piVar3 == 0) {
LAB_00116aa8:
          QListData::dispose(piVar3);
          puVar14 = *(uint **)(param_2 + 0x98);
        }
        else {
          if (*piVar3 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar15 = *piVar3;
              bVar1 = (bool)hasExclusiveAccess(piVar3);
            } while (!bVar1);
            *piVar3 = iVar15 + -1;
            DataMemoryBarrier(0xf);
            if (iVar15 + -1 == 0) goto LAB_00116aa8;
          }
          puVar14 = *(uint **)(param_2 + 0x98);
        }
      }
      uVar22 = puVar14[iVar23 + puVar14[2] + 4];
      switch(uVar22) {
      case 4:
        QMetaObject::tr
                  (auStack_44,*(undefined4 *)(iVar12 + DAT_00116b6c),iVar8,0,0xffffffff);
        goto LAB_001166ac;
      case 5:
        iVar15 = DAT_00116b78 + 0x116a28;
        goto LAB_00116998;
      case 6:
        break;
      case 7:
        QString::QString(auStack_44,DAT_00116b74 + 0x116a10);
        goto LAB_001166ac;
      case 8:
        break;
      case 9:
        break;
      case 10:
        QString::QString(auStack_44,DAT_00116b70 + 0x1169fc);
        goto LAB_001166ac;
      case 0xb:
        break;
      case 0xc:
        break;
      case 0xd:
        break;
      case 0xe:
        break;
      case 0xf:
        QString::QString(auStack_44,iVar7);
        goto LAB_001166ac;
      case 0x10:
        break;
      case 0x11:
        break;
      case 0x12:
        iVar15 = DAT_00116b68 + 0x11699c;
LAB_00116998:
        QMetaObject::tr
                  (auStack_44,*(undefined4 *)(iVar12 + DAT_00116b6c),iVar15,0,0xffffffff);
        goto LAB_001166ac;
      case 0x13:
        QMetaObject::tr
                  (auStack_44,*(undefined4 *)(iVar12 + DAT_00116b6c),iVar20,0,0xffffffff);
        goto LAB_001166ac;
      case 0x14:
        QString::QString(auStack_44,iVar10);
        goto LAB_001166ac;
      case 0x15:
        QString::QString(auStack_44,iVar9);
        goto LAB_001166ac;
      }
      QString::QString(auStack_44,iVar13);
LAB_001166ac:
      GlobalController::getAirUnit(auStack_40,param_2,uVar22);
      puVar14 = *(uint **)(param_2 + 0x9c);
      local_3c = uVar22;
      if (1 < *puVar14) {
        iVar15 = QMapDataBase::createData();
        piVar3 = *(int **)(param_2 + 0x9c);
        if (piVar3[3] != 0) {
          puVar14 = (uint *)QMapNode<int, float>::copy(piVar3[3],iVar15);
          piVar3 = *(int **)(param_2 + 0x9c);
          uVar6 = *puVar14;
          *(uint **)(iVar15 + 0xc) = puVar14;
          *puVar14 = uVar6 & 3 | iVar15 + 8U;
        }
        if (*piVar3 == 0) {
LAB_00116a84:
          if (piVar3[3] != 0) {
            QMapDataBase::freeTree(piVar3,piVar3[3],4);
          }
          QMapDataBase::freeData(piVar3);
        }
        else if (*piVar3 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar16 = *piVar3;
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = iVar16 + -1;
          DataMemoryBarrier(0xf);
          if (iVar16 + -1 == 0) {
            piVar3 = *(int **)(param_2 + 0x9c);
            goto LAB_00116a84;
          }
        }
        *(int *)(param_2 + 0x9c) = iVar15;
        QMapDataBase::recalcMostLeftNode(iVar15);
        puVar14 = *(uint **)(param_2 + 0x9c);
      }
      if (puVar14[3] == 0) {
LAB_001167a4:
        local_38 = 0;
        uVar6 = QMap<int, float>::insert(param_2 + 0x9c,&local_3c,&local_38);
      }
      else {
        uVar6 = 0;
        uVar18 = puVar14[3];
        do {
          if (*(int *)(uVar18 + 0xc) < (int)local_3c) {
            uVar17 = *(uint *)(uVar18 + 8);
          }
          else {
            uVar17 = *(uint *)(uVar18 + 4);
            uVar6 = uVar18;
          }
          uVar18 = uVar17;
        } while (uVar17 != 0);
        if ((uVar6 == 0) || ((int)local_3c < *(int *)(uVar6 + 0xc))) goto LAB_001167a4;
      }
      puVar14 = *(uint **)(param_2 + 0xa0);
      uVar25 = *(undefined4 *)(uVar6 + 0x10);
      local_38 = uVar22;
      if (1 < *puVar14) {
        iVar15 = QMapDataBase::createData();
        piVar3 = *(int **)(param_2 + 0xa0);
        if (piVar3[3] != 0) {
          puVar14 = (uint *)QMapNode<int, float>::copy(piVar3[3],iVar15);
          piVar3 = *(int **)(param_2 + 0xa0);
          uVar6 = *puVar14;
          *(uint **)(iVar15 + 0xc) = puVar14;
          *puVar14 = uVar6 & 3 | iVar15 + 8U;
        }
        if (*piVar3 == 0) {
LAB_00116a60:
          if (piVar3[3] != 0) {
            QMapDataBase::freeTree(piVar3,piVar3[3],4);
          }
          QMapDataBase::freeData(piVar3);
        }
        else if (*piVar3 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar16 = *piVar3;
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = iVar16 + -1;
          DataMemoryBarrier(0xf);
          if (iVar16 + -1 == 0) {
            piVar3 = *(int **)(param_2 + 0xa0);
            goto LAB_00116a60;
          }
        }
        *(int *)(param_2 + 0xa0) = iVar15;
        QMapDataBase::recalcMostLeftNode(iVar15);
        puVar14 = *(uint **)(param_2 + 0xa0);
      }
      if (puVar14[3] == 0) {
LAB_001168ac:
        local_34[0] = 0;
        uVar6 = QMap<int, float>::insert(param_2 + 0xa0,&local_38,local_34);
      }
      else {
        uVar6 = 0;
        uVar18 = puVar14[3];
        do {
          if (*(int *)(uVar18 + 0xc) < (int)local_38) {
            uVar17 = *(uint *)(uVar18 + 8);
          }
          else {
            uVar17 = *(uint *)(uVar18 + 4);
            uVar6 = uVar18;
          }
          uVar18 = uVar17;
        } while (uVar17 != 0);
        if ((uVar6 == 0) || ((int)local_38 < *(int *)(uVar6 + 0xc))) goto LAB_001168ac;
      }
      uVar24 = *(undefined4 *)(uVar6 + 0x10);
      uVar5 = operator new(0x2c);
      AirOffsetData::AirOffsetData
                (uVar25,uVar24,uVar5,uVar22,auStack_44,auStack_40);
      local_34[0] = uVar5;
      QList<QObject*>::append(param_2 + 0x94);
      iVar23 = iVar23 + 1;
      QString::~QString(auStack_40);
      QString::~QString(auStack_44);
      puVar14 = *(uint **)(param_2 + 0x98);
    } while (iVar23 < (int)(puVar14[3] - puVar14[2]));
  }
  piVar3 = *(int **)(param_2 + 0x94);
  *param_1 = (int)piVar3;
  if (*piVar3 == 0) {
    QListData::detach(param_1,piVar3[1]);
    iVar12 = *param_1;
    pvVar4 = (void *)(iVar12 + (*(int *)(iVar12 + 8) + 4) * 4);
    pvVar21 = (void *)(*(int *)(param_2 + 0x94) + (*(int *)(*(int *)(param_2 + 0x94) + 8) + 4) * 4);
    if ((pvVar4 != pvVar21) &&
       (sVar11 = (iVar12 + (*(int *)(iVar12 + 0xc) + 4) * 4) - (int)pvVar4, 3 < (int)sVar11)) {
      memcpy(pvVar4,pvVar21,sVar11);
      return param_1;
    }
  }
  else if (*piVar3 != -1) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    DataMemoryBarrier(0xf);
  }
  return param_1;
}

// 0x00116b7c  GlobalController::setSensorPercentageOffset(Global::AirType, float, bool)
void GlobalController::setSensorPercentageOffset
               (uint param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  undefined4 uVar11;
  uint *puVar12;
  int *piVar13;
  undefined1 auStack_44 [4];
  undefined4 local_40 [5];

  iVar1 = DAT_00116ed0;
  local_40[0] = QString::fromAscii_helper(DAT_00116ecc + 0x116b98,0x1c);
  QString::arg(auStack_44,local_40,param_3,param_3 >> 0x1f,0,10,0x20);
  QString::~QString(local_40);
  puVar12 = *(uint **)(param_2 + 0xa0);
  if (1 < *puVar12) {
    iVar3 = QMapDataBase::createData();
    piVar13 = *(int **)(param_2 + 0xa0);
    if (piVar13[3] != 0) {
      puVar12 = (uint *)QMapNode<int, float>::copy(piVar13[3],iVar3);
      piVar13 = *(int **)(param_2 + 0xa0);
      uVar4 = *puVar12;
      *(uint **)(iVar3 + 0xc) = puVar12;
      *puVar12 = uVar4 & 3 | iVar3 + 8U;
    }
    if (*piVar13 == 0) {
LAB_00116e2c:
      if (piVar13[3] != 0) {
        QMapDataBase::freeTree(piVar13,piVar13[3],4);
      }
      QMapDataBase::freeData(piVar13);
    }
    else if (*piVar13 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *piVar13;
        bVar2 = (bool)hasExclusiveAccess(piVar13);
      } while (!bVar2);
      *piVar13 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) {
        piVar13 = *(int **)(param_2 + 0xa0);
        goto LAB_00116e2c;
      }
    }
    *(int *)(param_2 + 0xa0) = iVar3;
    QMapDataBase::recalcMostLeftNode(iVar3);
    puVar12 = *(uint **)(param_2 + 0xa0);
  }
  if (puVar12[3] != 0) {
    uVar4 = 0;
    uVar8 = puVar12[3];
    do {
      if (*(int *)(uVar8 + 0xc) < param_3) {
        uVar9 = *(uint *)(uVar8 + 8);
      }
      else {
        uVar9 = *(uint *)(uVar8 + 4);
        uVar4 = uVar8;
      }
      uVar8 = uVar9;
    } while (uVar9 != 0);
    if ((uVar4 != 0) && (*(int *)(uVar4 + 0xc) <= param_3)) {
      puVar6 = (uint *)(uVar4 + 0x10);
      goto LAB_00116dd0;
    }
  }
  if (1 < *puVar12) {
    iVar3 = QMapDataBase::createData();
    piVar13 = *(int **)(param_2 + 0xa0);
    if (piVar13[3] != 0) {
      puVar12 = (uint *)QMapNode<int, float>::copy(piVar13[3],iVar3);
      piVar13 = *(int **)(param_2 + 0xa0);
      uVar4 = *puVar12;
      *(uint **)(iVar3 + 0xc) = puVar12;
      *puVar12 = uVar4 & 3 | iVar3 + 8U;
    }
    if (*piVar13 == 0) {
LAB_00116e84:
      if (piVar13[3] != 0) {
        QMapDataBase::freeTree(piVar13,piVar13[3],4);
      }
      QMapDataBase::freeData(piVar13);
    }
    else if (*piVar13 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *piVar13;
        bVar2 = (bool)hasExclusiveAccess(piVar13);
      } while (!bVar2);
      *piVar13 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) {
        piVar13 = *(int **)(param_2 + 0xa0);
        goto LAB_00116e84;
      }
    }
    *(int *)(param_2 + 0xa0) = iVar3;
    QMapDataBase::recalcMostLeftNode(iVar3);
    puVar12 = *(uint **)(param_2 + 0xa0);
  }
  if ((uint *)puVar12[3] == (uint *)0x0) {
    puVar10 = puVar12 + 2;
    bVar2 = true;
  }
  else {
    puVar6 = (uint *)0x0;
    puVar10 = (uint *)puVar12[3];
    while( true ) {
      bVar2 = param_3 <= (int)puVar10[3];
      if (bVar2) {
        puVar5 = (uint *)puVar10[1];
        puVar6 = puVar10;
      }
      else {
        puVar5 = (uint *)puVar10[2];
      }
      if (puVar5 == (uint *)0x0) break;
      puVar10 = puVar5;
    }
    if ((puVar6 != (uint *)0x0) && ((int)puVar6[3] <= param_3)) {
      puVar6 = puVar6 + 4;
      *puVar6 = 0;
      goto LAB_00116dd0;
    }
  }
  iVar3 = QMapDataBase::createNode(puVar12,0x14,4,puVar10,bVar2);
  if (iVar3 != -0xc) {
    *(int *)(iVar3 + 0xc) = param_3;
  }
  puVar6 = (uint *)(iVar3 + 0x10);
  if (puVar6 != (uint *)0x0) {
    *(undefined4 *)(iVar3 + 0x10) = 0;
  }
LAB_00116dd0:
  *puVar6 = param_1;
  QVariant::QVariant(param_1,local_40);
  uVar11 = *(undefined4 *)(iVar1 + 0x116bd0 + DAT_00116ed4);
  QSettings::setValue(uVar11,auStack_44,local_40);
  QVariant::~QVariant(local_40);
  if (param_4 != 0) {
    QSettings::sync(uVar11);
    QTimer::start(*(undefined4 *)(param_2 + 0xa4));
  }
  QString::~QString(auStack_44);
  return;
}

// 0x00116ed8  GlobalController::setSensorValueOffset(Global::AirType, float, bool)
void GlobalController::setSensorValueOffset
               (uint param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  undefined4 uVar11;
  uint *puVar12;
  int *piVar13;
  undefined1 auStack_44 [4];
  undefined4 local_40 [5];

  iVar1 = DAT_0011722c;
  local_40[0] = QString::fromAscii_helper(DAT_00117228 + 0x116ef4,0x17);
  QString::arg(auStack_44,local_40,param_3,param_3 >> 0x1f,0,10,0x20);
  QString::~QString(local_40);
  puVar12 = *(uint **)(param_2 + 0x9c);
  if (1 < *puVar12) {
    iVar3 = QMapDataBase::createData();
    piVar13 = *(int **)(param_2 + 0x9c);
    if (piVar13[3] != 0) {
      puVar12 = (uint *)QMapNode<int, float>::copy(piVar13[3],iVar3);
      piVar13 = *(int **)(param_2 + 0x9c);
      uVar4 = *puVar12;
      *(uint **)(iVar3 + 0xc) = puVar12;
      *puVar12 = uVar4 & 3 | iVar3 + 8U;
    }
    if (*piVar13 == 0) {
LAB_00117188:
      if (piVar13[3] != 0) {
        QMapDataBase::freeTree(piVar13,piVar13[3],4);
      }
      QMapDataBase::freeData(piVar13);
    }
    else if (*piVar13 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *piVar13;
        bVar2 = (bool)hasExclusiveAccess(piVar13);
      } while (!bVar2);
      *piVar13 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) {
        piVar13 = *(int **)(param_2 + 0x9c);
        goto LAB_00117188;
      }
    }
    *(int *)(param_2 + 0x9c) = iVar3;
    QMapDataBase::recalcMostLeftNode(iVar3);
    puVar12 = *(uint **)(param_2 + 0x9c);
  }
  if (puVar12[3] != 0) {
    uVar4 = 0;
    uVar8 = puVar12[3];
    do {
      if (*(int *)(uVar8 + 0xc) < param_3) {
        uVar9 = *(uint *)(uVar8 + 8);
      }
      else {
        uVar9 = *(uint *)(uVar8 + 4);
        uVar4 = uVar8;
      }
      uVar8 = uVar9;
    } while (uVar9 != 0);
    if ((uVar4 != 0) && (*(int *)(uVar4 + 0xc) <= param_3)) {
      puVar6 = (uint *)(uVar4 + 0x10);
      goto LAB_0011712c;
    }
  }
  if (1 < *puVar12) {
    iVar3 = QMapDataBase::createData();
    piVar13 = *(int **)(param_2 + 0x9c);
    if (piVar13[3] != 0) {
      puVar12 = (uint *)QMapNode<int, float>::copy(piVar13[3],iVar3);
      piVar13 = *(int **)(param_2 + 0x9c);
      uVar4 = *puVar12;
      *(uint **)(iVar3 + 0xc) = puVar12;
      *puVar12 = uVar4 & 3 | iVar3 + 8U;
    }
    if (*piVar13 == 0) {
LAB_001171e0:
      if (piVar13[3] != 0) {
        QMapDataBase::freeTree(piVar13,piVar13[3],4);
      }
      QMapDataBase::freeData(piVar13);
    }
    else if (*piVar13 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *piVar13;
        bVar2 = (bool)hasExclusiveAccess(piVar13);
      } while (!bVar2);
      *piVar13 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) {
        piVar13 = *(int **)(param_2 + 0x9c);
        goto LAB_001171e0;
      }
    }
    *(int *)(param_2 + 0x9c) = iVar3;
    QMapDataBase::recalcMostLeftNode(iVar3);
    puVar12 = *(uint **)(param_2 + 0x9c);
  }
  if ((uint *)puVar12[3] == (uint *)0x0) {
    puVar10 = puVar12 + 2;
    bVar2 = true;
  }
  else {
    puVar6 = (uint *)0x0;
    puVar10 = (uint *)puVar12[3];
    while( true ) {
      bVar2 = param_3 <= (int)puVar10[3];
      if (bVar2) {
        puVar5 = (uint *)puVar10[1];
        puVar6 = puVar10;
      }
      else {
        puVar5 = (uint *)puVar10[2];
      }
      if (puVar5 == (uint *)0x0) break;
      puVar10 = puVar5;
    }
    if ((puVar6 != (uint *)0x0) && ((int)puVar6[3] <= param_3)) {
      puVar6 = puVar6 + 4;
      *puVar6 = 0;
      goto LAB_0011712c;
    }
  }
  iVar3 = QMapDataBase::createNode(puVar12,0x14,4,puVar10,bVar2);
  if (iVar3 != -0xc) {
    *(int *)(iVar3 + 0xc) = param_3;
  }
  puVar6 = (uint *)(iVar3 + 0x10);
  if (puVar6 != (uint *)0x0) {
    *(undefined4 *)(iVar3 + 0x10) = 0;
  }
LAB_0011712c:
  *puVar6 = param_1;
  QVariant::QVariant(param_1,local_40);
  uVar11 = *(undefined4 *)(iVar1 + 0x116f2c + DAT_00117230);
  QSettings::setValue(uVar11,auStack_44,local_40);
  QVariant::~QVariant(local_40);
  if (param_4 != 0) {
    QSettings::sync(uVar11);
    QTimer::start(*(undefined4 *)(param_2 + 0xa4));
  }
  QString::~QString(auStack_44);
  return;
}

// 0x00117234  GlobalController::settingChanged(QJsonObject)
void GlobalController::settingChanged(int param_1,undefined4 param_2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  char cVar12;
  char cVar13;
  char cVar14;
  char cVar15;
  char cVar16;
  char cVar17;
  undefined4 uVar18;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 local_3c;
  undefined4 local_38 [5];

  iVar6 = DAT_001176b8 + 0x117254;
  local_38[0] = QString::fromAscii_helper(DAT_001176bc + 0x11725c,8);
  iVar4 = QJsonObject::contains(param_2,local_38);
  QString::~QString(local_38);
  if (iVar4 == 0) {
    cVar13 = '\b';
    cVar12 = '\x04';
    cVar16 = '\x05';
    cVar11 = '\x06';
    cVar17 = '\a';
    cVar14 = '\x03';
    cVar10 = '\x02';
    cVar7 = '\x01';
  }
  else {
    local_3c = QString::fromAscii_helper(DAT_001176c0 + 0x11729c,8);
    QJsonObject::value(local_38,param_2,&local_3c);
    uVar18 = QJsonValue::toDouble((int)DAT_001176b0,local_38);
    GlobalController::setSensorPercentageOffset
              ((float)((double)CONCAT44(extraout_s1,uVar18) / 10.0),param_1,7,0);
    cVar14 = '\x04';
    QJsonValue::~QJsonValue(local_38);
    cVar10 = '\x03';
    QString::~QString(&local_3c);
    cVar7 = '\x02';
    cVar13 = '\t';
    cVar12 = '\x05';
    cVar16 = '\x06';
    cVar11 = '\a';
    cVar17 = '\b';
  }
  local_38[0] = QString::fromAscii_helper(DAT_001176c4 + 0x117324,9);
  iVar5 = QJsonObject::contains(param_2,local_38);
  QString::~QString(local_38);
  cVar8 = iVar4 != 0;
  cVar1 = cVar17;
  cVar2 = cVar11;
  cVar3 = cVar16;
  cVar15 = cVar14;
  cVar9 = cVar10;
  if (iVar5 != 0) {
    local_3c = QString::fromAscii_helper(DAT_001176c8 + 0x11735c,9);
    QJsonObject::value(local_38,param_2,&local_3c);
    uVar18 = QJsonValue::toDouble((int)DAT_001176b0,local_38);
    GlobalController::setSensorPercentageOffset
              ((float)((double)CONCAT44(extraout_s1_00,uVar18) / 10.0),param_1,10,0);
    QJsonValue::~QJsonValue(local_38);
    QString::~QString(&local_3c);
    cVar8 = cVar7;
    cVar1 = cVar13;
    cVar2 = cVar17;
    cVar3 = cVar11;
    cVar15 = cVar12;
    cVar9 = cVar14;
    cVar12 = cVar16;
    cVar7 = cVar10;
  }
  local_38[0] = QString::fromAscii_helper(DAT_001176cc + 0x1173e8,9);
  iVar4 = QJsonObject::contains(param_2,local_38);
  QString::~QString(local_38);
  cVar13 = cVar2;
  cVar17 = cVar12;
  cVar11 = cVar9;
  if (iVar4 != 0) {
    local_3c = QString::fromAscii_helper(DAT_001176d0 + 0x117420,9);
    QJsonObject::value(local_38,param_2,&local_3c);
    uVar18 = QJsonValue::toDouble((int)DAT_001176b0,local_38);
    GlobalController::setSensorPercentageOffset
              ((float)((double)CONCAT44(extraout_s1_01,uVar18) / 10.0),param_1,9,0);
    QJsonValue::~QJsonValue(local_38);
    QString::~QString(&local_3c);
    cVar8 = cVar7;
    cVar13 = cVar1;
    cVar17 = cVar3;
    cVar11 = cVar15;
    cVar15 = cVar12;
    cVar3 = cVar2;
    cVar7 = cVar9;
  }
  local_38[0] = QString::fromAscii_helper(DAT_001176d4 + 0x1174a4,9);
  iVar4 = QJsonObject::contains(param_2,local_38);
  QString::~QString(local_38);
  cVar12 = cVar3;
  cVar16 = cVar15;
  cVar10 = cVar11;
  if (iVar4 != 0) {
    local_3c = QString::fromAscii_helper(DAT_001176d8 + 0x1174dc,9);
    QJsonObject::value(local_38,param_2,&local_3c);
    uVar18 = QJsonValue::toDouble((int)DAT_001176b0,local_38);
    GlobalController::setSensorPercentageOffset
              ((float)((double)CONCAT44(extraout_s1_02,uVar18) / 10.0),param_1,0xf,0);
    QJsonValue::~QJsonValue(local_38);
    QString::~QString(&local_3c);
    cVar8 = cVar7;
    cVar12 = cVar13;
    cVar16 = cVar17;
    cVar10 = cVar15;
    cVar17 = cVar3;
    cVar7 = cVar11;
  }
  local_38[0] = QString::fromAscii_helper(DAT_001176dc + 0x117558,0xd);
  iVar4 = QJsonObject::contains(param_2,local_38);
  QString::~QString(local_38);
  cVar13 = cVar17;
  cVar11 = cVar10;
  if (iVar4 != 0) {
    local_3c = QString::fromAscii_helper(DAT_001176e0 + 0x117590,0xd);
    QJsonObject::value(local_38,param_2,&local_3c);
    uVar18 = QJsonValue::toDouble((int)DAT_001176b0,local_38);
    GlobalController::setSensorPercentageOffset
              ((float)((double)CONCAT44(extraout_s1_03,uVar18) / 10.0),param_1,5,0);
    QJsonValue::~QJsonValue(local_38);
    QString::~QString(&local_3c);
    cVar8 = cVar7;
    cVar13 = cVar12;
    cVar11 = cVar16;
    cVar16 = cVar17;
    cVar7 = cVar10;
  }
  local_38[0] = QString::fromAscii_helper(DAT_001176e4 + 0x117604,10);
  iVar4 = QJsonObject::contains(param_2,local_38);
  QString::~QString(local_38);
  cVar17 = cVar16;
  cVar12 = cVar11;
  if (iVar4 != 0) {
    local_3c = QString::fromAscii_helper(DAT_001176e8 + 0x11763c,10);
    QJsonObject::value(local_38,param_2,&local_3c);
    uVar18 = QJsonValue::toDouble((int)DAT_001176b0,local_38);
    GlobalController::setSensorValueOffset
              ((float)(double)CONCAT44(extraout_s1_04,uVar18),param_1,7,0);
    QJsonValue::~QJsonValue(local_38);
    QString::~QString(&local_3c);
    cVar8 = cVar7;
    cVar17 = cVar13;
    cVar12 = cVar16;
    cVar7 = cVar11;
  }
  local_38[0] = QString::fromAscii_helper(DAT_001176ec + 0x1176a0,0xb);
  iVar4 = QJsonObject::contains(param_2,local_38);
  QString::~QString(local_38);
  cVar13 = cVar12;
  if (iVar4 != 0) {
    local_3c = QString::fromAscii_helper(DAT_001176f0 + 0x117724,0xb);
    QJsonObject::value(local_38,param_2,&local_3c);
    uVar18 = QJsonValue::toDouble((int)DAT_00117a30,local_38);
    GlobalController::setSensorValueOffset
              ((float)(double)CONCAT44(extraout_s1_05,uVar18),param_1,10,0);
    QJsonValue::~QJsonValue(local_38);
    QString::~QString(&local_3c);
    cVar8 = cVar7;
    cVar13 = cVar17;
    cVar7 = cVar12;
  }
  local_38[0] = QString::fromAscii_helper(DAT_00117a40 + 0x117784,0xb);
  iVar4 = QJsonObject::contains(param_2,local_38);
  QString::~QString(local_38);
  if (iVar4 != 0) {
    local_3c = QString::fromAscii_helper(DAT_00117a44 + 0x1177bc,0xb);
    QJsonObject::value(local_38,param_2,&local_3c);
    uVar18 = QJsonValue::toDouble((int)DAT_00117a30,local_38);
    GlobalController::setSensorValueOffset
              ((float)(double)CONCAT44(extraout_s1_06,uVar18),param_1,9,0);
    QJsonValue::~QJsonValue(local_38);
    QString::~QString(&local_3c);
    cVar8 = cVar7;
    cVar7 = cVar13;
  }
  local_38[0] = QString::fromAscii_helper(DAT_00117a48 + 0x117818,0x12);
  iVar4 = QJsonObject::contains(param_2,local_38);
  QString::~QString(local_38);
  if (iVar4 != 0) {
    local_3c = QString::fromAscii_helper(DAT_00117a4c + 0x117850,0x12);
    QJsonObject::value(local_38,param_2,&local_3c);
    uVar18 = QJsonValue::toDouble((int)DAT_00117a30,local_38);
    GlobalController::setSensorValueOffset
              ((float)((double)CONCAT44(extraout_s1_07,uVar18) / DAT_00117a38),param_1,4,0);
    QJsonValue::~QJsonValue(local_38);
    QString::~QString(&local_3c);
    cVar8 = cVar7;
  }
  local_38[0] = QString::fromAscii_helper(DAT_00117a50 + 0x1178b0,0xf);
  iVar4 = QJsonObject::contains(param_2,local_38);
  QString::~QString(local_38);
  if (iVar4 == 0) {
    if (cVar8 == '\0') {
      QTimer::start(*(undefined4 *)(param_1 + 0xa4));
      return;
    }
  }
  else {
    QString::QString(&local_3c,DAT_00117a54 + 0x117900);
    QJsonObject::value(local_38,param_2,&local_3c);
    uVar18 = QJsonValue::toDouble((int)DAT_00117a30,local_38);
    GlobalController::setSensorValueOffset
              ((float)((double)CONCAT44(extraout_s1_08,uVar18) / 10.0),param_1,5,0);
    QJsonValue::~QJsonValue(local_38);
    QString::~QString(&local_3c);
  }
  QSettings::sync(*(undefined4 *)(iVar6 + DAT_00117a58));
  GlobalController::offsetListChanged(param_1);
  QTimer::start(*(undefined4 *)(param_1 + 0xa4));
  return;
}

// 0x00117a5c  GlobalController::initFromOldDatabase()
void GlobalController::initFromOldDatabase(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  int *local_854;
  undefined1 auStack_850 [4];
  undefined1 auStack_84c [4];
  undefined1 auStack_848 [4];
  undefined1 auStack_844 [4];
  undefined1 auStack_840 [4];
  undefined1 auStack_83c [4];
  undefined1 auStack_838 [4];
  undefined1 auStack_834 [4];
  undefined1 auStack_830 [4];
  undefined1 auStack_82c [4];
  undefined1 auStack_828 [4];
  undefined1 auStack_824 [4];
  undefined1 auStack_820 [4];
  undefined1 auStack_81c [4];
  undefined1 auStack_818 [4];
  undefined1 auStack_814 [4];
  undefined1 auStack_810 [4];
  undefined1 auStack_80c [4];
  undefined1 auStack_808 [4];
  undefined1 auStack_804 [4];
  undefined1 auStack_800 [4];
  undefined1 auStack_7fc [4];
  undefined1 auStack_7f8 [4];
  undefined1 auStack_7f4 [4];
  undefined1 auStack_7f0 [4];
  undefined1 auStack_7ec [4];
  undefined1 auStack_7e8 [4];
  undefined1 auStack_7e4 [4];
  undefined1 auStack_7e0 [4];
  undefined1 auStack_7dc [4];
  undefined1 auStack_7d8 [4];
  undefined1 auStack_7d4 [4];
  undefined1 auStack_7d0 [4];
  undefined1 auStack_7cc [4];
  undefined1 auStack_7c8 [4];
  undefined1 auStack_7c4 [4];
  undefined1 auStack_7c0 [4];
  undefined1 auStack_7bc [4];
  undefined1 auStack_7b8 [4];
  undefined1 auStack_7b4 [4];
  undefined1 auStack_7b0 [4];
  undefined1 auStack_7ac [4];
  undefined1 auStack_7a8 [4];
  undefined1 auStack_7a4 [4];
  undefined1 auStack_7a0 [4];
  undefined1 auStack_79c [4];
  undefined1 auStack_798 [4];
  undefined1 auStack_794 [4];
  undefined1 auStack_790 [4];
  undefined1 auStack_78c [4];
  undefined1 auStack_788 [4];
  undefined1 auStack_784 [4];
  undefined1 auStack_780 [4];
  undefined1 auStack_77c [4];
  undefined1 auStack_778 [4];
  undefined1 auStack_774 [4];
  undefined1 auStack_770 [4];
  undefined1 auStack_76c [4];
  undefined1 auStack_768 [4];
  undefined1 auStack_764 [4];
  undefined1 auStack_760 [4];
  undefined1 auStack_75c [4];
  undefined1 auStack_758 [4];
  undefined1 auStack_754 [4];
  undefined1 auStack_750 [4];
  undefined1 auStack_74c [4];
  undefined1 auStack_748 [4];
  undefined1 auStack_744 [4];
  undefined1 auStack_740 [4];
  undefined1 auStack_73c [4];
  undefined1 auStack_738 [4];
  undefined1 auStack_734 [4];
  undefined1 auStack_730 [4];
  undefined1 auStack_72c [4];
  undefined1 auStack_728 [4];
  undefined1 auStack_724 [4];
  undefined1 auStack_720 [4];
  undefined1 auStack_71c [4];
  undefined1 auStack_718 [4];
  undefined1 auStack_714 [4];
  undefined1 auStack_710 [4];
  undefined1 auStack_70c [4];
  undefined1 auStack_708 [4];
  undefined1 auStack_704 [4];
  undefined1 auStack_700 [4];
  undefined1 auStack_6fc [4];
  undefined1 auStack_6f8 [4];
  undefined1 auStack_6f4 [4];
  undefined1 auStack_6f0 [4];
  undefined1 auStack_6ec [4];
  undefined1 auStack_6e8 [4];
  undefined1 auStack_6e4 [4];
  undefined1 auStack_6e0 [4];
  undefined1 auStack_6dc [4];
  undefined1 auStack_6d8 [4];
  undefined1 auStack_6d4 [4];
  undefined1 auStack_6d0 [4];
  undefined1 auStack_6cc [4];
  undefined1 auStack_6c8 [4];
  undefined1 auStack_6c4 [4];
  undefined1 auStack_6c0 [4];
  undefined1 auStack_6bc [4];
  undefined1 auStack_6b8 [4];
  undefined1 auStack_6b4 [4];
  undefined1 auStack_6b0 [4];
  undefined1 auStack_6ac [4];
  undefined1 auStack_6a8 [4];
  undefined1 auStack_6a4 [4];
  undefined1 auStack_6a0 [4];
  undefined1 auStack_69c [4];
  undefined1 auStack_698 [4];
  undefined1 auStack_694 [4];
  undefined1 auStack_690 [4];
  undefined1 auStack_68c [4];
  undefined1 auStack_688 [4];
  undefined1 auStack_684 [4];
  undefined1 auStack_680 [4];
  undefined1 auStack_67c [4];
  undefined1 auStack_678 [4];
  undefined1 auStack_674 [4];
  undefined1 auStack_670 [4];
  undefined1 auStack_66c [4];
  undefined1 auStack_668 [4];
  undefined1 auStack_664 [4];
  undefined1 auStack_660 [4];
  undefined1 auStack_65c [4];
  undefined1 auStack_658 [4];
  undefined1 auStack_654 [4];
  undefined1 auStack_650 [4];
  undefined1 auStack_64c [4];
  undefined1 auStack_648 [4];
  undefined1 auStack_644 [4];
  undefined1 auStack_640 [4];
  undefined1 auStack_63c [4];
  undefined1 auStack_638 [4];
  undefined1 auStack_634 [4];
  undefined1 auStack_630 [4];
  undefined1 auStack_62c [4];
  undefined1 auStack_628 [4];
  undefined1 auStack_624 [4];
  undefined1 auStack_620 [4];
  undefined1 auStack_61c [4];
  undefined1 auStack_618 [4];
  undefined1 auStack_614 [4];
  undefined1 auStack_610 [4];
  undefined1 auStack_60c [4];
  undefined1 auStack_608 [4];
  undefined1 auStack_604 [4];
  undefined1 auStack_600 [4];
  undefined1 auStack_5fc [4];
  undefined1 auStack_5f8 [4];
  undefined1 auStack_5f4 [4];
  undefined1 auStack_5f0 [4];
  undefined1 auStack_5ec [4];
  undefined1 auStack_5e8 [4];
  undefined1 auStack_5e4 [4];
  undefined1 auStack_5e0 [4];
  undefined1 auStack_5dc [4];
  undefined1 auStack_5d8 [16];
  undefined1 auStack_5c8 [16];
  undefined1 auStack_5b8 [16];
  undefined1 auStack_5a8 [16];
  undefined1 auStack_598 [16];
  undefined1 auStack_588 [16];
  undefined1 auStack_578 [16];
  undefined1 auStack_568 [16];
  undefined1 auStack_558 [16];
  undefined1 auStack_548 [16];
  undefined1 auStack_538 [16];
  undefined1 auStack_528 [16];
  undefined1 auStack_518 [16];
  undefined1 auStack_508 [16];
  undefined1 auStack_4f8 [16];
  undefined1 auStack_4e8 [16];
  undefined1 auStack_4d8 [16];
  undefined1 auStack_4c8 [16];
  undefined1 auStack_4b8 [16];
  undefined1 auStack_4a8 [16];
  undefined1 auStack_498 [16];
  undefined1 auStack_488 [16];
  undefined1 auStack_478 [16];
  undefined1 auStack_468 [16];
  undefined1 auStack_458 [16];
  undefined1 auStack_448 [16];
  undefined1 auStack_438 [16];
  undefined1 auStack_428 [16];
  undefined1 auStack_418 [16];
  undefined1 auStack_408 [16];
  undefined1 auStack_3f8 [16];
  undefined1 auStack_3e8 [16];
  undefined1 auStack_3d8 [16];
  undefined1 auStack_3c8 [16];
  undefined1 auStack_3b8 [16];
  undefined1 auStack_3a8 [16];
  undefined1 auStack_398 [16];
  undefined1 auStack_388 [16];
  undefined1 auStack_378 [16];
  undefined1 auStack_368 [16];
  undefined1 auStack_358 [16];
  undefined1 auStack_348 [16];
  undefined1 auStack_338 [16];
  undefined1 auStack_328 [16];
  undefined1 auStack_318 [16];
  undefined1 auStack_308 [16];
  undefined1 auStack_2f8 [16];
  undefined1 auStack_2e8 [16];
  undefined1 auStack_2d8 [16];
  undefined1 auStack_2c8 [16];
  undefined1 auStack_2b8 [16];
  undefined1 auStack_2a8 [16];
  undefined1 auStack_298 [16];
  undefined1 auStack_288 [16];
  undefined1 auStack_278 [16];
  undefined1 auStack_268 [16];
  undefined1 auStack_258 [16];
  undefined1 auStack_248 [16];
  undefined1 auStack_238 [16];
  undefined1 auStack_228 [16];
  undefined1 auStack_218 [16];
  undefined1 auStack_208 [16];
  undefined1 auStack_1f8 [16];
  undefined1 auStack_1e8 [16];
  undefined1 auStack_1d8 [16];
  undefined1 auStack_1c8 [16];
  undefined1 auStack_1b8 [16];
  undefined1 auStack_1a8 [16];
  undefined1 auStack_198 [16];
  undefined1 auStack_188 [16];
  undefined1 auStack_178 [16];
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [16];
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [16];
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
  undefined4 local_48 [2];
  undefined4 local_40;
  undefined4 local_38 [2];
  undefined4 local_30;

  iVar5 = DAT_00118a64 + 0x117a7c;
  GlobalController::getConfigFormOldDatabase(&local_854,param_1);
  if (local_854[1] != 0) {
    QString::QString(auStack_850,DAT_00118a68 + 0x117ab0);
    iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_850);
    QString::~QString(auStack_850);
    if (iVar1 != 0) {
      QString::QString(auStack_84c,DAT_00118a6c + 0x117ae4);
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_84c);
      if (iVar1 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar1 + 0x10);
      }
      QVariant::QVariant(auStack_5d8,puVar3);
      uVar2 = QVariant::toBool(auStack_5d8);
      QVariant::QVariant(auStack_5c8,uVar2);
      QSettings::setValue
                (*(undefined4 *)(iVar5 + DAT_00118a74),DAT_00118a70 + 0x117b64,auStack_5c8);
      QVariant::~QVariant(auStack_5c8);
      QVariant::~QVariant(auStack_5d8);
      QVariant::~QVariant(local_38);
      QString::~QString(auStack_84c);
    }
    QString::QString(auStack_848,DAT_00118a78 + 0x117b94);
    iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_848);
    QString::~QString(auStack_848);
    if (iVar1 != 0) {
      QString::QString(auStack_844,DAT_00118a7c + 0x117bcc);
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_844);
      if (iVar1 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar1 + 0x10);
      }
      QVariant::QVariant(auStack_5b8,puVar3);
      iVar1 = QVariant::toInt(auStack_5b8,0);
      QVariant::~QVariant(auStack_5b8);
      QVariant::~QVariant(local_38);
      QString::~QString(auStack_844);
      if (iVar1 == 1) {
        puVar4 = auStack_588;
        QVariant::QVariant(puVar4,0x1002);
        QSettings::setValue
                  (*(undefined4 *)(iVar5 + DAT_0011c220),DAT_0011c22c + 0x11bed0,puVar4);
      }
      else if (iVar1 == 2) {
        puVar4 = auStack_598;
        QVariant::QVariant(puVar4,0x1000);
        QSettings::setValue
                  (*(undefined4 *)(iVar5 + DAT_0011c220),DAT_0011c240 + 0x11c010,puVar4);
      }
      else {
        if (iVar1 != 0) goto LAB_00117c5c;
        puVar4 = auStack_5a8;
        QVariant::QVariant(puVar4,0x1001);
        QSettings::setValue
                  (*(undefined4 *)(iVar5 + DAT_0011c220),DAT_0011c234 + 0x11bf40,puVar4);
      }
      QVariant::~QVariant(puVar4);
    }
LAB_00117c5c:
    QString::QString(auStack_840,DAT_00118a80 + 0x117c70);
    iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_840);
    QString::~QString(auStack_840);
    if (iVar1 != 0) {
      QString::QString(auStack_83c,DAT_00118a84 + 0x117ca4);
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_83c);
      if (iVar1 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar1 + 0x10);
      }
      QVariant::QVariant(auStack_578,puVar3);
      QSettings::setValue
                (*(undefined4 *)(iVar5 + DAT_00118a74),DAT_00118a88 + 0x117d08,auStack_578);
      QVariant::~QVariant(auStack_578);
      QVariant::~QVariant(local_38);
      QString::~QString(auStack_83c);
    }
    QString::QString(auStack_838,DAT_00118a8c + 0x117d30);
    iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_838);
    QString::~QString(auStack_838);
    if (iVar1 != 0) {
      QString::QString(auStack_834,DAT_00118a90 + 0x117d68);
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_834);
      if (iVar1 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar1 + 0x10);
      }
      QVariant::QVariant(auStack_568,puVar3);
      QSettings::setValue
                (*(undefined4 *)(iVar5 + DAT_00118a74),DAT_00118a94 + 0x117ee0,auStack_568);
      QVariant::~QVariant(auStack_568);
      QVariant::~QVariant(local_38);
      QString::~QString(auStack_834);
    }
    QString::QString(auStack_830,DAT_00118a98 + 0x117e00);
    iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_830);
    QString::~QString(auStack_830);
    if (iVar1 != 0) {
      QString::QString(auStack_82c,DAT_00118a9c + 0x117e34);
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_82c);
      if (iVar1 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar1 + 0x10);
      }
      QVariant::QVariant(auStack_558,puVar3);
      iVar1 = QVariant::toBool(auStack_558);
      QVariant::~QVariant(auStack_558);
      QVariant::~QVariant(local_38);
      QString::~QString(auStack_82c);
      if (iVar1 == 0) {
        puVar4 = auStack_538;
        QVariant::QVariant(puVar4,0x4001);
        QSettings::setValue
                  (*(undefined4 *)(iVar5 + DAT_00118a74),DAT_00118aa0 + 0x117ef4,puVar4);
      }
      else {
        puVar4 = auStack_548;
        QVariant::QVariant(puVar4,0x4000);
        QSettings::setValue
                  (*(undefined4 *)(iVar5 + DAT_0011c220),DAT_0011c21c + 0x11be00,puVar4);
      }
      QVariant::~QVariant(puVar4);
    }
    QString::QString(auStack_828,DAT_00118aa4 + 0x117ef0);
    iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_828);
    QString::~QString(auStack_828);
    if (iVar1 != 0) {
      QString::QString(auStack_824,DAT_00118aa8 + 0x117f28);
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_824);
      if (iVar1 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar1 + 0x10);
      }
      QVariant::QVariant(auStack_528,puVar3);
      QSettings::setValue
                (*(undefined4 *)(iVar5 + DAT_00118a74),DAT_00118aac + 0x1180a4,auStack_528);
      QVariant::~QVariant(auStack_528);
      QVariant::~QVariant(local_38);
      QString::~QString(auStack_824);
    }
    QString::QString(auStack_820,DAT_00118ab0 + 0x117fc0);
    iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_820);
    QString::~QString(auStack_820);
    if (iVar1 != 0) {
      QString::QString(auStack_81c,DAT_00118ab4 + 0x117ff4);
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_81c);
      if (iVar1 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar1 + 0x10);
      }
      QVariant::QVariant(auStack_518,puVar3);
      QSettings::setValue
                (*(undefined4 *)(iVar5 + DAT_00118a74),DAT_00118ab8 + 0x118170,auStack_518);
      QVariant::~QVariant(auStack_518);
      QVariant::~QVariant(local_38);
      QString::~QString(auStack_81c);
    }
    QString::QString(auStack_818,DAT_00118abc + 0x118084);
    iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_818);
    QString::~QString(auStack_818);
    if (iVar1 != 0) {
      QString::QString(auStack_814,DAT_00118ac0 + 0x1180bc);
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_814);
      if (iVar1 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar1 + 0x10);
      }
      QVariant::QVariant(auStack_508,puVar3);
      QSettings::setValue
                (*(undefined4 *)(iVar5 + DAT_00118a74),DAT_00118ac4 + 0x118230,auStack_508);
      QVariant::~QVariant(auStack_508);
      QVariant::~QVariant(local_38);
      QString::~QString(auStack_814);
    }
    QString::QString(auStack_810,DAT_00118ac8 + 0x118154);
    iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_810);
    QString::~QString(auStack_810);
    if (iVar1 != 0) {
      QString::QString(auStack_80c,DAT_00118acc + 0x118188);
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_80c);
      if (iVar1 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar1 + 0x10);
      }
      QVariant::QVariant(auStack_4f8,puVar3);
      QSettings::setValue
                (*(undefined4 *)(iVar5 + DAT_00118a74),DAT_00118ad0 + 0x1182f0,auStack_4f8);
      QVariant::~QVariant(auStack_4f8);
      QVariant::~QVariant(local_38);
      QString::~QString(auStack_80c);
    }
    QString::QString(auStack_808,DAT_00118ad4 + 0x118218);
    iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_808);
    QString::~QString(auStack_808);
    if (iVar1 != 0) {
      QString::QString(auStack_804,DAT_00118ad8 + 0x118250);
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_804);
      if (iVar1 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar1 + 0x10);
      }
      QVariant::QVariant(auStack_4e8,puVar3);
      QSettings::setValue
                (*(undefined4 *)(iVar5 + DAT_00118a74),DAT_00118adc + 0x1183c0,auStack_4e8);
      QVariant::~QVariant(auStack_4e8);
      QVariant::~QVariant(local_38);
      QString::~QString(auStack_804);
    }
    QString::QString(auStack_800,DAT_00118ae0 + 0x1182e8);
    iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_800);
    QString::~QString(auStack_800);
    if (iVar1 != 0) {
      QString::QString(auStack_7fc,DAT_00118ae4 + 0x11831c);
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_7fc);
      if (iVar1 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar1 + 0x10);
      }
      QVariant::QVariant(auStack_4d8,puVar3);
      QSettings::setValue
                (*(undefined4 *)(iVar5 + DAT_00118a74),DAT_00118ae8 + 0x118474,auStack_4d8);
      QVariant::~QVariant(auStack_4d8);
      QVariant::~QVariant(local_38);
      QString::~QString(auStack_7fc);
    }
    QString::QString(auStack_7f8,DAT_00118aec + 0x1183ac);
    iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_7f8);
    QString::~QString(auStack_7f8);
    if (iVar1 != 0) {
      QString::QString(auStack_7f4,DAT_00118af0 + 0x1183e4);
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_7f4);
      if (iVar1 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar1 + 0x10);
      }
      QVariant::QVariant(auStack_4c8,puVar3);
      QSettings::setValue
                (*(undefined4 *)(iVar5 + DAT_00118a74),DAT_00118af4 + 0x118544,auStack_4c8);
      QVariant::~QVariant(auStack_4c8);
      QVariant::~QVariant(local_38);
      QString::~QString(auStack_7f4);
    }
    QString::QString(auStack_7f0,DAT_00118af8 + 0x11847c);
    iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_7f0);
    QString::~QString(auStack_7f0);
    if (iVar1 != 0) {
      QString::QString(auStack_7ec,DAT_00118afc + 0x1184b0);
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_7ec);
      if (iVar1 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar1 + 0x10);
      }
      QVariant::QVariant(auStack_4b8,puVar3);
      uVar2 = QVariant::toBool(auStack_4b8);
      QVariant::QVariant(auStack_4a8,uVar2);
      QSettings::setValue
                (*(undefined4 *)(iVar5 + DAT_00118a74),DAT_00118b00 + 0x118538,auStack_4a8);
      QVariant::~QVariant(auStack_4a8);
      QVariant::~QVariant(auStack_4b8);
      QVariant::~QVariant(local_38);
      QString::~QString(auStack_7ec);
    }
    QString::QString(auStack_7e8,DAT_00118b04 + 0x118560);
    iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_7e8);
    QString::~QString(auStack_7e8);
    if (iVar1 != 0) {
      QString::QString(auStack_7e4,DAT_00118b08 + 0x118598);
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_7e4);
      if (iVar1 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar1 + 0x10);
      }
      QVariant::QVariant(auStack_498,puVar3);
      QSettings::setValue
                (*(undefined4 *)(iVar5 + DAT_00118a74),DAT_00118b0c + 0x1186fc,auStack_498);
      QVariant::~QVariant(auStack_498);
      QVariant::~QVariant(local_38);
      QString::~QString(auStack_7e4);
    }
    QString::QString(auStack_7e0,DAT_00118b10 + 0x118630);
    iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_7e0);
    QString::~QString(auStack_7e0);
    if (iVar1 != 0) {
      QString::QString(auStack_7dc,DAT_00118b14 + 0x118664);
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_7dc);
      if (iVar1 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar1 + 0x10);
      }
      QVariant::QVariant(auStack_488,puVar3);
      QSettings::setValue
                (*(undefined4 *)(iVar5 + DAT_00118a74),DAT_00118b18 + 0x1187e4,auStack_488);
      QVariant::~QVariant(auStack_488);
      QVariant::~QVariant(local_38);
      QString::~QString(auStack_7dc);
    }
    QString::QString(auStack_7d8,DAT_00118b1c + 0x1186f4);
    iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_7d8);
    QString::~QString(auStack_7d8);
    if (iVar1 != 0) {
      QString::QString(auStack_7d4,DAT_00118b20 + 0x11872c);
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_7d4);
      if (iVar1 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar1 + 0x10);
      }
      QVariant::QVariant(auStack_478,puVar3);
      QSettings::setValue
                (*(undefined4 *)(iVar5 + DAT_00118a74),DAT_00118b24 + 0x1188b4,auStack_478);
      QVariant::~QVariant(auStack_478);
      QVariant::~QVariant(local_38);
      QString::~QString(auStack_7d4);
    }
    QString::QString(auStack_7d0,DAT_00118b28 + 0x1187c4);
    iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_7d0);
    QString::~QString(auStack_7d0);
    if (iVar1 != 0) {
      QString::QString(auStack_7cc,DAT_00118b2c + 0x1187f8);
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_7cc);
      if (iVar1 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar1 + 0x10);
      }
      QVariant::QVariant(auStack_468,puVar3);
      QSettings::setValue
                (*(undefined4 *)(iVar5 + DAT_00118a74),DAT_00118b30 + 0x118980,auStack_468);
      QVariant::~QVariant(auStack_468);
      QVariant::~QVariant(local_38);
      QString::~QString(auStack_7cc);
    }
    QString::QString(auStack_7c8,DAT_00118b34 + 0x118888);
    iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_7c8);
    QString::~QString(auStack_7c8);
    if (iVar1 != 0) {
      QString::QString(auStack_7c4,DAT_00118b38 + 0x1188c0);
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_7c4);
      if (iVar1 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar1 + 0x10);
      }
      QVariant::QVariant(auStack_458,puVar3);
      QSettings::setValue
                (*(undefined4 *)(iVar5 + DAT_00118a74),DAT_00118b3c + 0x118a50,auStack_458);
      QVariant::~QVariant(auStack_458);
      QVariant::~QVariant(local_38);
      QString::~QString(auStack_7c4);
    }
    QString::QString(auStack_7c0,DAT_00118b40 + 0x118958);
    iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_7c0);
    QString::~QString(auStack_7c0);
    if (iVar1 != 0) {
      QString::QString(auStack_7bc,DAT_00118b44 + 0x11898c);
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_7bc);
      if (iVar1 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar1 + 0x10);
      }
      QVariant::QVariant(auStack_448,puVar3);
      iVar1 = QVariant::toInt(auStack_448,0);
      QVariant::~QVariant(auStack_448);
      QVariant::~QVariant(local_38);
      QString::~QString(auStack_7bc);
      if (iVar1 == 3) {
        puVar4 = auStack_438;
        QVariant::QVariant(puVar4,0x3005);
        QSettings::setValue
                  (*(undefined4 *)(iVar5 + DAT_0011c220),DAT_0011c230 + 0x11bf00,puVar4);
      }
      else if (iVar1 == 4) {
        puVar4 = auStack_428;
        QVariant::QVariant(puVar4,0x3006);
        QSettings::setValue
                  (*(undefined4 *)(iVar5 + DAT_0011c220),DAT_0011c244 + 0x11c038,puVar4);
      }
      else {
        if (iVar1 != 2) goto LAB_00118a18;
        puVar4 = auStack_418;
        QVariant::QVariant(puVar4,0x3004);
        QSettings::setValue
                  (*(undefined4 *)(iVar5 + DAT_0011c220),DAT_0011c238 + 0x11bf68,puVar4);
      }
      QVariant::~QVariant(puVar4);
    }
LAB_00118a18:
    QString::QString(auStack_7b8,DAT_00118b48 + 0x118a28);
    iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_7b8);
    QString::~QString(auStack_7b8);
    if (iVar1 != 0) {
      QString::QString(auStack_7b4,DAT_00118b4c + 0x118a60);
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_7b4);
      if (iVar1 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar1 + 0x10);
      }
      QVariant::QVariant(auStack_408,puVar3);
      iVar1 = QVariant::toInt(auStack_408,0);
      QVariant::~QVariant(auStack_408);
      QVariant::~QVariant(local_38);
      QString::~QString(auStack_7b4);
      if (iVar1 == 0) {
        puVar4 = auStack_3f8;
        QVariant::QVariant(puVar4,0x3001);
        QSettings::setValue
                  (*(undefined4 *)(iVar5 + DAT_0011c220),DAT_0011c228 + 0x11be94,puVar4);
      }
      else {
        if (iVar1 != 1) goto LAB_00118cc8;
        puVar4 = auStack_3e8;
        QVariant::QVariant(puVar4,0x3002);
        QSettings::setValue
                  (*(undefined4 *)(iVar5 + DAT_0011c220),DAT_0011c224 + 0x11be5c,puVar4);
      }
      QVariant::~QVariant(puVar4);
    }
LAB_00118cc8:
    QString::QString(auStack_7b0,DAT_00118b50 + 0x118cdc);
    iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_7b0);
    QString::~QString(auStack_7b0);
    if (iVar1 != 0) {
      QString::QString(auStack_7ac,DAT_00118b54 + 0x118d10);
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_7ac);
      if (iVar1 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar1 + 0x10);
      }
      QVariant::QVariant(auStack_3d8,puVar3);
      QSettings::setValue
                (*(undefined4 *)(iVar5 + DAT_00118c34),DAT_00118b58 + 0x118e48,auStack_3d8);
      QVariant::~QVariant(auStack_3d8);
      QVariant::~QVariant(local_38);
      QString::~QString(auStack_7ac);
    }
    QString::QString(auStack_7a8,DAT_00118b5c + 0x118da0);
    iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_7a8);
    QString::~QString(auStack_7a8);
    if (iVar1 != 0) {
      QString::QString(auStack_7a4,DAT_00118b60 + 0x118dd8);
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_7a4);
      if (iVar1 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar1 + 0x10);
      }
      QVariant::QVariant(auStack_3c8,puVar3);
      QSettings::setValue
                (*(undefined4 *)(iVar5 + DAT_00118c34),DAT_00118b64 + 0x118e90,auStack_3c8);
      QVariant::~QVariant(auStack_3c8);
      QVariant::~QVariant(local_38);
      QString::~QString(auStack_7a4);
    }
    QString::QString(auStack_7a0,DAT_00118b68 + 0x118e70);
    iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_7a0);
    QString::~QString(auStack_7a0);
    if (iVar1 != 0) {
      QString::QString(auStack_79c,DAT_00118b6c + 0x118ea4);
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_79c);
      if (iVar1 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar1 + 0x10);
      }
      QVariant::QVariant(auStack_3b8,puVar3);
      QSettings::setValue
                (*(undefined4 *)(iVar5 + DAT_00118c34),DAT_00118b70 + 0x118f60,auStack_3b8);
      QVariant::~QVariant(auStack_3b8);
      QVariant::~QVariant(local_38);
      QString::~QString(auStack_79c);
    }
    QString::QString(auStack_798,DAT_00118b74 + 0x118f34);
    iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_798);
    QString::~QString(auStack_798);
    if (iVar1 != 0) {
      QString::QString(auStack_794,DAT_00118b78 + 0x118f6c);
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_794);
      if (iVar1 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar1 + 0x10);
      }
      QVariant::QVariant(auStack_3a8,puVar3);
      QSettings::setValue
                (*(undefined4 *)(iVar5 + DAT_00118c34),DAT_00118b7c + 0x119028,auStack_3a8);
      QVariant::~QVariant(auStack_3a8);
      QVariant::~QVariant(local_38);
      QString::~QString(auStack_794);
    }
    QString::QString(auStack_790,DAT_00118b80 + 0x119004);
    iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_790);
    QString::~QString(auStack_790);
    if (iVar1 != 0) {
      QString::QString(auStack_78c,DAT_00118b84 + 0x119038);
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_78c);
      if (iVar1 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar1 + 0x10);
      }
      QVariant::QVariant(auStack_398,puVar3);
      QSettings::setValue
                (*(undefined4 *)(iVar5 + DAT_00118c34),DAT_00118b88 + 0x119174,auStack_398);
      QVariant::~QVariant(auStack_398);
      QVariant::~QVariant(local_38);
      QString::~QString(auStack_78c);
    }
    QString::QString(auStack_788,DAT_00118b8c + 0x1190c8);
    iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_788);
    QString::~QString(auStack_788);
    if (iVar1 != 0) {
      QString::QString(auStack_784,DAT_00118b90 + 0x119100);
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_784);
      if (iVar1 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar1 + 0x10);
      }
      QVariant::QVariant(auStack_388,puVar3);
      QSettings::setValue
                (*(undefined4 *)(iVar5 + DAT_00118c34),DAT_00118b94 + 0x119244,auStack_388);
      QVariant::~QVariant(auStack_388);
      QVariant::~QVariant(local_38);
      QString::~QString(auStack_784);
    }
    QString::QString(auStack_780,DAT_00118b98 + 0x119198);
    iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_780);
    QString::~QString(auStack_780);
    if (iVar1 != 0) {
      QString::QString(auStack_77c,DAT_00118b9c + 0x1191cc);
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_77c);
      if (iVar1 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar1 + 0x10);
      }
      QVariant::QVariant(auStack_378,puVar3);
      QSettings::setValue
                (*(undefined4 *)(iVar5 + DAT_00118c34),DAT_00118ba0 + 0x119310,auStack_378);
      QVariant::~QVariant(auStack_378);
      QVariant::~QVariant(local_38);
      QString::~QString(auStack_77c);
    }
    QString::QString(auStack_778,DAT_00118ba4 + 0x11925c);
    iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_778);
    QString::~QString(auStack_778);
    if (iVar1 != 0) {
      QString::QString(auStack_774,DAT_00118ba8 + 0x119294);
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_774);
      if (iVar1 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar1 + 0x10);
      }
      QVariant::QVariant(auStack_368,puVar3);
      QSettings::setValue
                (*(undefined4 *)(iVar5 + DAT_00118c34),DAT_00118bac + 0x1193e4,auStack_368);
      QVariant::~QVariant(auStack_368);
      QVariant::~QVariant(local_38);
      QString::~QString(auStack_774);
    }
    QString::QString(auStack_770,DAT_00118bb0 + 0x11932c);
    iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_770);
    QString::~QString(auStack_770);
    if (iVar1 != 0) {
      QString::QString(auStack_76c,DAT_00118bb4 + 0x119360);
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_76c);
      if (iVar1 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar1 + 0x10);
      }
      QVariant::QVariant(auStack_358,puVar3);
      QSettings::setValue
                (*(undefined4 *)(iVar5 + DAT_00118c34),DAT_00118bb8 + 0x1194a8,auStack_358);
      QVariant::~QVariant(auStack_358);
      QVariant::~QVariant(local_38);
      QString::~QString(auStack_76c);
    }
    QString::QString(auStack_768,DAT_00118bbc + 0x1193f0);
    iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_768);
    QString::~QString(auStack_768);
    if (iVar1 != 0) {
      QString::QString(auStack_764,DAT_00118bc0 + 0x119428);
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_764);
      if (iVar1 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar1 + 0x10);
      }
      QVariant::QVariant(auStack_348,puVar3);
      QSettings::setValue
                (*(undefined4 *)(iVar5 + DAT_00118c34),DAT_00118bc4 + 0x11957c,auStack_348);
      QVariant::~QVariant(auStack_348);
      QVariant::~QVariant(local_38);
      QString::~QString(auStack_764);
    }
    QString::QString(auStack_760,DAT_00118bc8 + 0x1194c0);
    iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_760);
    QString::~QString(auStack_760);
    if (iVar1 != 0) {
      QString::QString(auStack_75c,DAT_00118bcc + 0x1194f4);
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_75c);
      if (iVar1 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar1 + 0x10);
      }
      QVariant::QVariant(auStack_338,puVar3);
      QSettings::setValue
                (*(undefined4 *)(iVar5 + DAT_00118c34),DAT_00118bd0 + 0x119658,auStack_338);
      QVariant::~QVariant(auStack_338);
      QVariant::~QVariant(local_38);
      QString::~QString(auStack_75c);
    }
    QString::QString(auStack_758,DAT_00118bd4 + 0x119584);
    iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_758);
    QString::~QString(auStack_758);
    if (iVar1 != 0) {
      QString::QString(auStack_754,DAT_00118bd8 + 0x1195bc);
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_754);
      if (iVar1 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar1 + 0x10);
      }
      QVariant::QVariant(auStack_328,puVar3);
      QSettings::setValue
                (*(undefined4 *)(iVar5 + DAT_00118c34),DAT_00118bdc + 0x1196d4,auStack_328);
      QVariant::~QVariant(auStack_328);
      QVariant::~QVariant(local_38);
      QString::~QString(auStack_754);
    }
    QString::QString(auStack_750,DAT_00118be0 + 0x119654);
    iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_750);
    QString::~QString(auStack_750);
    if (iVar1 != 0) {
      QString::QString(auStack_74c,DAT_00118be4 + 0x119688);
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_74c);
      if (iVar1 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar1 + 0x10);
      }
      QVariant::QVariant(auStack_318,puVar3);
      QSettings::setValue
                (*(undefined4 *)(iVar5 + DAT_00118c34),DAT_00118be8 + 0x1197a4,auStack_318);
      QVariant::~QVariant(auStack_318);
      QVariant::~QVariant(local_38);
      QString::~QString(auStack_74c);
    }
    QString::QString(auStack_748,DAT_00118bec + 0x119718);
    iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_748);
    QString::~QString(auStack_748);
    if (iVar1 != 0) {
      QString::QString(auStack_744,DAT_00118bf0 + 0x119750);
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_744);
      if (iVar1 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar1 + 0x10);
      }
      QVariant::QVariant(auStack_308,puVar3);
      QSettings::setValue
                (*(undefined4 *)(iVar5 + DAT_00118c34),DAT_00118bf4 + 0x119814,auStack_308);
      QVariant::~QVariant(auStack_308);
      QVariant::~QVariant(local_38);
      QString::~QString(auStack_744);
    }
    QString::QString(auStack_740,DAT_00118bf8 + 0x1197e8);
    iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_740);
    QString::~QString(auStack_740);
    if (iVar1 != 0) {
      QString::QString(auStack_73c,DAT_00118bfc + 0x11981c);
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_73c);
      if (iVar1 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar1 + 0x10);
      }
      QVariant::QVariant(auStack_2f8,puVar3);
      QSettings::setValue
                (*(undefined4 *)(iVar5 + DAT_00118c34),DAT_00118c00 + 0x1198e0,auStack_2f8);
      QVariant::~QVariant(auStack_2f8);
      QVariant::~QVariant(local_38);
      QString::~QString(auStack_73c);
    }
    QString::QString(auStack_738,DAT_00118c04 + 0x1198ac);
    iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_738);
    QString::~QString(auStack_738);
    if (iVar1 != 0) {
      QString::QString(auStack_734,DAT_00118c08 + 0x1198e4);
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_734);
      if (iVar1 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar1 + 0x10);
      }
      QVariant::QVariant(auStack_2e8,puVar3);
      QSettings::setValue
                (*(undefined4 *)(iVar5 + DAT_00118c34),DAT_00118c0c + 0x1199b0,auStack_2e8);
      QVariant::~QVariant(auStack_2e8);
      QVariant::~QVariant(local_38);
      QString::~QString(auStack_734);
    }
    QString::QString(auStack_730,DAT_00118c10 + 0x11997c);
    iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_730);
    QString::~QString(auStack_730);
    if (iVar1 != 0) {
      QString::QString(auStack_72c,DAT_00118c14 + 0x1199b0);
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_72c);
      if (iVar1 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar1 + 0x10);
      }
      QVariant::QVariant(auStack_2d8,puVar3);
      QSettings::setValue
                (*(undefined4 *)(iVar5 + DAT_00118c34),DAT_00118c18 + 0x119ab0,auStack_2d8);
      QVariant::~QVariant(auStack_2d8);
      QVariant::~QVariant(local_38);
      QString::~QString(auStack_72c);
    }
    QString::QString(auStack_728,DAT_00118c1c + 0x119a40);
    iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_728);
    QString::~QString(auStack_728);
    if (iVar1 != 0) {
      QString::QString(auStack_724,DAT_00118c20 + 0x119a78);
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_724);
      if (iVar1 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar1 + 0x10);
      }
      QVariant::QVariant(auStack_2c8,puVar3);
      QSettings::setValue
                (*(undefined4 *)(iVar5 + DAT_00118c34),DAT_00118c24 + 0x119b88,auStack_2c8);
      QVariant::~QVariant(auStack_2c8);
      QVariant::~QVariant(local_38);
      QString::~QString(auStack_724);
    }
    QString::QString(auStack_720,DAT_00118c28 + 0x119b10);
    iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_720);
    QString::~QString(auStack_720);
    if (iVar1 != 0) {
      QString::QString(auStack_71c,DAT_00118c2c + 0x119b44);
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_71c);
      if (iVar1 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar1 + 0x10);
      }
      QVariant::QVariant(auStack_2b8,puVar3);
      QSettings::setValue
                (*(undefined4 *)(iVar5 + DAT_00118c34),DAT_00118c30 + 0x119c54,auStack_2b8);
      QVariant::~QVariant(auStack_2b8);
      QVariant::~QVariant(local_38);
      QString::~QString(auStack_71c);
    }
    QString::QString(auStack_718,DAT_00118c38 + 0x119bd4);
    iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_718);
    QString::~QString(auStack_718);
    if (iVar1 != 0) {
      QString::QString(auStack_714,DAT_00118c3c + 0x119c0c);
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_714);
      if (iVar1 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar1 + 0x10);
      }
      QVariant::QVariant(auStack_2a8,puVar3);
      QSettings::setValue
                (*(undefined4 *)(iVar5 + DAT_0011a12c),DAT_0011a058 + 0x119cac,auStack_2a8);
      QVariant::~QVariant(auStack_2a8);
      QVariant::~QVariant(local_38);
      QString::~QString(auStack_714);
    }
    QString::QString(auStack_710,DAT_0011a05c + 0x119ca4);
    iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_710);
    QString::~QString(auStack_710);
    if (iVar1 != 0) {
      QString::QString(auStack_70c,DAT_0011a060 + 0x119cd8);
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_70c);
      if (iVar1 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar1 + 0x10);
      }
      QVariant::QVariant(auStack_298,puVar3);
      QSettings::setValue
                (*(undefined4 *)(iVar5 + DAT_0011a12c),DAT_0011a064 + 0x119d78,auStack_298);
      QVariant::~QVariant(auStack_298);
      QVariant::~QVariant(local_38);
      QString::~QString(auStack_70c);
    }
    QString::QString(auStack_708,DAT_0011a068 + 0x119d68);
    iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_708);
    QString::~QString(auStack_708);
    if (iVar1 != 0) {
      QString::QString(auStack_704,DAT_0011a06c + 0x119da0);
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_704);
      if (iVar1 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar1 + 0x10);
      }
      QVariant::QVariant(auStack_288,puVar3);
      QSettings::setValue
                (*(undefined4 *)(iVar5 + DAT_0011a12c),DAT_0011a070 + 0x119e10,auStack_288);
      QVariant::~QVariant(auStack_288);
      QVariant::~QVariant(local_38);
      QString::~QString(auStack_704);
    }
    QString::QString(auStack_700,DAT_0011a074 + 0x119e38);
    iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_700);
    QString::~QString(auStack_700);
    if (iVar1 != 0) {
      QString::QString(auStack_6fc,DAT_0011a078 + 0x119e6c);
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_6fc);
      if (iVar1 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar1 + 0x10);
      }
      QVariant::QVariant(auStack_278,puVar3);
      QSettings::setValue
                (*(undefined4 *)(iVar5 + DAT_0011a12c),DAT_0011a07c + 0x119f94,auStack_278);
      QVariant::~QVariant(auStack_278);
      QVariant::~QVariant(local_38);
      QString::~QString(auStack_6fc);
    }
    QString::QString(auStack_6f8,DAT_0011a080 + 0x119efc);
    iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_6f8);
    if (iVar1 == 0) {
      bVar7 = false;
LAB_0011a184:
      bVar6 = false;
      if (bVar7) goto LAB_0011a038;
      QString::~QString(auStack_6f8);
    }
    else {
      QString::QString(auStack_6f4,DAT_0011a084 + 0x119f24);
      iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_6f4);
      if (iVar1 == 0) {
        bVar7 = true;
        goto LAB_0011a184;
      }
      QString::QString(auStack_6f0,DAT_0011a088 + 0x119f50);
      iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_6f0);
      if (iVar1 == 0) {
        bVar6 = false;
      }
      else {
        QString::QString(auStack_6ec,DAT_0011a08c + 0x119f78);
        iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_6ec);
        if (iVar1 == 0) {
          bVar6 = false;
        }
        else {
          QString::QString(auStack_6e8,DAT_0011a090 + 0x119f9c);
          iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_6e8);
          if (iVar1 == 0) {
            bVar6 = false;
          }
          else {
            QString::QString(auStack_6e4,DAT_0011a094 + 0x119fc4);
            iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_6e4);
            if (iVar1 == 0) {
              bVar6 = false;
            }
            else {
              QString::QString(auStack_6e0,DAT_0011a098 + 0x119ff0);
              iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_6e0);
              bVar6 = iVar1 != 0;
              QString::~QString(auStack_6e0);
            }
            QString::~QString(auStack_6e4);
          }
          QString::~QString(auStack_6e8);
        }
        QString::~QString(auStack_6ec);
      }
      QString::~QString(auStack_6f0);
LAB_0011a038:
      QString::~QString(auStack_6f4);
      QString::~QString(auStack_6f8);
      if (bVar6) {
        QString::QString(auStack_6dc,DAT_0011a09c + 0x11a1b0);
        local_30 = 0x80000000;
        local_38[0] = 0;
        iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_6dc);
        if (iVar1 == 0) {
          puVar3 = local_38;
        }
        else {
          puVar3 = (undefined4 *)(iVar1 + 0x10);
        }
        QVariant::QVariant(auStack_268,puVar3);
        uVar2 = *(undefined4 *)(iVar5 + DAT_0011a12c);
        QSettings::setValue(uVar2,DAT_0011a0a0 + 0x11a348,auStack_268);
        QVariant::~QVariant(auStack_268);
        QVariant::~QVariant(local_38);
        QString::~QString(auStack_6dc);
        QString::QString(auStack_6d8,DAT_0011a0a4 + 0x11a248);
        local_30 = 0x80000000;
        local_38[0] = 0;
        iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_6d8);
        if (iVar1 == 0) {
          puVar3 = local_38;
        }
        else {
          puVar3 = (undefined4 *)(iVar1 + 0x10);
        }
        QVariant::QVariant(auStack_258,puVar3);
        QSettings::setValue(uVar2,DAT_0011a0a8 + 0x11a3d4,auStack_258);
        QVariant::~QVariant(auStack_258);
        QVariant::~QVariant(local_38);
        QString::~QString(auStack_6d8);
        QString::QString(auStack_6d4,DAT_0011a0ac + 0x11a2d4);
        local_30 = 0x80000000;
        local_38[0] = 0;
        iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_6d4);
        if (iVar1 == 0) {
          puVar3 = local_38;
        }
        else {
          puVar3 = (undefined4 *)(iVar1 + 0x10);
        }
        QVariant::QVariant(auStack_248,puVar3);
        QSettings::setValue(uVar2,DAT_0011a0b0 + 0x11a464,auStack_248);
        QVariant::~QVariant(auStack_248);
        QVariant::~QVariant(local_38);
        QString::~QString(auStack_6d4);
        QString::QString(auStack_6d0,DAT_0011a0b4 + 0x11a35c);
        local_30 = 0x80000000;
        local_38[0] = 0;
        iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_6d0);
        if (iVar1 == 0) {
          puVar3 = local_38;
        }
        else {
          puVar3 = (undefined4 *)(iVar1 + 0x10);
        }
        QVariant::QVariant(auStack_238,puVar3);
        QSettings::setValue(uVar2,DAT_0011a0b8 + 0x11a4f0,auStack_238);
        QVariant::~QVariant(auStack_238);
        QVariant::~QVariant(local_38);
        QString::~QString(auStack_6d0);
        QString::QString(auStack_6cc,DAT_0011a0bc + 0x11a3e4);
        local_30 = 0x80000000;
        local_38[0] = 0;
        iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_6cc);
        if (iVar1 == 0) {
          puVar3 = local_38;
        }
        else {
          puVar3 = (undefined4 *)(iVar1 + 0x10);
        }
        QVariant::QVariant(auStack_228,puVar3);
        QSettings::setValue(uVar2,DAT_0011a0c0 + 0x11a57c,auStack_228);
        QVariant::~QVariant(auStack_228);
        QVariant::~QVariant(local_38);
        QString::~QString(auStack_6cc);
        QString::QString(auStack_6c8,DAT_0011a0c4 + 0x11a468);
        local_30 = 0x80000000;
        local_38[0] = 0;
        iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_6c8);
        if (iVar1 == 0) {
          puVar3 = local_38;
        }
        else {
          puVar3 = (undefined4 *)(iVar1 + 0x10);
        }
        QVariant::QVariant(auStack_218,puVar3);
        QSettings::setValue(uVar2,DAT_0011a0c8 + 0x11a604,auStack_218);
        QVariant::~QVariant(auStack_218);
        QVariant::~QVariant(local_38);
        QString::~QString(auStack_6c8);
        QString::QString(auStack_6c4,DAT_0011a0cc + 0x11a4f4);
        local_30 = 0x80000000;
        local_38[0] = 0;
        iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_6c4);
        if (iVar1 == 0) {
          puVar3 = local_38;
        }
        else {
          puVar3 = (undefined4 *)(iVar1 + 0x10);
        }
        QVariant::QVariant(auStack_208,puVar3);
        QSettings::setValue(uVar2,DAT_0011a0d0 + 0x11a694,auStack_208);
        QVariant::~QVariant(auStack_208);
        QVariant::~QVariant(local_38);
        QString::~QString(auStack_6c4);
        QString::QString(auStack_6c0,DAT_0011a0d4 + 0x11a57c);
        iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_6c0);
        if (iVar1 == 0) {
          QString::QString(auStack_6bc,DAT_0011c248 + 0x11c09c);
          iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_6bc);
          if (iVar1 == 0) {
            QString::QString(auStack_6b8,DAT_0011c250 + 0x11c110);
            iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_6b8);
            QString::~QString(auStack_6b8);
            QString::~QString(auStack_6bc);
            QString::~QString(auStack_6c0);
            if (iVar1 == 0) goto LAB_0011aac8;
          }
          else {
            QString::~QString(auStack_6bc);
            QString::~QString(auStack_6c0);
          }
        }
        else {
          QString::~QString(auStack_6c0);
        }
        QString::QString(auStack_6b4,DAT_0011a0d8 + 0x11a5ac);
        local_30 = 0x80000000;
        local_38[0] = 0;
        iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_6b4);
        if (iVar1 == 0) {
          puVar3 = local_38;
        }
        else {
          puVar3 = (undefined4 *)(iVar1 + 0x10);
        }
        QVariant::QVariant(auStack_1f8,puVar3);
        QVariant::toString(auStack_78,auStack_1f8);
        QVariant::~QVariant(auStack_1f8);
        QVariant::~QVariant(local_38);
        QString::~QString(auStack_6b4);
        QString::QString(auStack_6b0,DAT_0011a0dc + 0x11a630);
        QString::arg(auStack_6ac,auStack_6b0,auStack_78,0,0x20);
        QString::QString(auStack_6a8,DAT_0011a0e0 + 0x11a660);
        QString::arg(auStack_68,auStack_6ac,auStack_6a8,0,0x20);
        QString::~QString(auStack_6a8);
        QString::~QString(auStack_6ac);
        QString::~QString(auStack_6b0);
        QString::QString(auStack_6a4,DAT_0011a0e4 + 0x11a6b4);
        QString::arg(auStack_6a0,auStack_6a4,auStack_78,0,0x20);
        QString::QString(auStack_69c,DAT_0011a0e8 + 0x11a6ec);
        QString::arg(auStack_58,auStack_6a0,auStack_69c,0,0x20);
        QString::~QString(auStack_69c);
        QString::~QString(auStack_6a0);
        QString::~QString(auStack_6a4);
        QString::QString(auStack_698,DAT_0011a0ec + 0x11a734);
        QString::arg(auStack_694,auStack_698,auStack_78,0,0x20);
        QString::QString(auStack_690,DAT_0011a0f0 + 0x11a778);
        QString::arg(local_48,auStack_694,auStack_690,0,0x20);
        QString::~QString(auStack_690);
        QString::~QString(auStack_694);
        QString::~QString(auStack_698);
        iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_68);
        if (iVar1 != 0) {
          QString::QString(auStack_68c,DAT_0011a0f4 + 0x11a7dc);
          QString::arg(auStack_688,auStack_68c,auStack_78,0,0x20);
          QString::arg(auStack_684,auStack_688,DAT_0011a0f8 + 0x11a984,0,0x20);
          local_38[0] = 0;
          local_30 = 0x80000000;
          iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_68);
          if (iVar1 == 0) {
            puVar3 = local_38;
          }
          else {
            puVar3 = (undefined4 *)(iVar1 + 0x10);
          }
          QVariant::QVariant(auStack_1e8,puVar3);
          QSettings::setValue(uVar2,auStack_684,auStack_1e8);
          QVariant::~QVariant(auStack_1e8);
          QVariant::~QVariant(local_38);
          QString::~QString(auStack_684);
          QString::~QString(auStack_688);
          QString::~QString(auStack_68c);
        }
        iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_58);
        if (iVar1 != 0) {
          QString::QString(auStack_680,DAT_0011a0fc + 0x11a8d0);
          QString::arg(auStack_67c,auStack_680,auStack_78,0,0x20);
          QString::arg(auStack_678,auStack_67c,DAT_0011a100 + 0x11aa84,0,0x20);
          local_38[0] = 0;
          local_30 = 0x80000000;
          iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_58);
          if (iVar1 == 0) {
            puVar3 = local_38;
          }
          else {
            puVar3 = (undefined4 *)(iVar1 + 0x10);
          }
          QVariant::QVariant(auStack_1d8,puVar3);
          QSettings::setValue(uVar2,auStack_678,auStack_1d8);
          QVariant::~QVariant(auStack_1d8);
          QVariant::~QVariant(local_38);
          QString::~QString(auStack_678);
          QString::~QString(auStack_67c);
          QString::~QString(auStack_680);
        }
        iVar1 = QMapData<QString, QVariant>::findNode(local_854,local_48);
        if (iVar1 != 0) {
          QString::QString(auStack_674,DAT_0011a104 + 0x11a9cc);
          QString::arg(auStack_670,auStack_674,auStack_78,0,0x20);
          QString::arg(auStack_66c,auStack_670,DAT_0011a108 + 0x11ab84,0,0x20);
          local_38[0] = 0;
          local_30 = 0x80000000;
          iVar1 = QMapData<QString, QVariant>::findNode(local_854,local_48);
          if (iVar1 == 0) {
            puVar3 = local_38;
          }
          else {
            puVar3 = (undefined4 *)(iVar1 + 0x10);
          }
          QVariant::QVariant(auStack_1c8,puVar3);
          QSettings::setValue(uVar2,auStack_66c,auStack_1c8);
          QVariant::~QVariant(auStack_1c8);
          QVariant::~QVariant(local_38);
          QString::~QString(auStack_66c);
          QString::~QString(auStack_670);
          QString::~QString(auStack_674);
        }
        QString::~QString(local_48);
        QString::~QString(auStack_58);
        QString::~QString(auStack_68);
        QString::~QString(auStack_78);
      }
    }
LAB_0011aac8:
    QString::QString(auStack_668,DAT_0011a10c + 0x11aad8);
    iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_668);
    if (iVar1 == 0) {
      bVar7 = false;
    }
    else {
      QString::QString(auStack_664,DAT_0011a110 + 0x11ab00);
      iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_664);
      if (iVar1 == 0) {
        bVar7 = false;
      }
      else {
        QString::QString(auStack_660,DAT_0011a114 + 0x11ab2c);
        iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_660);
        if (iVar1 == 0) {
          bVar7 = false;
        }
        else {
          QString::QString(auStack_65c,DAT_0011a118 + 0x11ab54);
          iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_65c);
          if (iVar1 == 0) {
            bVar7 = false;
          }
          else {
            QString::QString(auStack_658,DAT_0011a11c + 0x11ab78);
            iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_658);
            if (iVar1 == 0) {
              bVar7 = false;
            }
            else {
              QString::QString(auStack_654,DAT_0011a120 + 0x11aba0);
              iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_654);
              if (iVar1 == 0) {
                bVar7 = false;
              }
              else {
                QString::QString(auStack_650,DAT_0011a124 + 0x11abcc);
                iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_650);
                bVar7 = iVar1 != 0;
                QString::~QString(auStack_650);
              }
              QString::~QString(auStack_654);
            }
            QString::~QString(auStack_658);
          }
          QString::~QString(auStack_65c);
        }
        QString::~QString(auStack_660);
      }
      QString::~QString(auStack_664);
    }
    QString::~QString(auStack_668);
    if (bVar7) {
      QString::QString(auStack_64c,DAT_0011a128 + 0x11ac38);
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar1 = QMapData<QString, QVariant>::findNode(local_854,auStack_64c);
      if (iVar1 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar1 + 0x10);
      }
      QVariant::QVariant(auStack_1b8,puVar3);
      uVar2 = *(undefined4 *)(iVar5 + DAT_0011a12c);
      QSettings::setValue(uVar2,DAT_0011a130 + 0x11adec,auStack_1b8);
      QVariant::~QVariant(auStack_1b8);
      QVariant::~QVariant(local_38);
      QString::~QString(auStack_64c);
      QString::QString(auStack_648,DAT_0011a134 + 0x11acd0);
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar5 = QMapData<QString, QVariant>::findNode(local_854,auStack_648);
      if (iVar5 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar5 + 0x10);
      }
      QVariant::QVariant(auStack_1a8,puVar3);
      QSettings::setValue(uVar2,DAT_0011a138 + 0x11ae78,auStack_1a8);
      QVariant::~QVariant(auStack_1a8);
      QVariant::~QVariant(local_38);
      QString::~QString(auStack_648);
      QString::QString(auStack_644,DAT_0011a13c + 0x11ad5c);
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar5 = QMapData<QString, QVariant>::findNode(local_854,auStack_644);
      if (iVar5 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar5 + 0x10);
      }
      QVariant::QVariant(auStack_198,puVar3);
      QSettings::setValue(uVar2,DAT_0011a140 + 0x11af08,auStack_198);
      QVariant::~QVariant(auStack_198);
      QVariant::~QVariant(local_38);
      QString::~QString(auStack_644);
      QString::QString(auStack_640,DAT_0011a144 + 0x11ade4);
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar5 = QMapData<QString, QVariant>::findNode(local_854,auStack_640);
      if (iVar5 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar5 + 0x10);
      }
      QVariant::QVariant(auStack_188,puVar3);
      QSettings::setValue(uVar2,DAT_0011a148 + 0x11af94,auStack_188);
      QVariant::~QVariant(auStack_188);
      QVariant::~QVariant(local_38);
      QString::~QString(auStack_640);
      QString::QString(auStack_63c,DAT_0011a14c + 0x11ae6c);
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar5 = QMapData<QString, QVariant>::findNode(local_854,auStack_63c);
      if (iVar5 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar5 + 0x10);
      }
      QVariant::QVariant(auStack_178,puVar3);
      QSettings::setValue(uVar2,DAT_0011a150 + 0x11b020,auStack_178);
      QVariant::~QVariant(auStack_178);
      QVariant::~QVariant(local_38);
      QString::~QString(auStack_63c);
      QString::QString(auStack_638,DAT_0011a154 + 0x11aef0);
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar5 = QMapData<QString, QVariant>::findNode(local_854,auStack_638);
      if (iVar5 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar5 + 0x10);
      }
      QVariant::QVariant(auStack_168,puVar3);
      QSettings::setValue(uVar2,DAT_0011a158 + 0x11b0a8,auStack_168);
      QVariant::~QVariant(auStack_168);
      QVariant::~QVariant(local_38);
      QString::~QString(auStack_638);
      QString::QString(auStack_634,DAT_0011a15c + 0x11af7c);
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar5 = QMapData<QString, QVariant>::findNode(local_854,auStack_634);
      if (iVar5 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar5 + 0x10);
      }
      QVariant::QVariant(auStack_158,puVar3);
      QSettings::setValue(uVar2,DAT_0011a160 + 0x11b138,auStack_158);
      QVariant::~QVariant(auStack_158);
      QVariant::~QVariant(local_38);
      QString::~QString(auStack_634);
      QString::QString(auStack_630,DAT_0011a164 + 0x11b004);
      iVar5 = QMapData<QString, QVariant>::findNode(local_854,auStack_630);
      if (iVar5 == 0) {
        QString::QString(auStack_62c,DAT_0011c24c + 0x11c0d8);
        iVar5 = QMapData<QString, QVariant>::findNode(local_854,auStack_62c);
        if (iVar5 == 0) {
          QString::QString(auStack_628,DAT_0011c23c + 0x11bf70);
          iVar5 = QMapData<QString, QVariant>::findNode(local_854,auStack_628);
          QString::~QString(auStack_628);
          QString::~QString(auStack_62c);
          QString::~QString(auStack_630);
          if (iVar5 == 0) goto LAB_0011b524;
        }
        else {
          QString::~QString(auStack_62c);
          QString::~QString(auStack_630);
        }
      }
      else {
        QString::~QString(auStack_630);
      }
      QString::QString(auStack_624,DAT_0011a168 + 0x11b034);
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar5 = QMapData<QString, QVariant>::findNode(local_854,auStack_624);
      if (iVar5 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar5 + 0x10);
      }
      QVariant::QVariant(auStack_148,puVar3);
      QVariant::toString(auStack_78,auStack_148);
      QVariant::~QVariant(auStack_148);
      QVariant::~QVariant(local_38);
      QString::~QString(auStack_624);
      QString::QString(auStack_620,DAT_0011a16c + 0x11b0b8);
      QString::arg(auStack_61c,auStack_620,auStack_78,0,0x20);
      QString::QString(auStack_618,DAT_0011a170 + 0x11b0e8);
      QString::arg(auStack_68,auStack_61c,auStack_618,0,0x20);
      QString::~QString(auStack_618);
      QString::~QString(auStack_61c);
      QString::~QString(auStack_620);
      QString::QString(auStack_614,DAT_0011a174 + 0x11b13c);
      QString::arg(auStack_610,auStack_614,auStack_78,0,0x20);
      QString::QString(auStack_60c,DAT_0011a178 + 0x11b170);
      QString::arg(auStack_58,auStack_610,auStack_60c,0,0x20);
      QString::~QString(auStack_60c);
      QString::~QString(auStack_610);
      QString::~QString(auStack_614);
      QString::QString(auStack_608,DAT_0011c188 + 0x11b1b8);
      QString::arg(auStack_604,auStack_608,auStack_78,0,0x20);
      QString::QString(auStack_600,DAT_0011c18c + 0x11b1f4);
      QString::arg(local_48,auStack_604,auStack_600,0,0x20);
      QString::~QString(auStack_600);
      QString::~QString(auStack_604);
      QString::~QString(auStack_608);
      iVar5 = QMapData<QString, QVariant>::findNode(local_854,auStack_68);
      if (iVar5 != 0) {
        QString::QString(auStack_5fc,DAT_0011c190 + 0x11b254);
        QString::arg(auStack_5f8,auStack_5fc,auStack_78,0,0x20);
        QString::arg(auStack_5f4,auStack_5f8,DAT_0011c194 + 0x11b3f0,0,0x20);
        local_30 = 0x80000000;
        local_38[0] = 0;
        iVar5 = QMapData<QString, QVariant>::findNode(local_854,auStack_68);
        if (iVar5 == 0) {
          puVar3 = local_38;
        }
        else {
          puVar3 = (undefined4 *)(iVar5 + 0x10);
        }
        QVariant::QVariant(auStack_138,puVar3);
        QSettings::setValue(uVar2,auStack_5f4,auStack_138);
        QVariant::~QVariant(auStack_138);
        QVariant::~QVariant(local_38);
        QString::~QString(auStack_5f4);
        QString::~QString(auStack_5f8);
        QString::~QString(auStack_5fc);
      }
      iVar5 = QMapData<QString, QVariant>::findNode(local_854,auStack_58);
      if (iVar5 != 0) {
        QString::QString(auStack_5f0,DAT_0011c198 + 0x11b340);
        QString::arg(auStack_5ec,auStack_5f0,auStack_78,0,0x20);
        QString::arg(auStack_5e8,auStack_5ec,DAT_0011c19c + 0x11b4e8,0,0x20);
        local_38[0] = 0;
        local_30 = 0x80000000;
        iVar5 = QMapData<QString, QVariant>::findNode(local_854,auStack_58);
        if (iVar5 == 0) {
          puVar3 = local_38;
        }
        else {
          puVar3 = (undefined4 *)(iVar5 + 0x10);
        }
        QVariant::QVariant(auStack_128,puVar3);
        QSettings::setValue(uVar2,auStack_5e8,auStack_128);
        QVariant::~QVariant(auStack_128);
        QVariant::~QVariant(local_38);
        QString::~QString(auStack_5e8);
        QString::~QString(auStack_5ec);
        QString::~QString(auStack_5f0);
      }
      iVar5 = QMapData<QString, QVariant>::findNode(local_854,local_48);
      if (iVar5 != 0) {
        QString::QString(auStack_5e4,DAT_0011c1a0 + 0x11b434);
        QString::arg(auStack_5e0,auStack_5e4,auStack_78,0,0x20);
        QString::arg(auStack_5dc,auStack_5e0,DAT_0011c1a4 + 0x11b5e8,0,0x20);
        local_38[0] = 0;
        local_30 = 0x80000000;
        iVar5 = QMapData<QString, QVariant>::findNode(local_854,local_48);
        if (iVar5 == 0) {
          puVar3 = local_38;
        }
        else {
          puVar3 = (undefined4 *)(iVar5 + 0x10);
        }
        QVariant::QVariant(auStack_118,puVar3);
        QSettings::setValue(uVar2,auStack_5dc,auStack_118);
        QVariant::~QVariant(auStack_118);
        QVariant::~QVariant(local_38);
        QString::~QString(auStack_5dc);
        QString::~QString(auStack_5e0);
        QString::~QString(auStack_5e4);
      }
      QString::~QString(local_48);
      QString::~QString(auStack_58);
      QString::~QString(auStack_68);
      QString::~QString(auStack_78);
    }
LAB_0011b524:
    QSettings::QSettings(auStack_118,DAT_0011c1a8 + 0x11b770,1,0);
    iVar1 = DAT_0011c1ac + 0x11b6d8;
    iVar5 = QMapData<QString, QVariant>::findNode(local_854,iVar1);
    if (iVar5 != 0) {
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar5 = QMapData<QString, QVariant>::findNode(local_854,iVar1);
      if (iVar5 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar5 + 0x10);
      }
      QVariant::QVariant(auStack_108,puVar3);
      QSettings::setValue(auStack_118,DAT_0011c1b0 + 0x11b748,auStack_108);
      QVariant::~QVariant(auStack_108);
      QVariant::~QVariant(local_38);
    }
    iVar1 = DAT_0011c1b4 + 0x11b770;
    iVar5 = QMapData<QString, QVariant>::findNode(local_854,iVar1);
    if (iVar5 != 0) {
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar5 = QMapData<QString, QVariant>::findNode(local_854,iVar1);
      if (iVar5 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar5 + 0x10);
      }
      QVariant::QVariant(auStack_f8,puVar3);
      QSettings::setValue(auStack_118,DAT_0011c1b8 + 0x11b7e0,auStack_f8);
      QVariant::~QVariant(auStack_f8);
      QVariant::~QVariant(local_38);
    }
    iVar1 = DAT_0011c1bc + 0x11b808;
    iVar5 = QMapData<QString, QVariant>::findNode(local_854,iVar1);
    if (iVar5 != 0) {
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar5 = QMapData<QString, QVariant>::findNode(local_854,iVar1);
      if (iVar5 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar5 + 0x10);
      }
      QVariant::QVariant(auStack_e8,puVar3);
      QSettings::setValue(auStack_118,DAT_0011c1c0 + 0x11b878,auStack_e8);
      QVariant::~QVariant(auStack_e8);
      QVariant::~QVariant(local_38);
    }
    iVar1 = DAT_0011c1c4 + 0x11b8a0;
    iVar5 = QMapData<QString, QVariant>::findNode(local_854,iVar1);
    if (iVar5 != 0) {
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar5 = QMapData<QString, QVariant>::findNode(local_854,iVar1);
      if (iVar5 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar5 + 0x10);
      }
      QVariant::QVariant(auStack_d8,puVar3);
      QSettings::setValue(auStack_118,DAT_0011c1c8 + 0x11b910,auStack_d8);
      QVariant::~QVariant(auStack_d8);
      QVariant::~QVariant(local_38);
    }
    iVar1 = DAT_0011c1cc + 0x11b938;
    iVar5 = QMapData<QString, QVariant>::findNode(local_854,iVar1);
    if (iVar5 != 0) {
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar5 = QMapData<QString, QVariant>::findNode(local_854,iVar1);
      if (iVar5 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar5 + 0x10);
      }
      QVariant::QVariant(auStack_c8,puVar3);
      QSettings::setValue(auStack_118,DAT_0011c1d0 + 0x11b9a8,auStack_c8);
      QVariant::~QVariant(auStack_c8);
      QVariant::~QVariant(local_38);
    }
    iVar1 = DAT_0011c1d4 + 0x11b9d0;
    iVar5 = QMapData<QString, QVariant>::findNode(local_854,iVar1);
    if (iVar5 != 0) {
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar5 = QMapData<QString, QVariant>::findNode(local_854,iVar1);
      if (iVar5 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar5 + 0x10);
      }
      QVariant::QVariant(auStack_b8,puVar3);
      QSettings::setValue(auStack_118,DAT_0011c1d8 + 0x11ba40,auStack_b8);
      QVariant::~QVariant(auStack_b8);
      QVariant::~QVariant(local_38);
    }
    iVar1 = DAT_0011c1dc + 0x11ba68;
    iVar5 = QMapData<QString, QVariant>::findNode(local_854,iVar1);
    if (iVar5 != 0) {
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar5 = QMapData<QString, QVariant>::findNode(local_854,iVar1);
      if (iVar5 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar5 + 0x10);
      }
      QVariant::QVariant(auStack_a8,puVar3);
      QSettings::setValue(auStack_118,DAT_0011c1e0 + 0x11bad8,auStack_a8);
      QVariant::~QVariant(auStack_a8);
      QVariant::~QVariant(local_38);
    }
    iVar1 = DAT_0011c1e4 + 0x11bb00;
    iVar5 = QMapData<QString, QVariant>::findNode(local_854,iVar1);
    if (iVar5 != 0) {
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar5 = QMapData<QString, QVariant>::findNode(local_854,iVar1);
      if (iVar5 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar5 + 0x10);
      }
      QVariant::QVariant(auStack_98,puVar3);
      QSettings::setValue(auStack_118,DAT_0011c1e8 + 0x11bb70,auStack_98);
      QVariant::~QVariant(auStack_98);
      QVariant::~QVariant(local_38);
    }
    iVar1 = DAT_0011c1ec + 0x11bb98;
    iVar5 = QMapData<QString, QVariant>::findNode(local_854,iVar1);
    if (iVar5 != 0) {
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar5 = QMapData<QString, QVariant>::findNode(local_854,iVar1);
      if (iVar5 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar5 + 0x10);
      }
      QVariant::QVariant(auStack_88,puVar3);
      QSettings::setValue(auStack_118,DAT_0011c1f0 + 0x11bc08,auStack_88);
      QVariant::~QVariant(auStack_88);
      QVariant::~QVariant(local_38);
    }
    iVar1 = DAT_0011c1f4 + 0x11bc30;
    iVar5 = QMapData<QString, QVariant>::findNode(local_854,iVar1);
    if (iVar5 != 0) {
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar5 = QMapData<QString, QVariant>::findNode(local_854,iVar1);
      if (iVar5 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar5 + 0x10);
      }
      QVariant::QVariant(auStack_78,puVar3);
      QSettings::setValue(auStack_118,DAT_0011c1f8 + 0x11bca0,auStack_78);
      QVariant::~QVariant(auStack_78);
      QVariant::~QVariant(local_38);
    }
    iVar1 = DAT_0011c1fc + 0x11bc90;
    iVar5 = QMapData<QString, QVariant>::findNode(local_854,iVar1);
    if (iVar5 != 0) {
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar5 = QMapData<QString, QVariant>::findNode(local_854,iVar1);
      if (iVar5 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar5 + 0x10);
      }
      QVariant::QVariant(auStack_68,puVar3);
      QSettings::setValue(auStack_118,DAT_0011c200 + 0x11bd08,auStack_68);
      QVariant::~QVariant(auStack_68);
      QVariant::~QVariant(local_38);
    }
    iVar1 = DAT_0011c204 + 0x11bd34;
    iVar5 = QMapData<QString, QVariant>::findNode(local_854,iVar1);
    if (iVar5 != 0) {
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar5 = QMapData<QString, QVariant>::findNode(local_854,iVar1);
      if (iVar5 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar5 + 0x10);
      }
      QVariant::QVariant(auStack_58,puVar3);
      QSettings::setValue(auStack_118,DAT_0011c208 + 0x11bda4,auStack_58);
      QVariant::~QVariant(auStack_58);
      QVariant::~QVariant(local_38);
    }
    iVar1 = DAT_0011c20c + 0x11bdc4;
    iVar5 = QMapData<QString, QVariant>::findNode(local_854,iVar1);
    if (iVar5 != 0) {
      local_30 = 0x80000000;
      local_38[0] = 0;
      iVar5 = QMapData<QString, QVariant>::findNode(local_854,iVar1);
      if (iVar5 == 0) {
        puVar3 = local_38;
      }
      else {
        puVar3 = (undefined4 *)(iVar5 + 0x10);
      }
      QVariant::QVariant(local_48,puVar3);
      QSettings::setValue(auStack_118,DAT_0011c210 + 0x11be34,local_48);
      QVariant::~QVariant(local_48);
      QVariant::~QVariant(local_38);
    }
    iVar1 = DAT_0011c214 + 0x11be60;
    iVar5 = QMapData<QString, QVariant>::findNode(local_854,iVar1);
    if (iVar5 != 0) {
      local_40 = 0x80000000;
      local_48[0] = 0;
      iVar5 = QMapData<QString, QVariant>::findNode(local_854,iVar1);
      if (iVar5 == 0) {
        puVar3 = local_48;
      }
      else {
        puVar3 = (undefined4 *)(iVar5 + 0x10);
      }
      QVariant::QVariant(local_38,puVar3);
      QSettings::setValue(auStack_118,DAT_0011c218 + 0x11bed0,local_38);
      QVariant::~QVariant(local_38);
      QVariant::~QVariant(local_48);
    }
    QSettings::~QSettings(auStack_118);
  }
  if (*local_854 == 0) {
LAB_0011bde8:
    if (local_854[3] != 0) {
      QMapNode<QString, QVariant>::destroySubTree();
      QMapDataBase::freeTree(local_854,local_854[3],8);
    }
    QMapDataBase::freeData(local_854);
    return;
  }
  if (*local_854 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_854;
      bVar7 = (bool)hasExclusiveAccess(local_854);
    } while (!bVar7);
    *local_854 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_0011bde8;
  }
  return;
}

// 0x0011c92c  GlobalController::doReset()
void GlobalController::doReset(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [16];

  local_3c = *(int **)(DAT_0011cb64 + 0x11c944);
  iVar7 = DAT_0011cb68 + 0x11c950;
  if (1 < *local_3c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = *local_3c + 1;
    DataMemoryBarrier(0xf);
  }
  local_38 = QString::fromAscii_helper(DAT_0011cb6c + 0x11ca44,7);
  LOG::LOG(auStack_30,&local_3c,&local_38);
  local_34 = QString::fromAscii_helper(DAT_0011cb70 + 0x11c9c0,0x12);
  LOG::info(auStack_30,&local_34);
  QString::~QString(&local_34);
  QString::~QString(auStack_2c);
  QString::~QString(auStack_30);
  QString::~QString(&local_38);
  QString::~QString(&local_3c);
  uVar6 = *(undefined4 *)(iVar7 + DAT_0011cb74);
  QSettings::clear(uVar6);
  GlobalController::prepareForReset(param_1);
  GlobalController::prepareForShutdown(param_1);
  QDateTime::currentDateTime(auStack_30);
  uVar3 = QDateTime::toTime_t(auStack_30);
  *(undefined4 *)(param_1 + 0x80) = uVar3;
  QDateTime::~QDateTime(auStack_30);
  QVariant::QVariant(auStack_30,*(undefined4 *)(param_1 + 0x80));
  QSettings::setValue(uVar6,DAT_0011cb78 + 0x11ca58,auStack_30);
  QVariant::~QVariant(auStack_30);
  piVar4 = (int *)operator new(0x14);
  QFutureInterfaceBase::QFutureInterfaceBase(piVar4,0);
  iVar5 = DAT_0011cb7c;
  piVar4[3] = 0;
  iVar2 = DAT_0011cb80;
  iVar5 = *(int *)(iVar7 + iVar5);
  *piVar4 = iVar5 + 8;
  piVar4[2] = iVar5 + 0x20;
  piVar4[4] = *(int *)(iVar7 + iVar2);
  uVar3 = QThreadPool::globalInstance();
  QFutureInterfaceBase::setThreadPool(piVar4,uVar3);
  QFutureInterfaceBase::setRunnable(piVar4,piVar4 + 2);
  QFutureInterfaceBase::reportStarted(piVar4);
  QFutureInterfaceBase::QFutureInterfaceBase(auStack_30,piVar4);
  QThreadPool::start(uVar3,piVar4 + 2,0);
  QFutureInterfaceBase::~QFutureInterfaceBase(auStack_30);
  return;
}

// 0x0011cb84  GlobalController::doShutdown()
void GlobalController::doShutdown(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [16];

  local_3c = *(int **)(DAT_0011cda8 + 0x11cb9c);
  iVar6 = DAT_0011cdac + 0x11cba8;
  if (1 < *local_3c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = *local_3c + 1;
    DataMemoryBarrier(0xf);
  }
  local_38 = QString::fromAscii_helper(DAT_0011cdb0 + 0x11cca4,10);
  LOG::LOG(auStack_30,&local_3c,&local_38);
  local_34 = QString::fromAscii_helper(DAT_0011cdb4 + 0x11cc18,0xc);
  LOG::info(auStack_30,&local_34);
  QString::~QString(&local_34);
  QString::~QString(auStack_2c);
  QString::~QString(auStack_30);
  QString::~QString(&local_38);
  QString::~QString(&local_3c);
  GlobalController::prepareForShutdown(param_1);
  QDateTime::currentDateTime(auStack_30);
  uVar3 = QDateTime::toTime_t(auStack_30);
  *(undefined4 *)(param_1 + 0x80) = uVar3;
  QDateTime::~QDateTime(auStack_30);
  QVariant::QVariant(auStack_30,*(undefined4 *)(param_1 + 0x80));
  QSettings::setValue
            (*(undefined4 *)(iVar6 + DAT_0011cdb8),DAT_0011cdbc + 0x11cc9c,auStack_30);
  QVariant::~QVariant(auStack_30);
  piVar4 = (int *)operator new(0x14);
  QFutureInterfaceBase::QFutureInterfaceBase(piVar4,0);
  iVar5 = DAT_0011cdc0;
  piVar4[3] = 0;
  iVar2 = DAT_0011cdc4;
  iVar5 = *(int *)(iVar6 + iVar5);
  *piVar4 = iVar5 + 8;
  piVar4[2] = iVar5 + 0x20;
  piVar4[4] = *(int *)(iVar6 + iVar2);
  uVar3 = QThreadPool::globalInstance();
  QFutureInterfaceBase::setThreadPool(piVar4,uVar3);
  QFutureInterfaceBase::setRunnable(piVar4,piVar4 + 2);
  QFutureInterfaceBase::reportStarted(piVar4);
  QFutureInterfaceBase::QFutureInterfaceBase(auStack_30,piVar4);
  QThreadPool::start(uVar3,piVar4 + 2,0);
  QFutureInterfaceBase::~QFutureInterfaceBase(auStack_30);
  return;
}

// 0x0011cdc8  GlobalController::doReboot()
void GlobalController::doReboot(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [16];

  local_3c = *(int **)(DAT_0011cfec + 0x11cde0);
  iVar6 = DAT_0011cff0 + 0x11cdec;
  if (1 < *local_3c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = *local_3c + 1;
    DataMemoryBarrier(0xf);
  }
  local_38 = QString::fromAscii_helper(DAT_0011cff4 + 0x11cef8,8);
  LOG::LOG(auStack_30,&local_3c,&local_38);
  local_34 = QString::fromAscii_helper(DAT_0011cff8 + 0x11ce5c,0xc);
  LOG::info(auStack_30,&local_34);
  QString::~QString(&local_34);
  QString::~QString(auStack_2c);
  QString::~QString(auStack_30);
  QString::~QString(&local_38);
  QString::~QString(&local_3c);
  GlobalController::prepareForShutdown(param_1);
  QDateTime::currentDateTime(auStack_30);
  uVar3 = QDateTime::toTime_t(auStack_30);
  *(undefined4 *)(param_1 + 0x80) = uVar3;
  QDateTime::~QDateTime(auStack_30);
  QVariant::QVariant(auStack_30,*(undefined4 *)(param_1 + 0x80));
  QSettings::setValue
            (*(undefined4 *)(iVar6 + DAT_0011cffc),DAT_0011d000 + 0x11cee0,auStack_30);
  QVariant::~QVariant(auStack_30);
  piVar4 = (int *)operator new(0x14);
  QFutureInterfaceBase::QFutureInterfaceBase(piVar4,0);
  iVar5 = DAT_0011d004;
  piVar4[3] = 0;
  iVar2 = DAT_0011d008;
  iVar5 = *(int *)(iVar6 + iVar5);
  *piVar4 = iVar5 + 8;
  piVar4[2] = iVar5 + 0x20;
  piVar4[4] = *(int *)(iVar6 + iVar2);
  uVar3 = QThreadPool::globalInstance();
  QFutureInterfaceBase::setThreadPool(piVar4,uVar3);
  QFutureInterfaceBase::setRunnable(piVar4,piVar4 + 2);
  QFutureInterfaceBase::reportStarted(piVar4);
  QFutureInterfaceBase::QFutureInterfaceBase(auStack_30,piVar4);
  QThreadPool::start(uVar3,piVar4 + 2,0);
  QFutureInterfaceBase::~QFutureInterfaceBase(auStack_30);
  return;
}

// 0x0011d00c  GlobalController::initVersion(QString&)
undefined4 GlobalController::initVersion(int *param_1)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 local_3c;
  int *local_38;
  int *local_34;
  int local_30;
  int local_2c;
  int local_28 [2];

  iVar3 = *param_1;
  iVar6 = *(int *)(DAT_0011d3d0 + 0x11d01c + DAT_0011d3d4);
  if (iVar3 != iVar6) {
    *param_1 = iVar6;
    local_28[0] = iVar3;
    QString::~QString(local_28);
  }
  QFile::QFile(local_28,DAT_0011d3d8 + 0x11d2b8);
  iVar3 = QFile::exists(local_28);
  if ((iVar3 == 0) ||
     (iVar3 = QFile::open(local_28,1), iVar3 == 0))
  goto LAB_0011d070;
  QIODevice::readAll(&local_38,local_28);
  QByteArray::trimmed_helper(&local_34,&local_38);
  pcVar2 = (char *)((int)local_34 + local_34[3]);
  if (pcVar2 == (char *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    if (local_34[1] != 0) {
      if (*(char *)((int)local_34 + local_34[3]) == '\0') {
        iVar3 = 0;
      }
      else {
        pcVar4 = pcVar2;
        do {
          pcVar4 = pcVar4 + 1;
          iVar3 = (int)pcVar4 - (int)pcVar2;
          if (pcVar4 == pcVar2 + local_34[1]) break;
        } while (*pcVar4 != '\0');
      }
    }
  }
  local_3c = QString::fromAscii_helper(pcVar2,iVar3);
  if (*local_34 == 0) {
LAB_0011d334:
    QArrayData::deallocate(local_34,1,4);
  }
  else if (*local_34 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_34;
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_0011d334;
  }
  if (*local_38 == 0) {
LAB_0011d324:
    QArrayData::deallocate(local_38,1,4);
  }
  else if (*local_38 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_38;
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_0011d324;
  }
  QFileDevice::close(local_28);
  local_30 = QString::fromAscii_helper(DAT_0011d3e0 + 0x11d1f4,0x12);
  iVar3 = QString::indexOf(&local_3c,&local_30,0,1);
  if (iVar3 == -1) {
    QString::~QString(&local_30);
  }
  else {
    local_2c = QString::fromAscii_helper(DAT_0011d3e4 + 0x11d22c,1);
    iVar3 = QString::indexOf(&local_3c,&local_2c,0,1);
    QString::~QString(&local_2c);
    QString::~QString(&local_30);
    if (iVar3 != -1) {
      local_2c = QString::fromAscii_helper(DAT_0011d3e8 + 0x11d274,1);
      QString::split
                (&local_30,&local_3c,&local_2c,0,1);
      QString::~QString(&local_2c);
      if (*(int *)(local_30 + 0xc) - *(int *)(local_30 + 8) == 2) {
        QString::trimmed_helper(&local_2c,local_30 + (*(int *)(local_30 + 8) + 5) * 4);
        iVar3 = *param_1;
        *param_1 = local_2c;
        local_2c = iVar3;
        QString::~QString(&local_2c);
      }
      QList<QString>::~QList(&local_30);
    }
  }
  QString::~QString(&local_3c);
LAB_0011d070:
  local_2c = QString::fromAscii_helper(DAT_0011d3dc + 0x11d080,1);
  iVar3 = QString::indexOf(param_1,&local_2c,0,1);
  QString::~QString(&local_2c);
  if (iVar3 == -1) {
    iVar3 = *param_1;
    if (iVar3 == iVar6) {
      uVar5 = 0;
    }
    else {
      *param_1 = iVar6;
      uVar5 = 0;
      local_2c = iVar3;
      QString::~QString(&local_2c);
    }
  }
  else {
    uVar5 = 1;
  }
  QFile::~QFile(local_28);
  return uVar5;
}

// 0x0011d3ec  GlobalController::initProduct(Global::ProdType&)
int GlobalController::initProduct(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 local_38;
  int *local_34;
  int *local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [12];

  QFile::QFile(auStack_28,(int)&DAT_0011d660 + DAT_0011d660);
  iVar2 = QFile::exists(auStack_28);
  if ((iVar2 == 0) ||
     (iVar2 = QFile::open(auStack_28,1), iVar2 == 0)) {
    iVar2 = 0;
    goto LAB_0011d424;
  }
  QIODevice::readAll(&local_34,auStack_28);
  QByteArray::trimmed_helper(&local_30,&local_34);
  pcVar3 = (char *)((int)local_30 + local_30[3]);
  if (pcVar3 == (char *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    if ((local_30[1] != 0) && (iVar4 = 0, *(char *)((int)local_30 + local_30[3]) != '\0')) {
      pcVar5 = pcVar3;
      do {
        pcVar5 = pcVar5 + 1;
        iVar4 = (int)pcVar5 - (int)pcVar3;
        if (pcVar5 == pcVar3 + local_30[1]) break;
      } while (*pcVar5 != '\0');
    }
  }
  local_38 = QString::fromAscii_helper(pcVar3,iVar4);
  if (*local_30 == 0) {
LAB_0011d5bc:
    QArrayData::deallocate(local_30,1,4);
  }
  else if (*local_30 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_30;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0011d5bc;
  }
  if (*local_34 == 0) {
LAB_0011d5ac:
    QArrayData::deallocate(local_34,1,4);
  }
  else if (*local_34 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_34;
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0011d5ac;
  }
  QFileDevice::close(auStack_28);
  local_2c = QString::fromAscii_helper(DAT_0011d664 + 0x11d53c,5);
  iVar4 = QString::indexOf(&local_38,&local_2c,0,1);
  QString::~QString(&local_2c);
  if (iVar4 == -1) {
    QString::QString(&local_2c,DAT_0011d668 + 0x11d5e0);
    iVar4 = QString::indexOf(&local_38,&local_2c,0,1);
    QString::~QString(&local_2c);
    if (iVar4 == -1) {
      uVar6 = 0x2000;
    }
    else {
      uVar6 = 0x2002;
    }
    *param_1 = uVar6;
  }
  else {
    *param_1 = 0x2001;
  }
  QString::~QString(&local_38);
LAB_0011d424:
  QFile::~QFile(auStack_28);
  return iVar2;
}

// 0x0011d66c  GlobalController::initMiioInfo(QString&, QString&, QString&)
int GlobalController::initMiioInfo(int *param_1,int *param_2,int *param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 in_stack_ffffff70;
  undefined2 uVar12;
  int local_7c;
  int local_5c;
  int local_58;
  int local_54;
  undefined1 auStack_50 [4];
  int local_4c;
  int local_48;
  undefined1 auStack_44 [8];
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  uVar12 = (undefined2)((uint)in_stack_ffffff70 >> 0x10);
  iVar2 = *param_1;
  iVar10 = *(int *)(DAT_0011dcc4 + 0x11d680 + DAT_0011dcc8);
  if (iVar2 != iVar10) {
    *param_1 = iVar10;
    local_3c = iVar2;
    QString::~QString();
  }
  iVar2 = *param_2;
  if (iVar2 != iVar10) {
    *param_2 = iVar10;
    local_3c = iVar2;
    QString::~QString();
  }
  iVar2 = *param_3;
  if (iVar2 != iVar10) {
    *param_3 = iVar10;
    local_3c = iVar2;
    QString::~QString();
  }
  QFile::QFile(auStack_44,DAT_0011dccc + 0x11d958);
  local_7c = QFile::exists(auStack_44);
  if (local_7c == 0) {
    local_2c = DAT_0011dcd0 + 0x11d734;
    local_3c = 2;
    local_38 = local_7c;
    local_34 = local_7c;
    local_30 = local_7c;
    QMessageLogger::debug(&local_5c,&local_3c);
    local_48 = QString::fromAscii_helper(DAT_0011dcd4 + 0x11d760,0x1e);
    QString::arg
              (&local_58,&local_48,DAT_0011dcd8 + 0x11d9d0,0,CONCAT22(uVar12,0x20));
    QDebug::putString
              (&local_5c,local_58 + *(int *)(local_58 + 0xc),*(undefined4 *)(local_58 + 4));
    if (*(char *)(local_5c + 0x14) != '\0') {
      QTextStream::operator<<(local_5c,0x20);
    }
    QString::~QString(&local_58);
    QString::~QString(&local_48);
    QDebug::~QDebug(&local_5c);
    iVar2 = local_3c;
  }
  else {
    iVar2 = QFile::open(auStack_44,1);
    if (iVar2 == 0) {
      iVar3 = *(int *)(*param_1 + 4);
      iVar4 = *param_1;
      iVar2 = local_3c;
    }
    else {
      QIODevice::readAll(&local_54,auStack_44);
      pcVar1 = (char *)(local_54 + *(int *)(local_54 + 0xc));
      if (pcVar1 == (char *)0x0) {
        iVar2 = 0;
      }
      else {
        iVar2 = 0;
        if (*(int *)(local_54 + 4) != 0) {
          if (*(char *)(local_54 + *(int *)(local_54 + 0xc)) == '\0') {
            iVar2 = 0;
          }
          else {
            pcVar8 = pcVar1;
            do {
              pcVar8 = pcVar8 + 1;
              iVar2 = (int)pcVar8 - (int)pcVar1;
              if (pcVar8 == pcVar1 + *(int *)(local_54 + 4)) break;
            } while (*pcVar8 != '\0');
          }
        }
      }
      local_58 = QString::fromAscii_helper(pcVar1,iVar2);
      QByteArray::~QByteArray(&local_54);
      QFileDevice::close(auStack_44);
      QString::QString(auStack_50,DAT_0011dcdc + 0x11d910);
      QString::split
                (&local_54,&local_58,auStack_50,0,1);
      QString::~QString(auStack_50);
      iVar2 = *(int *)(local_54 + 8);
      if (0 < *(int *)(local_54 + 0xc) - iVar2) {
        iVar9 = 0;
        iVar4 = DAT_0011dce0 + 0x11d968;
        iVar11 = DAT_0011dce4 + 0x11d974;
        iVar3 = DAT_0011dce8 + 0x11d978;
        iVar5 = DAT_0011dcec + 0x11d984;
        iVar6 = DAT_0011dcf0 + 0x11d990;
        iVar7 = DAT_0011dcf4 + 0x11d99c;
        do {
          iVar2 = local_54 + (iVar9 + iVar2 + 4) * 4;
          local_3c = QString::fromAscii_helper(iVar11,4);
          iVar2 = QString::startsWith(iVar2,&local_3c,1);
          QString::~QString(&local_3c);
          if (iVar2 == 0) {
            iVar2 = local_54 + (iVar9 + *(int *)(local_54 + 8) + 4) * 4;
            local_3c = QString::fromAscii_helper(iVar4);
            iVar2 = QString::startsWith(iVar2,&local_3c,1);
            QString::~QString(&local_3c);
            if (iVar2 == 0) {
              iVar2 = local_54 + (iVar9 + *(int *)(local_54 + 8) + 4) * 4;
              local_3c = QString::fromAscii_helper(iVar3);
              iVar2 = QString::startsWith(iVar2,&local_3c,1);
              QString::~QString(&local_3c);
              if (iVar2 != 0) {
                iVar2 = local_54 + (iVar9 + *(int *)(local_54 + 8) + 4) * 4;
                local_48 = QString::fromAscii_helper(iVar5,1);
                QString::split
                          (&local_3c,iVar2,&local_48,0,1);
                QString::operator=(param_3,local_3c + (*(int *)(local_3c + 8) + 5) * 4);
                QList<QString>::~QList(&local_3c);
                QString::~QString(&local_48);
              }
            }
            else {
              iVar2 = local_54 + (iVar9 + *(int *)(local_54 + 8) + 4) * 4;
              local_3c = QString::fromAscii_helper(iVar6,1);
              QString::split
                        (&local_48,iVar2,&local_3c,0,1);
              QString::operator=(param_2,local_48 + (*(int *)(local_48 + 8) + 5) * 4);
              QList<QString>::~QList(&local_48);
              QString::~QString(&local_3c);
            }
          }
          else {
            iVar2 = local_54 + (iVar9 + *(int *)(local_54 + 8) + 4) * 4;
            local_3c = QString::fromAscii_helper(iVar7,1);
            QString::split
                      (&local_4c,iVar2,&local_3c,0,1);
            QString::operator=(param_1,local_4c + (*(int *)(local_4c + 8) + 5) * 4);
            QList<QString>::~QList(&local_4c);
            QString::~QString(&local_3c);
          }
          iVar9 = iVar9 + 1;
          iVar2 = *(int *)(local_54 + 8);
        } while (iVar9 < *(int *)(local_54 + 0xc) - iVar2);
      }
      QList<QString>::~QList(&local_54);
      QString::~QString(&local_58);
      iVar3 = *(int *)(*param_1 + 4);
      iVar4 = *param_1;
      iVar2 = local_3c;
    }
    local_3c = iVar4;
    if (((iVar3 == 0) || (*(int *)(*param_2 + 4) == 0)) || (*(int *)(*param_3 + 4) == 0)) {
      if (local_3c != iVar10) {
        *param_1 = iVar10;
        QString::~QString();
        iVar2 = local_3c;
      }
      local_3c = iVar2;
      iVar2 = *param_2;
      if (iVar2 != iVar10) {
        *param_2 = iVar10;
        local_3c = iVar2;
        QString::~QString();
      }
      iVar2 = *param_3;
      if (iVar2 == iVar10) {
        local_7c = 0;
        iVar2 = local_3c;
      }
      else {
        *param_3 = iVar10;
        local_3c = iVar2;
        QString::~QString();
        local_7c = 0;
        iVar2 = local_3c;
      }
    }
  }
  local_3c = iVar2;
  QFile::~QFile(auStack_44);
  return local_7c;
}

// 0x0011dcf8  GlobalController::initWiFiClb(bool&)
undefined4 GlobalController::initWiFiClb(undefined1 *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  char *__s;
  bool bVar8;
  int *local_58;
  int *local_54;
  undefined4 local_50;
  int *local_4c;
  int *local_48;
  int local_44;
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  int *local_34;
  undefined1 auStack_30 [12];

  iVar1 = DAT_0011e350;
  iVar5 = DAT_0011e34c + 0x11dd18;
  *param_1 = 0;
  piVar7 = *(int **)(iVar5 + iVar1);
  local_58 = piVar7;
  QProcess::QProcess(auStack_30);
  local_54 = piVar7;
  local_50 = QString::fromAscii_helper(DAT_0011e354 + 0x11dd40,0x2f);
  local_34 = (int *)QString::fromAscii_helper(DAT_0011e358 + 0x11dd60,7);
  local_3c = *(undefined4 *)(iVar5 + DAT_0011e35c);
  local_38 = QString::fromAscii_helper(DAT_0011e360 + 0x11dd7c,2);
  QList<QString>::append(&local_3c,&local_38);
  QList<QString>::append(&local_3c,&local_50);
  QProcess::start
            (auStack_30,&local_34,&local_3c,3);
  QString::~QString(&local_38);
  QList<QString>::~QList(&local_3c);
  QString::~QString(&local_34);
  iVar1 = QProcess::waitForFinished(auStack_30,3000);
  if (iVar1 != 0) {
    QProcess::readAllStandardOutput(&local_4c,auStack_30);
    QByteArray::trimmed_helper(&local_48,&local_4c);
    iVar1 = QByteArray::isNull(&local_48);
    if (iVar1 == 0) {
      __s = (char *)((int)local_48 + local_48[3]);
      if (__s == (char *)0x0) {
        sVar4 = 0;
      }
      else {
        sVar4 = 0;
        if ((local_48[1] != 0) && (sVar4 = 0, *(char *)((int)local_48 + local_48[3]) != '\0')) {
          pcVar3 = __s;
          do {
            pcVar3 = pcVar3 + 1;
            sVar4 = (int)pcVar3 - (int)__s;
            if (pcVar3 == __s + local_48[1]) break;
          } while (*pcVar3 != '\0');
          if (sVar4 == 0xffffffff) {
            sVar4 = strlen(__s);
          }
        }
      }
      QString::fromUtf8_helper(&local_34,__s,sVar4);
      piVar7 = local_34;
    }
    local_34 = local_54;
    local_54 = piVar7;
    QString::~QString(&local_34);
    if (*local_48 == 0) {
LAB_0011e07c:
      QArrayData::deallocate(local_48,1,4);
      iVar1 = *local_4c;
      if (iVar1 != 0) goto LAB_0011df0c;
LAB_0011e098:
      QArrayData::deallocate(local_4c,1,4);
    }
    else {
      if (*local_48 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar1 = *local_48;
          bVar8 = (bool)hasExclusiveAccess(local_48);
        } while (!bVar8);
        *local_48 = iVar1 + -1;
        DataMemoryBarrier(0xf);
        if (iVar1 + -1 == 0) goto LAB_0011e07c;
      }
      iVar1 = *local_4c;
      if (iVar1 == 0) goto LAB_0011e098;
LAB_0011df0c:
      if (iVar1 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar1 = *local_4c;
          bVar8 = (bool)hasExclusiveAccess(local_4c);
        } while (!bVar8);
        *local_4c = iVar1 + -1;
        DataMemoryBarrier(0xf);
        if (iVar1 + -1 == 0) goto LAB_0011e098;
      }
    }
    QString::operator=(&local_58,&local_54);
  }
  local_44 = QString::fromAscii_helper(DAT_0011e364 + 0x11df60,4);
  iVar1 = QString::indexOf(&local_58,&local_44,0,1);
  if (iVar1 == -1) {
    QString::~QString(&local_44);
  }
  else {
    local_34 = (int *)QString::fromAscii_helper(DAT_0011e368 + 0x11df94,4);
    iVar1 = QString::indexOf(&local_58,&local_34,0,1);
    QString::~QString(&local_34);
    QString::~QString(&local_44);
    if (iVar1 != -1) {
      local_34 = (int *)QString::fromAscii_helper(DAT_0011e36c + 0x11dfdc,1);
      QString::split
                (&local_44,&local_58,&local_34,0,1);
      QString::~QString(&local_34);
      if (*(int *)(local_44 + 0xc) - *(int *)(local_44 + 8) < 0xe) {
LAB_0011e01c:
        bVar8 = false;
      }
      else {
        local_34 = *(int **)(local_44 + (*(int *)(local_44 + 8) + 5) * 4);
        if (1 < *local_34 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar8 = (bool)hasExclusiveAccess(local_34);
          } while (!bVar8);
          *local_34 = *local_34 + 1;
          DataMemoryBarrier(0xf);
        }
        QString::QString(auStack_40,DAT_0011e370 + 0x11e108);
        iVar1 = QString::indexOf(&local_34,auStack_40,0,1);
        QString::~QString(auStack_40);
        QString::~QString(&local_34);
        local_34 = *(int **)(local_44 + (*(int *)(local_44 + 8) + 0x11) * 4);
        if (1 < *local_34 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar8 = (bool)hasExclusiveAccess(local_34);
          } while (!bVar8);
          *local_34 = *local_34 + 1;
          DataMemoryBarrier(0xf);
        }
        QString::QString(&local_3c,DAT_0011e374 + 0x11e188);
        iVar5 = QString::indexOf(&local_34,&local_3c,0,1);
        QString::~QString(&local_3c);
        QString::~QString(&local_34);
        local_34 = *(int **)(local_44 + (*(int *)(local_44 + 8) + 6) * 4);
        if (1 < *local_34 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar8 = (bool)hasExclusiveAccess(local_34);
          } while (!bVar8);
          *local_34 = *local_34 + 1;
          DataMemoryBarrier(0xf);
        }
        QString::QString(&local_38,DAT_0011e378 + 0x11e208);
        iVar2 = QString::indexOf(&local_34,&local_38,0,1);
        QString::~QString(&local_38);
        QString::~QString(&local_34);
        bVar8 = iVar2 == -1 && (iVar5 != -1 && iVar1 != -1);
        if (iVar2 != -1 || (iVar5 == -1 || iVar1 == -1)) goto LAB_0011e01c;
      }
      uVar6 = 1;
      *param_1 = bVar8;
      QList<QString>::~QList(&local_44);
      goto LAB_0011e050;
    }
  }
  uVar6 = 0;
  *param_1 = 0;
LAB_0011e050:
  QString::~QString(&local_50);
  QString::~QString(&local_54);
  QProcess::~QProcess(auStack_30);
  QString::~QString(&local_58);
  return uVar6;
}

// 0x0011e37c  GlobalController::initWiFiMac(QString&)
undefined4 GlobalController::initWiFiMac(int *param_1)

{
  bool bVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  size_t sVar5;
  int iVar6;
  uint *puVar7;
  char *pcVar8;
  undefined4 uVar9;
  int iVar10;
  uint *local_70;
  int local_6c;
  int local_68;
  undefined4 local_64;
  undefined4 local_60;
  int local_5c;
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [4];
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [4];
  int local_48;
  undefined1 auStack_44 [4];
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30 [3];

  iVar6 = DAT_0011eb70 + 0x11e398;
  iVar4 = *param_1;
  iVar10 = *(int *)(iVar6 + DAT_0011eb74);
  if (iVar4 != iVar10) {
    *param_1 = iVar10;
    local_30[0] = iVar4;
    QString::~QString();
  }
  QNetworkInterface::allInterfaces(&local_70);
  if (0 < (int)(local_70[3] - local_70[2])) {
    iVar4 = 0;
    do {
      if (1 < *local_70) {
        QList<QNetworkInterface>::detach_helper(&local_70,local_70[1]);
      }
      uVar2 = QNetworkInterface::flags(local_70 + iVar4 + local_70[2] + 4);
      if ((uVar2 & 1) != 0) {
        if (1 < *local_70) {
          QList<QNetworkInterface>::detach_helper(&local_70,local_70[1]);
        }
        uVar2 = QNetworkInterface::flags(local_70 + iVar4 + local_70[2] + 4);
        if ((uVar2 & 2) != 0) {
          if (1 < *local_70) {
            QList<QNetworkInterface>::detach_helper(&local_70,local_70[1]);
          }
          uVar2 = QNetworkInterface::flags(local_70 + iVar4 + local_70[2] + 4);
          if ((uVar2 & 8) == 0) {
            if (1 < *local_70) {
              QList<QNetworkInterface>::detach_helper(&local_70,local_70[1]);
            }
            QNetworkInterface::hardwareAddress(&local_6c,local_70 + iVar4 + local_70[2] + 4)
            ;
            iVar4 = *param_1;
            *param_1 = local_6c;
            local_6c = iVar4;
            QString::~QString(&local_6c);
            break;
          }
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(local_70[3] - local_70[2]));
  }
  QProcess::QProcess(local_30,0);
  local_68 = iVar10;
  local_64 = QString::fromAscii_helper(DAT_0011eb78 + 0x11e528,7);
  local_60 = *(undefined4 *)(iVar6 + DAT_0011eb7c);
  local_34 = QString::fromAscii_helper(DAT_0011eb80 + 0x11e554,2);
  QList<QString>::append(&local_60,&local_34);
  QString::~QString(&local_34);
  local_34 = QString::fromAscii_helper(DAT_0011eb84 + 0x11e58c,0xe);
  QList<QString>::append(&local_60,&local_34);
  QString::~QString(&local_34);
  QProcess::start
            (local_30,&local_64,&local_60,3);
  iVar4 = QProcess::waitForFinished(local_30,3000);
  if (iVar4 == 0) {
    QProcess::readAllStandardError(&local_3c,local_30);
    iVar4 = QByteArray::isNull(&local_3c);
    if (iVar4 == 0) {
      pcVar8 = (char *)(local_3c + *(int *)(local_3c + 0xc));
      if (pcVar8 == (char *)0x0) {
        sVar5 = 0;
      }
      else {
        sVar5 = 0;
        if ((*(int *)(local_3c + 4) != 0) &&
           (sVar5 = 0, *(char *)(local_3c + *(int *)(local_3c + 0xc)) != '\0')) {
          pcVar3 = pcVar8;
          do {
            pcVar3 = pcVar3 + 1;
            sVar5 = (int)pcVar3 - (int)pcVar8;
            if (pcVar3 == pcVar8 + *(int *)(local_3c + 4)) break;
          } while (*pcVar3 != '\0');
          if (sVar5 == 0xffffffff) {
            sVar5 = strlen(pcVar8);
          }
        }
      }
      QString::fromUtf8_helper(&local_34,pcVar8,sVar5);
      iVar4 = local_34;
    }
    else {
      iVar4 = iVar10;
    }
    local_34 = local_68;
    local_68 = iVar4;
    QString::~QString(&local_34);
    QByteArray::~QByteArray(&local_3c);
  }
  else {
    QProcess::readAllStandardOutput(&local_5c,local_30);
    iVar4 = QByteArray::isNull(&local_5c);
    if (iVar4 == 0) {
      pcVar8 = (char *)(local_5c + *(int *)(local_5c + 0xc));
      if (pcVar8 == (char *)0x0) {
        sVar5 = 0;
      }
      else {
        sVar5 = 0;
        if ((*(int *)(local_5c + 4) != 0) &&
           (sVar5 = 0, *(char *)(local_5c + *(int *)(local_5c + 0xc)) != '\0')) {
          pcVar3 = pcVar8;
          do {
            pcVar3 = pcVar3 + 1;
            sVar5 = (int)pcVar3 - (int)pcVar8;
            if (pcVar3 == pcVar8 + *(int *)(local_5c + 4)) break;
          } while (*pcVar3 != '\0');
          if (sVar5 == 0xffffffff) {
            sVar5 = strlen(pcVar8);
          }
        }
      }
      QString::fromUtf8_helper(&local_38,pcVar8,sVar5);
      iVar4 = local_38;
    }
    else {
      iVar4 = iVar10;
    }
    local_38 = local_68;
    local_68 = iVar4;
    QString::~QString(&local_38);
    QByteArray::~QByteArray(&local_5c);
    QString::QString(auStack_58,DAT_0011eb88 + 0x11e674);
    iVar4 = QString::indexOf(&local_68,auStack_58,0,1);
    QString::~QString(auStack_58);
    if (iVar4 != -1) {
      QString::QString(auStack_54,DAT_0011eb8c + 0x11e6b8);
      QString::split
                (&local_38,&local_68,auStack_54,0,1);
      QString::~QString(auStack_54);
      local_34 = *(int *)(local_38 + (*(int *)(local_38 + 8) + 5) * 4);
      QtPrivate::RefCount::ref();
      QString::trimmed_helper(auStack_50,&local_34);
      QString::QString(auStack_4c,DAT_0011eb90 + 0x11e724);
      QString::split
                (&local_48,auStack_50,auStack_4c,0,1);
      QString::operator=(param_1,local_48 + (*(int *)(local_48 + 8) + 4) * 4);
      QList<QString>::~QList(&local_48);
      QString::~QString(auStack_4c);
      QString::~QString(auStack_50);
      QString::~QString(&local_34);
      QString::trimmed_helper(auStack_44,param_1);
      QString::toUpper_helper(&local_40,auStack_44);
      iVar4 = *param_1;
      *param_1 = local_40;
      local_40 = iVar4;
      QString::~QString(&local_40);
      QString::~QString(auStack_44);
      QList<QString>::~QList(&local_38);
    }
  }
  local_34 = QString::fromAscii_helper(DAT_0011eb94 + 0x11e854,1);
  iVar4 = QString::indexOf(param_1,&local_34,0,1);
  if ((iVar4 == -1) || (*(int *)(*param_1 + 4) != 0x11)) {
    QString::~QString(&local_34);
    iVar4 = *param_1;
    if (iVar4 == iVar10) {
      uVar9 = 0;
    }
    else {
      *param_1 = iVar10;
      uVar9 = 0;
      local_34 = iVar4;
      QString::~QString(&local_34);
    }
  }
  else {
    uVar9 = 1;
    QString::~QString(&local_34);
  }
  QList<QString>::~QList(&local_60);
  QString::~QString(&local_64);
  QString::~QString(&local_68);
  QProcess::~QProcess(local_30);
  if (*local_70 == 0) {
LAB_0011e91c:
    uVar2 = local_70[2];
    puVar7 = local_70 + local_70[3] + 4;
    while (local_70 + uVar2 + 4 != puVar7) {
      puVar7 = puVar7 + -1;
      QNetworkInterface::~QNetworkInterface(puVar7);
    }
    QListData::dispose(local_70);
    return uVar9;
  }
  if (*local_70 != 0xffffffff) {
    DataMemoryBarrier(0xf);
    do {
      uVar2 = *local_70;
      bVar1 = (bool)hasExclusiveAccess(local_70);
    } while (!bVar1);
    *local_70 = uVar2 - 1;
    DataMemoryBarrier(0xf);
    if (uVar2 - 1 == 0) goto LAB_0011e91c;
  }
  return uVar9;
}

// 0x0011eb98  GlobalController::GlobalController(QObject*)
int * GlobalController::GlobalController(int *param_1)

{
  undefined1 uVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  uint *puVar15;
  int iVar16;
  uint *puVar17;
  uint *puVar18;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined2 uVar19;
  undefined4 uVar20;
  undefined1 auStack_2cc [4];
  int local_2c8;
  int local_2c4;
  int local_2c0;
  int local_2bc;
  undefined1 auStack_2b8 [4];
  undefined1 auStack_2b4 [4];
  undefined1 auStack_2b0 [4];
  undefined1 auStack_2ac [4];
  undefined1 auStack_2a8 [4];
  undefined1 auStack_2a4 [4];
  undefined1 auStack_2a0 [4];
  int *local_29c;
  int *local_298;
  int *local_294;
  int *local_290;
  int *local_28c;
  int *local_288;
  int *local_284;
  int *local_280;
  int *local_27c;
  int *local_278;
  int *local_274;
  undefined1 auStack_270 [4];
  undefined1 auStack_26c [4];
  undefined1 auStack_268 [4];
  undefined1 auStack_264 [4];
  undefined4 local_260;
  undefined4 local_25c;
  undefined4 local_258;
  undefined4 local_254;
  undefined1 auStack_250 [16];
  undefined1 auStack_240 [16];
  undefined1 auStack_230 [16];
  undefined1 auStack_220 [16];
  undefined1 auStack_210 [16];
  undefined1 auStack_200 [16];
  undefined1 auStack_1f0 [16];
  undefined1 auStack_1e0 [16];
  undefined1 auStack_1d0 [16];
  undefined1 auStack_1c0 [16];
  undefined1 auStack_1b0 [16];
  undefined1 auStack_1a0 [16];
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [16];
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  int local_a0 [4];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  int local_60 [4];
  int local_50 [4];
  int local_40 [2];
  undefined4 local_38;

  iVar9 = DAT_0011fb48 + 0x11ebb0;
  QObject::QObject();
  iVar6 = DAT_0011fb50;
  *param_1 = *(int *)(iVar9 + DAT_0011fb4c) + 8;
  iVar14 = *(int *)(iVar9 + iVar6);
  param_1[5] = iVar14;
  param_1[6] = iVar14;
  param_1[7] = iVar14;
  param_1[8] = iVar14;
  param_1[9] = iVar14;
  SnowSampleNode::SnowSampleNode(param_1 + 0xe);
  iVar6 = DAT_0011fb58;
  iVar10 = *(int *)(iVar9 + DAT_0011fb54);
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x21] = iVar10;
  param_1[0x22] = iVar10;
  param_1[0x25] = iVar10;
  param_1[0x26] = iVar10;
  iVar10 = *(int *)(iVar9 + iVar6);
  iVar6 = DAT_0011fb5c + 0x11ec30;
  param_1[0x27] = iVar10;
  param_1[0x28] = iVar10;
  QMetaObject::normalizedType(&local_29c,iVar6);
  QMetaType::registerNormalizedType
            (&local_29c,*(undefined4 *)(iVar9 + DAT_0011fb60),*(undefined4 *)(iVar9 + DAT_0011fb64),
             4,0x14,0);
  if (*local_29c == 0) {
LAB_00120554:
    QArrayData::deallocate(local_29c,1,4);
  }
  else if (*local_29c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_29c;
      bVar2 = (bool)hasExclusiveAccess(local_29c);
    } while (!bVar2);
    *local_29c = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00120554;
  }
  QMetaObject::normalizedType(&local_298,DAT_0011fb68 + 0x11ecb8);
  QMetaType::registerNormalizedType
            (&local_298,*(undefined4 *)(iVar9 + DAT_0011fb6c),*(undefined4 *)(iVar9 + DAT_0011fb70),
             4,0x14,0);
  if (*local_298 == 0) {
LAB_00120594:
    QArrayData::deallocate(local_298,1,4);
  }
  else if (*local_298 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_298;
      bVar2 = (bool)hasExclusiveAccess(local_298);
    } while (!bVar2);
    *local_298 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00120594;
  }
  QMetaObject::normalizedType(&local_294,DAT_0011fb74 + 0x11ed3c);
  QMetaType::registerNormalizedType
            (&local_294,*(undefined4 *)(iVar9 + DAT_0011fb78),*(undefined4 *)(iVar9 + DAT_0011fb7c),
             4,0x14,0);
  if (*local_294 == 0) {
LAB_00120514:
    QArrayData::deallocate(local_294,1,4);
  }
  else if (*local_294 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_294;
      bVar2 = (bool)hasExclusiveAccess(local_294);
    } while (!bVar2);
    *local_294 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00120514;
  }
  QMetaObject::normalizedType(&local_290,DAT_0011fb80 + 0x11edc0);
  QMetaType::registerNormalizedType
            (&local_290,*(undefined4 *)(iVar9 + DAT_0011fb84),*(undefined4 *)(iVar9 + DAT_0011fb88),
             4,0x14,0);
  if (*local_290 == 0) {
LAB_00120534:
    QArrayData::deallocate(local_290,1,4);
  }
  else if (*local_290 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_290;
      bVar2 = (bool)hasExclusiveAccess(local_290);
    } while (!bVar2);
    *local_290 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00120534;
  }
  QMetaObject::normalizedType(&local_28c,DAT_0011fb8c + 0x11ee44);
  QMetaType::registerNormalizedType
            (&local_28c,*(undefined4 *)(iVar9 + DAT_0011fb90),*(undefined4 *)(iVar9 + DAT_0011fb94),
             4,0x14,0);
  if (*local_28c == 0) {
LAB_00120544:
    QArrayData::deallocate(local_28c,1,4);
  }
  else if (*local_28c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_28c;
      bVar2 = (bool)hasExclusiveAccess(local_28c);
    } while (!bVar2);
    *local_28c = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00120544;
  }
  QMetaObject::normalizedType(&local_288,DAT_0011fb98 + 0x11eec8);
  QMetaType::registerNormalizedType
            (&local_288,*(undefined4 *)(iVar9 + DAT_0011fb9c),*(undefined4 *)(iVar9 + DAT_0011fba0),
             4,0x14,0);
  if (*local_288 == 0) {
LAB_00120524:
    QArrayData::deallocate(local_288,1,4);
  }
  else if (*local_288 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_288;
      bVar2 = (bool)hasExclusiveAccess(local_288);
    } while (!bVar2);
    *local_288 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00120524;
  }
  QMetaObject::normalizedType(&local_284,DAT_0011fba4 + 0x11ef4c);
  QMetaType::registerNormalizedType
            (&local_284,*(undefined4 *)(iVar9 + DAT_0011fba8),*(undefined4 *)(iVar9 + DAT_0011fbac),
             0xc,3,0);
  if (*local_284 == 0) {
LAB_00120504:
    QArrayData::deallocate(local_284,1,4);
  }
  else if (*local_284 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_284;
      bVar2 = (bool)hasExclusiveAccess(local_284);
    } while (!bVar2);
    *local_284 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00120504;
  }
  QMetaObject::normalizedType(&local_280,DAT_0011fbb0 + 0x11efd0);
  QMetaType::registerNormalizedType
            (&local_280,*(undefined4 *)(iVar9 + DAT_0011fbb4),*(undefined4 *)(iVar9 + DAT_0011fbb8),
             4,0x14,0);
  if (*local_280 == 0) {
LAB_00120574:
    QArrayData::deallocate(local_280,1,4);
  }
  else if (*local_280 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_280;
      bVar2 = (bool)hasExclusiveAccess(local_280);
    } while (!bVar2);
    *local_280 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00120574;
  }
  QMetaObject::normalizedType(&local_27c,DAT_0011fbbc + 0x11f054);
  QMetaType::registerNormalizedType
            (&local_27c,*(undefined4 *)(iVar9 + DAT_0011fbc0),*(undefined4 *)(iVar9 + DAT_0011fbc4),
             0x4c,3,0);
  if (*local_27c == 0) {
LAB_00120584:
    QArrayData::deallocate(local_27c,1,4);
  }
  else if (*local_27c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_27c;
      bVar2 = (bool)hasExclusiveAccess(local_27c);
    } while (!bVar2);
    *local_27c = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00120584;
  }
  QMetaObject::normalizedType(&local_278,DAT_0011fbc8 + 0x11f0d8);
  QMetaType::registerNormalizedType
            (&local_278,*(undefined4 *)(iVar9 + DAT_0011fbcc),*(undefined4 *)(iVar9 + DAT_0011fbd0),
             4,7,0);
  if (*local_278 == 0) {
LAB_00120564:
    QArrayData::deallocate(local_278,1,4);
  }
  else if (*local_278 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_278;
      bVar2 = (bool)hasExclusiveAccess(local_278);
    } while (!bVar2);
    *local_278 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00120564;
  }
  iVar6 = operator new(0x18);
  QTimer::QTimer(iVar6,param_1);
  param_1[0x29] = iVar6;
  QTimer::setInterval(iVar6,200);
  iVar10 = DAT_0011fbd8;
  iVar6 = DAT_0011fbd4;
  iVar16 = param_1[0x29];
  *(byte *)(iVar16 + 0x14) = *(byte *)(iVar16 + 0x14) | 1;
  local_260 = *(undefined4 *)(iVar9 + iVar6);
  local_25c = 0;
  local_258 = *(undefined4 *)(iVar9 + iVar10);
  local_254 = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar6 = DAT_0011fbdc;
  *puVar3 = 1;
  iVar10 = DAT_0011fbe0;
  puVar3[1] = *(undefined4 *)(iVar9 + iVar6);
  puVar3[2] = local_258;
  puVar3[3] = local_254;
  uVar20 = 0;
  QObject::connectImpl
            (auStack_2cc,iVar16,&local_260,param_1,&local_258,puVar3,0,0,
             *(undefined4 *)(iVar9 + iVar10));
  QMetaObject::Connection::~Connection(auStack_2cc);
  GlobalController::initFromOldDatabase(param_1);
  iVar6 = DAT_0011fbe4;
  *(undefined1 *)(param_1 + 2) = 0;
  uVar11 = *(undefined4 *)(iVar9 + iVar6);
  iVar6 = QSettings::contains(uVar11,DAT_0011fbe8 + 0x11f278);
  if (iVar6 != 0) {
    local_38 = 0x80000000;
    local_40[0] = 0;
    QSettings::value(auStack_240,uVar11,DAT_0011fbec + 0x11f2bc,local_40);
    uVar4 = QVariant::toBool(auStack_240);
    QVariant::QVariant(auStack_250,uVar4);
    QSettings::setValue(uVar11,DAT_0011fbf0 + 0x11f2d4,auStack_250);
    QVariant::~QVariant(auStack_250);
    QVariant::~QVariant(auStack_240);
    QVariant::~QVariant(local_40);
  }
  iVar6 = QSettings::contains(uVar11,DAT_0011fbf4 + 0x11f300);
  if (iVar6 == 0) {
    QVariant::QVariant(auStack_220,(char)param_1[2]);
    QSettings::setValue(uVar11,DAT_0011fc9c + 0x120434,auStack_220);
    QVariant::~QVariant(auStack_220);
  }
  else {
    local_38 = 0x80000000;
    local_40[0] = 0;
    QSettings::value(auStack_230,uVar11,DAT_0011fbf8 + 0x11f334,local_40);
    uVar1 = QVariant::toBool(auStack_230);
    *(undefined1 *)(param_1 + 2) = uVar1;
    QVariant::~QVariant(auStack_230);
    QVariant::~QVariant(local_40);
  }
  iVar6 = DAT_0011fbfc;
  param_1[3] = 0x1001;
  iVar6 = QSettings::contains(uVar11,iVar6 + 0x11f3a0);
  if (iVar6 == 0) {
    QVariant::QVariant(auStack_200,param_1[3]);
    QSettings::setValue(uVar11,DAT_0011fc98 + 0x120420,auStack_200);
    QVariant::~QVariant(auStack_200);
  }
  else {
    local_38 = 0x80000000;
    local_40[0] = 0;
    QSettings::value(auStack_210,uVar11,DAT_0011fc00 + 0x11f3d8,local_40);
    iVar6 = QVariant::toInt(auStack_210,0);
    param_1[3] = iVar6;
    QVariant::~QVariant(auStack_210);
    QVariant::~QVariant(local_40);
  }
  iVar6 = DAT_0011fc04;
  *(undefined1 *)((int)param_1 + 9) = 1;
  iVar6 = QSettings::contains(uVar11,iVar6 + 0x11f40c);
  if (iVar6 == 0) {
    QVariant::QVariant(auStack_1e0,*(undefined1 *)((int)param_1 + 9));
    QSettings::setValue(uVar11,DAT_0011fc94 + 0x1203d0,auStack_1e0);
    QVariant::~QVariant(auStack_1e0);
  }
  else {
    local_38 = 0x80000000;
    local_40[0] = 0;
    QSettings::value(auStack_1f0,uVar11,DAT_0011fc08 + 0x11f444,local_40);
    uVar1 = QVariant::toBool(auStack_1f0);
    *(undefined1 *)((int)param_1 + 9) = uVar1;
    QVariant::~QVariant(auStack_1f0);
    QVariant::~QVariant(local_40);
  }
  iVar6 = DAT_0011fc0c;
  *(undefined1 *)((int)param_1 + 10) = 1;
  iVar6 = QSettings::contains(uVar11,iVar6 + 0x11f494);
  if (iVar6 == 0) {
    QVariant::QVariant(auStack_1c0,*(undefined1 *)((int)param_1 + 10));
    QSettings::setValue(uVar11,DAT_0011fc90 + 0x1203a0,auStack_1c0);
    QVariant::~QVariant(auStack_1c0);
  }
  else {
    local_38 = 0x80000000;
    local_40[0] = 0;
    QSettings::value(auStack_1d0,uVar11,DAT_0011fc10 + 0x11f4cc,local_40);
    uVar1 = QVariant::toBool(auStack_1d0);
    *(undefined1 *)((int)param_1 + 10) = uVar1;
    QVariant::~QVariant(auStack_1d0);
    QVariant::~QVariant(local_40);
  }
  iVar6 = DAT_0011fc14;
  *(undefined1 *)((int)param_1 + 0xb) = 0;
  iVar6 = QSettings::contains(uVar11,iVar6 + 0x11f51c);
  if (iVar6 == 0) {
    QVariant::QVariant(auStack_1a0,*(undefined1 *)((int)param_1 + 0xb));
    QSettings::setValue(uVar11,DAT_0011fc8c + 0x120370,auStack_1a0);
    QVariant::~QVariant(auStack_1a0);
  }
  else {
    local_38 = 0x80000000;
    local_40[0] = 0;
    QSettings::value(auStack_1b0,uVar11,DAT_0011fc18 + 0x11f554,local_40);
    uVar1 = QVariant::toBool(auStack_1b0);
    *(undefined1 *)((int)param_1 + 0xb) = uVar1;
    QVariant::~QVariant(auStack_1b0);
    QVariant::~QVariant(local_40);
  }
  iVar6 = DAT_0011fc1c;
  param_1[4] = 0x2000;
  iVar6 = QSettings::contains(uVar11,iVar6 + 0x11f5a4);
  if (iVar6 == 0) {
    iVar6 = GlobalController::initProduct(param_1 + 4);
    if (iVar6 == 0) {
      param_1[4] = 0x2000;
    }
    else {
      QVariant::QVariant(auStack_180,param_1[4]);
      QSettings::setValue(uVar11,DAT_0011fc88 + 0x120340,auStack_180);
      QVariant::~QVariant(auStack_180);
    }
  }
  else {
    local_38 = 0x80000000;
    local_40[0] = 0;
    QSettings::value(auStack_190,uVar11,DAT_0011fc20 + 0x11f5dc,local_40);
    iVar6 = QVariant::toInt(auStack_190,0);
    param_1[4] = iVar6;
    QVariant::~QVariant(auStack_190);
    QVariant::~QVariant(local_40);
  }
  QSettings::remove(uVar11,DAT_0011fc24 + 0x11f654);
  iVar6 = QSettings::contains(uVar11,DAT_0011fc28 + 0x11f668);
  if (iVar6 == 0) {
    iVar6 = GlobalController::initWiFiMac(param_1 + 5);
    if (iVar6 != 0) {
      QVariant::QVariant(auStack_160,param_1 + 5);
      QSettings::setValue(uVar11,DAT_0011fc84 + 0x120320,auStack_160);
      QVariant::~QVariant(auStack_160);
    }
  }
  else {
    local_38 = 0x80000000;
    local_40[0] = 0;
    QSettings::value(auStack_170,uVar11,DAT_0011fc2c + 0x11f69c,local_40);
    QVariant::toString(&local_2c8,auStack_170);
    iVar6 = param_1[5];
    param_1[5] = local_2c8;
    local_2c8 = iVar6;
    QString::~QString(&local_2c8);
    QVariant::~QVariant(auStack_170);
    QVariant::~QVariant(local_40);
  }
  iVar6 = QSettings::contains(uVar11,DAT_0011fc30 + 0x11f704);
  if (((iVar6 == 0) ||
      (iVar6 = QSettings::contains(uVar11,DAT_0011fcac + 0x120600), iVar6 == 0)) ||
     (iVar6 = QSettings::contains(uVar11,DAT_0011fcb0 + 0x120620), iVar6 == 0)) {
    iVar6 = GlobalController::initMiioInfo(param_1 + 6,param_1 + 8,param_1 + 7)
    ;
    if (iVar6 != 0) {
      QVariant::QVariant(auStack_120,param_1 + 6);
      QSettings::setValue(uVar11,DAT_0011fcc0 + 0x1207bc,auStack_120);
      QVariant::~QVariant(auStack_120);
      QVariant::QVariant(auStack_110,param_1 + 8);
      QSettings::setValue(uVar11,&UNK_001207f0 + DAT_0011fcc4,auStack_110);
      QVariant::~QVariant(auStack_110);
      QVariant::QVariant(auStack_100,param_1 + 7);
      QSettings::setValue(uVar11,&UNK_00120824 + DAT_0011fcc8,auStack_100);
      QVariant::~QVariant(auStack_100);
    }
  }
  else {
    local_38 = 0x80000000;
    local_40[0] = 0;
    QSettings::value(auStack_150,uVar11,DAT_0011fcb4 + 0x12064c,local_40);
    QVariant::toString(&local_2c4,auStack_150);
    iVar6 = param_1[6];
    param_1[6] = local_2c4;
    local_2c4 = iVar6;
    QString::~QString(&local_2c4);
    QVariant::~QVariant(auStack_150);
    QVariant::~QVariant(local_40);
    local_38 = 0x80000000;
    local_40[0] = 0;
    QSettings::value(auStack_140,uVar11,DAT_0011fcb8 + 0x1206cc,local_40);
    QVariant::toString(&local_2c0,auStack_140);
    iVar6 = param_1[8];
    param_1[8] = local_2c0;
    local_2c0 = iVar6;
    QString::~QString(&local_2c0);
    QVariant::~QVariant(auStack_140);
    QVariant::~QVariant(local_40);
    local_38 = 0x80000000;
    local_40[0] = 0;
    QSettings::value(auStack_130,uVar11,DAT_0011fcbc + 0x12074c,local_40);
    QVariant::toString(&local_2bc,auStack_130);
    iVar6 = param_1[7];
    param_1[7] = local_2bc;
    local_2bc = iVar6;
    QString::~QString(&local_2bc);
    QVariant::~QVariant(auStack_130);
    QVariant::~QVariant(local_40);
  }
  iVar6 = GlobalController::initVersion(param_1 + 9);
  if (iVar6 != 0) goto LAB_0011f760;
  QString::fromUtf8_helper(&local_274,DAT_0011fc34 + 0x11f718,10);
  piVar12 = (int *)param_1[9];
  param_1[9] = (int)local_274;
  local_274 = piVar12;
  if (*piVar12 != 0) {
    if (*piVar12 == -1) goto LAB_0011f760;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar12;
      bVar2 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar2);
    *piVar12 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 != 0) goto LAB_0011f760;
  }
  QArrayData::deallocate(piVar12,2,4);
LAB_0011f760:
  iVar6 = DAT_0011fc38;
  param_1[10] = 0x3001;
  iVar6 = QSettings::contains(uVar11,iVar6 + 0x11f790);
  if (iVar6 == 0) {
    QVariant::QVariant(auStack_e0,param_1[10]);
    QSettings::setValue(uVar11,DAT_0011fc80 + 0x1202b0,auStack_e0);
    QVariant::~QVariant(auStack_e0);
  }
  else {
    local_38 = 0x80000000;
    local_40[0] = 0;
    QSettings::value(auStack_f0,uVar11,DAT_0011fc3c + 0x11f7c8,local_40);
    iVar6 = QVariant::toInt(auStack_f0,0);
    param_1[10] = iVar6;
    QVariant::~QVariant(auStack_f0);
    QVariant::~QVariant(local_40);
  }
  iVar6 = DAT_0011fc40;
  param_1[0xb] = 0x3004;
  iVar6 = QSettings::contains(uVar11,iVar6 + 0x11f81c);
  if (iVar6 == 0) {
    QVariant::QVariant(auStack_c0,param_1[0xb]);
    QSettings::setValue(uVar11,DAT_0011fc7c + 0x120280,auStack_c0);
    QVariant::~QVariant(auStack_c0);
  }
  else {
    local_38 = 0x80000000;
    local_40[0] = 0;
    QSettings::value(auStack_d0,uVar11,DAT_0011fc44 + 0x11f854,local_40);
    iVar6 = QVariant::toInt(auStack_d0,0);
    param_1[0xb] = iVar6;
    QVariant::~QVariant(auStack_d0);
    QVariant::~QVariant(local_40);
  }
  iVar6 = DAT_0011fc48;
  param_1[0xc] = 0x4000;
  iVar6 = QSettings::contains(uVar11,iVar6 + 0x11f8a8);
  if (iVar6 == 0) {
    QVariant::QVariant(local_a0,param_1[0xc]);
    QSettings::setValue(uVar11,DAT_0011fc78 + 0x120248,local_a0);
    QVariant::~QVariant(local_a0);
  }
  else {
    local_38 = 0x80000000;
    local_40[0] = 0;
    QSettings::value(auStack_b0,uVar11,DAT_0011fc4c + 0x11f8e0,local_40);
    iVar6 = QVariant::toInt(auStack_b0,0);
    param_1[0xc] = iVar6;
    QVariant::~QVariant(auStack_b0);
    QVariant::~QVariant(local_40);
  }
  param_1[0xd] = 0;
  QDateTime::currentDateTime(auStack_2b8);
  iVar6 = QDateTime::toTime_t(auStack_2b8);
  param_1[0x20] = iVar6;
  QDateTime::~QDateTime(auStack_2b8);
  iVar6 = QSettings::contains(uVar11,DAT_0011fc50 + 0x11f930);
  if (iVar6 == 0) {
    QVariant::QVariant(auStack_80,param_1[0x20]);
    QSettings::setValue(uVar11,DAT_0011fc74 + 0x1201ec,auStack_80);
    QVariant::~QVariant(auStack_80);
  }
  else {
    local_38 = 0x80000000;
    local_40[0] = 0;
    QSettings::value(auStack_90,uVar11,DAT_0011fc54 + 0x11f97c,local_40);
    iVar6 = QVariant::toUInt(auStack_90,0);
    param_1[0x20] = iVar6;
    QVariant::~QVariant(auStack_90);
    QVariant::~QVariant(local_40);
  }
  uVar4 = **(undefined4 **)(iVar9 + DAT_0011fc58);
  iVar10 = operator new(8);
  QTranslator::QTranslator(iVar10,uVar4);
  puVar3 = (undefined4 *)operator new(0x10);
  iVar6 = DAT_0011fc5c;
  puVar3[3] = iVar10;
  puVar3[2] = *(undefined4 *)(iVar9 + iVar6);
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar10,1);
  iVar6 = param_1[0x24];
  param_1[0x23] = iVar10;
  param_1[0x24] = (int)puVar3;
  QSharedPointer<QTranslator>::deref(iVar6);
  QSharedPointer<QTranslator>::deref(0);
  local_a0[0] = iVar14;
  iVar6 = GlobalController::initTranslationFile
                    (local_a0,param_1[3]);
  if (iVar6 != 0) {
    piVar12 = local_40;
    local_60[0] = iVar14;
    local_50[0] = iVar14;
    local_40[0] = iVar14;
    iVar6 = QTranslator::load
                      (param_1[0x23],local_a0,local_60,local_50,local_40);
    uVar19 = (undefined2)((uint)piVar12 >> 0x10);
    QString::~QString(local_40);
    QString::~QString(local_50);
    QString::~QString(local_60);
    if (iVar6 == 0) {
      local_40[0] = *(int *)(DAT_0011fca0 + 0x120450);
      QtPrivate::RefCount::ref();
      QString::QString(auStack_2a8,DAT_0011fca4 + 0x120544);
      LOG::LOG(auStack_268,local_40,auStack_2a8);
      QString::QString(auStack_2a0,DAT_0011fca8 + 0x120490);
      QString::arg(auStack_2a4,auStack_2a0,local_a0,0,CONCAT22(uVar19,0x20));
      LOG::error(auStack_268,auStack_2a4);
      QString::~QString(auStack_2a4);
      QString::~QString(auStack_2a0);
      QString::~QString(auStack_264);
      QString::~QString(auStack_268);
      QString::~QString(auStack_2a8);
      QString::~QString(local_40);
    }
    else {
      local_40[0] = *(int *)(DAT_0011fc60 + 0x11faa0);
      QtPrivate::RefCount::ref();
      QString::QString(auStack_2b4,(int)&DAT_0011fb94 + DAT_0011fc64);
      LOG::LOG(auStack_270,local_40,auStack_2b4);
      QString::QString(auStack_2ac,DAT_0011fc68 + 0x11fae0);
      QString::arg(auStack_2b0,auStack_2ac,local_a0,0,CONCAT22(uVar19,0x20));
      LOG::info(auStack_270,auStack_2b0);
      QString::~QString(auStack_2b0);
      QString::~QString(auStack_2ac);
      QString::~QString(auStack_26c);
      QString::~QString(auStack_270);
      QString::~QString(auStack_2b4);
      QString::~QString(local_40);
      QCoreApplication::installTranslator(param_1[0x23]);
    }
  }
  piVar12 = param_1 + 0x26;
  local_40[0] = 10;
  QList<int>::append(piVar12,local_40);
  local_40[0] = 0xf;
  QList<int>::append(piVar12,local_40);
  local_40[0] = 4;
  QList<int>::append(piVar12,local_40);
  local_40[0] = 5;
  QList<int>::append(piVar12,local_40);
  local_40[0] = 7;
  QList<int>::append(piVar12,local_40);
  if (0 < *(int *)(param_1[0x26] + 0xc) - *(int *)(param_1[0x26] + 8)) {
    iVar10 = 0;
    iVar6 = DAT_0011fc6c + 0x11fd64;
    iVar9 = DAT_0011fc70 + 0x11fd70;
    do {
      uVar19 = (undefined2)((uint)uVar20 >> 0x10);
      local_40[0] = QString::fromAscii_helper(iVar6,0x17);
      iVar14 = *(int *)(param_1[0x26] + (iVar10 + *(int *)(param_1[0x26] + 8) + 4) * 4);
      uVar20 = CONCAT22(uVar19,0x20);
      QString::arg(auStack_90,local_40,iVar14,iVar14 >> 0x1f,0,10,uVar20);
      uVar19 = (undefined2)((uint)uVar20 >> 0x10);
      QString::~QString(local_40);
      local_40[0] = QString::fromAscii_helper(iVar9,0x1c);
      iVar14 = *(int *)(param_1[0x26] + (iVar10 + *(int *)(param_1[0x26] + 8) + 4) * 4);
      uVar20 = CONCAT22(uVar19,0x20);
      QString::arg(auStack_80,local_40,iVar14,iVar14 >> 0x1f,0,10,uVar20);
      QString::~QString(local_40);
      iVar16 = param_1[0x26];
      iVar14 = iVar10 + *(int *)(iVar16 + 8) + 4;
      QVariant::QVariant(local_60,0);
      QSettings::value(auStack_70,uVar11,auStack_90,local_60);
      uVar4 = QVariant::toDouble(auStack_70,0);
      puVar15 = (uint *)param_1[0x27];
      if (1 < *puVar15) {
        iVar5 = QMapDataBase::createData();
        piVar12 = (int *)param_1[0x27];
        if (piVar12[3] != 0) {
          puVar15 = (uint *)QMapNode<int, float>::copy(piVar12[3],iVar5);
          piVar12 = (int *)param_1[0x27];
          uVar7 = *puVar15;
          *(uint **)(iVar5 + 0xc) = puVar15;
          *puVar15 = uVar7 & 3 | iVar5 + 8U;
        }
        if (*piVar12 == 0) {
LAB_001201a4:
          if (piVar12[3] != 0) {
            QMapDataBase::freeTree(piVar12,piVar12[3],4);
          }
          QMapDataBase::freeData(piVar12);
        }
        else if (*piVar12 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar13 = *piVar12;
            bVar2 = (bool)hasExclusiveAccess(piVar12);
          } while (!bVar2);
          *piVar12 = iVar13 + -1;
          DataMemoryBarrier(0xf);
          if (iVar13 + -1 == 0) {
            piVar12 = (int *)param_1[0x27];
            goto LAB_001201a4;
          }
        }
        param_1[0x27] = iVar5;
        QMapDataBase::recalcMostLeftNode(iVar5);
        puVar15 = (uint *)param_1[0x27];
      }
      if ((uint *)puVar15[3] == (uint *)0x0) {
        puVar18 = puVar15 + 2;
        bVar2 = true;
LAB_00120150:
        iVar5 = QMapDataBase::createNode(puVar15,0x14,4,puVar18,bVar2);
        if (iVar5 != -0xc) {
          *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(iVar16 + iVar14 * 4);
        }
        if (iVar5 != -0x10) {
          *(float *)(iVar5 + 0x10) = (float)(double)CONCAT44(extraout_s1,uVar4);
        }
      }
      else {
        puVar17 = (uint *)0x0;
        iVar5 = *(int *)(iVar16 + iVar14 * 4);
        puVar18 = (uint *)puVar15[3];
        while( true ) {
          bVar2 = iVar5 <= (int)puVar18[3];
          if (bVar2) {
            puVar8 = (uint *)puVar18[1];
            puVar17 = puVar18;
          }
          else {
            puVar8 = (uint *)puVar18[2];
          }
          if (puVar8 == (uint *)0x0) break;
          puVar18 = puVar8;
        }
        if ((puVar17 == (uint *)0x0) || (iVar5 < (int)puVar17[3])) goto LAB_00120150;
        puVar17[4] = (uint)(float)(double)CONCAT44(extraout_s1,uVar4);
      }
      QVariant::~QVariant(auStack_70);
      QVariant::~QVariant(local_60);
      iVar16 = param_1[0x26];
      iVar14 = iVar10 + *(int *)(iVar16 + 8) + 4;
      QVariant::QVariant(local_40,0);
      QSettings::value(local_50,uVar11,auStack_80,local_40);
      uVar4 = QVariant::toDouble(local_50,0);
      puVar15 = (uint *)param_1[0x28];
      if (1 < *puVar15) {
        iVar5 = QMapDataBase::createData();
        piVar12 = (int *)param_1[0x28];
        if (piVar12[3] != 0) {
          puVar15 = (uint *)QMapNode<int, float>::copy(piVar12[3],iVar5);
          piVar12 = (int *)param_1[0x28];
          uVar7 = *puVar15;
          *(uint **)(iVar5 + 0xc) = puVar15;
          *puVar15 = uVar7 & 3 | iVar5 + 8U;
        }
        if (*piVar12 == 0) {
LAB_00120180:
          if (piVar12[3] != 0) {
            QMapDataBase::freeTree(piVar12,piVar12[3],4);
          }
          QMapDataBase::freeData(piVar12);
        }
        else if (*piVar12 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar13 = *piVar12;
            bVar2 = (bool)hasExclusiveAccess(piVar12);
          } while (!bVar2);
          *piVar12 = iVar13 + -1;
          DataMemoryBarrier(0xf);
          if (iVar13 + -1 == 0) {
            piVar12 = (int *)param_1[0x28];
            goto LAB_00120180;
          }
        }
        param_1[0x28] = iVar5;
        QMapDataBase::recalcMostLeftNode(iVar5);
        puVar15 = (uint *)param_1[0x28];
      }
      if ((uint *)puVar15[3] == (uint *)0x0) {
        puVar17 = puVar15 + 2;
        bVar2 = true;
LAB_0012011c:
        iVar5 = QMapDataBase::createNode(puVar15,0x14,4,puVar17,bVar2);
        if (iVar5 != -0xc) {
          *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(iVar16 + iVar14 * 4);
        }
        if (iVar5 != -0x10) {
          *(float *)(iVar5 + 0x10) = (float)(double)CONCAT44(extraout_s1_00,uVar4);
        }
      }
      else {
        puVar18 = (uint *)0x0;
        iVar5 = *(int *)(iVar16 + iVar14 * 4);
        puVar17 = (uint *)puVar15[3];
        while( true ) {
          bVar2 = iVar5 <= (int)puVar17[3];
          if (bVar2) {
            puVar8 = (uint *)puVar17[1];
            puVar18 = puVar17;
          }
          else {
            puVar8 = (uint *)puVar17[2];
          }
          if (puVar8 == (uint *)0x0) break;
          puVar17 = puVar8;
        }
        if ((puVar18 == (uint *)0x0) || (iVar5 < (int)puVar18[3])) goto LAB_0012011c;
        puVar18[4] = (uint)(float)(double)CONCAT44(extraout_s1_00,uVar4);
      }
      iVar10 = iVar10 + 1;
      QVariant::~QVariant(local_50);
      QVariant::~QVariant(local_40);
      QString::~QString(auStack_80);
      QString::~QString(auStack_90);
    } while (iVar10 < *(int *)(param_1[0x26] + 0xc) - *(int *)(param_1[0x26] + 8));
  }
  QString::~QString(local_a0);
  return param_1;
}

// 0x00120ce8  GlobalController::getInstance()
int * GlobalController::getInstance(void)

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

  iVar7 = DAT_00120de0 + 0x120cfc;
  piVar6 = *(int **)(iVar7 + DAT_00120de4);
  if (*piVar6 == 0) {
    iVar3 = operator new(0xa8);
    GlobalController::GlobalController(iVar3,0);
    puVar4 = (undefined4 *)operator new(0x10);
    iVar2 = DAT_00120de8;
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

// 0x00120dec  GlobalController::shutdown()
void GlobalController::shutdown(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  char *__arg;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  int local_8c;
  int local_88;
  undefined1 auStack_84 [4];
  undefined1 auStack_80 [4];
  int local_7c;
  int local_78;
  int local_74;
  undefined1 auStack_70 [4];
  undefined1 auStack_6c [4];
  int local_68;
  int local_64;
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [4];
  undefined4 local_58;
  undefined1 auStack_54 [8];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;

  iVar9 = DAT_001214bc + 0x120e14;
  QEventLoop::QEventLoop(auStack_54,0);
  puVar2 = (undefined4 *)operator new(0x10);
  iVar10 = DAT_001214c4;
  iVar4 = DAT_001214c0;
  *puVar2 = 1;
  puVar2[1] = *(undefined4 *)(iVar9 + iVar4);
  uVar12 = *(undefined4 *)(iVar9 + iVar10);
  puVar2[3] = 0;
  puVar2[2] = uVar12;
  QTimer::singleShotImpl
            (2000,1,auStack_54,puVar2);
  QEventLoop::exec(auStack_54,0);
  system((char *)(DAT_001214c8 + 0x120e74));
  BatteryManager::getInstance();
  piVar3 = (int *)BatteryManager::getInstance();
  iVar10 = *piVar3;
  iVar4 = *(int *)(iVar10 + 0x18);
  iVar4 = QString::compare_helper
                    (iVar4 + *(int *)(iVar4 + 0xc),*(undefined4 *)(iVar4 + 4),
                     DAT_001214cc + 0x120e98,0xffffffff,1);
  if (iVar4 != 0) {
    iVar4 = *(int *)(iVar10 + 0x18);
    iVar4 = QString::compare_helper
                      (iVar4 + *(int *)(iVar4 + 0xc),*(undefined4 *)(iVar4 + 4),
                       DAT_001214e8 + 0x121118,0xffffffff,1);
    if (iVar4 != 0) {
      local_3c = DAT_001214ec + 0x121140;
      local_4c = 2;
      local_48 = 0;
      local_44 = 0;
      local_40 = 0;
      QMessageLogger::debug(&local_78,&local_4c);
      iVar4 = local_78;
      QString::fromUtf8_helper(auStack_5c,DAT_001214f0 + 0x12117c,0x15);
      QTextStream::operator<<(iVar4,auStack_5c);
      QString::~QString(auStack_5c);
      if (*(char *)(local_78 + 0x14) != '\0') {
        QTextStream::operator<<(local_78,0x20);
      }
      QDebug::~QDebug(&local_78);
      uVar5 = system((char *)(DAT_001214f4 + 0x1211b8));
      uVar6 = (uVar5 & 0xffff) >> 8;
      iVar11 = 3;
      iVar10 = DAT_001214f8 + 0x1211e0;
      uVar13 = VectorShiftRight(CONCAT44(uVar6,uVar6),0x20);
      iVar9 = DAT_00121500 + 0x1211f0;
      iVar4 = DAT_001214fc + 0x1211fc;
      iVar8 = DAT_00121504 + 0x121200;
      pcVar7 = (char *)(DAT_00121508 + 0x121210);
      __arg = (char *)(DAT_0012150c + 0x12121c);
      do {
        if (((uVar5 == 0xffffffff) || ((uVar5 & 0x7f) != 0)) || (uVar6 != 0)) {
          local_4c = 2;
          local_48 = 0;
          local_44 = 0;
          local_40 = 0;
          local_3c = iVar4;
          QMessageLogger::debug(&local_74,&local_4c);
          local_58 = QString::fromAscii_helper(iVar10,0x56);
          QString::arg(auStack_70,&local_58,uVar5,(int)uVar5 >> 0x1f,0,10,0x20);
          QString::arg(auStack_6c,auStack_70,(uVar5 & 0x7f) == 0,0,0,10,0x20);
          QString::arg
                    (&local_68,auStack_6c,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,10,0x20);
          QDebug::putString
                    (&local_74,local_68 + *(int *)(local_68 + 0xc),*(undefined4 *)(local_68 + 4));
          if (*(char *)(local_74 + 0x14) != '\0') {
            QTextStream::operator<<(local_74,0x20);
          }
          QString::~QString(&local_68);
          QString::~QString(auStack_6c);
          QString::~QString(auStack_70);
          QString::~QString(&local_58);
          QDebug::~QDebug(&local_74);
          local_4c = 2;
          local_48 = 0;
          local_44 = 0;
          local_40 = 0;
          local_3c = iVar9;
          QMessageLogger::debug(&local_64,&local_4c);
          iVar1 = local_64;
          QString::fromUtf8_helper(&local_58,iVar8,0xc);
          QTextStream::operator<<(iVar1,&local_58);
          QString::~QString(&local_58);
          if (*(char *)(local_64 + 0x14) != '\0') {
            QTextStream::operator<<(local_64,0x20);
          }
          QDebug::~QDebug(&local_64);
          execl(pcVar7,__arg,DAT_00121510 + 0x1213d8,0);
          usleep(500000);
        }
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
      goto LAB_001210d8;
    }
  }
  PM25API::staticPowerOff();
  local_3c = DAT_001214d0 + 0x120ecc;
  local_4c = 2;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  QMessageLogger::debug(&local_8c,&local_4c);
  iVar4 = local_8c;
  QString::fromUtf8_helper(auStack_60,DAT_001214d4 + 0x120f08,0x24);
  QTextStream::operator<<(iVar4,auStack_60);
  QString::~QString(auStack_60);
  if (*(char *)(local_8c + 0x14) != '\0') {
    QTextStream::operator<<(local_8c,0x20);
  }
  QDebug::~QDebug(&local_8c);
  uVar5 = system((char *)(DAT_001214d8 + 0x120f44));
  uVar6 = (uVar5 & 0xffff) >> 8;
  iVar9 = 3;
  iVar4 = DAT_001214dc + 0x120f6c;
  uVar14 = VectorShiftRight(CONCAT44(uVar5,uVar5),0x20);
  iVar10 = DAT_001214e0 + 0x120f7c;
  uVar13 = VectorShiftRight(CONCAT44(uVar6,uVar6),0x20);
  pcVar7 = (char *)(DAT_001214e4 + 0x120f8c);
  do {
    if (((uVar5 == 0xffffffff) || ((uVar5 & 0x7f) != 0)) || (uVar6 != 0)) {
      local_4c = 2;
      local_48 = 0;
      local_44 = 0;
      local_40 = 0;
      local_3c = iVar4;
      QMessageLogger::debug(&local_88,&local_4c);
      local_58 = QString::fromAscii_helper(iVar10,0x5f);
      QString::arg
                (auStack_84,&local_58,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,10,0x20);
      QString::arg(auStack_80,auStack_84,(uVar5 & 0x7f) == 0,0,0,10,0x20);
      QString::arg
                (&local_7c,auStack_80,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,10,0x20);
      QDebug::putString
                (&local_88,local_7c + *(int *)(local_7c + 0xc),*(undefined4 *)(local_7c + 4));
      if (*(char *)(local_88 + 0x14) != '\0') {
        QTextStream::operator<<(local_88,0x20);
      }
      QString::~QString(&local_7c);
      QString::~QString(auStack_80);
      QString::~QString(auStack_84);
      QString::~QString(&local_58);
      QDebug::~QDebug(&local_88);
      system(pcVar7);
      usleep(500000);
    }
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
LAB_001210d8:
  QEventLoop::~QEventLoop(auStack_54);
  return;
}

// 0x00121514  GlobalController::reboot()
void GlobalController::reboot(void)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  char *__path;
  char *__arg;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  int local_6c;
  int local_68;
  undefined1 auStack_64 [4];
  undefined1 auStack_60 [4];
  int local_5c;
  int local_58;
  undefined1 auStack_54 [4];
  undefined4 local_50;
  undefined1 auStack_4c [8];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;

  iVar8 = DAT_001218fc + 0x12153c;
  QEventLoop::QEventLoop(auStack_4c,0);
  puVar2 = (undefined4 *)operator new(0x10);
  iVar6 = DAT_00121904;
  iVar4 = DAT_00121900;
  *puVar2 = 1;
  puVar2[1] = *(undefined4 *)(iVar8 + iVar4);
  uVar10 = *(undefined4 *)(iVar8 + iVar6);
  puVar2[3] = 0;
  puVar2[2] = uVar10;
  QTimer::singleShotImpl
            (2000,1,auStack_4c,puVar2);
  QEventLoop::exec(auStack_4c,0);
  local_34 = DAT_00121908 + 0x1215a8;
  local_44 = 2;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  QMessageLogger::debug(&local_6c,&local_44);
  iVar4 = local_6c;
  QString::fromUtf8_helper(auStack_54,DAT_0012190c + 0x1215e0,6);
  QTextStream::operator<<(iVar4,auStack_54);
  QString::~QString(auStack_54);
  if (*(char *)(local_6c + 0x14) != '\0') {
    QTextStream::operator<<(local_6c,0x20);
  }
  QDebug::~QDebug(&local_6c);
  system((char *)(DAT_00121910 + 0x12161c));
  uVar3 = system((char *)(DAT_00121914 + 0x121628));
  uVar5 = (uVar3 & 0xffff) >> 8;
  iVar9 = 3;
  iVar6 = DAT_00121918 + 0x121650;
  uVar11 = VectorShiftRight(CONCAT44(uVar5,uVar5),0x20);
  iVar8 = DAT_0012191c + 0x121660;
  iVar7 = DAT_00121920 + 0x121670;
  iVar4 = DAT_00121924 + 0x12167c;
  __path = (char *)(DAT_00121928 + 0x121680);
  __arg = (char *)(DAT_0012192c + 0x121690);
  do {
    if (((uVar3 != 0xffffffff) && ((uVar3 & 0x7f) == 0)) && (uVar5 == 0)) break;
    local_44 = 2;
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_34 = iVar4;
    QMessageLogger::debug(&local_68,&local_44);
    local_50 = QString::fromAscii_helper(iVar6,0x56);
    QString::arg(auStack_64,&local_50,uVar3,(int)uVar3 >> 0x1f,0,10,0x20);
    QString::arg(auStack_60,auStack_64,(uVar3 & 0x7f) == 0,0,0,10,0x20);
    QString::arg
              (&local_5c,auStack_60,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,10,0x20);
    QDebug::putString
              (&local_68,local_5c + *(int *)(local_5c + 0xc),*(undefined4 *)(local_5c + 4));
    if (*(char *)(local_68 + 0x14) != '\0') {
      QTextStream::operator<<(local_68,0x20);
    }
    QString::~QString(&local_5c);
    QString::~QString(auStack_60);
    QString::~QString(auStack_64);
    QString::~QString(&local_50);
    QDebug::~QDebug(&local_68);
    local_44 = 2;
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_34 = iVar8;
    QMessageLogger::debug(&local_58,&local_44);
    iVar1 = local_58;
    QString::fromUtf8_helper(&local_50,iVar7,0xc);
    QTextStream::operator<<(iVar1,&local_50);
    QString::~QString(&local_50);
    if (*(char *)(local_58 + 0x14) != '\0') {
      QTextStream::operator<<(local_58,0x20);
    }
    QDebug::~QDebug(&local_58);
    execl(__path,__arg,DAT_00121930 + 0x121854,0);
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  QEventLoop::~QEventLoop(auStack_4c);
  return;
}

// 0x00240ed4  GlobalController::getMiioKEY()
undefined4 * GlobalController::getMiioKEY(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;

  piVar2 = (int *)GlobalController::getInstance();
  piVar2 = *(int **)(*piVar2 + 0x1c);
  *param_1 = piVar2;
  if (1 < *piVar2 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    DataMemoryBarrier(0xf);
  }
  return param_1;
}

// 0x0026a4f8  GlobalController::metaObject() const
undefined4 GlobalController::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_0026a520 + 0x26a50c + DAT_0026a524);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x0026a57c  GlobalController::buttonSingleClicked()
void GlobalController::buttonSingleClicked(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0026a598 + 0x26a594 + DAT_0026a59c),0,0);
  return;
}

// 0x0026a5a0  GlobalController::buttonLongPressed()
void GlobalController::buttonLongPressed(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0026a5bc + 0x26a5b8 + DAT_0026a5c0),1,0);
  return;
}

// 0x0026a5c4  GlobalController::interfaceTouched()
void GlobalController::interfaceTouched(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0026a5e0 + 0x26a5dc + DAT_0026a5e4),2,0);
  return;
}

// 0x0026a5e8  GlobalController::prepareForReset()
void GlobalController::prepareForReset(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0026a604 + 0x26a600 + DAT_0026a608),3,0);
  return;
}

// 0x0026a60c  GlobalController::prepareForShutdown()
void GlobalController::prepareForShutdown(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0026a628 + 0x26a624 + DAT_0026a62c),4,0);
  return;
}

// 0x0026a630  GlobalController::uploadLogFiles()
void GlobalController::uploadLogFiles(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0026a64c + 0x26a648 + DAT_0026a650),5,0);
  return;
}

// 0x0026a654  GlobalController::is24HModelUpdated(bool)
void GlobalController::is24HModelUpdated(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_11;
  undefined4 local_10;
  undefined1 *local_c;

  local_c = &local_11;
  local_10 = 0;
  local_11 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0026a698 + 0x26a66c + DAT_0026a69c),6,&local_10);
  return;
}

// 0x0026a6a0  GlobalController::isDebugModeUpdated(bool)
void GlobalController::isDebugModeUpdated(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_11;
  undefined4 local_10;
  undefined1 *local_c;

  local_c = &local_11;
  local_10 = 0;
  local_11 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0026a6e4 + 0x26a6b8 + DAT_0026a6e8),7,&local_10);
  return;
}

// 0x0026a6ec  GlobalController::languageUpdated(Global::LangType)
void GlobalController::languageUpdated
               (undefined4 param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = 0;
  local_14 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0026a730 + 0x26a704 + DAT_0026a734),8,&local_10);
  return;
}

// 0x0026a738  GlobalController::productUpdated(Global::ProdType)
void GlobalController::productUpdated(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = 0;
  local_14 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0026a77c + 0x26a750 + DAT_0026a780),9,&local_10);
  return;
}

// 0x0026a784  GlobalController::chargingUpdated(bool)
void GlobalController::chargingUpdated(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_11;
  undefined4 local_10;
  undefined1 *local_c;

  local_c = &local_11;
  local_10 = 0;
  local_11 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0026a7c8 + 0x26a79c + DAT_0026a7cc),10,&local_10);
  return;
}

// 0x0026a7d0  GlobalController::capacityUpdated(int)
void GlobalController::capacityUpdated(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = 0;
  local_14 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0026a814 + 0x26a7e8 + DAT_0026a818),0xb,&local_10);
  return;
}

// 0x0026a81c  GlobalController::nightUpdated(bool)
void GlobalController::nightUpdated(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_11;
  undefined4 local_10;
  undefined1 *local_c;

  local_c = &local_11;
  local_10 = 0;
  local_11 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0026a860 + 0x26a834 + DAT_0026a864),0xc,&local_10);
  return;
}

// 0x0026a868  GlobalController::wifiConnectedUpdated(bool)
void GlobalController::wifiConnectedUpdated(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_11;
  undefined4 local_10;
  undefined1 *local_c;

  local_c = &local_11;
  local_10 = 0;
  local_11 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0026a8ac + 0x26a880 + DAT_0026a8b0),0xd,&local_10);
  return;
}

// 0x0026a8b4  GlobalController::miioConnectedUpdated(bool)
void GlobalController::miioConnectedUpdated(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_11;
  undefined4 local_10;
  undefined1 *local_c;

  local_c = &local_11;
  local_10 = 0;
  local_11 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0026a8f8 + 0x26a8cc + DAT_0026a8fc),0xe,&local_10);
  return;
}

// 0x0026a900  GlobalController::mqttConnectedUpdated(bool)
void GlobalController::mqttConnectedUpdated(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_11;
  undefined4 local_10;
  undefined1 *local_c;

  local_c = &local_11;
  local_10 = 0;
  local_11 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0026a944 + 0x26a918 + DAT_0026a948),0xf,&local_10);
  return;
}

// 0x0026a94c  GlobalController::autoTimezoneUpdated(QString)
void GlobalController::autoTimezoneUpdated(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 0;
  local_c = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0026a988 + 0x26a964 + DAT_0026a98c),0x10,&local_10);
  return;
}

// 0x0026a990  GlobalController::temperatureUnitUpdated(Global::UnitType)
void GlobalController::temperatureUnitUpdated
               (undefined4 param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = 0;
  local_14 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0026a9d4 + 0x26a9a8 + DAT_0026a9d8),0x11,&local_10);
  return;
}

// 0x0026a9dc  GlobalController::tvocUnitUpdated(Global::UnitType)
void GlobalController::tvocUnitUpdated
               (undefined4 param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = 0;
  local_14 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0026aa20 + 0x26a9f4 + DAT_0026aa24),0x12,&local_10);
  return;
}

// 0x0026aa28  GlobalController::standardUpdated(Global::StandardType)
void GlobalController::standardUpdated
               (undefined4 param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = 0;
  local_14 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0026aa6c + 0x26aa40 + DAT_0026aa70),0x13,&local_10);
  return;
}

// 0x0026aa74  GlobalController::cpuInfoUpdated(cpuInfo)
void GlobalController::cpuInfoUpdated(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = 0;
  local_14 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0026aab8 + 0x26aa8c + DAT_0026aabc),0x14,&local_10);
  return;
}

// 0x0026aac0  GlobalController::memoryInfoUpdated(memoryInfo)
void GlobalController::memoryInfoUpdated
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined1 *local_c;

  local_c = (undefined1 *)&local_18;
  local_10 = 0;
  local_18 = param_2;
  uStack_14 = param_3;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0026ab00 + 0x26aad4 + DAT_0026ab04),0x15,&local_10);
  return;
}

// 0x0026ab08  GlobalController::cacheInfoUpdated(cacheInfo)
void GlobalController::cacheInfoUpdated
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined1 *local_c;

  local_c = (undefined1 *)&local_18;
  local_10 = 0;
  local_18 = param_2;
  uStack_14 = param_3;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0026ab48 + 0x26ab1c + DAT_0026ab4c),0x16,&local_10);
  return;
}

// 0x0026ab50  GlobalController::batteryInfoUpdated(batteryInfo)
void GlobalController::batteryInfoUpdated(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 0;
  local_c = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0026ab8c + 0x26ab68 + DAT_0026ab90),0x17,&local_10);
  return;
}

// 0x0026ab94  GlobalController::screenInfoUpdated(screenInfo)
void GlobalController::screenInfoUpdated
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined1 *local_c;

  local_c = (undefined1 *)&local_18;
  local_10 = 0;
  local_18 = param_2;
  uStack_14 = param_3;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0026abd4 + 0x26aba8 + DAT_0026abd8),0x18,&local_10);
  return;
}

// 0x0026abdc  GlobalController::fifteenMinutesUpdated(unsigned int)
void GlobalController::fifteenMinutesUpdated(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = 0;
  local_14 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0026ac20 + 0x26abf4 + DAT_0026ac24),0x19,&local_10);
  return;
}

// 0x0026ac28  GlobalController::aboutChanged()
void GlobalController::aboutChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0026ac44 + 0x26ac40 + DAT_0026ac48),0x1a,0);
  return;
}

// 0x0026ac4c  GlobalController::offsetListChanged()
void GlobalController::offsetListChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0026ac68 + 0x26ac64 + DAT_0026ac6c),0x1b,0);
  return;
}

// 0x0026ac70  GlobalController::initializedChanged()
void GlobalController::initializedChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0026ac8c + 0x26ac88 + DAT_0026ac90),0x1c,0);
  return;
}

// 0x0026ac94  GlobalController::isShowAppViewChanged()
void GlobalController::isShowAppViewChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0026acb0 + 0x26acac + DAT_0026acb4),0x1d,0);
  return;
}

// 0x0026acb8  GlobalController::thirdMqttStateChanged()
void GlobalController::thirdMqttStateChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0026acd4 + 0x26acd0 + DAT_0026acd8),0x1e,0);
  return;
}

// 0x0026acdc  GlobalController::sendMqttMessage(QJsonObject)
void GlobalController::sendMqttMessage(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 0;
  local_c = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0026ad18 + 0x26acf4 + DAT_0026ad1c),0x1f,&local_10);
  return;
}

// 0x0026ad20  GlobalController::syncTimestamp(int)
void GlobalController::syncTimestamp(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = 0;
  local_14 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0026ad64 + 0x26ad38 + DAT_0026ad68),0x20,&local_10);
  return;
}

// 0x0026ad6c  GlobalController::offsetChanged()
void GlobalController::offsetChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0026ad88 + 0x26ad84 + DAT_0026ad8c),0x21,0);
  return;
}

// 0x0026c1ac  GlobalController::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void GlobalController::qt_static_metacall
               (int param_1,int param_2,int param_3,int *param_4)

{
  undefined4 *puVar1;
  char *__s;
  size_t sVar2;
  undefined4 uVar3;
  int iVar4;
  bool bVar5;
  uint *puVar6;
  int *piVar7;
  int iVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  uint *puVar15;
  uint uVar16;
  uint *local_3c;
  int *local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int *piStack_2c;

  iVar12 = DAT_0026d144 + 0x26c1cc;
  if (param_2 != 0) {
    if (param_2 == 10) {
      piVar7 = (int *)param_4[1];
      iVar8 = *piVar7;
      puVar1 = (undefined4 *)*param_4;
      if (iVar8 == *(int *)(iVar12 + DAT_0026d148)) {
        if (piVar7[1] == 0) {
          *puVar1 = 0;
          return;
        }
        return;
      }
      if (iVar8 == *(int *)(iVar12 + DAT_0026d14c)) {
        if (piVar7[1] == 0) {
          *puVar1 = 1;
          return;
        }
        return;
      }
      if (iVar8 == *(int *)(iVar12 + DAT_0026d150)) {
        if (piVar7[1] == 0) {
          *puVar1 = 2;
          return;
        }
        return;
      }
      if (iVar8 == *(int *)(iVar12 + DAT_0026d154)) {
        if (piVar7[1] == 0) {
          *puVar1 = 3;
          return;
        }
        return;
      }
      if (iVar8 == *(int *)(iVar12 + DAT_0026d158)) {
        if (piVar7[1] == 0) {
          *puVar1 = 4;
          return;
        }
        return;
      }
      if (iVar8 == *(int *)(iVar12 + DAT_0026d15c)) {
        if (piVar7[1] == 0) {
          *puVar1 = 5;
          return;
        }
        return;
      }
      if (iVar8 == *(int *)(iVar12 + DAT_0026d160)) {
        if (piVar7[1] == 0) {
          *puVar1 = 6;
          return;
        }
        return;
      }
      if (iVar8 == *(int *)(iVar12 + DAT_0026d164)) {
        if (piVar7[1] == 0) {
          *puVar1 = 7;
          return;
        }
        return;
      }
      if (iVar8 == *(int *)(iVar12 + DAT_0026d168)) {
        if (piVar7[1] == 0) {
          *puVar1 = 8;
          return;
        }
        return;
      }
      if (iVar8 == *(int *)(iVar12 + DAT_0026d16c)) {
        if (piVar7[1] == 0) {
          *puVar1 = 9;
          return;
        }
        return;
      }
      if (iVar8 == *(int *)(iVar12 + DAT_0026d170)) {
        if (piVar7[1] == 0) {
          *puVar1 = 10;
          return;
        }
        return;
      }
      if (iVar8 == *(int *)(iVar12 + DAT_0026d174)) {
        if (piVar7[1] == 0) {
          *puVar1 = 0xb;
          return;
        }
        return;
      }
      if (iVar8 == *(int *)(iVar12 + DAT_0026d178)) {
        if (piVar7[1] == 0) {
          *puVar1 = 0xc;
          return;
        }
        return;
      }
      if (iVar8 == *(int *)(iVar12 + DAT_0026d17c)) {
        if (piVar7[1] == 0) {
          *puVar1 = 0xd;
          return;
        }
        return;
      }
      if (iVar8 == *(int *)(iVar12 + DAT_0026d180)) {
        if (piVar7[1] == 0) {
          *puVar1 = 0xe;
          return;
        }
        return;
      }
      if (iVar8 == *(int *)(iVar12 + DAT_0026d184)) {
        if (piVar7[1] == 0) {
          *puVar1 = 0xf;
          return;
        }
        return;
      }
      if (iVar8 == *(int *)(iVar12 + DAT_0026d188)) {
        if (piVar7[1] == 0) {
          *puVar1 = 0x10;
          return;
        }
        return;
      }
      if (iVar8 == *(int *)(iVar12 + DAT_0026d18c)) {
        if (piVar7[1] == 0) {
          *puVar1 = 0x11;
          return;
        }
        return;
      }
      if (iVar8 == *(int *)(iVar12 + DAT_0026d190)) {
        if (piVar7[1] == 0) {
          *puVar1 = 0x12;
          return;
        }
        return;
      }
      if (iVar8 == *(int *)(iVar12 + DAT_0026d194)) {
        if (piVar7[1] == 0) {
          *puVar1 = 0x13;
          return;
        }
        return;
      }
      if (iVar8 == *(int *)(iVar12 + DAT_0026d198)) {
        if (piVar7[1] == 0) {
          *puVar1 = 0x14;
          return;
        }
        return;
      }
      if (iVar8 == *(int *)(iVar12 + DAT_0026d19c)) {
        if (piVar7[1] == 0) {
          *puVar1 = 0x15;
          return;
        }
        return;
      }
      if (iVar8 == *(int *)(iVar12 + DAT_0026d1a0)) {
        if (piVar7[1] == 0) {
          *puVar1 = 0x16;
          return;
        }
        return;
      }
      if (iVar8 == *(int *)(iVar12 + DAT_0026d1a4)) {
        if (piVar7[1] == 0) {
          *puVar1 = 0x17;
          return;
        }
        return;
      }
      if (iVar8 == *(int *)(iVar12 + DAT_0026d1a8)) {
        if (piVar7[1] == 0) {
          *puVar1 = 0x18;
          return;
        }
        return;
      }
      if (iVar8 == *(int *)(iVar12 + DAT_0026d1ac)) {
        if (piVar7[1] == 0) {
          *puVar1 = 0x19;
          return;
        }
        return;
      }
      if (iVar8 == *(int *)(iVar12 + DAT_0026d1b0)) {
        if (piVar7[1] == 0) {
          *puVar1 = 0x1a;
          return;
        }
        return;
      }
      if (iVar8 == *(int *)(iVar12 + DAT_0026d1b4)) {
        if (piVar7[1] == 0) {
          *puVar1 = 0x1b;
          return;
        }
        return;
      }
      if (iVar8 == *(int *)(iVar12 + DAT_0026d1b8)) {
        if (piVar7[1] == 0) {
          *puVar1 = 0x1c;
          return;
        }
        return;
      }
      if (iVar8 == *(int *)(iVar12 + DAT_0026d1bc)) {
        if (piVar7[1] == 0) {
          *puVar1 = 0x1d;
          return;
        }
        return;
      }
      if (iVar8 == *(int *)(iVar12 + DAT_0026d1c0)) {
        if (piVar7[1] == 0) {
          *puVar1 = 0x1e;
          return;
        }
        return;
      }
      if (iVar8 == *(int *)(iVar12 + DAT_0026d1c4)) {
        if (piVar7[1] == 0) {
          *puVar1 = 0x1f;
          return;
        }
        return;
      }
      if (iVar8 == *(int *)(iVar12 + DAT_0026d1c8)) {
        if (piVar7[1] == 0) {
          *puVar1 = 0x20;
          return;
        }
        return;
      }
      if (iVar8 != *(int *)(iVar12 + DAT_0026d1cc)) {
        return;
      }
      if (piVar7[1] == 0) {
        *puVar1 = 0x21;
        return;
      }
      return;
    }
    if (param_2 != 0xb) {
      if (param_2 != 1) {
        if (param_2 != 2) {
          return;
        }
        puVar1 = (undefined4 *)*param_4;
        switch(param_3) {
        case 0:
          GlobalController::setInitialized(param_1,*(undefined1 *)puVar1);
          return;
        case 1:
          GlobalController::set24HModel(param_1,*(undefined1 *)puVar1);
          return;
        case 2:
          GlobalController::setShowAppView(param_1,*(undefined1 *)puVar1);
          return;
        case 3:
          GlobalController::setDebugMode(param_1,*(undefined1 *)puVar1);
          return;
        case 4:
          GlobalController::setLanguage(param_1,*puVar1);
          return;
        case 5:
          GlobalController::setProduct(param_1,*puVar1);
          return;
        case 6:
          GlobalController::setStandard(param_1,*puVar1);
          return;
        case 7:
          GlobalController::setTemperatureUnit(param_1,*puVar1);
          return;
        case 8:
          GlobalController::setTvocUnit(param_1,*puVar1);
          return;
        default:
          return;
        }
      }
      puVar1 = (undefined4 *)*param_4;
      switch(param_3) {
      case 0:
        *(undefined1 *)puVar1 = *(undefined1 *)(param_1 + 8);
        return;
      case 1:
        piVar7 = (int *)GlobalController::getInstance();
        *(undefined1 *)puVar1 = *(undefined1 *)(*piVar7 + 10);
        return;
      case 2:
        *(undefined1 *)puVar1 = *(undefined1 *)(param_1 + 9);
        return;
      case 3:
        piVar7 = (int *)GlobalController::getInstance();
        *(undefined1 *)puVar1 = *(undefined1 *)(*piVar7 + 0xb);
        return;
      case 4:
        piVar7 = (int *)GlobalController::getInstance();
        *puVar1 = *(undefined4 *)(*piVar7 + 0xc);
        return;
      case 5:
        piVar7 = (int *)GlobalController::getInstance();
        *puVar1 = *(undefined4 *)(*piVar7 + 0x10);
        return;
      case 6:
        piVar7 = (int *)GlobalController::getInstance();
        *puVar1 = *(undefined4 *)(*piVar7 + 0x30);
        return;
      case 7:
        piVar7 = (int *)GlobalController::getInstance();
        *puVar1 = *(undefined4 *)(*piVar7 + 0x28);
        return;
      case 8:
        piVar7 = (int *)GlobalController::getInstance();
        *puVar1 = *(undefined4 *)(*piVar7 + 0x2c);
        return;
      case 9:
        switch(*(undefined4 *)(param_1 + 0x28)) {
        case 0x3001:
          uVar3 = QString::fromAscii_helper(DAT_0026d21c + 0x26d7a0,3);
          break;
        case 0x3002:
          uVar3 = QString::fromAscii_helper(DAT_0026d218 + 0x26d78c,3);
          break;
        case 0x3003:
          uVar3 = QString::fromAscii_helper(DAT_0026d214 + 0x26d778,7);
          break;
        case 0x3004:
          uVar3 = QString::fromAscii_helper(DAT_0026d210 + 0x26d764,6);
          break;
        case 0x3005:
          uVar3 = QString::fromAscii_helper(DAT_0026d20c + 0x26d750,3);
          break;
        case 0x3006:
          uVar3 = QString::fromAscii_helper(DAT_0026d208 + 0x26d73c,3);
          break;
        case 0x3007:
          uVar3 = QString::fromAscii_helper(DAT_0026d204 + 0x26d6d8,1);
          break;
        default:
          uVar3 = QString::fromAscii_helper(DAT_0026d26c + 0x26de4c,0);
        }
        piVar7 = (int *)*puVar1;
        *puVar1 = uVar3;
        if (*piVar7 != 0) {
          if (*piVar7 == -1) {
            return;
          }
          DataMemoryBarrier(0xf);
          do {
            iVar12 = *piVar7;
            bVar5 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar5);
          *piVar7 = iVar12 + -1;
          DataMemoryBarrier(0xf);
          if (iVar12 + -1 != 0) {
            return;
          }
        }
        QArrayData::deallocate(piVar7,2,4);
        return;
      case 10:
        switch(*(undefined4 *)(param_1 + 0x2c)) {
        case 0x3001:
          uVar3 = QString::fromAscii_helper(DAT_0026d238 + 0x26d87c,3);
          break;
        case 0x3002:
          uVar3 = QString::fromAscii_helper(DAT_0026d234 + 0x26d868,3);
          break;
        case 0x3003:
          uVar3 = QString::fromAscii_helper(DAT_0026d230 + 0x26d854,7);
          break;
        case 0x3004:
          uVar3 = QString::fromAscii_helper(DAT_0026d22c + 0x26d840,6);
          break;
        case 0x3005:
          uVar3 = QString::fromAscii_helper(DAT_0026d228 + 0x26d82c,3);
          break;
        case 0x3006:
          uVar3 = QString::fromAscii_helper(DAT_0026d224 + 0x26d818,3);
          break;
        case 0x3007:
          uVar3 = QString::fromAscii_helper(DAT_0026d220 + 0x26d7b4,1);
          break;
        default:
          uVar3 = QString::fromAscii_helper(DAT_0026d270 + 0x26de60,0);
        }
        piVar7 = (int *)*puVar1;
        *puVar1 = uVar3;
        if (*piVar7 != 0) {
          if (*piVar7 == -1) {
            return;
          }
          DataMemoryBarrier(0xf);
          do {
            iVar12 = *piVar7;
            bVar5 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar5);
          *piVar7 = iVar12 + -1;
          DataMemoryBarrier(0xf);
          if (iVar12 + -1 != 0) {
            return;
          }
        }
        QArrayData::deallocate(piVar7,2,4);
        return;
      case 0xb:
        piVar7 = (int *)GlobalController::getInstance();
        *puVar1 = *(undefined4 *)(*piVar7 + 0x34);
        return;
      case 0xc:
        goto LAB_0026d384;
      case 0xd:
        piVar7 = (int *)GlobalController::getInstance();
        piVar7 = *(int **)(*piVar7 + 0x24);
        if (1 < *piVar7 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar5 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar5);
          *piVar7 = *piVar7 + 1;
          DataMemoryBarrier(0xf);
        }
        piVar14 = (int *)*puVar1;
        *puVar1 = piVar7;
        if (*piVar14 != 0) {
          if (*piVar14 == -1) {
            return;
          }
          DataMemoryBarrier(0xf);
          do {
            iVar12 = *piVar14;
            bVar5 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar5);
          *piVar14 = iVar12 + -1;
          DataMemoryBarrier(0xf);
          if (iVar12 + -1 != 0) {
            return;
          }
        }
        QArrayData::deallocate(piVar14,2,4);
        return;
      case 0xe:
        piVar7 = (int *)GlobalController::getInstance();
        piVar7 = *(int **)(*piVar7 + 0x14);
        if (1 < *piVar7 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar5 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar5);
          *piVar7 = *piVar7 + 1;
          DataMemoryBarrier(0xf);
        }
        piVar14 = (int *)*puVar1;
        *puVar1 = piVar7;
        if (*piVar14 != 0) {
          if (*piVar14 == -1) {
            return;
          }
          DataMemoryBarrier(0xf);
          do {
            iVar12 = *piVar14;
            bVar5 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar5);
          *piVar14 = iVar12 + -1;
          DataMemoryBarrier(0xf);
          if (iVar12 + -1 != 0) {
            return;
          }
        }
        QArrayData::deallocate(piVar14,2,4);
        return;
      case 0xf:
        piVar7 = (int *)GlobalController::getInstance();
        piVar7 = *(int **)(*piVar7 + 0x18);
        if (1 < *piVar7 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar5 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar5);
          *piVar7 = *piVar7 + 1;
          DataMemoryBarrier(0xf);
        }
        piVar14 = (int *)*puVar1;
        *puVar1 = piVar7;
        if (*piVar14 != 0) {
          if (*piVar14 == -1) {
            return;
          }
          DataMemoryBarrier(0xf);
          do {
            iVar12 = *piVar14;
            bVar5 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar5);
          *piVar14 = iVar12 + -1;
          DataMemoryBarrier(0xf);
          if (iVar12 + -1 != 0) {
            return;
          }
        }
        QArrayData::deallocate(piVar14,2,4);
        return;
      case 0x10:
        piVar7 = (int *)GlobalController::getInstance();
        piVar7 = *(int **)(*piVar7 + 0x20);
        if (1 < *piVar7 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar5 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar5);
          *piVar7 = *piVar7 + 1;
          DataMemoryBarrier(0xf);
        }
        piVar14 = (int *)*puVar1;
        *puVar1 = piVar7;
        if (*piVar14 != 0) {
          if (*piVar14 == -1) {
            return;
          }
          DataMemoryBarrier(0xf);
          do {
            iVar12 = *piVar14;
            bVar5 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar5);
          *piVar14 = iVar12 + -1;
          DataMemoryBarrier(0xf);
          if (iVar12 + -1 != 0) {
            return;
          }
        }
        QArrayData::deallocate(piVar14,2,4);
        return;
      case 0x11:
        piVar7 = (int *)GlobalController::getInstance();
        piVar7 = *(int **)(*piVar7 + 0x1c);
        if (1 < *piVar7 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar5 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar5);
          *piVar7 = *piVar7 + 1;
          DataMemoryBarrier(0xf);
        }
        piVar14 = (int *)*puVar1;
        *puVar1 = piVar7;
        if (*piVar14 != 0) {
          if (*piVar14 == -1) {
            return;
          }
          DataMemoryBarrier(0xf);
          do {
            iVar12 = *piVar14;
            bVar5 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar5);
          *piVar14 = iVar12 + -1;
          DataMemoryBarrier(0xf);
          if (iVar12 + -1 != 0) {
            return;
          }
        }
        QArrayData::deallocate(piVar14,2,4);
        return;
      case 0x12:
        GlobalController::getAboutList(&local_38,param_1);
        piVar14 = *(int **)(iVar12 + DAT_0026d1d4);
        piVar7 = (int *)*puVar1;
        *puVar1 = local_38;
        local_38 = piVar14;
        if (*piVar7 != 0) {
          if (*piVar7 == -1) goto LAB_0026cf64;
          DataMemoryBarrier(0xf);
          do {
            iVar12 = *piVar7;
            bVar5 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar5);
          *piVar7 = iVar12 + -1;
          DataMemoryBarrier(0xf);
          if (iVar12 + -1 != 0) goto LAB_0026cf64;
        }
        QListData::dispose();
LAB_0026cf64:
        if (*local_38 != 0) {
          if (*local_38 == -1) {
            return;
          }
          DataMemoryBarrier(0xf);
          do {
            iVar12 = *local_38;
            bVar5 = (bool)hasExclusiveAccess(local_38);
          } while (!bVar5);
          *local_38 = iVar12 + -1;
          DataMemoryBarrier(0xf);
          if (iVar12 + -1 != 0) {
            return;
          }
        }
        QListData::dispose(local_38);
        return;
      case 0x13:
        GlobalController::getOffsetList(&local_38,param_1);
        piVar14 = *(int **)(iVar12 + DAT_0026d1d4);
        piVar7 = (int *)*puVar1;
        *puVar1 = local_38;
        local_38 = piVar14;
        if (*piVar7 != 0) {
          if (*piVar7 == -1) goto LAB_0026ceb4;
          DataMemoryBarrier(0xf);
          do {
            iVar12 = *piVar7;
            bVar5 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar5);
          *piVar7 = iVar12 + -1;
          DataMemoryBarrier(0xf);
          if (iVar12 + -1 != 0) goto LAB_0026ceb4;
        }
        QListData::dispose();
LAB_0026ceb4:
        if (*local_38 != 0) {
          if (*local_38 == -1) {
            return;
          }
          DataMemoryBarrier(0xf);
          do {
            iVar12 = *local_38;
            bVar5 = (bool)hasExclusiveAccess(local_38);
          } while (!bVar5);
          *local_38 = iVar12 + -1;
          DataMemoryBarrier(0xf);
          if (iVar12 + -1 != 0) {
            return;
          }
        }
        QListData::dispose(local_38);
        return;
      default:
        return;
      }
    }
    if ((param_3 != 0xc) && ((param_3 < 0xc || (1 < param_3 - 0x12U)))) {
      *(undefined4 *)*param_4 = 0xffffffff;
      return;
    }
    param_4 = (int *)*param_4;
    piVar7 = *(int **)(iVar12 + DAT_0026d1d0);
    iVar8 = *piVar7;
    if (iVar8 != 0) goto LAB_0026c5d8;
    __s = (char *)QMetaType::typeName(0x27);
    if (__s == (char *)0x0) {
      uVar16 = 9;
      sVar2 = 0;
    }
    else {
      sVar2 = strlen(__s);
      uVar16 = sVar2 + 9;
    }
    local_3c = *(uint **)(iVar12 + DAT_0026d23c);
    if ((*local_3c < 2) && (uVar16 + 1 <= (local_3c[2] & 0x7fffffff))) {
      *(byte *)((int)local_3c + 0xb) = *(byte *)((int)local_3c + 0xb) | 0x80;
    }
    else {
      uVar11 = local_3c[1];
      if (uVar11 <= uVar16) {
        uVar11 = uVar16;
      }
      QByteArray::reallocData(&local_3c,uVar11 + 1);
    }
    uVar3 = QByteArray::append(&local_3c,DAT_0026d240 + 0x26d9b4,5);
    uVar3 = QByteArray::append(uVar3,0x3c);
    QByteArray::append(uVar3,__s,sVar2);
    iVar8 = QByteArray::endsWith(&local_3c,0x3e);
    if (iVar8 != 0) {
      QByteArray::append(&local_3c,0x20);
    }
    QByteArray::append(&local_3c,0x3e);
    iVar8 = QMetaType::registerNormalizedType
                      (&local_3c,*(undefined4 *)(iVar12 + DAT_0026d244),
                       *(undefined4 *)(iVar12 + DAT_0026d248),4,0x107,0);
    if (0 < iVar8) {
      piVar14 = *(int **)(iVar12 + DAT_0026d24c);
      iVar13 = *piVar14;
      DataMemoryBarrier(0xf);
      if (iVar13 == 0) {
        QMetaObject::normalizedType(&local_38,DAT_0026d254 + 0x26dd04);
        iVar13 = QMetaType::registerNormalizedType
                           (&local_38,*(undefined4 *)(iVar12 + DAT_0026d258),
                            *(undefined4 *)(iVar12 + DAT_0026d25c),0x38,0x107,0);
        if (*local_38 == 0) {
LAB_0026de28:
          QArrayData::deallocate(local_38,1,4);
        }
        else if (*local_38 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *local_38;
            bVar5 = (bool)hasExclusiveAccess(local_38);
          } while (!bVar5);
          *local_38 = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 == 0) goto LAB_0026de28;
        }
        DataMemoryBarrier(0xf);
        *piVar14 = iVar13;
      }
      iVar4 = QMetaType::hasRegisteredConverterFunction(iVar8,iVar13);
      if (iVar4 == 0) {
        puVar15 = *(uint **)(iVar12 + DAT_0026d250);
        if (((*puVar15 & 1) == 0) && (iVar4 = __cxa_guard_acquire(puVar15), iVar4 != 0)) {
          puVar1 = *(undefined4 **)(iVar12 + DAT_0026d260);
          *puVar1 = *(undefined4 *)(iVar12 + DAT_0026d264);
          __cxa_guard_release(puVar15);
          atexit((_func_void *)(DAT_0026d268 + 0x26de24));
        }
        else {
          puVar1 = *(undefined4 **)(iVar12 + DAT_0026d260);
        }
        QMetaType::registerConverterFunction
                  (puVar1,iVar8,iVar13);
      }
    }
    DataMemoryBarrier(0xf);
    *piVar7 = iVar8;
    if (*local_3c != 0) {
      if (*local_3c == 0xffffffff) goto LAB_0026c5d8;
      DataMemoryBarrier(0xf);
      do {
        uVar16 = *local_3c;
        bVar5 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar5);
      *local_3c = uVar16 - 1;
      DataMemoryBarrier(0xf);
      if (uVar16 - 1 != 0) goto LAB_0026c5d8;
    }
    QArrayData::deallocate(local_3c,1,4);
LAB_0026c5d8:
    *param_4 = iVar8;
    return;
  }
  switch(param_3) {
  case 0:
    GlobalController::buttonSingleClicked();
    break;
  case 1:
    GlobalController::buttonLongPressed();
    break;
  case 2:
    GlobalController::interfaceTouched();
    break;
  case 3:
    GlobalController::prepareForReset();
    break;
  case 4:
    GlobalController::prepareForShutdown();
    break;
  case 5:
    GlobalController::uploadLogFiles();
    break;
  case 6:
    GlobalController::is24HModelUpdated(param_1,*(undefined1 *)param_4[1]);
    break;
  case 7:
    GlobalController::isDebugModeUpdated(param_1,*(undefined1 *)param_4[1]);
    break;
  case 8:
    GlobalController::languageUpdated(param_1,*(undefined4 *)param_4[1]);
    break;
  case 9:
    GlobalController::productUpdated(param_1,*(undefined4 *)param_4[1]);
    break;
  case 10:
    GlobalController::chargingUpdated(param_1,*(undefined1 *)param_4[1]);
    break;
  case 0xb:
    GlobalController::capacityUpdated(param_1,*(undefined4 *)param_4[1]);
    break;
  case 0xc:
    GlobalController::nightUpdated(param_1,*(undefined1 *)param_4[1]);
    break;
  case 0xd:
    GlobalController::wifiConnectedUpdated(param_1,*(undefined1 *)param_4[1]);
    break;
  case 0xe:
    GlobalController::miioConnectedUpdated(param_1,*(undefined1 *)param_4[1]);
    break;
  case 0xf:
    GlobalController::mqttConnectedUpdated(param_1,*(undefined1 *)param_4[1]);
    break;
  case 0x10:
    local_38 = *(int **)param_4[1];
    if (1 < *local_38 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar5 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar5);
      *local_38 = *local_38 + 1;
      DataMemoryBarrier(0xf);
    }
    GlobalController::autoTimezoneUpdated(param_1,&local_38);
    if (*local_38 != 0) {
      if (*local_38 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar12 = *local_38;
        bVar5 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar5);
      *local_38 = iVar12 + -1;
      DataMemoryBarrier(0xf);
      if (iVar12 + -1 != 0) {
        return;
      }
    }
    QArrayData::deallocate(local_38,2,4);
    break;
  case 0x11:
    GlobalController::temperatureUnitUpdated
              (param_1,*(undefined4 *)param_4[1]);
    break;
  case 0x12:
    GlobalController::tvocUnitUpdated(param_1,*(undefined4 *)param_4[1]);
    break;
  case 0x13:
    GlobalController::standardUpdated
              (param_1,*(undefined4 *)param_4[1]);
    break;
  case 0x14:
    GlobalController::cpuInfoUpdated(param_1,*(undefined4 *)param_4[1]);
    break;
  case 0x15:
    GlobalController::memoryInfoUpdated
              (param_1,*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1]);
    break;
  case 0x16:
    GlobalController::cacheInfoUpdated
              (param_1,*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1]);
    break;
  case 0x17:
    puVar1 = (undefined4 *)param_4[1];
    uStack_34 = puVar1[1];
    uStack_30 = puVar1[2];
    local_38 = (int *)*puVar1;
    piStack_2c = (int *)puVar1[3];
    if (1 < *piStack_2c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar5 = (bool)hasExclusiveAccess(piStack_2c);
      } while (!bVar5);
      *piStack_2c = *piStack_2c + 1;
      DataMemoryBarrier(0xf);
    }
    GlobalController::batteryInfoUpdated(param_1,&local_38);
    if (*piStack_2c != 0) {
      if (*piStack_2c == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar12 = *piStack_2c;
        bVar5 = (bool)hasExclusiveAccess(piStack_2c);
      } while (!bVar5);
      *piStack_2c = iVar12 + -1;
      DataMemoryBarrier(0xf);
      if (iVar12 + -1 != 0) {
        return;
      }
    }
    QArrayData::deallocate(piStack_2c,2,4);
    break;
  case 0x18:
    GlobalController::screenInfoUpdated
              (param_1,*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1]);
    break;
  case 0x19:
    GlobalController::fifteenMinutesUpdated(param_1,*(undefined4 *)param_4[1]);
    break;
  case 0x1a:
    GlobalController::aboutChanged();
    break;
  case 0x1b:
    GlobalController::offsetListChanged();
    break;
  case 0x1c:
    GlobalController::initializedChanged();
    break;
  case 0x1d:
    GlobalController::isShowAppViewChanged();
    break;
  case 0x1e:
    GlobalController::thirdMqttStateChanged();
    break;
  case 0x1f:
    QJsonObject::QJsonObject(&local_38,param_4[1]);
    GlobalController::sendMqttMessage(param_1,&local_38);
    QJsonObject::~QJsonObject(&local_38);
    break;
  case 0x20:
    GlobalController::syncTimestamp(param_1,*(undefined4 *)param_4[1]);
    break;
  case 0x21:
    GlobalController::offsetChanged();
    break;
  case 0x22:
    GlobalController::setTemperatureUnit(param_1,*(undefined4 *)param_4[1]);
    break;
  case 0x23:
    GlobalController::setTvocUnit(param_1,*(undefined4 *)param_4[1]);
    break;
  case 0x24:
    GlobalController::setStandard(param_1,*(undefined4 *)param_4[1]);
    break;
  case 0x25:
    QJsonObject::QJsonObject(&local_38,param_4[1]);
    GlobalController::settingChanged(param_1,&local_38);
    QJsonObject::~QJsonObject(&local_38);
    break;
  case 0x26:
    GlobalController::doReset();
    break;
  case 0x27:
    GlobalController::doReboot();
    break;
  case 0x28:
    GlobalController::doShutdown();
    break;
  case 0x29:
    GlobalController::onFifteenMinutesUpdated(param_1,*(undefined4 *)param_4[1]);
    break;
  case 0x2a:
    switch(*(undefined4 *)param_4[1]) {
    case 4:
      iVar8 = DAT_0026d1f8 + 0x26d6b0;
      goto LAB_0026d610;
    case 5:
      iVar8 = DAT_0026d1f4 + 0x26d69c;
      goto LAB_0026d610;
    case 6:
      break;
    case 7:
      local_38 = (int *)QString::fromAscii_helper(DAT_0026d1f0 + 0x26d680,3);
      goto LAB_0026d584;
    case 8:
      break;
    case 9:
      break;
    case 10:
      local_38 = (int *)QString::fromAscii_helper(DAT_0026d1ec + 0x26d668,5);
      goto LAB_0026d584;
    case 0xb:
      break;
    case 0xc:
      break;
    case 0xd:
      break;
    case 0xe:
      break;
    case 0xf:
      local_38 = (int *)QString::fromAscii_helper(DAT_0026d1e8 + 0x26d650,4);
      goto LAB_0026d584;
    case 0x10:
      break;
    case 0x11:
      break;
    case 0x12:
      iVar8 = DAT_0026d1e4 + 0x26d640;
      goto LAB_0026d610;
    case 0x13:
      iVar8 = DAT_0026d1e0 + 0x26d614;
LAB_0026d610:
      QMetaObject::tr
                (&local_38,*(undefined4 *)(iVar12 + DAT_0026d1fc),iVar8,0,0xffffffff);
      goto LAB_0026d584;
    case 0x14:
      local_38 = (int *)QString::fromAscii_helper(DAT_0026d1dc + 0x26d5f8,3);
      goto LAB_0026d584;
    case 0x15:
      local_38 = (int *)QString::fromAscii_helper(DAT_0026d1d8 + 0x26d580,3);
      goto LAB_0026d584;
    }
    local_38 = (int *)QString::fromAscii_helper(DAT_0026d200 + 0x26d6c0,0);
LAB_0026d584:
    puVar1 = (undefined4 *)*param_4;
    if (puVar1 == (undefined4 *)0x0) {
    }
    else {
      piVar7 = (int *)*puVar1;
      *puVar1 = local_38;
      local_38 = piVar7;
    }
    if (*local_38 != 0) {
      if (*local_38 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar12 = *local_38;
        bVar5 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar5);
      *local_38 = iVar12 + -1;
      DataMemoryBarrier(0xf);
      if (iVar12 + -1 != 0) {
        return;
      }
    }
    QArrayData::deallocate(local_38,2,4);
    break;
  case 0x2b:
    GlobalController::getAirUnit(&local_38,param_1,*(undefined4 *)param_4[1])
    ;
    puVar1 = (undefined4 *)*param_4;
    if (puVar1 == (undefined4 *)0x0) {
    }
    else {
      piVar7 = (int *)*puVar1;
      *puVar1 = local_38;
      local_38 = piVar7;
    }
    if (*local_38 != 0) {
      if (*local_38 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar12 = *local_38;
        bVar5 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar5);
      *local_38 = iVar12 + -1;
      DataMemoryBarrier(0xf);
      if (iVar12 + -1 != 0) {
        return;
      }
    }
    QArrayData::deallocate(local_38,2,4);
    break;
  case 0x2c:
    uVar16 = *(uint *)param_4[1];
    piVar7 = (int *)GlobalController::getInstance();
    iVar12 = *piVar7;
    puVar15 = *(uint **)(iVar12 + 0x9c);
    if (1 < *puVar15) {
      iVar8 = QMapDataBase::createData();
      piVar7 = *(int **)(iVar12 + 0x9c);
      if (piVar7[3] != 0) {
        puVar15 = (uint *)QMapNode<int, float>::copy(piVar7[3],iVar8);
        uVar11 = *puVar15;
        piVar7 = *(int **)(iVar12 + 0x9c);
        *(uint **)(iVar8 + 0xc) = puVar15;
        *puVar15 = uVar11 & 3 | iVar8 + 8U;
      }
      if (*piVar7 == 0) {
LAB_0026dc9c:
        if (piVar7[3] != 0) {
          QMapDataBase::freeTree(piVar7,piVar7[3],4);
        }
        QMapDataBase::freeData(piVar7);
      }
      else if (*piVar7 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar13 = *piVar7;
          bVar5 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar5);
        *piVar7 = iVar13 + -1;
        DataMemoryBarrier(0xf);
        if (iVar13 + -1 == 0) {
          piVar7 = *(int **)(iVar12 + 0x9c);
          goto LAB_0026dc9c;
        }
      }
      *(int *)(iVar12 + 0x9c) = iVar8;
      QMapDataBase::recalcMostLeftNode(iVar8);
      puVar15 = *(uint **)(iVar12 + 0x9c);
    }
    if ((uint *)puVar15[3] == (uint *)0x0) {
LAB_0026cb40:
      if (1 < *puVar15) {
        QMap<int, float>::detach_helper(iVar12 + 0x9c);
        puVar15 = *(uint **)(iVar12 + 0x9c);
      }
      if ((uint *)puVar15[3] == (uint *)0x0) {
        puVar10 = puVar15 + 2;
        bVar5 = true;
      }
      else {
        puVar6 = (uint *)0x0;
        puVar10 = (uint *)puVar15[3];
        while( true ) {
          bVar5 = (int)uVar16 <= (int)puVar10[3];
          if (bVar5) {
            puVar9 = (uint *)puVar10[1];
            puVar6 = puVar10;
          }
          else {
            puVar9 = (uint *)puVar10[2];
          }
          if (puVar9 == (uint *)0x0) break;
          puVar10 = puVar9;
        }
        if ((puVar6 != (uint *)0x0) && ((int)puVar6[3] <= (int)uVar16)) {
          puVar6[4] = 0;
          goto LAB_0026cbb4;
        }
      }
      puVar6 = (uint *)QMapDataBase::createNode
                                 (puVar15,0x14,4,puVar10,bVar5);
      if (puVar6 != (uint *)0xfffffff4) {
        puVar6[3] = uVar16;
      }
      if (puVar6 != (uint *)0xfffffff0) {
        puVar6[4] = 0;
      }
    }
    else {
      puVar6 = (uint *)0x0;
      puVar10 = (uint *)puVar15[3];
      do {
        if ((int)puVar10[3] < (int)uVar16) {
          puVar9 = (uint *)puVar10[2];
        }
        else {
          puVar9 = (uint *)puVar10[1];
          puVar6 = puVar10;
        }
        puVar10 = puVar9;
      } while (puVar9 != (uint *)0x0);
      if ((puVar6 == (uint *)0x0) || ((int)uVar16 < (int)puVar6[3])) goto LAB_0026cb40;
    }
LAB_0026cbb4:
    if ((int *)*param_4 != (int *)0x0) {
      *(int *)*param_4 = (int)(float)puVar6[4];
    }
    break;
  case 0x2d:
    GlobalController::setSensorValueOffset
              (*(undefined4 *)param_4[2],param_1,*(undefined4 *)param_4[1],*(undefined1 *)param_4[3]
              );
    break;
  case 0x2e:
    GlobalController::setSensorValueOffset
              (*(undefined4 *)param_4[2],param_1,*(undefined4 *)param_4[1],1);
    break;
  case 0x2f:
    uVar16 = *(uint *)param_4[1];
    piVar7 = (int *)GlobalController::getInstance();
    iVar12 = *piVar7;
    puVar15 = *(uint **)(iVar12 + 0xa0);
    if (1 < *puVar15) {
      iVar8 = QMapDataBase::createData();
      piVar7 = *(int **)(iVar12 + 0xa0);
      if (piVar7[3] != 0) {
        puVar15 = (uint *)QMapNode<int, float>::copy(piVar7[3],iVar8);
        uVar11 = *puVar15;
        piVar7 = *(int **)(iVar12 + 0xa0);
        *(uint **)(iVar8 + 0xc) = puVar15;
        *puVar15 = uVar11 & 3 | iVar8 + 8U;
      }
      if (*piVar7 == 0) {
LAB_0026dcc0:
        if (piVar7[3] != 0) {
          QMapDataBase::freeTree(piVar7,piVar7[3],4);
        }
        QMapDataBase::freeData(piVar7);
      }
      else if (*piVar7 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar13 = *piVar7;
          bVar5 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar5);
        *piVar7 = iVar13 + -1;
        DataMemoryBarrier(0xf);
        if (iVar13 + -1 == 0) {
          piVar7 = *(int **)(iVar12 + 0xa0);
          goto LAB_0026dcc0;
        }
      }
      *(int *)(iVar12 + 0xa0) = iVar8;
      QMapDataBase::recalcMostLeftNode(iVar8);
      puVar15 = *(uint **)(iVar12 + 0xa0);
    }
    if ((uint *)puVar15[3] == (uint *)0x0) {
LAB_0026c9a4:
      if (1 < *puVar15) {
        QMap<int, float>::detach_helper(iVar12 + 0xa0);
        puVar15 = *(uint **)(iVar12 + 0xa0);
      }
      if ((uint *)puVar15[3] == (uint *)0x0) {
        puVar10 = puVar15 + 2;
        bVar5 = true;
      }
      else {
        puVar6 = (uint *)0x0;
        puVar10 = (uint *)puVar15[3];
        while( true ) {
          bVar5 = (int)uVar16 <= (int)puVar10[3];
          if (bVar5) {
            puVar9 = (uint *)puVar10[1];
            puVar6 = puVar10;
          }
          else {
            puVar9 = (uint *)puVar10[2];
          }
          if (puVar9 == (uint *)0x0) break;
          puVar10 = puVar9;
        }
        if ((puVar6 != (uint *)0x0) && ((int)puVar6[3] <= (int)uVar16)) {
          puVar6[4] = 0;
          goto LAB_0026ca18;
        }
      }
      puVar6 = (uint *)QMapDataBase::createNode
                                 (puVar15,0x14,4,puVar10,bVar5);
      if (puVar6 != (uint *)0xfffffff4) {
        puVar6[3] = uVar16;
      }
      if (puVar6 != (uint *)0xfffffff0) {
        puVar6[4] = 0;
      }
    }
    else {
      puVar6 = (uint *)0x0;
      puVar10 = (uint *)puVar15[3];
      do {
        if ((int)puVar10[3] < (int)uVar16) {
          puVar9 = (uint *)puVar10[2];
        }
        else {
          puVar9 = (uint *)puVar10[1];
          puVar6 = puVar10;
        }
        puVar10 = puVar9;
      } while (puVar9 != (uint *)0x0);
      if ((puVar6 == (uint *)0x0) || ((int)uVar16 < (int)puVar6[3])) goto LAB_0026c9a4;
    }
LAB_0026ca18:
    if ((int *)*param_4 != (int *)0x0) {
      *(int *)*param_4 = (int)(float)puVar6[4];
    }
    break;
  case 0x30:
    GlobalController::setSensorPercentageOffset
              (*(undefined4 *)param_4[2],param_1,*(undefined4 *)param_4[1],*(undefined1 *)param_4[3]
              );
    break;
  case 0x31:
    GlobalController::setSensorPercentageOffset
              (*(undefined4 *)param_4[2],param_1,*(undefined4 *)param_4[1],1);
  }
  return;
LAB_0026d384:
  piVar7 = (int *)GlobalController::getInstance();
  iVar8 = *piVar7;
  local_38 = *(int **)(iVar8 + 0x88);
  if (*local_38 == 0) {
    QListData::detach(&local_38,local_38[1]);
    iVar8 = *(int *)(iVar8 + 0x88);
    piVar7 = local_38 + local_38[2] + 4;
    piVar14 = (int *)(iVar8 + (*(int *)(iVar8 + 8) + 4) * 4);
    if ((piVar7 != piVar14) &&
       (sVar2 = (int)local_38 + ((local_38[3] + 4) * 4 - (int)piVar7), 3 < (int)sVar2)) {
      memcpy(piVar7,piVar14,sVar2);
    }
  }
  else if (*local_38 != -1) {
    DataMemoryBarrier(0xf);
    do {
      bVar5 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar5);
    *local_38 = *local_38 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar14 = *(int **)(iVar12 + DAT_0026d1d4);
  piVar7 = (int *)*puVar1;
  *puVar1 = local_38;
  local_38 = piVar14;
  if (*piVar7 != 0) {
    if (*piVar7 == -1) goto LAB_0026d414;
    DataMemoryBarrier(0xf);
    do {
      iVar12 = *piVar7;
      bVar5 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar5);
    *piVar7 = iVar12 + -1;
    DataMemoryBarrier(0xf);
    if (iVar12 + -1 != 0) goto LAB_0026d414;
  }
  QListData::dispose();
LAB_0026d414:
  if (*local_38 != 0) {
    if (*local_38 == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar12 = *local_38;
      bVar5 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar5);
    *local_38 = iVar12 + -1;
    DataMemoryBarrier(0xf);
    if (iVar12 + -1 != 0) {
      return;
    }
  }
  QListData::dispose(local_38);
  return;
}

// 0x0026df64  GlobalController::qt_metacast(char const*)
undefined4
GlobalController::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_0026dfb4 + 0x26e5fc));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x0026e0e0  GlobalController::qt_metacall(QMetaObject::Call, int, void**)
int GlobalController::qt_metacall
              (undefined4 param_1,uint param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  bool bVar2;
  undefined4 *puVar3;

  puVar3 = param_4;
  iVar1 = QObject::qt_metacall();
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_2 == 0) {
    if (iVar1 < 0x32) {
      GlobalController::qt_static_metacall
                (param_1,0,iVar1,param_4,puVar3);
    }
  }
  else {
    if (param_2 != 0xc) {
      bVar2 = 10 < param_2;
      if (param_2 != 0xb) {
        bVar2 = 1 < param_2 - 1;
      }
      if (bVar2 && (param_2 != 0xb && param_2 - 1 != 2)) {
        if ((((param_2 == 4) || (param_2 == 5)) || (param_2 == 6)) ||
           ((param_2 == 7 || (param_2 == 8)))) {
          return iVar1 + -0x14;
        }
        return iVar1;
      }
      GlobalController::qt_static_metacall
                (param_1,param_2,iVar1,param_4,puVar3);
      return iVar1 + -0x14;
    }
    if (iVar1 < 0x32) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
  }
  return iVar1 + -0x32;
}

// 0x0026e828  GlobalController::~GlobalController()
int * GlobalController::~GlobalController(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined1 auStack_14 [4];

  iVar5 = DAT_0026ed18 + 0x26e844;
  piVar4 = (int *)param_1[0x28];
  *param_1 = *(int *)(iVar5 + DAT_0026ed1c) + 8;
  if (*piVar4 == 0) {
LAB_0026ec34:
    if (piVar4[3] != 0) {
      QMapDataBase::freeTree(piVar4,piVar4[3],4);
    }
    QMapDataBase::freeData(piVar4);
    piVar4 = (int *)param_1[0x27];
    iVar2 = *piVar4;
    if (iVar2 != 0) goto LAB_0026e89c;
LAB_0026ec64:
    if (piVar4[3] != 0) {
      QMapDataBase::freeTree(piVar4,piVar4[3],4);
    }
    QMapDataBase::freeData(piVar4);
    piVar4 = (int *)param_1[0x26];
    iVar2 = *piVar4;
    if (iVar2 == 0) goto LAB_0026ec94;
LAB_0026e8dc:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)param_1[0x26];
        goto LAB_0026ec94;
      }
    }
    piVar4 = (int *)param_1[0x25];
    iVar2 = *piVar4;
    if (iVar2 != 0) goto LAB_0026e91c;
LAB_0026eca8:
    QListData::dispose(piVar4);
  }
  else {
    if (*piVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)param_1[0x28];
        goto LAB_0026ec34;
      }
    }
    piVar4 = (int *)param_1[0x27];
    iVar2 = *piVar4;
    if (iVar2 == 0) goto LAB_0026ec64;
LAB_0026e89c:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)param_1[0x27];
        goto LAB_0026ec64;
      }
    }
    piVar4 = (int *)param_1[0x26];
    iVar2 = *piVar4;
    if (iVar2 != 0) goto LAB_0026e8dc;
LAB_0026ec94:
    QListData::dispose(piVar4);
    piVar4 = (int *)param_1[0x25];
    iVar2 = *piVar4;
    if (iVar2 == 0) goto LAB_0026eca8;
LAB_0026e91c:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)param_1[0x25];
        goto LAB_0026eca8;
      }
    }
  }
  piVar4 = (int *)param_1[0x24];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  piVar4 = (int *)param_1[0x22];
  if (*piVar4 == 0) {
LAB_0026eb98:
    QListData::dispose(piVar4);
    piVar4 = (int *)param_1[0x21];
    iVar2 = *piVar4;
    if (iVar2 != 0) goto LAB_0026e9fc;
LAB_0026ebac:
    QListData::dispose(piVar4);
  }
  else {
    if (*piVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)param_1[0x22];
        goto LAB_0026eb98;
      }
    }
    piVar4 = (int *)param_1[0x21];
    iVar2 = *piVar4;
    if (iVar2 == 0) goto LAB_0026ebac;
LAB_0026e9fc:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)param_1[0x21];
        goto LAB_0026ebac;
      }
    }
  }
  iVar2 = param_1[0x10];
  if (iVar2 + -0xc != *(int *)(iVar5 + DAT_0026ed20)) {
    if (*(int *)(iVar5 + DAT_0026ed24) == 0) {
      iVar5 = *(int *)(iVar2 + -4);
      *(int *)(iVar2 + -4) = iVar5 + -1;
    }
    else {
      piVar4 = (int *)(iVar2 + -4);
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar5 + -1;
      DataMemoryBarrier(0xf);
    }
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy(iVar2 + -0xc,auStack_14);
    }
  }
  piVar4 = (int *)param_1[9];
  if (*piVar4 == 0) {
LAB_0026ebb4:
    QArrayData::deallocate(piVar4,2,4);
    piVar4 = (int *)param_1[8];
    iVar5 = *piVar4;
    if (iVar5 != 0) goto LAB_0026ea94;
LAB_0026ebd0:
    QArrayData::deallocate(piVar4,2,4);
    piVar4 = (int *)param_1[7];
    iVar5 = *piVar4;
    if (iVar5 == 0) goto LAB_0026ebec;
LAB_0026ead4:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) {
        piVar4 = (int *)param_1[7];
        goto LAB_0026ebec;
      }
    }
    piVar4 = (int *)param_1[6];
    iVar5 = *piVar4;
    if (iVar5 != 0) goto LAB_0026eb14;
LAB_0026ec08:
    QArrayData::deallocate(piVar4,2,4);
    piVar4 = (int *)param_1[5];
    iVar5 = *piVar4;
  }
  else {
    if (*piVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) {
        piVar4 = (int *)param_1[9];
        goto LAB_0026ebb4;
      }
    }
    piVar4 = (int *)param_1[8];
    iVar5 = *piVar4;
    if (iVar5 == 0) goto LAB_0026ebd0;
LAB_0026ea94:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) {
        piVar4 = (int *)param_1[8];
        goto LAB_0026ebd0;
      }
    }
    piVar4 = (int *)param_1[7];
    iVar5 = *piVar4;
    if (iVar5 != 0) goto LAB_0026ead4;
LAB_0026ebec:
    QArrayData::deallocate(piVar4,2,4);
    piVar4 = (int *)param_1[6];
    iVar5 = *piVar4;
    if (iVar5 == 0) goto LAB_0026ec08;
LAB_0026eb14:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) {
        piVar4 = (int *)param_1[6];
        goto LAB_0026ec08;
      }
    }
    piVar4 = (int *)param_1[5];
    iVar5 = *piVar4;
  }
  if (iVar5 != 0) {
    if (iVar5 == -1) goto LAB_0026eb84;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 != 0) goto LAB_0026eb84;
    piVar4 = (int *)param_1[5];
  }
  QArrayData::deallocate(piVar4,2,4);
LAB_0026eb84:
  QObject::~QObject(param_1);
  return param_1;
}

// 0x0026ed28  GlobalController::~GlobalController()
int * GlobalController::~GlobalController(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined1 auStack_14 [4];

  iVar5 = DAT_0026f220 + 0x26ed44;
  piVar4 = (int *)param_1[0x28];
  *param_1 = *(int *)(iVar5 + DAT_0026f224) + 8;
  if (*piVar4 == 0) {
LAB_0026f13c:
    if (piVar4[3] != 0) {
      QMapDataBase::freeTree(piVar4,piVar4[3],4);
    }
    QMapDataBase::freeData(piVar4);
    piVar4 = (int *)param_1[0x27];
    iVar2 = *piVar4;
    if (iVar2 != 0) goto LAB_0026ed9c;
LAB_0026f16c:
    if (piVar4[3] != 0) {
      QMapDataBase::freeTree(piVar4,piVar4[3],4);
    }
    QMapDataBase::freeData(piVar4);
    piVar4 = (int *)param_1[0x26];
    iVar2 = *piVar4;
    if (iVar2 == 0) goto LAB_0026f19c;
LAB_0026eddc:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)param_1[0x26];
        goto LAB_0026f19c;
      }
    }
    piVar4 = (int *)param_1[0x25];
    iVar2 = *piVar4;
    if (iVar2 != 0) goto LAB_0026ee1c;
LAB_0026f1b0:
    QListData::dispose(piVar4);
  }
  else {
    if (*piVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)param_1[0x28];
        goto LAB_0026f13c;
      }
    }
    piVar4 = (int *)param_1[0x27];
    iVar2 = *piVar4;
    if (iVar2 == 0) goto LAB_0026f16c;
LAB_0026ed9c:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)param_1[0x27];
        goto LAB_0026f16c;
      }
    }
    piVar4 = (int *)param_1[0x26];
    iVar2 = *piVar4;
    if (iVar2 != 0) goto LAB_0026eddc;
LAB_0026f19c:
    QListData::dispose(piVar4);
    piVar4 = (int *)param_1[0x25];
    iVar2 = *piVar4;
    if (iVar2 == 0) goto LAB_0026f1b0;
LAB_0026ee1c:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)param_1[0x25];
        goto LAB_0026f1b0;
      }
    }
  }
  piVar4 = (int *)param_1[0x24];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  piVar4 = (int *)param_1[0x22];
  if (*piVar4 == 0) {
LAB_0026f0a0:
    QListData::dispose(piVar4);
    piVar4 = (int *)param_1[0x21];
    iVar2 = *piVar4;
    if (iVar2 != 0) goto LAB_0026eefc;
LAB_0026f0b4:
    QListData::dispose(piVar4);
  }
  else {
    if (*piVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)param_1[0x22];
        goto LAB_0026f0a0;
      }
    }
    piVar4 = (int *)param_1[0x21];
    iVar2 = *piVar4;
    if (iVar2 == 0) goto LAB_0026f0b4;
LAB_0026eefc:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)param_1[0x21];
        goto LAB_0026f0b4;
      }
    }
  }
  iVar2 = param_1[0x10];
  if (iVar2 + -0xc != *(int *)(iVar5 + DAT_0026f228)) {
    if (*(int *)(iVar5 + DAT_0026f22c) == 0) {
      iVar5 = *(int *)(iVar2 + -4);
      *(int *)(iVar2 + -4) = iVar5 + -1;
    }
    else {
      piVar4 = (int *)(iVar2 + -4);
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar5 + -1;
      DataMemoryBarrier(0xf);
    }
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy(iVar2 + -0xc,auStack_14);
    }
  }
  piVar4 = (int *)param_1[9];
  if (*piVar4 == 0) {
LAB_0026f0bc:
    QArrayData::deallocate(piVar4,2,4);
    piVar4 = (int *)param_1[8];
    iVar5 = *piVar4;
    if (iVar5 != 0) goto LAB_0026ef94;
LAB_0026f0d8:
    QArrayData::deallocate(piVar4,2,4);
    piVar4 = (int *)param_1[7];
    iVar5 = *piVar4;
    if (iVar5 == 0) goto LAB_0026f0f4;
LAB_0026efd4:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) {
        piVar4 = (int *)param_1[7];
        goto LAB_0026f0f4;
      }
    }
    piVar4 = (int *)param_1[6];
    iVar5 = *piVar4;
    if (iVar5 != 0) goto LAB_0026f014;
LAB_0026f110:
    QArrayData::deallocate(piVar4,2,4);
    piVar4 = (int *)param_1[5];
    iVar5 = *piVar4;
  }
  else {
    if (*piVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) {
        piVar4 = (int *)param_1[9];
        goto LAB_0026f0bc;
      }
    }
    piVar4 = (int *)param_1[8];
    iVar5 = *piVar4;
    if (iVar5 == 0) goto LAB_0026f0d8;
LAB_0026ef94:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) {
        piVar4 = (int *)param_1[8];
        goto LAB_0026f0d8;
      }
    }
    piVar4 = (int *)param_1[7];
    iVar5 = *piVar4;
    if (iVar5 != 0) goto LAB_0026efd4;
LAB_0026f0f4:
    QArrayData::deallocate(piVar4,2,4);
    piVar4 = (int *)param_1[6];
    iVar5 = *piVar4;
    if (iVar5 == 0) goto LAB_0026f110;
LAB_0026f014:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) {
        piVar4 = (int *)param_1[6];
        goto LAB_0026f110;
      }
    }
    piVar4 = (int *)param_1[5];
    iVar5 = *piVar4;
  }
  if (iVar5 != 0) {
    if (iVar5 == -1) goto LAB_0026f084;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 != 0) goto LAB_0026f084;
    piVar4 = (int *)param_1[5];
  }
  QArrayData::deallocate(piVar4,2,4);
LAB_0026f084:
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}
