// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x001d84e4  DatetimeManager::syncNetworkTimeSuccess()
void DatetimeManager::syncNetworkTimeSuccess(int param_1)

{
  int iVar1;
  undefined1 auStack_20 [16];

  iVar1 = DAT_001d855c + 0x1d8500;
  if (*(char *)(param_1 + 8) == '\0') {
    *(undefined1 *)(param_1 + 8) = 1;
    DatetimeManager::isInitializedChanged();
    QVariant::QVariant(auStack_20,*(undefined1 *)(param_1 + 8));
    QSettings::setValue
              (*(undefined4 *)(iVar1 + DAT_001d8560),DAT_001d8564 + 0x1d8540,auStack_20);
    QVariant::~QVariant(auStack_20);
    return;
  }
  return;
}

// 0x001d8568  DatetimeManager::onNightTimerChanged(Global::timer)
void DatetimeManager::onNightTimerChanged
               (int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  char local_34;
  undefined1 auStack_28 [16];

  local_34 = (char)param_2;
  iVar1 = DAT_001d867c + 0x1d858c;
  if (((*(char *)(param_1 + 0x10) != local_34) || (*(int *)(param_1 + 0x14) != param_3)) ||
     (*(int *)(param_1 + 0x18) != param_4)) {
    *(undefined4 *)(param_1 + 0x10) = param_2;
    *(int *)(param_1 + 0x14) = param_3;
    *(int *)(param_1 + 0x18) = param_4;
    DatetimeManager::setNightTimer
              (param_1,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
               *(undefined4 *)(param_1 + 0x18));
    QVariant::QVariant(auStack_28,local_34);
    uVar2 = *(undefined4 *)(iVar1 + DAT_001d8680);
    QSettings::setValue(uVar2,DAT_001d8684 + 0x1d85e8,auStack_28);
    QVariant::~QVariant(auStack_28);
    QVariant::QVariant(auStack_28,param_3);
    QSettings::setValue(uVar2,DAT_001d8688 + 0x1d8610,auStack_28);
    QVariant::~QVariant(auStack_28);
    QVariant::QVariant(auStack_28,param_4);
    QSettings::setValue(uVar2,DAT_001d868c + 0x1d8640,auStack_28);
    QVariant::~QVariant(auStack_28);
  }
  return;
}

// 0x001d8690  DatetimeManager::updateDatetime()
void DatetimeManager::updateDatetime(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined1 auStack_74 [4];
  int *local_70;
  undefined1 auStack_6c [4];
  undefined1 auStack_68 [4];
  int *local_64;
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [4];
  undefined1 auStack_58 [4];
  int *local_54;
  int *local_50;
  int *local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;

  iVar4 = DAT_001d8f48 + 0x1d86b0;
  QDateTime::currentDateTime(auStack_74);
  local_2c = DAT_001d8f4c + 0x1d86c8;
  local_3c = (int *)0x2;
  local_38 = (int *)0x0;
  local_34 = 0;
  local_30 = 0;
  QMessageLogger::debug(&local_70,&local_3c);
  QDateTime::timeZone(auStack_6c,auStack_74);
  QLocale::QLocale(auStack_68);
  QTimeZone::displayName
            (&local_64,auStack_6c,auStack_74,0,auStack_68);
  QDebug::putString(&local_70,(int)local_64 + local_64[3],local_64[1]);
  if ((char)local_70[5] != '\0') {
    QTextStream::operator<<(local_70,0x20);
  }
  local_70[3] = local_70[3] + 1;
  local_44 = local_70;
  uVar2 = QDateTime::timeSpec(auStack_74);
  qt_QMetaEnum_debugOperator
            (auStack_60,&local_44,uVar2,*(undefined4 *)(iVar4 + DAT_001d8f54),
             DAT_001d8f50 + 0x1d8780);
  QDebug::~QDebug(auStack_60);
  QDebug::~QDebug(&local_44);
  if (*local_64 == 0) {
LAB_001d8d24:
    QArrayData::deallocate(local_64,2,4);
  }
  else if (*local_64 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_64;
      bVar1 = (bool)hasExclusiveAccess(local_64);
    } while (!bVar1);
    *local_64 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001d8d24;
  }
  QLocale::~QLocale(auStack_68);
  QTimeZone::~QTimeZone(auStack_6c);
  QDebug::~QDebug(&local_70);
  local_4c = *(int **)(DAT_001d8f58 + 0x1d8818);
  if (1 < *local_4c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = *local_4c + 1;
    DataMemoryBarrier(0xf);
  }
  local_48 = (int *)QString::fromAscii_helper(DAT_001d8f5c + 0x1d8848,0xe);
  LOG::LOG(&local_44,&local_4c,&local_48);
  local_3c = (int *)QString::fromAscii_helper(DAT_001d8f60 + 0x1d8874,0x12);
  QDateTime::timeZone(auStack_5c,auStack_74);
  QLocale::QLocale(auStack_58);
  QTimeZone::displayName
            (&local_54,auStack_5c,auStack_74,0,auStack_58);
  QString::arg(&local_50,&local_3c,&local_54,0,0x20);
  LOG::info(&local_44,&local_50);
  if (*local_50 == 0) {
LAB_001d8e14:
    QArrayData::deallocate(local_50,2,4);
  }
  else if (*local_50 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_50;
      bVar1 = (bool)hasExclusiveAccess(local_50);
    } while (!bVar1);
    *local_50 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001d8e14;
  }
  if (*local_54 == 0) {
LAB_001d8d34:
    QArrayData::deallocate(local_54,2,4);
  }
  else if (*local_54 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_54;
      bVar1 = (bool)hasExclusiveAccess(local_54);
    } while (!bVar1);
    *local_54 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001d8d34;
  }
  QLocale::~QLocale(auStack_58);
  QTimeZone::~QTimeZone(auStack_5c);
  if (*local_3c == 0) {
LAB_001d8e04:
    QArrayData::deallocate(local_3c,2,4);
  }
  else if (*local_3c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_3c;
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001d8e04;
  }
  if (*local_40 == 0) {
LAB_001d8df4:
    QArrayData::deallocate(local_40,2,4);
  }
  else if (*local_40 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_40;
      bVar1 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar1);
    *local_40 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001d8df4;
  }
  if (*local_44 == 0) {
LAB_001d8de4:
    QArrayData::deallocate(local_44,2,4);
  }
  else if (*local_44 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_44;
      bVar1 = (bool)hasExclusiveAccess(local_44);
    } while (!bVar1);
    *local_44 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001d8de4;
  }
  if (*local_48 == 0) {
LAB_001d8dd4:
    QArrayData::deallocate(local_48,2,4);
  }
  else if (*local_48 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_48;
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001d8dd4;
  }
  if (*local_4c == 0) {
LAB_001d8dc4:
    QArrayData::deallocate(local_4c,2,4);
  }
  else if (*local_4c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_4c;
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001d8dc4;
  }
  local_50 = *(int **)(DAT_001d8f64 + 0x1d8acc);
  if (1 < *local_50 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_50);
    } while (!bVar1);
    *local_50 = *local_50 + 1;
    DataMemoryBarrier(0xf);
  }
  local_48 = (int *)QString::fromAscii_helper(DAT_001d8f68 + 0x1d8afc,0xe);
  LOG::LOG(&local_3c,&local_50,&local_48);
  local_44 = (int *)QString::fromAscii_helper(DAT_001d8f6c + 0x1d8b20,0x13);
  uVar2 = QDateTime::timeSpec(auStack_74);
  uVar5 = VectorShiftRight(CONCAT44(uVar2,uVar2),0x20);
  QString::arg
            (&local_4c,&local_44,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,10,0x20);
  LOG::info(&local_3c,&local_4c);
  if (*local_4c == 0) {
LAB_001d8e24:
    QArrayData::deallocate(local_4c,2,4);
  }
  else if (*local_4c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_4c;
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001d8e24;
  }
  if (*local_44 == 0) {
LAB_001d8d44:
    QArrayData::deallocate(local_44,2,4);
    iVar4 = *local_38;
    if (iVar4 != 0) goto LAB_001d8bf8;
LAB_001d8d60:
    QArrayData::deallocate(local_38,2,4);
    iVar4 = *local_3c;
    if (iVar4 == 0) goto LAB_001d8d7c;
LAB_001d8c38:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_3c;
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001d8d7c;
    }
    iVar4 = *local_48;
    if (iVar4 != 0) goto LAB_001d8c78;
LAB_001d8d98:
    QArrayData::deallocate(local_48,2,4);
    iVar4 = *local_50;
  }
  else {
    if (*local_44 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_44;
        bVar1 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar1);
      *local_44 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001d8d44;
    }
    iVar4 = *local_38;
    if (iVar4 == 0) goto LAB_001d8d60;
LAB_001d8bf8:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001d8d60;
    }
    iVar4 = *local_3c;
    if (iVar4 != 0) goto LAB_001d8c38;
LAB_001d8d7c:
    QArrayData::deallocate(local_3c,2,4);
    iVar4 = *local_48;
    if (iVar4 == 0) goto LAB_001d8d98;
LAB_001d8c78:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_48;
        bVar1 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar1);
      *local_48 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001d8d98;
    }
    iVar4 = *local_50;
  }
  if (iVar4 != 0) {
    if (iVar4 == -1) goto LAB_001d8ce8;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_50;
      bVar1 = (bool)hasExclusiveAccess(local_50);
    } while (!bVar1);
    *local_50 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 != 0) goto LAB_001d8ce8;
  }
  QArrayData::deallocate(local_50,2,4);
LAB_001d8ce8:
  uVar3 = *(undefined4 *)(param_1 + 0x1c);
  QDateTime::currentDateTime(&local_48);
  uVar2 = QDateTime::toTime_t(&local_48);
  DatetimeData::setTimestamp(uVar3,uVar2);
  QDateTime::~QDateTime(&local_48);
  QDateTime::~QDateTime(auStack_74);
  return;
}

// 0x001d8f70  DatetimeManager::setAutomatically(bool)
void DatetimeManager::setAutomatically(int param_1,uint param_2)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;

  iVar4 = DAT_001d93f4 + 0x1d8f94;
  if (*(byte *)(param_1 + 9) == param_2) {
    return;
  }
  *(char *)(param_1 + 9) = (char)param_2;
  if (param_2 == 0) {
    uVar2 = 0;
  }
  else {
    local_30 = *(int **)(param_1 + 0xc);
    uVar5 = *(undefined4 *)(param_1 + 0x24);
    if (1 < *local_30 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = *local_30 + 1;
      DataMemoryBarrier(0xf);
    }
    TimezoneConfig::setTimezone(uVar5,&local_30);
    if (*local_30 == 0) {
LAB_001d937c:
      QArrayData::deallocate(local_30,2,4);
      uVar2 = *(undefined1 *)(param_1 + 9);
    }
    else {
      if (*local_30 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001d937c;
      }
      uVar2 = *(undefined1 *)(param_1 + 9);
    }
  }
  DatetimeManager::isAutomaticallyChanged(param_1,uVar2);
  if (*(char *)(param_1 + 8) == '\0') {
    *(undefined1 *)(param_1 + 8) = 1;
    DatetimeManager::isInitializedChanged(param_1);
    QVariant::QVariant(&local_30,*(undefined1 *)(param_1 + 8));
    uVar5 = *(undefined4 *)(iVar4 + DAT_001d93f8);
    QSettings::setValue(uVar5,DAT_001d940c + 0x1d92f0,&local_30);
    QVariant::~QVariant(&local_30);
  }
  else {
    uVar5 = *(undefined4 *)(iVar4 + DAT_001d93f8);
  }
  QVariant::QVariant(&local_30,*(undefined1 *)(param_1 + 9));
  QSettings::setValue(uVar5,DAT_001d93fc + 0x1d8ff4,&local_30);
  QVariant::~QVariant(&local_30);
  local_40 = *(int **)(DAT_001d9400 + 0x1d9008);
  if (1 < *local_40 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar1);
    *local_40 = *local_40 + 1;
    DataMemoryBarrier(0xf);
  }
  local_3c = (int *)QString::fromAscii_helper(DAT_001d9404 + 0x1d9048);
  LOG::LOG(&local_30,&local_40,&local_3c);
  local_38 = (int *)QString::fromAscii_helper(DAT_001d9408 + 0x1d9068,0x21);
  QString::arg(&local_34,&local_38,param_2,0,0,10,0x20);
  LOG::info(&local_30,&local_34);
  if (*local_34 == 0) {
LAB_001d936c:
    QArrayData::deallocate(local_34,2,4);
  }
  else if (*local_34 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_34;
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001d936c;
  }
  if (*local_38 == 0) {
LAB_001d935c:
    QArrayData::deallocate(local_38,2,4);
  }
  else if (*local_38 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_38;
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001d935c;
  }
  if (*local_2c == 0) {
LAB_001d934c:
    QArrayData::deallocate(local_2c,2,4);
  }
  else if (*local_2c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_2c;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001d934c;
  }
  if (*local_30 == 0) {
LAB_001d9300:
    QArrayData::deallocate(local_30,2,4);
    iVar4 = *local_3c;
    if (iVar4 != 0) goto LAB_001d91b8;
LAB_001d931c:
    QArrayData::deallocate(local_3c,2,4);
    iVar4 = *local_40;
  }
  else {
    if (*local_30 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001d9300;
    }
    iVar4 = *local_3c;
    if (iVar4 == 0) goto LAB_001d931c;
LAB_001d91b8:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_3c;
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001d931c;
    }
    iVar4 = *local_40;
  }
  if (iVar4 == 0) {
LAB_001d9338:
    QArrayData::deallocate(local_40,2,4);
    return;
  }
  if (iVar4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_40;
      bVar1 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar1);
    *local_40 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001d9338;
  }
  return;
}

// 0x001d9410  DatetimeManager::onLanguageUpdated(Global::LangType)
void DatetimeManager::onLanguageUpdated(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auStack_14 [8];

  uVar2 = *(undefined4 *)(param_1 + 0x1c);
  QDateTime::currentDateTime(auStack_14);
  uVar1 = QDateTime::toTime_t(auStack_14);
  DatetimeData::setTimestamp(uVar2,uVar1);
  QDateTime::~QDateTime(auStack_14);
  return;
}

// 0x001d9458  DatetimeManager::onAutoTimezoneUpdated(QString)
void DatetimeManager::onAutoTimezoneUpdated(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;

  iVar4 = param_1 + 0xc;
  iVar5 = DAT_001d9868 + 0x1d9478;
  iVar2 = operator==(param_2,iVar4);
  if (iVar2 != 0) {
    return;
  }
  QString::operator=(iVar4,param_2);
  if (*(char *)(param_1 + 9) != '\0') {
    local_38 = *(int **)(param_1 + 0xc);
    uVar3 = *(undefined4 *)(param_1 + 0x24);
    if (1 < *local_38 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = *local_38 + 1;
      DataMemoryBarrier(0xf);
    }
    TimezoneConfig::setTimezone(uVar3,&local_38);
    if (*local_38 == 0) {
LAB_001d97f8:
      QArrayData::deallocate(local_38,2,4);
    }
    else if (*local_38 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001d97f8;
    }
  }
  local_48 = *(int **)(DAT_001d986c + 0x1d9548);
  if (1 < *local_48 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = *local_48 + 1;
    DataMemoryBarrier(0xf);
  }
  local_44 = (int *)QString::fromAscii_helper(DAT_001d9870 + 0x1d95a0,0x15);
  LOG::LOG(&local_38,&local_48,&local_44);
  local_40 = (int *)QString::fromAscii_helper(DAT_001d9874 + 0x1d95ac,0x1e);
  QString::arg(&local_3c,&local_40,param_2,0,0x20);
  LOG::info(&local_38,&local_3c);
  if (*local_3c == 0) {
LAB_001d97e8:
    QArrayData::deallocate(local_3c,2,4);
  }
  else if (*local_3c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_3c;
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001d97e8;
  }
  if (*local_40 == 0) {
LAB_001d97d8:
    QArrayData::deallocate(local_40,2,4);
  }
  else if (*local_40 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_40;
      bVar1 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar1);
    *local_40 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001d97d8;
  }
  if (*local_34 == 0) {
LAB_001d97c8:
    QArrayData::deallocate(local_34,2,4);
  }
  else if (*local_34 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_34;
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001d97c8;
  }
  if (*local_38 == 0) {
LAB_001d97b8:
    QArrayData::deallocate(local_38,2,4);
  }
  else if (*local_38 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_38;
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001d97b8;
  }
  if (*local_44 == 0) {
LAB_001d97a8:
    QArrayData::deallocate(local_44,2,4);
  }
  else if (*local_44 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_44;
      bVar1 = (bool)hasExclusiveAccess(local_44);
    } while (!bVar1);
    *local_44 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001d97a8;
  }
  if (*local_48 != 0) {
    if (*local_48 == -1) goto LAB_001d9760;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_48;
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_001d9760;
  }
  QArrayData::deallocate(local_48,2,4);
LAB_001d9760:
  QVariant::QVariant(&local_38,iVar4);
  QSettings::setValue
            (*(undefined4 *)(iVar5 + DAT_001d987c),DAT_001d9878 + 0x1d9798,&local_38);
  QVariant::~QVariant(&local_38);
  return;
}

// 0x001d9880  DatetimeManager::onIs24HModelUpdated(bool)
void DatetimeManager::onIs24HModelUpdated(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined1 auStack_74 [4];
  int *piStack_70;
  undefined1 auStack_6c [4];
  undefined1 auStack_68 [4];
  int *piStack_64;
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [4];
  undefined1 auStack_58 [4];
  int *piStack_54;
  int *piStack_50;
  int *piStack_4c;
  int *piStack_48;
  int *piStack_44;
  int *piStack_40;
  int *piStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;

  iVar4 = DAT_001d8f48 + 0x1d86b0;
  QDateTime::currentDateTime(auStack_74);
  iStack_2c = DAT_001d8f4c + 0x1d86c8;
  piStack_3c = (int *)0x2;
  piStack_38 = (int *)0x0;
  uStack_34 = 0;
  uStack_30 = 0;
  QMessageLogger::debug(&piStack_70,&piStack_3c);
  QDateTime::timeZone(auStack_6c,auStack_74);
  QLocale::QLocale(auStack_68);
  QTimeZone::displayName
            (&piStack_64,auStack_6c,auStack_74,0,auStack_68);
  QDebug::putString(&piStack_70,(int)piStack_64 + piStack_64[3],piStack_64[1]);
  if ((char)piStack_70[5] != '\0') {
    QTextStream::operator<<(piStack_70,0x20);
  }
  piStack_70[3] = piStack_70[3] + 1;
  piStack_44 = piStack_70;
  uVar2 = QDateTime::timeSpec(auStack_74);
  qt_QMetaEnum_debugOperator
            (auStack_60,&piStack_44,uVar2,*(undefined4 *)(iVar4 + DAT_001d8f54),
             DAT_001d8f50 + 0x1d8780);
  QDebug::~QDebug(auStack_60);
  QDebug::~QDebug(&piStack_44);
  if (*piStack_64 == 0) {
LAB_001d8d24:
    QArrayData::deallocate(piStack_64,2,4);
  }
  else if (*piStack_64 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piStack_64;
      bVar1 = (bool)hasExclusiveAccess(piStack_64);
    } while (!bVar1);
    *piStack_64 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001d8d24;
  }
  QLocale::~QLocale(auStack_68);
  QTimeZone::~QTimeZone(auStack_6c);
  QDebug::~QDebug(&piStack_70);
  piStack_4c = *(int **)(DAT_001d8f58 + 0x1d8818);
  if (1 < *piStack_4c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piStack_4c);
    } while (!bVar1);
    *piStack_4c = *piStack_4c + 1;
    DataMemoryBarrier(0xf);
  }
  piStack_48 = (int *)QString::fromAscii_helper(DAT_001d8f5c + 0x1d8848,0xe);
  LOG::LOG(&piStack_44,&piStack_4c,&piStack_48);
  piStack_3c = (int *)QString::fromAscii_helper(DAT_001d8f60 + 0x1d8874,0x12);
  QDateTime::timeZone(auStack_5c,auStack_74);
  QLocale::QLocale(auStack_58);
  QTimeZone::displayName
            (&piStack_54,auStack_5c,auStack_74,0,auStack_58);
  QString::arg(&piStack_50,&piStack_3c,&piStack_54,0,0x20);
  LOG::info(&piStack_44,&piStack_50);
  if (*piStack_50 == 0) {
LAB_001d8e14:
    QArrayData::deallocate(piStack_50,2,4);
  }
  else if (*piStack_50 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piStack_50;
      bVar1 = (bool)hasExclusiveAccess(piStack_50);
    } while (!bVar1);
    *piStack_50 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001d8e14;
  }
  if (*piStack_54 == 0) {
LAB_001d8d34:
    QArrayData::deallocate(piStack_54,2,4);
  }
  else if (*piStack_54 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piStack_54;
      bVar1 = (bool)hasExclusiveAccess(piStack_54);
    } while (!bVar1);
    *piStack_54 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001d8d34;
  }
  QLocale::~QLocale(auStack_58);
  QTimeZone::~QTimeZone(auStack_5c);
  if (*piStack_3c == 0) {
LAB_001d8e04:
    QArrayData::deallocate(piStack_3c,2,4);
  }
  else if (*piStack_3c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piStack_3c;
      bVar1 = (bool)hasExclusiveAccess(piStack_3c);
    } while (!bVar1);
    *piStack_3c = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001d8e04;
  }
  if (*piStack_40 == 0) {
LAB_001d8df4:
    QArrayData::deallocate(piStack_40,2,4);
  }
  else if (*piStack_40 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piStack_40;
      bVar1 = (bool)hasExclusiveAccess(piStack_40);
    } while (!bVar1);
    *piStack_40 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001d8df4;
  }
  if (*piStack_44 == 0) {
LAB_001d8de4:
    QArrayData::deallocate(piStack_44,2,4);
  }
  else if (*piStack_44 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piStack_44;
      bVar1 = (bool)hasExclusiveAccess(piStack_44);
    } while (!bVar1);
    *piStack_44 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001d8de4;
  }
  if (*piStack_48 == 0) {
LAB_001d8dd4:
    QArrayData::deallocate(piStack_48,2,4);
  }
  else if (*piStack_48 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piStack_48;
      bVar1 = (bool)hasExclusiveAccess(piStack_48);
    } while (!bVar1);
    *piStack_48 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001d8dd4;
  }
  if (*piStack_4c == 0) {
LAB_001d8dc4:
    QArrayData::deallocate(piStack_4c,2,4);
  }
  else if (*piStack_4c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piStack_4c;
      bVar1 = (bool)hasExclusiveAccess(piStack_4c);
    } while (!bVar1);
    *piStack_4c = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001d8dc4;
  }
  piStack_50 = *(int **)(DAT_001d8f64 + 0x1d8acc);
  if (1 < *piStack_50 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piStack_50);
    } while (!bVar1);
    *piStack_50 = *piStack_50 + 1;
    DataMemoryBarrier(0xf);
  }
  piStack_48 = (int *)QString::fromAscii_helper(DAT_001d8f68 + 0x1d8afc,0xe);
  LOG::LOG(&piStack_3c,&piStack_50,&piStack_48);
  piStack_44 = (int *)QString::fromAscii_helper(DAT_001d8f6c + 0x1d8b20,0x13);
  uVar2 = QDateTime::timeSpec(auStack_74);
  uVar5 = VectorShiftRight(CONCAT44(uVar2,uVar2),0x20);
  QString::arg
            (&piStack_4c,&piStack_44,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,10,0x20);
  LOG::info(&piStack_3c,&piStack_4c);
  if (*piStack_4c == 0) {
LAB_001d8e24:
    QArrayData::deallocate(piStack_4c,2,4);
  }
  else if (*piStack_4c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piStack_4c;
      bVar1 = (bool)hasExclusiveAccess(piStack_4c);
    } while (!bVar1);
    *piStack_4c = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001d8e24;
  }
  if (*piStack_44 == 0) {
LAB_001d8d44:
    QArrayData::deallocate(piStack_44,2,4);
    iVar4 = *piStack_38;
    if (iVar4 != 0) goto LAB_001d8bf8;
LAB_001d8d60:
    QArrayData::deallocate(piStack_38,2,4);
    iVar4 = *piStack_3c;
    if (iVar4 == 0) goto LAB_001d8d7c;
LAB_001d8c38:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piStack_3c;
        bVar1 = (bool)hasExclusiveAccess(piStack_3c);
      } while (!bVar1);
      *piStack_3c = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001d8d7c;
    }
    iVar4 = *piStack_48;
    if (iVar4 != 0) goto LAB_001d8c78;
LAB_001d8d98:
    QArrayData::deallocate(piStack_48,2,4);
    iVar4 = *piStack_50;
  }
  else {
    if (*piStack_44 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piStack_44;
        bVar1 = (bool)hasExclusiveAccess(piStack_44);
      } while (!bVar1);
      *piStack_44 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001d8d44;
    }
    iVar4 = *piStack_38;
    if (iVar4 == 0) goto LAB_001d8d60;
LAB_001d8bf8:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piStack_38;
        bVar1 = (bool)hasExclusiveAccess(piStack_38);
      } while (!bVar1);
      *piStack_38 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001d8d60;
    }
    iVar4 = *piStack_3c;
    if (iVar4 != 0) goto LAB_001d8c38;
LAB_001d8d7c:
    QArrayData::deallocate(piStack_3c,2,4);
    iVar4 = *piStack_48;
    if (iVar4 == 0) goto LAB_001d8d98;
LAB_001d8c78:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piStack_48;
        bVar1 = (bool)hasExclusiveAccess(piStack_48);
      } while (!bVar1);
      *piStack_48 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001d8d98;
    }
    iVar4 = *piStack_50;
  }
  if (iVar4 != 0) {
    if (iVar4 == -1) goto LAB_001d8ce8;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piStack_50;
      bVar1 = (bool)hasExclusiveAccess(piStack_50);
    } while (!bVar1);
    *piStack_50 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 != 0) goto LAB_001d8ce8;
  }
  QArrayData::deallocate(piStack_50,2,4);
LAB_001d8ce8:
  uVar3 = *(undefined4 *)(param_1 + 0x1c);
  QDateTime::currentDateTime(&piStack_48);
  uVar2 = QDateTime::toTime_t(&piStack_48);
  DatetimeData::setTimestamp(uVar3,uVar2);
  QDateTime::~QDateTime(&piStack_48);
  QDateTime::~QDateTime(auStack_74);
  return;
}

// 0x001d9884  DatetimeManager::minutesToString(unsigned int)
undefined4 * DatetimeManager::minutesToString(undefined4 *param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24 [2];

  local_28 = (int *)(param_2 * 60000);
  local_24[0] = (int *)QString::fromAscii_helper(DAT_001d9e04 + 0x1d98a4,5);
  QTime::toString(param_1,&local_28,local_24);
  if (*local_24[0] == 0) {
LAB_001d9928:
    QArrayData::deallocate(local_24[0],2,4);
  }
  else if (*local_24[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_24[0];
      bVar1 = (bool)hasExclusiveAccess(local_24[0]);
    } while (!bVar1);
    *local_24[0] = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001d9928;
  }
  piVar2 = (int *)GlobalController::getInstance();
  if (*(char *)(*piVar2 + 10) != '\0') {
    return param_1;
  }
  local_2c = (int *)(param_2 * 60000);
  local_28 = (int *)QString::fromAscii_helper(DAT_001d9e08 + 0x1d994c,7);
  QTime::toString(local_24,&local_2c,&local_28);
  piVar2 = (int *)*param_1;
  *param_1 = local_24[0];
  local_24[0] = piVar2;
  if (*piVar2 == 0) {
LAB_001d9bf0:
    QArrayData::deallocate(piVar2,2,4);
  }
  else if (*piVar2 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001d9bf0;
  }
  if (*local_28 == 0) {
LAB_001d9be0:
    QArrayData::deallocate(local_28,2,4);
  }
  else if (*local_28 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_28;
      bVar1 = (bool)hasExclusiveAccess(local_28);
    } while (!bVar1);
    *local_28 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001d9be0;
  }
  piVar2 = (int *)GlobalController::getInstance();
  if (*(int *)(*piVar2 + 0xc) == 0x1000) {
    local_30 = (int *)QString::fromAscii_helper(DAT_001d9e1c + 0x1d9c14,6);
    local_2c = (int *)QString::fromAscii_helper(DAT_001d9e20 + 0x1d9c28,2);
    uVar3 = QString::replace(param_1,&local_30,&local_2c,1);
    local_28 = (int *)QString::fromAscii_helper(DAT_001d9e24 + 0x1d9c58,6);
    local_24[0] = (int *)QString::fromAscii_helper(DAT_001d9e28 + 0x1d9c6c,2);
    QString::replace(uVar3,&local_28,local_24,1);
    if (*local_24[0] == 0) {
LAB_001d9cc4:
      QArrayData::deallocate(local_24[0],2,4);
    }
    else if (*local_24[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_24[0];
        bVar1 = (bool)hasExclusiveAccess(local_24[0]);
      } while (!bVar1);
      *local_24[0] = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001d9cc4;
    }
    if (*local_28 == 0) {
LAB_001d9d10:
      QArrayData::deallocate(local_28,2,4);
    }
    else if (*local_28 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_28;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001d9d10;
    }
    if (*local_2c == 0) {
LAB_001d9d5c:
      QArrayData::deallocate(local_2c,2,4);
    }
    else if (*local_2c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001d9d5c;
    }
    if (*local_30 == 0) goto LAB_001d9b80;
    if (*local_30 == -1) {
      return param_1;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_30 + -1;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar4;
  }
  else {
    local_30 = (int *)QString::fromAscii_helper(DAT_001d9e0c + 0x1d9a10,2);
    local_2c = (int *)QString::fromAscii_helper(DAT_001d9e10 + 0x1d9a24,6);
    uVar3 = QString::replace(param_1,&local_30,&local_2c,1);
    local_28 = (int *)QString::fromAscii_helper(DAT_001d9e14 + 0x1d9a54,2);
    local_24[0] = (int *)QString::fromAscii_helper(DAT_001d9e18 + 0x1d9a68,6);
    QString::replace(uVar3,&local_28,local_24,1);
    if (*local_24[0] == 0) {
LAB_001d9b98:
      QArrayData::deallocate(local_24[0],2,4);
      iVar4 = *local_28;
      if (iVar4 != 0) goto LAB_001d9ad0;
LAB_001d9bb4:
      QArrayData::deallocate(local_28,2,4);
      iVar4 = *local_2c;
      if (iVar4 == 0) goto LAB_001d9bd0;
LAB_001d9b10:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_2c;
          bVar1 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar1);
        *local_2c = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_001d9bd0;
      }
    }
    else {
      if (*local_24[0] != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_24[0];
          bVar1 = (bool)hasExclusiveAccess(local_24[0]);
        } while (!bVar1);
        *local_24[0] = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_001d9b98;
      }
      iVar4 = *local_28;
      if (iVar4 == 0) goto LAB_001d9bb4;
LAB_001d9ad0:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_28;
          bVar1 = (bool)hasExclusiveAccess(local_28);
        } while (!bVar1);
        *local_28 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_001d9bb4;
      }
      iVar4 = *local_2c;
      if (iVar4 != 0) goto LAB_001d9b10;
LAB_001d9bd0:
      QArrayData::deallocate(local_2c,2,4);
    }
    if (*local_30 == 0) goto LAB_001d9b80;
    if (*local_30 == -1) {
      return param_1;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_30 + -1;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar4;
  }
  DataMemoryBarrier(0xf);
  if (iVar4 != 0) {
    return param_1;
  }
LAB_001d9b80:
  QArrayData::deallocate(local_30,2,4);
  return param_1;
}

// 0x001d9e2c  DatetimeManager::stringToMinutes(QString)
int DatetimeManager::stringToMinutes(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *local_14 [2];

  local_14[0] = (int *)QString::fromAscii_helper(DAT_001d9ee8 + 0x1d9e4c,5);
  iVar2 = QTime::fromString(param_1,local_14);
  if (iVar2 == -1) {
    iVar2 = 0;
  }
  else {
    iVar2 = iVar2 / 60000;
  }
  if (*local_14[0] == 0) {
LAB_001d9ec4:
    QArrayData::deallocate(local_14[0],2,4);
    return iVar2;
  }
  if (*local_14[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_14[0];
      bVar1 = (bool)hasExclusiveAccess(local_14[0]);
    } while (!bVar1);
    *local_14[0] = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_001d9ec4;
  }
  return iVar2;
}

// 0x001d9eec  DatetimeManager::DatetimeManager(QObject*)
int * DatetimeManager::DatetimeManager(int *param_1)

{
  bool bVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  int *piVar12;
  int *local_1ec;
  undefined1 auStack_1e8 [4];
  undefined1 auStack_1e4 [4];
  undefined1 auStack_1e0 [4];
  undefined1 auStack_1dc [4];
  undefined1 auStack_1d8 [4];
  undefined1 auStack_1d4 [4];
  undefined1 auStack_1d0 [4];
  undefined1 auStack_1cc [4];
  undefined1 auStack_1c8 [4];
  undefined1 auStack_1c4 [4];
  undefined1 auStack_1c0 [4];
  undefined1 auStack_1bc [4];
  undefined1 auStack_1b8 [4];
  undefined1 auStack_1b4 [4];
  undefined1 auStack_1b0 [4];
  int *local_1ac;
  int *local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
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
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  int *local_c4;
  int iStack_c0;
  int iStack_bc;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  int *local_48 [4];
  int *local_38;
  int local_34;
  int local_30;

  iVar7 = DAT_001da268;
  QObject::QObject();
  iVar4 = DAT_001da274;
  iVar5 = DAT_001da270;
  iVar7 = iVar7 + 0x1d9f08;
  *param_1 = *(int *)(iVar7 + DAT_001da26c) + 8;
  iVar5 = *(int *)(iVar7 + iVar5);
  param_1[5] = 0x528;
  param_1[3] = iVar5;
  param_1[6] = 0x168;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  QMetaObject::normalizedType(&local_1ac,iVar4 + 0x1d9f3c);
  QMetaType::registerNormalizedType
            (&local_1ac,*(undefined4 *)(iVar7 + DAT_001da278),*(undefined4 *)(iVar7 + DAT_001da27c),
             4,7,0);
  if (*local_1ac == 0) {
LAB_001db058:
    QArrayData::deallocate(local_1ac,1,4);
  }
  else if (*local_1ac != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_1ac;
      bVar1 = (bool)hasExclusiveAccess(local_1ac);
    } while (!bVar1);
    *local_1ac = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_001db058;
  }
  iVar5 = DAT_001da280;
  *(undefined1 *)(param_1 + 2) = 0;
  uVar9 = *(undefined4 *)(iVar7 + iVar5);
  iVar5 = QSettings::contains(uVar9,DAT_001da284 + 0x1d9ff4);
  if (iVar5 == 0) {
    QVariant::QVariant(auStack_a8,(char)param_1[2]);
    QSettings::setValue(uVar9,DAT_001da2a4 + 0x1da25c,auStack_a8);
    QVariant::~QVariant(auStack_a8);
  }
  else {
    local_30 = 0x80000000;
    local_38 = (int *)0x0;
    QSettings::value(auStack_b8,uVar9,DAT_001da288 + 0x1da040,&local_38);
    uVar2 = QVariant::toBool(auStack_b8);
    *(undefined1 *)(param_1 + 2) = uVar2;
    QVariant::~QVariant(auStack_b8);
    QVariant::~QVariant(&local_38);
  }
  iVar5 = DAT_001da28c;
  *(undefined1 *)((int)param_1 + 9) = 1;
  iVar5 = QSettings::contains(uVar9,iVar5 + 0x1da088);
  if (iVar5 == 0) {
    QVariant::QVariant(auStack_88,*(undefined1 *)((int)param_1 + 9));
    QSettings::setValue(uVar9,DAT_001da2a0 + 0x1da23c,auStack_88);
    QVariant::~QVariant(auStack_88);
  }
  else {
    local_30 = 0x80000000;
    local_38 = (int *)0x0;
    QSettings::value(auStack_98,uVar9,DAT_001da290 + 0x1da0bc,&local_38);
    uVar2 = QVariant::toBool(auStack_98);
    *(undefined1 *)((int)param_1 + 9) = uVar2;
    QVariant::~QVariant(auStack_98);
    QVariant::~QVariant(&local_38);
  }
  QString::fromUtf8_helper(&local_1a8,DAT_001da294 + 0x1da0f4,0xd);
  piVar6 = (int *)param_1[3];
  param_1[3] = (int)local_1a8;
  local_1a8 = piVar6;
  if (*piVar6 == 0) {
LAB_001db044:
    QArrayData::deallocate(piVar6,2,4);
  }
  else if (*piVar6 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_001db044;
  }
  iVar5 = QSettings::contains(uVar9,DAT_001da298 + 0x1da164);
  if (iVar5 == 0) {
    QVariant::QVariant(&local_38,param_1 + 3);
    QSettings::setValue(uVar9,DAT_001da2a8 + 0x1da3b4,&local_38);
    QVariant::~QVariant(&local_38);
  }
  else {
    local_30 = 0x80000000;
    local_38 = (int *)0x0;
    QSettings::value(auStack_78,uVar9,DAT_001da29c + 0x1da198,&local_38);
    QVariant::toString(&local_1ec,auStack_78);
    piVar6 = (int *)param_1[3];
    param_1[3] = (int)local_1ec;
    local_1ec = piVar6;
    if (*piVar6 == 0) {
LAB_001db224:
      QArrayData::deallocate(piVar6,2,4);
      QVariant::~QVariant(auStack_78);
      QVariant::~QVariant(&local_38);
    }
    else {
      if (*piVar6 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_001db224;
      }
      QVariant::~QVariant(auStack_78);
      QVariant::~QVariant(&local_38);
    }
  }
  iVar5 = QSettings::contains(uVar9,DAT_001da2ac + 0x1da3c4);
  if (((iVar5 != 0) &&
      (iVar5 = QSettings::contains(uVar9,DAT_001da364 + 0x1db08c), iVar5 != 0)) &&
     (iVar5 = QSettings::contains(uVar9,DAT_001da368 + 0x1db0ac), iVar5 != 0)) {
    local_30 = 0x80000000;
    local_38 = (int *)0x0;
    QSettings::value(auStack_68,uVar9,DAT_001da36c + 0x1db0e0,&local_38);
    uVar2 = QVariant::toBool(auStack_68);
    *(undefined1 *)(param_1 + 4) = uVar2;
    QVariant::~QVariant(auStack_68);
    QVariant::~QVariant(&local_38);
    local_30 = 0x80000000;
    local_38 = (int *)0x0;
    QSettings::value(auStack_58,uVar9,DAT_001da370 + 0x1db134,&local_38);
    iVar5 = QVariant::toInt(auStack_58,0);
    param_1[5] = iVar5;
    QVariant::~QVariant(auStack_58);
    QVariant::~QVariant(&local_38);
    local_30 = 0x80000000;
    local_38 = (int *)0x0;
    QSettings::value(local_48,uVar9,DAT_001da374 + 0x1db198,&local_38);
    iVar5 = QVariant::toInt(local_48,0);
    param_1[6] = iVar5;
    QVariant::~QVariant(local_48);
    QVariant::~QVariant(&local_38);
  }
  local_38 = (int *)param_1[4];
  local_34 = param_1[5];
  local_30 = param_1[6];
  piVar6 = (int *)operator new(0x14);
  local_c4 = local_38;
  iStack_c0 = local_34;
  iStack_bc = local_30;
  QObject::QObject(piVar6,0);
  *piVar6 = *(int *)(iVar7 + DAT_001da2b0) + 8;
  piVar6[2] = (int)local_c4;
  piVar6[3] = iStack_c0;
  piVar6[4] = iStack_bc;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_001da2b4;
  puVar3[3] = piVar6;
  puVar3[2] = *(undefined4 *)(iVar7 + iVar5);
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,piVar6,1);
  piVar12 = (int *)param_1[0xc];
  param_1[0xb] = (int)piVar6;
  param_1[0xc] = (int)puVar3;
  if (piVar12 != (int *)0x0) {
    piVar6 = piVar12 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      (*(code *)piVar12[2])(piVar12);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar12;
      bVar1 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar1);
    *piVar12 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      operator delete(piVar12);
    }
    piVar6 = (int *)param_1[0xb];
  }
  local_1a4 = *(undefined4 *)(iVar7 + DAT_001da2b8);
  local_1a0 = 0;
  local_19c = *(undefined4 *)(iVar7 + DAT_001da2bc);
  local_198 = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_001da2c0;
  *puVar3 = 1;
  iVar4 = DAT_001da2c4;
  puVar3[1] = *(undefined4 *)(iVar7 + iVar5);
  puVar3[2] = local_19c;
  puVar3[3] = local_198;
  QObject::connectImpl
            (auStack_1e8,piVar6,&local_1a4,param_1,&local_19c,puVar3,0,0,
             *(undefined4 *)(iVar7 + iVar4));
  QMetaObject::Connection::~Connection(auStack_1e8);
  QDateTime::currentDateTime(auStack_1e4);
  uVar9 = QDateTime::toTime_t(auStack_1e4);
  iVar4 = operator new(0x20);
  DatetimeData::DatetimeData(iVar4,uVar9,0);
  puVar3 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_001da2c8;
  puVar3[3] = iVar4;
  puVar3[2] = *(undefined4 *)(iVar7 + iVar5);
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar4,1);
  piVar6 = (int *)param_1[8];
  param_1[7] = iVar4;
  param_1[8] = (int)puVar3;
  if (piVar6 != (int *)0x0) {
    piVar12 = piVar6 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar12;
      bVar1 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar1);
    *piVar12 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      (*(code *)piVar6[2])(piVar6);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      operator delete(piVar6);
    }
  }
  QDateTime::~QDateTime(auStack_1e4);
  iVar4 = operator new(0x10);
  TimezoneConfig::TimezoneConfig(iVar4,0);
  puVar3 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_001da2cc;
  puVar3[3] = iVar4;
  puVar3[2] = *(undefined4 *)(iVar7 + iVar5);
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar4,1);
  piVar6 = (int *)param_1[10];
  param_1[9] = iVar4;
  param_1[10] = (int)puVar3;
  if (piVar6 != (int *)0x0) {
    piVar12 = piVar6 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar12;
      bVar1 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar1);
    *piVar12 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      (*(code *)piVar6[2])(piVar6);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      operator delete(piVar6);
    }
    iVar4 = param_1[9];
  }
  if (*(char *)((int)param_1 + 9) != '\0') {
    local_38 = (int *)param_1[3];
    if (1 < *local_38 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = *local_38 + 1;
      DataMemoryBarrier(0xf);
    }
    TimezoneConfig::setTimezone(iVar4,&local_38);
    if (*local_38 == 0) {
LAB_001db210:
      QArrayData::deallocate(local_38,2,4);
      iVar4 = param_1[9];
    }
    else {
      if (*local_38 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_001db210;
      }
      iVar4 = param_1[9];
    }
  }
  local_38 = (int *)param_1[4];
  local_34 = param_1[5];
  local_30 = param_1[6];
  local_48[0] = *(int **)(iVar4 + 8);
  if (1 < *local_48[0] + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_48[0]);
    } while (!bVar1);
    *local_48[0] = *local_48[0] + 1;
    DataMemoryBarrier(0xf);
  }
  iVar4 = operator new(0x44);
  DatetimeRunner::DatetimeRunner
            (iVar4,(char)param_1[2],*(undefined1 *)((int)param_1 + 9),local_38,local_34,local_30,
             local_48,0);
  puVar3 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_001da2d0;
  puVar3[3] = iVar4;
  puVar3[2] = *(undefined4 *)(iVar7 + iVar5);
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar4,1);
  piVar6 = (int *)param_1[0xe];
  param_1[0xd] = iVar4;
  param_1[0xe] = (int)puVar3;
  if (piVar6 != (int *)0x0) {
    piVar12 = piVar6 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar12;
      bVar1 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar1);
    *piVar12 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      (*(code *)piVar6[2])(piVar6);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      operator delete(piVar6);
    }
  }
  if (*local_48[0] != 0) {
    if (*local_48[0] == -1) goto LAB_001da8bc;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_48[0];
      bVar1 = (bool)hasExclusiveAccess(local_48[0]);
    } while (!bVar1);
    *local_48[0] = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 != 0) goto LAB_001da8bc;
  }
  QArrayData::deallocate(local_48[0],2,4);
LAB_001da8bc:
  local_194 = *(undefined4 *)(iVar7 + DAT_001da2d4);
  local_190 = 0;
  local_18c = *(undefined4 *)(iVar7 + DAT_001da2d8);
  iVar11 = param_1[0xd];
  local_188 = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_001da2dc;
  *puVar3 = 1;
  iVar4 = DAT_001da2e0;
  uVar9 = *(undefined4 *)(iVar7 + iVar5);
  puVar3[2] = local_18c;
  puVar3[1] = uVar9;
  puVar3[3] = local_188;
  uVar8 = *(undefined4 *)(iVar7 + iVar4);
  QObject::connectImpl
            (auStack_1e0,param_1,&local_194,iVar11,&local_18c,puVar3,0,0,uVar8);
  QMetaObject::Connection::~Connection(auStack_1e0);
  local_184 = *(undefined4 *)(iVar7 + DAT_001da2e4);
  local_180 = 0;
  local_17c = *(undefined4 *)(iVar7 + DAT_001da2e8);
  iVar5 = param_1[0xd];
  local_178 = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = local_178;
  puVar3[2] = local_17c;
  *puVar3 = 1;
  puVar3[1] = uVar9;
  QObject::connectImpl
            (auStack_1dc,param_1,&local_184,iVar5,&local_17c,puVar3,0,0,uVar8);
  QMetaObject::Connection::~Connection(auStack_1dc);
  local_174 = *(undefined4 *)(iVar7 + DAT_001da2ec);
  local_170 = 0;
  local_16c = *(undefined4 *)(iVar7 + DAT_001da2f0);
  iVar5 = param_1[0xd];
  local_168 = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = local_168;
  puVar3[2] = local_16c;
  *puVar3 = 1;
  puVar3[1] = uVar9;
  QObject::connectImpl
            (auStack_1d8,param_1,&local_174,iVar5,&local_16c,puVar3,0,0,uVar8);
  QMetaObject::Connection::~Connection(auStack_1d8);
  local_164 = *(undefined4 *)(iVar7 + DAT_001da2f4);
  local_160 = 0;
  local_15c = *(undefined4 *)(iVar7 + DAT_001da2f8);
  iVar4 = param_1[0xd];
  local_158 = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_001da2fc;
  *puVar3 = 1;
  uVar10 = *(undefined4 *)(iVar7 + iVar5);
  puVar3[2] = local_15c;
  puVar3[1] = uVar10;
  puVar3[3] = local_158;
  QObject::connectImpl
            (auStack_1d4,param_1,&local_164,iVar4,&local_15c,puVar3,0,0,uVar8);
  QMetaObject::Connection::~Connection(auStack_1d4);
  local_154 = *(undefined4 *)(iVar7 + DAT_001da300);
  local_150 = 0;
  local_14c = *(undefined4 *)(iVar7 + DAT_001da304);
  iVar5 = param_1[0xd];
  local_148 = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = local_148;
  puVar3[2] = local_14c;
  *puVar3 = 1;
  puVar3[1] = uVar10;
  QObject::connectImpl
            (auStack_1d0,param_1,&local_154,iVar5,&local_14c,puVar3,0,0,uVar8);
  QMetaObject::Connection::~Connection(auStack_1d0);
  local_144 = *(undefined4 *)(iVar7 + DAT_001da308);
  local_140 = 0;
  local_13c = *(undefined4 *)(iVar7 + DAT_001da30c);
  iVar4 = param_1[0xd];
  local_138 = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_001da310;
  *puVar3 = 1;
  uVar9 = *(undefined4 *)(iVar7 + iVar5);
  puVar3[2] = local_13c;
  puVar3[1] = uVar9;
  puVar3[3] = local_138;
  QObject::connectImpl
            (auStack_1cc,param_1,&local_144,iVar4,&local_13c,puVar3,0,0,uVar8);
  QMetaObject::Connection::~Connection(auStack_1cc);
  local_134 = *(undefined4 *)(iVar7 + DAT_001da314);
  local_130 = 0;
  local_12c = *(undefined4 *)(iVar7 + DAT_001da318);
  iVar11 = param_1[9];
  local_128 = 0;
  iVar4 = param_1[0xd];
  puVar3 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_001da31c;
  puVar3[1] = uVar10;
  puVar3[2] = local_12c;
  puVar3[3] = local_128;
  *puVar3 = 1;
  QObject::connectImpl
            (auStack_1c8,iVar11,&local_134,iVar4,&local_12c,puVar3,0,0,
             *(undefined4 *)(iVar7 + iVar5));
  QMetaObject::Connection::~Connection(auStack_1c8);
  local_124 = *(undefined4 *)(iVar7 + DAT_001da320);
  local_120 = 0;
  local_11c = *(undefined4 *)(iVar7 + DAT_001da324);
  iVar4 = param_1[0xd];
  local_118 = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_001da328;
  *puVar3 = 1;
  uVar9 = *(undefined4 *)(iVar7 + iVar5);
  puVar3[2] = local_11c;
  puVar3[1] = uVar9;
  puVar3[3] = local_118;
  QObject::connectImpl
            (auStack_1c4,param_1,&local_124,iVar4,&local_11c,puVar3,0,0,uVar8);
  QMetaObject::Connection::~Connection(auStack_1c4);
  local_114 = *(undefined4 *)(iVar7 + DAT_001da32c);
  local_110 = 0;
  local_10c = *(undefined4 *)(iVar7 + DAT_001da330);
  iVar11 = param_1[0xd];
  local_108 = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_001da334;
  *puVar3 = 1;
  iVar4 = DAT_001da338;
  uVar9 = *(undefined4 *)(iVar7 + iVar5);
  puVar3[2] = local_10c;
  puVar3[1] = uVar9;
  puVar3[3] = local_108;
  uVar8 = *(undefined4 *)(iVar7 + iVar4);
  QObject::connectImpl
            (auStack_1c0,iVar11,&local_114,param_1,&local_10c,puVar3,0,0,uVar8);
  QMetaObject::Connection::~Connection(auStack_1c0);
  local_104 = *(undefined4 *)(iVar7 + DAT_001da33c);
  local_100 = 0;
  local_fc = *(undefined4 *)(iVar7 + DAT_001da340);
  iVar5 = param_1[0xd];
  local_f8 = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = local_f8;
  puVar3[2] = local_fc;
  *puVar3 = 1;
  puVar3[1] = uVar9;
  QObject::connectImpl
            (auStack_1bc,iVar5,&local_104,param_1,&local_fc,puVar3,0,0,uVar8);
  QMetaObject::Connection::~Connection(auStack_1bc);
  local_f4 = *(undefined4 *)(iVar7 + DAT_001da344);
  local_f0 = 0;
  local_ec = *(undefined4 *)(iVar7 + DAT_001da348);
  iVar4 = param_1[0xd];
  local_e8 = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_001da34c;
  *puVar3 = 1;
  uVar9 = *(undefined4 *)(iVar7 + iVar5);
  puVar3[2] = local_ec;
  puVar3[1] = uVar9;
  puVar3[3] = local_e8;
  QObject::connectImpl
            (auStack_1b8,iVar4,&local_f4,param_1,&local_ec,puVar3,0,0,uVar8);
  QMetaObject::Connection::~Connection(auStack_1b8);
  local_e4 = *(undefined4 *)(iVar7 + DAT_001da350);
  local_e0 = 0;
  local_dc = *(undefined4 *)(iVar7 + DAT_001da354);
  iVar4 = param_1[0xd];
  local_d8 = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_001da358;
  *puVar3 = 1;
  uVar9 = *(undefined4 *)(iVar7 + iVar5);
  puVar3[2] = local_dc;
  puVar3[1] = uVar9;
  puVar3[3] = local_d8;
  QObject::connectImpl
            (auStack_1b4,iVar4,&local_e4,param_1,&local_dc,puVar3,0,0,uVar8);
  QMetaObject::Connection::~Connection(auStack_1b4);
  local_d4 = *(undefined4 *)(iVar7 + DAT_001da35c);
  local_d0 = 0;
  local_cc = *(undefined4 *)(iVar7 + DAT_001da360);
  iVar7 = param_1[0xd];
  local_c8 = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = local_c8;
  puVar3[2] = local_cc;
  *puVar3 = 1;
  puVar3[1] = uVar9;
  QObject::connectImpl
            (auStack_1b0,iVar7,&local_d4,param_1,&local_cc,puVar3,0,0,uVar8);
  QMetaObject::Connection::~Connection(auStack_1b0);
  QThread::start(param_1[0xd],7);
  return param_1;
}

// 0x001db364  DatetimeManager::getInstance()
int * DatetimeManager::getInstance(void)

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

  iVar7 = DAT_001db45c + 0x1db378;
  piVar6 = *(int **)(iVar7 + DAT_001db460);
  if (*piVar6 == 0) {
    iVar3 = operator new(0x3c);
    DatetimeManager::DatetimeManager(iVar3,0);
    puVar4 = (undefined4 *)operator new(0x10);
    iVar2 = DAT_001db464;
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

// 0x001dbe80  DatetimeManager::~DatetimeManager()
int * DatetimeManager::~DatetimeManager
                (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)param_1[0xe];
  *param_1 = *(int *)(DAT_001dc0c8 + 0x1dbe98 + DAT_001dc0cc) + 8;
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
  piVar4 = (int *)param_1[0xc];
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
  piVar4 = (int *)param_1[10];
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
  piVar4 = (int *)param_1[8];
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
  piVar4 = (int *)param_1[3];
  if (*piVar4 != 0) {
    if (*piVar4 == -1) goto LAB_001dc060;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_001dc060;
    piVar4 = (int *)param_1[3];
  }
  QArrayData::deallocate(piVar4,2,4,0,param_4);
LAB_001dc060:
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}

// 0x001dc674  DatetimeManager::~DatetimeManager()
int * DatetimeManager::~DatetimeManager
                (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)param_1[0xe];
  *param_1 = *(int *)(DAT_001dc8b4 + 0x1dc68c + DAT_001dc8b8) + 8;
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
  piVar4 = (int *)param_1[0xc];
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
  piVar4 = (int *)param_1[10];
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
  piVar4 = (int *)param_1[8];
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
  piVar4 = (int *)param_1[3];
  if (*piVar4 != 0) {
    if (*piVar4 == -1) goto LAB_001dc854;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_001dc854;
    piVar4 = (int *)param_1[3];
  }
  QArrayData::deallocate(piVar4,2,4,0,param_4);
LAB_001dc854:
  QObject::~QObject(param_1);
  return param_1;
}

// 0x00296ac8  DatetimeManager::metaObject() const
undefined4 DatetimeManager::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_00296af0 + 0x296adc + DAT_00296af4);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x00296af8  DatetimeManager::fifteenMinutesUpdated(unsigned int)
void DatetimeManager::fifteenMinutesUpdated(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = 0;
  local_14 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00296b3c + 0x296b10 + DAT_00296b40),0,&local_10);
  return;
}

// 0x00296b44  DatetimeManager::newDayUpdated(unsigned int)
void DatetimeManager::newDayUpdated(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = 0;
  local_14 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00296b88 + 0x296b5c + DAT_00296b8c),1,&local_10);
  return;
}

// 0x00296b90  DatetimeManager::nightUpdated(bool)
void DatetimeManager::nightUpdated(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_11;
  undefined4 local_10;
  undefined1 *local_c;

  local_c = &local_11;
  local_10 = 0;
  local_11 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00296bd4 + 0x296ba8 + DAT_00296bd8),2,&local_10);
  return;
}

// 0x00296bdc  DatetimeManager::onConnectedUpdated(bool)
void DatetimeManager::onConnectedUpdated(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_11;
  undefined4 local_10;
  undefined1 *local_c;

  local_c = &local_11;
  local_10 = 0;
  local_11 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00296c20 + 0x296bf4 + DAT_00296c24),3,&local_10);
  return;
}

// 0x00296c28  DatetimeManager::syncTimestamp(int)
void DatetimeManager::syncTimestamp(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = 0;
  local_14 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00296c6c + 0x296c40 + DAT_00296c70),4,&local_10);
  return;
}

// 0x00296c74  DatetimeManager::isInitializedChanged(bool)
void DatetimeManager::isInitializedChanged(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_11;
  undefined4 local_10;
  undefined1 *local_c;

  local_c = &local_11;
  local_10 = 0;
  local_11 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00296cb8 + 0x296c8c + DAT_00296cbc),5,&local_10);
  return;
}

// 0x00296cc0  DatetimeManager::isAutomaticallyChanged(bool)
void DatetimeManager::isAutomaticallyChanged(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_11;
  undefined4 local_10;
  undefined1 *local_c;

  local_c = &local_11;
  local_10 = 0;
  local_11 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00296d04 + 0x296cd8 + DAT_00296d08),6,&local_10);
  return;
}

// 0x00296d0c  DatetimeManager::datetimeChanged()
void DatetimeManager::datetimeChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00296d28 + 0x296d24 + DAT_00296d2c),7,0);
  return;
}

// 0x00296d30  DatetimeManager::nightChanged()
void DatetimeManager::nightChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00296d4c + 0x296d48 + DAT_00296d50),8,0);
  return;
}

// 0x00296d54  DatetimeManager::timezoneChanged()
void DatetimeManager::timezoneChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00296d70 + 0x296d6c + DAT_00296d74),9,0);
  return;
}

// 0x00296d78  DatetimeManager::setDate(QString)
void DatetimeManager::setDate(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 0;
  local_c = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00296db4 + 0x296d90 + DAT_00296db8),10,&local_10);
  return;
}

// 0x00296dbc  DatetimeManager::setTime(QString)
void DatetimeManager::setTime(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 0;
  local_c = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00296df8 + 0x296dd4 + DAT_00296dfc),0xb,&local_10);
  return;
}

// 0x00296e00  DatetimeManager::setNightTimer(Global::timer)
void DatetimeManager::setNightTimer
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 *local_14;

  local_14 = &local_24;
  local_18 = 0;
  local_24 = param_2;
  uStack_20 = param_3;
  uStack_1c = param_4;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00296e44 + 0x296e20 + DAT_00296e48),0xc,&local_18);
  return;
}

// 0x00296e4c  DatetimeManager::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void DatetimeManager::qt_static_metacall
               (int param_1,int param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  char *pcVar2;
  size_t sVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  undefined4 uVar11;
  uint *puVar12;
  uint *local_24;

  iVar8 = DAT_00297794 + 0x296e68;
  if (param_2 != 0) {
    if (param_2 == 10) {
      piVar9 = (int *)param_4[1];
      iVar6 = *piVar9;
      param_4 = (undefined4 *)*param_4;
      if (iVar6 == *(int *)(iVar8 + DAT_00297798)) {
        uVar11 = 0;
        if (piVar9[1] != 0) {
          return;
        }
      }
      else {
        if (iVar6 != *(int *)(iVar8 + DAT_0029779c)) {
          if (iVar6 == *(int *)(iVar8 + DAT_002977a0)) {
            if (piVar9[1] == 0) {
              *param_4 = 2;
              return;
            }
            return;
          }
          if (iVar6 == *(int *)(iVar8 + DAT_002977a4)) {
            if (piVar9[1] == 0) {
              *param_4 = 3;
              return;
            }
            return;
          }
          if (iVar6 == *(int *)(iVar8 + DAT_002977a8)) {
            if (piVar9[1] == 0) {
              *param_4 = 4;
              return;
            }
            return;
          }
          if (iVar6 == *(int *)(iVar8 + DAT_002977ac)) {
            if (piVar9[1] == 0) {
              *param_4 = 5;
              return;
            }
            return;
          }
          if (iVar6 == *(int *)(iVar8 + DAT_002977b0)) {
            if (piVar9[1] == 0) {
              *param_4 = 6;
              return;
            }
            return;
          }
          if (iVar6 == *(int *)(iVar8 + DAT_002977b4)) {
            if (piVar9[1] == 0) {
              *param_4 = 7;
              return;
            }
            return;
          }
          if (iVar6 == *(int *)(iVar8 + DAT_002977b8)) {
            if (piVar9[1] == 0) {
              *param_4 = 8;
              return;
            }
            return;
          }
          if (iVar6 == *(int *)(iVar8 + DAT_002977bc)) {
            if (piVar9[1] == 0) {
              *param_4 = 9;
              return;
            }
            return;
          }
          if (iVar6 == *(int *)(iVar8 + DAT_002977c0)) {
            if (piVar9[1] == 0) {
              *param_4 = 10;
              return;
            }
            return;
          }
          if (iVar6 == *(int *)(iVar8 + DAT_002977c4)) {
            if (piVar9[1] == 0) {
              *param_4 = 0xb;
              return;
            }
            return;
          }
          if (iVar6 != *(int *)(iVar8 + DAT_002977c8)) {
            return;
          }
          if (piVar9[1] == 0) {
            *param_4 = 0xc;
            return;
          }
          return;
        }
        if (piVar9[1] != 0) {
          return;
        }
        uVar11 = 1;
      }
      *param_4 = uVar11;
      return;
    }
    if (param_2 != 0xb) {
      if (param_2 == 1) {
        param_4 = (undefined4 *)*param_4;
        switch(param_3) {
        case 0:
          *(undefined1 *)param_4 = *(undefined1 *)(param_1 + 8);
          return;
        case 1:
          *(undefined1 *)param_4 = *(undefined1 *)(param_1 + 9);
          return;
        case 2:
          *param_4 = *(undefined4 *)(param_1 + 0x1c);
          return;
        case 3:
          *param_4 = *(undefined4 *)(param_1 + 0x2c);
          return;
        case 4:
          *param_4 = *(undefined4 *)(param_1 + 0x24);
          return;
        default:
          return;
        }
      }
      if (param_2 != 2) {
        return;
      }
      if (param_3 == 1) {
        DatetimeManager::setAutomatically(param_1,*(undefined1 *)*param_4);
        return;
      }
      return;
    }
    if (param_3 == 3) {
      piVar9 = (int *)*param_4;
      piVar10 = *(int **)(iVar8 + DAT_002977e4);
      iVar6 = *piVar10;
      DataMemoryBarrier(0xf);
      if (iVar6 != 0) goto LAB_002972d0;
      uVar11 = *(undefined4 *)(iVar8 + DAT_002977e8);
      pcVar2 = (char *)QMetaObject::className(uVar11);
      puVar12 = *(uint **)(iVar8 + DAT_002977d8);
      local_24 = puVar12;
      sVar3 = strlen(pcVar2);
      uVar7 = sVar3 + 1;
      if ((*puVar12 < 2) && (sVar3 + 2 <= (puVar12[2] & 0x7fffffff))) {
        *(byte *)((int)puVar12 + 0xb) = *(byte *)((int)puVar12 + 0xb) | 0x80;
      }
      else {
        if (uVar7 < puVar12[1]) {
          uVar7 = puVar12[1];
        }
        QByteArray::reallocData(&local_24,uVar7 + 1)
        ;
      }
      uVar4 = QByteArray::append(&local_24,pcVar2);
      QByteArray::append(uVar4,0x2a);
      iVar6 = QMetaType::registerNormalizedType
                        (&local_24,*(undefined4 *)(iVar8 + DAT_002977ec),
                         *(undefined4 *)(iVar8 + DAT_002977f0),4,0x10c,uVar11);
      DataMemoryBarrier(0xf);
      *piVar10 = iVar6;
      if (*local_24 != 0) {
        if (*local_24 == 0xffffffff) goto LAB_002972d0;
        DataMemoryBarrier(0xf);
        do {
          uVar7 = *local_24 - 1;
          bVar1 = (bool)hasExclusiveAccess(local_24);
        } while (!bVar1);
        *local_24 = uVar7;
        goto LAB_00297404;
      }
    }
    else if (param_3 == 4) {
      piVar9 = (int *)*param_4;
      piVar10 = *(int **)(iVar8 + DAT_002977d0);
      iVar6 = *piVar10;
      DataMemoryBarrier(0xf);
      if (iVar6 != 0) goto LAB_002972d0;
      uVar11 = *(undefined4 *)(iVar8 + DAT_002977d4);
      pcVar2 = (char *)QMetaObject::className(uVar11);
      puVar12 = *(uint **)(iVar8 + DAT_002977d8);
      local_24 = puVar12;
      sVar3 = strlen(pcVar2);
      uVar7 = sVar3 + 1;
      if ((*puVar12 < 2) && (sVar3 + 2 <= (puVar12[2] & 0x7fffffff))) {
        *(byte *)((int)puVar12 + 0xb) = *(byte *)((int)puVar12 + 0xb) | 0x80;
      }
      else {
        if (uVar7 < puVar12[1]) {
          uVar7 = puVar12[1];
        }
        QByteArray::reallocData(&local_24,uVar7 + 1)
        ;
      }
      uVar4 = QByteArray::append(&local_24,pcVar2);
      QByteArray::append(uVar4,0x2a);
      iVar6 = QMetaType::registerNormalizedType
                        (&local_24,*(undefined4 *)(iVar8 + DAT_002977dc),
                         *(undefined4 *)(iVar8 + DAT_002977e0),4,0x10c,uVar11);
      DataMemoryBarrier(0xf);
      *piVar10 = iVar6;
      if (*local_24 != 0) {
        if (*local_24 == 0xffffffff) goto LAB_002972d0;
        DataMemoryBarrier(0xf);
        do {
          uVar7 = *local_24 - 1;
          bVar1 = (bool)hasExclusiveAccess(local_24);
        } while (!bVar1);
        *local_24 = uVar7;
        goto LAB_00297404;
      }
    }
    else {
      if (param_3 != 2) {
        *(undefined4 *)*param_4 = 0xffffffff;
        return;
      }
      piVar9 = (int *)*param_4;
      piVar10 = *(int **)(iVar8 + DAT_002977cc);
      iVar6 = *piVar10;
      DataMemoryBarrier(0xf);
      if (iVar6 != 0) goto LAB_002972d0;
      uVar11 = *(undefined4 *)(iVar8 + DAT_002977f4);
      pcVar2 = (char *)QMetaObject::className(uVar11);
      puVar12 = *(uint **)(iVar8 + DAT_002977d8);
      local_24 = puVar12;
      sVar3 = strlen(pcVar2);
      uVar7 = sVar3 + 1;
      if ((*puVar12 < 2) && (sVar3 + 2 <= (puVar12[2] & 0x7fffffff))) {
        *(byte *)((int)puVar12 + 0xb) = *(byte *)((int)puVar12 + 0xb) | 0x80;
      }
      else {
        if (uVar7 < puVar12[1]) {
          uVar7 = puVar12[1];
        }
        QByteArray::reallocData(&local_24,uVar7 + 1)
        ;
      }
      uVar4 = QByteArray::append(&local_24,pcVar2);
      QByteArray::append(uVar4,0x2a);
      iVar6 = QMetaType::registerNormalizedType
                        (&local_24,*(undefined4 *)(iVar8 + DAT_002977f8),
                         *(undefined4 *)(iVar8 + DAT_002977fc),4,0x10c,uVar11);
      DataMemoryBarrier(0xf);
      *piVar10 = iVar6;
      if (*local_24 != 0) {
        if (*local_24 == 0xffffffff) goto LAB_002972d0;
        DataMemoryBarrier(0xf);
        do {
          uVar7 = *local_24 - 1;
          bVar1 = (bool)hasExclusiveAccess(local_24);
        } while (!bVar1);
        *local_24 = uVar7;
LAB_00297404:
        DataMemoryBarrier(0xf);
        if (uVar7 != 0) goto LAB_002972d0;
      }
    }
    QArrayData::deallocate(local_24,1,4);
LAB_002972d0:
    *piVar9 = iVar6;
    return;
  }
  switch(param_3) {
  case 0:
    DatetimeManager::fifteenMinutesUpdated(param_1,*(undefined4 *)param_4[1]);
    break;
  case 1:
    DatetimeManager::newDayUpdated(param_1,*(undefined4 *)param_4[1]);
    break;
  case 2:
    DatetimeManager::nightUpdated(param_1,*(undefined1 *)param_4[1]);
    break;
  case 3:
    DatetimeManager::onConnectedUpdated(param_1,*(undefined1 *)param_4[1]);
    break;
  case 4:
    DatetimeManager::syncTimestamp(param_1,*(undefined4 *)param_4[1]);
    break;
  case 5:
    DatetimeManager::isInitializedChanged(param_1,*(undefined1 *)param_4[1]);
    break;
  case 6:
    DatetimeManager::isAutomaticallyChanged(param_1,*(undefined1 *)param_4[1]);
    break;
  case 7:
    DatetimeManager::datetimeChanged();
    break;
  case 8:
    DatetimeManager::nightChanged();
    break;
  case 9:
    DatetimeManager::timezoneChanged();
    break;
  case 10:
    local_24 = *(uint **)param_4[1];
    if (1 < *local_24 + 1) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar1);
      *local_24 = *local_24 + 1;
      DataMemoryBarrier(0xf);
    }
    DatetimeManager::setDate(param_1,&local_24);
    if (*local_24 != 0) {
      if (*local_24 == 0xffffffff) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        uVar7 = *local_24 - 1;
        bVar1 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar1);
      *local_24 = uVar7;
LAB_00296f3c:
      DataMemoryBarrier(0xf);
      if (uVar7 != 0) {
        return;
      }
    }
    goto LAB_00296f4c;
  case 0xb:
    local_24 = *(uint **)param_4[1];
    if (1 < *local_24 + 1) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar1);
      *local_24 = *local_24 + 1;
      DataMemoryBarrier(0xf);
    }
    DatetimeManager::setTime(param_1,&local_24);
    if (*local_24 != 0) {
      if (*local_24 == 0xffffffff) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        uVar7 = *local_24 - 1;
        bVar1 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar1);
      *local_24 = uVar7;
      goto LAB_00296f3c;
    }
    goto LAB_00296f4c;
  case 0xc:
    puVar5 = (undefined4 *)param_4[1];
    DatetimeManager::setNightTimer(param_1,*puVar5,puVar5[1],puVar5[2]);
    break;
  case 0xd:
    DatetimeManager::onIs24HModelUpdated(param_1,*(undefined1 *)param_4[1]);
    break;
  case 0xe:
    local_24 = *(uint **)param_4[1];
    if (1 < *local_24 + 1) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar1);
      *local_24 = *local_24 + 1;
      DataMemoryBarrier(0xf);
    }
    DatetimeManager::onAutoTimezoneUpdated(param_1,&local_24);
    if (*local_24 != 0) {
      if (*local_24 == 0xffffffff) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        uVar7 = *local_24 - 1;
        bVar1 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar1);
      *local_24 = uVar7;
      goto LAB_00296f3c;
    }
LAB_00296f4c:
    QArrayData::deallocate(local_24,2,4);
    break;
  case 0xf:
    puVar5 = (undefined4 *)param_4[1];
    DatetimeManager::onNightTimerChanged(param_1,*puVar5,puVar5[1],puVar5[2]);
    break;
  case 0x10:
    DatetimeManager::onLanguageUpdated(param_1,*(undefined4 *)param_4[1]);
    break;
  case 0x11:
    DatetimeManager::syncNetworkTimeSuccess();
    break;
  case 0x12:
    DatetimeManager::updateDatetime();
    break;
  case 0x13:
    DatetimeManager::setAutomatically(param_1,*(undefined1 *)param_4[1]);
  }
  return;
}

// 0x00297800  DatetimeManager::qt_metacast(char const*)
undefined4
DatetimeManager::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DatetimeRunner::getTimezoneListResult
                                 + DAT_0029784c + 4));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x00297850  DatetimeManager::qt_metacall(QMetaObject::Call, int, void**)
int DatetimeManager::qt_metacall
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
    if (iVar1 < 0x14) {
      DatetimeManager::qt_static_metacall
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
          return iVar1 + -5;
        }
        return iVar1;
      }
      DatetimeManager::qt_static_metacall
                (param_1,param_2,iVar1,param_4,puVar3);
      return iVar1 + -5;
    }
    if (iVar1 < 0x14) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
  }
  return iVar1 + -0x14;
}
