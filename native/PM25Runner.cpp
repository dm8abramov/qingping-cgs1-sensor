// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x0014b79c  PM25Runner::retryOpenPort()
void PM25Runner::retryOpenPort(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;

  if (((param_1[0xd] == 0) || (iVar2 = PM25API::openPort(), iVar2 == 0)) ||
     (iVar2 = (**(code **)(*(int *)param_1[0xd] + 0x38))(), iVar2 == 0)) {
    if (param_1[0x13] < 5) {
      param_1[0x13] = param_1[0x13] + 1;
      return;
    }
    QTimer::stop(param_1[0xb]);
    return;
  }
  local_2c = *(int **)(DAT_0014bab0 + 0x14b800);
  if (1 < *local_2c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = *local_2c + 1;
    DataMemoryBarrier(0xf);
  }
  local_28 = (int *)QString::fromAscii_helper(DAT_0014bab4 + 0x14b840,0xd);
  LOG::LOG(&local_20,&local_2c,&local_28);
  local_24 = (int *)QString::fromAscii_helper(DAT_0014bab8 + 0x14b870,0x17);
  LOG::info(&local_20,&local_24);
  if (*local_24 == 0) {
LAB_0014b9f4:
    QArrayData::deallocate(local_24,2,4);
    iVar2 = *local_1c;
    if (iVar2 != 0) goto LAB_0014b8d4;
LAB_0014ba10:
    QArrayData::deallocate(local_1c,2,4);
    iVar2 = *local_20;
    if (iVar2 == 0) goto LAB_0014ba2c;
LAB_0014b914:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_20;
        bVar1 = (bool)hasExclusiveAccess(local_20);
      } while (!bVar1);
      *local_20 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0014ba2c;
    }
    iVar2 = *local_28;
    if (iVar2 != 0) goto LAB_0014b954;
LAB_0014ba48:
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
      if (iVar2 + -1 == 0) goto LAB_0014b9f4;
    }
    iVar2 = *local_1c;
    if (iVar2 == 0) goto LAB_0014ba10;
LAB_0014b8d4:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_1c;
        bVar1 = (bool)hasExclusiveAccess(local_1c);
      } while (!bVar1);
      *local_1c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0014ba10;
    }
    iVar2 = *local_20;
    if (iVar2 != 0) goto LAB_0014b914;
LAB_0014ba2c:
    QArrayData::deallocate(local_20,2,4);
    iVar2 = *local_28;
    if (iVar2 == 0) goto LAB_0014ba48;
LAB_0014b954:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_28;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0014ba48;
    }
    iVar2 = *local_2c;
  }
  if (iVar2 != 0) {
    if (iVar2 == -1) goto LAB_0014b9c4;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_2c;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_0014b9c4;
  }
  QArrayData::deallocate(local_2c,2,4);
LAB_0014b9c4:
  QTimer::start(param_1[2]);
  (**(code **)(*param_1 + 0x34))(param_1);
  return;
}

// 0x0014babc  PM25Runner::run()
void PM25Runner::run(int *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;

  iVar6 = DAT_0014bf58 + 0x14bad8;
  iVar2 = operator new(0x34);
  PM25API::PM25API(iVar2,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_0014bf5c;
  puVar3[3] = iVar2;
  puVar3[2] = *(undefined4 *)(iVar6 + iVar4);
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar2,1);
  piVar7 = (int *)param_1[0xe];
  param_1[0xd] = iVar2;
  param_1[0xe] = (int)puVar3;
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
  }
  if ((char)param_1[0xf] == '\0') {
    if ((int *)param_1[0xd] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0xd] + 0x48))();
    }
    param_1[6] = 0x2005;
    AirRunner::updateState(param_1,10,0x2005,0);
    AirRunner::updateState(param_1,0x11,param_1[6],0);
    AirRunner::updateState(param_1,9,param_1[6],0);
    iVar4 = DAT_0014bf54;
    param_1[0x10] = DAT_0014bf54;
    param_1[0x11] = iVar4;
    param_1[0x12] = iVar4;
    AirRunner::updateValue(param_1,10);
    AirRunner::updateValue(param_1[0x11],param_1,0x11);
    AirRunner::updateValue(param_1[0x12],param_1,9);
LAB_0014bc20:
    QThread::exec(param_1);
    return;
  }
  param_1[6] = 0x2001;
  AirRunner::updateState(param_1,10,0x2001,0);
  AirRunner::updateState(param_1,0x11,param_1[6],0);
  AirRunner::updateState(param_1,9,param_1[6],0);
  QTimer::start(param_1[4]);
  if (((param_1[0xd] != 0) && (iVar4 = PM25API::openPort(), iVar4 != 0)) &&
     (iVar4 = (**(code **)(*(int *)param_1[0xd] + 0x38))(), iVar4 != 0)) {
    QTimer::start(param_1[2]);
    (**(code **)(*param_1 + 0x34))(param_1);
    goto LAB_0014bc20;
  }
  local_2c = *(int **)(DAT_0014bf60 + 0x14bc9c);
  if (1 < *local_2c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = *local_2c + 1;
    DataMemoryBarrier(0xf);
  }
  local_28 = (int *)QString::fromAscii_helper(DAT_0014bf64 + 0x14bce8,3);
  LOG::LOG(&local_20,&local_2c,&local_28);
  local_24 = (int *)QString::fromAscii_helper(DAT_0014bf68 + 0x14bd0c,0x1e);
  LOG::error(&local_20,&local_24);
  if (*local_24 == 0) {
LAB_0014befc:
    QArrayData::deallocate(local_24,2,4);
  }
  else if (*local_24 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_24;
      bVar1 = (bool)hasExclusiveAccess(local_24);
    } while (!bVar1);
    *local_24 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0014befc;
  }
  if (*local_1c == 0) {
LAB_0014beec:
    QArrayData::deallocate(local_1c,2,4);
  }
  else if (*local_1c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_1c;
      bVar1 = (bool)hasExclusiveAccess(local_1c);
    } while (!bVar1);
    *local_1c = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0014beec;
  }
  if (*local_20 == 0) {
LAB_0014becc:
    QArrayData::deallocate(local_20,2,4);
  }
  else if (*local_20 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_20;
      bVar1 = (bool)hasExclusiveAccess(local_20);
    } while (!bVar1);
    *local_20 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0014becc;
  }
  if (*local_28 == 0) {
LAB_0014bebc:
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
    if (iVar4 + -1 == 0) goto LAB_0014bebc;
  }
  if (*local_2c != 0) {
    if (*local_2c == -1) goto LAB_0014be60;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_2c;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 != 0) goto LAB_0014be60;
  }
  QArrayData::deallocate(local_2c,2,4);
LAB_0014be60:
  QTimer::start(param_1[0xb]);
  QThread::exec(param_1);
  return;
}

// 0x0014bf6c  PM25Runner::onPm25EnabledUpdated(bool)
void PM25Runner::onPm25EnabledUpdated(int *param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;

  if (*(byte *)(param_1 + 0xf) == param_2) {
    return;
  }
  *(char *)(param_1 + 0xf) = (char)param_2;
  if (param_2 == 0) {
    local_2c = *(int **)(DAT_0014c7dc + 0x14c39c);
    if (1 < *local_2c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = *local_2c + 1;
      DataMemoryBarrier(0xf);
    }
    local_28 = (int *)QString::fromAscii_helper(DAT_0014c7e0 + 0x14c3f0,0x14);
    LOG::LOG(&local_20,&local_2c,&local_28);
    local_24 = (int *)QString::fromAscii_helper(DAT_0014c7e4 + 0x14c40c,0x16);
    LOG::info(&local_20,&local_24);
    if (*local_24 == 0) {
LAB_0014c714:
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
      if (iVar2 + -1 == 0) goto LAB_0014c714;
    }
    if (*local_1c == 0) {
LAB_0014c704:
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
      if (iVar2 + -1 == 0) goto LAB_0014c704;
    }
    if (*local_20 == 0) {
LAB_0014c6f4:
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
      if (iVar2 + -1 == 0) goto LAB_0014c6f4;
    }
    if (*local_28 == 0) {
LAB_0014c6e4:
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
      if (iVar2 + -1 == 0) goto LAB_0014c6e4;
    }
    if (*local_2c != 0) {
      if (*local_2c == -1) goto LAB_0014c560;
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 != 0) goto LAB_0014c560;
    }
    QArrayData::deallocate(local_2c,2,4);
LAB_0014c560:
    *(undefined1 *)(param_1 + 0xf) = 0;
    if (-1 < *(int *)(param_1[4] + 8)) {
      QTimer::stop();
    }
    if (-1 < *(int *)(param_1[0xb] + 8)) {
      QTimer::stop();
    }
    if (-1 < *(int *)(param_1[2] + 8)) {
      QTimer::stop();
    }
    if ((int *)param_1[0xd] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0xd] + 0x48))();
    }
    param_1[6] = 0x2005;
    AirRunner::updateState(param_1,10,0x2005,0);
    AirRunner::updateState(param_1,0x11,param_1[6],0);
    AirRunner::updateState(param_1,9,param_1[6],0);
    iVar2 = DAT_0014c7c0;
    param_1[0x10] = DAT_0014c7c0;
    param_1[0x11] = iVar2;
    param_1[0x12] = iVar2;
    AirRunner::updateValue(param_1,10);
    AirRunner::updateValue(param_1[0x11],param_1,0x11);
    AirRunner::updateValue(param_1[0x12],param_1,9);
    return;
  }
  local_2c = *(int **)(DAT_0014c7c4 + 0x14bf9c);
  if (1 < *local_2c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = *local_2c + 1;
    DataMemoryBarrier(0xf);
  }
  local_28 = (int *)QString::fromAscii_helper(DAT_0014c7c8 + 0x14bff0,0x14);
  LOG::LOG(&local_20,&local_2c,&local_28);
  local_24 = (int *)QString::fromAscii_helper(DAT_0014c7cc + 0x14c00c,0x16);
  LOG::info(&local_20,&local_24);
  if (*local_24 == 0) {
LAB_0014c6c4:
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
    if (iVar2 + -1 == 0) goto LAB_0014c6c4;
  }
  if (*local_1c == 0) {
LAB_0014c6b4:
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
    if (iVar2 + -1 == 0) goto LAB_0014c6b4;
  }
  if (*local_20 == 0) {
LAB_0014c6a4:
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
    if (iVar2 + -1 == 0) goto LAB_0014c6a4;
  }
  if (*local_28 == 0) {
LAB_0014c694:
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
    if (iVar2 + -1 == 0) goto LAB_0014c694;
  }
  if (*local_2c == 0) {
LAB_0014c684:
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
    if (iVar2 + -1 == 0) goto LAB_0014c684;
  }
  param_1[6] = 0x2001;
  AirRunner::updateState(param_1,10,0x2001,0);
  AirRunner::updateState(param_1,0x11,param_1[6],0);
  AirRunner::updateState(param_1,9,param_1[6],0);
  QTimer::start(param_1[4]);
  if (((param_1[0xd] != 0) && (iVar2 = PM25API::openPort(), iVar2 != 0)) &&
     (iVar2 = (**(code **)(*(int *)param_1[0xd] + 0x38))(), iVar2 != 0)) {
    QTimer::start(param_1[2]);
    (**(code **)(*param_1 + 0x34))(param_1);
    return;
  }
  local_2c = *(int **)(DAT_0014c7d0 + 0x14c1cc);
  if (1 < *local_2c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = *local_2c + 1;
    DataMemoryBarrier(0xf);
  }
  local_28 = (int *)QString::fromAscii_helper(DAT_0014c7d4 + 0x14c220,0x14);
  LOG::LOG(&local_20,&local_2c,&local_28);
  local_24 = (int *)QString::fromAscii_helper(DAT_0014c7d8 + 0x14c230,0x1e);
  LOG::error(&local_20,&local_24);
  if (*local_24 == 0) {
LAB_0014c640:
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
    if (iVar2 + -1 == 0) goto LAB_0014c640;
  }
  if (*local_1c == 0) {
LAB_0014c734:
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
    if (iVar2 + -1 == 0) goto LAB_0014c734;
  }
  if (*local_20 == 0) {
LAB_0014c754:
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
    if (iVar2 + -1 == 0) goto LAB_0014c754;
  }
  if (*local_28 == 0) {
LAB_0014c744:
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
    if (iVar2 + -1 == 0) goto LAB_0014c744;
  }
  if (*local_2c != 0) {
    if (*local_2c == -1) goto LAB_0014c380;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_2c;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_0014c380;
  }
  QArrayData::deallocate(local_2c,2,4);
LAB_0014c380:
  QTimer::start(param_1[0xb]);
  return;
}

// 0x0014c7e8  PM25Runner::refreshValue()
void PM25Runner::refreshValue(int param_1)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  float local_24;
  float local_20;
  float local_1c [2];

  fVar1 = DAT_0014c9dc;
  local_24 = DAT_0014c9dc;
  local_20 = DAT_0014c9dc;
  local_1c[0] = DAT_0014c9dc;
  if ((((*(int *)(param_1 + 0x34) != 0) &&
       (iVar2 = PM25API::updateValue
                          (*(int *)(param_1 + 0x34),&local_24,&local_20,local_1c), iVar2 != 0)) &&
      (local_24 != fVar1)) && ((local_20 != fVar1 && (local_1c[0] != fVar1)))) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    uVar3 = AirRunner::offsetValue(param_1,0);
    *(float *)(param_1 + 0x44) = local_20;
    *(float *)(param_1 + 0x48) = local_1c[0];
    *(undefined4 *)(param_1 + 0x40) = uVar3;
    AirRunner::updateValue(param_1,10);
    AirRunner::updateValue(*(undefined4 *)(param_1 + 0x44),param_1,0x11);
    AirRunner::updateValue(*(undefined4 *)(param_1 + 0x48),param_1,9);
    if (*(int *)(param_1 + 0x18) == 0x2001 || *(int *)(param_1 + 0x18) == 0x2004) {
      *(undefined4 *)(param_1 + 0x18) = 0x2002;
      AirRunner::updateState(param_1,10,0x2002,0);
      AirRunner::updateState
                (param_1,0x11,*(undefined4 *)(param_1 + 0x18),0);
      AirRunner::updateState
                (param_1,9,*(undefined4 *)(param_1 + 0x18),0);
      QTimer::stop(*(undefined4 *)(param_1 + 0x10));
    }
  }
  iVar2 = *(int *)(param_1 + 0x1c) + 1;
  *(int *)(param_1 + 0x1c) = iVar2;
  if ((iVar2 < 6) || (-1 < *(int *)(*(int *)(param_1 + 0x10) + 8))) {
    return;
  }
  *(undefined4 *)(param_1 + 0x18) = 0x2004;
  AirRunner::updateState(param_1,10,0x2004,0);
  AirRunner::updateState
            (param_1,0x11,*(undefined4 *)(param_1 + 0x18),0);
  AirRunner::updateState
            (param_1,9,*(undefined4 *)(param_1 + 0x18),0);
  fVar1 = DAT_0014c9dc;
  *(float *)(param_1 + 0x40) = DAT_0014c9dc;
  *(float *)(param_1 + 0x44) = fVar1;
  *(float *)(param_1 + 0x48) = fVar1;
  AirRunner::updateValue(param_1,10);
  AirRunner::updateValue(*(undefined4 *)(param_1 + 0x44),param_1,0x11);
  AirRunner::updateValue(*(undefined4 *)(param_1 + 0x48),param_1,9);
  (**(code **)(**(int **)(param_1 + 0x34) + 0x40))();
  return;
}

// 0x0014c9e0  PM25Runner::prepareTimeout()
void PM25Runner::prepareTimeout(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;

  local_2c = *(int **)(DAT_0014ccd4 + 0x14c9f4);
  if (1 < *local_2c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = *local_2c + 1;
    DataMemoryBarrier(0xf);
  }
  local_28 = (int *)QString::fromAscii_helper(DAT_0014ccd8 + 0x14ca68,0xe);
  LOG::LOG(&local_20,&local_2c,&local_28);
  local_24 = (int *)QString::fromAscii_helper(DAT_0014ccdc + 0x14ca6c,0x12);
  LOG::error(&local_20,&local_24);
  if (*local_24 == 0) {
LAB_0014cc84:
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
    if (iVar3 + -1 == 0) goto LAB_0014cc84;
  }
  if (*local_1c == 0) {
LAB_0014cc74:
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
    if (iVar3 + -1 == 0) goto LAB_0014cc74;
  }
  if (*local_20 == 0) {
LAB_0014cc64:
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
    if (iVar3 + -1 == 0) goto LAB_0014cc64;
  }
  if (*local_28 == 0) {
LAB_0014cc54:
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
    if (iVar3 + -1 == 0) goto LAB_0014cc54;
  }
  if (*local_2c != 0) {
    if (*local_2c == -1) goto LAB_0014cbc0;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_2c;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_0014cbc0;
  }
  QArrayData::deallocate(local_2c,2,4);
LAB_0014cbc0:
  *(undefined4 *)(param_1 + 0x18) = 0x2004;
  AirRunner::updateState(param_1,10,0x2004,0);
  AirRunner::updateState
            (param_1,0x11,*(undefined4 *)(param_1 + 0x18),0);
  AirRunner::updateState
            (param_1,9,*(undefined4 *)(param_1 + 0x18),0);
  uVar2 = DAT_0014ccd0;
  *(undefined4 *)(param_1 + 0x40) = DAT_0014ccd0;
  *(undefined4 *)(param_1 + 0x44) = uVar2;
  *(undefined4 *)(param_1 + 0x48) = uVar2;
  AirRunner::updateValue(param_1,10);
  AirRunner::updateValue(*(undefined4 *)(param_1 + 0x44),param_1,0x11);
  AirRunner::updateValue(*(undefined4 *)(param_1 + 0x48),param_1,9);
  return;
}

// 0x0014cce0  PM25Runner::PM25Runner(bool, QObject*)
int * PM25Runner::PM25Runner(int *param_1,undefined1 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_34 [4];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  iVar5 = DAT_0014cef8 + 0x14cd00;
  AirRunner::AirRunner(param_1,param_3);
  iVar8 = *(int *)(iVar5 + DAT_0014cefc);
  *(undefined1 *)(param_1 + 0xf) = param_2;
  param_1[8] = 10;
  *param_1 = iVar8 + 8;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x13] = 0;
  param_1[0x10] = 0x47c34f80;
  param_1[0x11] = 0x47c34f80;
  param_1[0x12] = 0x47c34f80;
  iVar2 = operator new(0x18);
  QTimer::QTimer(iVar2,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  iVar8 = DAT_0014cf00;
  puVar3[3] = iVar2;
  puVar3[2] = *(undefined4 *)(iVar5 + iVar8);
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar2,1);
  piVar6 = (int *)param_1[0xc];
  param_1[0xb] = iVar2;
  param_1[0xc] = (int)puVar3;
  if (piVar6 != (int *)0x0) {
    piVar4 = piVar6 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) {
      (*(code *)piVar6[2])(piVar6);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) {
      operator delete(piVar6);
      iVar2 = param_1[0xb];
    }
    else {
      iVar2 = param_1[0xb];
    }
  }
  QTimer::setInterval(iVar2,3000);
  local_30 = *(undefined4 *)(iVar5 + DAT_0014cf04);
  local_2c = 0;
  local_28 = *(undefined4 *)(iVar5 + DAT_0014cf08);
  iVar7 = param_1[0xb];
  local_24 = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar8 = DAT_0014cf0c;
  *puVar3 = 1;
  iVar2 = DAT_0014cf10;
  puVar3[1] = *(undefined4 *)(iVar5 + iVar8);
  puVar3[2] = local_28;
  puVar3[3] = local_24;
  QObject::connectImpl
            (auStack_34,iVar7,&local_30,param_1,&local_28,puVar3,0,0,*(undefined4 *)(iVar5 + iVar2))
  ;
  QMetaObject::Connection::~Connection(auStack_34);
  QObject::moveToThread(param_1,param_1);
  return param_1;
}

// 0x00277604  PM25Runner::metaObject() const
undefined4 PM25Runner::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_0027762c + 0x277618 + DAT_00277630);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x00277634  PM25Runner::qt_metacast(char const*)
undefined4
PM25Runner::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar1 = strcmp(param_2,(char *)(DAT_00277680 + 0x2776c8));
  if (iVar1 == 0) {
    return param_1;
  }
  uVar2 = AirRunner::qt_metacast(param_1,param_2,extraout_r2,param_4);
  return uVar2;
}

// 0x00277684  PM25Runner::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void PM25Runner::qt_static_metacall
               (int *param_1,int param_2,undefined4 param_3,int param_4)

{
  if (param_2 != 0) {
    return;
  }
  switch(param_3) {
  case 0:
    PM25Runner::onPm25EnabledUpdated(param_1,**(undefined1 **)(param_4 + 4));
    return;
  case 1:
                    /* WARNING: Could not recover jumptable at 0x002776c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x34))();
    return;
  case 2:
                    /* WARNING: Could not recover jumptable at 0x002776d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x38))();
    return;
  case 3:
    PM25Runner::retryOpenPort();
    return;
  default:
    return;
  }
}

// 0x002776d4  PM25Runner::qt_metacall(QMetaObject::Call, int, void**)
int PM25Runner::qt_metacall
              (int *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;

  iVar1 = AirRunner::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 4) {
        if (iVar1 == 2) {
          (**(code **)(*param_1 + 0x38))(param_1);
        }
        else if (iVar1 == 3) {
          PM25Runner::retryOpenPort(param_1);
        }
        else if (iVar1 == 1) {
          (**(code **)(*param_1 + 0x34))(param_1);
        }
        else {
          PM25Runner::onPm25EnabledUpdated(param_1,*(undefined1 *)param_4[1]);
        }
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 < 4) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -4;
  }
  return iVar1;
}

// 0x00277788  PM25Runner::~PM25Runner()
int * PM25Runner::~PM25Runner(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  iVar5 = DAT_00277a58 + 0x2777a0;
  piVar4 = (int *)param_1[0xe];
  *param_1 = *(int *)(iVar5 + DAT_00277a5c) + 8;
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
  *param_1 = *(int *)(iVar5 + DAT_00277a60) + 8;
  if (*piVar4 == 0) {
LAB_002779f4:
    if (piVar4[3] != 0) {
      QMapDataBase::freeTree(piVar4,piVar4[3],4);
    }
    QMapDataBase::freeData(piVar4);
  }
  else if (*piVar4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      piVar4 = (int *)param_1[10];
      goto LAB_002779f4;
    }
  }
  piVar4 = (int *)param_1[9];
  if (*piVar4 != 0) {
    if (*piVar4 == -1) goto LAB_002778f8;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 != 0) goto LAB_002778f8;
    piVar4 = (int *)param_1[9];
  }
  if (piVar4[3] != 0) {
    QMapDataBase::freeTree(piVar4,piVar4[3],4);
  }
  QMapDataBase::freeData(piVar4);
LAB_002778f8:
  piVar4 = (int *)param_1[5];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  piVar4 = (int *)param_1[3];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  QThread::~QThread(param_1);
  operator delete(param_1);
  return param_1;
}

// 0x00277a64  PM25Runner::~PM25Runner()
int * PM25Runner::~PM25Runner(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  iVar5 = DAT_00277d2c + 0x277a7c;
  piVar4 = (int *)param_1[0xe];
  *param_1 = *(int *)(iVar5 + DAT_00277d30) + 8;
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
  *param_1 = *(int *)(iVar5 + DAT_00277d34) + 8;
  if (*piVar4 == 0) {
LAB_00277cc8:
    if (piVar4[3] != 0) {
      QMapDataBase::freeTree(piVar4,piVar4[3],4);
    }
    QMapDataBase::freeData(piVar4);
  }
  else if (*piVar4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      piVar4 = (int *)param_1[10];
      goto LAB_00277cc8;
    }
  }
  piVar4 = (int *)param_1[9];
  if (*piVar4 != 0) {
    if (*piVar4 == -1) goto LAB_00277bd4;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 != 0) goto LAB_00277bd4;
    piVar4 = (int *)param_1[9];
  }
  if (piVar4[3] != 0) {
    QMapDataBase::freeTree(piVar4,piVar4[3],4);
  }
  QMapDataBase::freeData(piVar4);
LAB_00277bd4:
  piVar4 = (int *)param_1[5];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  piVar4 = (int *)param_1[3];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  QThread::~QThread(param_1);
  return param_1;
}
