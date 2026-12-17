// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x001bb748  LocationController::updateWeather(weatherInfo)
void LocationController::updateWeather(int param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30;
  int *local_2c;

  local_58 = (int *)*param_2;
  uVar2 = *(undefined4 *)(param_1 + 0x48);
  if (1 < *local_58 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_58);
    } while (!bVar1);
    *local_58 = *local_58 + 1;
    DataMemoryBarrier(0xf);
  }
  local_54 = param_2[1];
  local_50 = param_2[2];
  local_4c = param_2[3];
  local_48 = param_2[4];
  local_44 = param_2[5];
  local_40 = param_2[6];
  local_3c = param_2[7];
  local_38 = param_2[8];
  local_34 = param_2[9];
  local_30 = *(undefined1 *)(param_2 + 10);
  local_2c = (int *)param_2[0xb];
  if (1 < *local_2c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = *local_2c + 1;
    DataMemoryBarrier(0xf);
  }
  WeatherData::setWeatherInfo(uVar2,&local_58);
  if (*local_2c == 0) {
LAB_001bb8c8:
    QArrayData::deallocate(local_2c,2,4);
  }
  else if (*local_2c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_2c;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_001bb8c8;
  }
  if (*local_58 == 0) {
LAB_001bb8ac:
    QArrayData::deallocate(local_58,2,4);
    LocationController::weatherChanged(param_1);
    return;
  }
  if (*local_58 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_58;
      bVar1 = (bool)hasExclusiveAccess(local_58);
    } while (!bVar1);
    *local_58 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_001bb8ac;
  }
  LocationController::weatherChanged(param_1);
  return;
}

// 0x001bb8ec  LocationController::onTemperatureUnitUpdated(Global::UnitType)
void LocationController::onTemperatureUnitUpdated(int param_1)

{
  WeatherData::refresh(*(undefined4 *)(param_1 + 0x48));
  return;
}

// 0x001bb8f4  LocationController::onStandardUpdated(Global::StandardType)
void LocationController::onStandardUpdated(int param_1)

{
  WeatherData::refresh(*(undefined4 *)(param_1 + 0x48));
  return;
}

// 0x001bb8fc  LocationController::onLanguageUpdated(Global::LangType)
void LocationController::onLanguageUpdated(int param_1)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)GlobalController::getInstance();
  if (*(int *)(*piVar1 + 0xc) == 0x1001) {
    QString::operator=(param_1 + 0x10,param_1 + 0x18);
    LocationController::cityChanged(param_1);
    return;
  }
  piVar1 = (int *)GlobalController::getInstance();
  if (*(int *)(*piVar1 + 0xc) == 0x1002) {
    iVar2 = param_1 + 0x1c;
  }
  else {
    iVar2 = param_1 + 0x14;
  }
  QString::operator=(param_1 + 0x10,iVar2);
  LocationController::cityChanged(param_1);
  return;
}

// 0x001bb964  LocationController::fuzzySearchCity(QString)
void LocationController::fuzzySearchCity(undefined4 param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;

  local_38 = *(int **)(DAT_001bbcf4 + 0x1bb978);
  if (1 < *local_38 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = *local_38 + 1;
    DataMemoryBarrier(0xf);
  }
  local_34 = (int *)QString::fromAscii_helper(DAT_001bbcf8 + 0x1bb9c0,0xf);
  LOG::LOG(&local_28,&local_38,&local_34);
  local_30 = (int *)QString::fromAscii_helper(DAT_001bbcfc + 0x1bb9f0,0x15);
  QString::arg(&local_2c,&local_30,param_2,0,0x20);
  LOG::info(&local_28,&local_2c);
  if (*local_2c == 0) {
LAB_001bbc90:
    QArrayData::deallocate(local_2c,2,4);
  }
  else if (*local_2c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_2c;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001bbc90;
  }
  if (*local_30 == 0) {
LAB_001bbc80:
    QArrayData::deallocate(local_30,2,4);
  }
  else if (*local_30 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_30;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001bbc80;
  }
  if (*local_24 == 0) {
LAB_001bbc70:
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
    if (iVar2 + -1 == 0) goto LAB_001bbc70;
  }
  if (*local_28 == 0) {
LAB_001bbc60:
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
    if (iVar2 + -1 == 0) goto LAB_001bbc60;
  }
  if (*local_34 == 0) {
LAB_001bbc50:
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
    if (iVar2 + -1 == 0) goto LAB_001bbc50;
  }
  if (*local_38 == 0) {
LAB_001bbc40:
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
    if (iVar2 + -1 == 0) goto LAB_001bbc40;
  }
  local_28 = (int *)*param_2;
  if (1 < *local_28 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_28);
    } while (!bVar1);
    *local_28 = *local_28 + 1;
    DataMemoryBarrier(0xf);
  }
  LocationController::searchCity(param_1,&local_28);
  if (*local_28 == 0) {
LAB_001bbc2c:
    QArrayData::deallocate(local_28,2,4);
    return;
  }
  if (*local_28 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_28;
      bVar1 = (bool)hasExclusiveAccess(local_28);
    } while (!bVar1);
    *local_28 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001bbc2c;
  }
  return;
}

// 0x001bbd00  LocationController::updateCurrentCity(cityInfo)
void LocationController::updateCurrentCity(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;

  iVar4 = DAT_001bc2f4 + 0x1bbd20;
  QString::operator=(param_1 + 0xc);
  QString::operator=(param_1 + 0x10,param_2 + 4);
  QString::operator=(param_1 + 0x14,param_2 + 8);
  QString::operator=(param_1 + 0x18,param_2 + 0xc);
  QString::operator=(param_1 + 0x1c,param_2 + 0x10);
  QString::operator=(param_1 + 0x20,param_2 + 0x14);
  QString::operator=(param_1 + 0x24,param_2 + 0x18);
  local_40 = *(int **)(param_1 + 0xc);
  if (1 < *local_40 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar1);
    *local_40 = *local_40 + 1;
    DataMemoryBarrier(0xf);
  }
  local_3c = *(int **)(param_1 + 0x10);
  if (1 < *local_3c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = *local_3c + 1;
    DataMemoryBarrier(0xf);
  }
  local_38 = *(int **)(param_1 + 0x14);
  if (1 < *local_38 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = *local_38 + 1;
    DataMemoryBarrier(0xf);
  }
  local_34 = *(int **)(param_1 + 0x18);
  if (1 < *local_34 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = *local_34 + 1;
    DataMemoryBarrier(0xf);
  }
  local_30 = *(int **)(param_1 + 0x1c);
  if (1 < *local_30 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = *local_30 + 1;
    DataMemoryBarrier(0xf);
  }
  local_2c = *(int **)(param_1 + 0x20);
  if (1 < *local_2c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = *local_2c + 1;
    DataMemoryBarrier(0xf);
  }
  local_28 = *(int **)(param_1 + 0x24);
  if (1 < *local_28 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_28);
    } while (!bVar1);
    *local_28 = *local_28 + 1;
    DataMemoryBarrier(0xf);
  }
  LocationController::setCity(param_1,&local_40);
  if (*local_28 == 0) {
LAB_001bc1fc:
    QArrayData::deallocate(local_28,2,4);
    iVar2 = *local_2c;
    if (iVar2 != 0) goto LAB_001bbf44;
LAB_001bc218:
    QArrayData::deallocate(local_2c,2,4);
    iVar2 = *local_30;
    if (iVar2 == 0) goto LAB_001bc234;
LAB_001bbf84:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001bc234;
    }
    iVar2 = *local_34;
    if (iVar2 != 0) goto LAB_001bbfc4;
LAB_001bc250:
    QArrayData::deallocate(local_34,2,4);
    iVar2 = *local_38;
    if (iVar2 == 0) goto LAB_001bc26c;
LAB_001bc004:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001bc26c;
    }
    iVar2 = *local_3c;
    if (iVar2 != 0) goto LAB_001bc044;
LAB_001bc288:
    QArrayData::deallocate(local_3c,2,4);
    iVar2 = *local_40;
    if (iVar2 == 0) goto LAB_001bc2a4;
LAB_001bc084:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001bc2a4;
    }
  }
  else {
    if (*local_28 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_28;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001bc1fc;
    }
    iVar2 = *local_2c;
    if (iVar2 == 0) goto LAB_001bc218;
LAB_001bbf44:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001bc218;
    }
    iVar2 = *local_30;
    if (iVar2 != 0) goto LAB_001bbf84;
LAB_001bc234:
    QArrayData::deallocate(local_30,2,4);
    iVar2 = *local_34;
    if (iVar2 == 0) goto LAB_001bc250;
LAB_001bbfc4:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001bc250;
    }
    iVar2 = *local_38;
    if (iVar2 != 0) goto LAB_001bc004;
LAB_001bc26c:
    QArrayData::deallocate(local_38,2,4);
    iVar2 = *local_3c;
    if (iVar2 == 0) goto LAB_001bc288;
LAB_001bc044:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_3c;
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001bc288;
    }
    iVar2 = *local_40;
    if (iVar2 != 0) goto LAB_001bc084;
LAB_001bc2a4:
    QArrayData::deallocate(local_40,2,4);
  }
  LocationController::cityChanged(param_1);
  local_40 = *(int **)(param_1 + 0x24);
  if (1 < *local_40 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar1);
    *local_40 = *local_40 + 1;
    DataMemoryBarrier(0xf);
  }
  LocationController::autoTimezoneUpdated(param_1,&local_40);
  if (*local_40 != 0) {
    if (*local_40 == -1) goto LAB_001bc13c;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_40;
      bVar1 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar1);
    *local_40 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_001bc13c;
  }
  QArrayData::deallocate(local_40,2,4);
LAB_001bc13c:
  QVariant::QVariant(&local_40,param_1 + 0xc);
  uVar3 = *(undefined4 *)(iVar4 + DAT_001bc2f8);
  QSettings::setValue(uVar3,DAT_001bc2fc + 0x1bc164,&local_40);
  QVariant::~QVariant(&local_40);
  QVariant::QVariant(&local_40,param_1 + 0x18);
  QSettings::setValue(uVar3,DAT_001bc300 + 0x1bc198,&local_40);
  QVariant::~QVariant(&local_40);
  QVariant::QVariant(&local_40,param_1 + 0x1c);
  QSettings::setValue(uVar3,DAT_001bc304 + 0x1bc1c8,&local_40);
  QVariant::~QVariant(&local_40);
  QVariant::QVariant(&local_40,param_1 + 0x14);
  QSettings::setValue(uVar3,DAT_001bc308 + 0x1bc1f8,&local_40);
  QVariant::~QVariant(&local_40);
  return;
}

// 0x001bc30c  LocationController::setAutoCity(bool)
void LocationController::setAutoCity(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;

  iVar2 = DAT_001bc73c + 0x1bc32c;
  if (*(byte *)(param_1 + 8) == param_2) {
    return;
  }
  *(char *)(param_1 + 8) = (char)param_2;
  LocationController::cityChanged();
  QVariant::QVariant(&local_30,*(undefined1 *)(param_1 + 8));
  QSettings::setValue
            (*(undefined4 *)(iVar2 + DAT_001bc744),DAT_001bc740 + 0x1bc36c,&local_30);
  QVariant::~QVariant(&local_30);
  if (*(char *)(param_1 + 8) == '\0') {
    return;
  }
  local_30 = *(int **)(param_1 + 0x28);
  if (1 < *local_30 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = *local_30 + 1;
    DataMemoryBarrier(0xf);
  }
  local_2c = *(int **)(param_1 + 0x2c);
  if (1 < *local_2c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = *local_2c + 1;
    DataMemoryBarrier(0xf);
  }
  local_28 = *(int **)(param_1 + 0x30);
  if (1 < *local_28 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_28);
    } while (!bVar1);
    *local_28 = *local_28 + 1;
    DataMemoryBarrier(0xf);
  }
  local_24 = *(int **)(param_1 + 0x34);
  if (1 < *local_24 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_24);
    } while (!bVar1);
    *local_24 = *local_24 + 1;
    DataMemoryBarrier(0xf);
  }
  local_20 = *(int **)(param_1 + 0x38);
  if (1 < *local_20 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_20);
    } while (!bVar1);
    *local_20 = *local_20 + 1;
    DataMemoryBarrier(0xf);
  }
  local_1c = *(int **)(param_1 + 0x3c);
  if (1 < *local_1c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_1c);
    } while (!bVar1);
    *local_1c = *local_1c + 1;
    DataMemoryBarrier(0xf);
  }
  local_18 = *(int **)(param_1 + 0x40);
  if (1 < *local_18 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_18);
    } while (!bVar1);
    *local_18 = *local_18 + 1;
    DataMemoryBarrier(0xf);
  }
  LocationController::updateCurrentCity(param_1,&local_30);
  if (*local_18 == 0) {
LAB_001bc6c4:
    QArrayData::deallocate(local_18,2,4);
  }
  else if (*local_18 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_18;
      bVar1 = (bool)hasExclusiveAccess(local_18);
    } while (!bVar1);
    *local_18 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001bc6c4;
  }
  if (*local_1c == 0) {
LAB_001bc714:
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
    if (iVar2 + -1 == 0) goto LAB_001bc714;
  }
  if (*local_20 == 0) {
LAB_001bc704:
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
    if (iVar2 + -1 == 0) goto LAB_001bc704;
  }
  if (*local_24 == 0) {
LAB_001bc6f4:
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
    if (iVar2 + -1 == 0) goto LAB_001bc6f4;
  }
  if (*local_28 == 0) {
LAB_001bc6e4:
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
    if (iVar2 + -1 == 0) goto LAB_001bc6e4;
  }
  if (*local_2c != 0) {
    if (*local_2c == -1) goto LAB_001bc674;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_2c;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_001bc674;
  }
  QArrayData::deallocate(local_2c,2,4);
LAB_001bc674:
  if (*local_30 != 0) {
    if (*local_30 == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_30;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) {
      return;
    }
  }
  QArrayData::deallocate(local_30,2,4);
  return;
}

// 0x001bc748  LocationController::updateAutoCity(cityInfo)
void LocationController::updateAutoCity(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;

  iVar2 = operator==(param_2 + 4,param_1 + 0x2c);
  if (iVar2 != 0) {
    iVar2 = operator==(param_2,param_1 + 0x28);
    if ((iVar2 != 0) && (iVar2 = operator==(param_2 + 0x18,param_1 + 0x40), iVar2 != 0)) {
      return;
    }
  }
  QString::operator=(param_1 + 0x28,param_2);
  QString::operator=(param_1 + 0x2c,param_2 + 4);
  QString::operator=(param_1 + 0x30,param_2 + 8);
  QString::operator=(param_1 + 0x34,param_2 + 0xc);
  QString::operator=(param_1 + 0x38,param_2 + 0x10);
  QString::operator=(param_1 + 0x3c,param_2 + 0x14);
  QString::operator=(param_1 + 0x40,param_2 + 0x18);
  LocationController::cityChanged(param_1);
  if (*(char *)(param_1 + 8) == '\0') {
    return;
  }
  local_3c = *(int **)(param_1 + 0x28);
  if (1 < *local_3c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = *local_3c + 1;
    DataMemoryBarrier(0xf);
  }
  local_38 = *(int **)(param_1 + 0x2c);
  if (1 < *local_38 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = *local_38 + 1;
    DataMemoryBarrier(0xf);
  }
  local_34 = *(int **)(param_1 + 0x30);
  if (1 < *local_34 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = *local_34 + 1;
    DataMemoryBarrier(0xf);
  }
  local_30 = *(int **)(param_1 + 0x34);
  if (1 < *local_30 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = *local_30 + 1;
    DataMemoryBarrier(0xf);
  }
  local_2c = *(int **)(param_1 + 0x38);
  if (1 < *local_2c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = *local_2c + 1;
    DataMemoryBarrier(0xf);
  }
  local_28 = *(int **)(param_1 + 0x3c);
  if (1 < *local_28 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_28);
    } while (!bVar1);
    *local_28 = *local_28 + 1;
    DataMemoryBarrier(0xf);
  }
  local_24 = *(int **)(param_1 + 0x40);
  if (1 < *local_24 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_24);
    } while (!bVar1);
    *local_24 = *local_24 + 1;
    DataMemoryBarrier(0xf);
  }
  LocationController::updateCurrentCity(param_1,&local_3c);
  if (*local_24 == 0) {
LAB_001bcbc0:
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
    if (iVar2 + -1 == 0) goto LAB_001bcbc0;
  }
  if (*local_28 == 0) {
LAB_001bcbb0:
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
    if (iVar2 + -1 == 0) goto LAB_001bcbb0;
  }
  if (*local_2c == 0) {
LAB_001bcba0:
    QArrayData::deallocate(local_2c,2,4);
  }
  else if (*local_2c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_2c;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001bcba0;
  }
  if (*local_30 == 0) {
LAB_001bcb90:
    QArrayData::deallocate(local_30,2,4);
  }
  else if (*local_30 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_30;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001bcb90;
  }
  if (*local_34 == 0) {
LAB_001bcb80:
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
    if (iVar2 + -1 == 0) goto LAB_001bcb80;
  }
  if (*local_38 != 0) {
    if (*local_38 == -1) goto LAB_001bcb20;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_38;
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_001bcb20;
  }
  QArrayData::deallocate(local_38,2,4);
LAB_001bcb20:
  if (*local_3c != 0) {
    if (*local_3c == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_3c;
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) {
      return;
    }
  }
  QArrayData::deallocate(local_3c,2,4);
  return;
}

// 0x001bcbdc  LocationController::selectCity(QString)
void LocationController::selectCity(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *local_58;
  int *local_54;
  int *local_50;
  int *local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;

  local_58 = *(int **)(DAT_001bd38c + 0x1bcbf0);
  iVar6 = DAT_001bd390 + 0x1bcc04;
  if (1 < *local_58 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_58);
    } while (!bVar1);
    *local_58 = *local_58 + 1;
    DataMemoryBarrier(0xf);
  }
  local_54 = (int *)QString::fromAscii_helper(DAT_001bd394 + 0x1bcc50,10);
  LOG::LOG(&local_48,&local_58,&local_54);
  local_50 = (int *)QString::fromAscii_helper(DAT_001bd398 + 0x1bcc74,0x15);
  QString::arg(&local_4c,&local_50,param_2,0,0x20);
  LOG::info(&local_48,&local_4c);
  if (*local_4c == 0) {
LAB_001bd244:
    QArrayData::deallocate(local_4c,2,4);
    iVar2 = *local_50;
    if (iVar2 != 0) goto LAB_001bccf8;
LAB_001bd260:
    QArrayData::deallocate(local_50,2,4);
    iVar2 = *local_44;
    if (iVar2 == 0) goto LAB_001bd27c;
LAB_001bcd38:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_44;
        bVar1 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar1);
      *local_44 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001bd27c;
    }
  }
  else {
    if (*local_4c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_4c;
        bVar1 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar1);
      *local_4c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001bd244;
    }
    iVar2 = *local_50;
    if (iVar2 == 0) goto LAB_001bd260;
LAB_001bccf8:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_50;
        bVar1 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar1);
      *local_50 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001bd260;
    }
    iVar2 = *local_44;
    if (iVar2 != 0) goto LAB_001bcd38;
LAB_001bd27c:
    QArrayData::deallocate(local_44,2,4);
  }
  if (*local_48 == 0) {
LAB_001bd234:
    QArrayData::deallocate(local_48,2,4);
  }
  else if (*local_48 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_48;
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001bd234;
  }
  if (*local_54 == 0) {
LAB_001bd224:
    QArrayData::deallocate(local_54,2,4);
  }
  else if (*local_54 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_54;
      bVar1 = (bool)hasExclusiveAccess(local_54);
    } while (!bVar1);
    *local_54 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001bd224;
  }
  if (*local_58 != 0) {
    if (*local_58 == -1) goto LAB_001bce28;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_58;
      bVar1 = (bool)hasExclusiveAccess(local_58);
    } while (!bVar1);
    *local_58 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_001bce28;
  }
  QArrayData::deallocate(local_58,2,4);
LAB_001bce28:
  iVar2 = *(int *)(param_1 + 0x44);
  iVar3 = *(int *)(iVar2 + 8);
  if (0 < *(int *)(iVar2 + 0xc) - iVar3) {
    iVar5 = 0;
    do {
      iVar2 = operator==(param_2,*(int *)(iVar2 + (iVar5 + iVar3 + 4) * 4) + 0x14);
      if (iVar2 != 0) {
        puVar4 = *(undefined4 **)
                  (*(int *)(param_1 + 0x44) +
                  (iVar5 + *(int *)(*(int *)(param_1 + 0x44) + 8) + 4) * 4);
        local_48 = (int *)*puVar4;
        if (1 < *local_48 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(local_48);
          } while (!bVar1);
          *local_48 = *local_48 + 1;
          DataMemoryBarrier(0xf);
        }
        local_44 = (int *)puVar4[1];
        if (1 < *local_44 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(local_44);
          } while (!bVar1);
          *local_44 = *local_44 + 1;
          DataMemoryBarrier(0xf);
        }
        local_40 = (int *)puVar4[2];
        if (1 < *local_40 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(local_40);
          } while (!bVar1);
          *local_40 = *local_40 + 1;
          DataMemoryBarrier(0xf);
        }
        local_3c = (int *)puVar4[3];
        if (1 < *local_3c + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(local_3c);
          } while (!bVar1);
          *local_3c = *local_3c + 1;
          DataMemoryBarrier(0xf);
        }
        local_38 = (int *)puVar4[4];
        if (1 < *local_38 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(local_38);
          } while (!bVar1);
          *local_38 = *local_38 + 1;
          DataMemoryBarrier(0xf);
        }
        local_34 = (int *)puVar4[5];
        if (1 < *local_34 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(local_34);
          } while (!bVar1);
          *local_34 = *local_34 + 1;
          DataMemoryBarrier(0xf);
        }
        local_30 = (int *)puVar4[6];
        if (1 < *local_30 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(local_30);
          } while (!bVar1);
          *local_30 = *local_30 + 1;
          DataMemoryBarrier(0xf);
        }
        LocationController::updateCurrentCity(param_1,&local_48);
        if (*local_30 == 0) {
LAB_001bd2e4:
          QArrayData::deallocate(local_30,2,4);
          iVar2 = *local_34;
          if (iVar2 != 0) goto LAB_001bd060;
LAB_001bd300:
          QArrayData::deallocate(local_34,2,4);
          iVar2 = *local_38;
          if (iVar2 == 0) goto LAB_001bd31c;
LAB_001bd0a0:
          if (iVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar2 = *local_38;
              bVar1 = (bool)hasExclusiveAccess(local_38);
            } while (!bVar1);
            *local_38 = iVar2 + -1;
            DataMemoryBarrier(0xf);
            if (iVar2 + -1 == 0) goto LAB_001bd31c;
          }
        }
        else {
          if (*local_30 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar2 = *local_30;
              bVar1 = (bool)hasExclusiveAccess(local_30);
            } while (!bVar1);
            *local_30 = iVar2 + -1;
            DataMemoryBarrier(0xf);
            if (iVar2 + -1 == 0) goto LAB_001bd2e4;
          }
          iVar2 = *local_34;
          if (iVar2 == 0) goto LAB_001bd300;
LAB_001bd060:
          if (iVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar2 = *local_34;
              bVar1 = (bool)hasExclusiveAccess(local_34);
            } while (!bVar1);
            *local_34 = iVar2 + -1;
            DataMemoryBarrier(0xf);
            if (iVar2 + -1 == 0) goto LAB_001bd300;
          }
          iVar2 = *local_38;
          if (iVar2 != 0) goto LAB_001bd0a0;
LAB_001bd31c:
          QArrayData::deallocate(local_38,2,4);
        }
        if (*local_3c == 0) {
LAB_001bd2d4:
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
          if (iVar2 + -1 == 0) goto LAB_001bd2d4;
        }
        if (*local_40 == 0) {
LAB_001bd28c:
          QArrayData::deallocate(local_40,2,4);
          iVar2 = *local_44;
          if (iVar2 != 0) goto LAB_001bd160;
LAB_001bd2a8:
          QArrayData::deallocate(local_44,2,4);
          iVar2 = *local_48;
        }
        else {
          if (*local_40 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar2 = *local_40;
              bVar1 = (bool)hasExclusiveAccess(local_40);
            } while (!bVar1);
            *local_40 = iVar2 + -1;
            DataMemoryBarrier(0xf);
            if (iVar2 + -1 == 0) goto LAB_001bd28c;
          }
          iVar2 = *local_44;
          if (iVar2 == 0) goto LAB_001bd2a8;
LAB_001bd160:
          if (iVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar2 = *local_44;
              bVar1 = (bool)hasExclusiveAccess(local_44);
            } while (!bVar1);
            *local_44 = iVar2 + -1;
            DataMemoryBarrier(0xf);
            if (iVar2 + -1 == 0) goto LAB_001bd2a8;
          }
          iVar2 = *local_48;
        }
        if (iVar2 != 0) {
          if (iVar2 == -1) goto LAB_001bd1d0;
          DataMemoryBarrier(0xf);
          do {
            iVar2 = *local_48;
            bVar1 = (bool)hasExclusiveAccess(local_48);
          } while (!bVar1);
          *local_48 = iVar2 + -1;
          DataMemoryBarrier(0xf);
          if (iVar2 + -1 != 0) goto LAB_001bd1d0;
        }
        QArrayData::deallocate(local_48,2,4);
LAB_001bd1d0:
        *(undefined1 *)(param_1 + 8) = 0;
        QVariant::QVariant(&local_48);
        QSettings::setValue
                  (*(undefined4 *)(iVar6 + DAT_001bd3a0),DAT_001bd39c + 0x1bd208,&local_48);
        QVariant::~QVariant(&local_48);
        LocationController::cityChanged(param_1);
        return;
      }
      iVar2 = *(int *)(param_1 + 0x44);
      iVar5 = iVar5 + 1;
      iVar3 = *(int *)(iVar2 + 8);
    } while (iVar5 < *(int *)(iVar2 + 0xc) - iVar3);
  }
  return;
}

// 0x001bd3a4  LocationController::getWeatherForecastResult(bool, QList<weatherForecastHourlyInfo>, QList<weatherForecastDailyInfo>)
void LocationController::getWeatherForecastResult
               (int param_1,int param_2,int *param_3,int *param_4)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *local_3c;
  int *local_38;
  int *local_34;
  undefined4 local_30;
  int *local_2c;

  if (param_2 == 0) {
    LocationController::errorOccured(param_1,1);
    return;
  }
  if ((*(int *)(*param_3 + 0xc) == *(int *)(*param_3 + 8)) &&
     (*(int *)(*param_4 + 0xc) == *(int *)(*param_4 + 8))) {
    LocationController::errorOccured(param_1,4);
  }
  else {
    iVar4 = *(int *)(param_1 + 0x54);
    iVar7 = *(int *)(iVar4 + 0xc);
    piVar3 = (int *)(iVar4 + (*(int *)(iVar4 + 8) + 4) * 4);
    while (piVar3 != (int *)(iVar4 + (iVar7 + 4) * 4)) {
      piVar6 = piVar3 + 1;
      piVar2 = (int *)*piVar3;
      piVar3 = piVar6;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x10))();
      }
    }
    QList<QObject*>::clear(param_1 + 0x54);
    iVar4 = *param_3;
    iVar7 = *(int *)(iVar4 + 8);
    if (0 < *(int *)(iVar4 + 0xc) - iVar7) {
      iVar8 = 0;
      do {
        puVar5 = *(undefined4 **)(iVar4 + (iVar8 + iVar7 + 4) * 4);
        local_3c = (int *)*puVar5;
        if (1 < *local_3c + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(local_3c);
          } while (!bVar1);
          *local_3c = *local_3c + 1;
          DataMemoryBarrier(0xf);
        }
        local_38 = (int *)puVar5[1];
        local_34 = (int *)puVar5[2];
        if (1 < *local_34 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(local_34);
          } while (!bVar1);
          *local_34 = *local_34 + 1;
          DataMemoryBarrier(0xf);
        }
        QDateTime::QDateTime(&local_30,puVar5 + 3);
        piVar3 = (int *)operator new(0x18);
        WeatherFHData::WeatherFHData(piVar3,&local_3c,0);
        QDateTime::~QDateTime(&local_30);
        if (*local_34 == 0) {
LAB_001bd5a0:
          QArrayData::deallocate(local_34,2,4);
          iVar4 = *local_3c;
          if (iVar4 == 0) goto LAB_001bd5bc;
LAB_001bd48c:
          if (iVar4 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar4 = *local_3c;
              bVar1 = (bool)hasExclusiveAccess(local_3c);
            } while (!bVar1);
            *local_3c = iVar4 + -1;
            DataMemoryBarrier(0xf);
            if (iVar4 + -1 == 0) goto LAB_001bd5bc;
          }
        }
        else {
          if (*local_34 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar4 = *local_34;
              bVar1 = (bool)hasExclusiveAccess(local_34);
            } while (!bVar1);
            *local_34 = iVar4 + -1;
            DataMemoryBarrier(0xf);
            if (iVar4 + -1 == 0) goto LAB_001bd5a0;
          }
          iVar4 = *local_3c;
          if (iVar4 != 0) goto LAB_001bd48c;
LAB_001bd5bc:
          QArrayData::deallocate(local_3c,2,4);
        }
        iVar8 = iVar8 + 1;
        local_3c = piVar3;
        QList<QObject*>::append(param_1 + 0x54,&local_3c);
        iVar4 = *param_3;
        iVar7 = *(int *)(iVar4 + 8);
      } while (iVar8 < *(int *)(iVar4 + 0xc) - iVar7);
    }
    iVar4 = *(int *)(param_1 + 0x50);
    iVar7 = *(int *)(iVar4 + 0xc);
    piVar3 = (int *)(iVar4 + (*(int *)(iVar4 + 8) + 4) * 4);
    while (piVar3 != (int *)(iVar4 + (iVar7 + 4) * 4)) {
      piVar6 = piVar3 + 1;
      piVar2 = (int *)*piVar3;
      piVar3 = piVar6;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x10))();
      }
    }
    QList<QObject*>::clear(param_1 + 0x50);
    iVar4 = *param_4;
    iVar7 = *(int *)(iVar4 + 8);
    if (0 < *(int *)(iVar4 + 0xc) - iVar7) {
      iVar8 = 0;
      do {
        puVar5 = *(undefined4 **)(iVar4 + (iVar8 + iVar7 + 4) * 4);
        local_3c = (int *)*puVar5;
        if (1 < *local_3c + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(local_3c);
          } while (!bVar1);
          *local_3c = *local_3c + 1;
          DataMemoryBarrier(0xf);
        }
        local_38 = (int *)puVar5[1];
        if (1 < *local_38 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(local_38);
          } while (!bVar1);
          *local_38 = *local_38 + 1;
          DataMemoryBarrier(0xf);
        }
        local_34 = (int *)puVar5[2];
        local_30 = puVar5[3];
        local_2c = (int *)puVar5[4];
        if (1 < *local_2c + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(local_2c);
          } while (!bVar1);
          *local_2c = *local_2c + 1;
          DataMemoryBarrier(0xf);
        }
        piVar3 = (int *)operator new(0x1c);
        WeatherFDData::WeatherFDData(piVar3,&local_3c,0);
        if (*local_2c == 0) {
LAB_001bd7f8:
          QArrayData::deallocate(local_2c,2,4);
          iVar4 = *local_38;
          if (iVar4 == 0) goto LAB_001bd814;
LAB_001bd680:
          if (iVar4 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar4 = *local_38;
              bVar1 = (bool)hasExclusiveAccess(local_38);
            } while (!bVar1);
            *local_38 = iVar4 + -1;
            DataMemoryBarrier(0xf);
            if (iVar4 + -1 == 0) goto LAB_001bd814;
          }
          iVar4 = *local_3c;
          if (iVar4 != 0) goto LAB_001bd6c0;
LAB_001bd830:
          QArrayData::deallocate(local_3c,2,4);
        }
        else {
          if (*local_2c != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar4 = *local_2c;
              bVar1 = (bool)hasExclusiveAccess(local_2c);
            } while (!bVar1);
            *local_2c = iVar4 + -1;
            DataMemoryBarrier(0xf);
            if (iVar4 + -1 == 0) goto LAB_001bd7f8;
          }
          iVar4 = *local_38;
          if (iVar4 != 0) goto LAB_001bd680;
LAB_001bd814:
          QArrayData::deallocate(local_38,2,4);
          iVar4 = *local_3c;
          if (iVar4 == 0) goto LAB_001bd830;
LAB_001bd6c0:
          if (iVar4 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar4 = *local_3c;
              bVar1 = (bool)hasExclusiveAccess(local_3c);
            } while (!bVar1);
            *local_3c = iVar4 + -1;
            DataMemoryBarrier(0xf);
            if (iVar4 + -1 == 0) goto LAB_001bd830;
          }
        }
        iVar8 = iVar8 + 1;
        local_3c = piVar3;
        QList<QObject*>::append(param_1 + 0x50,&local_3c);
        iVar4 = *param_4;
        iVar7 = *(int *)(iVar4 + 8);
      } while (iVar8 < *(int *)(iVar4 + 0xc) - iVar7);
    }
    LocationController::forecastChanged(param_1);
    LocationController::getWeatherForecastFinished(param_1);
  }
  return;
}

// 0x001bd8b8  LocationController::getAQIForecastResult(bool, QList<aqiForecastHourlyInfo>, QList<aqiForecastDailyInfo>)
void LocationController::getAQIForecastResult
               (int param_1,int param_2,int *param_3,int *param_4)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  uint *__dest;
  uint uVar4;
  size_t __n;
  int iVar5;
  uint *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint in_fpscr;
  undefined4 uVar13;
  float fVar14;
  int *local_38;
  int *local_34;
  undefined1 auStack_30 [12];

  iVar12 = DAT_001bddf4 + 0x1bd8d0;
  if (param_2 == 0) {
    LocationController::errorOccured(param_1,2);
    return;
  }
  if ((*(int *)(*param_3 + 0xc) == *(int *)(*param_3 + 8)) &&
     (*(int *)(*param_4 + 0xc) == *(int *)(*param_4 + 8))) {
    LocationController::errorOccured(param_1,4);
    return;
  }
  iVar5 = *(int *)(param_1 + 0x5c);
  iVar10 = *(int *)(iVar5 + 0xc);
  piVar3 = (int *)(iVar5 + (*(int *)(iVar5 + 8) + 4) * 4);
  while (piVar3 != (int *)(iVar5 + (iVar10 + 4) * 4)) {
    piVar8 = piVar3 + 1;
    piVar2 = (int *)*piVar3;
    piVar3 = piVar8;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x10))();
    }
  }
  iVar11 = param_1 + 0x5c;
  QList<QObject*>::clear(iVar11);
  iVar5 = *param_3;
  iVar10 = *(int *)(iVar5 + 8);
  if (0 < *(int *)(iVar5 + 0xc) - iVar10) {
    iVar9 = 0;
    do {
      puVar7 = *(undefined4 **)(iVar5 + (iVar9 + iVar10 + 4) * 4);
      local_38 = (int *)*puVar7;
      local_34 = (int *)puVar7[1];
      if (1 < *local_34 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar1);
        *local_34 = *local_34 + 1;
        DataMemoryBarrier(0xf);
      }
      QDateTime::QDateTime(auStack_30,puVar7 + 2);
      piVar3 = (int *)operator new(0x14);
      AQIFHData::AQIFHData(piVar3,&local_38,0);
      QDateTime::~QDateTime(auStack_30);
      if (*local_34 == 0) {
LAB_001bda4c:
        QArrayData::deallocate(local_34,2,4);
      }
      else if (*local_34 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_34;
          bVar1 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar1);
        *local_34 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_001bda4c;
      }
      iVar9 = iVar9 + 1;
      local_38 = piVar3;
      QList<QObject*>::append(iVar11,&local_38);
      iVar5 = *param_3;
      iVar10 = *(int *)(iVar5 + 8);
    } while (iVar9 < *(int *)(iVar5 + 0xc) - iVar10);
  }
  iVar5 = WeatherData::isValid(*(undefined4 *)(param_1 + 0x48));
  if (iVar5 == 0) goto LAB_001bdbd4;
  puVar6 = *(uint **)(param_1 + 0x5c);
  uVar4 = puVar6[2];
  if (puVar6[3] == uVar4) goto LAB_001bdbd4;
  if (1 < *puVar6) {
    piVar3 = (int *)QListData::detach(iVar11,puVar6[1]);
    iVar5 = *(int *)(param_1 + 0x5c);
    __dest = (uint *)(iVar5 + (*(int *)(iVar5 + 8) + 4) * 4);
    if ((puVar6 + uVar4 + 4 != __dest) &&
       (__n = (iVar5 + (*(int *)(iVar5 + 0xc) + 4) * 4) - (int)__dest, 3 < (int)__n)) {
      memcpy(__dest,puVar6 + uVar4 + 4,__n);
    }
    if (*piVar3 == 0) {
LAB_001bdd98:
      QListData::dispose(piVar3);
      puVar6 = *(uint **)(param_1 + 0x5c);
    }
    else {
      if (*piVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_001bdd98;
      }
      puVar6 = *(uint **)(param_1 + 0x5c);
    }
  }
  iVar12 = QMetaObject::cast
                     (*(undefined4 *)(iVar12 + DAT_001bddf8),puVar6[puVar6[2] + 4]);
  iVar5 = *(int *)(param_1 + 0x48);
  piVar3 = (int *)GlobalController::getInstance();
  if (*(int *)(*piVar3 + 0x30) == 0x4000) {
    uVar13 = *(undefined4 *)(iVar5 + 0xc);
  }
  else {
    uVar13 = *(undefined4 *)(iVar5 + 0x10);
  }
  fVar14 = (float)VectorSignedToFloat(uVar13,(byte)(in_fpscr >> 0x16) & 3);
  if (fVar14 == DAT_001bddf0) {
    local_38 = (int *)QString::fromAscii_helper(DAT_001bddfc + 0x1bdb74,2);
  }
  else {
    AirHandler::getValueString(&local_38,0x12);
  }
  uVar13 = QString::toInt(&local_38,0,10);
  *(undefined4 *)(iVar12 + 8) = uVar13;
  AQIFHData::infoChanged(iVar12);
  if (*local_38 != 0) {
    if (*local_38 == -1) goto LAB_001bdbd4;
    DataMemoryBarrier(0xf);
    do {
      iVar12 = *local_38;
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = iVar12 + -1;
    DataMemoryBarrier(0xf);
    if (iVar12 + -1 != 0) goto LAB_001bdbd4;
  }
  QArrayData::deallocate(local_38,2,4);
LAB_001bdbd4:
  iVar12 = *(int *)(param_1 + 0x58);
  iVar5 = *(int *)(iVar12 + 0xc);
  piVar3 = (int *)(iVar12 + (*(int *)(iVar12 + 8) + 4) * 4);
  while (piVar3 != (int *)(iVar12 + (iVar5 + 4) * 4)) {
    piVar8 = piVar3 + 1;
    piVar2 = (int *)*piVar3;
    piVar3 = piVar8;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x10))();
    }
  }
  QList<QObject*>::clear(param_1 + 0x58);
  iVar12 = *param_4;
  iVar5 = *(int *)(iVar12 + 8);
  if (0 < *(int *)(iVar12 + 0xc) - iVar5) {
    iVar10 = 0;
    do {
      puVar7 = *(undefined4 **)(iVar12 + (iVar10 + iVar5 + 4) * 4);
      local_38 = (int *)*puVar7;
      if (1 < *local_38 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = *local_38 + 1;
        DataMemoryBarrier(0xf);
      }
      local_34 = (int *)*(undefined8 *)(puVar7 + 1);
      piVar3 = (int *)operator new(0x14);
      AQIFDData::AQIFDData(piVar3,&local_38,0);
      if (*local_38 == 0) {
LAB_001bdd1c:
        QArrayData::deallocate(local_38,2,4);
      }
      else if (*local_38 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar12 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar12 + -1;
        DataMemoryBarrier(0xf);
        if (iVar12 + -1 == 0) goto LAB_001bdd1c;
      }
      iVar10 = iVar10 + 1;
      local_38 = piVar3;
      QList<QObject*>::append(param_1 + 0x58,&local_38);
      iVar12 = *param_4;
      iVar5 = *(int *)(iVar12 + 8);
    } while (iVar10 < *(int *)(iVar12 + 0xc) - iVar5);
  }
  LocationController::forecastChanged(param_1);
  LocationController::getAQIForecastFinished(param_1);
  return;
}

// 0x001bde00  LocationController::searchCityResult(bool, QList<cityInfo>)
void LocationController::searchCityResult
               (int param_1,int param_2,int *param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  int *piVar9;
  uint *local_38;
  uint *local_34;
  int *local_30;
  uint *local_2c [2];

  local_30 = *(int **)(param_1 + 0x44);
  puVar7 = *(uint **)(DAT_001be0b8 + 0x1bde14 + DAT_001be0bc);
  *(uint **)(param_1 + 0x44) = puVar7;
  local_2c[0] = puVar7;
  QList<cityInfo>::~QList(&local_30);
  QList<cityInfo>::~QList(local_2c);
  local_38 = puVar7;
  if (param_2 == 0) {
    iVar5 = *param_3;
  }
  else {
    iVar5 = *param_3;
    iVar6 = *(int *)(iVar5 + 8);
    if (0 < *(int *)(iVar5 + 0xc) - iVar6) {
      iVar8 = 0;
      do {
        iVar5 = *(int *)(iVar5 + (iVar8 + iVar6 + 4) * 4);
        if (*local_38 < 2) {
          local_30 = *(int **)(iVar5 + 0x14);
          if (1 < *local_30 + 1U) {
            DataMemoryBarrier(0xf);
            do {
              bVar1 = (bool)hasExclusiveAccess(local_30);
            } while (!bVar1);
            *local_30 = *local_30 + 1;
            DataMemoryBarrier(0xf);
          }
          puVar2 = (undefined4 *)QListData::append(&local_38);
          *puVar2 = local_30;
        }
        else {
          puVar2 = (undefined4 *)QList<QString>::detach_helper_grow(&local_38,0x7fffffff,1);
          if (puVar2 != (undefined4 *)0x0) {
            piVar9 = *(int **)(iVar5 + 0x14);
            *puVar2 = piVar9;
            if (1 < *piVar9 + 1U) {
              DataMemoryBarrier(0xf);
              do {
                bVar1 = (bool)hasExclusiveAccess(piVar9);
              } while (!bVar1);
              *piVar9 = *piVar9 + 1;
              DataMemoryBarrier(0xf);
            }
          }
        }
        iVar5 = *param_3;
        iVar8 = iVar8 + 1;
        iVar6 = *(int *)(iVar5 + 8);
      } while (iVar8 < *(int *)(iVar5 + 0xc) - iVar6);
    }
  }
  if (*(int *)(param_1 + 0x44) != iVar5) {
    QList<cityInfo>::QList(local_2c,param_3);
    puVar7 = *(uint **)(param_1 + 0x44);
    *(uint **)(param_1 + 0x44) = local_2c[0];
    local_2c[0] = puVar7;
    QList<cityInfo>::~QList(local_2c);
  }
  local_34 = local_38;
  if (*local_38 == 0) {
    QListData::detach(&local_34,local_38[1]);
    uVar3 = local_34[3];
    puVar4 = local_38 + local_38[2] + 4;
    for (puVar7 = local_34 + local_34[2] + 4; puVar7 != local_34 + uVar3 + 4; puVar7 = puVar7 + 1) {
      if (puVar7 != (uint *)0x0) {
        piVar9 = (int *)*puVar4;
        *puVar7 = (uint)piVar9;
        if (1 < *piVar9 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = *piVar9 + 1;
          DataMemoryBarrier(0xf);
        }
      }
      puVar4 = puVar4 + 1;
    }
  }
  else if (*local_38 != 0xffffffff) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = *local_38 + 1;
    DataMemoryBarrier(0xf);
  }
  LocationController::fuzzySearchCityResult(param_1,param_2,&local_34);
  QList<QString>::~QList(&local_34);
  QList<QString>::~QList(&local_38);
  return;
}

// 0x001be0c0  LocationController::LocationController(QObject*)
int * LocationController::LocationController(int *param_1)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  int *local_1b8;
  int *local_1b4;
  int *local_1b0;
  int *local_1ac;
  undefined1 auStack_1a8 [4];
  undefined1 auStack_1a4 [4];
  undefined1 auStack_1a0 [4];
  undefined1 auStack_19c [4];
  undefined1 auStack_198 [4];
  undefined1 auStack_194 [4];
  undefined1 auStack_190 [4];
  undefined1 auStack_18c [4];
  undefined1 auStack_188 [4];
  undefined1 auStack_184 [4];
  int *local_180;
  int *local_17c;
  int *local_178;
  int *local_174;
  int *local_170;
  int *local_16c;
  int *local_168;
  int *local_164;
  int *local_160;
  int *local_15c;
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
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  int *local_58;
  int *local_54;
  int *local_50;
  int *local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30;
  int *local_2c;

  iVar7 = DAT_001bf0c8;
  QObject::QObject();
  iVar12 = DAT_001bf0d8;
  iVar3 = DAT_001bf0d4;
  iVar5 = DAT_001bf0d0;
  iVar7 = iVar7 + 0x1be0dc;
  *param_1 = *(int *)(iVar7 + DAT_001bf0cc) + 8;
  piVar8 = *(int **)(iVar7 + iVar5);
  param_1[3] = (int)piVar8;
  param_1[4] = (int)piVar8;
  param_1[5] = (int)piVar8;
  param_1[6] = (int)piVar8;
  param_1[7] = (int)piVar8;
  param_1[8] = (int)piVar8;
  param_1[9] = (int)piVar8;
  param_1[10] = (int)piVar8;
  param_1[0xb] = (int)piVar8;
  param_1[0xc] = (int)piVar8;
  param_1[0xd] = (int)piVar8;
  param_1[0xe] = (int)piVar8;
  param_1[0xf] = (int)piVar8;
  param_1[0x10] = (int)piVar8;
  iVar5 = *(int *)(iVar7 + iVar3);
  param_1[0x12] = 0;
  param_1[0x11] = iVar5;
  param_1[0x14] = iVar5;
  param_1[0x15] = iVar5;
  param_1[0x16] = iVar5;
  param_1[0x17] = iVar5;
  param_1[0x13] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  QMetaObject::normalizedType(&local_180,iVar12 + 0x1be10c);
  QMetaType::registerNormalizedType
            (&local_180,*(undefined4 *)(iVar7 + DAT_001bf0dc),*(undefined4 *)(iVar7 + DAT_001bf0e0),
             0x1c,3,0);
  if (*local_180 == 0) {
LAB_001bf444:
    QArrayData::deallocate(local_180,1,4);
  }
  else if (*local_180 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_180;
      bVar1 = (bool)hasExclusiveAccess(local_180);
    } while (!bVar1);
    *local_180 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_001bf444;
  }
  QMetaObject::normalizedType(&local_17c,DAT_001bf0e4 + 0x1be1ec);
  QMetaType::registerNormalizedType
            (&local_17c,*(undefined4 *)(iVar7 + DAT_001bf0e8),*(undefined4 *)(iVar7 + DAT_001bf0ec),
             0x30,3,0);
  if (*local_17c == 0) {
LAB_001bf424:
    QArrayData::deallocate(local_17c,1,4);
  }
  else if (*local_17c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_17c;
      bVar1 = (bool)hasExclusiveAccess(local_17c);
    } while (!bVar1);
    *local_17c = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_001bf424;
  }
  QMetaObject::normalizedType(&local_178,DAT_001bf0f0 + 0x1be26c);
  QMetaType::registerNormalizedType
            (&local_178,*(undefined4 *)(iVar7 + DAT_001bf0f4),*(undefined4 *)(iVar7 + DAT_001bf0f8),
             4,7,0);
  if (*local_178 == 0) {
LAB_001bf434:
    QArrayData::deallocate(local_178,1,4);
  }
  else if (*local_178 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_178;
      bVar1 = (bool)hasExclusiveAccess(local_178);
    } while (!bVar1);
    *local_178 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_001bf434;
  }
  QMetaObject::normalizedType(&local_174,DAT_001bf0fc + 0x1be2ec);
  QMetaType::registerNormalizedType
            (&local_174,*(undefined4 *)(iVar7 + DAT_001bf100),*(undefined4 *)(iVar7 + DAT_001bf104),
             4,7,0);
  if (*local_174 == 0) {
LAB_001bf368:
    QArrayData::deallocate(local_174,1,4);
  }
  else if (*local_174 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_174;
      bVar1 = (bool)hasExclusiveAccess(local_174);
    } while (!bVar1);
    *local_174 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_001bf368;
  }
  QMetaObject::normalizedType(&local_170,DAT_001bf108 + 0x1be36c);
  QMetaType::registerNormalizedType
            (&local_170,*(undefined4 *)(iVar7 + DAT_001bf10c),*(undefined4 *)(iVar7 + DAT_001bf110),
             4,7,0);
  if (*local_170 == 0) {
LAB_001bf358:
    QArrayData::deallocate(local_170,1,4);
  }
  else if (*local_170 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_170;
      bVar1 = (bool)hasExclusiveAccess(local_170);
    } while (!bVar1);
    *local_170 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_001bf358;
  }
  QMetaObject::normalizedType(&local_16c,DAT_001bf114 + 0x1be3ec);
  QMetaType::registerNormalizedType
            (&local_16c,*(undefined4 *)(iVar7 + DAT_001bf118),*(undefined4 *)(iVar7 + DAT_001bf11c),
             4,7,0);
  if (*local_16c == 0) {
LAB_001bf454:
    QArrayData::deallocate(local_16c,1,4);
  }
  else if (*local_16c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_16c;
      bVar1 = (bool)hasExclusiveAccess(local_16c);
    } while (!bVar1);
    *local_16c = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_001bf454;
  }
  QMetaObject::normalizedType(&local_168,DAT_001bf120 + 0x1be46c);
  QMetaType::registerNormalizedType
            (&local_168,*(undefined4 *)(iVar7 + DAT_001bf124),*(undefined4 *)(iVar7 + DAT_001bf128),
             4,7,0);
  if (*local_168 == 0) {
LAB_001bf464:
    QArrayData::deallocate(local_168,1,4);
  }
  else if (*local_168 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_168;
      bVar1 = (bool)hasExclusiveAccess(local_168);
    } while (!bVar1);
    *local_168 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_001bf464;
  }
  QMetaObject::normalizedType(&local_164,DAT_001bf12c + 0x1be4ec);
  QMetaType::registerNormalizedType
            (&local_164,*(undefined4 *)(iVar7 + DAT_001bf130),*(undefined4 *)(iVar7 + DAT_001bf134),
             4,0x14,0);
  if (*local_164 == 0) {
LAB_001bf49c:
    QArrayData::deallocate(local_164,1,4);
  }
  else if (*local_164 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_164;
      bVar1 = (bool)hasExclusiveAccess(local_164);
    } while (!bVar1);
    *local_164 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_001bf49c;
  }
  iVar3 = DAT_001bf13c;
  iVar5 = DAT_001bf138;
  *(undefined1 *)(param_1 + 2) = 1;
  uVar11 = *(undefined4 *)(iVar7 + iVar5);
  iVar5 = QSettings::contains(uVar11,iVar3 + 0x1be588);
  if (iVar5 == 0) {
    QVariant::QVariant(auStack_a8,(char)param_1[2]);
    QSettings::setValue(uVar11,DAT_001bf1d4 + 0x1bf35c,auStack_a8);
    QVariant::~QVariant(auStack_a8);
  }
  else {
    local_50 = (int *)0x80000000;
    local_58 = (int *)0x0;
    QSettings::value(auStack_b8,uVar11,DAT_001bf140 + 0x1be5c0,&local_58);
    uVar2 = QVariant::toBool(auStack_b8);
    *(undefined1 *)(param_1 + 2) = uVar2;
    QVariant::~QVariant(auStack_b8);
    QVariant::~QVariant(&local_58);
  }
  iVar5 = QSettings::contains(uVar11,DAT_001bf144 + 0x1be5f8);
  if (iVar5 != 0) {
    local_50 = (int *)0x80000000;
    local_58 = (int *)0x0;
    QSettings::value(auStack_98,uVar11,DAT_001bf1d8 + 0x1bf550,&local_58);
    QVariant::toString(&local_1b8,auStack_98);
    piVar6 = (int *)param_1[3];
    param_1[3] = (int)local_1b8;
    local_1b8 = piVar6;
    if (*piVar6 == 0) {
LAB_001bf818:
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
      if (iVar5 + -1 == 0) goto LAB_001bf818;
    }
    QVariant::~QVariant(auStack_98);
    QVariant::~QVariant(&local_58);
    local_50 = (int *)0x80000000;
    local_58 = (int *)0x0;
    QSettings::value(auStack_88,uVar11,DAT_001bf1dc + 0x1bf5fc,&local_58);
    QVariant::toString(&local_1b4,auStack_88);
    piVar6 = (int *)param_1[6];
    param_1[6] = (int)local_1b4;
    local_1b4 = piVar6;
    if (*piVar6 == 0) {
LAB_001bf854:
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
      if (iVar5 + -1 == 0) goto LAB_001bf854;
    }
    QVariant::~QVariant(auStack_88);
    QVariant::~QVariant(&local_58);
    local_50 = (int *)0x80000000;
    local_58 = (int *)0x0;
    QSettings::value(auStack_78,uVar11,DAT_001bf1e0 + 0x1bf6a4,&local_58);
    QVariant::toString(&local_1b0,auStack_78);
    piVar6 = (int *)param_1[7];
    param_1[7] = (int)local_1b0;
    local_1b0 = piVar6;
    if (*piVar6 == 0) {
LAB_001bf840:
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
      if (iVar5 + -1 == 0) goto LAB_001bf840;
    }
    QVariant::~QVariant(auStack_78);
    QVariant::~QVariant(&local_58);
    local_50 = (int *)0x80000000;
    local_58 = (int *)0x0;
    QSettings::value(auStack_68,uVar11,DAT_001bf1e4 + 0x1bf74c,&local_58);
    QVariant::toString(&local_1ac,auStack_68);
    piVar6 = (int *)param_1[5];
    param_1[5] = (int)local_1ac;
    local_1ac = piVar6;
    if (*piVar6 == 0) {
LAB_001bf82c:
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
      if (iVar5 + -1 == 0) goto LAB_001bf82c;
    }
    QVariant::~QVariant(auStack_68);
    QVariant::~QVariant(&local_58);
    piVar6 = (int *)GlobalController::getInstance();
    if (*(int *)(*piVar6 + 0xc) == 0x1001) {
      QString::operator=(param_1 + 4,param_1 + 6);
    }
    else {
      piVar6 = (int *)GlobalController::getInstance();
      if (*(int *)(*piVar6 + 0xc) == 0x1002) {
        piVar6 = param_1 + 7;
      }
      else {
        piVar6 = param_1 + 5;
      }
      QString::operator=(param_1 + 4,piVar6);
    }
  }
  if ((char)param_1[2] != '\0') {
    QString::operator=(param_1 + 10,param_1 + 3);
    QString::operator=(param_1 + 0xb,param_1 + 4);
    QString::operator=(param_1 + 0xc,param_1 + 5);
    QString::operator=(param_1 + 0xd,param_1 + 6);
    QString::operator=(param_1 + 0xe,param_1 + 7);
    QString::operator=(param_1 + 0xf,param_1 + 8);
    QString::operator=(param_1 + 0x10,param_1 + 9);
  }
  local_30 = 0;
  local_58 = piVar8;
  local_2c = piVar8;
  QString::fromUtf8_helper(&local_160,DAT_001bf148 + 0x1be628,0);
  piVar6 = local_58;
  piVar8 = local_160;
  local_160 = local_58;
  local_58 = piVar8;
  if (*piVar6 == 0) {
LAB_001bf474:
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
    if (iVar5 + -1 == 0) goto LAB_001bf474;
  }
  QString::fromUtf8_helper(&local_15c,DAT_001bf14c + 0x1be690,0);
  piVar6 = local_2c;
  piVar8 = local_15c;
  local_15c = local_2c;
  local_2c = piVar8;
  if (*piVar6 == 0) {
LAB_001bf488:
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
    if (iVar5 + -1 == 0) goto LAB_001bf488;
  }
  local_54 = (int *)0x1869f;
  local_50 = (int *)0x1869f;
  local_4c = (int *)0x1869f;
  local_3c = 99999;
  local_38 = 99999;
  local_34 = 99999;
  local_48 = (int *)0x1869f;
  local_44 = (int *)0x1869f;
  local_40 = (int *)0x1869f;
  iVar3 = operator new(0x38);
  WeatherData::WeatherData(iVar3,&local_58,0);
  puVar4 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_001bf150;
  puVar4[3] = iVar3;
  puVar4[2] = *(undefined4 *)(iVar7 + iVar5);
  puVar4[1] = 1;
  *puVar4 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar4,iVar3,1);
  piVar8 = (int *)param_1[0x13];
  param_1[0x12] = iVar3;
  param_1[0x13] = (int)puVar4;
  if (piVar8 != (int *)0x0) {
    piVar6 = piVar8 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      (*(code *)piVar8[2])(piVar8);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      operator delete(piVar8);
    }
  }
  if (*local_2c == 0) {
LAB_001bf4bc:
    QArrayData::deallocate(local_2c,2,4);
  }
  else if (*local_2c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_2c;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_001bf4bc;
  }
  if (*local_58 == 0) {
LAB_001bf4ac:
    QArrayData::deallocate(local_58,2,4);
  }
  else if (*local_58 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_58;
      bVar1 = (bool)hasExclusiveAccess(local_58);
    } while (!bVar1);
    *local_58 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_001bf4ac;
  }
  local_58 = (int *)param_1[3];
  if (1 < *local_58 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_58);
    } while (!bVar1);
    *local_58 = *local_58 + 1;
    DataMemoryBarrier(0xf);
  }
  local_54 = (int *)param_1[4];
  if (1 < *local_54 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_54);
    } while (!bVar1);
    *local_54 = *local_54 + 1;
    DataMemoryBarrier(0xf);
  }
  local_50 = (int *)param_1[5];
  if (1 < *local_50 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_50);
    } while (!bVar1);
    *local_50 = *local_50 + 1;
    DataMemoryBarrier(0xf);
  }
  local_4c = (int *)param_1[6];
  if (1 < *local_4c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = *local_4c + 1;
    DataMemoryBarrier(0xf);
  }
  local_48 = (int *)param_1[7];
  if (1 < *local_48 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = *local_48 + 1;
    DataMemoryBarrier(0xf);
  }
  local_44 = (int *)param_1[8];
  if (1 < *local_44 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_44);
    } while (!bVar1);
    *local_44 = *local_44 + 1;
    DataMemoryBarrier(0xf);
  }
  local_40 = (int *)param_1[9];
  if (1 < *local_40 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar1);
    *local_40 = *local_40 + 1;
    DataMemoryBarrier(0xf);
  }
  iVar3 = operator new(0x5c);
  LocationRunner::LocationRunner(iVar3,&local_58,0);
  puVar4 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_001bf154;
  puVar4[3] = iVar3;
  puVar4[2] = *(undefined4 *)(iVar7 + iVar5);
  puVar4[1] = 1;
  *puVar4 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar4,iVar3,1);
  piVar8 = (int *)param_1[0x19];
  param_1[0x18] = iVar3;
  param_1[0x19] = (int)puVar4;
  if (piVar8 != (int *)0x0) {
    piVar6 = piVar8 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      (*(code *)piVar8[2])(piVar8);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      operator delete(piVar8);
    }
  }
  if (*local_40 == 0) {
LAB_001bf414:
    QArrayData::deallocate(local_40,2,4);
  }
  else if (*local_40 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_40;
      bVar1 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar1);
    *local_40 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_001bf414;
  }
  if (*local_44 == 0) {
LAB_001bf378:
    QArrayData::deallocate(local_44,2,4);
    iVar5 = *local_48;
    if (iVar5 != 0) goto LAB_001beae8;
LAB_001bf394:
    QArrayData::deallocate(local_48,2,4);
    iVar5 = *local_4c;
    if (iVar5 == 0) goto LAB_001bf3b0;
LAB_001beb28:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_4c;
        bVar1 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar1);
      *local_4c = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_001bf3b0;
    }
    iVar5 = *local_50;
    if (iVar5 != 0) goto LAB_001beb68;
LAB_001bf3cc:
    QArrayData::deallocate(local_50,2,4);
    iVar5 = *local_54;
    if (iVar5 == 0) goto LAB_001bf3e8;
LAB_001beba8:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_54;
        bVar1 = (bool)hasExclusiveAccess(local_54);
      } while (!bVar1);
      *local_54 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_001bf3e8;
    }
    iVar5 = *local_58;
  }
  else {
    if (*local_44 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_44;
        bVar1 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar1);
      *local_44 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_001bf378;
    }
    iVar5 = *local_48;
    if (iVar5 == 0) goto LAB_001bf394;
LAB_001beae8:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_48;
        bVar1 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar1);
      *local_48 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_001bf394;
    }
    iVar5 = *local_4c;
    if (iVar5 != 0) goto LAB_001beb28;
LAB_001bf3b0:
    QArrayData::deallocate(local_4c,2,4);
    iVar5 = *local_50;
    if (iVar5 == 0) goto LAB_001bf3cc;
LAB_001beb68:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_50;
        bVar1 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar1);
      *local_50 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_001bf3cc;
    }
    iVar5 = *local_54;
    if (iVar5 != 0) goto LAB_001beba8;
LAB_001bf3e8:
    QArrayData::deallocate(local_54,2,4);
    iVar5 = *local_58;
  }
  if (iVar5 != 0) {
    if (iVar5 == -1) goto LAB_001bec18;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_58;
      bVar1 = (bool)hasExclusiveAccess(local_58);
    } while (!bVar1);
    *local_58 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 != 0) goto LAB_001bec18;
  }
  QArrayData::deallocate(local_58,2,4);
LAB_001bec18:
  local_158 = *(undefined4 *)(iVar7 + DAT_001bf158);
  local_154 = 0;
  local_150 = *(undefined4 *)(iVar7 + DAT_001bf15c);
  iVar12 = param_1[0x18];
  local_14c = 0;
  puVar4 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_001bf160;
  *puVar4 = 1;
  iVar3 = DAT_001bf164;
  puVar4[1] = *(undefined4 *)(iVar7 + iVar5);
  puVar4[2] = local_150;
  puVar4[3] = local_14c;
  uVar9 = *(undefined4 *)(iVar7 + iVar3);
  QObject::connectImpl
            (auStack_1a8,iVar12,&local_158,param_1,&local_150,puVar4,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_1a8);
  local_148 = *(undefined4 *)(iVar7 + DAT_001bf168);
  local_144 = 0;
  local_140 = *(undefined4 *)(iVar7 + DAT_001bf16c);
  iVar3 = param_1[0x18];
  local_13c = 0;
  puVar4 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_001bf170;
  *puVar4 = 1;
  uVar11 = *(undefined4 *)(iVar7 + iVar5);
  puVar4[2] = local_140;
  puVar4[1] = uVar11;
  puVar4[3] = local_13c;
  QObject::connectImpl
            (auStack_1a4,iVar3,&local_148,param_1,&local_140,puVar4,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_1a4);
  local_138 = *(undefined4 *)(iVar7 + DAT_001bf174);
  local_134 = 0;
  local_130 = *(undefined4 *)(iVar7 + DAT_001bf178);
  iVar12 = param_1[0x18];
  local_12c = 0;
  puVar4 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_001bf17c;
  *puVar4 = 1;
  iVar3 = DAT_001bf180;
  puVar4[1] = *(undefined4 *)(iVar7 + iVar5);
  puVar4[2] = local_130;
  puVar4[3] = local_12c;
  uVar10 = *(undefined4 *)(iVar7 + iVar3);
  QObject::connectImpl
            (auStack_1a0,param_1,&local_138,iVar12,&local_130,puVar4,0,0,uVar10);
  QMetaObject::Connection::~Connection(auStack_1a0);
  local_128 = *(undefined4 *)(iVar7 + DAT_001bf184);
  local_124 = 0;
  local_120 = *(undefined4 *)(iVar7 + DAT_001bf188);
  iVar3 = param_1[0x18];
  local_11c = 0;
  puVar4 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_001bf18c;
  *puVar4 = 1;
  uVar11 = *(undefined4 *)(iVar7 + iVar5);
  puVar4[2] = local_120;
  puVar4[1] = uVar11;
  puVar4[3] = local_11c;
  QObject::connectImpl
            (auStack_19c,param_1,&local_128,iVar3,&local_120,puVar4,0,0,uVar10);
  QMetaObject::Connection::~Connection(auStack_19c);
  local_118 = *(undefined4 *)(iVar7 + DAT_001bf190);
  local_114 = 0;
  local_110 = *(undefined4 *)(iVar7 + DAT_001bf194);
  iVar3 = param_1[0x18];
  local_10c = 0;
  puVar4 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_001bf198;
  *puVar4 = 1;
  uVar11 = *(undefined4 *)(iVar7 + iVar5);
  puVar4[2] = local_110;
  puVar4[1] = uVar11;
  puVar4[3] = local_10c;
  QObject::connectImpl
            (auStack_198,param_1,&local_118,iVar3,&local_110,puVar4,0,0,uVar10);
  QMetaObject::Connection::~Connection(auStack_198);
  local_108 = *(undefined4 *)(iVar7 + DAT_001bf19c);
  local_104 = 0;
  local_100 = *(undefined4 *)(iVar7 + DAT_001bf1a0);
  iVar3 = param_1[0x18];
  local_fc = 0;
  puVar4 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_001bf1a4;
  *puVar4 = 1;
  uVar11 = *(undefined4 *)(iVar7 + iVar5);
  puVar4[2] = local_100;
  puVar4[1] = uVar11;
  puVar4[3] = local_fc;
  QObject::connectImpl
            (auStack_194,iVar3,&local_108,param_1,&local_100,puVar4,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_194);
  local_f8 = *(undefined4 *)(iVar7 + DAT_001bf1a8);
  local_f4 = 0;
  local_f0 = *(undefined4 *)(iVar7 + DAT_001bf1ac);
  iVar3 = param_1[0x18];
  local_ec = 0;
  puVar4 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_001bf1b0;
  *puVar4 = 1;
  uVar13 = *(undefined4 *)(iVar7 + iVar5);
  puVar4[2] = local_f0;
  puVar4[3] = local_ec;
  puVar4[1] = uVar13;
  QObject::connectImpl
            (auStack_190,param_1,&local_f8,iVar3,&local_f0,puVar4,0,0,uVar10);
  QMetaObject::Connection::~Connection(auStack_190);
  local_e8 = *(undefined4 *)(iVar7 + DAT_001bf1b4);
  local_e4 = 0;
  local_e0 = *(undefined4 *)(iVar7 + DAT_001bf1b8);
  iVar3 = param_1[0x18];
  local_dc = 0;
  puVar4 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_001bf1bc;
  *puVar4 = 1;
  uVar11 = *(undefined4 *)(iVar7 + iVar5);
  puVar4[2] = local_e0;
  puVar4[1] = uVar11;
  puVar4[3] = local_dc;
  QObject::connectImpl
            (auStack_18c,iVar3,&local_e8,param_1,&local_e0,puVar4,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_18c);
  local_d8 = *(undefined4 *)(iVar7 + DAT_001bf1c0);
  local_d4 = 0;
  local_d0 = *(undefined4 *)(iVar7 + DAT_001bf1c4);
  iVar5 = param_1[0x18];
  local_cc = 0;
  puVar4 = (undefined4 *)operator new(0x10);
  puVar4[3] = local_cc;
  puVar4[2] = local_d0;
  *puVar4 = 1;
  puVar4[1] = uVar13;
  QObject::connectImpl
            (auStack_188,param_1,&local_d8,iVar5,&local_d0,puVar4,0,0,uVar10);
  QMetaObject::Connection::~Connection(auStack_188);
  local_c8 = *(undefined4 *)(iVar7 + DAT_001bf1c8);
  local_c4 = 0;
  local_c0 = *(undefined4 *)(iVar7 + DAT_001bf1cc);
  iVar3 = param_1[0x18];
  local_bc = 0;
  puVar4 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_001bf1d0;
  *puVar4 = 1;
  uVar11 = *(undefined4 *)(iVar7 + iVar5);
  puVar4[2] = local_c0;
  puVar4[1] = uVar11;
  puVar4[3] = local_bc;
  QObject::connectImpl
            (auStack_184,iVar3,&local_c8,param_1,&local_c0,puVar4,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_184);
  QThread::start(param_1[0x18],7);
  return param_1;
}

// 0x001bf96c  LocationController::getInstance()
int * LocationController::getInstance(void)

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

  iVar7 = DAT_001bfa64 + 0x1bf980;
  piVar6 = *(int **)(iVar7 + DAT_001bfa68);
  if (*piVar6 == 0) {
    iVar3 = operator new(0x68);
    LocationController::LocationController(iVar3,0);
    puVar4 = (undefined4 *)operator new(0x10);
    iVar2 = DAT_001bfa6c;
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

// 0x002879d0  LocationController::metaObject() const
undefined4 LocationController::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_002879f8 + 0x2879e4 + DAT_002879fc);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x00287a00  LocationController::cityChanged()
void LocationController::cityChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00287a1c + 0x287a18 + DAT_00287a20),0,0);
  return;
}

// 0x00287a24  LocationController::weatherChanged()
void LocationController::weatherChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00287a40 + 0x287a3c + DAT_00287a44),1,0);
  return;
}

// 0x00287a48  LocationController::forecastChanged()
void LocationController::forecastChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00287a64 + 0x287a60 + DAT_00287a68),2,0);
  return;
}

// 0x00287a6c  LocationController::getWeatherForecastFinished()
void LocationController::getWeatherForecastFinished(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00287a88 + 0x287a84 + DAT_00287a8c),3,0);
  return;
}

// 0x00287a90  LocationController::getAQIForecastFinished()
void LocationController::getAQIForecastFinished(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00287aac + 0x287aa8 + DAT_00287ab0),4,0);
  return;
}

// 0x00287ab4  LocationController::errorOccured(LocationError::Error)
void LocationController::errorOccured
               (undefined4 param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = 0;
  local_14 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00287af8 + 0x287acc + DAT_00287afc),5,&local_10);
  return;
}

// 0x00287b00  LocationController::onConnectedUpdated(bool)
void LocationController::onConnectedUpdated(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_11;
  undefined4 local_10;
  undefined1 *local_c;

  local_c = &local_11;
  local_10 = 0;
  local_11 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00287b44 + 0x287b18 + DAT_00287b48),6,&local_10);
  return;
}

// 0x00287b4c  LocationController::autoTimezoneUpdated(QString)
void LocationController::autoTimezoneUpdated(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 0;
  local_c = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00287b88 + 0x287b64 + DAT_00287b8c),7,&local_10);
  return;
}

// 0x00287b90  LocationController::setCity(cityInfo)
void LocationController::setCity(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 0;
  local_c = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00287bcc + 0x287ba8 + DAT_00287bd0),8,&local_10);
  return;
}

// 0x00287bd4  LocationController::searchCity(QString)
void LocationController::searchCity(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 0;
  local_c = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00287c10 + 0x287bec + DAT_00287c14),9,&local_10);
  return;
}

// 0x00287c18  LocationController::getWeatherForecast()
void LocationController::getWeatherForecast(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00287c34 + 0x287c30 + DAT_00287c38),10,0);
  return;
}

// 0x00287c3c  LocationController::getAQIForecast()
void LocationController::getAQIForecast(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00287c58 + 0x287c54 + DAT_00287c5c),0xb,0);
  return;
}

// 0x00287c60  LocationController::fuzzySearchCityResult(bool, QStringList)
void LocationController::fuzzySearchCityResult
               (undefined4 param_1,undefined1 param_2,undefined4 param_3)

{
  undefined1 local_19 [5];
  undefined4 local_14;
  undefined1 *local_10;
  undefined4 local_c;

  local_10 = local_19;
  local_14 = 0;
  local_19[0] = param_2;
  local_c = param_3;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00287ca8 + 0x287c74 + DAT_00287cac),0xc,&local_14);
  return;
}

// 0x002880cc  LocationController::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void LocationController::qt_static_metacall
               (int param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  bool bVar2;
  undefined4 uVar3;
  char *pcVar4;
  size_t sVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  uint *puVar17;
  undefined4 *puVar18;
  uint *puStack_60;
  uint *local_5c;
  uint *local_58;
  int *piStack_54;
  int *piStack_50;
  int *piStack_4c;
  int *piStack_48;
  int *piStack_44;
  int *piStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  undefined1 uStack_30;
  int *piStack_2c;

  iVar13 = DAT_00289064 + 0x2880e8;
  if (param_2 != 0) {
    if (param_2 == 10) {
      piVar14 = (int *)param_4[1];
      iVar10 = *piVar14;
      param_4 = (undefined4 *)*param_4;
      if (iVar10 == *(int *)(iVar13 + DAT_00289068)) {
        uVar6 = 0;
        if (piVar14[1] != 0) {
          return;
        }
      }
      else {
        if (iVar10 != *(int *)(iVar13 + DAT_0028906c)) {
          if (iVar10 == *(int *)(iVar13 + DAT_00289070)) {
            if (piVar14[1] == 0) {
              *param_4 = 2;
              return;
            }
            return;
          }
          if (iVar10 == *(int *)(iVar13 + DAT_00289074)) {
            if (piVar14[1] == 0) {
              *param_4 = 3;
              return;
            }
            return;
          }
          if (iVar10 == *(int *)(iVar13 + DAT_00289078)) {
            if (piVar14[1] == 0) {
              *param_4 = 4;
              return;
            }
            return;
          }
          if (iVar10 == *(int *)(iVar13 + DAT_0028907c)) {
            if (piVar14[1] == 0) {
              *param_4 = 5;
              return;
            }
            return;
          }
          if (iVar10 == *(int *)(iVar13 + DAT_00289080)) {
            if (piVar14[1] == 0) {
              *param_4 = 6;
              return;
            }
            return;
          }
          if (iVar10 == *(int *)(iVar13 + DAT_00289084)) {
            if (piVar14[1] == 0) {
              *param_4 = 7;
              return;
            }
            return;
          }
          if (iVar10 == *(int *)(iVar13 + DAT_00289088)) {
            if (piVar14[1] == 0) {
              *param_4 = 8;
              return;
            }
            return;
          }
          if (iVar10 == *(int *)(iVar13 + DAT_0028908c)) {
            if (piVar14[1] == 0) {
              *param_4 = 9;
              return;
            }
            return;
          }
          if (iVar10 == *(int *)(iVar13 + DAT_00289090)) {
            if (piVar14[1] == 0) {
              *param_4 = 10;
              return;
            }
            return;
          }
          if (iVar10 == *(int *)(iVar13 + DAT_00289094)) {
            if (piVar14[1] == 0) {
              *param_4 = 0xb;
              return;
            }
            return;
          }
          if (iVar10 != *(int *)(iVar13 + DAT_00289098)) {
            return;
          }
          if (piVar14[1] == 0) {
            *param_4 = 0xc;
            return;
          }
          return;
        }
        if (piVar14[1] != 0) {
          return;
        }
        uVar6 = 1;
      }
      *param_4 = uVar6;
      return;
    }
    if (param_2 != 0xb) {
      if (param_2 != 1) {
        if (param_2 != 2) {
          return;
        }
        if (param_3 == 1) {
          LocationController::setAutoCity(param_1,*(undefined1 *)*param_4);
          return;
        }
        return;
      }
      piVar14 = (int *)*param_4;
      switch(param_3) {
      case 0:
        goto LAB_002890f0;
      case 1:
        *(undefined1 *)piVar14 = *(undefined1 *)(param_1 + 8);
        return;
      case 2:
        piVar15 = *(int **)(param_1 + 0x2c);
        if (1 < *piVar15 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar2 = (bool)hasExclusiveAccess(piVar15);
          } while (!bVar2);
          *piVar15 = *piVar15 + 1;
          DataMemoryBarrier(0xf);
        }
        puVar17 = (uint *)*piVar14;
        *piVar14 = (int)piVar15;
        if (*puVar17 != 0) {
          if (*puVar17 == 0xffffffff) {
            return;
          }
          DataMemoryBarrier(0xf);
          do {
            uVar11 = *puVar17;
            bVar2 = (bool)hasExclusiveAccess(puVar17);
          } while (!bVar2);
          *puVar17 = uVar11 - 1;
          DataMemoryBarrier(0xf);
          if (uVar11 - 1 != 0) {
            return;
          }
        }
        goto LAB_002884ac;
      case 3:
        piVar15 = (int *)LocationController::getInstance();
        iVar10 = *(int *)(*piVar15 + 0x48);
        goto LAB_002883a8;
      case 4:
        local_58 = *(uint **)(param_1 + 0x50);
        if (*local_58 == 0) {
          QListData::detach(&local_58,local_58[1]);
          puVar17 = local_58 + local_58[2] + 4;
          puVar9 = (uint *)(*(int *)(param_1 + 0x50) +
                           (*(int *)(*(int *)(param_1 + 0x50) + 8) + 4) * 4);
          if ((puVar17 != puVar9) &&
             (sVar5 = (int)local_58 + ((local_58[3] + 4) * 4 - (int)puVar17), 3 < (int)sVar5)) {
            memcpy(puVar17,puVar9,sVar5);
          }
        }
        else if (*local_58 != 0xffffffff) {
          DataMemoryBarrier(0xf);
          do {
            bVar2 = (bool)hasExclusiveAccess(local_58);
          } while (!bVar2);
          *local_58 = *local_58 + 1;
          DataMemoryBarrier(0xf);
        }
        puVar17 = *(uint **)(iVar13 + DAT_002890a8);
        piVar15 = (int *)*piVar14;
        *piVar14 = (int)local_58;
        local_58 = puVar17;
        if (*piVar15 != 0) {
          if (*piVar15 == -1) goto LAB_00289558;
          DataMemoryBarrier(0xf);
          do {
            iVar13 = *piVar15;
            bVar2 = (bool)hasExclusiveAccess(piVar15);
          } while (!bVar2);
          *piVar15 = iVar13 + -1;
          DataMemoryBarrier(0xf);
          if (iVar13 + -1 != 0) goto LAB_00289558;
        }
        QListData::dispose();
LAB_00289558:
        if (*local_58 != 0) {
          if (*local_58 == 0xffffffff) {
            return;
          }
          DataMemoryBarrier(0xf);
          do {
            uVar11 = *local_58;
            bVar2 = (bool)hasExclusiveAccess(local_58);
          } while (!bVar2);
          *local_58 = uVar11 - 1;
          DataMemoryBarrier(0xf);
          if (uVar11 - 1 != 0) {
            return;
          }
        }
        QListData::dispose(local_58);
        return;
      case 5:
        local_58 = *(uint **)(param_1 + 0x54);
        if (*local_58 == 0) {
          QListData::detach(&local_58,local_58[1]);
          puVar17 = local_58 + local_58[2] + 4;
          puVar9 = (uint *)(*(int *)(param_1 + 0x54) +
                           (*(int *)(*(int *)(param_1 + 0x54) + 8) + 4) * 4);
          if ((puVar17 != puVar9) &&
             (sVar5 = (int)local_58 + ((local_58[3] + 4) * 4 - (int)puVar17), 3 < (int)sVar5)) {
            memcpy(puVar17,puVar9,sVar5);
          }
        }
        else if (*local_58 != 0xffffffff) {
          DataMemoryBarrier(0xf);
          do {
            bVar2 = (bool)hasExclusiveAccess(local_58);
          } while (!bVar2);
          *local_58 = *local_58 + 1;
          DataMemoryBarrier(0xf);
        }
        puVar17 = *(uint **)(iVar13 + DAT_002890a8);
        piVar15 = (int *)*piVar14;
        *piVar14 = (int)local_58;
        local_58 = puVar17;
        if (*piVar15 != 0) {
          if (*piVar15 == -1) goto LAB_00289488;
          DataMemoryBarrier(0xf);
          do {
            iVar13 = *piVar15;
            bVar2 = (bool)hasExclusiveAccess(piVar15);
          } while (!bVar2);
          *piVar15 = iVar13 + -1;
          DataMemoryBarrier(0xf);
          if (iVar13 + -1 != 0) goto LAB_00289488;
        }
        QListData::dispose();
LAB_00289488:
        if (*local_58 != 0) {
          if (*local_58 == 0xffffffff) {
            return;
          }
          DataMemoryBarrier(0xf);
          do {
            uVar11 = *local_58;
            bVar2 = (bool)hasExclusiveAccess(local_58);
          } while (!bVar2);
          *local_58 = uVar11 - 1;
          DataMemoryBarrier(0xf);
          if (uVar11 - 1 != 0) {
            return;
          }
        }
        QListData::dispose(local_58);
        return;
      case 6:
        local_58 = *(uint **)(param_1 + 0x58);
        if (*local_58 == 0) {
          QListData::detach(&local_58,local_58[1]);
          puVar17 = local_58 + local_58[2] + 4;
          puVar9 = (uint *)(*(int *)(param_1 + 0x58) +
                           (*(int *)(*(int *)(param_1 + 0x58) + 8) + 4) * 4);
          if ((puVar17 != puVar9) &&
             (sVar5 = (int)local_58 + ((local_58[3] + 4) * 4 - (int)puVar17), 3 < (int)sVar5)) {
            memcpy(puVar17,puVar9,sVar5);
          }
        }
        else if (*local_58 != 0xffffffff) {
          DataMemoryBarrier(0xf);
          do {
            bVar2 = (bool)hasExclusiveAccess(local_58);
          } while (!bVar2);
          *local_58 = *local_58 + 1;
          DataMemoryBarrier(0xf);
        }
        puVar17 = *(uint **)(iVar13 + DAT_002890a8);
        piVar15 = (int *)*piVar14;
        *piVar14 = (int)local_58;
        local_58 = puVar17;
        if (*piVar15 != 0) {
          if (*piVar15 == -1) goto LAB_002881d8;
          DataMemoryBarrier(0xf);
          do {
            iVar13 = *piVar15;
            bVar2 = (bool)hasExclusiveAccess(piVar15);
          } while (!bVar2);
          *piVar15 = iVar13 + -1;
          DataMemoryBarrier(0xf);
          if (iVar13 + -1 != 0) goto LAB_002881d8;
        }
        QListData::dispose();
LAB_002881d8:
        if (*local_58 != 0) {
          if (*local_58 == 0xffffffff) {
            return;
          }
          DataMemoryBarrier(0xf);
          do {
            uVar11 = *local_58;
            bVar2 = (bool)hasExclusiveAccess(local_58);
          } while (!bVar2);
          *local_58 = uVar11 - 1;
          DataMemoryBarrier(0xf);
          if (uVar11 - 1 != 0) {
            return;
          }
        }
        QListData::dispose(local_58);
        return;
      case 7:
        local_58 = *(uint **)(param_1 + 0x5c);
        if (*local_58 == 0) {
          QListData::detach(&local_58,local_58[1]);
          puVar17 = local_58 + local_58[2] + 4;
          puVar9 = (uint *)(*(int *)(param_1 + 0x5c) +
                           (*(int *)(*(int *)(param_1 + 0x5c) + 8) + 4) * 4);
          if ((puVar17 != puVar9) &&
             (sVar5 = (int)local_58 + ((local_58[3] + 4) * 4 - (int)puVar17), 3 < (int)sVar5)) {
            memcpy(puVar17,puVar9,sVar5);
          }
        }
        else if (*local_58 != 0xffffffff) {
          DataMemoryBarrier(0xf);
          do {
            bVar2 = (bool)hasExclusiveAccess(local_58);
          } while (!bVar2);
          *local_58 = *local_58 + 1;
          DataMemoryBarrier(0xf);
        }
        puVar17 = *(uint **)(iVar13 + DAT_002890a8);
        piVar15 = (int *)*piVar14;
        *piVar14 = (int)local_58;
        local_58 = puVar17;
        if (*piVar15 != 0) {
          if (*piVar15 == -1) goto LAB_002893b8;
          DataMemoryBarrier(0xf);
          do {
            iVar13 = *piVar15;
            bVar2 = (bool)hasExclusiveAccess(piVar15);
          } while (!bVar2);
          *piVar15 = iVar13 + -1;
          DataMemoryBarrier(0xf);
          if (iVar13 + -1 != 0) goto LAB_002893b8;
        }
        QListData::dispose();
LAB_002893b8:
        if (*local_58 != 0) {
          if (*local_58 == 0xffffffff) {
            return;
          }
          DataMemoryBarrier(0xf);
          do {
            uVar11 = *local_58;
            bVar2 = (bool)hasExclusiveAccess(local_58);
          } while (!bVar2);
          *local_58 = uVar11 - 1;
          DataMemoryBarrier(0xf);
          if (uVar11 - 1 != 0) {
            return;
          }
        }
        QListData::dispose(local_58);
        return;
      default:
        return;
      }
    }
    if (param_3 == 3) {
      piVar14 = (int *)*param_4;
      piVar15 = *(int **)(iVar13 + DAT_002890ac);
      iVar10 = *piVar15;
      DataMemoryBarrier(0xf);
      if (iVar10 != 0) goto LAB_00289640;
      uVar6 = *(undefined4 *)(iVar13 + DAT_002890b0);
      pcVar4 = (char *)QMetaObject::className(uVar6);
      puVar17 = *(uint **)(iVar13 + DAT_002890bc);
      local_58 = puVar17;
      sVar5 = strlen(pcVar4);
      uVar11 = sVar5 + 1;
      if ((*puVar17 < 2) && (sVar5 + 2 <= (puVar17[2] & 0x7fffffff))) {
        *(byte *)((int)puVar17 + 0xb) = *(byte *)((int)puVar17 + 0xb) | 0x80;
      }
      else {
        if (uVar11 < puVar17[1]) {
          uVar11 = puVar17[1];
        }
        QByteArray::reallocData
                  (&local_58,uVar11 + 1);
      }
      uVar3 = QByteArray::append(&local_58,pcVar4);
      QByteArray::append(uVar3,0x2a);
      iVar10 = QMetaType::registerNormalizedType
                         (&local_58,*(undefined4 *)(iVar13 + DAT_002890b4),
                          *(undefined4 *)(iVar13 + DAT_002890b8),4,0x10c,uVar6);
      DataMemoryBarrier(0xf);
      *piVar15 = iVar10;
      if (*local_58 != 0) {
        if (*local_58 == 0xffffffff) goto LAB_00289640;
        DataMemoryBarrier(0xf);
        do {
          uVar11 = *local_58;
          bVar2 = (bool)hasExclusiveAccess(local_58);
        } while (!bVar2);
        *local_58 = uVar11 - 1;
        DataMemoryBarrier(0xf);
        if (uVar11 - 1 != 0) goto LAB_00289640;
      }
      QArrayData::deallocate(local_58,1,4);
LAB_00289640:
      *piVar14 = iVar10;
      return;
    }
    if ((param_3 < 3) || (7 < param_3)) {
      *(undefined4 *)*param_4 = 0xffffffff;
      return;
    }
    piVar14 = (int *)*param_4;
    piVar15 = *(int **)(iVar13 + DAT_0028909c);
    iVar10 = *piVar15;
    if (iVar10 != 0) goto LAB_002883a8;
    pcVar4 = (char *)QMetaType::typeName(0x27);
    if (pcVar4 == (char *)0x0) {
      uVar11 = 9;
      sVar5 = 0;
    }
    else {
      sVar5 = strlen(pcVar4);
      uVar11 = sVar5 + 9;
    }
    local_5c = *(uint **)(iVar13 + DAT_002890bc);
    if ((*local_5c < 2) && (uVar11 + 1 <= (local_5c[2] & 0x7fffffff))) {
      *(byte *)((int)local_5c + 0xb) = *(byte *)((int)local_5c + 0xb) | 0x80;
    }
    else {
      if (uVar11 < local_5c[1]) {
        uVar11 = local_5c[1];
      }
      QByteArray::reallocData(&local_5c,uVar11 + 1);
    }
    uVar6 = QByteArray::append(&local_5c,DAT_002890c0 + 0x289854,5);
    uVar6 = QByteArray::append(uVar6,0x3c);
    QByteArray::append(uVar6,pcVar4,sVar5);
    iVar10 = QByteArray::endsWith(&local_5c,0x3e);
    if (iVar10 != 0) {
      QByteArray::append(&local_5c,0x20);
    }
    QByteArray::append(&local_5c,0x3e);
    iVar10 = QMetaType::registerNormalizedType
                       (&local_5c,*(undefined4 *)(iVar13 + DAT_002890c4),
                        *(undefined4 *)(iVar13 + DAT_002890c8),4,0x107,0);
    if (0 < iVar10) {
      piVar16 = *(int **)(iVar13 + DAT_002890cc);
      iVar12 = *piVar16;
      DataMemoryBarrier(0xf);
      if (iVar12 == 0) {
        QMetaObject::normalizedType(&local_58,DAT_002890e4 + 0x289ff4);
        iVar12 = QMetaType::registerNormalizedType
                           (&local_58,*(undefined4 *)(iVar13 + DAT_002890e8),
                            *(undefined4 *)(iVar13 + DAT_002890ec),0x38,0x107,0);
        if (*local_58 == 0) {
LAB_0028a134:
          QArrayData::deallocate(local_58,1,4);
        }
        else if (*local_58 != 0xffffffff) {
          DataMemoryBarrier(0xf);
          do {
            uVar11 = *local_58;
            bVar2 = (bool)hasExclusiveAccess(local_58);
          } while (!bVar2);
          *local_58 = uVar11 - 1;
          DataMemoryBarrier(0xf);
          if (uVar11 - 1 == 0) goto LAB_0028a134;
        }
        DataMemoryBarrier(0xf);
        *piVar16 = iVar12;
      }
      iVar7 = QMetaType::hasRegisteredConverterFunction(iVar10,iVar12);
      if (iVar7 == 0) {
        puVar17 = *(uint **)(iVar13 + DAT_002890d0);
        if (((*puVar17 & 1) == 0) && (iVar7 = __cxa_guard_acquire(puVar17), iVar7 != 0)) {
          puVar18 = *(undefined4 **)(iVar13 + DAT_0028a2e4);
          *puVar18 = *(undefined4 *)(iVar13 + DAT_0028a2e8);
          __cxa_guard_release(puVar17);
          atexit((_func_void *)(DAT_0028a2ec + 0x28a130));
        }
        else {
          puVar18 = *(undefined4 **)(iVar13 + DAT_002890d4);
        }
        QMetaType::registerConverterFunction
                  (puVar18,iVar10,iVar12);
      }
    }
    DataMemoryBarrier(0xf);
    *piVar15 = iVar10;
    if (*local_5c != 0) {
      if (*local_5c == 0xffffffff) goto LAB_002883a8;
      DataMemoryBarrier(0xf);
      do {
        uVar11 = *local_5c;
        bVar2 = (bool)hasExclusiveAccess(local_5c);
      } while (!bVar2);
      *local_5c = uVar11 - 1;
      DataMemoryBarrier(0xf);
      if (uVar11 - 1 != 0) goto LAB_002883a8;
    }
    QArrayData::deallocate(local_5c,1,4);
LAB_002883a8:
    *piVar14 = iVar10;
    return;
  }
  switch(param_3) {
  case 0:
    LocationController::cityChanged();
    break;
  case 1:
    LocationController::weatherChanged();
    break;
  case 2:
    LocationController::forecastChanged();
    break;
  case 3:
    LocationController::getWeatherForecastFinished();
    break;
  case 4:
    LocationController::getAQIForecastFinished();
    break;
  case 5:
    LocationController::errorOccured(param_1,*(undefined4 *)param_4[1])
    ;
    break;
  case 6:
    LocationController::onConnectedUpdated(param_1,*(undefined1 *)param_4[1]);
    break;
  case 7:
    local_58 = *(uint **)param_4[1];
    if (1 < *local_58 + 1) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_58);
      } while (!bVar2);
      *local_58 = *local_58 + 1;
      DataMemoryBarrier(0xf);
    }
    LocationController::autoTimezoneUpdated(param_1,&local_58);
    puVar17 = local_58;
    if (*local_58 != 0) {
      if (*local_58 == 0xffffffff) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        uVar11 = *local_58 - 1;
        bVar2 = (bool)hasExclusiveAccess(local_58);
      } while (!bVar2);
      *local_58 = uVar11;
LAB_0028849c:
      DataMemoryBarrier(0xf);
      if (uVar11 != 0) {
        return;
      }
      puVar17 = local_58;
    }
    goto LAB_002884ac;
  case 8:
    piVar14 = (int *)param_4[1];
    local_58 = (uint *)*piVar14;
    if (1 < *local_58 + 1) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_58);
      } while (!bVar2);
      *local_58 = *local_58 + 1;
      DataMemoryBarrier(0xf);
    }
    piStack_54 = (int *)piVar14[1];
    if (1 < *piStack_54 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(piStack_54);
      } while (!bVar2);
      *piStack_54 = *piStack_54 + 1;
      DataMemoryBarrier(0xf);
    }
    piStack_50 = (int *)piVar14[2];
    if (1 < *piStack_50 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(piStack_50);
      } while (!bVar2);
      *piStack_50 = *piStack_50 + 1;
      DataMemoryBarrier(0xf);
    }
    piStack_4c = (int *)piVar14[3];
    if (1 < *piStack_4c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(piStack_4c);
      } while (!bVar2);
      *piStack_4c = *piStack_4c + 1;
      DataMemoryBarrier(0xf);
    }
    piStack_48 = (int *)piVar14[4];
    if (1 < *piStack_48 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(piStack_48);
      } while (!bVar2);
      *piStack_48 = *piStack_48 + 1;
      DataMemoryBarrier(0xf);
    }
    piStack_44 = (int *)piVar14[5];
    if (1 < *piStack_44 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(piStack_44);
      } while (!bVar2);
      *piStack_44 = *piStack_44 + 1;
      DataMemoryBarrier(0xf);
    }
    piStack_40 = (int *)piVar14[6];
    if (1 < *piStack_40 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(piStack_40);
      } while (!bVar2);
      *piStack_40 = *piStack_40 + 1;
      DataMemoryBarrier(0xf);
    }
    LocationController::setCity(param_1,&local_58);
    if (*piStack_40 == 0) {
LAB_00289a24:
      QArrayData::deallocate(piStack_40,2,4);
    }
    else if (*piStack_40 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar13 = *piStack_40;
        bVar2 = (bool)hasExclusiveAccess(piStack_40);
      } while (!bVar2);
      *piStack_40 = iVar13 + -1;
      DataMemoryBarrier(0xf);
      if (iVar13 + -1 == 0) goto LAB_00289a24;
    }
    if (*piStack_44 == 0) {
LAB_00289a14:
      QArrayData::deallocate(piStack_44,2,4);
    }
    else if (*piStack_44 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar13 = *piStack_44;
        bVar2 = (bool)hasExclusiveAccess(piStack_44);
      } while (!bVar2);
      *piStack_44 = iVar13 + -1;
      DataMemoryBarrier(0xf);
      if (iVar13 + -1 == 0) goto LAB_00289a14;
    }
    if (*piStack_48 == 0) {
LAB_00289a64:
      QArrayData::deallocate(piStack_48,2,4);
    }
    else if (*piStack_48 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar13 = *piStack_48;
        bVar2 = (bool)hasExclusiveAccess(piStack_48);
      } while (!bVar2);
      *piStack_48 = iVar13 + -1;
      DataMemoryBarrier(0xf);
      if (iVar13 + -1 == 0) goto LAB_00289a64;
    }
    if (*piStack_4c == 0) {
LAB_00289a54:
      QArrayData::deallocate(piStack_4c,2,4);
    }
    else if (*piStack_4c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar13 = *piStack_4c;
        bVar2 = (bool)hasExclusiveAccess(piStack_4c);
      } while (!bVar2);
      *piStack_4c = iVar13 + -1;
      DataMemoryBarrier(0xf);
      if (iVar13 + -1 == 0) goto LAB_00289a54;
    }
    if (*piStack_50 == 0) {
LAB_00289a44:
      QArrayData::deallocate(piStack_50,2,4);
    }
    else if (*piStack_50 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar13 = *piStack_50;
        bVar2 = (bool)hasExclusiveAccess(piStack_50);
      } while (!bVar2);
      *piStack_50 = iVar13 + -1;
      DataMemoryBarrier(0xf);
      if (iVar13 + -1 == 0) goto LAB_00289a44;
    }
    if (*piStack_54 == 0) {
LAB_00289a34:
      QArrayData::deallocate(piStack_54,2,4);
    }
    else if (*piStack_54 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar13 = *piStack_54;
        bVar2 = (bool)hasExclusiveAccess(piStack_54);
      } while (!bVar2);
      *piStack_54 = iVar13 + -1;
      DataMemoryBarrier(0xf);
      if (iVar13 + -1 == 0) goto LAB_00289a34;
    }
    puVar17 = local_58;
    if (*local_58 != 0) {
      if (*local_58 == 0xffffffff) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        uVar11 = *local_58 - 1;
        bVar2 = (bool)hasExclusiveAccess(local_58);
      } while (!bVar2);
      *local_58 = uVar11;
      goto LAB_0028849c;
    }
    goto LAB_002884ac;
  case 9:
    local_58 = *(uint **)param_4[1];
    if (1 < *local_58 + 1) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_58);
      } while (!bVar2);
      *local_58 = *local_58 + 1;
      DataMemoryBarrier(0xf);
    }
    LocationController::searchCity(param_1,&local_58);
    puVar17 = local_58;
    if (*local_58 != 0) {
      if (*local_58 == 0xffffffff) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        uVar11 = *local_58 - 1;
        bVar2 = (bool)hasExclusiveAccess(local_58);
      } while (!bVar2);
      *local_58 = uVar11;
      goto LAB_0028849c;
    }
    goto LAB_002884ac;
  case 10:
    LocationController::getWeatherForecast();
    break;
  case 0xb:
    LocationController::getAQIForecast();
    break;
  case 0xc:
    uVar1 = *(undefined1 *)param_4[1];
    QList<QString>::QList(&local_58,param_4[2]);
    LocationController::fuzzySearchCityResult(param_1,uVar1,&local_58);
    QList<QString>::~QList(&local_58);
    break;
  case 0xd:
    LocationController::onTemperatureUnitUpdated
              (param_1,*(undefined4 *)param_4[1]);
    break;
  case 0xe:
    LocationController::onStandardUpdated
              (param_1,*(undefined4 *)param_4[1]);
    break;
  case 0xf:
    LocationController::onLanguageUpdated(param_1,*(undefined4 *)param_4[1])
    ;
    break;
  case 0x10:
    uVar1 = *(undefined1 *)param_4[1];
    QList<cityInfo>::QList(&local_58,param_4[2]);
    LocationController::searchCityResult(param_1,uVar1,&local_58);
    QList<cityInfo>::~QList(&local_58);
    break;
  case 0x11:
    uVar1 = *(undefined1 *)param_4[1];
    QList<weatherForecastHourlyInfo>::QList(&local_5c,param_4[2]);
    QList<weatherForecastDailyInfo>::QList(&local_58,param_4[3]);
    LocationController::getWeatherForecastResult
              (param_1,uVar1,&local_5c,&local_58);
    if (*local_58 == 0) {
LAB_00289aa0:
      uVar11 = local_58[2];
      puVar17 = local_58 + local_58[3] + 4;
      while (local_58 + uVar11 + 4 != puVar17) {
        puVar17 = puVar17 + -1;
        puVar18 = (undefined4 *)*puVar17;
        if (puVar18 != (undefined4 *)0x0) {
          piVar14 = (int *)puVar18[4];
          if (*piVar14 == 0) {
LAB_00289ba0:
            QArrayData::deallocate(piVar14,2,4);
          }
          else if (*piVar14 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar13 = *piVar14;
              bVar2 = (bool)hasExclusiveAccess(piVar14);
            } while (!bVar2);
            *piVar14 = iVar13 + -1;
            DataMemoryBarrier(0xf);
            if (iVar13 + -1 == 0) {
              piVar14 = (int *)puVar18[4];
              goto LAB_00289ba0;
            }
          }
          piVar14 = (int *)puVar18[1];
          if (*piVar14 == 0) {
LAB_00289bc0:
            QArrayData::deallocate(piVar14,2,4);
          }
          else if (*piVar14 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar13 = *piVar14;
              bVar2 = (bool)hasExclusiveAccess(piVar14);
            } while (!bVar2);
            *piVar14 = iVar13 + -1;
            DataMemoryBarrier(0xf);
            if (iVar13 + -1 == 0) {
              piVar14 = (int *)puVar18[1];
              goto LAB_00289bc0;
            }
          }
          piVar14 = (int *)*puVar18;
          if (*piVar14 == 0) {
LAB_00289bb0:
            QArrayData::deallocate(piVar14,2,4);
          }
          else if (*piVar14 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar13 = *piVar14;
              bVar2 = (bool)hasExclusiveAccess(piVar14);
            } while (!bVar2);
            *piVar14 = iVar13 + -1;
            DataMemoryBarrier(0xf);
            if (iVar13 + -1 == 0) {
              piVar14 = (int *)*puVar18;
              goto LAB_00289bb0;
            }
          }
          operator delete(puVar18);
        }
      }
      QListData::dispose(local_58);
    }
    else if (*local_58 != 0xffffffff) {
      DataMemoryBarrier(0xf);
      do {
        uVar11 = *local_58;
        bVar2 = (bool)hasExclusiveAccess(local_58);
      } while (!bVar2);
      *local_58 = uVar11 - 1;
      DataMemoryBarrier(0xf);
      if (uVar11 - 1 == 0) goto LAB_00289aa0;
    }
    if (*local_5c != 0) {
      if (*local_5c == 0xffffffff) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        uVar11 = *local_5c;
        bVar2 = (bool)hasExclusiveAccess(local_5c);
      } while (!bVar2);
      *local_5c = uVar11 - 1;
      DataMemoryBarrier(0xf);
      if (uVar11 - 1 != 0) {
        return;
      }
    }
    uVar11 = local_5c[2];
    puVar17 = local_5c + local_5c[3] + 4;
    while (local_5c + uVar11 + 4 != puVar17) {
      puVar17 = puVar17 + -1;
      puVar18 = (undefined4 *)*puVar17;
      if (puVar18 != (undefined4 *)0x0) {
        QDateTime::~QDateTime(puVar18 + 3);
        piVar14 = (int *)puVar18[2];
        if (*piVar14 == 0) {
LAB_00288d08:
          QArrayData::deallocate(piVar14,2,4);
        }
        else if (*piVar14 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar13 = *piVar14;
            bVar2 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar2);
          *piVar14 = iVar13 + -1;
          DataMemoryBarrier(0xf);
          if (iVar13 + -1 == 0) {
            piVar14 = (int *)puVar18[2];
            goto LAB_00288d08;
          }
        }
        piVar14 = (int *)*puVar18;
        if (*piVar14 == 0) {
LAB_00289648:
          QArrayData::deallocate(piVar14,2,4);
        }
        else if (*piVar14 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar13 = *piVar14;
            bVar2 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar2);
          *piVar14 = iVar13 + -1;
          DataMemoryBarrier(0xf);
          if (iVar13 + -1 == 0) {
            piVar14 = (int *)*puVar18;
            goto LAB_00289648;
          }
        }
        operator delete(puVar18);
      }
    }
    QListData::dispose(local_5c);
    break;
  case 0x12:
    uVar1 = *(undefined1 *)param_4[1];
    QList<aqiForecastHourlyInfo>::QList(&local_5c,param_4[2]);
    QList<aqiForecastDailyInfo>::QList(&local_58,param_4[3]);
    LocationController::getAQIForecastResult
              (param_1,uVar1,&local_5c,&local_58);
    QList<aqiForecastDailyInfo>::~QList(&local_58);
    QList<aqiForecastHourlyInfo>::~QList(&local_5c);
    break;
  case 0x13:
    piVar14 = (int *)param_4[1];
    local_58 = (uint *)*piVar14;
    if (1 < *local_58 + 1) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_58);
      } while (!bVar2);
      *local_58 = *local_58 + 1;
      DataMemoryBarrier(0xf);
    }
    piStack_54 = (int *)piVar14[1];
    if (1 < *piStack_54 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(piStack_54);
      } while (!bVar2);
      *piStack_54 = *piStack_54 + 1;
      DataMemoryBarrier(0xf);
    }
    piStack_50 = (int *)piVar14[2];
    if (1 < *piStack_50 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(piStack_50);
      } while (!bVar2);
      *piStack_50 = *piStack_50 + 1;
      DataMemoryBarrier(0xf);
    }
    piStack_4c = (int *)piVar14[3];
    if (1 < *piStack_4c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(piStack_4c);
      } while (!bVar2);
      *piStack_4c = *piStack_4c + 1;
      DataMemoryBarrier(0xf);
    }
    piStack_48 = (int *)piVar14[4];
    if (1 < *piStack_48 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(piStack_48);
      } while (!bVar2);
      *piStack_48 = *piStack_48 + 1;
      DataMemoryBarrier(0xf);
    }
    piStack_44 = (int *)piVar14[5];
    if (1 < *piStack_44 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(piStack_44);
      } while (!bVar2);
      *piStack_44 = *piStack_44 + 1;
      DataMemoryBarrier(0xf);
    }
    piStack_40 = (int *)piVar14[6];
    if (1 < *piStack_40 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(piStack_40);
      } while (!bVar2);
      *piStack_40 = *piStack_40 + 1;
      DataMemoryBarrier(0xf);
    }
    LocationController::updateAutoCity(param_1,&local_58);
    if (*piStack_40 == 0) {
LAB_00289a04:
      QArrayData::deallocate(piStack_40,2,4);
    }
    else if (*piStack_40 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar13 = *piStack_40;
        bVar2 = (bool)hasExclusiveAccess(piStack_40);
      } while (!bVar2);
      *piStack_40 = iVar13 + -1;
      DataMemoryBarrier(0xf);
      if (iVar13 + -1 == 0) goto LAB_00289a04;
    }
    if (*piStack_44 == 0) {
LAB_002899f4:
      QArrayData::deallocate(piStack_44,2,4);
    }
    else if (*piStack_44 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar13 = *piStack_44;
        bVar2 = (bool)hasExclusiveAccess(piStack_44);
      } while (!bVar2);
      *piStack_44 = iVar13 + -1;
      DataMemoryBarrier(0xf);
      if (iVar13 + -1 == 0) goto LAB_002899f4;
    }
    if (*piStack_48 == 0) {
LAB_002899e4:
      QArrayData::deallocate(piStack_48,2,4);
    }
    else if (*piStack_48 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar13 = *piStack_48;
        bVar2 = (bool)hasExclusiveAccess(piStack_48);
      } while (!bVar2);
      *piStack_48 = iVar13 + -1;
      DataMemoryBarrier(0xf);
      if (iVar13 + -1 == 0) goto LAB_002899e4;
    }
    if (*piStack_4c == 0) {
LAB_002899d4:
      QArrayData::deallocate(piStack_4c,2,4);
    }
    else if (*piStack_4c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar13 = *piStack_4c;
        bVar2 = (bool)hasExclusiveAccess(piStack_4c);
      } while (!bVar2);
      *piStack_4c = iVar13 + -1;
      DataMemoryBarrier(0xf);
      if (iVar13 + -1 == 0) goto LAB_002899d4;
    }
    if (*piStack_50 == 0) {
LAB_00289a84:
      QArrayData::deallocate(piStack_50,2,4);
    }
    else if (*piStack_50 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar13 = *piStack_50;
        bVar2 = (bool)hasExclusiveAccess(piStack_50);
      } while (!bVar2);
      *piStack_50 = iVar13 + -1;
      DataMemoryBarrier(0xf);
      if (iVar13 + -1 == 0) goto LAB_00289a84;
    }
    if (*piStack_54 == 0) {
LAB_00289a74:
      QArrayData::deallocate(piStack_54,2,4);
    }
    else if (*piStack_54 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar13 = *piStack_54;
        bVar2 = (bool)hasExclusiveAccess(piStack_54);
      } while (!bVar2);
      *piStack_54 = iVar13 + -1;
      DataMemoryBarrier(0xf);
      if (iVar13 + -1 == 0) goto LAB_00289a74;
    }
    puVar17 = local_58;
    if (*local_58 != 0) {
      if (*local_58 == 0xffffffff) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        uVar11 = *local_58 - 1;
        bVar2 = (bool)hasExclusiveAccess(local_58);
      } while (!bVar2);
      *local_58 = uVar11;
      goto LAB_0028849c;
    }
    goto LAB_002884ac;
  case 0x14:
    piVar14 = (int *)param_4[1];
    local_58 = (uint *)*piVar14;
    if (1 < *local_58 + 1) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_58);
      } while (!bVar2);
      *local_58 = *local_58 + 1;
      DataMemoryBarrier(0xf);
    }
    piStack_54 = (int *)piVar14[1];
    piStack_50 = (int *)piVar14[2];
    piStack_4c = (int *)piVar14[3];
    piStack_48 = (int *)piVar14[4];
    piStack_44 = (int *)piVar14[5];
    piStack_40 = (int *)piVar14[6];
    iStack_3c = piVar14[7];
    iStack_38 = piVar14[8];
    iStack_34 = piVar14[9];
    uStack_30 = (undefined1)piVar14[10];
    piStack_2c = (int *)piVar14[0xb];
    if (1 < *piStack_2c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(piStack_2c);
      } while (!bVar2);
      *piStack_2c = *piStack_2c + 1;
      DataMemoryBarrier(0xf);
    }
    LocationController::updateWeather(param_1,&local_58);
    if (*piStack_2c == 0) {
LAB_002899c4:
      QArrayData::deallocate(piStack_2c,2,4);
    }
    else if (*piStack_2c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar13 = *piStack_2c;
        bVar2 = (bool)hasExclusiveAccess(piStack_2c);
      } while (!bVar2);
      *piStack_2c = iVar13 + -1;
      DataMemoryBarrier(0xf);
      if (iVar13 + -1 == 0) goto LAB_002899c4;
    }
    puVar17 = local_58;
    if (*local_58 != 0) {
      if (*local_58 == 0xffffffff) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        uVar11 = *local_58 - 1;
        bVar2 = (bool)hasExclusiveAccess(local_58);
      } while (!bVar2);
      *local_58 = uVar11;
      goto LAB_0028849c;
    }
    goto LAB_002884ac;
  case 0x15:
    local_58 = *(uint **)param_4[1];
    if (1 < *local_58 + 1) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_58);
      } while (!bVar2);
      *local_58 = *local_58 + 1;
      DataMemoryBarrier(0xf);
    }
    LocationController::fuzzySearchCity(param_1,&local_58);
    puVar17 = local_58;
    if (*local_58 != 0) {
      if (*local_58 == 0xffffffff) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        uVar11 = *local_58 - 1;
        bVar2 = (bool)hasExclusiveAccess(local_58);
      } while (!bVar2);
      *local_58 = uVar11;
      goto LAB_0028849c;
    }
    goto LAB_002884ac;
  case 0x16:
    local_58 = *(uint **)param_4[1];
    if (1 < *local_58 + 1) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_58);
      } while (!bVar2);
      *local_58 = *local_58 + 1;
      DataMemoryBarrier(0xf);
    }
    LocationController::selectCity(param_1,&local_58);
    puVar17 = local_58;
    if (*local_58 != 0) {
      if (*local_58 == 0xffffffff) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        uVar11 = *local_58 - 1;
        bVar2 = (bool)hasExclusiveAccess(local_58);
      } while (!bVar2);
      *local_58 = uVar11;
      goto LAB_0028849c;
    }
LAB_002884ac:
    QArrayData::deallocate(puVar17,2,4);
  }
  return;
LAB_002890f0:
  if (*(int *)(*(int *)(param_1 + 0x10) + 4) == 0) {
    puStack_60 = (uint *)QString::fromAscii_helper(DAT_002890d8 + 0x289dd4,2);
  }
  else {
    iVar10 = param_1 + 0x10;
    local_58 = (uint *)QString::fromAscii_helper(DAT_002890a0 + 0x289118,1);
    iVar13 = QString::indexOf(iVar10,&local_58,0,1);
    if (*local_58 == 0) {
LAB_00289de8:
      QArrayData::deallocate(local_58,2,4);
    }
    else if (*local_58 != 0xffffffff) {
      DataMemoryBarrier(0xf);
      do {
        uVar11 = *local_58;
        bVar2 = (bool)hasExclusiveAccess(local_58);
      } while (!bVar2);
      *local_58 = uVar11 - 1;
      DataMemoryBarrier(0xf);
      if (uVar11 - 1 == 0) goto LAB_00289de8;
    }
    if (iVar13 == -1) {
      local_58 = (uint *)QString::fromAscii_helper(DAT_002890dc + 0x289e08,1);
      iVar13 = QString::indexOf(iVar10,&local_58,0,1);
      if (*local_58 == 0) {
LAB_0028a148:
        QArrayData::deallocate(local_58,2,4);
      }
      else if (*local_58 != 0xffffffff) {
        DataMemoryBarrier(0xf);
        do {
          uVar11 = *local_58;
          bVar2 = (bool)hasExclusiveAccess(local_58);
        } while (!bVar2);
        *local_58 = uVar11 - 1;
        DataMemoryBarrier(0xf);
        if (uVar11 - 1 == 0) goto LAB_0028a148;
      }
      if (iVar13 == -1) {
        puStack_60 = *(uint **)(param_1 + 0x10);
        if (1 < *puStack_60 + 1) {
          DataMemoryBarrier(0xf);
          do {
            bVar2 = (bool)hasExclusiveAccess(puStack_60);
          } while (!bVar2);
          *puStack_60 = *puStack_60 + 1;
          DataMemoryBarrier(0xf);
        }
      }
      else {
        local_5c = (uint *)QString::fromAscii_helper(DAT_002890e0 + 0x289e7c,1);
        QString::split
                  (&local_58,iVar10,&local_5c,0,1);
        if (1 < *local_58) {
          puVar17 = local_58 + local_58[2] + 4;
          piVar15 = (int *)QListData::detach(&local_58,local_58[1]);
          uVar11 = local_58[3];
          for (puVar9 = local_58 + local_58[2] + 4; puVar9 != local_58 + uVar11 + 4;
              puVar9 = puVar9 + 1) {
            if (puVar9 != (uint *)0x0) {
              piVar16 = (int *)*puVar17;
              *puVar9 = (uint)piVar16;
              if (1 < *piVar16 + 1U) {
                DataMemoryBarrier(0xf);
                do {
                  bVar2 = (bool)hasExclusiveAccess(piVar16);
                } while (!bVar2);
                *piVar16 = *piVar16 + 1;
                DataMemoryBarrier(0xf);
              }
            }
            puVar17 = puVar17 + 1;
          }
          if (*piVar15 == 0) {
LAB_0028a194:
            iVar13 = piVar15[2];
            piVar16 = piVar15 + piVar15[3] + 4;
joined_r0x0028a1b0:
            if (piVar15 + iVar13 + 4 != piVar16) {
              piVar16 = piVar16 + -1;
              piVar8 = (int *)*piVar16;
              if (*piVar8 != 0) goto LAB_0028a1b8;
              goto LAB_0028a200;
            }
            QListData::dispose(piVar15);
          }
          else if (*piVar15 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar13 = *piVar15;
              bVar2 = (bool)hasExclusiveAccess(piVar15);
            } while (!bVar2);
            *piVar15 = iVar13 + -1;
            DataMemoryBarrier(0xf);
            if (iVar13 + -1 == 0) goto LAB_0028a194;
          }
        }
        QString::trimmed_helper(&puStack_60,local_58 + local_58[2] + 4);
        QList<QString>::~QList(&local_58);
        if (*local_5c == 0) goto LAB_00289fd0;
        if (*local_5c != 0xffffffff) {
          DataMemoryBarrier(0xf);
          do {
            uVar11 = *local_5c - 1;
            bVar2 = (bool)hasExclusiveAccess(local_5c);
          } while (!bVar2);
          *local_5c = uVar11;
          DataMemoryBarrier(0xf);
          goto joined_r0x00289fc8;
        }
      }
    }
    else {
      local_5c = (uint *)QString::fromAscii_helper(DAT_002890a4 + 0x289190,1);
      QString::split
                (&local_58,iVar10,&local_5c,0,1);
      if (1 < *local_58) {
        puVar17 = local_58 + local_58[2] + 4;
        piVar15 = (int *)QListData::detach(&local_58,local_58[1]);
        uVar11 = local_58[3];
        for (puVar9 = local_58 + local_58[2] + 4; puVar9 != local_58 + uVar11 + 4;
            puVar9 = puVar9 + 1) {
          if (puVar9 != (uint *)0x0) {
            piVar16 = (int *)*puVar17;
            *puVar9 = (uint)piVar16;
            if (1 < *piVar16 + 1U) {
              DataMemoryBarrier(0xf);
              do {
                bVar2 = (bool)hasExclusiveAccess(piVar16);
              } while (!bVar2);
              *piVar16 = *piVar16 + 1;
              DataMemoryBarrier(0xf);
            }
          }
          puVar17 = puVar17 + 1;
        }
        if (*piVar15 == 0) {
LAB_0028a070:
          iVar13 = piVar15[2];
          piVar16 = piVar15 + piVar15[3] + 4;
joined_r0x0028a08c:
          if (piVar15 + iVar13 + 4 != piVar16) {
            piVar16 = piVar16 + -1;
            piVar8 = (int *)*piVar16;
            if (*piVar8 != 0) goto LAB_0028a094;
            goto LAB_0028a0dc;
          }
          QListData::dispose(piVar15);
        }
        else if (*piVar15 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar13 = *piVar15;
            bVar2 = (bool)hasExclusiveAccess(piVar15);
          } while (!bVar2);
          *piVar15 = iVar13 + -1;
          DataMemoryBarrier(0xf);
          if (iVar13 + -1 == 0) goto LAB_0028a070;
        }
      }
      QString::trimmed_helper(&puStack_60,local_58 + local_58[3] + 3);
      QList<QString>::~QList(&local_58);
      if (*local_5c != 0) {
        if (*local_5c == 0xffffffff) goto LAB_002892e4;
        DataMemoryBarrier(0xf);
        do {
          uVar11 = *local_5c - 1;
          bVar2 = (bool)hasExclusiveAccess(local_5c);
        } while (!bVar2);
        *local_5c = uVar11;
        DataMemoryBarrier(0xf);
joined_r0x00289fc8:
        if (uVar11 != 0) goto LAB_002892e4;
      }
LAB_00289fd0:
      QArrayData::deallocate(local_5c,2,4);
    }
  }
LAB_002892e4:
  puVar17 = (uint *)*piVar14;
  *piVar14 = (int)puStack_60;
  if (*puVar17 != 0) {
    if (*puVar17 == 0xffffffff) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      uVar11 = *puVar17;
      bVar2 = (bool)hasExclusiveAccess(puVar17);
    } while (!bVar2);
    *puVar17 = uVar11 - 1;
    DataMemoryBarrier(0xf);
    if (uVar11 - 1 != 0) {
      return;
    }
  }
  puStack_60 = puVar17;
  goto LAB_002884ac;
LAB_0028a1b8:
  if (*piVar8 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar10 = *piVar8;
      bVar2 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar2);
    *piVar8 = iVar10 + -1;
    DataMemoryBarrier(0xf);
    if (iVar10 + -1 == 0) {
      piVar8 = (int *)*piVar16;
LAB_0028a200:
      QArrayData::deallocate(piVar8,2,4);
    }
  }
  goto joined_r0x0028a1b0;
LAB_0028a094:
  if (*piVar8 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar10 = *piVar8;
      bVar2 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar2);
    *piVar8 = iVar10 + -1;
    DataMemoryBarrier(0xf);
    if (iVar10 + -1 == 0) {
      piVar8 = (int *)*piVar16;
LAB_0028a0dc:
      QArrayData::deallocate(piVar8,2,4);
    }
  }
  goto joined_r0x0028a08c;
}

// 0x0028a2f0  LocationController::qt_metacast(char const*)
undefined4
LocationController::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_0028a33c + 0x28a6c4));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x0028a340  LocationController::qt_metacall(QMetaObject::Call, int, void**)
int LocationController::qt_metacall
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
    if (iVar1 < 0x17) {
      LocationController::qt_static_metacall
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
          return iVar1 + -8;
        }
        return iVar1;
      }
      LocationController::qt_static_metacall
                (param_1,param_2,iVar1,param_4,puVar3);
      return iVar1 + -8;
    }
    if (iVar1 < 0x17) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
  }
  return iVar1 + -0x17;
}

// 0x0028a42c  LocationController::~LocationController()
int * LocationController::~LocationController(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)param_1[0x19];
  *param_1 = *(int *)(DAT_0028ab54 + 0x28a444 + DAT_0028ab58) + 8;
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
  piVar4 = (int *)param_1[0x17];
  if (*piVar4 == 0) {
LAB_0028ab2c:
    QListData::dispose(piVar4);
  }
  else if (*piVar4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      piVar4 = (int *)param_1[0x17];
      goto LAB_0028ab2c;
    }
  }
  piVar4 = (int *)param_1[0x16];
  if (*piVar4 == 0) {
LAB_0028ab24:
    QListData::dispose(piVar4);
  }
  else if (*piVar4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      piVar4 = (int *)param_1[0x16];
      goto LAB_0028ab24;
    }
  }
  piVar4 = (int *)param_1[0x15];
  if (*piVar4 == 0) {
LAB_0028ab1c:
    QListData::dispose(piVar4);
  }
  else if (*piVar4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      piVar4 = (int *)param_1[0x15];
      goto LAB_0028ab1c;
    }
  }
  piVar4 = (int *)param_1[0x14];
  if (*piVar4 == 0) {
LAB_0028ab14:
    QListData::dispose(piVar4);
  }
  else if (*piVar4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      piVar4 = (int *)param_1[0x14];
      goto LAB_0028ab14;
    }
  }
  piVar4 = (int *)param_1[0x13];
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
  QList<cityInfo>::~QList(param_1 + 0x11);
  piVar4 = (int *)param_1[0x10];
  if (*piVar4 == 0) {
LAB_0028ab04:
    QArrayData::deallocate(piVar4,2,4);
  }
  else if (*piVar4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      piVar4 = (int *)param_1[0x10];
      goto LAB_0028ab04;
    }
  }
  piVar4 = (int *)param_1[0xf];
  if (*piVar4 == 0) {
LAB_0028a9a4:
    QArrayData::deallocate(piVar4,2,4);
    piVar4 = (int *)param_1[0xe];
    iVar2 = *piVar4;
    if (iVar2 != 0) goto LAB_0028a6a4;
LAB_0028a9c0:
    QArrayData::deallocate(piVar4,2,4);
    piVar4 = (int *)param_1[0xd];
    iVar2 = *piVar4;
    if (iVar2 == 0) goto LAB_0028a9dc;
LAB_0028a6e4:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)param_1[0xd];
        goto LAB_0028a9dc;
      }
    }
    piVar4 = (int *)param_1[0xc];
    iVar2 = *piVar4;
    if (iVar2 != 0) goto LAB_0028a724;
LAB_0028a9f8:
    QArrayData::deallocate(piVar4,2,4);
    piVar4 = (int *)param_1[0xb];
    iVar2 = *piVar4;
    if (iVar2 == 0) goto LAB_0028aa14;
LAB_0028a764:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)param_1[0xb];
        goto LAB_0028aa14;
      }
    }
    piVar4 = (int *)param_1[10];
    iVar2 = *piVar4;
    if (iVar2 != 0) goto LAB_0028a7a4;
LAB_0028aa30:
    QArrayData::deallocate(piVar4,2,4);
    piVar4 = (int *)param_1[9];
    iVar2 = *piVar4;
    if (iVar2 == 0) goto LAB_0028aa4c;
LAB_0028a7e4:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)param_1[9];
        goto LAB_0028aa4c;
      }
    }
    piVar4 = (int *)param_1[8];
    iVar2 = *piVar4;
    if (iVar2 != 0) goto LAB_0028a824;
LAB_0028aa68:
    QArrayData::deallocate(piVar4,2,4);
    piVar4 = (int *)param_1[7];
    iVar2 = *piVar4;
    if (iVar2 == 0) goto LAB_0028aa84;
LAB_0028a864:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)param_1[7];
        goto LAB_0028aa84;
      }
    }
    piVar4 = (int *)param_1[6];
    iVar2 = *piVar4;
    if (iVar2 != 0) goto LAB_0028a8a4;
LAB_0028aaa0:
    QArrayData::deallocate(piVar4,2,4);
    piVar4 = (int *)param_1[5];
    iVar2 = *piVar4;
    if (iVar2 == 0) goto LAB_0028aabc;
LAB_0028a8e4:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)param_1[5];
        goto LAB_0028aabc;
      }
    }
    piVar4 = (int *)param_1[4];
    iVar2 = *piVar4;
    if (iVar2 != 0) goto LAB_0028a924;
LAB_0028aad8:
    QArrayData::deallocate(piVar4,2,4);
    piVar4 = (int *)param_1[3];
    iVar2 = *piVar4;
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
        piVar4 = (int *)param_1[0xf];
        goto LAB_0028a9a4;
      }
    }
    piVar4 = (int *)param_1[0xe];
    iVar2 = *piVar4;
    if (iVar2 == 0) goto LAB_0028a9c0;
LAB_0028a6a4:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)param_1[0xe];
        goto LAB_0028a9c0;
      }
    }
    piVar4 = (int *)param_1[0xd];
    iVar2 = *piVar4;
    if (iVar2 != 0) goto LAB_0028a6e4;
LAB_0028a9dc:
    QArrayData::deallocate(piVar4,2,4);
    piVar4 = (int *)param_1[0xc];
    iVar2 = *piVar4;
    if (iVar2 == 0) goto LAB_0028a9f8;
LAB_0028a724:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)param_1[0xc];
        goto LAB_0028a9f8;
      }
    }
    piVar4 = (int *)param_1[0xb];
    iVar2 = *piVar4;
    if (iVar2 != 0) goto LAB_0028a764;
LAB_0028aa14:
    QArrayData::deallocate(piVar4,2,4);
    piVar4 = (int *)param_1[10];
    iVar2 = *piVar4;
    if (iVar2 == 0) goto LAB_0028aa30;
LAB_0028a7a4:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)param_1[10];
        goto LAB_0028aa30;
      }
    }
    piVar4 = (int *)param_1[9];
    iVar2 = *piVar4;
    if (iVar2 != 0) goto LAB_0028a7e4;
LAB_0028aa4c:
    QArrayData::deallocate(piVar4,2,4);
    piVar4 = (int *)param_1[8];
    iVar2 = *piVar4;
    if (iVar2 == 0) goto LAB_0028aa68;
LAB_0028a824:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)param_1[8];
        goto LAB_0028aa68;
      }
    }
    piVar4 = (int *)param_1[7];
    iVar2 = *piVar4;
    if (iVar2 != 0) goto LAB_0028a864;
LAB_0028aa84:
    QArrayData::deallocate(piVar4,2,4);
    piVar4 = (int *)param_1[6];
    iVar2 = *piVar4;
    if (iVar2 == 0) goto LAB_0028aaa0;
LAB_0028a8a4:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)param_1[6];
        goto LAB_0028aaa0;
      }
    }
    piVar4 = (int *)param_1[5];
    iVar2 = *piVar4;
    if (iVar2 != 0) goto LAB_0028a8e4;
LAB_0028aabc:
    QArrayData::deallocate(piVar4,2,4);
    piVar4 = (int *)param_1[4];
    iVar2 = *piVar4;
    if (iVar2 == 0) goto LAB_0028aad8;
LAB_0028a924:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)param_1[4];
        goto LAB_0028aad8;
      }
    }
    piVar4 = (int *)param_1[3];
    iVar2 = *piVar4;
  }
  if (iVar2 != 0) {
    if (iVar2 == -1) goto LAB_0028a994;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_0028a994;
    piVar4 = (int *)param_1[3];
  }
  QArrayData::deallocate(piVar4,2,4);
LAB_0028a994:
  QObject::~QObject(param_1);
  return param_1;
}

// 0x0028ab5c  LocationController::~LocationController()
int * LocationController::~LocationController(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)param_1[0x19];
  *param_1 = *(int *)(DAT_0028b28c + 0x28ab74 + DAT_0028b290) + 8;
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
  piVar4 = (int *)param_1[0x17];
  if (*piVar4 == 0) {
LAB_0028b264:
    QListData::dispose(piVar4);
  }
  else if (*piVar4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      piVar4 = (int *)param_1[0x17];
      goto LAB_0028b264;
    }
  }
  piVar4 = (int *)param_1[0x16];
  if (*piVar4 == 0) {
LAB_0028b25c:
    QListData::dispose(piVar4);
  }
  else if (*piVar4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      piVar4 = (int *)param_1[0x16];
      goto LAB_0028b25c;
    }
  }
  piVar4 = (int *)param_1[0x15];
  if (*piVar4 == 0) {
LAB_0028b254:
    QListData::dispose(piVar4);
  }
  else if (*piVar4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      piVar4 = (int *)param_1[0x15];
      goto LAB_0028b254;
    }
  }
  piVar4 = (int *)param_1[0x14];
  if (*piVar4 == 0) {
LAB_0028b24c:
    QListData::dispose(piVar4);
  }
  else if (*piVar4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      piVar4 = (int *)param_1[0x14];
      goto LAB_0028b24c;
    }
  }
  piVar4 = (int *)param_1[0x13];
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
  QList<cityInfo>::~QList(param_1 + 0x11);
  piVar4 = (int *)param_1[0x10];
  if (*piVar4 == 0) {
LAB_0028b23c:
    QArrayData::deallocate(piVar4,2,4);
  }
  else if (*piVar4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      piVar4 = (int *)param_1[0x10];
      goto LAB_0028b23c;
    }
  }
  piVar4 = (int *)param_1[0xf];
  if (*piVar4 == 0) {
LAB_0028b0dc:
    QArrayData::deallocate(piVar4,2,4);
    piVar4 = (int *)param_1[0xe];
    iVar2 = *piVar4;
    if (iVar2 != 0) goto LAB_0028add4;
LAB_0028b0f8:
    QArrayData::deallocate(piVar4,2,4);
    piVar4 = (int *)param_1[0xd];
    iVar2 = *piVar4;
    if (iVar2 == 0) goto LAB_0028b114;
LAB_0028ae14:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)param_1[0xd];
        goto LAB_0028b114;
      }
    }
    piVar4 = (int *)param_1[0xc];
    iVar2 = *piVar4;
    if (iVar2 != 0) goto LAB_0028ae54;
LAB_0028b130:
    QArrayData::deallocate(piVar4,2,4);
    piVar4 = (int *)param_1[0xb];
    iVar2 = *piVar4;
    if (iVar2 == 0) goto LAB_0028b14c;
LAB_0028ae94:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)param_1[0xb];
        goto LAB_0028b14c;
      }
    }
    piVar4 = (int *)param_1[10];
    iVar2 = *piVar4;
    if (iVar2 != 0) goto LAB_0028aed4;
LAB_0028b168:
    QArrayData::deallocate(piVar4,2,4);
    piVar4 = (int *)param_1[9];
    iVar2 = *piVar4;
    if (iVar2 == 0) goto LAB_0028b184;
LAB_0028af14:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)param_1[9];
        goto LAB_0028b184;
      }
    }
    piVar4 = (int *)param_1[8];
    iVar2 = *piVar4;
    if (iVar2 != 0) goto LAB_0028af54;
LAB_0028b1a0:
    QArrayData::deallocate(piVar4,2,4);
    piVar4 = (int *)param_1[7];
    iVar2 = *piVar4;
    if (iVar2 == 0) goto LAB_0028b1bc;
LAB_0028af94:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)param_1[7];
        goto LAB_0028b1bc;
      }
    }
    piVar4 = (int *)param_1[6];
    iVar2 = *piVar4;
    if (iVar2 != 0) goto LAB_0028afd4;
LAB_0028b1d8:
    QArrayData::deallocate(piVar4,2,4);
    piVar4 = (int *)param_1[5];
    iVar2 = *piVar4;
    if (iVar2 == 0) goto LAB_0028b1f4;
LAB_0028b014:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)param_1[5];
        goto LAB_0028b1f4;
      }
    }
    piVar4 = (int *)param_1[4];
    iVar2 = *piVar4;
    if (iVar2 != 0) goto LAB_0028b054;
LAB_0028b210:
    QArrayData::deallocate(piVar4,2,4);
    piVar4 = (int *)param_1[3];
    iVar2 = *piVar4;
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
        piVar4 = (int *)param_1[0xf];
        goto LAB_0028b0dc;
      }
    }
    piVar4 = (int *)param_1[0xe];
    iVar2 = *piVar4;
    if (iVar2 == 0) goto LAB_0028b0f8;
LAB_0028add4:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)param_1[0xe];
        goto LAB_0028b0f8;
      }
    }
    piVar4 = (int *)param_1[0xd];
    iVar2 = *piVar4;
    if (iVar2 != 0) goto LAB_0028ae14;
LAB_0028b114:
    QArrayData::deallocate(piVar4,2,4);
    piVar4 = (int *)param_1[0xc];
    iVar2 = *piVar4;
    if (iVar2 == 0) goto LAB_0028b130;
LAB_0028ae54:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)param_1[0xc];
        goto LAB_0028b130;
      }
    }
    piVar4 = (int *)param_1[0xb];
    iVar2 = *piVar4;
    if (iVar2 != 0) goto LAB_0028ae94;
LAB_0028b14c:
    QArrayData::deallocate(piVar4,2,4);
    piVar4 = (int *)param_1[10];
    iVar2 = *piVar4;
    if (iVar2 == 0) goto LAB_0028b168;
LAB_0028aed4:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)param_1[10];
        goto LAB_0028b168;
      }
    }
    piVar4 = (int *)param_1[9];
    iVar2 = *piVar4;
    if (iVar2 != 0) goto LAB_0028af14;
LAB_0028b184:
    QArrayData::deallocate(piVar4,2,4);
    piVar4 = (int *)param_1[8];
    iVar2 = *piVar4;
    if (iVar2 == 0) goto LAB_0028b1a0;
LAB_0028af54:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)param_1[8];
        goto LAB_0028b1a0;
      }
    }
    piVar4 = (int *)param_1[7];
    iVar2 = *piVar4;
    if (iVar2 != 0) goto LAB_0028af94;
LAB_0028b1bc:
    QArrayData::deallocate(piVar4,2,4);
    piVar4 = (int *)param_1[6];
    iVar2 = *piVar4;
    if (iVar2 == 0) goto LAB_0028b1d8;
LAB_0028afd4:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)param_1[6];
        goto LAB_0028b1d8;
      }
    }
    piVar4 = (int *)param_1[5];
    iVar2 = *piVar4;
    if (iVar2 != 0) goto LAB_0028b014;
LAB_0028b1f4:
    QArrayData::deallocate(piVar4,2,4);
    piVar4 = (int *)param_1[4];
    iVar2 = *piVar4;
    if (iVar2 == 0) goto LAB_0028b210;
LAB_0028b054:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)param_1[4];
        goto LAB_0028b210;
      }
    }
    piVar4 = (int *)param_1[3];
    iVar2 = *piVar4;
  }
  if (iVar2 != 0) {
    if (iVar2 == -1) goto LAB_0028b0c4;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_0028b0c4;
    piVar4 = (int *)param_1[3];
  }
  QArrayData::deallocate(piVar4,2,4);
LAB_0028b0c4:
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}
