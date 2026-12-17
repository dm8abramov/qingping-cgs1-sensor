// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x001c6de8  UpdateController::checkUpdateResult(bool, UpdateError::Error)
void UpdateController::checkUpdateResult
               (int param_1,int param_2,undefined4 param_3)

{
  if (*(int *)(param_1 + 0x14) != 1) {
    return;
  }
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    UpdateController::errorOccured(param_1,param_3);
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = 2;
  }
  UpdateController::stateChanged(param_1);
  UpdateController::updateStateUpdated
            (param_1,*(undefined4 *)(param_1 + 0x14),0);
  return;
}

// 0x001c6e38  UpdateController::downloadProgress(int)
void UpdateController::downloadProgress(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x14) == 3) {
    *(undefined4 *)(param_1 + 0x18) = param_2;
    UpdateController::progressChanged();
    UpdateController::updateStateUpdated
              (param_1,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18));
    return;
  }
  return;
}

// 0x001c6e68  UpdateController::downloadFinished()
void UpdateController::downloadFinished(int param_1)

{
  if (*(int *)(param_1 + 0x14) == 3) {
    *(undefined4 *)(param_1 + 0x18) = 100;
    UpdateController::progressChanged();
    *(undefined4 *)(param_1 + 0x14) = 4;
    UpdateController::stateChanged(param_1);
    UpdateController::updateStateUpdated
              (param_1,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18));
    return;
  }
  return;
}

// 0x001c6eac  UpdateController::startUpgradeResult(bool, UpdateError::Error)
void UpdateController::startUpgradeResult
               (int param_1,uint param_2,undefined4 param_3)

{
  if (1 < *(int *)(param_1 + 0x14) - 3U) {
    param_2 = param_2 | 1;
  }
  if (param_2 == 0) {
    UpdateController::errorOccured(param_1,param_3);
    UpdateController::updateErrorOccured(param_1,param_3);
    *(undefined4 *)(param_1 + 0x14) = 2;
    UpdateController::stateChanged(param_1);
    *(undefined4 *)(param_1 + 0x18) = 0;
    UpdateController::progressChanged(param_1);
    UpdateController::updateStateUpdated
              (param_1,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18));
    return;
  }
  return;
}

// 0x001c6f18  UpdateController::checkUpdate()
void UpdateController::checkUpdate(int param_1)

{
  bool bVar1;
  int iVar2;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;

  if ((*(uint *)(param_1 + 0x14) & 0xfffffffd) != 0) {
    return;
  }
  local_2c = *(int **)(DAT_001c71b8 + 0x1c6f38);
  if (1 < *local_2c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = *local_2c + 1;
    DataMemoryBarrier(0xf);
  }
  local_28 = (int *)QString::fromAscii_helper(DAT_001c71bc + 0x1c6f78,0xb);
  LOG::LOG(&local_20,&local_2c,&local_28);
  local_24 = (int *)QString::fromAscii_helper(DAT_001c71c0 + 0x1c6fa8,0xc);
  LOG::info(&local_20,&local_24);
  if (*local_24 == 0) {
LAB_001c716c:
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
    if (iVar2 + -1 == 0) goto LAB_001c716c;
  }
  if (*local_1c == 0) {
LAB_001c715c:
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
    if (iVar2 + -1 == 0) goto LAB_001c715c;
  }
  if (*local_20 == 0) {
LAB_001c714c:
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
    if (iVar2 + -1 == 0) goto LAB_001c714c;
  }
  if (*local_28 == 0) {
LAB_001c713c:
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
    if (iVar2 + -1 == 0) goto LAB_001c713c;
  }
  if (*local_2c != 0) {
    if (*local_2c == -1) goto LAB_001c70fc;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_2c;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_001c70fc;
  }
  QArrayData::deallocate(local_2c,2,4);
LAB_001c70fc:
  *(undefined4 *)(param_1 + 0x14) = 1;
  UpdateController::stateChanged(param_1);
  UpdateController::checkUpdateManual(param_1);
  UpdateController::updateStateUpdated
            (param_1,*(undefined4 *)(param_1 + 0x14),0);
  return;
}

// 0x001c71c4  UpdateController::ignoreVersion()
void UpdateController::ignoreVersion(int param_1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_20 [16];

  piVar3 = *(int **)(*(int *)(param_1 + 0xc) + 0x10);
  iVar5 = DAT_001c72b4 + 0x1c71e8;
  if (1 < *piVar3 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar2 = *(int **)(param_1 + 0x28);
  *(int **)(param_1 + 0x28) = piVar3;
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_001c724c;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 != 0) goto LAB_001c724c;
  }
  QArrayData::deallocate(piVar2,2,4);
LAB_001c724c:
  QVariant::QVariant(auStack_20,param_1 + 0x28);
  QSettings::setValue
            (*(undefined4 *)(iVar5 + DAT_001c72bc),DAT_001c72b8 + 0x1c7274,auStack_20);
  QVariant::~QVariant(auStack_20);
  *(undefined1 *)(param_1 + 0x25) = 0;
  UpdateController::isNeedNotificationChanged(param_1);
  return;
}

// 0x001c72c0  UpdateController::updateNewFirmware(FirmwareInfo)
void UpdateController::updateNewFirmware(int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;

  local_28 = (int *)*param_2;
  iVar2 = *(int *)(param_1 + 0xc);
  if (1 < *local_28 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_28);
    } while (!bVar1);
    *local_28 = *local_28 + 1;
    DataMemoryBarrier(0xf);
  }
  local_24 = (int *)param_2[1];
  if (1 < *local_24 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_24);
    } while (!bVar1);
    *local_24 = *local_24 + 1;
    DataMemoryBarrier(0xf);
  }
  local_20 = (int *)param_2[2];
  if (1 < *local_20 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_20);
    } while (!bVar1);
    *local_20 = *local_20 + 1;
    DataMemoryBarrier(0xf);
  }
  local_1c = (int *)param_2[3];
  if (1 < *local_1c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_1c);
    } while (!bVar1);
    *local_1c = *local_1c + 1;
    DataMemoryBarrier(0xf);
  }
  QString::operator=(iVar2 + 8,&local_28);
  QString::operator=(iVar2 + 0xc,&local_24);
  QString::operator=(iVar2 + 0x10,&local_20);
  QString::operator=(iVar2 + 0x14,&local_1c);
  FirmwareModel::firmwareChanged(iVar2);
  if (*local_1c == 0) {
LAB_001c7580:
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
    if (iVar2 + -1 == 0) goto LAB_001c7580;
  }
  if (*local_20 == 0) {
LAB_001c7570:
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
    if (iVar2 + -1 == 0) goto LAB_001c7570;
  }
  if (*local_24 == 0) {
LAB_001c7560:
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
    if (iVar2 + -1 == 0) goto LAB_001c7560;
  }
  if (*local_28 != 0) {
    if (*local_28 == -1) goto LAB_001c74e4;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_28;
      bVar1 = (bool)hasExclusiveAccess(local_28);
    } while (!bVar1);
    *local_28 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_001c74e4;
  }
  QArrayData::deallocate(local_28,2,4);
LAB_001c74e4:
  if ((*(int *)(*param_2 + 4) == 0) || (*(int *)(param_2[2] + 4) == 0)) {
    *(undefined1 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x25) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x24) = 1;
    iVar2 = operator==(param_2 + 2,param_1 + 0x28);
    if (iVar2 == 0) {
      *(undefined1 *)(param_1 + 0x25) = 1;
    }
    else {
      *(undefined1 *)(param_1 + 0x25) = 0;
    }
  }
  UpdateController::firmwareChanged(param_1);
  UpdateController::isNeedNotificationChanged(param_1);
  return;
}

// 0x001c759c  UpdateController::onAppStartUpgrade(FirmwareInfo)
void UpdateController::onAppStartUpgrade(int param_1,undefined4 *param_2)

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

  if (*(int *)(param_1 + 0x14) - 3U < 2) {
    return;
  }
  local_3c = *(int **)(DAT_001c7ab8 + 0x1c75c0);
  if (1 < *local_3c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = *local_3c + 1;
    DataMemoryBarrier(0xf);
  }
  local_38 = (int *)QString::fromAscii_helper(DAT_001c7abc + 0x1c7614,0x11);
  LOG::LOG(&local_30,&local_3c,&local_38);
  local_34 = (int *)QString::fromAscii_helper(DAT_001c7ac0 + 0x1c7638,0xf);
  LOG::info(&local_30,&local_34);
  if (*local_34 == 0) {
LAB_001c79a0:
    QArrayData::deallocate(local_34,2,4);
    iVar2 = *local_2c;
    if (iVar2 != 0) goto LAB_001c769c;
LAB_001c79bc:
    QArrayData::deallocate(local_2c,2,4);
    iVar2 = *local_30;
    if (iVar2 == 0) goto LAB_001c79d8;
LAB_001c76dc:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001c79d8;
    }
    iVar2 = *local_38;
    if (iVar2 != 0) goto LAB_001c771c;
LAB_001c79f4:
    QArrayData::deallocate(local_38,2,4);
    iVar2 = *local_3c;
    if (iVar2 == 0) goto LAB_001c7a10;
LAB_001c775c:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_3c;
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001c7a10;
    }
  }
  else {
    if (*local_34 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001c79a0;
    }
    iVar2 = *local_2c;
    if (iVar2 == 0) goto LAB_001c79bc;
LAB_001c769c:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001c79bc;
    }
    iVar2 = *local_30;
    if (iVar2 != 0) goto LAB_001c76dc;
LAB_001c79d8:
    QArrayData::deallocate(local_30,2,4);
    iVar2 = *local_38;
    if (iVar2 == 0) goto LAB_001c79f4;
LAB_001c771c:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001c79f4;
    }
    iVar2 = *local_3c;
    if (iVar2 != 0) goto LAB_001c775c;
LAB_001c7a10:
    QArrayData::deallocate(local_3c,2,4);
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  UpdateController::progressChanged(param_1);
  *(undefined4 *)(param_1 + 0x14) = 3;
  UpdateController::stateChanged(param_1);
  UpdateController::updateStateUpdated
            (param_1,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18));
  local_30 = (int *)*param_2;
  if (1 < *local_30 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = *local_30 + 1;
    DataMemoryBarrier(0xf);
  }
  local_2c = (int *)param_2[1];
  if (1 < *local_2c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = *local_2c + 1;
    DataMemoryBarrier(0xf);
  }
  local_28 = (int *)param_2[2];
  if (1 < *local_28 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_28);
    } while (!bVar1);
    *local_28 = *local_28 + 1;
    DataMemoryBarrier(0xf);
  }
  local_24 = (int *)param_2[3];
  if (1 < *local_24 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_24);
    } while (!bVar1);
    *local_24 = *local_24 + 1;
    DataMemoryBarrier(0xf);
  }
  UpdateController::appStartUpgrade(param_1,&local_30);
  if (*local_24 == 0) {
LAB_001c7a60:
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
    if (iVar2 + -1 == 0) goto LAB_001c7a60;
  }
  if (*local_28 == 0) {
LAB_001c7a50:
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
    if (iVar2 + -1 == 0) goto LAB_001c7a50;
  }
  if (*local_2c == 0) {
LAB_001c7a20:
    QArrayData::deallocate(local_2c,2,4);
    iVar2 = *local_30;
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
      if (iVar2 + -1 == 0) goto LAB_001c7a20;
    }
    iVar2 = *local_30;
  }
  if (iVar2 == 0) {
LAB_001c7a3c:
    QArrayData::deallocate(local_30,2,4);
    return;
  }
  if (iVar2 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_30;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001c7a3c;
  }
  return;
}

// 0x001c7ac4  UpdateController::updateNow()
void UpdateController::updateNow(int param_1)

{
  bool bVar1;
  int iVar2;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;

  if (*(char *)(param_1 + 0x24) == '\0') {
    return;
  }
  local_2c = *(int **)(DAT_001c7d78 + 0x1c7ae4);
  if (1 < *local_2c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = *local_2c + 1;
    DataMemoryBarrier(0xf);
  }
  local_28 = (int *)QString::fromAscii_helper(DAT_001c7d7c + 0x1c7b4c,9);
  LOG::LOG(&local_20,&local_2c,&local_28);
  local_24 = (int *)QString::fromAscii_helper(DAT_001c7d80 + 0x1c7b58,0x12);
  LOG::info(&local_20,&local_24);
  if (*local_24 == 0) {
LAB_001c7d2c:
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
    if (iVar2 + -1 == 0) goto LAB_001c7d2c;
  }
  if (*local_1c == 0) {
LAB_001c7d1c:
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
    if (iVar2 + -1 == 0) goto LAB_001c7d1c;
  }
  if (*local_20 == 0) {
LAB_001c7d0c:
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
    if (iVar2 + -1 == 0) goto LAB_001c7d0c;
  }
  if (*local_28 == 0) {
LAB_001c7cfc:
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
    if (iVar2 + -1 == 0) goto LAB_001c7cfc;
  }
  if (*local_2c != 0) {
    if (*local_2c == -1) goto LAB_001c7cac;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_2c;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_001c7cac;
  }
  QArrayData::deallocate(local_2c,2,4);
LAB_001c7cac:
  *(undefined4 *)(param_1 + 0x18) = 0;
  UpdateController::progressChanged(param_1);
  *(undefined4 *)(param_1 + 0x14) = 3;
  UpdateController::stateChanged(param_1);
  UpdateController::updateStateUpdated
            (param_1,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18));
  UpdateController::startUpgrade(param_1);
  return;
}

// 0x001c7d84  UpdateController::UpdateController(QObject*)
int * UpdateController::UpdateController(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int *local_118;
  undefined1 auStack_114 [4];
  undefined1 auStack_110 [4];
  undefined1 auStack_10c [4];
  undefined1 auStack_108 [4];
  undefined1 auStack_104 [4];
  undefined1 auStack_100 [4];
  undefined1 auStack_fc [4];
  undefined1 auStack_f8 [4];
  undefined1 auStack_f4 [4];
  undefined1 auStack_f0 [4];
  int *local_ec;
  int *local_e8;
  int *local_e4;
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
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 auStack_48 [16];
  int *local_38;
  undefined4 local_34;
  undefined4 local_30;

  iVar7 = DAT_001c8968;
  QObject::QObject();
  iVar3 = DAT_001c8974;
  iVar5 = DAT_001c8970;
  iVar7 = iVar7 + 0x1c7da0;
  *param_1 = *(int *)(iVar7 + DAT_001c896c) + 8;
  iVar5 = *(int *)(iVar7 + iVar5);
  param_1[3] = 0;
  param_1[2] = iVar5;
  param_1[10] = iVar5;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  QMetaObject::normalizedType(&local_ec,iVar3 + 0x1c7dcc);
  QMetaType::registerNormalizedType
            (&local_ec,*(undefined4 *)(iVar7 + DAT_001c8978),*(undefined4 *)(iVar7 + DAT_001c897c),
             0x10,3,0);
  if (*local_ec == 0) {
LAB_001c8888:
    QArrayData::deallocate(local_ec,1,4);
  }
  else if (*local_ec != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_ec;
      bVar1 = (bool)hasExclusiveAccess(local_ec);
    } while (!bVar1);
    *local_ec = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_001c8888;
  }
  QMetaObject::normalizedType(&local_e8,DAT_001c8980 + 0x1c7e64);
  QMetaType::registerNormalizedType
            (&local_e8,*(undefined4 *)(iVar7 + DAT_001c8984),*(undefined4 *)(iVar7 + DAT_001c8988),4
             ,0x14,0);
  if (*local_e8 == 0) {
LAB_001c8858:
    QArrayData::deallocate(local_e8,1,4);
  }
  else if (*local_e8 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_e8;
      bVar1 = (bool)hasExclusiveAccess(local_e8);
    } while (!bVar1);
    *local_e8 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_001c8858;
  }
  QMetaObject::normalizedType(&local_e4,DAT_001c898c + 0x1c7ee4);
  QMetaType::registerNormalizedType
            (&local_e4,*(undefined4 *)(iVar7 + DAT_001c8990),*(undefined4 *)(iVar7 + DAT_001c8994),4
             ,0x14,0);
  if (*local_e4 == 0) {
LAB_001c8868:
    QArrayData::deallocate(local_e4,1,4);
  }
  else if (*local_e4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_e4;
      bVar1 = (bool)hasExclusiveAccess(local_e4);
    } while (!bVar1);
    *local_e4 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_001c8868;
  }
  iVar5 = DAT_001c8998;
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined1 *)((int)param_1 + 0x25) = 0;
  param_1[5] = 0;
  uVar8 = *(undefined4 *)(iVar7 + iVar5);
  iVar5 = QSettings::contains(uVar8,DAT_001c899c + 0x1c7f78);
  if (iVar5 != 0) {
    local_30 = 0x80000000;
    local_38 = (int *)0x0;
    QSettings::value(auStack_48,uVar8,DAT_001c89a0 + 0x1c7fb0,&local_38);
    QVariant::toString(&local_118,auStack_48);
    piVar6 = (int *)param_1[10];
    param_1[10] = (int)local_118;
    local_118 = piVar6;
    if (*piVar6 == 0) {
LAB_001c88c8:
      QArrayData::deallocate(piVar6,2,4);
      QVariant::~QVariant(auStack_48);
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
        if (iVar5 + -1 == 0) goto LAB_001c88c8;
      }
      QVariant::~QVariant(auStack_48);
      QVariant::~QVariant(&local_38);
    }
  }
  piVar6 = (int *)GlobalController::getInstance();
  piVar6 = *(int **)(*piVar6 + 0x24);
  if (1 < *piVar6 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = *piVar6 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar2 = (int *)param_1[2];
  param_1[2] = (int)piVar6;
  if (*piVar2 == 0) {
LAB_001c8878:
    QArrayData::deallocate(piVar2,2,4);
  }
  else if (*piVar2 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_001c8878;
  }
  iVar3 = operator new(0x18);
  FirmwareModel::FirmwareModel(iVar3,0);
  puVar4 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_001c89a4;
  puVar4[3] = iVar3;
  puVar4[2] = *(undefined4 *)(iVar7 + iVar5);
  puVar4[1] = 1;
  *puVar4 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar4,iVar3,1);
  piVar6 = (int *)param_1[4];
  param_1[3] = iVar3;
  param_1[4] = (int)puVar4;
  if (piVar6 != (int *)0x0) {
    piVar2 = piVar6 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar5 + -1;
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
  local_38 = (int *)param_1[2];
  if (1 < *local_38 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = *local_38 + 1;
    DataMemoryBarrier(0xf);
  }
  iVar3 = operator new(0x108);
  UpdateRunner::UpdateRunner(iVar3,&local_38,0);
  puVar4 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_001c89a8;
  puVar4[3] = iVar3;
  puVar4[2] = *(undefined4 *)(iVar7 + iVar5);
  puVar4[1] = 1;
  *puVar4 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar4,iVar3,1);
  piVar6 = (int *)param_1[8];
  param_1[7] = iVar3;
  param_1[8] = (int)puVar4;
  if (piVar6 != (int *)0x0) {
    piVar2 = piVar6 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar5 + -1;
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
  if (*local_38 != 0) {
    if (*local_38 == -1) goto LAB_001c8284;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_38;
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 != 0) goto LAB_001c8284;
  }
  QArrayData::deallocate(local_38,2,4);
LAB_001c8284:
  local_e0 = *(undefined4 *)(iVar7 + DAT_001c89ac);
  local_dc = 0;
  local_d8 = *(undefined4 *)(iVar7 + DAT_001c89b0);
  iVar10 = param_1[7];
  local_d4 = 0;
  puVar4 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_001c89b4;
  *puVar4 = 1;
  iVar3 = DAT_001c89b8;
  puVar4[1] = *(undefined4 *)(iVar7 + iVar5);
  puVar4[2] = local_d8;
  puVar4[3] = local_d4;
  uVar9 = *(undefined4 *)(iVar7 + iVar3);
  QObject::connectImpl
            (auStack_114,param_1,&local_e0,iVar10,&local_d8,puVar4,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_114);
  local_d0 = *(undefined4 *)(iVar7 + DAT_001c89bc);
  local_cc = 0;
  local_c8 = *(undefined4 *)(iVar7 + DAT_001c89c0);
  iVar3 = param_1[7];
  local_c4 = 0;
  puVar4 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_001c89c4;
  *puVar4 = 1;
  uVar8 = *(undefined4 *)(iVar7 + iVar5);
  puVar4[2] = local_c8;
  puVar4[3] = local_c4;
  puVar4[1] = uVar8;
  QObject::connectImpl
            (auStack_110,param_1,&local_d0,iVar3,&local_c8,puVar4,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_110);
  local_c0 = *(undefined4 *)(iVar7 + DAT_001c89c8);
  local_bc = 0;
  local_b8 = *(undefined4 *)(iVar7 + DAT_001c89cc);
  iVar5 = param_1[7];
  local_b4 = 0;
  puVar4 = (undefined4 *)operator new(0x10);
  puVar4[3] = local_b4;
  puVar4[2] = local_b8;
  *puVar4 = 1;
  puVar4[1] = uVar8;
  QObject::connectImpl
            (auStack_10c,param_1,&local_c0,iVar5,&local_b8,puVar4,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_10c);
  local_b0 = *(undefined4 *)(iVar7 + DAT_001c89d0);
  local_ac = 0;
  local_a8 = *(undefined4 *)(iVar7 + DAT_001c89d4);
  iVar3 = param_1[7];
  local_a4 = 0;
  puVar4 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_001c89d8;
  *puVar4 = 1;
  uVar8 = *(undefined4 *)(iVar7 + iVar5);
  puVar4[2] = local_a8;
  puVar4[1] = uVar8;
  puVar4[3] = local_a4;
  QObject::connectImpl
            (auStack_108,param_1,&local_b0,iVar3,&local_a8,puVar4,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_108);
  local_a0 = *(undefined4 *)(iVar7 + DAT_001c89dc);
  local_9c = 0;
  local_98 = *(undefined4 *)(iVar7 + DAT_001c89e0);
  iVar10 = param_1[7];
  local_94 = 0;
  puVar4 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_001c89e4;
  *puVar4 = 1;
  iVar3 = DAT_001c89e8;
  uVar8 = *(undefined4 *)(iVar7 + iVar5);
  puVar4[2] = local_98;
  puVar4[1] = uVar8;
  puVar4[3] = local_94;
  uVar9 = *(undefined4 *)(iVar7 + iVar3);
  QObject::connectImpl
            (auStack_104,iVar10,&local_a0,param_1,&local_98,puVar4,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_104);
  local_90 = *(undefined4 *)(iVar7 + DAT_001c89ec);
  local_8c = 0;
  local_88 = *(undefined4 *)(iVar7 + DAT_001c89f0);
  iVar5 = param_1[7];
  local_84 = 0;
  puVar4 = (undefined4 *)operator new(0x10);
  puVar4[3] = local_84;
  puVar4[2] = local_88;
  *puVar4 = 1;
  puVar4[1] = uVar8;
  QObject::connectImpl
            (auStack_100,iVar5,&local_90,param_1,&local_88,puVar4,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_100);
  local_80 = *(undefined4 *)(iVar7 + DAT_001c89f4);
  local_7c = 0;
  local_78 = *(undefined4 *)(iVar7 + DAT_001c89f8);
  iVar3 = param_1[7];
  local_74 = 0;
  puVar4 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_001c89fc;
  *puVar4 = 1;
  uVar8 = *(undefined4 *)(iVar7 + iVar5);
  puVar4[2] = local_78;
  puVar4[1] = uVar8;
  puVar4[3] = local_74;
  QObject::connectImpl
            (auStack_fc,iVar3,&local_80,param_1,&local_78,puVar4,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_fc);
  local_70 = *(undefined4 *)(iVar7 + DAT_001c8a00);
  local_6c = 0;
  local_68 = *(undefined4 *)(iVar7 + DAT_001c8a04);
  iVar3 = param_1[7];
  local_64 = 0;
  puVar4 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_001c8a08;
  *puVar4 = 1;
  uVar8 = *(undefined4 *)(iVar7 + iVar5);
  puVar4[2] = local_68;
  puVar4[1] = uVar8;
  puVar4[3] = local_64;
  QObject::connectImpl
            (auStack_f8,iVar3,&local_70,param_1,&local_68,puVar4,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_f8);
  local_60 = *(undefined4 *)(iVar7 + DAT_001c8a0c);
  local_5c = 0;
  local_58 = *(undefined4 *)(iVar7 + DAT_001c8a10);
  iVar3 = param_1[7];
  local_54 = 0;
  puVar4 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_001c8a14;
  *puVar4 = 1;
  uVar8 = *(undefined4 *)(iVar7 + iVar5);
  puVar4[2] = local_58;
  puVar4[1] = uVar8;
  puVar4[3] = local_54;
  QObject::connectImpl
            (auStack_f4,iVar3,&local_60,param_1,&local_58,puVar4,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_f4);
  local_50 = *(undefined4 *)(iVar7 + DAT_001c8a18);
  local_4c = 0;
  local_38 = *(int **)(iVar7 + DAT_001c8a1c);
  iVar7 = param_1[7];
  local_34 = 0;
  puVar4 = (undefined4 *)operator new(0x10);
  puVar4[2] = local_38;
  puVar4[3] = local_34;
  puVar4[1] = uVar8;
  *puVar4 = 1;
  QObject::connectImpl
            (auStack_f0,iVar7,&local_50,param_1,&local_38,puVar4,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_f0);
  QThread::start(param_1[7],7);
  return param_1;
}

// 0x001c8a20  UpdateController::getInstance()
int * UpdateController::getInstance(void)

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

  iVar7 = DAT_001c8b18 + 0x1c8a34;
  piVar6 = *(int **)(iVar7 + DAT_001c8b1c);
  if (*piVar6 == 0) {
    iVar3 = operator new(0x2c);
    UpdateController::UpdateController(iVar3,0);
    puVar4 = (undefined4 *)operator new(0x10);
    iVar2 = DAT_001c8b20;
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

// 0x0028f278  UpdateController::metaObject() const
undefined4 UpdateController::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_0028f2a0 + 0x28f28c + DAT_0028f2a4);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x0028f2a8  UpdateController::stateChanged()
void UpdateController::stateChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0028f2c4 + 0x28f2c0 + DAT_0028f2c8),0,0);
  return;
}

// 0x0028f2cc  UpdateController::versionChanged()
void UpdateController::versionChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0028f2e8 + 0x28f2e4 + DAT_0028f2ec),1,0);
  return;
}

// 0x0028f2f0  UpdateController::firmwareChanged()
void UpdateController::firmwareChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0028f30c + 0x28f308 + DAT_0028f310),2,0);
  return;
}

// 0x0028f314  UpdateController::progressChanged()
void UpdateController::progressChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0028f330 + 0x28f32c + DAT_0028f334),3,0);
  return;
}

// 0x0028f338  UpdateController::isNeedNotificationChanged()
void UpdateController::isNeedNotificationChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0028f354 + 0x28f350 + DAT_0028f358),4,0);
  return;
}

// 0x0028f35c  UpdateController::updateStateUpdated(UpdateState::State, int)
void UpdateController::updateStateUpdated
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_20;
  undefined4 local_1c [2];
  undefined4 local_14;
  undefined4 *local_10;
  undefined1 *local_c;

  local_c = (undefined1 *)&local_20;
  local_10 = local_1c;
  local_14 = 0;
  local_20 = param_3;
  local_1c[0] = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0028f3a8 + 0x28f370 + DAT_0028f3ac),5,&local_14);
  return;
}

// 0x0028f3b0  UpdateController::updateErrorOccured(UpdateError::Error)
void UpdateController::updateErrorOccured
               (undefined4 param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = 0;
  local_14 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0028f3f4 + 0x28f3c8 + DAT_0028f3f8),7,&local_10);
  return;
}

// 0x0028f3fc  UpdateController::wifiConnectedUpdated(bool)
void UpdateController::wifiConnectedUpdated(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_11;
  undefined4 local_10;
  undefined1 *local_c;

  local_c = &local_11;
  local_10 = 0;
  local_11 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0028f440 + 0x28f414 + DAT_0028f444),8,&local_10);
  return;
}

// 0x0028f448  UpdateController::checkUpdateManual()
void UpdateController::checkUpdateManual(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0028f464 + 0x28f460 + DAT_0028f468),9,0);
  return;
}

// 0x0028f46c  UpdateController::appStartUpgrade(FirmwareInfo)
void UpdateController::appStartUpgrade(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 0;
  local_c = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0028f4a8 + 0x28f484 + DAT_0028f4ac),10,&local_10);
  return;
}

// 0x0028f4b0  UpdateController::startUpgrade()
void UpdateController::startUpgrade(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0028f4cc + 0x28f4c8 + DAT_0028f4d0),0xb,0);
  return;
}

// 0x0028f4d4  UpdateController::errorOccured(UpdateError::Error)
void UpdateController::errorOccured
               (undefined4 param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = 0;
  local_14 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0028f518 + 0x28f4ec + DAT_0028f51c),0xc,&local_10);
  return;
}

// 0x0028f520  UpdateController::rebootDevice()
void UpdateController::rebootDevice(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0028f53c + 0x28f538 + DAT_0028f540),0xd,0);
  return;
}

// 0x0028f544  UpdateController::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void UpdateController::qt_static_metacall
               (int param_1,int param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  char *__s;
  size_t sVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  undefined4 uVar10;
  uint *puVar11;
  uint *local_30;
  int *piStack_2c;
  int *piStack_28;
  int *piStack_24;

  iVar7 = DAT_00290178 + 0x28f55c;
  if (param_2 != 0) {
    if (param_2 == 10) {
      piVar8 = (int *)param_4[1];
      iVar5 = *piVar8;
      param_4 = (undefined4 *)*param_4;
      if (iVar5 == *(int *)(iVar7 + DAT_0029017c)) {
        uVar10 = 0;
        if (piVar8[1] != 0) {
          return;
        }
      }
      else {
        if (iVar5 != *(int *)(iVar7 + DAT_00290180)) {
          if (iVar5 == *(int *)(iVar7 + DAT_00290184)) {
            if (piVar8[1] == 0) {
              *param_4 = 2;
              return;
            }
            return;
          }
          if (iVar5 == *(int *)(iVar7 + DAT_00290188)) {
            if (piVar8[1] == 0) {
              *param_4 = 3;
              return;
            }
            return;
          }
          if (iVar5 == *(int *)(iVar7 + DAT_0029018c)) {
            if (piVar8[1] == 0) {
              *param_4 = 4;
              return;
            }
            return;
          }
          if (iVar5 == *(int *)(iVar7 + DAT_00290190)) {
            if (piVar8[1] == 0) {
              *param_4 = 5;
              return;
            }
            return;
          }
          if (iVar5 == *(int *)(iVar7 + DAT_00290194)) {
            if (piVar8[1] == 0) {
              *param_4 = 7;
              return;
            }
            return;
          }
          if (iVar5 == *(int *)(iVar7 + DAT_00290198)) {
            if (piVar8[1] == 0) {
              *param_4 = 8;
              return;
            }
            return;
          }
          if (iVar5 == *(int *)(iVar7 + DAT_0029019c)) {
            if (piVar8[1] == 0) {
              *param_4 = 9;
              return;
            }
            return;
          }
          if (iVar5 == *(int *)(iVar7 + DAT_002901a0)) {
            if (piVar8[1] == 0) {
              *param_4 = 10;
              return;
            }
            return;
          }
          if (iVar5 == *(int *)(iVar7 + DAT_002901a4)) {
            if (piVar8[1] == 0) {
              *param_4 = 0xb;
              return;
            }
            return;
          }
          if (iVar5 == *(int *)(iVar7 + DAT_002901a8)) {
            if (piVar8[1] == 0) {
              *param_4 = 0xc;
              return;
            }
            return;
          }
          if (iVar5 != *(int *)(iVar7 + DAT_002901ac)) {
            return;
          }
          if (piVar8[1] == 0) {
            *param_4 = 0xd;
            return;
          }
          return;
        }
        if (piVar8[1] != 0) {
          return;
        }
        uVar10 = 1;
      }
      *param_4 = uVar10;
      return;
    }
    if (param_2 != 0xb) {
      if (param_2 != 1) {
        return;
      }
      param_4 = (undefined4 *)*param_4;
      switch(param_3) {
      case 0:
        *(undefined1 *)param_4 = *(undefined1 *)(param_1 + 0x24);
        return;
      case 1:
        *(undefined1 *)param_4 = *(undefined1 *)(param_1 + 0x25);
        return;
      case 2:
        *param_4 = *(undefined4 *)(param_1 + 0x18);
        return;
      case 3:
        *param_4 = *(undefined4 *)(param_1 + 0x14);
        return;
      case 4:
        goto LAB_0028fda4;
      case 5:
        *param_4 = *(undefined4 *)(param_1 + 0xc);
        return;
      default:
        return;
      }
    }
    if (param_3 != 5) {
      *(undefined4 *)*param_4 = 0xffffffff;
      return;
    }
    piVar8 = (int *)*param_4;
    piVar9 = *(int **)(iVar7 + DAT_002901b0);
    iVar5 = *piVar9;
    DataMemoryBarrier(0xf);
    if (iVar5 != 0) goto LAB_0028fe64;
    uVar10 = *(undefined4 *)(iVar7 + DAT_002901b4);
    __s = (char *)QMetaObject::className(uVar10);
    puVar11 = *(uint **)(iVar7 + DAT_002901b8);
    local_30 = puVar11;
    sVar2 = strlen(__s);
    uVar6 = sVar2 + 1;
    if ((*puVar11 < 2) && (sVar2 + 2 <= (puVar11[2] & 0x7fffffff))) {
      *(byte *)((int)puVar11 + 0xb) = *(byte *)((int)puVar11 + 0xb) | 0x80;
    }
    else {
      if (uVar6 < puVar11[1]) {
        uVar6 = puVar11[1];
      }
      QByteArray::reallocData(&local_30,uVar6 + 1);
    }
    uVar3 = QByteArray::append(&local_30,__s);
    QByteArray::append(uVar3,0x2a);
    iVar5 = QMetaType::registerNormalizedType
                      (&local_30,*(undefined4 *)(iVar7 + DAT_002901bc),
                       *(undefined4 *)(iVar7 + DAT_002901c0),4,0x10c,uVar10);
    DataMemoryBarrier(0xf);
    *piVar9 = iVar5;
    if (*local_30 != 0) {
      if (*local_30 == 0xffffffff) goto LAB_0028fe64;
      DataMemoryBarrier(0xf);
      do {
        uVar6 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = uVar6 - 1;
      DataMemoryBarrier(0xf);
      if (uVar6 - 1 != 0) goto LAB_0028fe64;
    }
    QArrayData::deallocate(local_30,1,4);
LAB_0028fe64:
    *piVar8 = iVar5;
    return;
  }
  switch(param_3) {
  case 0:
    UpdateController::stateChanged();
    break;
  case 1:
    UpdateController::versionChanged();
    break;
  case 2:
    UpdateController::firmwareChanged();
    break;
  case 3:
    UpdateController::progressChanged();
    break;
  case 4:
    UpdateController::isNeedNotificationChanged();
    break;
  case 5:
    UpdateController::updateStateUpdated
              (param_1,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2]);
    break;
  case 6:
    UpdateController::updateStateUpdated
              (param_1,*(undefined4 *)param_4[1],0);
    break;
  case 7:
    UpdateController::updateErrorOccured
              (param_1,*(undefined4 *)param_4[1]);
    break;
  case 8:
    UpdateController::wifiConnectedUpdated(param_1,*(undefined1 *)param_4[1]);
    break;
  case 9:
    UpdateController::checkUpdateManual();
    break;
  case 10:
    puVar4 = (undefined4 *)param_4[1];
    local_30 = (uint *)*puVar4;
    if (1 < *local_30 + 1) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = *local_30 + 1;
      DataMemoryBarrier(0xf);
    }
    piStack_2c = (int *)puVar4[1];
    if (1 < *piStack_2c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piStack_2c);
      } while (!bVar1);
      *piStack_2c = *piStack_2c + 1;
      DataMemoryBarrier(0xf);
    }
    piStack_28 = (int *)puVar4[2];
    if (1 < *piStack_28 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piStack_28);
      } while (!bVar1);
      *piStack_28 = *piStack_28 + 1;
      DataMemoryBarrier(0xf);
    }
    piStack_24 = (int *)puVar4[3];
    if (1 < *piStack_24 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piStack_24);
      } while (!bVar1);
      *piStack_24 = *piStack_24 + 1;
      DataMemoryBarrier(0xf);
    }
    UpdateController::appStartUpgrade(param_1,&local_30);
    if (*piStack_24 == 0) {
LAB_00290098:
      QArrayData::deallocate(piStack_24,2,4);
    }
    else if (*piStack_24 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *piStack_24;
        bVar1 = (bool)hasExclusiveAccess(piStack_24);
      } while (!bVar1);
      *piStack_24 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_00290098;
    }
    if (*piStack_28 == 0) {
LAB_00290088:
      QArrayData::deallocate(piStack_28,2,4);
    }
    else if (*piStack_28 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *piStack_28;
        bVar1 = (bool)hasExclusiveAccess(piStack_28);
      } while (!bVar1);
      *piStack_28 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_00290088;
    }
    if (*piStack_2c == 0) {
LAB_00290078:
      QArrayData::deallocate(piStack_2c,2,4);
    }
    else if (*piStack_2c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *piStack_2c;
        bVar1 = (bool)hasExclusiveAccess(piStack_2c);
      } while (!bVar1);
      *piStack_2c = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_00290078;
    }
    puVar11 = local_30;
    if (*local_30 == 0) goto LAB_0028f7a4;
    if (*local_30 == 0xffffffff) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      uVar6 = *local_30 - 1;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = uVar6;
    goto LAB_0028f794;
  case 0xb:
    UpdateController::startUpgrade();
    break;
  case 0xc:
    UpdateController::errorOccured(param_1,*(undefined4 *)param_4[1]);
    break;
  case 0xd:
    UpdateController::rebootDevice();
    break;
  case 0xe:
    UpdateController::downloadFinished();
    break;
  case 0xf:
    UpdateController::downloadProgress(param_1,*(undefined4 *)param_4[1]);
    break;
  case 0x10:
    puVar4 = (undefined4 *)param_4[1];
    local_30 = (uint *)*puVar4;
    if (1 < *local_30 + 1) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = *local_30 + 1;
      DataMemoryBarrier(0xf);
    }
    piStack_2c = (int *)puVar4[1];
    if (1 < *piStack_2c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piStack_2c);
      } while (!bVar1);
      *piStack_2c = *piStack_2c + 1;
      DataMemoryBarrier(0xf);
    }
    piStack_28 = (int *)puVar4[2];
    if (1 < *piStack_28 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piStack_28);
      } while (!bVar1);
      *piStack_28 = *piStack_28 + 1;
      DataMemoryBarrier(0xf);
    }
    piStack_24 = (int *)puVar4[3];
    if (1 < *piStack_24 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piStack_24);
      } while (!bVar1);
      *piStack_24 = *piStack_24 + 1;
      DataMemoryBarrier(0xf);
    }
    UpdateController::updateNewFirmware(param_1,&local_30);
    if (*piStack_24 == 0) {
LAB_002900b8:
      QArrayData::deallocate(piStack_24,2,4);
    }
    else if (*piStack_24 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *piStack_24;
        bVar1 = (bool)hasExclusiveAccess(piStack_24);
      } while (!bVar1);
      *piStack_24 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_002900b8;
    }
    if (*piStack_28 == 0) {
LAB_002900a8:
      QArrayData::deallocate(piStack_28,2,4);
    }
    else if (*piStack_28 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *piStack_28;
        bVar1 = (bool)hasExclusiveAccess(piStack_28);
      } while (!bVar1);
      *piStack_28 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_002900a8;
    }
    if (*piStack_2c == 0) {
LAB_002900c8:
      QArrayData::deallocate(piStack_2c,2,4);
    }
    else if (*piStack_2c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *piStack_2c;
        bVar1 = (bool)hasExclusiveAccess(piStack_2c);
      } while (!bVar1);
      *piStack_2c = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_002900c8;
    }
    puVar11 = local_30;
    if (*local_30 == 0) goto LAB_0028f7a4;
    if (*local_30 == 0xffffffff) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      uVar6 = *local_30 - 1;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = uVar6;
    goto LAB_0028f794;
  case 0x11:
    UpdateController::checkUpdateResult
              (param_1,*(undefined1 *)param_4[1],*(undefined4 *)param_4[2]);
    break;
  case 0x12:
    UpdateController::startUpgradeResult
              (param_1,*(undefined1 *)param_4[1],*(undefined4 *)param_4[2]);
    break;
  case 0x13:
    puVar4 = (undefined4 *)param_4[1];
    local_30 = (uint *)*puVar4;
    if (1 < *local_30 + 1) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = *local_30 + 1;
      DataMemoryBarrier(0xf);
    }
    piStack_2c = (int *)puVar4[1];
    if (1 < *piStack_2c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piStack_2c);
      } while (!bVar1);
      *piStack_2c = *piStack_2c + 1;
      DataMemoryBarrier(0xf);
    }
    piStack_28 = (int *)puVar4[2];
    if (1 < *piStack_28 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piStack_28);
      } while (!bVar1);
      *piStack_28 = *piStack_28 + 1;
      DataMemoryBarrier(0xf);
    }
    piStack_24 = (int *)puVar4[3];
    if (1 < *piStack_24 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piStack_24);
      } while (!bVar1);
      *piStack_24 = *piStack_24 + 1;
      DataMemoryBarrier(0xf);
    }
    UpdateController::onAppStartUpgrade(param_1,&local_30);
    if (*piStack_24 == 0) {
LAB_00290068:
      QArrayData::deallocate(piStack_24,2,4);
    }
    else if (*piStack_24 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *piStack_24;
        bVar1 = (bool)hasExclusiveAccess(piStack_24);
      } while (!bVar1);
      *piStack_24 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_00290068;
    }
    if (*piStack_28 == 0) {
LAB_00290058:
      QArrayData::deallocate(piStack_28,2,4);
    }
    else if (*piStack_28 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *piStack_28;
        bVar1 = (bool)hasExclusiveAccess(piStack_28);
      } while (!bVar1);
      *piStack_28 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_00290058;
    }
    if (*piStack_2c == 0) {
LAB_00290048:
      QArrayData::deallocate(piStack_2c,2,4);
    }
    else if (*piStack_2c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *piStack_2c;
        bVar1 = (bool)hasExclusiveAccess(piStack_2c);
      } while (!bVar1);
      *piStack_2c = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_00290048;
    }
    puVar11 = local_30;
    if (*local_30 == 0) goto LAB_0028f7a4;
    if (*local_30 == 0xffffffff) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      uVar6 = *local_30 - 1;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = uVar6;
LAB_0028f794:
    DataMemoryBarrier(0xf);
    if (uVar6 != 0) {
      return;
    }
    puVar11 = local_30;
LAB_0028f7a4:
    QArrayData::deallocate(puVar11,2,4);
    break;
  case 0x14:
    UpdateController::checkUpdate();
    break;
  case 0x15:
    UpdateController::updateNow();
    break;
  case 0x16:
    UpdateController::ignoreVersion();
  }
  return;
LAB_0028fda4:
  piVar8 = *(int **)(param_1 + 8);
  if (1 < *piVar8 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = *piVar8 + 1;
    DataMemoryBarrier(0xf);
  }
  puVar11 = (uint *)*param_4;
  *param_4 = piVar8;
  if (*puVar11 != 0) {
    if (*puVar11 == 0xffffffff) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      uVar6 = *puVar11;
      bVar1 = (bool)hasExclusiveAccess(puVar11);
    } while (!bVar1);
    *puVar11 = uVar6 - 1;
    DataMemoryBarrier(0xf);
    if (uVar6 - 1 != 0) {
      return;
    }
  }
  goto LAB_0028f7a4;
}

// 0x002901c4  UpdateController::qt_metacast(char const*)
undefined4
UpdateController::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_00290210 + 0x290458));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x00290214  UpdateController::qt_metacall(QMetaObject::Call, int, void**)
int UpdateController::qt_metacall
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
      UpdateController::qt_static_metacall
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
      UpdateController::qt_static_metacall
                (param_1,param_2,iVar1,param_4,puVar3);
      return iVar1 + -6;
    }
    if (iVar1 < 0x17) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
  }
  return iVar1 + -0x17;
}

// 0x002902e8  UpdateController::~UpdateController()
int * UpdateController::~UpdateController
                (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;

  piVar2 = (int *)param_1[10];
  *param_1 = *(int *)(DAT_00290498 + 0x290300 + DAT_0029049c) + 8;
  if (*piVar2 == 0) {
LAB_00290458:
    QArrayData::deallocate(piVar2,2,4,0,param_4);
  }
  else if (*piVar2 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      piVar2 = (int *)param_1[10];
      goto LAB_00290458;
    }
  }
  piVar2 = (int *)param_1[8];
  if (piVar2 != (int *)0x0) {
    piVar4 = piVar2 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      (*(code *)piVar2[2])(piVar2);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      operator delete(piVar2);
    }
  }
  piVar2 = (int *)param_1[4];
  if (piVar2 != (int *)0x0) {
    piVar4 = piVar2 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      (*(code *)piVar2[2])(piVar2);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      operator delete(piVar2);
    }
  }
  piVar2 = (int *)param_1[2];
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_00290448;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_00290448;
    piVar2 = (int *)param_1[2];
  }
  QArrayData::deallocate(piVar2,2,4,0,param_4);
LAB_00290448:
  QObject::~QObject(param_1);
  return param_1;
}

// 0x002904a0  UpdateController::~UpdateController()
int * UpdateController::~UpdateController
                (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;

  piVar2 = (int *)param_1[10];
  *param_1 = *(int *)(DAT_00290658 + 0x2904b8 + DAT_0029065c) + 8;
  if (*piVar2 == 0) {
LAB_00290618:
    QArrayData::deallocate(piVar2,2,4,0,param_4);
  }
  else if (*piVar2 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      piVar2 = (int *)param_1[10];
      goto LAB_00290618;
    }
  }
  piVar2 = (int *)param_1[8];
  if (piVar2 != (int *)0x0) {
    piVar4 = piVar2 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      (*(code *)piVar2[2])(piVar2);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      operator delete(piVar2);
    }
  }
  piVar2 = (int *)param_1[4];
  if (piVar2 != (int *)0x0) {
    piVar4 = piVar2 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      (*(code *)piVar2[2])(piVar2);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      operator delete(piVar2);
    }
  }
  piVar2 = (int *)param_1[2];
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_00290600;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_00290600;
    piVar2 = (int *)param_1[2];
  }
  QArrayData::deallocate(piVar2,2,4,0,param_4);
LAB_00290600:
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}
