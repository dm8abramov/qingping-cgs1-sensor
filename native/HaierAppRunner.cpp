// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x0017b454  HaierAppRunner::syncRealTimeData()
void HaierAppRunner::syncRealTimeData(int param_1)

{
  if (*(char *)(param_1 + 0x28) == '\0') {
    return;
  }
  if (*(int *)(param_1 + 8) == 0) {
    return;
  }
  if (*(char *)(*(int *)(param_1 + 8) + 8) == '\0') {
    return;
  }
  HaierService::syncData();
  return;
}

// 0x0017b47c  HaierAppRunner::startService()
void HaierAppRunner::startService(int param_1)

{
  bool bVar1;
  int iVar2;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;

  if (*(char *)(param_1 + 0x28) == '\0') {
    return;
  }
  local_2c = *(int **)(DAT_0017bbe8 + 0x17b49c);
  if (1 < *local_2c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = *local_2c + 1;
    DataMemoryBarrier(0xf);
  }
  local_28 = (int *)QString::fromAscii_helper(DAT_0017bbec + 0x17b4dc,0xc);
  LOG::LOG(&local_20,&local_2c,&local_28);
  local_24 = (int *)QString::fromAscii_helper(DAT_0017bbf0 + 0x17b50c,0x12);
  LOG::debug(&local_20,&local_24);
  if (*local_24 == 0) {
LAB_0017ba94:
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
    if (iVar2 + -1 == 0) goto LAB_0017ba94;
  }
  if (*local_1c == 0) {
LAB_0017ba30:
    QArrayData::deallocate(local_1c,2,4);
    iVar2 = *local_20;
    if (iVar2 != 0) goto LAB_0017b5b0;
LAB_0017ba4c:
    QArrayData::deallocate(local_20,2,4);
    iVar2 = *local_28;
    if (iVar2 == 0) goto LAB_0017ba68;
LAB_0017b5f0:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_28;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0017ba68;
    }
    iVar2 = *local_2c;
    if (iVar2 != 0) goto LAB_0017b630;
LAB_0017ba84:
    QArrayData::deallocate(local_2c,2,4);
  }
  else {
    if (*local_1c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_1c;
        bVar1 = (bool)hasExclusiveAccess(local_1c);
      } while (!bVar1);
      *local_1c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0017ba30;
    }
    iVar2 = *local_20;
    if (iVar2 == 0) goto LAB_0017ba4c;
LAB_0017b5b0:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_20;
        bVar1 = (bool)hasExclusiveAccess(local_20);
      } while (!bVar1);
      *local_20 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0017ba4c;
    }
    iVar2 = *local_28;
    if (iVar2 != 0) goto LAB_0017b5f0;
LAB_0017ba68:
    QArrayData::deallocate(local_28,2,4);
    iVar2 = *local_2c;
    if (iVar2 == 0) goto LAB_0017ba84;
LAB_0017b630:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0017ba84;
    }
  }
  if ((*(int *)(param_1 + 8) == 0) || (iVar2 = HaierService::startWork(), iVar2 == 0)) {
    local_2c = *(int **)(DAT_0017bc00 + 0x17b854);
    if (1 < *local_2c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = *local_2c + 1;
      DataMemoryBarrier(0xf);
    }
    local_28 = (int *)QString::fromAscii_helper(DAT_0017bc04 + 0x17b890,0xc);
    LOG::LOG(&local_20,&local_2c,&local_28);
    local_24 = (int *)QString::fromAscii_helper(DAT_0017bc08 + 0x17b8b4,0x18);
    LOG::error(&local_20,&local_24);
    if (*local_24 == 0) {
LAB_0017bb0c:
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
      if (iVar2 + -1 == 0) goto LAB_0017bb0c;
    }
    if (*local_1c == 0) {
LAB_0017bb2c:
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
      if (iVar2 + -1 == 0) goto LAB_0017bb2c;
    }
    if (*local_20 == 0) {
LAB_0017bb1c:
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
      if (iVar2 + -1 == 0) goto LAB_0017bb1c;
    }
    if (*local_28 == 0) {
LAB_0017baec:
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
      if (iVar2 + -1 == 0) goto LAB_0017baec;
    }
    if (*local_2c != 0) {
      if (*local_2c == -1) goto LAB_0017ba04;
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 != 0) goto LAB_0017ba04;
    }
    QArrayData::deallocate(local_2c,2,4);
LAB_0017ba04:
    iVar2 = *(int *)(param_1 + 0x18) + 1;
    *(int *)(param_1 + 0x18) = iVar2;
    if (iVar2 < 3) {
      QTimer::start(*(undefined4 *)(param_1 + 0x20));
      return;
    }
    *(undefined4 *)(param_1 + 0x18) = 0;
    QTimer::stop();
    return;
  }
  local_2c = *(int **)(DAT_0017bbf4 + 0x17b684);
  if (1 < *local_2c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = *local_2c + 1;
    DataMemoryBarrier(0xf);
  }
  local_28 = (int *)QString::fromAscii_helper(DAT_0017bbf8 + 0x17b6c4,0xc);
  LOG::LOG(&local_20,&local_2c,&local_28);
  local_24 = (int *)QString::fromAscii_helper(DAT_0017bbfc + 0x17b6e8,0x18);
  LOG::debug(&local_20,&local_24);
  if (*local_24 == 0) {
LAB_0017bafc:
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
    if (iVar2 + -1 == 0) goto LAB_0017bafc;
  }
  if (*local_1c == 0) {
LAB_0017bacc:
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
    if (iVar2 + -1 == 0) goto LAB_0017bacc;
  }
  if (*local_20 == 0) {
LAB_0017babc:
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
    if (iVar2 + -1 == 0) goto LAB_0017babc;
  }
  if (*local_28 != 0) {
    if (*local_28 == -1) goto LAB_0017b7f8;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_28;
      bVar1 = (bool)hasExclusiveAccess(local_28);
    } while (!bVar1);
    *local_28 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_0017b7f8;
  }
  QArrayData::deallocate(local_28,2,4);
LAB_0017b7f8:
  if (*local_2c != 0) {
    if (*local_2c == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_2c;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) {
      return;
    }
  }
  QArrayData::deallocate(local_2c,2,4);
  return;
}

// 0x0017bc0c  HaierAppRunner::run()
void HaierAppRunner::run(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined1 auStack_34 [4];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  iVar6 = DAT_0017bda0;
  puVar3 = (undefined4 *)HaierService::getInstance();
  piVar5 = (int *)puVar3[1];
  iVar6 = iVar6 + 0x17bc2c;
  uVar8 = *puVar3;
  if (piVar5 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
    piVar7 = piVar5 + 1;
    DataMemoryBarrier(0xf);
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = *piVar7 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar7 = *(int **)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 8) = uVar8;
  *(int **)(param_1 + 0xc) = piVar5;
  if (piVar7 != (int *)0x0) {
    piVar5 = piVar7 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar7[2])(piVar7);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar7);
    }
    uVar8 = *(undefined4 *)(param_1 + 8);
  }
  local_30 = *(undefined4 *)(iVar6 + DAT_0017bda4);
  local_2c = 0;
  local_28 = *(undefined4 *)(iVar6 + DAT_0017bda8);
  local_24 = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_0017bdac;
  *puVar3 = 1;
  iVar2 = DAT_0017bdb0;
  puVar3[1] = *(undefined4 *)(iVar6 + iVar4);
  puVar3[2] = local_28;
  puVar3[3] = local_24;
  QObject::connectImpl
            (auStack_34,uVar8,&local_30,param_1,&local_28,puVar3,0,0,*(undefined4 *)(iVar6 + iVar2))
  ;
  QMetaObject::Connection::~Connection(auStack_34);
  if (*(char *)(param_1 + 0x1d) != '\0') {
    QTimer::start(*(undefined4 *)(param_1 + 0x10));
  }
  QThread::exec(param_1);
  return;
}

// 0x0017bdb4  HaierAppRunner::onIsNeedSyncDataUpdated(bool)
void HaierAppRunner::onIsNeedSyncDataUpdated(int param_1,uint param_2)

{
  if (*(byte *)(param_1 + 0x1d) == param_2) {
    return;
  }
  *(char *)(param_1 + 0x1d) = (char)param_2;
  if (param_2 == 0) {
    QTimer::stop(*(undefined4 *)(param_1 + 0x10));
    return;
  }
  HaierAppRunner::syncRealTimeData();
  QTimer::start(*(undefined4 *)(param_1 + 0x10));
  return;
}

// 0x0017bdf0  HaierAppRunner::onConnectedUpdated(bool)
void HaierAppRunner::onConnectedUpdated(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;

  iVar5 = DAT_0017c408 + 0x17be10;
  if (*(byte *)(param_1 + 0x28) == param_2) {
    return;
  }
  *(char *)(param_1 + 0x28) = (char)param_2;
  *(undefined4 *)(param_1 + 0x18) = 0;
  QTimer::stop(*(undefined4 *)(param_1 + 0x20));
  if ((*(int *)(param_1 + 8) != 0) && (*(char *)(*(int *)(param_1 + 8) + 9) == '\0')) {
    puVar4 = (undefined4 *)operator new(0x10);
    iVar3 = DAT_0017c410;
    iVar2 = DAT_0017c40c;
    *puVar4 = 1;
    puVar4[1] = *(undefined4 *)(iVar5 + iVar2);
    uVar6 = *(undefined4 *)(iVar5 + iVar3);
    puVar4[3] = 0;
    puVar4[2] = uVar6;
    QTimer::singleShotImpl
              (3000,1,param_1,puVar4);
  }
  local_34 = *(int **)(DAT_0017c414 + 0x17be88);
  if (1 < *local_34 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = *local_34 + 1;
    DataMemoryBarrier(0xf);
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_0017c418 + 0x17bed4,0x12);
  LOG::LOG(&local_28,&local_34,&local_30);
  local_2c = (int *)QString::fromAscii_helper(DAT_0017c41c + 0x17bef8,0xc);
  LOG::debug(&local_28,&local_2c);
  if (*local_2c == 0) {
LAB_0017c288:
    QArrayData::deallocate(local_2c,2,4);
    iVar5 = *local_24;
    if (iVar5 != 0) goto LAB_0017bf5c;
LAB_0017c2a4:
    QArrayData::deallocate(local_24,2,4);
    iVar5 = *local_28;
    if (iVar5 == 0) goto LAB_0017c2c0;
LAB_0017bf9c:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_28;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_0017c2c0;
    }
    iVar5 = *local_30;
    if (iVar5 != 0) goto LAB_0017bfdc;
LAB_0017c2dc:
    QArrayData::deallocate(local_30,2,4);
    iVar5 = *local_34;
    if (iVar5 == 0) goto LAB_0017c2f8;
LAB_0017c01c:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_0017c2f8;
    }
  }
  else {
    if (*local_2c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_0017c288;
    }
    iVar5 = *local_24;
    if (iVar5 == 0) goto LAB_0017c2a4;
LAB_0017bf5c:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_24;
        bVar1 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar1);
      *local_24 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_0017c2a4;
    }
    iVar5 = *local_28;
    if (iVar5 != 0) goto LAB_0017bf9c;
LAB_0017c2c0:
    QArrayData::deallocate(local_28,2,4);
    iVar5 = *local_30;
    if (iVar5 == 0) goto LAB_0017c2dc;
LAB_0017bfdc:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_0017c2dc;
    }
    iVar5 = *local_34;
    if (iVar5 != 0) goto LAB_0017c01c;
LAB_0017c2f8:
    QArrayData::deallocate(local_34,2,4);
  }
  iVar5 = ugw_dev_refresh_network();
  local_38 = *(int **)(DAT_0017c420 + 0x17c060);
  if (1 < *local_38 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = *local_38 + 1;
    DataMemoryBarrier(0xf);
  }
  local_34 = (int *)QString::fromAscii_helper(DAT_0017c424 + 0x17c0ac,0x12);
  LOG::LOG(&local_28,&local_38,&local_34);
  local_30 = (int *)QString::fromAscii_helper(DAT_0017c428 + 0x17c0c8,0x15);
  QString::arg(&local_2c,&local_30,iVar5,iVar5 >> 0x1f,0,10,0x20);
  LOG::debug(&local_28,&local_2c);
  if (*local_2c == 0) {
LAB_0017c374:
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
    if (iVar5 + -1 == 0) goto LAB_0017c374;
  }
  if (*local_30 == 0) {
LAB_0017c364:
    QArrayData::deallocate(local_30,2,4);
  }
  else if (*local_30 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_30;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_0017c364;
  }
  if (*local_24 == 0) {
LAB_0017c354:
    QArrayData::deallocate(local_24,2,4);
  }
  else if (*local_24 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_24;
      bVar1 = (bool)hasExclusiveAccess(local_24);
    } while (!bVar1);
    *local_24 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_0017c354;
  }
  if (*local_28 == 0) {
LAB_0017c308:
    QArrayData::deallocate(local_28,2,4);
    iVar5 = *local_34;
    if (iVar5 != 0) goto LAB_0017c210;
LAB_0017c324:
    QArrayData::deallocate(local_34,2,4);
    iVar5 = *local_38;
  }
  else {
    if (*local_28 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_28;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_0017c308;
    }
    iVar5 = *local_34;
    if (iVar5 == 0) goto LAB_0017c324;
LAB_0017c210:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_0017c324;
    }
    iVar5 = *local_38;
  }
  if (iVar5 == 0) {
LAB_0017c340:
    QArrayData::deallocate(local_38,2,4);
    return;
  }
  if (iVar5 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_38;
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_0017c340;
  }
  return;
}

// 0x0017c42c  HaierAppRunner::getPairCode()
void HaierAppRunner::getPairCode(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;

  local_3c = *(int **)(DAT_0017c884 + 0x17c440 + DAT_0017c888);
  if (*(int *)(param_1 + 8) == 0) {
LAB_0017c470:
    uVar3 = 0;
  }
  else {
    iVar2 = HaierService::updatePairCode(*(int *)(param_1 + 8),&local_3c);
    if (iVar2 == 0) goto LAB_0017c470;
    local_38 = *(int **)(DAT_0017c88c + 0x17c548);
    if (1 < *local_38 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = *local_38 + 1;
      DataMemoryBarrier(0xf);
    }
    local_34 = (int *)QString::fromAscii_helper(DAT_0017c890 + 0x17c5b0,0xb);
    LOG::LOG(&local_28,&local_38,&local_34);
    local_30 = (int *)QString::fromAscii_helper(DAT_0017c894 + 0x17c5bc,0x1e);
    QString::arg(&local_2c,&local_30,&local_3c,0,0x20);
    LOG::debug(&local_28,&local_2c);
    if (*local_2c == 0) {
LAB_0017c810:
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
      if (iVar2 + -1 == 0) goto LAB_0017c810;
    }
    if (*local_30 == 0) {
LAB_0017c800:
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
      if (iVar2 + -1 == 0) goto LAB_0017c800;
    }
    if (*local_24 == 0) {
LAB_0017c7f0:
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
      if (iVar2 + -1 == 0) goto LAB_0017c7f0;
    }
    if (*local_28 == 0) {
LAB_0017c7a0:
      QArrayData::deallocate(local_28,2,4);
      iVar2 = *local_34;
      if (iVar2 != 0) goto LAB_0017c700;
LAB_0017c7bc:
      QArrayData::deallocate(local_34,2,4);
      iVar2 = *local_38;
      if (iVar2 == 0) goto LAB_0017c7d8;
LAB_0017c740:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_0017c7d8;
      }
      uVar3 = 1;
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
        if (iVar2 + -1 == 0) goto LAB_0017c7a0;
      }
      iVar2 = *local_34;
      if (iVar2 == 0) goto LAB_0017c7bc;
LAB_0017c700:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_34;
          bVar1 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar1);
        *local_34 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_0017c7bc;
      }
      iVar2 = *local_38;
      if (iVar2 != 0) goto LAB_0017c740;
LAB_0017c7d8:
      QArrayData::deallocate(local_38,2,4);
      uVar3 = 1;
    }
  }
  if (1 < *local_3c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = *local_3c + 1;
    DataMemoryBarrier(0xf);
  }
  local_28 = local_3c;
  BaseAppRunner::getPairCodeResult(param_1,uVar3,&local_28);
  if (*local_28 == 0) {
LAB_0017c790:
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
    if (iVar2 + -1 == 0) goto LAB_0017c790;
  }
  if (*local_3c == 0) {
LAB_0017c77c:
    QArrayData::deallocate(local_3c,2,4);
    return;
  }
  if (*local_3c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_3c;
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_0017c77c;
  }
  return;
}

// 0x0017c898  HaierAppRunner::removePair()
void HaierAppRunner::removePair(undefined4 param_1)

{
  BaseAppRunner::removePairResult(param_1,1);
  return;
}

// 0x0017c8a0  HaierAppRunner::HaierAppRunner(bool, QObject*)
int * HaierAppRunner::HaierAppRunner(int *param_1,undefined1 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [4];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  iVar6 = DAT_0017cc1c + 0x17c8c0;
  BaseAppRunner::BaseAppRunner(param_1,param_3);
  iVar4 = *(int *)(iVar6 + DAT_0017cc20);
  *(undefined1 *)((int)param_1 + 0x1d) = param_2;
  param_1[2] = 0;
  *param_1 = iVar4 + 8;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  param_1[6] = 0;
  iVar2 = operator new(0x18);
  QTimer::QTimer(iVar2,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_0017cc24;
  puVar3[3] = iVar2;
  uVar11 = *(undefined4 *)(iVar6 + iVar4);
  puVar3[2] = uVar11;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar2,1);
  piVar9 = (int *)param_1[9];
  param_1[8] = iVar2;
  param_1[9] = (int)puVar3;
  if (piVar9 != (int *)0x0) {
    piVar5 = piVar9 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar9[2])(piVar9);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar9);
    }
    iVar2 = param_1[8];
  }
  *(byte *)(iVar2 + 0x14) = *(byte *)(iVar2 + 0x14) | 1;
  QTimer::setInterval(param_1[8],5000);
  uVar12 = *(undefined4 *)(iVar6 + DAT_0017cc28);
  local_44 = 0;
  local_40 = *(undefined4 *)(iVar6 + DAT_0017cc2c);
  iVar7 = param_1[8];
  local_3c = 0;
  local_48 = uVar12;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_0017cc30;
  *puVar3 = 1;
  iVar2 = DAT_0017cc34;
  uVar10 = *(undefined4 *)(iVar6 + iVar4);
  puVar3[2] = local_40;
  puVar3[3] = local_3c;
  puVar3[1] = uVar10;
  uVar8 = *(undefined4 *)(iVar6 + iVar2);
  QObject::connectImpl
            (auStack_50,iVar7,&local_48,param_1,&local_40,puVar3,0,0,uVar8);
  QMetaObject::Connection::~Connection(auStack_50);
  iVar4 = operator new(0x18);
  QTimer::QTimer(iVar4,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = iVar4;
  puVar3[2] = uVar11;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar4,1);
  piVar9 = (int *)param_1[5];
  param_1[4] = iVar4;
  param_1[5] = (int)puVar3;
  if (piVar9 != (int *)0x0) {
    piVar5 = piVar9 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar9[2])(piVar9);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar9);
      iVar4 = param_1[4];
    }
    else {
      iVar4 = param_1[4];
    }
  }
  QTimer::setInterval(iVar4,4000);
  local_34 = 0;
  local_30 = *(undefined4 *)(iVar6 + DAT_0017cc38);
  iVar4 = param_1[4];
  local_2c = 0;
  local_38 = uVar12;
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = local_2c;
  puVar3[2] = local_30;
  *puVar3 = 1;
  puVar3[1] = uVar10;
  QObject::connectImpl
            (auStack_4c,iVar4,&local_38,param_1,&local_30,puVar3,0,0,uVar8);
  QMetaObject::Connection::~Connection(auStack_4c);
  QObject::moveToThread(param_1,param_1);
  return param_1;
}

// 0x002803f0  HaierAppRunner::metaObject() const
undefined4 HaierAppRunner::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_00280418 + 0x280404 + DAT_0028041c);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x00280420  HaierAppRunner::qt_metacast(char const*)
undefined4
HaierAppRunner::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar1 = strcmp(param_2,(char *)(DAT_0028046c + 0x2804f4));
  if (iVar1 == 0) {
    return param_1;
  }
  uVar2 = BaseAppRunner::qt_metacast(param_1,param_2,extraout_r2,param_4);
  return uVar2;
}

// 0x00280470  HaierAppRunner::qt_metacall(QMetaObject::Call, int, void**)
int HaierAppRunner::qt_metacall
              (int *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = DAT_00280588;
  iVar2 = BaseAppRunner::qt_metacall();
  iVar3 = iVar2;
  if (-1 < iVar2) {
    if (param_2 == 0) {
      if (iVar2 < 7) {
        switch(iVar2) {
        case 1:
          (**(code **)(*param_1 + 0x3c))(param_1);
          break;
        case 2:
          (**(code **)(*param_1 + 0x44))(param_1,*(undefined1 *)param_4[1]);
          break;
        case 3:
          HaierAppRunner::onIsNeedSyncDataUpdated(param_1,*(undefined1 *)param_4[1]);
          break;
        case 4:
          if (*(code **)(*param_1 + 0x40) != *(code **)(iVar1 + 0x280490 + DAT_0028058c)) {
            (**(code **)(*param_1 + 0x40))(param_1);
          }
          break;
        case 5:
          HaierAppRunner::startService(param_1);
          break;
        case 6:
          HaierAppRunner::syncRealTimeData(param_1);
          break;
        default:
          (**(code **)(*param_1 + 0x34))(param_1);
        }
      }
      iVar3 = iVar2 + -7;
    }
    else if ((param_2 == 0xc) && (iVar3 = iVar2 + -7, iVar2 < 7)) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
  }
  return iVar3;
}

// 0x00280590  HaierAppRunner::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void HaierAppRunner::qt_static_metacall
               (int *param_1,int param_2,undefined4 param_3,int param_4)

{
  if (param_2 != 0) {
    return;
  }
  switch(param_3) {
  case 0:
                    /* WARNING: Could not recover jumptable at 0x002805dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x34))();
    return;
  case 1:
                    /* WARNING: Could not recover jumptable at 0x002805e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x3c))();
    return;
  case 2:
                    /* WARNING: Could not recover jumptable at 0x002805fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x44))(param_1,**(undefined1 **)(param_4 + 4));
    return;
  case 3:
    HaierAppRunner::onIsNeedSyncDataUpdated(param_1,**(undefined1 **)(param_4 + 4));
    return;
  case 4:
    break;
  case 5:
    HaierAppRunner::startService();
    return;
  case 6:
    HaierAppRunner::syncRealTimeData();
    return;
  default:
    return;
  }
  if (*(code **)(*param_1 + 0x40) == *(code **)(DAT_0028062c + 0x2805a4 + DAT_00280630)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00280624. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x40))();
  return;
}

// 0x00280634  HaierAppRunner::getPairStatus()
void HaierAppRunner::getPairStatus(void)

{
  return;
}

// 0x00280638  HaierAppRunner::~HaierAppRunner()
int * HaierAppRunner::~HaierAppRunner(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  iVar5 = DAT_002807d0 + 0x280650;
  piVar4 = (int *)param_1[9];
  *param_1 = *(int *)(iVar5 + DAT_002807d4) + 8;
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
  *param_1 = *(int *)(iVar5 + DAT_002807d8) + 8;
  QThread::~QThread(param_1);
  operator delete(param_1);
  return param_1;
}

// 0x002807dc  HaierAppRunner::~HaierAppRunner()
int * HaierAppRunner::~HaierAppRunner(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  iVar5 = DAT_0028096c + 0x2807f4;
  piVar4 = (int *)param_1[9];
  *param_1 = *(int *)(iVar5 + DAT_00280970) + 8;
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
  *param_1 = *(int *)(iVar5 + DAT_00280974) + 8;
  QThread::~QThread(param_1);
  return param_1;
}
