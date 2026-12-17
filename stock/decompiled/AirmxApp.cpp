// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00165e24  AirmxApp::syncNormalSetting()
void AirmxApp::syncNormalSetting(int param_1)

{
  AirmxApp::setNormalSetting
            (param_1,*(undefined4 *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x54),
             *(undefined4 *)(param_1 + 0x58));
  return;
}

// 0x00165e30  AirmxApp::onPowerOnTimerChanged(Global::timer)
void AirmxApp::onPowerOnTimerChanged
               (int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  char local_3c;
  undefined1 auStack_30 [16];

  local_3c = (char)param_2;
  iVar2 = DAT_00165f58 + 0x165e54;
  if (((*(char *)(param_1 + 0x5c) != local_3c) || (*(int *)(param_1 + 0x60) != param_3)) ||
     (*(int *)(param_1 + 100) != param_4)) {
    *(undefined4 *)(param_1 + 0x5c) = param_2;
    *(int *)(param_1 + 0x60) = param_3;
    *(int *)(param_1 + 100) = param_4;
    AirmxApp::setTimerSetting
              (param_1,*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x60),
               *(undefined4 *)(param_1 + 100),*(undefined4 *)(param_1 + 0x68),
               *(undefined4 *)(param_1 + 0x6c),*(undefined4 *)(param_1 + 0x70),
               *(undefined4 *)(param_1 + 0x74),*(undefined4 *)(param_1 + 0x78),
               *(undefined4 *)(param_1 + 0x7c));
    QVariant::QVariant(auStack_30,local_3c);
    uVar1 = *(undefined4 *)(iVar2 + DAT_00165f5c);
    QSettings::setValue(uVar1,DAT_00165f60 + 0x165ec4,auStack_30);
    QVariant::~QVariant(auStack_30);
    QVariant::QVariant(auStack_30,param_3);
    QSettings::setValue(uVar1,DAT_00165f64 + 0x165eec,auStack_30);
    QVariant::~QVariant(auStack_30);
    QVariant::QVariant(auStack_30,param_4);
    QSettings::setValue(uVar1,DAT_00165f68 + 0x165f18,auStack_30);
    QVariant::~QVariant(auStack_30);
  }
  return;
}

// 0x00165f6c  AirmxApp::onSilentTimerChanged(Global::timer)
void AirmxApp::onSilentTimerChanged
               (int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  char local_3c;
  undefined1 auStack_30 [16];

  local_3c = (char)param_2;
  iVar2 = DAT_0016609c + 0x165f90;
  if (((*(char *)(param_1 + 0x68) != local_3c) || (*(int *)(param_1 + 0x6c) != param_3)) ||
     (*(int *)(param_1 + 0x70) != param_4)) {
    *(undefined4 *)(param_1 + 0x68) = param_2;
    *(int *)(param_1 + 0x6c) = param_3;
    *(int *)(param_1 + 0x70) = param_4;
    AirmxApp::setTimerSetting
              (param_1,*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x60),
               *(undefined4 *)(param_1 + 100),*(undefined4 *)(param_1 + 0x68),
               *(undefined4 *)(param_1 + 0x6c),*(undefined4 *)(param_1 + 0x70),
               *(undefined4 *)(param_1 + 0x74),*(undefined4 *)(param_1 + 0x78),
               *(undefined4 *)(param_1 + 0x7c));
    QVariant::QVariant(auStack_30,local_3c);
    uVar1 = *(undefined4 *)(iVar2 + DAT_001660a0);
    QSettings::setValue(uVar1,DAT_001660a4 + 0x166010,auStack_30);
    QVariant::~QVariant(auStack_30);
    QVariant::QVariant(auStack_30,param_3);
    QSettings::setValue(uVar1,DAT_001660a8 + 0x166038,auStack_30);
    QVariant::~QVariant(auStack_30);
    QVariant::QVariant(auStack_30,param_4);
    QSettings::setValue(uVar1,DAT_001660ac + 0x166068,auStack_30);
    QVariant::~QVariant(auStack_30);
  }
  return;
}

// 0x001660b0  AirmxApp::onHeaterOnTimerChanged(Global::timer)
void AirmxApp::onHeaterOnTimerChanged
               (int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  char local_3c;
  undefined1 auStack_30 [16];

  local_3c = (char)param_2;
  iVar2 = DAT_001661e0 + 0x1660d4;
  if (((*(char *)(param_1 + 0x74) != local_3c) || (*(int *)(param_1 + 0x78) != param_3)) ||
     (*(int *)(param_1 + 0x7c) != param_4)) {
    *(undefined4 *)(param_1 + 0x74) = param_2;
    *(int *)(param_1 + 0x78) = param_3;
    *(int *)(param_1 + 0x7c) = param_4;
    AirmxApp::setTimerSetting
              (param_1,*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x60),
               *(undefined4 *)(param_1 + 100),*(undefined4 *)(param_1 + 0x68),
               *(undefined4 *)(param_1 + 0x6c),*(undefined4 *)(param_1 + 0x70),
               *(undefined4 *)(param_1 + 0x74),*(undefined4 *)(param_1 + 0x78),
               *(undefined4 *)(param_1 + 0x7c));
    QVariant::QVariant(auStack_30,local_3c);
    uVar1 = *(undefined4 *)(iVar2 + DAT_001661e4);
    QSettings::setValue(uVar1,DAT_001661e8 + 0x166160,auStack_30);
    QVariant::~QVariant(auStack_30);
    QVariant::QVariant(auStack_30,param_3);
    QSettings::setValue(uVar1,DAT_001661ec + 0x166188,auStack_30);
    QVariant::~QVariant(auStack_30);
    QVariant::QVariant(auStack_30,param_4);
    QSettings::setValue(uVar1,DAT_001661f0 + 0x1661b8,auStack_30);
    QVariant::~QVariant(auStack_30);
  }
  return;
}

// 0x001661f4  AirmxApp::onStateUpdated(Airmx::State)
void AirmxApp::onStateUpdated(int param_1,int param_2)

{
  if (param_2 == *(int *)(param_1 + 0x8c)) {
    return;
  }
  *(int *)(param_1 + 0x8c) = param_2;
  AirmxApp::stateChanged();
  return;
}

// 0x00166208  AirmxApp::onDeviceOnlineUpdated(bool)
void AirmxApp::onDeviceOnlineUpdated(int param_1,uint param_2)

{
  if (*(byte *)(param_1 + 0x88) == param_2) {
    return;
  }
  *(char *)(param_1 + 0x88) = (char)param_2;
  AirmxApp::deviceStatusChanged();
  return;
}

// 0x0016621c  AirmxApp::setMode(Airmx::Mode)
void AirmxApp::setMode(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;

  iVar3 = DAT_00166654 + 0x166238;
  if (param_2 == *(int *)(param_1 + 0x58)) {
    return;
  }
  local_4c = *(int **)(DAT_00166658 + 0x166268);
  if (1 < *local_4c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = *local_4c + 1;
    DataMemoryBarrier(0xf);
  }
  local_48 = (int *)QString::fromAscii_helper(DAT_0016665c + 0x16628c,7);
  LOG::LOG(&local_38,&local_4c,&local_48);
  local_44 = (int *)QString::fromAscii_helper(DAT_00166660 + 0x1662c0,0x32);
  QString::arg
            (&local_40,&local_44,*(int *)(param_1 + 0x58),*(int *)(param_1 + 0x58) >> 0x1f,0,10,0x20
            );
  QString::arg(&local_3c,&local_40,param_2,param_2 >> 0x1f,0,10,0x20);
  LOG::info(&local_38,&local_3c);
  if (*local_3c == 0) {
LAB_0016653c:
    QArrayData::deallocate(local_3c,2,4);
    iVar2 = *local_40;
    if (iVar2 != 0) goto LAB_00166380;
LAB_00166558:
    QArrayData::deallocate(local_40,2,4);
    iVar2 = *local_44;
    if (iVar2 == 0) goto LAB_00166574;
LAB_001663c0:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_44;
        bVar1 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar1);
      *local_44 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00166574;
    }
    iVar2 = *local_34;
    if (iVar2 != 0) goto LAB_00166400;
LAB_00166590:
    QArrayData::deallocate(local_34,2,4);
    iVar2 = *local_38;
    if (iVar2 == 0) goto LAB_001665ac;
LAB_00166440:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001665ac;
    }
    iVar2 = *local_48;
    if (iVar2 != 0) goto LAB_00166480;
LAB_001665c8:
    QArrayData::deallocate(local_48,2,4);
    iVar2 = *local_4c;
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
      if (iVar2 + -1 == 0) goto LAB_0016653c;
    }
    iVar2 = *local_40;
    if (iVar2 == 0) goto LAB_00166558;
LAB_00166380:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00166558;
    }
    iVar2 = *local_44;
    if (iVar2 != 0) goto LAB_001663c0;
LAB_00166574:
    QArrayData::deallocate(local_44,2,4);
    iVar2 = *local_34;
    if (iVar2 == 0) goto LAB_00166590;
LAB_00166400:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00166590;
    }
    iVar2 = *local_38;
    if (iVar2 != 0) goto LAB_00166440;
LAB_001665ac:
    QArrayData::deallocate(local_38,2,4);
    iVar2 = *local_48;
    if (iVar2 == 0) goto LAB_001665c8;
LAB_00166480:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_48;
        bVar1 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar1);
      *local_48 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001665c8;
    }
    iVar2 = *local_4c;
  }
  if (iVar2 != 0) {
    if (iVar2 == -1) goto LAB_001664f0;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_4c;
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_001664f0;
  }
  QArrayData::deallocate(local_4c,2,4);
LAB_001664f0:
  *(int *)(param_1 + 0x58) = param_2;
  AirmxApp::settingChanged(param_1);
  QTimer::start(*(undefined4 *)(param_1 + 0x48));
  QVariant::QVariant(&local_38,param_2);
  QSettings::setValue
            (*(undefined4 *)(iVar3 + DAT_00166668),DAT_00166664 + 0x16654c,&local_38);
  QVariant::~QVariant(&local_38);
  return;
}

// 0x0016666c  AirmxApp::setPowerOn(bool)
void AirmxApp::setPowerOn(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;

  iVar3 = DAT_00166aa8 + 0x166690;
  if (*(byte *)(param_1 + 0x51) == param_2) {
    return;
  }
  local_4c = *(int **)(DAT_00166aac + 0x1666c0);
  if (1 < *local_4c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = *local_4c + 1;
    DataMemoryBarrier(0xf);
  }
  local_48 = (int *)QString::fromAscii_helper(DAT_00166ab0 + 0x1666e4,10);
  LOG::LOG(&local_38,&local_4c,&local_48);
  local_44 = (int *)QString::fromAscii_helper(DAT_00166ab4 + 0x166714,0x2c);
  QString::arg(&local_40,&local_44,*(undefined1 *)(param_1 + 0x51),0,0,10,0x20);
  QString::arg(&local_3c,&local_40,param_2,0,0,10,0x20);
  LOG::info(&local_38,&local_3c);
  if (*local_3c == 0) {
LAB_00166990:
    QArrayData::deallocate(local_3c,2,4);
    iVar2 = *local_40;
    if (iVar2 != 0) goto LAB_001667d4;
LAB_001669ac:
    QArrayData::deallocate(local_40,2,4);
    iVar2 = *local_44;
    if (iVar2 == 0) goto LAB_001669c8;
LAB_00166814:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_44;
        bVar1 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar1);
      *local_44 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001669c8;
    }
    iVar2 = *local_34;
    if (iVar2 != 0) goto LAB_00166854;
LAB_001669e4:
    QArrayData::deallocate(local_34,2,4);
    iVar2 = *local_38;
    if (iVar2 == 0) goto LAB_00166a00;
LAB_00166894:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00166a00;
    }
    iVar2 = *local_48;
    if (iVar2 != 0) goto LAB_001668d4;
LAB_00166a1c:
    QArrayData::deallocate(local_48,2,4);
    iVar2 = *local_4c;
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
      if (iVar2 + -1 == 0) goto LAB_00166990;
    }
    iVar2 = *local_40;
    if (iVar2 == 0) goto LAB_001669ac;
LAB_001667d4:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001669ac;
    }
    iVar2 = *local_44;
    if (iVar2 != 0) goto LAB_00166814;
LAB_001669c8:
    QArrayData::deallocate(local_44,2,4);
    iVar2 = *local_34;
    if (iVar2 == 0) goto LAB_001669e4;
LAB_00166854:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001669e4;
    }
    iVar2 = *local_38;
    if (iVar2 != 0) goto LAB_00166894;
LAB_00166a00:
    QArrayData::deallocate(local_38,2,4);
    iVar2 = *local_48;
    if (iVar2 == 0) goto LAB_00166a1c;
LAB_001668d4:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_48;
        bVar1 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar1);
      *local_48 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00166a1c;
    }
    iVar2 = *local_4c;
  }
  if (iVar2 != 0) {
    if (iVar2 == -1) goto LAB_00166944;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_4c;
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_00166944;
  }
  QArrayData::deallocate(local_4c,2,4);
LAB_00166944:
  *(char *)(param_1 + 0x51) = (char)param_2;
  AirmxApp::settingChanged(param_1);
  QTimer::start(*(undefined4 *)(param_1 + 0x48));
  QVariant::QVariant(&local_38,param_2);
  QSettings::setValue
            (*(undefined4 *)(iVar3 + DAT_00166abc),DAT_00166ab8 + 0x1669a4,&local_38);
  QVariant::~QVariant(&local_38);
  return;
}

// 0x00166ac0  AirmxApp::setHeaterOn(bool)
void AirmxApp::setHeaterOn(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;

  iVar3 = DAT_00166efc + 0x166ae4;
  if (*(byte *)(param_1 + 0x50) == param_2) {
    return;
  }
  local_4c = *(int **)(DAT_00166f00 + 0x166b14);
  if (1 < *local_4c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = *local_4c + 1;
    DataMemoryBarrier(0xf);
  }
  local_48 = (int *)QString::fromAscii_helper(DAT_00166f04 + 0x166b48,0xb);
  LOG::LOG(&local_38,&local_4c,&local_48);
  local_44 = (int *)QString::fromAscii_helper(DAT_00166f08 + 0x166b68,0x3b);
  QString::arg(&local_40,&local_44,*(undefined1 *)(param_1 + 0x50),0,0,10,0x20);
  QString::arg(&local_3c,&local_40,param_2,0,0,10,0x20);
  LOG::info(&local_38,&local_3c);
  if (*local_3c == 0) {
LAB_00166de4:
    QArrayData::deallocate(local_3c,2,4);
    iVar2 = *local_40;
    if (iVar2 != 0) goto LAB_00166c28;
LAB_00166e00:
    QArrayData::deallocate(local_40,2,4);
    iVar2 = *local_44;
    if (iVar2 == 0) goto LAB_00166e1c;
LAB_00166c68:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_44;
        bVar1 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar1);
      *local_44 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00166e1c;
    }
    iVar2 = *local_34;
    if (iVar2 != 0) goto LAB_00166ca8;
LAB_00166e38:
    QArrayData::deallocate(local_34,2,4);
    iVar2 = *local_38;
    if (iVar2 == 0) goto LAB_00166e54;
LAB_00166ce8:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00166e54;
    }
    iVar2 = *local_48;
    if (iVar2 != 0) goto LAB_00166d28;
LAB_00166e70:
    QArrayData::deallocate(local_48,2,4);
    iVar2 = *local_4c;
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
      if (iVar2 + -1 == 0) goto LAB_00166de4;
    }
    iVar2 = *local_40;
    if (iVar2 == 0) goto LAB_00166e00;
LAB_00166c28:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00166e00;
    }
    iVar2 = *local_44;
    if (iVar2 != 0) goto LAB_00166c68;
LAB_00166e1c:
    QArrayData::deallocate(local_44,2,4);
    iVar2 = *local_34;
    if (iVar2 == 0) goto LAB_00166e38;
LAB_00166ca8:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00166e38;
    }
    iVar2 = *local_38;
    if (iVar2 != 0) goto LAB_00166ce8;
LAB_00166e54:
    QArrayData::deallocate(local_38,2,4);
    iVar2 = *local_48;
    if (iVar2 == 0) goto LAB_00166e70;
LAB_00166d28:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_48;
        bVar1 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar1);
      *local_48 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00166e70;
    }
    iVar2 = *local_4c;
  }
  if (iVar2 != 0) {
    if (iVar2 == -1) goto LAB_00166d98;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_4c;
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_00166d98;
  }
  QArrayData::deallocate(local_4c,2,4);
LAB_00166d98:
  *(char *)(param_1 + 0x50) = (char)param_2;
  AirmxApp::settingChanged(param_1);
  QTimer::start(*(undefined4 *)(param_1 + 0x48));
  QVariant::QVariant(&local_38,param_2);
  QSettings::setValue
            (*(undefined4 *)(iVar3 + DAT_00166f10),DAT_00166f0c + 0x166dfc,&local_38);
  QVariant::~QVariant(&local_38);
  return;
}

// 0x00166f14  AirmxApp::setCadr(int)
void AirmxApp::setCadr(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;

  iVar3 = DAT_0016735c + 0x166f30;
  if (*(int *)(param_1 + 0x54) == param_2) {
    return;
  }
  local_4c = *(int **)(DAT_00167360 + 0x166f60);
  if (1 < *local_4c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = *local_4c + 1;
    DataMemoryBarrier(0xf);
  }
  local_48 = (int *)QString::fromAscii_helper(DAT_00167364 + 0x166fac,7);
  LOG::LOG(&local_38,&local_4c,&local_48);
  local_44 = (int *)QString::fromAscii_helper(DAT_00167368 + 0x166fbc,0x32);
  QString::arg
            (&local_40,&local_44,*(int *)(param_1 + 0x54),*(int *)(param_1 + 0x54) >> 0x1f,0,10,0x20
            );
  QString::arg(&local_3c,&local_40,param_2,param_2 >> 0x1f,0,10,0x20);
  LOG::info(&local_38,&local_3c);
  if (*local_3c == 0) {
LAB_00167244:
    QArrayData::deallocate(local_3c,2,4);
    iVar2 = *local_40;
    if (iVar2 != 0) goto LAB_0016707c;
LAB_00167260:
    QArrayData::deallocate(local_40,2,4);
    iVar2 = *local_44;
    if (iVar2 == 0) goto LAB_0016727c;
LAB_001670bc:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_44;
        bVar1 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar1);
      *local_44 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0016727c;
    }
    iVar2 = *local_34;
    if (iVar2 != 0) goto LAB_001670fc;
LAB_00167298:
    QArrayData::deallocate(local_34,2,4);
    iVar2 = *local_38;
    if (iVar2 == 0) goto LAB_001672b4;
LAB_0016713c:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001672b4;
    }
    iVar2 = *local_48;
    if (iVar2 != 0) goto LAB_0016717c;
LAB_001672d0:
    QArrayData::deallocate(local_48,2,4);
    iVar2 = *local_4c;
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
      if (iVar2 + -1 == 0) goto LAB_00167244;
    }
    iVar2 = *local_40;
    if (iVar2 == 0) goto LAB_00167260;
LAB_0016707c:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00167260;
    }
    iVar2 = *local_44;
    if (iVar2 != 0) goto LAB_001670bc;
LAB_0016727c:
    QArrayData::deallocate(local_44,2,4);
    iVar2 = *local_34;
    if (iVar2 == 0) goto LAB_00167298;
LAB_001670fc:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00167298;
    }
    iVar2 = *local_38;
    if (iVar2 != 0) goto LAB_0016713c;
LAB_001672b4:
    QArrayData::deallocate(local_38,2,4);
    iVar2 = *local_48;
    if (iVar2 == 0) goto LAB_001672d0;
LAB_0016717c:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_48;
        bVar1 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar1);
      *local_48 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001672d0;
    }
    iVar2 = *local_4c;
  }
  if (iVar2 != 0) {
    if (iVar2 == -1) goto LAB_001671ec;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_4c;
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_001671ec;
  }
  QArrayData::deallocate(local_4c,2,4);
LAB_001671ec:
  AirmxApp::setMode(param_1,0x1003);
  *(int *)(param_1 + 0x54) = param_2;
  AirmxApp::settingChanged(param_1);
  QTimer::start(*(undefined4 *)(param_1 + 0x48));
  QVariant::QVariant(&local_38,param_2);
  QSettings::setValue
            (*(undefined4 *)(iVar3 + DAT_00167370),DAT_0016736c + 0x167260,&local_38);
  QVariant::~QVariant(&local_38);
  return;
}

// 0x00167374  AirmxApp::onNormalSettingUpdated(Airmx::normalSetting)
void AirmxApp::onNormalSettingUpdated
               (int param_1,undefined4 param_2,int param_3,int param_4)

{
  short local_14;

  local_14 = (short)param_2;
  if ((((local_14 == *(short *)(param_1 + 0x50)) && (param_4 == *(int *)(param_1 + 0x58))) &&
      (param_3 == *(int *)(param_1 + 0x54))) || (-1 < *(int *)(*(int *)(param_1 + 0x48) + 8))) {
    return;
  }
  *(undefined4 *)(param_1 + 0x50) = param_2;
  *(int *)(param_1 + 0x54) = param_3;
  *(int *)(param_1 + 0x58) = param_4;
  AirmxApp::settingChanged(param_1);
  return;
}

// 0x001673f0  AirmxApp::onTimerSettingUpdated(Airmx::timerSetting)
void AirmxApp::onTimerSettingUpdated
               (int param_1,undefined4 param_2,int param_3,int param_4,uint param_5,int param_6,
               int param_7,uint param_8,int param_9,int param_10)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_40;
  undefined4 local_34;
  char local_c;

  local_c = (char)param_2;
  if ((((((*(char *)(param_1 + 0x5c) == local_c) && (param_3 == *(int *)(param_1 + 0x60))) &&
        (param_4 == *(int *)(param_1 + 100))) &&
       (((param_5 & 0xff) == (uint)*(byte *)(param_1 + 0x68) &&
        (param_6 == *(int *)(param_1 + 0x6c))))) &&
      ((param_7 == *(int *)(param_1 + 0x70) &&
       (((param_8 & 0xff) == (uint)*(byte *)(param_1 + 0x74) &&
        (param_9 == *(int *)(param_1 + 0x78))))))) && (param_10 == *(int *)(param_1 + 0x7c))) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x5c) = param_2;
  *(int *)(param_1 + 0x60) = param_3;
  *(int *)(param_1 + 100) = param_4;
  *(uint *)(param_1 + 0x68) = param_5;
  *(int *)(param_1 + 0x6c) = param_6;
  *(int *)(param_1 + 0x70) = param_7;
  *(uint *)(param_1 + 0x74) = param_8;
  *(int *)(param_1 + 0x78) = param_9;
  *(int *)(param_1 + 0x7c) = param_10;
  iVar3 = *(int *)(param_1 + 100);
  iVar1 = *(int *)(param_1 + 0x60);
  if (((*(char *)(iVar2 + 8) != local_c) || (*(int *)(iVar2 + 0xc) != iVar1)) ||
     (*(int *)(iVar2 + 0x10) != iVar3)) {
    *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(param_1 + 0x5c);
    *(int *)(iVar2 + 0xc) = iVar1;
    *(int *)(iVar2 + 0x10) = iVar3;
    TimerData::timerChanged
              (iVar2,*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0xc),
               *(undefined4 *)(iVar2 + 0x10));
  }
  iVar3 = *(int *)(param_1 + 0x38);
  iVar2 = *(int *)(param_1 + 0x6c);
  iVar1 = *(int *)(param_1 + 0x70);
  if (((*(char *)(iVar3 + 8) != *(char *)(param_1 + 0x68)) || (*(int *)(iVar3 + 0xc) != iVar2)) ||
     (iVar1 != *(int *)(iVar3 + 0x10))) {
    local_40 = CONCAT31((int3)((uint)*(undefined4 *)(param_1 + 0x68) >> 8),*(char *)(param_1 + 0x68)
                       );
    *(undefined4 *)(iVar3 + 8) = local_40;
    *(int *)(iVar3 + 0xc) = iVar2;
    *(int *)(iVar3 + 0x10) = iVar1;
    TimerData::timerChanged
              (iVar3,*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc),
               *(undefined4 *)(iVar3 + 0x10));
  }
  iVar3 = *(int *)(param_1 + 0x40);
  iVar2 = *(int *)(param_1 + 0x78);
  iVar1 = *(int *)(param_1 + 0x7c);
  if (((*(char *)(iVar3 + 8) != *(char *)(param_1 + 0x74)) || (*(int *)(iVar3 + 0xc) != iVar2)) ||
     (*(int *)(iVar3 + 0x10) != iVar1)) {
    local_34 = CONCAT31((int3)((uint)*(undefined4 *)(param_1 + 0x74) >> 8),*(char *)(param_1 + 0x74)
                       );
    *(undefined4 *)(iVar3 + 8) = local_34;
    *(int *)(iVar3 + 0xc) = iVar2;
    *(int *)(iVar3 + 0x10) = iVar1;
    TimerData::timerChanged
              (iVar3,*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc),
               *(undefined4 *)(iVar3 + 0x10));
  }
  AirmxApp::settingChanged(param_1);
  return;
}

// 0x00167614  AirmxApp::getPairCodeResult(bool, QString)
void AirmxApp::getPairCodeResult(int param_1,int param_2,undefined4 *param_3)

{
  bool bVar1;
  int iVar2;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;

  if (param_2 == 0) {
    local_38 = *(int **)(DAT_00167cfc + 0x167938);
    if (1 < *local_38 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = *local_38 + 1;
      DataMemoryBarrier(0xf);
    }
    local_34 = (int *)QString::fromAscii_helper(DAT_00167d00 + 0x167984,0x11);
    LOG::LOG(&local_28,&local_38,&local_34);
    local_30 = (int *)QString::fromAscii_helper(DAT_00167d04 + 0x167988,0x18);
    QString::arg(&local_2c,&local_30,param_3,0,0x20);
    LOG::error(&local_28,&local_2c);
    if (*local_2c == 0) {
LAB_00167bec:
      QArrayData::deallocate(local_2c,2,4);
      iVar2 = *local_30;
      if (iVar2 != 0) goto LAB_00167a0c;
LAB_00167c08:
      QArrayData::deallocate(local_30,2,4);
      iVar2 = *local_24;
      if (iVar2 == 0) goto LAB_00167c24;
LAB_00167a4c:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_24;
          bVar1 = (bool)hasExclusiveAccess(local_24);
        } while (!bVar1);
        *local_24 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_00167c24;
      }
      iVar2 = *local_28;
      if (iVar2 != 0) goto LAB_00167a8c;
LAB_00167c40:
      QArrayData::deallocate(local_28,2,4);
      iVar2 = *local_34;
      if (iVar2 == 0) goto LAB_00167c5c;
LAB_00167acc:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_34;
          bVar1 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar1);
        *local_34 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_00167c5c;
      }
      iVar2 = *local_38;
    }
    else {
      if (*local_2c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_2c;
          bVar1 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar1);
        *local_2c = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_00167bec;
      }
      iVar2 = *local_30;
      if (iVar2 == 0) goto LAB_00167c08;
LAB_00167a0c:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_00167c08;
      }
      iVar2 = *local_24;
      if (iVar2 != 0) goto LAB_00167a4c;
LAB_00167c24:
      QArrayData::deallocate(local_24,2,4);
      iVar2 = *local_28;
      if (iVar2 == 0) goto LAB_00167c40;
LAB_00167a8c:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_28;
          bVar1 = (bool)hasExclusiveAccess(local_28);
        } while (!bVar1);
        *local_28 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_00167c40;
      }
      iVar2 = *local_34;
      if (iVar2 != 0) goto LAB_00167acc;
LAB_00167c5c:
      QArrayData::deallocate(local_34,2,4);
      iVar2 = *local_38;
    }
    if (iVar2 != 0) {
      if (iVar2 == -1) goto LAB_00167b3c;
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 != 0) goto LAB_00167b3c;
    }
    QArrayData::deallocate(local_38,2,4);
LAB_00167b3c:
    BaseApp::errorOccured(param_1,1);
    return;
  }
  local_38 = *(int **)(DAT_00167cf0 + 0x16765c);
  if (1 < *local_38 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = *local_38 + 1;
    DataMemoryBarrier(0xf);
  }
  local_34 = (int *)QString::fromAscii_helper(DAT_00167cf4 + 0x1676a8,0x11);
  LOG::LOG(&local_28,&local_38,&local_34);
  local_30 = (int *)QString::fromAscii_helper(DAT_00167cf8 + 0x1676ac,0x18);
  QString::arg(&local_2c,&local_30,param_3,0,0x20);
  LOG::info(&local_28,&local_2c);
  if (*local_2c == 0) {
LAB_00167b50:
    QArrayData::deallocate(local_2c,2,4);
    iVar2 = *local_30;
    if (iVar2 != 0) goto LAB_00167730;
LAB_00167b6c:
    QArrayData::deallocate(local_30,2,4);
    iVar2 = *local_24;
    if (iVar2 == 0) goto LAB_00167b88;
LAB_00167770:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_24;
        bVar1 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar1);
      *local_24 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00167b88;
    }
    iVar2 = *local_28;
    if (iVar2 != 0) goto LAB_001677b0;
LAB_00167ba4:
    QArrayData::deallocate(local_28,2,4);
    iVar2 = *local_34;
    if (iVar2 == 0) goto LAB_00167bc0;
LAB_001677f0:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00167bc0;
    }
    iVar2 = *local_38;
    if (iVar2 != 0) goto LAB_00167830;
LAB_00167bdc:
    QArrayData::deallocate(local_38,2,4);
  }
  else {
    if (*local_2c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00167b50;
    }
    iVar2 = *local_30;
    if (iVar2 == 0) goto LAB_00167b6c;
LAB_00167730:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00167b6c;
    }
    iVar2 = *local_24;
    if (iVar2 != 0) goto LAB_00167770;
LAB_00167b88:
    QArrayData::deallocate(local_24,2,4);
    iVar2 = *local_28;
    if (iVar2 == 0) goto LAB_00167ba4;
LAB_001677b0:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_28;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00167ba4;
    }
    iVar2 = *local_34;
    if (iVar2 != 0) goto LAB_001677f0;
LAB_00167bc0:
    QArrayData::deallocate(local_34,2,4);
    iVar2 = *local_38;
    if (iVar2 == 0) goto LAB_00167bdc;
LAB_00167830:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00167bdc;
    }
  }
  QString::operator=(param_1 + 0xc,param_3);
  BaseApp::pairCodeChanged(param_1);
  local_28 = (int *)*param_3;
  if (1 < *local_28 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_28);
    } while (!bVar1);
    *local_28 = *local_28 + 1;
    DataMemoryBarrier(0xf);
  }
  BaseApp::getPairCodeFinished(param_1,&local_28);
  if (*local_28 == 0) {
LAB_001678f4:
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
    if (iVar2 + -1 == 0) goto LAB_001678f4;
  }
  return;
}

// 0x00167d08  AirmxApp::removePairResult(bool)
void AirmxApp::removePairResult(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;

  iVar6 = DAT_001684bc + 0x167d24;
  if (param_2 == 0) {
    local_40 = *(int **)(DAT_001684e0 + 0x1680d0);
    if (1 < *local_40 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = *local_40 + 1;
      DataMemoryBarrier(0xf);
    }
    local_3c = (int *)QString::fromAscii_helper(DAT_001684e4 + 0x168134,0x10);
    LOG::LOG(&local_30,&local_40,&local_3c);
    local_38 = (int *)QString::fromAscii_helper(DAT_001684e8 + 0x168120,0x15);
    QString::arg(&local_34,&local_38,0,0,0,10,0x20);
    LOG::error(&local_30,&local_34);
    if (*local_34 == 0) {
LAB_00168390:
      QArrayData::deallocate(local_34,2,4);
      iVar6 = *local_38;
      if (iVar6 != 0) goto LAB_001681b0;
LAB_001683ac:
      QArrayData::deallocate(local_38,2,4);
      iVar6 = *local_2c;
      if (iVar6 == 0) goto LAB_001683c8;
LAB_001681f0:
      if (iVar6 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_2c;
          bVar1 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar1);
        *local_2c = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_001683c8;
      }
      iVar6 = *local_30;
      if (iVar6 != 0) goto LAB_00168230;
LAB_001683e4:
      QArrayData::deallocate(local_30,2,4);
      iVar6 = *local_3c;
      if (iVar6 == 0) goto LAB_00168400;
LAB_00168270:
      if (iVar6 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_3c;
          bVar1 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar1);
        *local_3c = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_00168400;
      }
      iVar6 = *local_40;
    }
    else {
      if (*local_34 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_34;
          bVar1 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar1);
        *local_34 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_00168390;
      }
      iVar6 = *local_38;
      if (iVar6 == 0) goto LAB_001683ac;
LAB_001681b0:
      if (iVar6 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_001683ac;
      }
      iVar6 = *local_2c;
      if (iVar6 != 0) goto LAB_001681f0;
LAB_001683c8:
      QArrayData::deallocate(local_2c,2,4);
      iVar6 = *local_30;
      if (iVar6 == 0) goto LAB_001683e4;
LAB_00168230:
      if (iVar6 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_001683e4;
      }
      iVar6 = *local_3c;
      if (iVar6 != 0) goto LAB_00168270;
LAB_00168400:
      QArrayData::deallocate(local_3c,2,4);
      iVar6 = *local_40;
    }
    if (iVar6 != 0) {
      if (iVar6 == -1) goto LAB_001682e0;
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 != 0) goto LAB_001682e0;
    }
    QArrayData::deallocate(local_40,2,4);
LAB_001682e0:
    BaseApp::errorOccured(param_1,2);
    return;
  }
  local_40 = *(int **)(DAT_001684c0 + 0x167d54);
  if (1 < *local_40 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar1);
    *local_40 = *local_40 + 1;
    DataMemoryBarrier(0xf);
  }
  local_3c = (int *)QString::fromAscii_helper(DAT_001684c4 + 0x167db8,0x10);
  LOG::LOG(&local_30,&local_40,&local_3c);
  local_38 = (int *)QString::fromAscii_helper(DAT_001684c8 + 0x167da4,0x15);
  QString::arg(&local_34,&local_38,1,0,0,10,0x20);
  LOG::info(&local_30,&local_34);
  if (*local_34 == 0) {
LAB_001682f4:
    QArrayData::deallocate(local_34,2,4);
    iVar3 = *local_38;
    if (iVar3 != 0) goto LAB_00167e34;
LAB_00168310:
    QArrayData::deallocate(local_38,2,4);
    iVar3 = *local_2c;
    if (iVar3 == 0) goto LAB_0016832c;
LAB_00167e74:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0016832c;
    }
    iVar3 = *local_30;
    if (iVar3 != 0) goto LAB_00167eb4;
LAB_00168348:
    QArrayData::deallocate(local_30,2,4);
    iVar3 = *local_3c;
    if (iVar3 == 0) goto LAB_00168364;
LAB_00167ef4:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_3c;
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00168364;
    }
    iVar3 = *local_40;
    if (iVar3 != 0) goto LAB_00167f34;
LAB_00168380:
    QArrayData::deallocate(local_40,2,4);
  }
  else {
    if (*local_34 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001682f4;
    }
    iVar3 = *local_38;
    if (iVar3 == 0) goto LAB_00168310;
LAB_00167e34:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00168310;
    }
    iVar3 = *local_2c;
    if (iVar3 != 0) goto LAB_00167e74;
LAB_0016832c:
    QArrayData::deallocate(local_2c,2,4);
    iVar3 = *local_30;
    if (iVar3 == 0) goto LAB_00168348;
LAB_00167eb4:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00168348;
    }
    iVar3 = *local_3c;
    if (iVar3 != 0) goto LAB_00167ef4;
LAB_00168364:
    QArrayData::deallocate(local_3c,2,4);
    iVar3 = *local_40;
    if (iVar3 == 0) goto LAB_00168380;
LAB_00167f34:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00168380;
    }
  }
  iVar3 = DAT_001684cc;
  *(undefined1 *)(param_1 + 8) = 0;
  piVar2 = *(int **)(param_1 + 0x80);
  piVar4 = *(int **)(iVar6 + iVar3);
  if (piVar2 != piVar4) {
    *(int **)(param_1 + 0x80) = piVar4;
    if (*piVar2 == 0) {
LAB_0016842c:
      QArrayData::deallocate(piVar2,2,4);
    }
    else if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0016842c;
    }
  }
  piVar2 = *(int **)(param_1 + 0x84);
  if (piVar2 == piVar4) goto LAB_00168004;
  *(int **)(param_1 + 0x84) = piVar4;
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_00168004;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_00168004;
  }
  QArrayData::deallocate(piVar2,2,4);
LAB_00168004:
  BaseApp::isPairedChanged(param_1);
  QVariant::QVariant(&local_30,*(undefined1 *)(param_1 + 8));
  uVar5 = *(undefined4 *)(iVar6 + DAT_001684d0);
  QSettings::setValue(uVar5,DAT_001684d4 + 0x168068,&local_30);
  QVariant::~QVariant(&local_30);
  QVariant::QVariant(&local_30,param_1 + 0x80);
  QSettings::setValue(uVar5,DAT_001684d8 + 0x16809c,&local_30);
  QVariant::~QVariant(&local_30);
  QVariant::QVariant(&local_30,param_1 + 0x84);
  QSettings::setValue(uVar5,DAT_001684dc + 0x1680cc,&local_30);
  QVariant::~QVariant(&local_30);
  return;
}

// 0x001684ec  AirmxApp::onAppPairStatusUpdated(bool)
void AirmxApp::onAppPairStatusUpdated(int param_1,uint param_2)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;

  iVar4 = DAT_0016889c + 0x168510;
  if (*(byte *)(param_1 + 8) == param_2) {
    return;
  }
  local_48 = *(int **)(DAT_001688a0 + 0x168540);
  if (1 < *local_48 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = *local_48 + 1;
    DataMemoryBarrier(0xf);
  }
  local_44 = (int *)QString::fromAscii_helper(DAT_001688a4 + 0x1685bc,0x16);
  LOG::LOG(&local_38,&local_48,&local_44);
  local_40 = (int *)QString::fromAscii_helper(DAT_001688a8 + 0x168590,0x19);
  QString::arg(&local_3c,&local_40,param_2,0,0,10,0x20);
  LOG::info(&local_38,&local_3c);
  if (*local_3c == 0) {
LAB_0016879c:
    QArrayData::deallocate(local_3c,2,4);
    iVar3 = *local_40;
    if (iVar3 != 0) goto LAB_00168620;
LAB_001687b8:
    QArrayData::deallocate(local_40,2,4);
    iVar3 = *local_34;
    if (iVar3 == 0) goto LAB_001687d4;
LAB_00168660:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001687d4;
    }
    iVar3 = *local_38;
    if (iVar3 != 0) goto LAB_001686a0;
LAB_001687f0:
    QArrayData::deallocate(local_38,2,4);
    iVar3 = *local_44;
    if (iVar3 == 0) goto LAB_0016880c;
LAB_001686e0:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_44;
        bVar1 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar1);
      *local_44 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0016880c;
    }
    iVar3 = *local_48;
  }
  else {
    if (*local_3c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_3c;
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0016879c;
    }
    iVar3 = *local_40;
    if (iVar3 == 0) goto LAB_001687b8;
LAB_00168620:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001687b8;
    }
    iVar3 = *local_34;
    if (iVar3 != 0) goto LAB_00168660;
LAB_001687d4:
    QArrayData::deallocate(local_34,2,4);
    iVar3 = *local_38;
    if (iVar3 == 0) goto LAB_001687f0;
LAB_001686a0:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001687f0;
    }
    iVar3 = *local_44;
    if (iVar3 != 0) goto LAB_001686e0;
LAB_0016880c:
    QArrayData::deallocate(local_44,2,4);
    iVar3 = *local_48;
  }
  if (iVar3 != 0) {
    if (iVar3 == -1) goto LAB_00168750;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_48;
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_00168750;
  }
  QArrayData::deallocate(local_48,2,4);
LAB_00168750:
  *(char *)(param_1 + 8) = (char)param_2;
  BaseApp::isPairedChanged(param_1);
  uVar2 = 0;
  if (*(char *)(param_1 + 8) != '\0') {
    AirmxApp::syncRealTimeData(param_1);
    uVar2 = *(undefined1 *)(param_1 + 8);
  }
  QVariant::QVariant(&local_38,uVar2);
  QSettings::setValue
            (*(undefined4 *)(iVar4 + DAT_001688b0),DAT_001688ac + 0x1687bc,&local_38);
  QVariant::~QVariant(&local_38);
  return;
}

// 0x001688b4  AirmxApp::onConnectionConfigUpdated(QString, QString)
void AirmxApp::onConnectionConfigUpdated
               (int param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;

  iVar4 = param_1 + 0x80;
  iVar5 = DAT_00168d34 + 0x1688d4;
  iVar2 = operator==(param_2,iVar4);
  if ((iVar2 != 0) && (iVar2 = operator==(param_3,param_1 + 0x84), iVar2 != 0)) {
    return;
  }
  local_4c = *(int **)(DAT_00168d38 + 0x168918);
  if (1 < *local_4c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = *local_4c + 1;
    DataMemoryBarrier(0xf);
  }
  local_48 = (int *)QString::fromAscii_helper(DAT_00168d3c + 0x1689ac,0x19);
  LOG::LOG(&local_38,&local_4c);
  local_44 = (int *)QString::fromAscii_helper(DAT_00168d40 + 0x16896c,0x1d);
  QString::arg(&local_40,&local_44,param_2,0,0x20);
  QString::arg(&local_3c,&local_40,param_3,0,0x20);
  LOG::info(&local_38,&local_3c);
  if (*local_3c == 0) {
LAB_00168cbc:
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
    if (iVar2 + -1 == 0) goto LAB_00168cbc;
  }
  if (*local_40 == 0) {
LAB_00168cac:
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
    if (iVar2 + -1 == 0) goto LAB_00168cac;
  }
  if (*local_44 == 0) {
LAB_00168c2c:
    QArrayData::deallocate(local_44,2,4);
    iVar2 = *local_34;
    if (iVar2 != 0) goto LAB_00168a94;
LAB_00168c48:
    QArrayData::deallocate(local_34,2,4);
    iVar2 = *local_38;
    if (iVar2 == 0) goto LAB_00168c64;
LAB_00168ad4:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00168c64;
    }
    iVar2 = *local_48;
    if (iVar2 != 0) goto LAB_00168b14;
LAB_00168c80:
    QArrayData::deallocate(local_48,2,4);
    iVar2 = *local_4c;
  }
  else {
    if (*local_44 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_44;
        bVar1 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar1);
      *local_44 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00168c2c;
    }
    iVar2 = *local_34;
    if (iVar2 == 0) goto LAB_00168c48;
LAB_00168a94:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00168c48;
    }
    iVar2 = *local_38;
    if (iVar2 != 0) goto LAB_00168ad4;
LAB_00168c64:
    QArrayData::deallocate(local_38,2,4);
    iVar2 = *local_48;
    if (iVar2 == 0) goto LAB_00168c80;
LAB_00168b14:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_48;
        bVar1 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar1);
      *local_48 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00168c80;
    }
    iVar2 = *local_4c;
  }
  if (iVar2 != 0) {
    if (iVar2 == -1) goto LAB_00168b84;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_4c;
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_00168b84;
  }
  QArrayData::deallocate(local_4c,2,4);
LAB_00168b84:
  QString::operator=(iVar4,param_2);
  QString::operator=(param_1 + 0x84,param_3);
  BaseApp::isPairedChanged(param_1);
  QVariant::QVariant(&local_38,iVar4);
  uVar3 = *(undefined4 *)(iVar5 + DAT_00168d44);
  QSettings::setValue(uVar3,DAT_00168d48 + 0x168c08,&local_38);
  QVariant::~QVariant(&local_38);
  QVariant::QVariant(&local_38,param_1 + 0x84);
  QSettings::setValue(uVar3,DAT_00168d4c + 0x168c3c,&local_38);
  QVariant::~QVariant(&local_38);
  return;
}

// 0x00168d50  AirmxApp::AirmxApp(QObject*)
int * AirmxApp::AirmxApp(int *param_1)

{
  bool bVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int *piVar14;
  undefined1 auStack_20c [4];
  undefined1 auStack_208 [4];
  undefined1 auStack_204 [4];
  undefined1 auStack_200 [4];
  int *local_1fc;
  int *local_1f8;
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
  undefined1 auStack_1c8 [4];
  undefined1 auStack_1c4 [4];
  int *local_1c0;
  int *local_1bc;
  int *local_1b8;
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
  int *local_11c;
  int iStack_118;
  int iStack_114;
  int *local_110;
  int iStack_10c;
  int iStack_108;
  int *local_104;
  int iStack_100;
  int iStack_fc;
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
  int *local_48 [4];
  int *local_38;
  int local_34;
  int local_30;

  iVar8 = DAT_00169cd4;
  BaseApp::BaseApp();
  iVar5 = DAT_00169cdc;
  iVar8 = iVar8 + 0x168d6c;
  iVar4 = *(int *)(iVar8 + DAT_00169cd8);
  param_1[0x16] = 0x1001;
  param_1[0xc] = 0;
  *param_1 = iVar4 + 8;
  param_1[0x19] = 0x168;
  param_1[0x1c] = 0x168;
  param_1[0x1f] = 0x168;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  *(undefined1 *)(param_1 + 0x17) = 0;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  *(undefined1 *)(param_1 + 0x1d) = 0;
  *(undefined1 *)((int)param_1 + 0x51) = 1;
  *(undefined1 *)(param_1 + 0x14) = 1;
  param_1[0x18] = 0x528;
  param_1[0x1b] = 0x528;
  param_1[0x1e] = 0x528;
  iVar4 = *(int *)(iVar8 + iVar5);
  iVar5 = DAT_00169ce0 + 0x168df8;
  param_1[0x20] = iVar4;
  param_1[0x21] = iVar4;
  QMetaObject::normalizedType(&local_1c0,iVar5);
  QMetaType::registerNormalizedType
            (&local_1c0,*(undefined4 *)(iVar8 + DAT_00169ce4),*(undefined4 *)(iVar8 + DAT_00169ce8),
             0xc,3,0);
  if (*local_1c0 == 0) {
LAB_00169cb4:
    QArrayData::deallocate(local_1c0,1,4);
  }
  else if (*local_1c0 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_1c0;
      bVar1 = (bool)hasExclusiveAccess(local_1c0);
    } while (!bVar1);
    *local_1c0 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_00169cb4;
  }
  QMetaObject::normalizedType(&local_1bc,DAT_00169cec + 0x168e80);
  QMetaType::registerNormalizedType
            (&local_1bc,*(undefined4 *)(iVar8 + DAT_00169cf0),*(undefined4 *)(iVar8 + DAT_00169cf4),
             0x24,3,0);
  if (*local_1bc == 0) {
LAB_00169ca4:
    QArrayData::deallocate(local_1bc,1,4);
  }
  else if (*local_1bc != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_1bc;
      bVar1 = (bool)hasExclusiveAccess(local_1bc);
    } while (!bVar1);
    *local_1bc = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_00169ca4;
  }
  QMetaObject::normalizedType(&local_1b8,DAT_00169cf8 + 0x168f00);
  QMetaType::registerNormalizedType
            (&local_1b8,*(undefined4 *)(iVar8 + DAT_00169cfc),*(undefined4 *)(iVar8 + DAT_00169d00),
             4,0x14,0);
  if (*local_1b8 == 0) {
LAB_00169cc4:
    QArrayData::deallocate(local_1b8,1,4);
  }
  else if (*local_1b8 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_1b8;
      bVar1 = (bool)hasExclusiveAccess(local_1b8);
    } while (!bVar1);
    *local_1b8 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_00169cc4;
  }
  *(undefined1 *)(param_1 + 0x22) = 1;
  param_1[0x23] = 1;
  iVar4 = operator new(0x18);
  QTimer::QTimer(iVar4,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_00169d04;
  puVar3[3] = iVar4;
  puVar3[2] = *(undefined4 *)(iVar8 + iVar5);
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar4,1);
  piVar10 = (int *)param_1[0x13];
  param_1[0x12] = iVar4;
  param_1[0x13] = (int)puVar3;
  if (piVar10 != (int *)0x0) {
    piVar14 = piVar10 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar14;
      bVar1 = (bool)hasExclusiveAccess(piVar14);
    } while (!bVar1);
    *piVar14 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      (*(code *)piVar10[2])(piVar10);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar10;
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      operator delete(piVar10);
    }
    iVar4 = param_1[0x12];
  }
  *(byte *)(iVar4 + 0x14) = *(byte *)(iVar4 + 0x14) | 1;
  QTimer::setInterval(param_1[0x12],500);
  local_1b4 = *(undefined4 *)(iVar8 + DAT_00169d08);
  local_1b0 = 0;
  local_1ac = *(undefined4 *)(iVar8 + DAT_00169d0c);
  iVar11 = param_1[0x12];
  local_1a8 = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_00169d10;
  *puVar3 = 1;
  iVar4 = DAT_00169d14;
  puVar3[1] = *(undefined4 *)(iVar8 + iVar5);
  puVar3[2] = local_1ac;
  puVar3[3] = local_1a8;
  QObject::connectImpl
            (auStack_20c,iVar11,&local_1b4,param_1,&local_1ac,puVar3,0,0,
             *(undefined4 *)(iVar8 + iVar4));
  QMetaObject::Connection::~Connection(auStack_20c);
  uVar9 = *(undefined4 *)(iVar8 + DAT_00169d18);
  iVar5 = QSettings::contains(uVar9,DAT_00169d1c + 0x1690fc);
  if (((iVar5 != 0) &&
      (iVar5 = QSettings::contains(uVar9,DAT_00169db8 + 0x169e18), iVar5 != 0)) &&
     (iVar5 = QSettings::contains(uVar9,DAT_00169dbc + 0x169e34), iVar5 != 0)) {
    local_30 = 0x80000000;
    local_38 = (int *)0x0;
    QSettings::value(auStack_f8,uVar9,DAT_00169dc0 + 0x169e6c,&local_38);
    uVar2 = QVariant::toBool(auStack_f8);
    *(undefined1 *)(param_1 + 0x17) = uVar2;
    QVariant::~QVariant(auStack_f8);
    QVariant::~QVariant(&local_38);
    local_30 = 0x80000000;
    local_38 = (int *)0x0;
    QSettings::value(auStack_e8,uVar9,DAT_00169dc4 + 0x169ed4,&local_38);
    iVar5 = QVariant::toInt(auStack_e8,0);
    param_1[0x18] = iVar5;
    QVariant::~QVariant(auStack_e8);
    QVariant::~QVariant(&local_38);
    local_30 = 0x80000000;
    local_38 = (int *)0x0;
    QSettings::value(auStack_d8,uVar9,DAT_00169dc8 + 0x169f20,&local_38);
    iVar5 = QVariant::toInt(auStack_d8,0);
    param_1[0x19] = iVar5;
    QVariant::~QVariant(auStack_d8);
    QVariant::~QVariant(&local_38);
  }
  local_38 = (int *)param_1[0x17];
  local_34 = param_1[0x18];
  local_30 = param_1[0x19];
  piVar10 = (int *)operator new(0x14);
  local_11c = local_38;
  iStack_118 = local_34;
  iStack_114 = local_30;
  QObject::QObject(piVar10,0);
  iVar4 = *(int *)(iVar8 + DAT_00169d20);
  *piVar10 = iVar4 + 8;
  piVar10[2] = (int)local_11c;
  piVar10[3] = iStack_118;
  piVar10[4] = iStack_114;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_00169d24;
  puVar3[3] = piVar10;
  uVar13 = *(undefined4 *)(iVar8 + iVar5);
  puVar3[2] = uVar13;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,piVar10,1);
  piVar14 = (int *)param_1[0xd];
  param_1[0xc] = (int)piVar10;
  param_1[0xd] = (int)puVar3;
  if (piVar14 != (int *)0x0) {
    piVar10 = piVar14 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar10;
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      (*(code *)piVar14[2])(piVar14);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar14;
      bVar1 = (bool)hasExclusiveAccess(piVar14);
    } while (!bVar1);
    *piVar14 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      operator delete(piVar14);
    }
    piVar10 = (int *)param_1[0xc];
  }
  uVar6 = *(undefined4 *)(iVar8 + DAT_00169d28);
  local_1a0 = 0;
  local_19c = *(undefined4 *)(iVar8 + DAT_00169d2c);
  local_198 = 0;
  local_1a4 = uVar6;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_00169d30;
  *puVar3 = 1;
  uVar7 = *(undefined4 *)(iVar8 + iVar5);
  puVar3[3] = local_198;
  puVar3[2] = local_19c;
  puVar3[1] = uVar7;
  uVar12 = *(undefined4 *)(iVar8 + DAT_00169d34);
  QObject::connectImpl
            (auStack_208,piVar10,&local_1a4,param_1,&local_19c,puVar3,0,0,uVar12);
  QMetaObject::Connection::~Connection(auStack_208);
  iVar5 = QSettings::contains(uVar9,DAT_00169d38 + 0x1692bc);
  if (((iVar5 != 0) &&
      (iVar5 = QSettings::contains(uVar9,DAT_00169de0 + 0x16a0d0), iVar5 != 0)) &&
     (iVar5 = QSettings::contains(uVar9,DAT_00169de4 + 0x16a0f0), iVar5 != 0)) {
    local_30 = 0x80000000;
    local_38 = (int *)0x0;
    QSettings::value(auStack_c8,uVar9,DAT_00169de8 + 0x16a124,&local_38);
    uVar2 = QVariant::toBool(auStack_c8);
    *(undefined1 *)(param_1 + 0x1a) = uVar2;
    QVariant::~QVariant(auStack_c8);
    QVariant::~QVariant(&local_38);
    local_30 = 0x80000000;
    local_38 = (int *)0x0;
    QSettings::value(auStack_b8,uVar9,DAT_00169dec + 0x16a178,&local_38);
    iVar5 = QVariant::toInt(auStack_b8,0);
    param_1[0x1b] = iVar5;
    QVariant::~QVariant(auStack_b8);
    QVariant::~QVariant(&local_38);
    local_30 = 0x80000000;
    local_38 = (int *)0x0;
    QSettings::value(auStack_a8,uVar9,DAT_00169df0 + 0x16a1dc,&local_38);
    iVar5 = QVariant::toInt(auStack_a8,0);
    param_1[0x1c] = iVar5;
    QVariant::~QVariant(auStack_a8);
    QVariant::~QVariant(&local_38);
  }
  local_38 = (int *)param_1[0x1a];
  local_34 = param_1[0x1b];
  local_30 = param_1[0x1c];
  piVar10 = (int *)operator new(0x14);
  local_110 = local_38;
  iStack_10c = local_34;
  iStack_108 = local_30;
  QObject::QObject(piVar10,0);
  *piVar10 = iVar4 + 8;
  piVar10[2] = (int)local_110;
  piVar10[3] = iStack_10c;
  piVar10[4] = iStack_108;
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = piVar10;
  puVar3[2] = uVar13;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,piVar10,1);
  piVar14 = (int *)param_1[0xf];
  param_1[0xe] = (int)piVar10;
  param_1[0xf] = (int)puVar3;
  if (piVar14 != (int *)0x0) {
    piVar10 = piVar14 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar10;
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      (*(code *)piVar14[2])(piVar14);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar14;
      bVar1 = (bool)hasExclusiveAccess(piVar14);
    } while (!bVar1);
    *piVar14 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      operator delete(piVar14);
    }
    piVar10 = (int *)param_1[0xe];
  }
  local_190 = 0;
  local_18c = *(undefined4 *)(iVar8 + DAT_00169d3c);
  local_188 = 0;
  local_194 = uVar6;
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[2] = local_18c;
  puVar3[3] = local_188;
  puVar3[1] = uVar7;
  *puVar3 = 1;
  QObject::connectImpl
            (auStack_204,piVar10,&local_194,param_1,&local_18c,puVar3,0,0,uVar12);
  QMetaObject::Connection::~Connection(auStack_204);
  iVar5 = QSettings::contains(uVar9,DAT_00169d40 + 0x16944c);
  if (((iVar5 != 0) &&
      (iVar5 = QSettings::contains(uVar9,DAT_00169dcc + 0x169f84), iVar5 != 0)) &&
     (iVar5 = QSettings::contains(uVar9,DAT_00169dd0 + 0x169fa4), iVar5 != 0)) {
    local_30 = 0x80000000;
    local_38 = (int *)0x0;
    QSettings::value(auStack_98,uVar9,DAT_00169dd4 + 0x169fd8,&local_38);
    uVar2 = QVariant::toBool(auStack_98);
    *(undefined1 *)(param_1 + 0x1d) = uVar2;
    QVariant::~QVariant(auStack_98);
    QVariant::~QVariant(&local_38);
    local_30 = 0x80000000;
    local_38 = (int *)0x0;
    QSettings::value(auStack_88,uVar9,DAT_00169dd8 + 0x16a02c,&local_38);
    iVar5 = QVariant::toInt(auStack_88,0);
    param_1[0x1e] = iVar5;
    QVariant::~QVariant(auStack_88);
    QVariant::~QVariant(&local_38);
    local_30 = 0x80000000;
    local_38 = (int *)0x0;
    QSettings::value(auStack_78,uVar9,DAT_00169ddc + 0x16a090,&local_38);
    iVar5 = QVariant::toInt(auStack_78,0);
    param_1[0x1f] = iVar5;
    QVariant::~QVariant(auStack_78);
    QVariant::~QVariant(&local_38);
  }
  local_38 = (int *)param_1[0x1d];
  local_34 = param_1[0x1e];
  local_30 = param_1[0x1f];
  piVar10 = (int *)operator new(0x14);
  local_104 = local_38;
  iStack_100 = local_34;
  iStack_fc = local_30;
  QObject::QObject(piVar10,0);
  *piVar10 = iVar4 + 8;
  piVar10[2] = (int)local_104;
  piVar10[3] = iStack_100;
  piVar10[4] = iStack_fc;
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = piVar10;
  puVar3[2] = uVar13;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,piVar10,1);
  piVar14 = (int *)param_1[0x11];
  param_1[0x10] = (int)piVar10;
  param_1[0x11] = (int)puVar3;
  if (piVar14 != (int *)0x0) {
    piVar10 = piVar14 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar10;
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      (*(code *)piVar14[2])(piVar14);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar14;
      bVar1 = (bool)hasExclusiveAccess(piVar14);
    } while (!bVar1);
    *piVar14 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      operator delete(piVar14);
    }
    piVar10 = (int *)param_1[0x10];
  }
  local_180 = 0;
  local_17c = *(undefined4 *)(iVar8 + DAT_00169d44);
  local_178 = 0;
  local_184 = uVar6;
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = local_178;
  puVar3[2] = local_17c;
  *puVar3 = 1;
  puVar3[1] = uVar7;
  QObject::connectImpl
            (auStack_200,piVar10,&local_184,param_1,&local_17c,puVar3,0,0,uVar12);
  QMetaObject::Connection::~Connection(auStack_200);
  iVar5 = DAT_00169d48;
  *(undefined1 *)(param_1 + 2) = 0;
  iVar5 = QSettings::contains(uVar9,iVar5 + 0x1695f0);
  if (((iVar5 != 0) &&
      (iVar5 = QSettings::contains(uVar9,DAT_00169df4 + 0x16a258), iVar5 != 0)) &&
     (iVar5 = QSettings::contains(uVar9,DAT_00169df8 + 0x16a278), iVar5 != 0)) {
    local_30 = 0x80000000;
    local_38 = (int *)0x0;
    QSettings::value(auStack_68,uVar9,DAT_00169dfc + 0x16a2a0,&local_38);
    uVar2 = QVariant::toBool(auStack_68);
    *(undefined1 *)(param_1 + 2) = uVar2;
    QVariant::~QVariant(auStack_68);
    QVariant::~QVariant(&local_38);
    local_30 = 0x80000000;
    local_38 = (int *)0x0;
    QSettings::value(auStack_58,uVar9,DAT_00169e00 + 0x16a300,&local_38);
    QVariant::toString(&local_1fc,auStack_58);
    piVar10 = (int *)param_1[0x20];
    param_1[0x20] = (int)local_1fc;
    local_1fc = piVar10;
    if (*piVar10 == 0) {
LAB_0016a458:
      QArrayData::deallocate(piVar10,2,4);
    }
    else if (*piVar10 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *piVar10;
        bVar1 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar1);
      *piVar10 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_0016a458;
    }
    QVariant::~QVariant(auStack_58);
    QVariant::~QVariant(&local_38);
    local_30 = -0x80000000;
    local_38 = (int *)0x0;
    QSettings::value(local_48,uVar9,DAT_00169e04 + 0x16a3ac,&local_38);
    QVariant::toString(&local_1f8,local_48);
    piVar10 = (int *)param_1[0x21];
    param_1[0x21] = (int)local_1f8;
    local_1f8 = piVar10;
    if (*piVar10 == 0) {
LAB_0016a444:
      QArrayData::deallocate(piVar10,2,4);
    }
    else if (*piVar10 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *piVar10;
        bVar1 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar1);
      *piVar10 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_0016a444;
    }
    QVariant::~QVariant(local_48);
    QVariant::~QVariant(&local_38);
  }
  local_48[0] = (int *)param_1[0x20];
  if (1 < *local_48[0] + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_48[0]);
    } while (!bVar1);
    *local_48[0] = *local_48[0] + 1;
    DataMemoryBarrier(0xf);
  }
  local_38 = (int *)param_1[0x21];
  if (1 < *local_38 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = *local_38 + 1;
    DataMemoryBarrier(0xf);
  }
  iVar4 = operator new(0x94);
  AirmxAppRunner::AirmxAppRunner(iVar4,(char)param_1[2],local_48,&local_38,0);
  puVar3 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_00169d4c;
  puVar3[3] = iVar4;
  puVar3[2] = *(undefined4 *)(iVar8 + iVar5);
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar4,1);
  piVar10 = (int *)param_1[0xb];
  param_1[10] = iVar4;
  param_1[0xb] = (int)puVar3;
  if (piVar10 != (int *)0x0) {
    piVar14 = piVar10 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar14;
      bVar1 = (bool)hasExclusiveAccess(piVar14);
    } while (!bVar1);
    *piVar14 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      (*(code *)piVar10[2])(piVar10);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar10;
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      operator delete(piVar10);
    }
  }
  if (*local_38 == 0) {
LAB_00169c94:
    QArrayData::deallocate(local_38,2,4);
  }
  else if (*local_38 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_38;
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_00169c94;
  }
  if (*local_48[0] != 0) {
    if (*local_48[0] == -1) goto LAB_00169770;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_48[0];
      bVar1 = (bool)hasExclusiveAccess(local_48[0]);
    } while (!bVar1);
    *local_48[0] = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 != 0) goto LAB_00169770;
  }
  QArrayData::deallocate(local_48[0],2,4);
LAB_00169770:
  iVar11 = param_1[10];
  local_174 = *(undefined4 *)(iVar8 + DAT_00169d50);
  local_170 = 0;
  local_16c = 0x44;
  local_168 = 1;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_00169d54;
  *puVar3 = 1;
  iVar4 = DAT_00169d58;
  puVar3[1] = *(undefined4 *)(iVar8 + iVar5);
  puVar3[2] = local_16c;
  puVar3[3] = local_168;
  uVar13 = *(undefined4 *)(iVar8 + iVar4);
  QObject::connectImpl
            (auStack_1f4,param_1,&local_174,iVar11,&local_16c,puVar3,0,0,uVar13);
  QMetaObject::Connection::~Connection(auStack_1f4);
  iVar4 = param_1[10];
  local_164 = *(undefined4 *)(iVar8 + DAT_00169d5c);
  local_160 = 0;
  local_15c = 0x34;
  local_158 = 1;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_00169d60;
  *puVar3 = 1;
  uVar6 = *(undefined4 *)(iVar8 + iVar5);
  puVar3[2] = local_15c;
  puVar3[3] = local_158;
  puVar3[1] = uVar6;
  QObject::connectImpl
            (auStack_1f0,param_1,&local_164,iVar4,&local_15c,puVar3,0,0,uVar13);
  QMetaObject::Connection::~Connection(auStack_1f0);
  iVar11 = param_1[10];
  local_154 = *(undefined4 *)(iVar8 + DAT_00169d64);
  local_150 = 0;
  local_14c = 0x3c;
  local_148 = 1;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_00169d68;
  *puVar3 = 1;
  iVar4 = DAT_00169d6c;
  puVar3[1] = *(undefined4 *)(iVar8 + iVar5);
  puVar3[2] = local_14c;
  puVar3[3] = local_148;
  uVar9 = *(undefined4 *)(iVar8 + iVar4);
  QObject::connectImpl
            (auStack_1ec,iVar11,&local_154,param_1,&local_14c,puVar3,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_1ec);
  iVar5 = param_1[10];
  local_144 = *(undefined4 *)(iVar8 + DAT_00169d70);
  local_140 = 0;
  local_13c = 0x3c;
  local_138 = 1;
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = local_138;
  puVar3[2] = local_13c;
  *puVar3 = 1;
  puVar3[1] = uVar6;
  QObject::connectImpl
            (auStack_1e8,param_1,&local_144,iVar5,&local_13c,puVar3,0,0,uVar13);
  QMetaObject::Connection::~Connection(auStack_1e8);
  iVar4 = param_1[10];
  local_134 = *(undefined4 *)(iVar8 + DAT_00169d74);
  local_130 = 0;
  local_12c = 0x40;
  local_128 = 1;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_00169d78;
  *puVar3 = 1;
  uVar13 = *(undefined4 *)(iVar8 + iVar5);
  puVar3[2] = local_12c;
  puVar3[1] = uVar13;
  puVar3[3] = local_128;
  QObject::connectImpl
            (auStack_1e4,iVar4,&local_134,param_1,&local_12c,puVar3,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_1e4);
  iVar5 = param_1[10];
  local_124 = *(undefined4 *)(iVar8 + DAT_00169d7c);
  local_120 = 0;
  local_38 = (int *)0x34;
  local_34 = 1;
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[2] = local_38;
  puVar3[3] = local_34;
  *puVar3 = 1;
  puVar3[1] = uVar13;
  QObject::connectImpl
            (auStack_1e0,iVar5,&local_124,param_1,&local_38,puVar3,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_1e0);
  QObject::connect
            (auStack_1dc,param_1[10],DAT_00169d84 + 0x169b14,param_1,DAT_00169d80 + 0x169b08,0);
  QMetaObject::Connection::~Connection(auStack_1dc);
  QObject::connect
            (auStack_1d8,param_1[10],DAT_00169d8c + 0x169b4c,param_1,DAT_00169d88 + 0x169b40,0);
  QMetaObject::Connection::~Connection(auStack_1d8);
  QObject::connect
            (auStack_1d4,param_1[10],DAT_00169d94 + 0x169b84,param_1,DAT_00169d90 + 0x169b78,0);
  QMetaObject::Connection::~Connection(auStack_1d4);
  QObject::connect
            (auStack_1d0,param_1,DAT_00169d9c + 0x169bbc,param_1[10],DAT_00169d98 + 0x169ba8,0);
  QMetaObject::Connection::~Connection(auStack_1d0);
  QObject::connect
            (auStack_1cc,param_1,DAT_00169da4 + 0x169bf4,param_1[10],DAT_00169da0 + 0x169be0,0);
  QMetaObject::Connection::~Connection(auStack_1cc);
  QObject::connect
            (auStack_1c8,param_1[10],DAT_00169dac + 0x169c2c,param_1,DAT_00169da8 + 0x169c20,0);
  QMetaObject::Connection::~Connection(auStack_1c8);
  QObject::connect
            (auStack_1c4,param_1[10],DAT_00169db4 + 0x169c64,param_1,DAT_00169db0 + 0x169c58,0);
  QMetaObject::Connection::~Connection(auStack_1c4);
  QThread::start(param_1[10],7);
  return param_1;
}

// 0x00279354  AirmxApp::metaObject() const
undefined4 AirmxApp::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_0027937c + 0x279368 + DAT_00279380);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x00279384  AirmxApp::qt_metacast(char const*)
undefined4
AirmxApp::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar1 = strcmp(param_2,(char *)(DAT_002793d0 + 0x279678));
  if (iVar1 == 0) {
    return param_1;
  }
  uVar2 = BaseApp::qt_metacast(param_1,param_2,extraout_r2,param_4);
  return uVar2;
}

// 0x002793d4  AirmxApp::deviceStatusChanged()
void AirmxApp::deviceStatusChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002793f0 + 0x2793ec + DAT_002793f4),0,0);
  return;
}

// 0x002793f8  AirmxApp::stateChanged()
void AirmxApp::stateChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00279414 + 0x279410 + DAT_00279418),1,0);
  return;
}

// 0x0027941c  AirmxApp::settingChanged()
void AirmxApp::settingChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00279438 + 0x279434 + DAT_0027943c),2,0);
  return;
}

// 0x00279440  AirmxApp::syncRealTimeData()
void AirmxApp::syncRealTimeData(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0027945c + 0x279458 + DAT_00279460),3,0);
  return;
}

// 0x00279464  AirmxApp::setNormalSetting(Airmx::normalSetting)
void AirmxApp::setNormalSetting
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
            (param_1,*(undefined4 *)(DAT_002794a8 + 0x279484 + DAT_002794ac),4,&local_18);
  return;
}

// 0x002794b0  AirmxApp::setTimerSetting(Airmx::timerSetting)
void AirmxApp::setTimerSetting
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_28;
  undefined4 *local_24;
  undefined4 local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  local_24 = &local_c;
  local_28 = 0;
  local_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00279500 + 0x2794c8 + DAT_00279504),5,&local_28);
  return;
}

// 0x00279508  AirmxApp::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void AirmxApp::qt_static_metacall
               (int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  bool bVar2;
  char *__s;
  size_t sVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  code *pcVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined4 uVar12;
  uint *puVar13;
  uint *puStack_28;
  uint *local_24;

  iVar8 = DAT_00279c30 + 0x279524;
  if (param_2 != 0) {
    if (param_2 == 10) {
      piVar5 = (int *)param_4[1];
      iVar6 = *piVar5;
      param_4 = (undefined4 *)*param_4;
      if (iVar6 == *(int *)(iVar8 + DAT_00279c34)) {
        uVar12 = 0;
        if (piVar5[1] != 0) {
          return;
        }
      }
      else {
        if (iVar6 != *(int *)(iVar8 + DAT_00279c38)) {
          if (iVar6 == *(int *)(iVar8 + DAT_00279c3c)) {
            if (piVar5[1] == 0) {
              *param_4 = 2;
              return;
            }
            return;
          }
          if (iVar6 == *(int *)(iVar8 + DAT_00279c40)) {
            if (piVar5[1] == 0) {
              *param_4 = 3;
              return;
            }
            return;
          }
          if (iVar6 == *(int *)(iVar8 + DAT_00279c44)) {
            if (piVar5[1] == 0) {
              *param_4 = 4;
              return;
            }
            return;
          }
          if (iVar6 != *(int *)(iVar8 + DAT_00279c48)) {
            return;
          }
          if (piVar5[1] == 0) {
            *param_4 = 5;
            return;
          }
          return;
        }
        if (piVar5[1] != 0) {
          return;
        }
        uVar12 = 1;
      }
      *param_4 = uVar12;
      return;
    }
    if (param_2 != 0xb) {
      if (param_2 == 1) {
        piVar5 = (int *)*param_4;
        switch(param_3) {
        case 0:
          *piVar5 = param_1[0x23];
          return;
        case 1:
          *(char *)piVar5 = (char)param_1[0x22];
          return;
        case 2:
          *piVar5 = param_1[0x16];
          return;
        case 3:
          *piVar5 = param_1[0x15];
          return;
        case 4:
          *(undefined1 *)piVar5 = *(undefined1 *)((int)param_1 + 0x51);
          return;
        case 5:
          *(char *)piVar5 = (char)param_1[0x14];
          return;
        case 6:
          *piVar5 = param_1[0xc];
          return;
        case 7:
          *piVar5 = param_1[0xe];
          return;
        case 8:
          *piVar5 = param_1[0x10];
          return;
        default:
          return;
        }
      }
      if (param_2 != 2) {
        return;
      }
      param_4 = (undefined4 *)*param_4;
      switch(param_3) {
      case 2:
        AirmxApp::setMode(param_1,*param_4);
        return;
      case 3:
        AirmxApp::setCadr(param_1,*param_4);
        return;
      case 4:
        AirmxApp::setPowerOn(param_1,*(undefined1 *)param_4);
        return;
      case 5:
        AirmxApp::setHeaterOn(param_1,*(undefined1 *)param_4);
        return;
      default:
        return;
      }
    }
    if (2 < param_3 - 6U) {
      *(undefined4 *)*param_4 = 0xffffffff;
      return;
    }
    piVar5 = (int *)*param_4;
    piVar11 = *(int **)(iVar8 + DAT_00279c4c);
    iVar6 = *piVar11;
    DataMemoryBarrier(0xf);
    if (iVar6 != 0) goto LAB_00279a18;
    uVar12 = *(undefined4 *)(iVar8 + DAT_00279c50);
    __s = (char *)QMetaObject::className(uVar12);
    puVar13 = *(uint **)(iVar8 + DAT_00279c54);
    local_24 = puVar13;
    sVar3 = strlen(__s);
    uVar7 = sVar3 + 1;
    if ((*puVar13 < 2) && (sVar3 + 2 <= (puVar13[2] & 0x7fffffff))) {
      *(byte *)((int)puVar13 + 0xb) = *(byte *)((int)puVar13 + 0xb) | 0x80;
    }
    else {
      if (uVar7 < puVar13[1]) {
        uVar7 = puVar13[1];
      }
      QByteArray::reallocData(&local_24,uVar7 + 1);
    }
    uVar4 = QByteArray::append(&local_24,__s);
    QByteArray::append(uVar4,0x2a);
    iVar6 = QMetaType::registerNormalizedType
                      (&local_24,*(undefined4 *)(iVar8 + DAT_00279c58),
                       *(undefined4 *)(iVar8 + DAT_00279c5c),4,0x10c,uVar12);
    DataMemoryBarrier(0xf);
    *piVar11 = iVar6;
    if (*local_24 != 0) {
      if (*local_24 == 0xffffffff) goto LAB_00279a18;
      DataMemoryBarrier(0xf);
      do {
        uVar7 = *local_24;
        bVar2 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar2);
      *local_24 = uVar7 - 1;
      DataMemoryBarrier(0xf);
      if (uVar7 - 1 != 0) goto LAB_00279a18;
    }
    QArrayData::deallocate(local_24,1,4);
LAB_00279a18:
    *piVar5 = iVar6;
    return;
  }
  switch(param_3) {
  case 0:
    AirmxApp::deviceStatusChanged();
    break;
  case 1:
    AirmxApp::stateChanged();
    break;
  case 2:
    AirmxApp::settingChanged();
    break;
  case 3:
    AirmxApp::syncRealTimeData();
    break;
  case 4:
    puVar10 = (undefined4 *)param_4[1];
    AirmxApp::setNormalSetting(param_1,*puVar10,puVar10[1],puVar10[2]);
    break;
  case 5:
    puVar10 = (undefined4 *)param_4[1];
    AirmxApp::setTimerSetting
              (param_1,*puVar10,puVar10[1],puVar10[2],puVar10[3],puVar10[4],puVar10[5],puVar10[6],
               puVar10[7],puVar10[8]);
    break;
  case 6:
    AirmxApp::onStateUpdated(param_1,*(undefined4 *)param_4[1]);
    break;
  case 7:
    AirmxApp::onDeviceOnlineUpdated(param_1,*(undefined1 *)param_4[1]);
    break;
  case 8:
    puStack_28 = *(uint **)param_4[1];
    if (1 < *puStack_28 + 1) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(puStack_28);
      } while (!bVar2);
      *puStack_28 = *puStack_28 + 1;
      DataMemoryBarrier(0xf);
    }
    local_24 = *(uint **)param_4[2];
    if (1 < *local_24 + 1) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar2);
      *local_24 = *local_24 + 1;
      DataMemoryBarrier(0xf);
    }
    AirmxApp::onConnectionConfigUpdated(param_1,&puStack_28,&local_24);
    if (*local_24 == 0) {
LAB_00279b70:
      QArrayData::deallocate(local_24,2,4);
    }
    else if (*local_24 != 0xffffffff) {
      DataMemoryBarrier(0xf);
      do {
        uVar7 = *local_24;
        bVar2 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar2);
      *local_24 = uVar7 - 1;
      DataMemoryBarrier(0xf);
      if (uVar7 - 1 == 0) goto LAB_00279b70;
    }
    puVar13 = puStack_28;
    if (*puStack_28 != 0) {
      if (*puStack_28 == 0xffffffff) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        uVar7 = *puStack_28;
        bVar2 = (bool)hasExclusiveAccess(puStack_28);
      } while (!bVar2);
      *puStack_28 = uVar7 - 1;
      DataMemoryBarrier(0xf);
      if (uVar7 - 1 != 0) {
        return;
      }
    }
    goto LAB_00279838;
  case 9:
    (**(code **)(*param_1 + 0x34))(param_1,*(undefined1 *)param_4[1]);
    break;
  case 10:
    local_24 = *(uint **)param_4[2];
    uVar1 = *(undefined1 *)param_4[1];
    pcVar9 = *(code **)(*param_1 + 0x3c);
    if (1 < *local_24 + 1) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar2);
      *local_24 = *local_24 + 1;
      DataMemoryBarrier(0xf);
    }
    (*pcVar9)(param_1,uVar1,&local_24);
    puVar13 = local_24;
    if (*local_24 != 0) {
      if (*local_24 == 0xffffffff) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        uVar7 = *local_24;
        bVar2 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar2);
      *local_24 = uVar7 - 1;
      DataMemoryBarrier(0xf);
      if (uVar7 - 1 != 0) {
        return;
      }
    }
LAB_00279838:
    QArrayData::deallocate(puVar13,2,4);
    break;
  case 0xb:
    (**(code **)(*param_1 + 0x40))(param_1,*(undefined1 *)param_4[1]);
    break;
  case 0xc:
    puVar10 = (undefined4 *)param_4[1];
    AirmxApp::onPowerOnTimerChanged(param_1,*puVar10,puVar10[1],puVar10[2]);
    break;
  case 0xd:
    puVar10 = (undefined4 *)param_4[1];
    AirmxApp::onSilentTimerChanged(param_1,*puVar10,puVar10[1],puVar10[2]);
    break;
  case 0xe:
    puVar10 = (undefined4 *)param_4[1];
    AirmxApp::onHeaterOnTimerChanged(param_1,*puVar10,puVar10[1],puVar10[2]);
    break;
  case 0xf:
    puVar10 = (undefined4 *)param_4[1];
    AirmxApp::onNormalSettingUpdated
              (param_1,*puVar10,puVar10[1],puVar10[2]);
    break;
  case 0x10:
    puVar10 = (undefined4 *)param_4[1];
    AirmxApp::onTimerSettingUpdated
              (param_1,*puVar10,puVar10[1],puVar10[2],puVar10[3],puVar10[4],puVar10[5],puVar10[6],
               puVar10[7],puVar10[8]);
    break;
  case 0x11:
    AirmxApp::syncNormalSetting();
  }
  return;
}

// 0x00279c60  AirmxApp::qt_metacall(QMetaObject::Call, int, void**)
int AirmxApp::qt_metacall
              (undefined4 param_1,uint param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  bool bVar2;
  undefined4 *puVar3;

  puVar3 = param_4;
  iVar1 = BaseApp::qt_metacall();
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_2 == 0) {
    if (iVar1 < 0x12) {
      AirmxApp::qt_static_metacall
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
          return iVar1 + -9;
        }
        return iVar1;
      }
      AirmxApp::qt_static_metacall
                (param_1,param_2,iVar1,param_4,puVar3);
      return iVar1 + -9;
    }
    if (iVar1 < 0x12) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
  }
  return iVar1 + -0x12;
}

// 0x00279d54  AirmxApp::~AirmxApp()
int * AirmxApp::~AirmxApp(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;

  iVar6 = DAT_0027a2fc + 0x279d6c;
  piVar2 = (int *)param_1[0x21];
  *param_1 = *(int *)(iVar6 + DAT_0027a300) + 8;
  if (*piVar2 == 0) {
LAB_0027a29c:
    QArrayData::deallocate(piVar2,2,4,0,param_4);
  }
  else if (*piVar2 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      piVar2 = (int *)param_1[0x21];
      goto LAB_0027a29c;
    }
  }
  piVar2 = (int *)param_1[0x20];
  if (*piVar2 == 0) {
LAB_0027a28c:
    QArrayData::deallocate(piVar2,2,4,0,param_4);
  }
  else if (*piVar2 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      piVar2 = (int *)param_1[0x20];
      goto LAB_0027a28c;
    }
  }
  piVar2 = (int *)param_1[0x13];
  if (piVar2 != (int *)0x0) {
    piVar5 = piVar2 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar2[2])(piVar2);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar2);
    }
  }
  piVar2 = (int *)param_1[0x11];
  if (piVar2 != (int *)0x0) {
    piVar5 = piVar2 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar2[2])(piVar2);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar2);
    }
  }
  piVar2 = (int *)param_1[0xf];
  if (piVar2 != (int *)0x0) {
    piVar5 = piVar2 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar2[2])(piVar2);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar2);
    }
  }
  piVar2 = (int *)param_1[0xd];
  if (piVar2 != (int *)0x0) {
    piVar5 = piVar2 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar2[2])(piVar2);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar2);
    }
  }
  piVar2 = (int *)param_1[0xb];
  *param_1 = *(int *)(iVar6 + DAT_0027a304) + 8;
  if (piVar2 != (int *)0x0) {
    piVar5 = piVar2 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      (*(code *)piVar2[2])(piVar2);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      operator delete(piVar2);
    }
  }
  piVar2 = (int *)param_1[9];
  if (*piVar2 == 0) {
LAB_0027a174:
    iVar6 = piVar2[2];
    piVar5 = piVar2 + piVar2[3] + 4;
joined_r0x0027a190:
    if (piVar2 + iVar6 + 4 != piVar5) {
      do {
        piVar5 = piVar5 + -1;
        piVar3 = (int *)*piVar5;
        if (*piVar3 != 0) {
          if (*piVar3 == -1) goto joined_r0x0027a190;
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *piVar3;
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 != 0) goto joined_r0x0027a190;
          piVar3 = (int *)*piVar5;
        }
        QArrayData::deallocate(piVar3,2,4);
        if (piVar2 + iVar6 + 4 == piVar5) break;
      } while( true );
    }
    QListData::dispose(piVar2);
    piVar2 = (int *)param_1[8];
    iVar6 = *piVar2;
    if (iVar6 != 0) goto LAB_0027a034;
LAB_0027a20c:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[7];
    iVar6 = *piVar2;
    if (iVar6 == 0) goto LAB_0027a228;
LAB_0027a074:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) {
        piVar2 = (int *)param_1[7];
        goto LAB_0027a228;
      }
    }
    piVar2 = (int *)param_1[6];
    iVar6 = *piVar2;
    if (iVar6 != 0) goto LAB_0027a0b4;
LAB_0027a244:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[5];
    iVar6 = *piVar2;
    if (iVar6 == 0) goto LAB_0027a260;
LAB_0027a0f4:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) {
        piVar2 = (int *)param_1[5];
        goto LAB_0027a260;
      }
    }
    piVar2 = (int *)param_1[3];
    iVar6 = *piVar2;
  }
  else {
    if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) {
        piVar2 = (int *)param_1[9];
        goto LAB_0027a174;
      }
    }
    piVar2 = (int *)param_1[8];
    iVar6 = *piVar2;
    if (iVar6 == 0) goto LAB_0027a20c;
LAB_0027a034:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) {
        piVar2 = (int *)param_1[8];
        goto LAB_0027a20c;
      }
    }
    piVar2 = (int *)param_1[7];
    iVar6 = *piVar2;
    if (iVar6 != 0) goto LAB_0027a074;
LAB_0027a228:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[6];
    iVar6 = *piVar2;
    if (iVar6 == 0) goto LAB_0027a244;
LAB_0027a0b4:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) {
        piVar2 = (int *)param_1[6];
        goto LAB_0027a244;
      }
    }
    piVar2 = (int *)param_1[5];
    iVar6 = *piVar2;
    if (iVar6 != 0) goto LAB_0027a0f4;
LAB_0027a260:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[3];
    iVar6 = *piVar2;
  }
  if (iVar6 != 0) {
    if (iVar6 == -1) goto LAB_0027a164;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 != 0) goto LAB_0027a164;
    piVar2 = (int *)param_1[3];
  }
  QArrayData::deallocate(piVar2,2,4);
LAB_0027a164:
  QObject::~QObject(param_1);
  return param_1;
}

// 0x0027a308  AirmxApp::~AirmxApp()
int * AirmxApp::~AirmxApp(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;

  iVar6 = DAT_0027a8b8 + 0x27a320;
  piVar2 = (int *)param_1[0x21];
  *param_1 = *(int *)(iVar6 + DAT_0027a8bc) + 8;
  if (*piVar2 == 0) {
LAB_0027a858:
    QArrayData::deallocate(piVar2,2,4,0,param_4);
  }
  else if (*piVar2 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      piVar2 = (int *)param_1[0x21];
      goto LAB_0027a858;
    }
  }
  piVar2 = (int *)param_1[0x20];
  if (*piVar2 == 0) {
LAB_0027a848:
    QArrayData::deallocate(piVar2,2,4,0,param_4);
  }
  else if (*piVar2 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      piVar2 = (int *)param_1[0x20];
      goto LAB_0027a848;
    }
  }
  piVar2 = (int *)param_1[0x13];
  if (piVar2 != (int *)0x0) {
    piVar5 = piVar2 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar2[2])(piVar2);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar2);
    }
  }
  piVar2 = (int *)param_1[0x11];
  if (piVar2 != (int *)0x0) {
    piVar5 = piVar2 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar2[2])(piVar2);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar2);
    }
  }
  piVar2 = (int *)param_1[0xf];
  if (piVar2 != (int *)0x0) {
    piVar5 = piVar2 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar2[2])(piVar2);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar2);
    }
  }
  piVar2 = (int *)param_1[0xd];
  if (piVar2 != (int *)0x0) {
    piVar5 = piVar2 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar2[2])(piVar2);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar2);
    }
  }
  piVar2 = (int *)param_1[0xb];
  *param_1 = *(int *)(iVar6 + DAT_0027a8c0) + 8;
  if (piVar2 != (int *)0x0) {
    piVar5 = piVar2 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      (*(code *)piVar2[2])(piVar2);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      operator delete(piVar2);
    }
  }
  piVar2 = (int *)param_1[9];
  if (*piVar2 == 0) {
LAB_0027a730:
    iVar6 = piVar2[2];
    piVar5 = piVar2 + piVar2[3] + 4;
joined_r0x0027a74c:
    if (piVar2 + iVar6 + 4 != piVar5) {
      do {
        piVar5 = piVar5 + -1;
        piVar3 = (int *)*piVar5;
        if (*piVar3 != 0) {
          if (*piVar3 == -1) goto joined_r0x0027a74c;
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *piVar3;
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 != 0) goto joined_r0x0027a74c;
          piVar3 = (int *)*piVar5;
        }
        QArrayData::deallocate(piVar3,2,4);
        if (piVar2 + iVar6 + 4 == piVar5) break;
      } while( true );
    }
    QListData::dispose(piVar2);
    piVar2 = (int *)param_1[8];
    iVar6 = *piVar2;
    if (iVar6 != 0) goto LAB_0027a5e8;
LAB_0027a7c8:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[7];
    iVar6 = *piVar2;
    if (iVar6 == 0) goto LAB_0027a7e4;
LAB_0027a628:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) {
        piVar2 = (int *)param_1[7];
        goto LAB_0027a7e4;
      }
    }
    piVar2 = (int *)param_1[6];
    iVar6 = *piVar2;
    if (iVar6 != 0) goto LAB_0027a668;
LAB_0027a800:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[5];
    iVar6 = *piVar2;
    if (iVar6 == 0) goto LAB_0027a81c;
LAB_0027a6a8:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) {
        piVar2 = (int *)param_1[5];
        goto LAB_0027a81c;
      }
    }
    piVar2 = (int *)param_1[3];
    iVar6 = *piVar2;
  }
  else {
    if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) {
        piVar2 = (int *)param_1[9];
        goto LAB_0027a730;
      }
    }
    piVar2 = (int *)param_1[8];
    iVar6 = *piVar2;
    if (iVar6 == 0) goto LAB_0027a7c8;
LAB_0027a5e8:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) {
        piVar2 = (int *)param_1[8];
        goto LAB_0027a7c8;
      }
    }
    piVar2 = (int *)param_1[7];
    iVar6 = *piVar2;
    if (iVar6 != 0) goto LAB_0027a628;
LAB_0027a7e4:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[6];
    iVar6 = *piVar2;
    if (iVar6 == 0) goto LAB_0027a800;
LAB_0027a668:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) {
        piVar2 = (int *)param_1[6];
        goto LAB_0027a800;
      }
    }
    piVar2 = (int *)param_1[5];
    iVar6 = *piVar2;
    if (iVar6 != 0) goto LAB_0027a6a8;
LAB_0027a81c:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[3];
    iVar6 = *piVar2;
  }
  if (iVar6 != 0) {
    if (iVar6 == -1) goto LAB_0027a718;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 != 0) goto LAB_0027a718;
    piVar2 = (int *)param_1[3];
  }
  QArrayData::deallocate(piVar2,2,4);
LAB_0027a718:
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}
