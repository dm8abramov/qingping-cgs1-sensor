// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x001e77d0  ScreenRunner::updateAutoAjustBrightnessValue(int)
void ScreenRunner::updateAutoAjustBrightnessValue(int param_1,undefined4 param_2)

{
  if (*(char *)(param_1 + 0x3c) == '\0') {
    return;
  }
  *(undefined4 *)(param_1 + 0x40) = param_2;
  ScreenRunner::uploadAutoAdjustBrightnessValue();
  return;
}

// 0x001e77e8  ScreenRunner::autoScreenSaver()
void ScreenRunner::autoScreenSaver(int param_1)

{
  bool bVar1;
  int iVar2;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;

  if (*(char *)(param_1 + 0x38) != '\0') {
    return;
  }
  local_2c = *(int **)(DAT_001e7a70 + 0x1e7808);
  if (1 < *local_2c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = *local_2c + 1;
    DataMemoryBarrier(0xf);
  }
  local_28 = (int *)QString::fromAscii_helper(DAT_001e7a74 + 0x1e7848,0xf);
  LOG::LOG(&local_20,&local_2c,&local_28);
  local_24 = (int *)QString::fromAscii_helper(DAT_001e7a78 + 0x1e7878,0x12);
  LOG::info(&local_20,&local_24);
  if (*local_24 == 0) {
LAB_001e7a24:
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
    if (iVar2 + -1 == 0) goto LAB_001e7a24;
  }
  if (*local_1c == 0) {
LAB_001e7a14:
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
    if (iVar2 + -1 == 0) goto LAB_001e7a14;
  }
  if (*local_20 == 0) {
LAB_001e7a04:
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
    if (iVar2 + -1 == 0) goto LAB_001e7a04;
  }
  if (*local_28 == 0) {
LAB_001e79f4:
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
    if (iVar2 + -1 == 0) goto LAB_001e79f4;
  }
  if (*local_2c != 0) {
    if (*local_2c == -1) goto LAB_001e79cc;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_2c;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_001e79cc;
  }
  QArrayData::deallocate(local_2c,2,4);
LAB_001e79cc:
  ScreenRunner::openScreenSaver(param_1);
  *(undefined1 *)(param_1 + 0x38) = 1;
  return;
}

// 0x001e7a7c  ScreenRunner::autoScreenOff()
void ScreenRunner::autoScreenOff(int param_1)

{
  bool bVar1;
  int iVar2;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;

  if (*(char *)(param_1 + 0x3a) == '\0') {
    return;
  }
  local_2c = *(int **)(DAT_001e7d14 + 0x1e7a9c);
  if (1 < *local_2c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = *local_2c + 1;
    DataMemoryBarrier(0xf);
  }
  local_28 = (int *)QString::fromAscii_helper(DAT_001e7d18 + 0x1e7aec,0xd);
  LOG::LOG(&local_20,&local_2c,&local_28);
  local_24 = (int *)QString::fromAscii_helper(DAT_001e7d1c + 0x1e7b10,0x12);
  LOG::info(&local_20,&local_24);
  if (*local_24 == 0) {
LAB_001e7cc8:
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
    if (iVar2 + -1 == 0) goto LAB_001e7cc8;
  }
  if (*local_1c == 0) {
LAB_001e7cb8:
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
    if (iVar2 + -1 == 0) goto LAB_001e7cb8;
  }
  if (*local_20 == 0) {
LAB_001e7ca8:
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
    if (iVar2 + -1 == 0) goto LAB_001e7ca8;
  }
  if (*local_28 == 0) {
LAB_001e7c98:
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
    if (iVar2 + -1 == 0) goto LAB_001e7c98;
  }
  if (*local_2c != 0) {
    if (*local_2c == -1) goto LAB_001e7c64;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_2c;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_001e7c64;
  }
  QArrayData::deallocate(local_2c,2,4);
LAB_001e7c64:
  *(undefined1 *)(param_1 + 0x3a) = 0;
  ScreenAPI::screenOff(*(undefined4 *)(param_1 + 8));
  ScreenRunner::screenOnUpdated(param_1,*(undefined1 *)(param_1 + 0x3a));
  return;
}

// 0x001e7d20  ScreenRunner::refreshScreenTimer()
void ScreenRunner::refreshScreenTimer(int param_1)

{
  char cVar1;
  int iVar2;

  if (*(char *)(param_1 + 0x3a) == '\0') {
    QTimer::stop(*(undefined4 *)(param_1 + 0x10));
    QTimer::stop(*(undefined4 *)(param_1 + 0x20));
    QTimer::stop(*(undefined4 *)(param_1 + 0x18));
    goto LAB_001e7d78;
  }
  if (*(char *)(param_1 + 0x3b) == '\0') {
    iVar2 = *(int *)(param_1 + 0x4c);
    if (iVar2 == 99999) goto LAB_001e7dc8;
LAB_001e7d54:
    QTimer::setInterval(*(undefined4 *)(param_1 + 0x10),iVar2 * 60000);
    QTimer::start(*(undefined4 *)(param_1 + 0x10));
    cVar1 = *(char *)(param_1 + 0x39);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x48);
    if (iVar2 != 99999) goto LAB_001e7d54;
LAB_001e7dc8:
    QTimer::stop(*(undefined4 *)(param_1 + 0x10));
    cVar1 = *(char *)(param_1 + 0x39);
  }
  if (cVar1 != '\0') {
    QTimer::start(*(undefined4 *)(param_1 + 0x20));
  }
LAB_001e7d78:
  if (*(char *)(param_1 + 0x38) != '\0') {
    return;
  }
  if (*(int *)(param_1 + 0x50) == 99999) {
    QTimer::stop(*(undefined4 *)(param_1 + 0x18));
    return;
  }
  QTimer::setInterval(*(undefined4 *)(param_1 + 0x18),*(int *)(param_1 + 0x50) * 60000);
  QTimer::start(*(undefined4 *)(param_1 + 0x18));
  return;
}

// 0x001e7e0c  ScreenRunner::run()
void ScreenRunner::run(int param_1)

{
  QTimer::start(*(undefined4 *)(param_1 + 0x30));
  if (*(char *)(param_1 + 0x3c) == '\0') {
    ScreenAPI::manualAdjustBrightness
              (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x40));
  }
  else {
    ScreenAPI::autoAdjustBrightness(*(undefined4 *)(param_1 + 8),1);
  }
  ScreenRunner::refreshScreenTimer(param_1);
  QThread::exec(param_1);
  return;
}

// 0x001e7e54  ScreenRunner::onInterfaceTouched()
void ScreenRunner::onInterfaceTouched(int param_1)

{
  bool bVar1;
  int iVar2;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;

  if (-1 < *(int *)(*(int *)(param_1 + 0x10) + 8)) {
    QTimer::start();
  }
  if (-1 < *(int *)(*(int *)(param_1 + 0x18) + 8)) {
    QTimer::start();
  }
  if (-1 < *(int *)(*(int *)(param_1 + 0x20) + 8)) {
    QTimer::start();
  }
  if (*(char *)(param_1 + 0x38) == '\0') goto LAB_001e8090;
  local_2c = *(int **)(DAT_001e815c + 0x1e7eb4);
  if (1 < *local_2c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = *local_2c + 1;
    DataMemoryBarrier(0xf);
  }
  local_28 = (int *)QString::fromAscii_helper(DAT_001e8160 + 0x1e7f10,0x12);
  LOG::LOG(&local_20,&local_2c,&local_28);
  local_24 = (int *)QString::fromAscii_helper(DAT_001e8164 + 0x1e7f24,0x12);
  LOG::info(&local_20,&local_24);
  if (*local_24 == 0) {
LAB_001e80a0:
    QArrayData::deallocate(local_24,2,4);
    iVar2 = *local_1c;
    if (iVar2 != 0) goto LAB_001e7f88;
LAB_001e80bc:
    QArrayData::deallocate(local_1c,2,4);
    iVar2 = *local_20;
    if (iVar2 == 0) goto LAB_001e80d8;
LAB_001e7fc8:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_20;
        bVar1 = (bool)hasExclusiveAccess(local_20);
      } while (!bVar1);
      *local_20 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001e80d8;
    }
    iVar2 = *local_28;
    if (iVar2 != 0) goto LAB_001e8008;
LAB_001e80f4:
    QArrayData::deallocate(local_28,2,4);
    iVar2 = *local_2c;
    if (iVar2 == 0) goto LAB_001e8110;
LAB_001e8048:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001e8110;
    }
  }
  else {
    if (*local_24 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_24;
        bVar1 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar1);
      *local_24 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001e80a0;
    }
    iVar2 = *local_1c;
    if (iVar2 == 0) goto LAB_001e80bc;
LAB_001e7f88:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_1c;
        bVar1 = (bool)hasExclusiveAccess(local_1c);
      } while (!bVar1);
      *local_1c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001e80bc;
    }
    iVar2 = *local_20;
    if (iVar2 != 0) goto LAB_001e7fc8;
LAB_001e80d8:
    QArrayData::deallocate(local_20,2,4);
    iVar2 = *local_28;
    if (iVar2 == 0) goto LAB_001e80f4;
LAB_001e8008:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_28;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001e80f4;
    }
    iVar2 = *local_2c;
    if (iVar2 != 0) goto LAB_001e8048;
LAB_001e8110:
    QArrayData::deallocate(local_2c,2,4);
  }
  *(undefined1 *)(param_1 + 0x38) = 0;
  ScreenRunner::closeScreenSaver(param_1);
  ScreenRunner::refreshScreenTimer(param_1);
LAB_001e8090:
  QTimer::start(*(undefined4 *)(param_1 + 0x30));
  return;
}

// 0x001e8168  ScreenRunner::onButtonSingleClicked()
void ScreenRunner::onButtonSingleClicked(int param_1)

{
  bool bVar1;
  int iVar2;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;

  if (*(char *)(param_1 + 0x38) != '\0') {
    local_2c = *(int **)(DAT_001e8974 + 0x1e85a0);
    if (1 < *local_2c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = *local_2c + 1;
      DataMemoryBarrier(0xf);
    }
    local_28 = (int *)QString::fromAscii_helper(DAT_001e8978 + 0x1e8614,0x15);
    LOG::LOG(&local_20,&local_2c,&local_28);
    local_24 = (int *)QString::fromAscii_helper(DAT_001e897c + 0x1e8610,0x12);
    LOG::info(&local_20,&local_24);
    if (*local_24 == 0) {
LAB_001e8880:
      QArrayData::deallocate(local_24,2,4);
      iVar2 = *local_1c;
      if (iVar2 != 0) goto LAB_001e8674;
LAB_001e889c:
      QArrayData::deallocate(local_1c,2,4);
      iVar2 = *local_20;
      if (iVar2 == 0) goto LAB_001e88b8;
LAB_001e86b4:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_20;
          bVar1 = (bool)hasExclusiveAccess(local_20);
        } while (!bVar1);
        *local_20 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_001e88b8;
      }
      iVar2 = *local_28;
      if (iVar2 != 0) goto LAB_001e86f4;
LAB_001e88d4:
      QArrayData::deallocate(local_28,2,4);
      iVar2 = *local_2c;
      if (iVar2 == 0) goto LAB_001e88f0;
LAB_001e8734:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_2c;
          bVar1 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar1);
        *local_2c = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_001e88f0;
      }
    }
    else {
      if (*local_24 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_24;
          bVar1 = (bool)hasExclusiveAccess(local_24);
        } while (!bVar1);
        *local_24 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_001e8880;
      }
      iVar2 = *local_1c;
      if (iVar2 == 0) goto LAB_001e889c;
LAB_001e8674:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_1c;
          bVar1 = (bool)hasExclusiveAccess(local_1c);
        } while (!bVar1);
        *local_1c = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_001e889c;
      }
      iVar2 = *local_20;
      if (iVar2 != 0) goto LAB_001e86b4;
LAB_001e88b8:
      QArrayData::deallocate(local_20,2,4);
      iVar2 = *local_28;
      if (iVar2 == 0) goto LAB_001e88d4;
LAB_001e86f4:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_28;
          bVar1 = (bool)hasExclusiveAccess(local_28);
        } while (!bVar1);
        *local_28 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_001e88d4;
      }
      iVar2 = *local_2c;
      if (iVar2 != 0) goto LAB_001e8734;
LAB_001e88f0:
      QArrayData::deallocate(local_2c,2,4);
    }
    *(undefined1 *)(param_1 + 0x38) = 0;
    ScreenRunner::closeScreenSaver(param_1);
    ScreenRunner::refreshScreenTimer(param_1);
  }
  if (*(char *)(param_1 + 0x3a) == '\0') {
    local_2c = *(int **)(DAT_001e8968 + 0x1e839c);
    if (1 < *local_2c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = *local_2c + 1;
      DataMemoryBarrier(0xf);
    }
    local_28 = (int *)QString::fromAscii_helper(DAT_001e896c + 0x1e8410,0x15);
    LOG::LOG(&local_20,&local_2c,&local_28);
    local_24 = (int *)QString::fromAscii_helper(DAT_001e8970 + 0x1e8408,0x12);
    LOG::info(&local_20,&local_24);
    if (*local_24 == 0) {
LAB_001e8800:
      QArrayData::deallocate(local_24,2,4);
      iVar2 = *local_1c;
      if (iVar2 != 0) goto LAB_001e846c;
LAB_001e881c:
      QArrayData::deallocate(local_1c,2,4);
      iVar2 = *local_20;
      if (iVar2 == 0) goto LAB_001e8838;
LAB_001e84ac:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_20;
          bVar1 = (bool)hasExclusiveAccess(local_20);
        } while (!bVar1);
        *local_20 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_001e8838;
      }
      iVar2 = *local_28;
      if (iVar2 != 0) goto LAB_001e84ec;
LAB_001e8854:
      QArrayData::deallocate(local_28,2,4);
      iVar2 = *local_2c;
    }
    else {
      if (*local_24 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_24;
          bVar1 = (bool)hasExclusiveAccess(local_24);
        } while (!bVar1);
        *local_24 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_001e8800;
      }
      iVar2 = *local_1c;
      if (iVar2 == 0) goto LAB_001e881c;
LAB_001e846c:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_1c;
          bVar1 = (bool)hasExclusiveAccess(local_1c);
        } while (!bVar1);
        *local_1c = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_001e881c;
      }
      iVar2 = *local_20;
      if (iVar2 != 0) goto LAB_001e84ac;
LAB_001e8838:
      QArrayData::deallocate(local_20,2,4);
      iVar2 = *local_28;
      if (iVar2 == 0) goto LAB_001e8854;
LAB_001e84ec:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_28;
          bVar1 = (bool)hasExclusiveAccess(local_28);
        } while (!bVar1);
        *local_28 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_001e8854;
      }
      iVar2 = *local_2c;
    }
    if (iVar2 != 0) {
      if (iVar2 == -1) goto LAB_001e855c;
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 != 0) goto LAB_001e855c;
    }
    QArrayData::deallocate(local_2c,2,4);
LAB_001e855c:
    *(undefined1 *)(param_1 + 0x3a) = 1;
    ScreenAPI::screenOn(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x40));
    *(undefined1 *)(param_1 + 0x44) = 0;
    ScreenRunner::screenOnUpdated(param_1,*(undefined1 *)(param_1 + 0x3a));
    ScreenRunner::refreshScreenTimer(param_1);
    return;
  }
  local_2c = *(int **)(DAT_001e895c + 0x1e819c);
  if (1 < *local_2c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = *local_2c + 1;
    DataMemoryBarrier(0xf);
  }
  local_28 = (int *)QString::fromAscii_helper(DAT_001e8960 + 0x1e8210,0x15);
  LOG::LOG(&local_20,&local_2c,&local_28);
  local_24 = (int *)QString::fromAscii_helper(DAT_001e8964 + 0x1e8208,0x12);
  LOG::info(&local_20,&local_24);
  if (*local_24 == 0) {
LAB_001e8780:
    QArrayData::deallocate(local_24,2,4);
    iVar2 = *local_1c;
    if (iVar2 != 0) goto LAB_001e826c;
LAB_001e879c:
    QArrayData::deallocate(local_1c,2,4);
    iVar2 = *local_20;
    if (iVar2 == 0) goto LAB_001e87b8;
LAB_001e82ac:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_20;
        bVar1 = (bool)hasExclusiveAccess(local_20);
      } while (!bVar1);
      *local_20 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001e87b8;
    }
    iVar2 = *local_28;
    if (iVar2 != 0) goto LAB_001e82ec;
LAB_001e87d4:
    QArrayData::deallocate(local_28,2,4);
    iVar2 = *local_2c;
  }
  else {
    if (*local_24 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_24;
        bVar1 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar1);
      *local_24 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001e8780;
    }
    iVar2 = *local_1c;
    if (iVar2 == 0) goto LAB_001e879c;
LAB_001e826c:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_1c;
        bVar1 = (bool)hasExclusiveAccess(local_1c);
      } while (!bVar1);
      *local_1c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001e879c;
    }
    iVar2 = *local_20;
    if (iVar2 != 0) goto LAB_001e82ac;
LAB_001e87b8:
    QArrayData::deallocate(local_20,2,4);
    iVar2 = *local_28;
    if (iVar2 == 0) goto LAB_001e87d4;
LAB_001e82ec:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_28;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001e87d4;
    }
    iVar2 = *local_2c;
  }
  if (iVar2 != 0) {
    if (iVar2 == -1) goto LAB_001e835c;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_2c;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_001e835c;
  }
  QArrayData::deallocate(local_2c,2,4);
LAB_001e835c:
  *(undefined1 *)(param_1 + 0x3a) = 0;
  ScreenAPI::screenOff(*(undefined4 *)(param_1 + 8));
  *(undefined1 *)(param_1 + 0x44) = 1;
  ScreenRunner::screenOnUpdated(param_1,*(undefined1 *)(param_1 + 0x3a));
  ScreenRunner::refreshScreenTimer(param_1);
  return;
}

// 0x001e8980  ScreenRunner::onChargingUpdated(bool)
void ScreenRunner::onChargingUpdated(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;

  if (*(char *)(param_1 + 0x38) != '\0') {
    local_34 = *(int **)(DAT_001e8eec + 0x1e8bcc);
    if (1 < *local_34 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = *local_34 + 1;
      DataMemoryBarrier(0xf);
    }
    local_30 = (int *)QString::fromAscii_helper(DAT_001e8ef0 + 0x1e8c58,0x11);
    LOG::LOG(&local_28,&local_34,&local_30);
    local_2c = (int *)QString::fromAscii_helper(DAT_001e8ef4 + 0x1e8c3c,0x12);
    LOG::info(&local_28,&local_2c);
    if (*local_2c == 0) {
LAB_001e8dac:
      QArrayData::deallocate(local_2c,2,4);
      iVar2 = *local_24;
      if (iVar2 != 0) goto LAB_001e8ca0;
LAB_001e8dc8:
      QArrayData::deallocate(local_24,2,4);
      iVar2 = *local_28;
      if (iVar2 == 0) goto LAB_001e8de4;
LAB_001e8ce0:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_28;
          bVar1 = (bool)hasExclusiveAccess(local_28);
        } while (!bVar1);
        *local_28 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_001e8de4;
      }
      iVar2 = *local_30;
      if (iVar2 != 0) goto LAB_001e8d20;
LAB_001e8e00:
      QArrayData::deallocate(local_30,2,4);
      iVar2 = *local_34;
      if (iVar2 == 0) goto LAB_001e8e1c;
LAB_001e8d60:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_34;
          bVar1 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar1);
        *local_34 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_001e8e1c;
      }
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
        if (iVar2 + -1 == 0) goto LAB_001e8dac;
      }
      iVar2 = *local_24;
      if (iVar2 == 0) goto LAB_001e8dc8;
LAB_001e8ca0:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_24;
          bVar1 = (bool)hasExclusiveAccess(local_24);
        } while (!bVar1);
        *local_24 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_001e8dc8;
      }
      iVar2 = *local_28;
      if (iVar2 != 0) goto LAB_001e8ce0;
LAB_001e8de4:
      QArrayData::deallocate(local_28,2,4);
      iVar2 = *local_30;
      if (iVar2 == 0) goto LAB_001e8e00;
LAB_001e8d20:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_001e8e00;
      }
      iVar2 = *local_34;
      if (iVar2 != 0) goto LAB_001e8d60;
LAB_001e8e1c:
      QArrayData::deallocate(local_34,2,4);
    }
    *(undefined1 *)(param_1 + 0x38) = 0;
    ScreenRunner::closeScreenSaver(param_1);
    ScreenRunner::refreshScreenTimer(param_1);
  }
  if (*(byte *)(param_1 + 0x3b) == param_2) {
    return;
  }
  *(char *)(param_1 + 0x3b) = (char)param_2;
  if (*(char *)(param_1 + 0x3a) != '\0') goto LAB_001e8bb0;
  local_34 = *(int **)(DAT_001e8ee0 + 0x1e89c4);
  if (1 < *local_34 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = *local_34 + 1;
    DataMemoryBarrier(0xf);
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_001e8ee4 + 0x1e8a50,0x11);
  LOG::LOG(&local_28,&local_34,&local_30);
  local_2c = (int *)QString::fromAscii_helper(DAT_001e8ee8 + 0x1e8a34,0x15);
  LOG::info(&local_28,&local_2c);
  if (*local_2c == 0) {
LAB_001e8e84:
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
    if (iVar2 + -1 == 0) goto LAB_001e8e84;
  }
  if (*local_24 == 0) {
LAB_001e8e74:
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
    if (iVar2 + -1 == 0) goto LAB_001e8e74;
  }
  if (*local_28 == 0) {
LAB_001e8e2c:
    QArrayData::deallocate(local_28,2,4);
    iVar2 = *local_30;
    if (iVar2 != 0) goto LAB_001e8b18;
LAB_001e8e48:
    QArrayData::deallocate(local_30,2,4);
    iVar2 = *local_34;
    if (iVar2 == 0) goto LAB_001e8e64;
LAB_001e8b58:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001e8e64;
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
      if (iVar2 + -1 == 0) goto LAB_001e8e2c;
    }
    iVar2 = *local_30;
    if (iVar2 == 0) goto LAB_001e8e48;
LAB_001e8b18:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001e8e48;
    }
    iVar2 = *local_34;
    if (iVar2 != 0) goto LAB_001e8b58;
LAB_001e8e64:
    QArrayData::deallocate(local_34,2,4);
  }
  *(undefined1 *)(param_1 + 0x3a) = 1;
  ScreenAPI::screenOn(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x40));
  *(undefined1 *)(param_1 + 0x44) = 0;
  ScreenRunner::screenOnUpdated(param_1,*(undefined1 *)(param_1 + 0x3a));
LAB_001e8bb0:
  ScreenRunner::refreshScreenTimer(param_1);
  return;
}

// 0x001e8ef8  ScreenRunner::onNightUpdated(bool)
void ScreenRunner::onNightUpdated(int param_1,uint param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;

  if (*(byte *)(param_1 + 0x39) == param_2) {
    return;
  }
  *(char *)(param_1 + 0x39) = (char)param_2;
  QTimer::stop(*(undefined4 *)(param_1 + 0x20));
  local_38 = *(int **)(DAT_001e9b60 + 0x1e8f2c);
  if (1 < *local_38 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar2 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar2);
    *local_38 = *local_38 + 1;
    DataMemoryBarrier(0xf);
  }
  local_34 = (int *)QString::fromAscii_helper(DAT_001e9b64 + 0x1e8fd0,0xe);
  LOG::LOG(&local_28,&local_38,&local_34);
  local_30 = (int *)QString::fromAscii_helper(DAT_001e9b68 + 0x1e8f9c,0x16);
  QString::arg(&local_2c,&local_30,param_2,0,0,10,0x20);
  LOG::info(&local_28,&local_2c);
  if (*local_2c == 0) {
LAB_001e939c:
    QArrayData::deallocate(local_2c,2,4);
    iVar3 = *local_30;
    if (iVar3 != 0) goto LAB_001e902c;
LAB_001e93b8:
    QArrayData::deallocate(local_30,2,4);
    iVar3 = *local_24;
    if (iVar3 == 0) goto LAB_001e93d4;
LAB_001e906c:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_24;
        bVar2 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar2);
      *local_24 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001e93d4;
    }
    iVar3 = *local_28;
    if (iVar3 != 0) goto LAB_001e90ac;
LAB_001e93f0:
    QArrayData::deallocate(local_28,2,4);
    iVar3 = *local_34;
    if (iVar3 == 0) goto LAB_001e940c;
LAB_001e90ec:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_34;
        bVar2 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar2);
      *local_34 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001e940c;
    }
    iVar3 = *local_38;
    if (iVar3 != 0) goto LAB_001e912c;
LAB_001e9428:
    QArrayData::deallocate(local_38,2,4);
    cVar1 = *(char *)(param_1 + 0x39);
  }
  else {
    if (*local_2c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_2c;
        bVar2 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar2);
      *local_2c = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001e939c;
    }
    iVar3 = *local_30;
    if (iVar3 == 0) goto LAB_001e93b8;
LAB_001e902c:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_30;
        bVar2 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar2);
      *local_30 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001e93b8;
    }
    iVar3 = *local_24;
    if (iVar3 != 0) goto LAB_001e906c;
LAB_001e93d4:
    QArrayData::deallocate(local_24,2,4);
    iVar3 = *local_28;
    if (iVar3 == 0) goto LAB_001e93f0;
LAB_001e90ac:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_28;
        bVar2 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar2);
      *local_28 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001e93f0;
    }
    iVar3 = *local_34;
    if (iVar3 != 0) goto LAB_001e90ec;
LAB_001e940c:
    QArrayData::deallocate(local_34,2,4);
    iVar3 = *local_38;
    if (iVar3 == 0) goto LAB_001e9428;
LAB_001e912c:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_38;
        bVar2 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar2);
      *local_38 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001e9428;
    }
    cVar1 = *(char *)(param_1 + 0x39);
  }
  if (cVar1 != '\0') {
    if (*(char *)(param_1 + 0x3a) == '\0') {
      return;
    }
    if (*(int *)(*(int *)(param_1 + 0x30) + 8) < 0) {
      local_34 = *(int **)(DAT_001e9b90 + 0x1e98a0);
      if (1 < *local_34 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar2 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar2);
        *local_34 = *local_34 + 1;
        DataMemoryBarrier(0xf);
      }
      local_30 = (int *)QString::fromAscii_helper(DAT_001e9b94 + 0x1e9944,0xe);
      LOG::LOG(&local_28,&local_34,&local_30);
      local_2c = (int *)QString::fromAscii_helper(DAT_001e9b98 + 0x1e9904,0x12);
      LOG::info(&local_28,&local_2c);
      if (*local_2c == 0) {
LAB_001e9aa0:
        QArrayData::deallocate(local_2c,2,4);
      }
      else if (*local_2c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_2c;
          bVar2 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar2);
        *local_2c = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001e9aa0;
      }
      if (*local_24 == 0) {
LAB_001e9a90:
        QArrayData::deallocate(local_24,2,4);
      }
      else if (*local_24 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_24;
          bVar2 = (bool)hasExclusiveAccess(local_24);
        } while (!bVar2);
        *local_24 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001e9a90;
      }
      if (*local_28 == 0) {
LAB_001e9a80:
        QArrayData::deallocate(local_28,2,4);
      }
      else if (*local_28 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_28;
          bVar2 = (bool)hasExclusiveAccess(local_28);
        } while (!bVar2);
        *local_28 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001e9a80;
      }
      if (*local_30 == 0) {
LAB_001e9a70:
        QArrayData::deallocate(local_30,2,4);
      }
      else if (*local_30 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_30;
          bVar2 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar2);
        *local_30 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001e9a70;
      }
      if (*local_34 == 0) {
LAB_001e9a60:
        QArrayData::deallocate(local_34,2,4);
      }
      else if (*local_34 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_34;
          bVar2 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar2);
        *local_34 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001e9a60;
      }
      ScreenRunner::autoScreenOff(param_1);
    }
    else {
      local_34 = *(int **)(DAT_001e9b6c + 0x1e9190);
      if (1 < *local_34 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar2 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar2);
        *local_34 = *local_34 + 1;
        DataMemoryBarrier(0xf);
      }
      local_30 = (int *)QString::fromAscii_helper(DAT_001e9b70 + 0x1e9234,0xe);
      LOG::LOG(&local_28,&local_34,&local_30);
      local_2c = (int *)QString::fromAscii_helper(DAT_001e9b74 + 0x1e91f4,0x12);
      LOG::info(&local_28,&local_2c);
      if (*local_2c == 0) {
LAB_001e9244:
        QArrayData::deallocate(local_2c,2,4);
      }
      else if (*local_2c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_2c;
          bVar2 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar2);
        *local_2c = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001e9244;
      }
      if (*local_24 == 0) {
LAB_001e9290:
        QArrayData::deallocate(local_24,2,4);
      }
      else if (*local_24 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_24;
          bVar2 = (bool)hasExclusiveAccess(local_24);
        } while (!bVar2);
        *local_24 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001e9290;
      }
      if (*local_28 == 0) {
LAB_001e92dc:
        QArrayData::deallocate(local_28,2,4);
      }
      else if (*local_28 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_28;
          bVar2 = (bool)hasExclusiveAccess(local_28);
        } while (!bVar2);
        *local_28 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001e92dc;
      }
      if (*local_30 == 0) {
LAB_001e9328:
        QArrayData::deallocate(local_30,2,4);
      }
      else if (*local_30 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_30;
          bVar2 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar2);
        *local_30 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001e9328;
      }
      if (*local_34 == 0) {
LAB_001e9374:
        QArrayData::deallocate(local_34,2,4);
      }
      else if (*local_34 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_34;
          bVar2 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar2);
        *local_34 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001e9374;
      }
      QTimer::start(*(undefined4 *)(param_1 + 0x20));
    }
    if (*(char *)(param_1 + 0x39) != '\0') {
      return;
    }
  }
  if (*(char *)(param_1 + 0x3a) != '\0') {
    return;
  }
  local_34 = *(int **)(DAT_001e9b78 + 0x1e9458);
  if (1 < *local_34 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar2 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar2);
    *local_34 = *local_34 + 1;
    DataMemoryBarrier(0xf);
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_001e9b7c + 0x1e94fc,0xe);
  LOG::LOG(&local_28,&local_34,&local_30);
  local_2c = (int *)QString::fromAscii_helper(DAT_001e9b80 + 0x1e94bc,0xc);
  LOG::info(&local_28,&local_2c);
  if (*local_2c == 0) {
LAB_001e9804:
    QArrayData::deallocate(local_2c,2,4);
  }
  else if (*local_2c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_2c;
      bVar2 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar2);
    *local_2c = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_001e9804;
  }
  if (*local_24 == 0) {
LAB_001e97f4:
    QArrayData::deallocate(local_24,2,4);
  }
  else if (*local_24 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_24;
      bVar2 = (bool)hasExclusiveAccess(local_24);
    } while (!bVar2);
    *local_24 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_001e97f4;
  }
  if (*local_28 == 0) {
LAB_001e9884:
    QArrayData::deallocate(local_28,2,4);
  }
  else if (*local_28 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_28;
      bVar2 = (bool)hasExclusiveAccess(local_28);
    } while (!bVar2);
    *local_28 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_001e9884;
  }
  if (*local_30 == 0) {
LAB_001e9874:
    QArrayData::deallocate(local_30,2,4);
  }
  else if (*local_30 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_30;
      bVar2 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar2);
    *local_30 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_001e9874;
  }
  if (*local_34 == 0) {
LAB_001e9864:
    QArrayData::deallocate(local_34,2,4);
  }
  else if (*local_34 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_34;
      bVar2 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar2);
    *local_34 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_001e9864;
  }
  local_34 = *(int **)(DAT_001e9b84 + 0x1e9618);
  if (1 < *local_34 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar2 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar2);
    *local_34 = *local_34 + 1;
    DataMemoryBarrier(0xf);
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_001e9b88 + 0x1e96bc,0xe);
  LOG::LOG(&local_28,&local_34,&local_30);
  local_2c = (int *)QString::fromAscii_helper(DAT_001e9b8c + 0x1e967c,0x36);
  LOG::info(&local_28,&local_2c);
  if (*local_2c == 0) {
LAB_001e9854:
    QArrayData::deallocate(local_2c,2,4);
  }
  else if (*local_2c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_2c;
      bVar2 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar2);
    *local_2c = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_001e9854;
  }
  if (*local_24 == 0) {
LAB_001e9844:
    QArrayData::deallocate(local_24,2,4);
  }
  else if (*local_24 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_24;
      bVar2 = (bool)hasExclusiveAccess(local_24);
    } while (!bVar2);
    *local_24 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_001e9844;
  }
  if (*local_28 == 0) {
LAB_001e9834:
    QArrayData::deallocate(local_28,2,4);
  }
  else if (*local_28 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_28;
      bVar2 = (bool)hasExclusiveAccess(local_28);
    } while (!bVar2);
    *local_28 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_001e9834;
  }
  if (*local_30 == 0) {
LAB_001e9824:
    QArrayData::deallocate(local_30,2,4);
  }
  else if (*local_30 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_30;
      bVar2 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar2);
    *local_30 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_001e9824;
  }
  if (*local_34 != 0) {
    if (*local_34 == -1) goto LAB_001e97cc;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_34;
      bVar2 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar2);
    *local_34 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_001e97cc;
  }
  QArrayData::deallocate(local_34,2,4);
LAB_001e97cc:
  *(undefined1 *)(param_1 + 0x3a) = 1;
  ScreenAPI::screenOn(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x40));
  ScreenRunner::screenOnUpdated(param_1,*(undefined1 *)(param_1 + 0x3a));
  return;
}

// 0x001e9b9c  ScreenRunner::updateIsAutoBrightness(bool)
void ScreenRunner::updateIsAutoBrightness(int param_1,uint param_2)

{
  if (*(byte *)(param_1 + 0x3c) == param_2) {
    return;
  }
  *(char *)(param_1 + 0x3c) = (char)param_2;
  ScreenAPI::autoAdjustBrightness(*(undefined4 *)(param_1 + 8));
  return;
}

// 0x001e9bb4  ScreenRunner::updateBrightnessValue(int)
void ScreenRunner::updateBrightnessValue(int param_1,int param_2)

{
  if (*(char *)(param_1 + 0x3c) != '\0') {
    return;
  }
  if (*(int *)(param_1 + 0x40) == param_2) {
    return;
  }
  *(int *)(param_1 + 0x40) = param_2;
  ScreenAPI::manualAdjustBrightness(*(undefined4 *)(param_1 + 8));
  return;
}

// 0x001e9bd8  ScreenRunner::updateScreenOffChargingInterval(Screen::IntervalType)
void ScreenRunner::updateScreenOffChargingInterval
               (int param_1,int param_2)

{
  if (param_2 == *(int *)(param_1 + 0x48)) {
    return;
  }
  *(int *)(param_1 + 0x48) = param_2;
  ScreenRunner::refreshScreenTimer();
  return;
}

// 0x001e9bec  ScreenRunner::updateScreenOffDischargeInterval(Screen::IntervalType)
void ScreenRunner::updateScreenOffDischargeInterval
               (int param_1,int param_2)

{
  if (param_2 == *(int *)(param_1 + 0x4c)) {
    return;
  }
  *(int *)(param_1 + 0x4c) = param_2;
  ScreenRunner::refreshScreenTimer();
  return;
}

// 0x001e9c00  ScreenRunner::updateScreenSaverInterval(Screen::IntervalType)
void ScreenRunner::updateScreenSaverInterval(int param_1,int param_2)

{
  if (param_2 == *(int *)(param_1 + 0x50)) {
    return;
  }
  *(int *)(param_1 + 0x50) = param_2;
  ScreenRunner::refreshScreenTimer();
  return;
}

// 0x001e9c14  ScreenRunner::ScreenRunner(bool, bool, int, Screen::IntervalType, Screen::IntervalType, Screen::IntervalType, QObject*)
int * ScreenRunner::ScreenRunner
                (int *param_1,undefined1 param_2,undefined1 param_3,int param_4,int param_5,
                int param_6,int param_7,undefined4 param_8)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [4];
  undefined1 auStack_6c [4];
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  iVar6 = DAT_001ea4a0;
  QThread::QThread(param_1,param_8);
  iVar6 = iVar6 + 0x1e9c4c;
  iVar13 = *(int *)(iVar6 + DAT_001ea4a4);
  *(undefined1 *)((int)param_1 + 0x3b) = param_2;
  *(undefined1 *)(param_1 + 0xf) = param_3;
  *param_1 = iVar13 + 8;
  param_1[0x10] = param_4;
  param_1[0x12] = param_5;
  param_1[0x13] = param_6;
  param_1[0x14] = param_7;
  *(undefined1 *)((int)param_1 + 0x3a) = 1;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  *(undefined1 *)((int)param_1 + 0x39) = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  iVar2 = operator new(0x18);
  QTimer::QTimer(iVar2,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  iVar13 = DAT_001ea4a8;
  puVar3[3] = iVar2;
  uVar7 = *(undefined4 *)(iVar6 + iVar13);
  puVar3[2] = uVar7;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar2,1);
  piVar9 = (int *)param_1[5];
  param_1[4] = iVar2;
  param_1[5] = (int)puVar3;
  if (piVar9 != (int *)0x0) {
    piVar4 = piVar9 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar13 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar13 + -1;
    DataMemoryBarrier(0xf);
    if (iVar13 + -1 == 0) {
      (*(code *)piVar9[2])(piVar9);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar13 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar13 + -1;
    DataMemoryBarrier(0xf);
    if (iVar13 + -1 == 0) {
      operator delete(piVar9);
    }
    iVar2 = param_1[4];
  }
  *(byte *)(iVar2 + 0x14) = *(byte *)(iVar2 + 0x14) | 1;
  QTimer::setInterval(param_1[4],300000);
  uVar8 = *(undefined4 *)(iVar6 + DAT_001ea4ac);
  local_64 = 0;
  uVar5 = *(undefined4 *)(iVar6 + DAT_001ea4b0);
  iVar11 = param_1[4];
  local_5c = 0;
  local_68 = uVar8;
  local_60 = uVar5;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar13 = DAT_001ea4b4;
  *puVar3 = 1;
  iVar2 = DAT_001ea4b8;
  uVar10 = *(undefined4 *)(iVar6 + iVar13);
  puVar3[2] = local_60;
  puVar3[3] = local_5c;
  puVar3[1] = uVar10;
  uVar12 = *(undefined4 *)(iVar6 + iVar2);
  QObject::connectImpl
            (auStack_78,iVar11,&local_68,param_1,&local_60,puVar3,0,0,uVar12);
  QMetaObject::Connection::~Connection(auStack_78);
  iVar13 = operator new(0x18);
  QTimer::QTimer(iVar13,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = iVar13;
  puVar3[2] = uVar7;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar13,1);
  piVar9 = (int *)param_1[7];
  param_1[6] = iVar13;
  param_1[7] = (int)puVar3;
  if (piVar9 != (int *)0x0) {
    piVar4 = piVar9 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar13 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar13 + -1;
    DataMemoryBarrier(0xf);
    if (iVar13 + -1 == 0) {
      (*(code *)piVar9[2])(piVar9);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar13 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar13 + -1;
    DataMemoryBarrier(0xf);
    if (iVar13 + -1 == 0) {
      operator delete(piVar9);
    }
    iVar13 = param_1[6];
  }
  *(byte *)(iVar13 + 0x14) = *(byte *)(iVar13 + 0x14) | 1;
  QTimer::setInterval(param_1[6],300000);
  local_54 = 0;
  local_50 = *(undefined4 *)(iVar6 + DAT_001ea4bc);
  iVar13 = param_1[6];
  local_4c = 0;
  local_58 = uVar8;
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = local_4c;
  puVar3[2] = local_50;
  *puVar3 = 1;
  puVar3[1] = uVar10;
  QObject::connectImpl
            (auStack_74,iVar13,&local_58,param_1,&local_50,puVar3,0,0,uVar12);
  QMetaObject::Connection::~Connection(auStack_74);
  iVar13 = operator new(0x18);
  QTimer::QTimer(iVar13,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = iVar13;
  puVar3[2] = uVar7;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar13,1);
  piVar9 = (int *)param_1[0xb];
  param_1[10] = iVar13;
  param_1[0xb] = (int)puVar3;
  if (piVar9 != (int *)0x0) {
    piVar4 = piVar9 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar13 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar13 + -1;
    DataMemoryBarrier(0xf);
    if (iVar13 + -1 == 0) {
      (*(code *)piVar9[2])(piVar9);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar13 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar13 + -1;
    DataMemoryBarrier(0xf);
    if (iVar13 + -1 == 0) {
      operator delete(piVar9);
    }
    iVar13 = param_1[10];
  }
  *(byte *)(iVar13 + 0x14) = *(byte *)(iVar13 + 0x14) | 1;
  QTimer::setInterval(param_1[10],30000);
  iVar13 = operator new(0x18);
  QTimer::QTimer(iVar13,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = iVar13;
  puVar3[2] = uVar7;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar13,1);
  piVar9 = (int *)param_1[9];
  param_1[8] = iVar13;
  param_1[9] = (int)puVar3;
  if (piVar9 != (int *)0x0) {
    piVar4 = piVar9 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar13 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar13 + -1;
    DataMemoryBarrier(0xf);
    if (iVar13 + -1 == 0) {
      (*(code *)piVar9[2])(piVar9);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar13 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar13 + -1;
    DataMemoryBarrier(0xf);
    if (iVar13 + -1 == 0) {
      operator delete(piVar9);
    }
    iVar13 = param_1[8];
  }
  *(byte *)(iVar13 + 0x14) = *(byte *)(iVar13 + 0x14) | 1;
  QTimer::setInterval(param_1[8],60000);
  local_44 = 0;
  local_3c = 0;
  iVar13 = param_1[8];
  local_48 = uVar8;
  local_40 = uVar5;
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = local_3c;
  puVar3[2] = local_40;
  *puVar3 = 1;
  puVar3[1] = uVar10;
  QObject::connectImpl
            (auStack_70,iVar13,&local_48,param_1,&local_40,puVar3,0,0,uVar12);
  QMetaObject::Connection::~Connection(auStack_70);
  iVar13 = operator new(0x18);
  QTimer::QTimer(iVar13,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = iVar13;
  puVar3[2] = uVar7;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar13,1);
  piVar9 = (int *)param_1[0xd];
  param_1[0xc] = iVar13;
  param_1[0xd] = (int)puVar3;
  if (piVar9 != (int *)0x0) {
    piVar4 = piVar9 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar13 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar13 + -1;
    DataMemoryBarrier(0xf);
    if (iVar13 + -1 == 0) {
      (*(code *)piVar9[2])(piVar9);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar13 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar13 + -1;
    DataMemoryBarrier(0xf);
    if (iVar13 + -1 == 0) {
      operator delete(piVar9);
    }
    iVar13 = param_1[0xc];
  }
  *(byte *)(iVar13 + 0x14) = *(byte *)(iVar13 + 0x14) | 1;
  QTimer::setInterval(param_1[0xc],60000);
  iVar2 = operator new(0x2c);
  ScreenAPI::ScreenAPI(iVar2,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  iVar13 = DAT_001ea4c0;
  puVar3[3] = iVar2;
  puVar3[2] = *(undefined4 *)(iVar6 + iVar13);
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar2,1);
  piVar9 = (int *)param_1[3];
  param_1[2] = iVar2;
  param_1[3] = (int)puVar3;
  if (piVar9 != (int *)0x0) {
    piVar4 = piVar9 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar13 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar13 + -1;
    DataMemoryBarrier(0xf);
    if (iVar13 + -1 == 0) {
      (*(code *)piVar9[2])(piVar9);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar13 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar13 + -1;
    DataMemoryBarrier(0xf);
    if (iVar13 + -1 == 0) {
      operator delete(piVar9);
    }
    iVar2 = param_1[2];
  }
  local_38 = *(undefined4 *)(iVar6 + DAT_001ea4c4);
  local_34 = 0;
  local_30 = *(undefined4 *)(iVar6 + DAT_001ea4c8);
  local_2c = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar13 = DAT_001ea4cc;
  *puVar3 = 1;
  iVar11 = DAT_001ea4d0;
  puVar3[1] = *(undefined4 *)(iVar6 + iVar13);
  puVar3[2] = local_30;
  puVar3[3] = local_2c;
  QObject::connectImpl
            (auStack_6c,iVar2,&local_38,param_1,&local_30,puVar3,0,0,*(undefined4 *)(iVar6 + iVar11)
            );
  QMetaObject::Connection::~Connection(auStack_6c);
  if (*(char *)((int)param_1 + 0x3a) == '\0') {
    ScreenAPI::screenOff(param_1[2]);
  }
  else {
    ScreenAPI::screenOn(param_1[2],param_1[0x10]);
  }
  QObject::moveToThread(param_1,param_1);
  return param_1;
}

// 0x0029ac4c  ScreenRunner::metaObject() const
undefined4 ScreenRunner::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_0029ac74 + 0x29ac60 + DAT_0029ac78);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x0029ac7c  ScreenRunner::uploadAutoAdjustBrightnessValue(int)
void ScreenRunner::uploadAutoAdjustBrightnessValue(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = 0;
  local_14 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0029acc0 + 0x29ac94 + DAT_0029acc4),0,&local_10);
  return;
}

// 0x0029acc8  ScreenRunner::screenOnUpdated(bool)
void ScreenRunner::screenOnUpdated(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_11;
  undefined4 local_10;
  undefined1 *local_c;

  local_c = &local_11;
  local_10 = 0;
  local_11 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0029ad0c + 0x29ace0 + DAT_0029ad10),1,&local_10);
  return;
}

// 0x0029ad14  ScreenRunner::openScreenSaver()
void ScreenRunner::openScreenSaver(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0029ad30 + 0x29ad2c + DAT_0029ad34),2,0);
  return;
}

// 0x0029ad38  ScreenRunner::closeScreenSaver()
void ScreenRunner::closeScreenSaver(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0029ad54 + 0x29ad50 + DAT_0029ad58),3,0);
  return;
}

// 0x0029ad5c  ScreenRunner::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void ScreenRunner::qt_static_metacall
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;

  iVar4 = DAT_0029aef4 + 0x29ad6c;
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      ScreenRunner::uploadAutoAdjustBrightnessValue(param_1,*(undefined4 *)param_4[1]);
      return;
    case 1:
      ScreenRunner::screenOnUpdated(param_1,*(undefined1 *)param_4[1]);
      return;
    case 2:
      ScreenRunner::openScreenSaver();
      return;
    case 3:
      ScreenRunner::closeScreenSaver();
      return;
    case 4:
      ScreenRunner::updateIsAutoBrightness(param_1,*(undefined1 *)param_4[1]);
      return;
    case 5:
      ScreenRunner::updateBrightnessValue(param_1,*(undefined4 *)param_4[1]);
      return;
    case 6:
      ScreenRunner::updateScreenOffChargingInterval
                (param_1,*(undefined4 *)param_4[1]);
      return;
    case 7:
      ScreenRunner::updateScreenOffDischargeInterval
                (param_1,*(undefined4 *)param_4[1]);
      return;
    case 8:
      ScreenRunner::updateScreenSaverInterval
                (param_1,*(undefined4 *)param_4[1]);
      return;
    case 9:
      ScreenRunner::onChargingUpdated(param_1,*(undefined1 *)param_4[1]);
      return;
    case 10:
      ScreenRunner::onNightUpdated(param_1,*(undefined1 *)param_4[1]);
      return;
    case 0xb:
      ScreenRunner::onInterfaceTouched();
      return;
    case 0xc:
      ScreenRunner::onButtonSingleClicked();
      return;
    case 0xd:
      ScreenRunner::autoScreenOff();
      return;
    case 0xe:
      ScreenRunner::autoScreenSaver();
      return;
    case 0xf:
      ScreenRunner::updateAutoAjustBrightnessValue(param_1,*(undefined4 *)param_4[1]);
      return;
    default:
      return;
    }
  }
  if (param_2 != 10) {
    return;
  }
  piVar1 = (int *)param_4[1];
  iVar2 = *piVar1;
  param_4 = (undefined4 *)*param_4;
  if (iVar2 == *(int *)(iVar4 + DAT_0029aef8)) {
    if (piVar1[1] != 0) {
      return;
    }
    uVar3 = 0;
  }
  else {
    if (iVar2 == *(int *)(iVar4 + DAT_0029aefc)) {
      if (piVar1[1] == 0) {
        *param_4 = 1;
      }
      return;
    }
    if (iVar2 == *(int *)(iVar4 + DAT_0029af00)) {
      if (piVar1[1] == 0) {
        *param_4 = 2;
      }
      return;
    }
    if (iVar2 != *(int *)(iVar4 + DAT_0029af04)) {
      return;
    }
    if (piVar1[1] != 0) {
      return;
    }
    uVar3 = 3;
  }
  *param_4 = uVar3;
                    /* WARNING: Could not recover jumptable at 0x0029ae24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

// 0x0029af08  ScreenRunner::qt_metacast(char const*)
undefined4
ScreenRunner::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_0029af54 + 0x29b0bc));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QThread11qt_metacastEPKc_003f50bc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x0029af58  ScreenRunner::qt_metacall(QMetaObject::Call, int, void**)
int ScreenRunner::qt_metacall
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = param_4;
  iVar1 = QThread::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 0x10) {
        ScreenRunner::qt_static_metacall
                  (param_1,0,iVar1,param_4,puVar2);
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 < 0x10) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -0x10;
  }
  return iVar1;
}

// 0x0029afc4  ScreenRunner::~ScreenRunner()
int * ScreenRunner::~ScreenRunner(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)param_1[0xd];
  *param_1 = *(int *)(DAT_0029b29c + 0x29afdc + DAT_0029b2a0) + 8;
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
  piVar4 = (int *)param_1[0xb];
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
  piVar4 = (int *)param_1[9];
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
  piVar4 = (int *)param_1[7];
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
  piVar4 = (int *)param_1[5];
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
  QThread::~QThread(param_1);
  operator delete(param_1);
  return param_1;
}

// 0x0029b2a4  ScreenRunner::~ScreenRunner()
int * ScreenRunner::~ScreenRunner(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)param_1[0xd];
  *param_1 = *(int *)(DAT_0029b574 + 0x29b2bc + DAT_0029b578) + 8;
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
  piVar4 = (int *)param_1[0xb];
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
  piVar4 = (int *)param_1[9];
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
  piVar4 = (int *)param_1[7];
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
  piVar4 = (int *)param_1[5];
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
  QThread::~QThread(param_1);
  return param_1;
}
