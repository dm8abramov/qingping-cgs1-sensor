// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x001e4dfc  ScreenManager::uploadAutoAdjustBrightnessValue(int)
void ScreenManager::uploadAutoAdjustBrightnessValue(int param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_20 [16];

  iVar1 = DAT_001e4e8c + 0x1e4e18;
  if ((*(char *)(param_1 + 8) != '\0') && (*(int *)(param_1 + 0xc) != param_2)) {
    *(int *)(param_1 + 0xc) = param_2;
    ScreenManager::brightnessValueChanged();
    QVariant::QVariant(auStack_20,*(undefined4 *)(param_1 + 0xc));
    QSettings::setValue
              (*(undefined4 *)(iVar1 + DAT_001e4e90),DAT_001e4e94 + 0x1e4e58,auStack_20);
    QVariant::~QVariant(auStack_20);
    *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0xc);
    ScreenManager::screenInfoUpdated
              (param_1,*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c));
  }
  return;
}

// 0x001e4e98  ScreenManager::onScreenOnUpdated(bool)
void ScreenManager::onScreenOnUpdated(int param_1,uint param_2)

{
  if (*(byte *)(param_1 + 0x2c) == param_2) {
    return;
  }
  *(char *)(param_1 + 0x2c) = (char)param_2;
  ScreenManager::screenInfoUpdated
            (param_1,*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c));
  return;
}

// 0x001e4eb4  ScreenManager::previewScreenSaver()
void ScreenManager::previewScreenSaver(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0029a1d4 + 0x29a1d0 + DAT_0029a1d8),6,0);
  return;
}

// 0x001e4eb8  ScreenManager::setAutoBrightness(bool)
void ScreenManager::setAutoBrightness(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;

  iVar3 = DAT_001e5254 + 0x1e4edc;
  if (*(byte *)(param_1 + 8) == param_2) {
    return;
  }
  *(char *)(param_1 + 8) = (char)param_2;
  ScreenManager::isAutoBrightnessChanged();
  ScreenManager::updateIsAutoBrightness(param_1,*(undefined1 *)(param_1 + 8));
  local_48 = *(int **)(DAT_001e5258 + 0x1e4f00);
  if (1 < *local_48 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = *local_48 + 1;
    DataMemoryBarrier(0xf);
  }
  local_44 = (int *)QString::fromAscii_helper(DAT_001e525c + 0x1e4f3c,0x11);
  LOG::LOG(&local_38,&local_48,&local_44);
  local_40 = (int *)QString::fromAscii_helper(DAT_001e5260 + 0x1e4f6c,0x1b);
  QString::arg(&local_3c,&local_40,param_2,0,0,10,0x20);
  LOG::info(&local_38,&local_3c);
  if (*local_3c == 0) {
LAB_001e5164:
    QArrayData::deallocate(local_3c,2,4);
    iVar2 = *local_40;
    if (iVar2 != 0) goto LAB_001e4ffc;
LAB_001e5180:
    QArrayData::deallocate(local_40,2,4);
    iVar2 = *local_34;
    if (iVar2 == 0) goto LAB_001e519c;
LAB_001e503c:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001e519c;
    }
    iVar2 = *local_38;
    if (iVar2 != 0) goto LAB_001e507c;
LAB_001e51b8:
    QArrayData::deallocate(local_38,2,4);
    iVar2 = *local_44;
    if (iVar2 == 0) goto LAB_001e51d4;
LAB_001e50bc:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_44;
        bVar1 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar1);
      *local_44 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001e51d4;
    }
    iVar2 = *local_48;
  }
  else {
    if (*local_3c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_3c;
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001e5164;
    }
    iVar2 = *local_40;
    if (iVar2 == 0) goto LAB_001e5180;
LAB_001e4ffc:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001e5180;
    }
    iVar2 = *local_34;
    if (iVar2 != 0) goto LAB_001e503c;
LAB_001e519c:
    QArrayData::deallocate(local_34,2,4);
    iVar2 = *local_38;
    if (iVar2 == 0) goto LAB_001e51b8;
LAB_001e507c:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001e51b8;
    }
    iVar2 = *local_44;
    if (iVar2 != 0) goto LAB_001e50bc;
LAB_001e51d4:
    QArrayData::deallocate(local_44,2,4);
    iVar2 = *local_48;
  }
  if (iVar2 != 0) {
    if (iVar2 == -1) goto LAB_001e512c;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_48;
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_001e512c;
  }
  QArrayData::deallocate(local_48,2,4);
LAB_001e512c:
  QVariant::QVariant(&local_38,*(undefined1 *)(param_1 + 8));
  QSettings::setValue
            (*(undefined4 *)(iVar3 + DAT_001e5268),DAT_001e5264 + 0x1e5154,&local_38);
  QVariant::~QVariant(&local_38);
  return;
}

// 0x001e526c  ScreenManager::setBrightnessValue(int)
void ScreenManager::setBrightnessValue(int param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_20 [16];

  iVar1 = DAT_001e52fc + 0x1e528c;
  if (*(int *)(param_1 + 0xc) != param_2) {
    *(int *)(param_1 + 0xc) = param_2;
    ScreenManager::brightnessValueChanged();
    ScreenManager::updateBrightnessValue(param_1,*(undefined4 *)(param_1 + 0xc));
    QVariant::QVariant(auStack_20,*(undefined4 *)(param_1 + 0xc));
    QSettings::setValue
              (*(undefined4 *)(iVar1 + DAT_001e5300),DAT_001e5304 + 0x1e52c8,auStack_20);
    QVariant::~QVariant(auStack_20);
    *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0xc);
    ScreenManager::screenInfoUpdated
              (param_1,*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c));
  }
  return;
}

// 0x001e5308  ScreenManager::setScreenOffChargingInterval(Screen::IntervalType)
void ScreenManager::setScreenOffChargingInterval
               (int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;

  iVar3 = DAT_001e56a8 + 0x1e5328;
  if (param_2 == *(int *)(param_1 + 0x10)) {
    return;
  }
  *(int *)(param_1 + 0x10) = param_2;
  ScreenManager::screenOffChargingIntervalChanged();
  ScreenManager::updateScreenOffChargingInterval
            (param_1,*(undefined4 *)(param_1 + 0x10));
  local_48 = *(int **)(DAT_001e56ac + 0x1e5350);
  if (1 < *local_48 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = *local_48 + 1;
    DataMemoryBarrier(0xf);
  }
  local_44 = (int *)QString::fromAscii_helper(DAT_001e56b0 + 0x1e53a4,0x1c);
  LOG::LOG(&local_38,&local_48,&local_44);
  local_40 = (int *)QString::fromAscii_helper(DAT_001e56b4 + 0x1e53c0,0x21);
  QString::arg(&local_3c,&local_40,param_2,param_2 >> 0x1f,0,10,0x20);
  LOG::info(&local_38,&local_3c);
  if (*local_3c == 0) {
LAB_001e55b8:
    QArrayData::deallocate(local_3c,2,4);
    iVar2 = *local_40;
    if (iVar2 != 0) goto LAB_001e5450;
LAB_001e55d4:
    QArrayData::deallocate(local_40,2,4);
    iVar2 = *local_34;
    if (iVar2 == 0) goto LAB_001e55f0;
LAB_001e5490:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001e55f0;
    }
    iVar2 = *local_38;
    if (iVar2 != 0) goto LAB_001e54d0;
LAB_001e560c:
    QArrayData::deallocate(local_38,2,4);
    iVar2 = *local_44;
    if (iVar2 == 0) goto LAB_001e5628;
LAB_001e5510:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_44;
        bVar1 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar1);
      *local_44 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001e5628;
    }
    iVar2 = *local_48;
  }
  else {
    if (*local_3c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_3c;
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001e55b8;
    }
    iVar2 = *local_40;
    if (iVar2 == 0) goto LAB_001e55d4;
LAB_001e5450:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001e55d4;
    }
    iVar2 = *local_34;
    if (iVar2 != 0) goto LAB_001e5490;
LAB_001e55f0:
    QArrayData::deallocate(local_34,2,4);
    iVar2 = *local_38;
    if (iVar2 == 0) goto LAB_001e560c;
LAB_001e54d0:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001e560c;
    }
    iVar2 = *local_44;
    if (iVar2 != 0) goto LAB_001e5510;
LAB_001e5628:
    QArrayData::deallocate(local_44,2,4);
    iVar2 = *local_48;
  }
  if (iVar2 != 0) {
    if (iVar2 == -1) goto LAB_001e5580;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_48;
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_001e5580;
  }
  QArrayData::deallocate(local_48,2,4);
LAB_001e5580:
  QVariant::QVariant(&local_38,*(undefined4 *)(param_1 + 0x10));
  QSettings::setValue
            (*(undefined4 *)(iVar3 + DAT_001e56bc),DAT_001e56b8 + 0x1e55ac,&local_38);
  QVariant::~QVariant(&local_38);
  return;
}

// 0x001e56c0  ScreenManager::setScreenOffDischargeInterval(Screen::IntervalType)
void ScreenManager::setScreenOffDischargeInterval
               (int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;

  iVar3 = DAT_001e5a60 + 0x1e56e0;
  if (param_2 == *(int *)(param_1 + 0x14)) {
    return;
  }
  *(int *)(param_1 + 0x14) = param_2;
  ScreenManager::screenOffDischargeIntervalChanged();
  ScreenManager::updateScreenOffDischargeInterval
            (param_1,*(undefined4 *)(param_1 + 0x14));
  local_48 = *(int **)(DAT_001e5a64 + 0x1e5708);
  if (1 < *local_48 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = *local_48 + 1;
    DataMemoryBarrier(0xf);
  }
  local_44 = (int *)QString::fromAscii_helper(DAT_001e5a68 + 0x1e577c,0x1d);
  LOG::LOG(&local_38,&local_48,&local_44);
  local_40 = (int *)QString::fromAscii_helper(DAT_001e5a6c + 0x1e5778,0x21);
  QString::arg(&local_3c,&local_40,param_2,param_2 >> 0x1f,0,10,0x20);
  LOG::info(&local_38,&local_3c);
  if (*local_3c == 0) {
LAB_001e5970:
    QArrayData::deallocate(local_3c,2,4);
    iVar2 = *local_40;
    if (iVar2 != 0) goto LAB_001e5808;
LAB_001e598c:
    QArrayData::deallocate(local_40,2,4);
    iVar2 = *local_34;
    if (iVar2 == 0) goto LAB_001e59a8;
LAB_001e5848:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001e59a8;
    }
    iVar2 = *local_38;
    if (iVar2 != 0) goto LAB_001e5888;
LAB_001e59c4:
    QArrayData::deallocate(local_38,2,4);
    iVar2 = *local_44;
    if (iVar2 == 0) goto LAB_001e59e0;
LAB_001e58c8:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_44;
        bVar1 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar1);
      *local_44 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001e59e0;
    }
    iVar2 = *local_48;
  }
  else {
    if (*local_3c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_3c;
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001e5970;
    }
    iVar2 = *local_40;
    if (iVar2 == 0) goto LAB_001e598c;
LAB_001e5808:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001e598c;
    }
    iVar2 = *local_34;
    if (iVar2 != 0) goto LAB_001e5848;
LAB_001e59a8:
    QArrayData::deallocate(local_34,2,4);
    iVar2 = *local_38;
    if (iVar2 == 0) goto LAB_001e59c4;
LAB_001e5888:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001e59c4;
    }
    iVar2 = *local_44;
    if (iVar2 != 0) goto LAB_001e58c8;
LAB_001e59e0:
    QArrayData::deallocate(local_44,2,4);
    iVar2 = *local_48;
  }
  if (iVar2 != 0) {
    if (iVar2 == -1) goto LAB_001e5938;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_48;
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_001e5938;
  }
  QArrayData::deallocate(local_48,2,4);
LAB_001e5938:
  QVariant::QVariant(&local_38,*(undefined4 *)(param_1 + 0x14));
  QSettings::setValue
            (*(undefined4 *)(iVar3 + DAT_001e5a74),DAT_001e5a70 + 0x1e5968,&local_38);
  QVariant::~QVariant(&local_38);
  return;
}

// 0x001e5a78  ScreenManager::setScreenSaverInterval(Screen::IntervalType)
void ScreenManager::setScreenSaverInterval(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;

  iVar3 = DAT_001e5e18 + 0x1e5a98;
  if (param_2 == *(int *)(param_1 + 0x18)) {
    return;
  }
  *(int *)(param_1 + 0x18) = param_2;
  ScreenManager::screenSaverIntervalChanged();
  ScreenManager::updateScreenSaverInterval
            (param_1,*(undefined4 *)(param_1 + 0x18));
  local_48 = *(int **)(DAT_001e5e1c + 0x1e5ac0);
  if (1 < *local_48 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = *local_48 + 1;
    DataMemoryBarrier(0xf);
  }
  local_44 = (int *)QString::fromAscii_helper(DAT_001e5e20 + 0x1e5b54,0x16);
  LOG::LOG(&local_38,&local_48,&local_44);
  local_40 = (int *)QString::fromAscii_helper(DAT_001e5e24 + 0x1e5b30,0x18);
  QString::arg(&local_3c,&local_40,param_2,param_2 >> 0x1f,0,10,0x20);
  LOG::info(&local_38,&local_3c);
  if (*local_3c == 0) {
LAB_001e5d28:
    QArrayData::deallocate(local_3c,2,4);
    iVar2 = *local_40;
    if (iVar2 != 0) goto LAB_001e5bc0;
LAB_001e5d44:
    QArrayData::deallocate(local_40,2,4);
    iVar2 = *local_34;
    if (iVar2 == 0) goto LAB_001e5d60;
LAB_001e5c00:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001e5d60;
    }
    iVar2 = *local_38;
    if (iVar2 != 0) goto LAB_001e5c40;
LAB_001e5d7c:
    QArrayData::deallocate(local_38,2,4);
    iVar2 = *local_44;
    if (iVar2 == 0) goto LAB_001e5d98;
LAB_001e5c80:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_44;
        bVar1 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar1);
      *local_44 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001e5d98;
    }
    iVar2 = *local_48;
  }
  else {
    if (*local_3c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_3c;
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001e5d28;
    }
    iVar2 = *local_40;
    if (iVar2 == 0) goto LAB_001e5d44;
LAB_001e5bc0:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001e5d44;
    }
    iVar2 = *local_34;
    if (iVar2 != 0) goto LAB_001e5c00;
LAB_001e5d60:
    QArrayData::deallocate(local_34,2,4);
    iVar2 = *local_38;
    if (iVar2 == 0) goto LAB_001e5d7c;
LAB_001e5c40:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001e5d7c;
    }
    iVar2 = *local_44;
    if (iVar2 != 0) goto LAB_001e5c80;
LAB_001e5d98:
    QArrayData::deallocate(local_44,2,4);
    iVar2 = *local_48;
  }
  if (iVar2 != 0) {
    if (iVar2 == -1) goto LAB_001e5cf0;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_48;
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_001e5cf0;
  }
  QArrayData::deallocate(local_48,2,4);
LAB_001e5cf0:
  QVariant::QVariant(&local_38,*(undefined4 *)(param_1 + 0x18));
  QSettings::setValue
            (*(undefined4 *)(iVar3 + DAT_001e5e2c),DAT_001e5e28 + 0x1e5d24,&local_38);
  QVariant::~QVariant(&local_38);
  return;
}

// 0x001e5e30  ScreenManager::setScreenSaver(Screen::SaverType)
void ScreenManager::setScreenSaver(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;

  iVar3 = DAT_001e61c4 + 0x1e5e4c;
  if (param_2 == *(int *)(param_1 + 0x1c)) {
    return;
  }
  *(int *)(param_1 + 0x1c) = param_2;
  ScreenManager::screenSaverChanged();
  local_48 = *(int **)(DAT_001e61c8 + 0x1e5e6c);
  if (1 < *local_48 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = *local_48 + 1;
    DataMemoryBarrier(0xf);
  }
  local_44 = (int *)QString::fromAscii_helper(DAT_001e61cc + 0x1e5f18,0xe);
  LOG::LOG(&local_38,&local_48,&local_44);
  local_40 = (int *)QString::fromAscii_helper(DAT_001e61d0 + 0x1e5edc,0x15);
  QString::arg(&local_3c,&local_40,param_2,param_2 >> 0x1f,0,10,0x20);
  LOG::info(&local_38,&local_3c);
  if (*local_3c == 0) {
LAB_001e60d4:
    QArrayData::deallocate(local_3c,2,4);
    iVar2 = *local_40;
    if (iVar2 != 0) goto LAB_001e5f6c;
LAB_001e60f0:
    QArrayData::deallocate(local_40,2,4);
    iVar2 = *local_34;
    if (iVar2 == 0) goto LAB_001e610c;
LAB_001e5fac:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001e610c;
    }
    iVar2 = *local_38;
    if (iVar2 != 0) goto LAB_001e5fec;
LAB_001e6128:
    QArrayData::deallocate(local_38,2,4);
    iVar2 = *local_44;
    if (iVar2 == 0) goto LAB_001e6144;
LAB_001e602c:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_44;
        bVar1 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar1);
      *local_44 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001e6144;
    }
    iVar2 = *local_48;
  }
  else {
    if (*local_3c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_3c;
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001e60d4;
    }
    iVar2 = *local_40;
    if (iVar2 == 0) goto LAB_001e60f0;
LAB_001e5f6c:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001e60f0;
    }
    iVar2 = *local_34;
    if (iVar2 != 0) goto LAB_001e5fac;
LAB_001e610c:
    QArrayData::deallocate(local_34,2,4);
    iVar2 = *local_38;
    if (iVar2 == 0) goto LAB_001e6128;
LAB_001e5fec:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001e6128;
    }
    iVar2 = *local_44;
    if (iVar2 != 0) goto LAB_001e602c;
LAB_001e6144:
    QArrayData::deallocate(local_44,2,4);
    iVar2 = *local_48;
  }
  if (iVar2 != 0) {
    if (iVar2 == -1) goto LAB_001e609c;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_48;
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_001e609c;
  }
  QArrayData::deallocate(local_48,2,4);
LAB_001e609c:
  QVariant::QVariant(&local_38,*(undefined4 *)(param_1 + 0x1c));
  QSettings::setValue
            (*(undefined4 *)(iVar3 + DAT_001e61d8),DAT_001e61d4 + 0x1e60d4,&local_38);
  QVariant::~QVariant(&local_38);
  return;
}

// 0x001e61dc  ScreenManager::ScreenManager(QObject*)
int * ScreenManager::ScreenManager(int *param_1)

{
  bool bVar1;
  undefined1 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined1 auStack_200 [4];
  undefined1 auStack_1fc [4];
  undefined1 auStack_1f8 [4];
  undefined1 auStack_1f4 [4];
  undefined1 auStack_1f0 [4];
  undefined1 auStack_1ec [4];
  undefined1 auStack_1e8 [4];
  undefined1 auStack_1e4 [4];
  undefined1 auStack_1e0 [4];
  undefined1 auStack_1dc [4];
  undefined1 auStack_1d8 [4];
  undefined1 auStack_1d4 [4];
  undefined1 auStack_1d0 [4];
  undefined1 auStack_1cc [4];
  int *local_1c8;
  int *local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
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
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined4 local_30 [2];
  undefined4 local_28;

  iVar8 = DAT_001e71b0;
  QObject::QObject();
  iVar6 = DAT_001e71b8;
  iVar8 = iVar8 + 0x1e61f8;
  iVar5 = *(int *)(iVar8 + DAT_001e71b4);
  *(undefined1 *)(param_1 + 0xb) = 1;
  param_1[10] = 100;
  *param_1 = iVar5 + 8;
  param_1[8] = 0;
  param_1[9] = 0;
  QMetaObject::normalizedType(&local_1c8,iVar6 + 0x1e6220);
  QMetaType::registerNormalizedType
            (&local_1c8,*(undefined4 *)(iVar8 + DAT_001e71bc),*(undefined4 *)(iVar8 + DAT_001e71c0),
             4,0x14,0);
  if (*local_1c8 == 0) {
LAB_001e70c0:
    QArrayData::deallocate(local_1c8,1,4);
  }
  else if (*local_1c8 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_1c8;
      bVar1 = (bool)hasExclusiveAccess(local_1c8);
    } while (!bVar1);
    *local_1c8 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_001e70c0;
  }
  QMetaObject::normalizedType(&local_1c4,DAT_001e71c4 + 0x1e62b4);
  QMetaType::registerNormalizedType
            (&local_1c4,*(undefined4 *)(iVar8 + DAT_001e71c8),*(undefined4 *)(iVar8 + DAT_001e71cc),
             8,3,0);
  if (*local_1c4 == 0) {
LAB_001e70d0:
    QArrayData::deallocate(local_1c4,1,4);
  }
  else if (*local_1c4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_1c4;
      bVar1 = (bool)hasExclusiveAccess(local_1c4);
    } while (!bVar1);
    *local_1c4 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_001e70d0;
  }
  iVar5 = DAT_001e71d4;
  iVar6 = DAT_001e71d0;
  *(undefined1 *)(param_1 + 2) = 1;
  uVar9 = *(undefined4 *)(iVar8 + iVar6);
  iVar6 = QSettings::contains(uVar9,iVar5 + 0x1e6344);
  if (iVar6 == 0) {
    QVariant::QVariant(auStack_d0,(char)param_1[2]);
    QSettings::setValue(uVar9,DAT_001e72b4 + 0x1e70b8,auStack_d0);
    QVariant::~QVariant(auStack_d0);
  }
  else {
    local_28 = 0x80000000;
    local_30[0] = 0;
    QSettings::value(auStack_e0,uVar9,DAT_001e71d8 + 0x1e637c,local_30);
    uVar2 = QVariant::toBool(auStack_e0);
    *(undefined1 *)(param_1 + 2) = uVar2;
    QVariant::~QVariant(auStack_e0);
    QVariant::~QVariant(local_30);
  }
  iVar6 = DAT_001e71dc;
  param_1[3] = 0x226;
  iVar6 = QSettings::contains(uVar9,iVar6 + 0x1e63c4);
  if (iVar6 == 0) {
    QVariant::QVariant(auStack_b0,param_1[3]);
    QSettings::setValue(uVar9,DAT_001e72b0 + 0x1e7080,auStack_b0);
    QVariant::~QVariant(auStack_b0);
  }
  else {
    local_28 = 0x80000000;
    local_30[0] = 0;
    QSettings::value(auStack_c0,uVar9,DAT_001e71e0 + 0x1e640c,local_30);
    iVar6 = QVariant::toInt(auStack_c0,0);
    param_1[3] = iVar6;
    QVariant::~QVariant(auStack_c0);
    QVariant::~QVariant(local_30);
  }
  iVar6 = DAT_001e71e4;
  param_1[4] = 99999;
  iVar6 = QSettings::contains(uVar9,iVar6 + 0x1e6450);
  if (iVar6 == 0) {
    QVariant::QVariant(auStack_90,param_1[4]);
    QSettings::setValue(uVar9,DAT_001e72ac + 0x1e7058,auStack_90);
    QVariant::~QVariant(auStack_90);
  }
  else {
    local_28 = 0x80000000;
    local_30[0] = 0;
    QSettings::value(auStack_a0,uVar9,DAT_001e71e8 + 0x1e6488,local_30);
    iVar6 = QVariant::toInt(auStack_a0,0);
    param_1[4] = iVar6;
    QVariant::~QVariant(auStack_a0);
    QVariant::~QVariant(local_30);
  }
  iVar6 = DAT_001e71ec;
  param_1[5] = 5;
  iVar6 = QSettings::contains(uVar9,iVar6 + 0x1e64e0);
  if (iVar6 == 0) {
    QVariant::QVariant(auStack_70,param_1[5]);
    QSettings::setValue(uVar9,DAT_001e72a8 + 0x1e7028,auStack_70);
    QVariant::~QVariant(auStack_70);
  }
  else {
    local_28 = 0x80000000;
    local_30[0] = 0;
    QSettings::value(auStack_80,uVar9,DAT_001e71f0 + 0x1e6514,local_30);
    iVar6 = QVariant::toInt(auStack_80,0);
    param_1[5] = iVar6;
    QVariant::~QVariant(auStack_80);
    QVariant::~QVariant(local_30);
  }
  iVar6 = DAT_001e71f4;
  param_1[6] = 5;
  iVar6 = QSettings::contains(uVar9,iVar6 + 0x1e656c);
  if (iVar6 == 0) {
    QVariant::QVariant(auStack_50,param_1[6]);
    QSettings::setValue(uVar9,DAT_001e72a4 + 0x1e6ff8,auStack_50);
    QVariant::~QVariant(auStack_50);
  }
  else {
    local_28 = 0x80000000;
    local_30[0] = 0;
    QSettings::value(auStack_60,uVar9,DAT_001e71f8 + 0x1e65a0,local_30);
    iVar6 = QVariant::toInt(auStack_60,0);
    param_1[6] = iVar6;
    QVariant::~QVariant(auStack_60);
    QVariant::~QVariant(local_30);
  }
  iVar6 = DAT_001e71fc;
  param_1[7] = 0;
  iVar6 = QSettings::contains(uVar9,iVar6 + 0x1e65f8);
  if (iVar6 == 0) {
    QVariant::QVariant(local_30,param_1[7]);
    QSettings::setValue(uVar9,DAT_001e72a0 + 0x1e6fc8,local_30);
    QVariant::~QVariant(local_30);
  }
  else {
    local_28 = 0x80000000;
    local_30[0] = 0;
    QSettings::value(auStack_40,uVar9,DAT_001e7200 + 0x1e662c,local_30);
    iVar6 = QVariant::toInt(auStack_40,0);
    param_1[7] = iVar6;
    QVariant::~QVariant(auStack_40);
    QVariant::~QVariant(local_30);
  }
  *(undefined1 *)(param_1 + 0xb) = 1;
  param_1[10] = param_1[3];
  BatteryManager::getInstance();
  piVar3 = (int *)BatteryManager::getInstance();
  iVar5 = *piVar3;
  iVar6 = *(int *)(iVar5 + 0x18);
  iVar6 = QString::compare_helper
                    (iVar6 + *(int *)(iVar6 + 0xc),*(undefined4 *)(iVar6 + 4),
                     DAT_001e7204 + 0x1e6684,0xffffffff,1);
  if (iVar6 != 0) {
    iVar6 = *(int *)(iVar5 + 0x18);
    iVar6 = QString::compare_helper
                      (iVar6 + *(int *)(iVar6 + 0xc),*(undefined4 *)(iVar6 + 4),
                       DAT_001e72b8 + 0x1e7100,0xffffffff,1);
    if (iVar6 != 0) {
      uVar9 = 0;
      goto LAB_001e66a0;
    }
  }
  uVar9 = 1;
LAB_001e66a0:
  iVar5 = operator new(0x54);
  ScreenRunner::ScreenRunner
            (iVar5,uVar9,(char)param_1[2],param_1[3],param_1[4],param_1[5],param_1[6],0);
  puVar4 = (undefined4 *)operator new(0x10);
  iVar6 = DAT_001e7208;
  puVar4[3] = iVar5;
  puVar4[2] = *(undefined4 *)(iVar8 + iVar6);
  puVar4[1] = 1;
  *puVar4 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar4,iVar5,1);
  piVar3 = (int *)param_1[9];
  param_1[8] = iVar5;
  param_1[9] = (int)puVar4;
  if (piVar3 != (int *)0x0) {
    piVar7 = piVar3 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      (*(code *)piVar3[2])(piVar3);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      operator delete(piVar3);
    }
    iVar5 = param_1[8];
  }
  local_1c0 = *(undefined4 *)(iVar8 + DAT_001e720c);
  local_1bc = 0;
  local_1b8 = *(undefined4 *)(iVar8 + DAT_001e7210);
  local_1b4 = 0;
  puVar4 = (undefined4 *)operator new(0x10);
  iVar6 = DAT_001e7214;
  *puVar4 = 1;
  iVar12 = DAT_001e7218;
  uVar11 = *(undefined4 *)(iVar8 + iVar6);
  puVar4[2] = local_1b8;
  puVar4[1] = uVar11;
  puVar4[3] = local_1b4;
  uVar10 = *(undefined4 *)(iVar8 + iVar12);
  QObject::connectImpl
            (auStack_200,param_1,&local_1c0,iVar5,&local_1b8,puVar4,0,0,uVar10);
  QMetaObject::Connection::~Connection(auStack_200);
  local_1b0 = *(undefined4 *)(iVar8 + DAT_001e721c);
  local_1ac = 0;
  local_1a8 = *(undefined4 *)(iVar8 + DAT_001e7220);
  iVar5 = param_1[8];
  local_1a4 = 0;
  puVar4 = (undefined4 *)operator new(0x10);
  iVar6 = DAT_001e7224;
  *puVar4 = 1;
  uVar9 = *(undefined4 *)(iVar8 + iVar6);
  puVar4[2] = local_1a8;
  puVar4[1] = uVar9;
  puVar4[3] = local_1a4;
  QObject::connectImpl
            (auStack_1fc,param_1,&local_1b0,iVar5,&local_1a8,puVar4,0,0,uVar10);
  QMetaObject::Connection::~Connection(auStack_1fc);
  local_1a0 = *(undefined4 *)(iVar8 + DAT_001e7228);
  local_19c = 0;
  local_198 = *(undefined4 *)(iVar8 + DAT_001e722c);
  iVar5 = param_1[8];
  local_194 = 0;
  puVar4 = (undefined4 *)operator new(0x10);
  iVar6 = DAT_001e7230;
  *puVar4 = 1;
  uVar9 = *(undefined4 *)(iVar8 + iVar6);
  puVar4[2] = local_198;
  puVar4[3] = local_194;
  puVar4[1] = uVar9;
  QObject::connectImpl
            (auStack_1f8,param_1,&local_1a0,iVar5,&local_198,puVar4,0,0,uVar10);
  QMetaObject::Connection::~Connection(auStack_1f8);
  local_190 = *(undefined4 *)(iVar8 + DAT_001e7234);
  local_18c = 0;
  local_188 = *(undefined4 *)(iVar8 + DAT_001e7238);
  iVar6 = param_1[8];
  local_184 = 0;
  puVar4 = (undefined4 *)operator new(0x10);
  puVar4[3] = local_184;
  puVar4[2] = local_188;
  *puVar4 = 1;
  puVar4[1] = uVar9;
  QObject::connectImpl
            (auStack_1f4,param_1,&local_190,iVar6,&local_188,puVar4,0,0,uVar10);
  QMetaObject::Connection::~Connection(auStack_1f4);
  local_180 = *(undefined4 *)(iVar8 + DAT_001e723c);
  local_17c = 0;
  local_178 = *(undefined4 *)(iVar8 + DAT_001e7240);
  iVar6 = param_1[8];
  local_174 = 0;
  puVar4 = (undefined4 *)operator new(0x10);
  puVar4[3] = local_174;
  puVar4[2] = local_178;
  *puVar4 = 1;
  puVar4[1] = uVar9;
  QObject::connectImpl
            (auStack_1f0,param_1,&local_180,iVar6,&local_178,puVar4,0,0,uVar10);
  QMetaObject::Connection::~Connection(auStack_1f0);
  local_170 = *(undefined4 *)(iVar8 + DAT_001e7244);
  local_16c = 0;
  local_168 = *(undefined4 *)(iVar8 + DAT_001e7248);
  iVar6 = param_1[8];
  local_164 = 0;
  puVar4 = (undefined4 *)operator new(0x10);
  puVar4[3] = local_164;
  puVar4[2] = local_168;
  *puVar4 = 1;
  puVar4[1] = uVar11;
  QObject::connectImpl
            (auStack_1ec,param_1,&local_170,iVar6,&local_168,puVar4,0,0,uVar10);
  QMetaObject::Connection::~Connection(auStack_1ec);
  local_160 = *(undefined4 *)(iVar8 + DAT_001e724c);
  local_15c = 0;
  local_158 = *(undefined4 *)(iVar8 + DAT_001e7250);
  iVar6 = param_1[8];
  local_154 = 0;
  puVar4 = (undefined4 *)operator new(0x10);
  puVar4[3] = local_154;
  puVar4[2] = local_158;
  *puVar4 = 1;
  puVar4[1] = uVar11;
  QObject::connectImpl
            (auStack_1e8,param_1,&local_160,iVar6,&local_158,puVar4,0,0,uVar10);
  QMetaObject::Connection::~Connection(auStack_1e8);
  local_150 = *(undefined4 *)(iVar8 + DAT_001e7254);
  local_14c = 0;
  local_148 = *(undefined4 *)(iVar8 + DAT_001e7258);
  iVar5 = param_1[8];
  local_144 = 0;
  puVar4 = (undefined4 *)operator new(0x10);
  iVar6 = DAT_001e725c;
  *puVar4 = 1;
  uVar9 = *(undefined4 *)(iVar8 + iVar6);
  puVar4[2] = local_148;
  puVar4[1] = uVar9;
  puVar4[3] = local_144;
  QObject::connectImpl
            (auStack_1e4,param_1,&local_150,iVar5,&local_148,puVar4,0,0,uVar10);
  QMetaObject::Connection::~Connection(auStack_1e4);
  local_140 = *(undefined4 *)(iVar8 + DAT_001e7260);
  local_13c = 0;
  local_138 = *(undefined4 *)(iVar8 + DAT_001e7264);
  iVar6 = param_1[8];
  local_134 = 0;
  puVar4 = (undefined4 *)operator new(0x10);
  puVar4[3] = local_134;
  puVar4[2] = local_138;
  *puVar4 = 1;
  puVar4[1] = uVar9;
  QObject::connectImpl
            (auStack_1e0,param_1,&local_140,iVar6,&local_138,puVar4,0,0,uVar10);
  QMetaObject::Connection::~Connection(auStack_1e0);
  local_130 = *(undefined4 *)(iVar8 + DAT_001e7268);
  local_12c = 0;
  local_128 = *(undefined4 *)(iVar8 + DAT_001e726c);
  iVar6 = param_1[8];
  local_124 = 0;
  puVar4 = (undefined4 *)operator new(0x10);
  puVar4[3] = local_124;
  puVar4[2] = local_128;
  *puVar4 = 1;
  puVar4[1] = uVar9;
  QObject::connectImpl
            (auStack_1dc,param_1,&local_130,iVar6,&local_128,puVar4,0,0,uVar10);
  QMetaObject::Connection::~Connection(auStack_1dc);
  local_120 = *(undefined4 *)(iVar8 + DAT_001e7270);
  local_11c = 0;
  local_118 = *(undefined4 *)(iVar8 + DAT_001e7274);
  iVar12 = param_1[8];
  local_114 = 0;
  puVar4 = (undefined4 *)operator new(0x10);
  iVar6 = DAT_001e7278;
  *puVar4 = 1;
  iVar5 = DAT_001e727c;
  uVar9 = *(undefined4 *)(iVar8 + iVar6);
  puVar4[2] = local_118;
  puVar4[1] = uVar9;
  puVar4[3] = local_114;
  uVar10 = *(undefined4 *)(iVar8 + iVar5);
  QObject::connectImpl
            (auStack_1d8,iVar12,&local_120,param_1,&local_118,puVar4,0,0,uVar10);
  QMetaObject::Connection::~Connection(auStack_1d8);
  local_110 = *(undefined4 *)(iVar8 + DAT_001e7280);
  local_10c = 0;
  local_108 = *(undefined4 *)(iVar8 + DAT_001e7284);
  iVar6 = param_1[8];
  local_104 = 0;
  puVar4 = (undefined4 *)operator new(0x10);
  puVar4[3] = local_104;
  puVar4[2] = local_108;
  *puVar4 = 1;
  puVar4[1] = uVar9;
  QObject::connectImpl
            (auStack_1d4,iVar6,&local_110,param_1,&local_108,puVar4,0,0,uVar10);
  QMetaObject::Connection::~Connection(auStack_1d4);
  local_100 = *(undefined4 *)(iVar8 + DAT_001e7288);
  local_fc = 0;
  local_f8 = *(undefined4 *)(iVar8 + DAT_001e728c);
  iVar5 = param_1[8];
  local_f4 = 0;
  puVar4 = (undefined4 *)operator new(0x10);
  iVar6 = DAT_001e7290;
  *puVar4 = 1;
  uVar9 = *(undefined4 *)(iVar8 + iVar6);
  puVar4[2] = local_f8;
  puVar4[1] = uVar9;
  puVar4[3] = local_f4;
  QObject::connectImpl
            (auStack_1d0,iVar5,&local_100,param_1,&local_f8,puVar4,0,0,uVar10);
  QMetaObject::Connection::~Connection(auStack_1d0);
  local_f0 = *(undefined4 *)(iVar8 + DAT_001e7294);
  local_ec = 0;
  local_e8 = *(undefined4 *)(iVar8 + DAT_001e7298);
  iVar5 = param_1[8];
  local_e4 = 0;
  puVar4 = (undefined4 *)operator new(0x10);
  iVar6 = DAT_001e729c;
  *puVar4 = 1;
  uVar9 = *(undefined4 *)(iVar8 + iVar6);
  puVar4[2] = local_e8;
  puVar4[1] = uVar9;
  puVar4[3] = local_e4;
  QObject::connectImpl
            (auStack_1cc,iVar5,&local_f0,param_1,&local_e8,puVar4,0,0,uVar10);
  QMetaObject::Connection::~Connection(auStack_1cc);
  QThread::start(param_1[8],7);
  ScreenManager::screenInfoUpdated(param_1,param_1[10],param_1[0xb]);
  return param_1;
}

// 0x001e72bc  ScreenManager::getInstance()
int * ScreenManager::getInstance(void)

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

  iVar7 = DAT_001e73b4 + 0x1e72d0;
  piVar6 = *(int **)(iVar7 + DAT_001e73b8);
  if (*piVar6 == 0) {
    iVar3 = operator new(0x30);
    ScreenManager::ScreenManager(iVar3,0);
    puVar4 = (undefined4 *)operator new(0x10);
    iVar2 = DAT_001e73bc;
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

// 0x0029a0b0  ScreenManager::metaObject() const
undefined4 ScreenManager::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_0029a0d8 + 0x29a0c4 + DAT_0029a0dc);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x0029a0e0  ScreenManager::isAutoBrightnessChanged()
void ScreenManager::isAutoBrightnessChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0029a0fc + 0x29a0f8 + DAT_0029a100),0,0);
  return;
}

// 0x0029a104  ScreenManager::brightnessValueChanged()
void ScreenManager::brightnessValueChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0029a120 + 0x29a11c + DAT_0029a124),1,0);
  return;
}

// 0x0029a128  ScreenManager::screenOffChargingIntervalChanged()
void ScreenManager::screenOffChargingIntervalChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0029a144 + 0x29a140 + DAT_0029a148),2,0);
  return;
}

// 0x0029a14c  ScreenManager::screenOffDischargeIntervalChanged()
void ScreenManager::screenOffDischargeIntervalChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0029a168 + 0x29a164 + DAT_0029a16c),3,0);
  return;
}

// 0x0029a170  ScreenManager::screenSaverIntervalChanged()
void ScreenManager::screenSaverIntervalChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0029a18c + 0x29a188 + DAT_0029a190),4,0);
  return;
}

// 0x0029a194  ScreenManager::screenSaverChanged()
void ScreenManager::screenSaverChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0029a1b0 + 0x29a1ac + DAT_0029a1b4),5,0);
  return;
}

// 0x0029a1b8  ScreenManager::autoScreenSaver()
void ScreenManager::autoScreenSaver(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0029a1d4 + 0x29a1d0 + DAT_0029a1d8),6,0);
  return;
}

// 0x0029a1dc  ScreenManager::openScreenSaver()
void ScreenManager::openScreenSaver(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0029a1f8 + 0x29a1f4 + DAT_0029a1fc),7,0);
  return;
}

// 0x0029a200  ScreenManager::closeScreenSaver()
void ScreenManager::closeScreenSaver(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0029a21c + 0x29a218 + DAT_0029a220),8,0);
  return;
}

// 0x0029a224  ScreenManager::updateIsAutoBrightness(bool)
void ScreenManager::updateIsAutoBrightness(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_11;
  undefined4 local_10;
  undefined1 *local_c;

  local_c = &local_11;
  local_10 = 0;
  local_11 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0029a268 + 0x29a23c + DAT_0029a26c),9,&local_10);
  return;
}

// 0x0029a270  ScreenManager::updateBrightnessValue(int)
void ScreenManager::updateBrightnessValue(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = 0;
  local_14 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0029a2b4 + 0x29a288 + DAT_0029a2b8),10,&local_10);
  return;
}

// 0x0029a2bc  ScreenManager::updateScreenOffChargingInterval(Screen::IntervalType)
void ScreenManager::updateScreenOffChargingInterval
               (undefined4 param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = 0;
  local_14 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0029a300 + 0x29a2d4 + DAT_0029a304),0xb,&local_10);
  return;
}

// 0x0029a308  ScreenManager::updateScreenOffDischargeInterval(Screen::IntervalType)
void ScreenManager::updateScreenOffDischargeInterval
               (undefined4 param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = 0;
  local_14 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0029a34c + 0x29a320 + DAT_0029a350),0xc,&local_10);
  return;
}

// 0x0029a354  ScreenManager::updateScreenSaverInterval(Screen::IntervalType)
void ScreenManager::updateScreenSaverInterval
               (undefined4 param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = 0;
  local_14 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0029a398 + 0x29a36c + DAT_0029a39c),0xd,&local_10);
  return;
}

// 0x0029a3a0  ScreenManager::onChargingUpdated(bool)
void ScreenManager::onChargingUpdated(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_11;
  undefined4 local_10;
  undefined1 *local_c;

  local_c = &local_11;
  local_10 = 0;
  local_11 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0029a3e4 + 0x29a3b8 + DAT_0029a3e8),0xe,&local_10);
  return;
}

// 0x0029a3ec  ScreenManager::onNightUpdated(bool)
void ScreenManager::onNightUpdated(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_11;
  undefined4 local_10;
  undefined1 *local_c;

  local_c = &local_11;
  local_10 = 0;
  local_11 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0029a430 + 0x29a404 + DAT_0029a434),0xf,&local_10);
  return;
}

// 0x0029a438  ScreenManager::onInterfaceTouched()
void ScreenManager::onInterfaceTouched(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0029a454 + 0x29a450 + DAT_0029a458),0x10,0);
  return;
}

// 0x0029a45c  ScreenManager::onButtonSingleClicked()
void ScreenManager::onButtonSingleClicked(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0029a478 + 0x29a474 + DAT_0029a47c),0x11,0);
  return;
}

// 0x0029a480  ScreenManager::screenInfoUpdated(screenInfo)
void ScreenManager::screenInfoUpdated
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
            (param_1,*(undefined4 *)(DAT_0029a4c0 + 0x29a494 + DAT_0029a4c4),0x12,&local_10);
  return;
}

// 0x0029a4c8  ScreenManager::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void ScreenManager::qt_static_metacall
               (int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;

  iVar4 = DAT_0029a980 + 0x29a4d8;
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      ScreenManager::isAutoBrightnessChanged();
      return;
    case 1:
      ScreenManager::brightnessValueChanged();
      return;
    case 2:
      ScreenManager::screenOffChargingIntervalChanged();
      return;
    case 3:
      ScreenManager::screenOffDischargeIntervalChanged();
      return;
    case 4:
      ScreenManager::screenSaverIntervalChanged();
      return;
    case 5:
      ScreenManager::screenSaverChanged();
      return;
    case 6:
      ScreenManager::autoScreenSaver();
      return;
    case 7:
      ScreenManager::openScreenSaver();
      return;
    case 8:
      ScreenManager::closeScreenSaver();
      return;
    case 9:
      ScreenManager::updateIsAutoBrightness(param_1,*(undefined1 *)param_4[1]);
      return;
    case 10:
      ScreenManager::updateBrightnessValue(param_1,*(undefined4 *)param_4[1]);
      return;
    case 0xb:
      ScreenManager::updateScreenOffChargingInterval
                (param_1,*(undefined4 *)param_4[1]);
      return;
    case 0xc:
      ScreenManager::updateScreenOffDischargeInterval
                (param_1,*(undefined4 *)param_4[1]);
      return;
    case 0xd:
      ScreenManager::updateScreenSaverInterval
                (param_1,*(undefined4 *)param_4[1]);
      return;
    case 0xe:
      ScreenManager::onChargingUpdated(param_1,*(undefined1 *)param_4[1]);
      return;
    case 0xf:
      ScreenManager::onNightUpdated(param_1,*(undefined1 *)param_4[1]);
      return;
    case 0x10:
      ScreenManager::onInterfaceTouched();
      return;
    case 0x11:
      ScreenManager::onButtonSingleClicked();
      return;
    case 0x12:
      ScreenManager::screenInfoUpdated
                (param_1,*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1]);
      return;
    case 0x13:
      ScreenManager::uploadAutoAdjustBrightnessValue(param_1,*(undefined4 *)param_4[1]);
      return;
    case 0x14:
      ScreenManager::onScreenOnUpdated(param_1,*(undefined1 *)param_4[1]);
      return;
    case 0x15:
      ScreenManager::previewScreenSaver();
      return;
    }
  }
  else {
    if (param_2 == 10) {
      piVar1 = (int *)param_4[1];
      iVar2 = *piVar1;
      param_4 = (undefined4 *)*param_4;
      if (iVar2 == *(int *)(iVar4 + DAT_0029a984)) {
        if (piVar1[1] != 0) {
          return;
        }
        uVar3 = 0;
      }
      else {
        if (iVar2 == *(int *)(iVar4 + DAT_0029a988)) {
          if (piVar1[1] == 0) {
            *param_4 = 1;
          }
          return;
        }
        if (iVar2 == *(int *)(iVar4 + DAT_0029a98c)) {
          if (piVar1[1] == 0) {
            *param_4 = 2;
          }
          return;
        }
        if (iVar2 == *(int *)(iVar4 + DAT_0029a990)) {
          if (piVar1[1] == 0) {
            *param_4 = 3;
          }
          return;
        }
        if (iVar2 == *(int *)(iVar4 + DAT_0029a994)) {
          if (piVar1[1] == 0) {
            *param_4 = 4;
          }
          return;
        }
        if (iVar2 == *(int *)(iVar4 + DAT_0029a998)) {
          if (piVar1[1] == 0) {
            *param_4 = 5;
          }
          return;
        }
        if (iVar2 == *(int *)(iVar4 + DAT_0029a99c)) {
          if (piVar1[1] == 0) {
            *param_4 = 6;
          }
          return;
        }
        if (iVar2 == *(int *)(iVar4 + DAT_0029a9a0)) {
          if (piVar1[1] == 0) {
            *param_4 = 7;
          }
          return;
        }
        if (iVar2 == *(int *)(iVar4 + DAT_0029a9a4)) {
          if (piVar1[1] == 0) {
            *param_4 = 8;
          }
          return;
        }
        if (iVar2 == *(int *)(iVar4 + DAT_0029a9a8)) {
          if (piVar1[1] == 0) {
            *param_4 = 9;
          }
          return;
        }
        if (iVar2 == *(int *)(iVar4 + DAT_0029a9ac)) {
          if (piVar1[1] == 0) {
            *param_4 = 10;
          }
          return;
        }
        if (iVar2 == *(int *)(iVar4 + DAT_0029a9b0)) {
          if (piVar1[1] == 0) {
            *param_4 = 0xb;
          }
          return;
        }
        if (iVar2 == *(int *)(iVar4 + DAT_0029a9b4)) {
          if (piVar1[1] == 0) {
            *param_4 = 0xc;
          }
          return;
        }
        if (iVar2 == *(int *)(iVar4 + DAT_0029a9b8)) {
          if (piVar1[1] == 0) {
            *param_4 = 0xd;
          }
          return;
        }
        if (iVar2 == *(int *)(iVar4 + DAT_0029a9bc)) {
          if (piVar1[1] == 0) {
            *param_4 = 0xe;
          }
          return;
        }
        if (iVar2 == *(int *)(iVar4 + DAT_0029a9c0)) {
          if (piVar1[1] == 0) {
            *param_4 = 0xf;
          }
          return;
        }
        if (iVar2 == *(int *)(iVar4 + DAT_0029a9c4)) {
          if (piVar1[1] == 0) {
            *param_4 = 0x10;
          }
          return;
        }
        if (iVar2 == *(int *)(iVar4 + DAT_0029a9c8)) {
          if (piVar1[1] == 0) {
            *param_4 = 0x11;
          }
          return;
        }
        if (iVar2 != *(int *)(iVar4 + DAT_0029a9cc)) {
          return;
        }
        if (piVar1[1] != 0) {
          return;
        }
        uVar3 = 0x12;
      }
      *param_4 = uVar3;
                    /* WARNING: Could not recover jumptable at 0x0029a6dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    if (param_2 == 1) {
      param_4 = (undefined4 *)*param_4;
      switch(param_3) {
      case 0:
        *(undefined1 *)param_4 = *(undefined1 *)(param_1 + 8);
        break;
      case 1:
        *param_4 = *(undefined4 *)(param_1 + 0xc);
        return;
      case 2:
        *param_4 = *(undefined4 *)(param_1 + 0x10);
        return;
      case 3:
        *param_4 = *(undefined4 *)(param_1 + 0x14);
        return;
      case 4:
        *param_4 = *(undefined4 *)(param_1 + 0x1c);
        return;
      case 5:
        *param_4 = *(undefined4 *)(param_1 + 0x18);
        return;
      }
    }
    else {
      if (param_2 != 2) {
        return;
      }
      param_4 = (undefined4 *)*param_4;
      switch(param_3) {
      case 0:
        ScreenManager::setAutoBrightness(param_1,*(undefined1 *)param_4);
        return;
      case 1:
        ScreenManager::setBrightnessValue(param_1,*param_4);
        return;
      case 2:
        ScreenManager::setScreenOffChargingInterval(param_1,*param_4);
        return;
      case 3:
        ScreenManager::setScreenOffDischargeInterval(param_1,*param_4);
        return;
      case 4:
        ScreenManager::setScreenSaver(param_1,*param_4);
        return;
      case 5:
        ScreenManager::setScreenSaverInterval(param_1,*param_4);
        return;
      }
    }
  }
  return;
}

// 0x0029a9d0  ScreenManager::qt_metacast(char const*)
undefined4
ScreenManager::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_0029aa1c + 0x29ac54));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x0029aa20  ScreenManager::qt_metacall(QMetaObject::Call, int, void**)
int ScreenManager::qt_metacall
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
    if (iVar1 < 0x16) {
      ScreenManager::qt_static_metacall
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
          return iVar1 + -6;
        }
        return iVar1;
      }
      ScreenManager::qt_static_metacall
                (param_1,param_2,iVar1,param_4,puVar3);
      return iVar1 + -6;
    }
    if (iVar1 < 0x16) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
  }
  return iVar1 + -0x16;
}

// 0x0029aaf4  ScreenManager::~ScreenManager()
int * ScreenManager::~ScreenManager(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)param_1[9];
  *param_1 = *(int *)(DAT_0029ab9c + 0x29ab0c + DAT_0029aba0) + 8;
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
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}

// 0x0029aba4  ScreenManager::~ScreenManager()
int * ScreenManager::~ScreenManager(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)param_1[9];
  *param_1 = *(int *)(DAT_0029ac44 + 0x29abbc + DAT_0029ac48) + 8;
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
  QObject::~QObject(param_1);
  return param_1;
}
