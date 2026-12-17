// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x001d5a40  BatteryRunner::refreshBattery()
void BatteryRunner::refreshBattery(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  char local_5d;
  int *local_5c;
  int *local_58;
  int *local_54;
  int *local_50;
  int *local_4c;
  int local_48;
  int *local_44;
  int *local_40;
  undefined8 local_3c;
  int *local_34;
  int local_30;

  local_5d = '\0';
  local_40 = *(int **)(DAT_001d5fa8 + 0x1d5a58);
  if (1 < *local_40 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar1);
    *local_40 = *local_40 + 1;
    DataMemoryBarrier(0xf);
  }
  AppUtils::getFileContent(&local_5c,&local_40,&local_5d);
  if (*local_40 == 0) {
LAB_001d61d0:
    QArrayData::deallocate(local_40,2,4);
  }
  else if (*local_40 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_40;
      bVar1 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar1);
    *local_40 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_001d61d0;
  }
  if (local_5d != '\0') {
    uVar2 = QString::toInt(&local_5c,0,10);
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  local_40 = *(int **)(DAT_001d5fac + 0x1d5b1c);
  if (1 < *local_40 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar1);
    *local_40 = *local_40 + 1;
    DataMemoryBarrier(0xf);
  }
  AppUtils::getFileContent(&local_58,&local_40,&local_5d);
  if (*local_40 == 0) {
LAB_001d61c0:
    QArrayData::deallocate(local_40,2,4);
  }
  else if (*local_40 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_40;
      bVar1 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar1);
    *local_40 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_001d61c0;
  }
  if (local_5d != '\0') {
    fVar4 = (float)QString::toFloat(&local_58,0);
    QString::number(SUB84((double)fVar4 / DAT_001d5fa0,0),&local_54,0x66,2);
    uVar2 = QString::toFloat(&local_54,0);
    *(undefined4 *)(param_1 + 0x18) = uVar2;
    if (*local_54 == 0) {
LAB_001d61f0:
      QArrayData::deallocate(local_54,2,4);
    }
    else if (*local_54 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_54;
        bVar1 = (bool)hasExclusiveAccess(local_54);
      } while (!bVar1);
      *local_54 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001d61f0;
    }
  }
  local_40 = *(int **)(DAT_001d5fb0 + 0x1d5c34);
  if (1 < *local_40 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar1);
    *local_40 = *local_40 + 1;
    DataMemoryBarrier(0xf);
  }
  AppUtils::getFileContent(&local_50,&local_40,&local_5d);
  if (*local_40 == 0) {
LAB_001d61b0:
    QArrayData::deallocate(local_40,2,4);
  }
  else if (*local_40 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_40;
      bVar1 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar1);
    *local_40 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_001d61b0;
  }
  if (local_5d != '\0') {
    fVar4 = (float)QString::toFloat(&local_50,0);
    QString::number(SUB84((double)fVar4 / DAT_001d5fa0,0),&local_40,0x66,2);
    uVar2 = QString::toFloat(&local_40,0);
    *(undefined4 *)(param_1 + 0x14) = uVar2;
    if (*local_40 == 0) {
LAB_001d61e0:
      QArrayData::deallocate(local_40,2,4);
    }
    else if (*local_40 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001d61e0;
    }
  }
  local_40 = *(int **)(DAT_001d5fb4 + 0x1d5d4c);
  if (1 < *local_40 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar1);
    *local_40 = *local_40 + 1;
    DataMemoryBarrier(0xf);
  }
  AppUtils::getFileContent(&local_4c,&local_40,&local_5d);
  if (*local_40 == 0) {
LAB_001d6188:
    QArrayData::deallocate(local_40,2,4);
  }
  else if (*local_40 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_40;
      bVar1 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar1);
    *local_40 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_001d6188;
  }
  if (local_5d != '\0') {
    QString::operator=(param_1 + 0x1c,&local_4c);
  }
  if (100 < *(uint *)(param_1 + 0x10)) {
    *(undefined4 *)(param_1 + 0x10) = 0x42;
  }
  iVar3 = QThread::isRunning(param_1);
  if (iVar3 == 0) {
LAB_001d5e98:
    iVar3 = *local_4c;
    if (iVar3 == 0) goto LAB_001d6120;
LAB_001d5ea8:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_4c;
        bVar1 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar1);
      *local_4c = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001d6120;
    }
    iVar3 = *local_50;
    if (iVar3 != 0) goto LAB_001d5ee8;
LAB_001d613c:
    QArrayData::deallocate(local_50,2,4);
    iVar3 = *local_58;
    if (iVar3 == 0) goto LAB_001d6158;
LAB_001d5f28:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_58;
        bVar1 = (bool)hasExclusiveAccess(local_58);
      } while (!bVar1);
      *local_58 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001d6158;
    }
    iVar3 = *local_5c;
  }
  else {
    local_40 = *(int **)(param_1 + 0x10);
    local_34 = *(int **)(param_1 + 0x1c);
    local_3c = *(undefined8 *)(param_1 + 0x14);
    if (1 < *local_34 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = *local_34 + 1;
      DataMemoryBarrier(0xf);
    }
    BatteryRunner::batteryInfoUpdated(param_1,&local_40);
    if (*local_34 == 0) {
LAB_001d5fc8:
      QArrayData::deallocate(local_34,2,4);
      if (*(char *)(param_1 + 0x20) == '\0') goto LAB_001d5fe0;
      goto LAB_001d5e98;
    }
    if (*local_34 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001d5fc8;
    }
    if (*(char *)(param_1 + 0x20) != '\0') goto LAB_001d5e98;
LAB_001d5fe0:
    iVar3 = *(int *)(param_1 + 0x1c);
    iVar3 = QString::compare_helper
                      (iVar3 + *(int *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 4),
                       DAT_001d5fb8 + 0x1d6000,0xffffffff,1);
    if (iVar3 == 0) goto LAB_001d5e98;
    iVar3 = *(int *)(param_1 + 0x1c);
    iVar3 = QString::compare_helper
                      (iVar3 + *(int *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 4),
                       DAT_001d5fbc + 0x1d6030,0xffffffff,1);
    if ((iVar3 == 0) || (9 < *(uint *)(param_1 + 0x10))) goto LAB_001d5e98;
    local_30 = DAT_001d5fc0 + 0x1d6064;
    local_40 = (int *)&DAT_00000002;
    local_3c = 0;
    local_34 = (int *)0x0;
    QMessageLogger::debug(&local_48,&local_40);
    iVar3 = local_48;
    QString::fromUtf8_helper(&local_44,DAT_001d5fc4 + 0x1d6098,0x39);
    QTextStream::operator<<(iVar3,&local_44);
    if (*local_44 == 0) {
LAB_001d6200:
      QArrayData::deallocate(local_44,2,4);
    }
    else if (*local_44 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_44;
        bVar1 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar1);
      *local_44 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001d6200;
    }
    if (*(char *)(local_48 + 0x14) != '\0') {
      QTextStream::operator<<(local_48,0x20);
    }
    QDebug::~QDebug(&local_48);
    *(undefined1 *)(param_1 + 0x20) = 1;
    BatteryRunner::shutdownDevice(param_1);
    iVar3 = *local_4c;
    if (iVar3 != 0) goto LAB_001d5ea8;
LAB_001d6120:
    QArrayData::deallocate(local_4c,2,4);
    iVar3 = *local_50;
    if (iVar3 == 0) goto LAB_001d613c;
LAB_001d5ee8:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_50;
        bVar1 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar1);
      *local_50 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001d613c;
    }
    iVar3 = *local_58;
    if (iVar3 != 0) goto LAB_001d5f28;
LAB_001d6158:
    QArrayData::deallocate(local_58,2,4);
    iVar3 = *local_5c;
  }
  if (iVar3 == 0) {
LAB_001d6174:
    QArrayData::deallocate(local_5c,2,4);
    return;
  }
  if (iVar3 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_5c;
      bVar1 = (bool)hasExclusiveAccess(local_5c);
    } while (!bVar1);
    *local_5c = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_001d6174;
  }
  return;
}

// 0x001d62a8  BatteryRunner::run()
void BatteryRunner::run(int param_1)

{
  QTimer::start(*(undefined4 *)(param_1 + 8));
  QThread::exec(param_1);
  return;
}

// 0x001d62c4  BatteryRunner::BatteryRunner(QObject*)
int * BatteryRunner::BatteryRunner(int *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined1 auStack_34 [4];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  iVar6 = DAT_001d64c0;
  QThread::QThread();
  iVar4 = DAT_001d64c8;
  iVar6 = iVar6 + 0x1d62e0;
  iVar3 = *(int *)(iVar6 + DAT_001d64c4);
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = iVar3 + 8;
  iVar4 = *(int *)(iVar6 + iVar4);
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[7] = iVar4;
  iVar3 = operator new(0x18);
  QTimer::QTimer(iVar3,param_1);
  puVar2 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_001d64cc;
  puVar2[3] = iVar3;
  puVar2[2] = *(undefined4 *)(iVar6 + iVar4);
  puVar2[1] = 1;
  *puVar2 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar2,iVar3,1);
  piVar7 = (int *)param_1[3];
  param_1[2] = iVar3;
  param_1[3] = (int)puVar2;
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
      iVar3 = param_1[2];
    }
    else {
      iVar3 = param_1[2];
    }
  }
  QTimer::setInterval(iVar3,1000);
  local_30 = *(undefined4 *)(iVar6 + DAT_001d64d0);
  local_2c = 0;
  local_28 = *(undefined4 *)(iVar6 + DAT_001d64d4);
  iVar8 = param_1[2];
  local_24 = 0;
  puVar2 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_001d64d8;
  *puVar2 = 1;
  iVar3 = DAT_001d64dc;
  puVar2[1] = *(undefined4 *)(iVar6 + iVar4);
  puVar2[2] = local_28;
  puVar2[3] = local_24;
  QObject::connectImpl
            (auStack_34,iVar8,&local_30,param_1,&local_28,puVar2,0,0,*(undefined4 *)(iVar6 + iVar3))
  ;
  QMetaObject::Connection::~Connection(auStack_34);
  BatteryRunner::refreshBattery(param_1);
  QObject::moveToThread(param_1,param_1);
  return param_1;
}

// 0x001d64e0  BatteryRunner::getInstance()
int * BatteryRunner::getInstance(void)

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

  iVar7 = DAT_001d65d8 + 0x1d64f4;
  piVar6 = *(int **)(iVar7 + DAT_001d65dc);
  if (*piVar6 == 0) {
    iVar3 = operator new(0x24);
    BatteryRunner::BatteryRunner(iVar3,0);
    puVar4 = (undefined4 *)operator new(0x10);
    iVar2 = DAT_001d65e0;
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

// 0x001d667c  BatteryRunner::~BatteryRunner()
int * BatteryRunner::~BatteryRunner(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;

  piVar2 = (int *)param_1[7];
  *param_1 = *(int *)(DAT_001d6774 + 0x1d6694 + DAT_001d6778) + 8;
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_001d66dc;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_001d66dc;
    piVar2 = (int *)param_1[7];
  }
  QArrayData::deallocate(piVar2,2,4,0,param_4);
LAB_001d66dc:
  piVar2 = (int *)param_1[3];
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
  QThread::~QThread(param_1);
  operator delete(param_1);
  return param_1;
}

// 0x001d68a8  BatteryRunner::~BatteryRunner()
int * BatteryRunner::~BatteryRunner(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;

  piVar2 = (int *)param_1[7];
  *param_1 = *(int *)(DAT_001d6998 + 0x1d68c0 + DAT_001d699c) + 8;
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_001d6908;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_001d6908;
    piVar2 = (int *)param_1[7];
  }
  QArrayData::deallocate(piVar2,2,4,0,param_4);
LAB_001d6908:
  piVar2 = (int *)param_1[3];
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
  QThread::~QThread(param_1);
  return param_1;
}

// 0x002923a4  BatteryRunner::metaObject() const
undefined4 BatteryRunner::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_002923cc + 0x2923b8 + DAT_002923d0);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x002923d4  BatteryRunner::batteryInfoUpdated(batteryInfo)
void BatteryRunner::batteryInfoUpdated(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 0;
  local_c = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00292410 + 0x2923e8 + DAT_00292414),0,&local_10);
  return;
}

// 0x00292418  BatteryRunner::shutdownDevice()
void BatteryRunner::shutdownDevice(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00292434 + 0x292430 + DAT_00292438),1,0);
  return;
}

// 0x0029243c  BatteryRunner::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void BatteryRunner::qt_static_metacall
               (undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int *local_c;

  if (param_2 == 0) {
    if (param_3 == 1) {
      BatteryRunner::shutdownDevice();
      return;
    }
    if (param_3 == 2) {
      BatteryRunner::refreshBattery();
      return;
    }
    if (param_3 == 0) {
      puVar4 = (undefined4 *)param_4[1];
      local_14 = puVar4[1];
      local_18 = *puVar4;
      local_10 = puVar4[2];
      local_c = (int *)puVar4[3];
      if (1 < *local_c + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_c);
        } while (!bVar1);
        *local_c = *local_c + 1;
        DataMemoryBarrier(0xf);
      }
      BatteryRunner::batteryInfoUpdated(param_1,&local_18);
      if (*local_c != 0) {
        if (*local_c == -1) {
          return;
        }
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_c;
          bVar1 = (bool)hasExclusiveAccess(local_c);
        } while (!bVar1);
        *local_c = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 != 0) {
          return;
        }
      }
      QArrayData::deallocate(local_c,2,4);
    }
  }
  else if (param_2 == 10) {
    piVar2 = (int *)param_4[1];
    if (*piVar2 == *(int *)(DAT_002925a4 + 0x292454 + DAT_002925a8)) {
      if (piVar2[1] != 0) {
        return;
      }
      uVar3 = 0;
    }
    else {
      if (*piVar2 != *(int *)(DAT_002925a4 + 0x292454 + DAT_002925ac)) {
        return;
      }
      if (piVar2[1] != 0) {
        return;
      }
      uVar3 = 1;
    }
    *(undefined4 *)*param_4 = uVar3;
  }
  return;
}

// 0x002925b0  BatteryRunner::qt_metacast(char const*)
undefined4
BatteryRunner::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_002925fc + 0x292644));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QThread11qt_metacastEPKc_003f50bc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x00292600  BatteryRunner::qt_metacall(QMetaObject::Call, int, void**)
int BatteryRunner::qt_metacall
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = param_4;
  iVar1 = QThread::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 3) {
        BatteryRunner::qt_static_metacall
                  (param_1,0,iVar1,param_4,puVar2);
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 < 3) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -3;
  }
  return iVar1;
}
