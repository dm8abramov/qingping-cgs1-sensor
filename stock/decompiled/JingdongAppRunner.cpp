// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00185ba0  JingdongAppRunner::onChargingUpdated(bool)
void JingdongAppRunner::onChargingUpdated(undefined4 param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(DAT_00185bb8 + 0x185bb0 + DAT_00185bbc) + 0x1c) = param_2;
  return;
}

// 0x00185bc0  JingdongAppRunner::onCapacityUpdated(int)
void JingdongAppRunner::onCapacityUpdated(undefined4 param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(DAT_00185bd8 + 0x185bd0 + DAT_00185bdc) + 0x20) = param_2;
  return;
}

// 0x00185be0  JingdongAppRunner::onTemperatureUnitUpdated(Global::UnitType)
void JingdongAppRunner::onTemperatureUnitUpdated(void)

{
  int *piVar1;

  piVar1 = (int *)GlobalController::getInstance();
  *(uint *)(*(int *)(DAT_00185c1c + 0x185bfc + DAT_00185c20) + 0x30) =
       (uint)(*(int *)(*piVar1 + 0x28) == 0x3002);
  return;
}

// 0x00185c24  JingdongAppRunner::onAirValueUpdated(Global::AirType, float)
void JingdongAppRunner::onAirValueUpdated
               (float param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  iVar1 = DAT_00185d50 + 0x185c3c;
  switch(param_3) {
  case 4:
    iVar2 = *(int *)(iVar1 + DAT_00185d54);
    *(int *)(iVar2 + 0x14) = (int)param_1;
    iVar1 = AirEvalution::getEvalutionIndex(param_1,4);
    *(int *)(iVar2 + 0x24) = iVar1 + 1;
    return;
  case 5:
    iVar2 = *(int *)(iVar1 + DAT_00185d54);
    *(int *)(iVar2 + 0x18) = (int)param_1;
    iVar1 = AirEvalution::getEvalutionIndex(param_1,5);
    *(int *)(iVar2 + 0x28) = iVar1 + 1;
    return;
  case 6:
    break;
  case 7:
    iVar2 = *(int *)(iVar1 + DAT_00185d54);
    *(float *)(iVar2 + 8) = param_1;
    iVar1 = AirEvalution::getEvalutionIndex(7);
    *(int *)(iVar2 + 0x2c) = iVar1 + 1;
    break;
  case 8:
    break;
  case 9:
    break;
  case 10:
    piVar3 = *(int **)(iVar1 + DAT_00185d54);
    piVar3[1] = (int)param_1;
    iVar1 = AirEvalution::getEvalutionIndex(10);
    *piVar3 = iVar1 + 1;
    return;
  case 0xb:
    break;
  case 0xc:
    break;
  case 0xd:
    break;
  case 0xe:
    break;
  case 0xf:
    iVar2 = *(int *)(iVar1 + DAT_00185d54);
    *(float *)(iVar2 + 0x10) = param_1;
    iVar1 = AirEvalution::getEvalutionIndex(0xf);
    *(int *)(iVar2 + 0xc) = iVar1 + 1;
    return;
  }
  return;
}

// 0x00185d58  JingdongAppRunner::onTvocUnitUpdated(Global::UnitType)
void JingdongAppRunner::onTvocUnitUpdated(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;

  piVar1 = (int *)GlobalController::getInstance();
  iVar3 = DAT_00185dbc + 0x185d78;
  if (*(int *)(*piVar1 + 0x2c) == 0x3005) {
    *(undefined4 *)(*(int *)(iVar3 + DAT_00185dc0) + 0x34) = 1;
    return;
  }
  piVar1 = (int *)GlobalController::getInstance();
  if (*(int *)(*piVar1 + 0x2c) == 0x3006) {
    uVar2 = 2;
  }
  else {
    uVar2 = 0;
  }
  *(undefined4 *)(*(int *)(iVar3 + DAT_00185dc0) + 0x34) = uVar2;
  return;
}

// 0x00185dc4  JingdongAppRunner::run()
void JingdongAppRunner::run(void)

{
  (*(code *)PTR__ZN7QThread4execEv_003f58b0)();
  return;
}

// 0x00185dc8  JingdongAppRunner::onConnectedUpdated(bool)
void JingdongAppRunner::onConnectedUpdated(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;

  iVar5 = DAT_001860d0 + 0x185de8;
  if (*(byte *)(param_1 + 0x10) == param_2) {
    return;
  }
  *(char *)(param_1 + 0x10) = (char)param_2;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  QTimer::stop(*(undefined4 *)(param_1 + 8));
  if (*(char *)(param_1 + 0x10) == '\0') {
    **(undefined4 **)(iVar5 + DAT_001860d4) = 0;
    return;
  }
  puVar3 = (undefined4 *)(DAT_001860d8 + 0x185e30);
  **(undefined4 **)(iVar5 + DAT_001860d4) = 1;
  local_34 = (int *)*puVar3;
  if (1 < *local_34 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = *local_34 + 1;
    DataMemoryBarrier(0xf);
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_001860dc + 0x185e74,0x12);
  LOG::LOG(&local_28,&local_34,&local_30);
  local_2c = (int *)QString::fromAscii_helper(DAT_001860e0 + 0x185ea4,0x12);
  LOG::info(&local_28,&local_2c);
  if (*local_2c == 0) {
LAB_00186084:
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
    if (iVar4 + -1 == 0) goto LAB_00186084;
  }
  if (*local_24 == 0) {
LAB_00186074:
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
    if (iVar4 + -1 == 0) goto LAB_00186074;
  }
  if (*local_28 == 0) {
LAB_00186064:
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
    if (iVar4 + -1 == 0) goto LAB_00186064;
  }
  if (*local_30 == 0) {
LAB_00186054:
    QArrayData::deallocate(local_30,2,4);
  }
  else if (*local_30 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_30;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_00186054;
  }
  if (*local_34 != 0) {
    if (*local_34 == -1) goto LAB_00185ff8;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_34;
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 != 0) goto LAB_00185ff8;
  }
  QArrayData::deallocate(local_34,2,4);
LAB_00185ff8:
  puVar3 = (undefined4 *)operator new(0x10);
  iVar2 = DAT_001860e8;
  iVar4 = DAT_001860e4;
  *puVar3 = 1;
  puVar3[1] = *(undefined4 *)(iVar5 + iVar4);
  uVar6 = *(undefined4 *)(iVar5 + iVar2);
  puVar3[3] = 0;
  puVar3[2] = uVar6;
  QTimer::singleShotImpl
            (3000,1,param_1,puVar3);
  return;
}

// 0x001860ec  JingdongAppRunner::JingdongAppRunner(QObject*)
int * JingdongAppRunner::JingdongAppRunner(int *param_1)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined1 auStack_b0 [4];
  undefined1 auStack_ac [4];
  undefined1 auStack_a8 [4];
  undefined1 auStack_a4 [4];
  undefined1 auStack_a0 [4];
  undefined1 auStack_9c [4];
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
  undefined4 local_48;
  undefined4 local_44;
  undefined1 auStack_40 [16];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;

  iVar7 = DAT_001869f0;
  BaseAppRunner::BaseAppRunner();
  iVar5 = DAT_001869fc;
  iVar4 = DAT_001869f8;
  iVar7 = iVar7 + 0x186108;
  iVar3 = *(int *)(iVar7 + DAT_001869f4);
  param_1[2] = 0;
  *param_1 = iVar3 + 8;
  param_1[3] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  uVar8 = *(undefined4 *)(iVar7 + iVar4);
  iVar4 = QSettings::contains(uVar8,iVar5 + 0x186154);
  if (iVar4 != 0) {
    local_28 = 0x80000000;
    local_30 = 0;
    QSettings::value(auStack_40,uVar8,DAT_00186a00 + 0x18618c,&local_30);
    uVar2 = QVariant::toBool(auStack_40);
    *(undefined1 *)((int)param_1 + 0x11) = uVar2;
    QVariant::~QVariant(auStack_40);
    QVariant::~QVariant(&local_30);
  }
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[7] = 0;
  iVar5 = operator new(0x18);
  QTimer::QTimer(iVar5,param_1);
  puVar6 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_00186a04;
  puVar6[3] = iVar5;
  puVar6[2] = *(undefined4 *)(iVar7 + iVar4);
  puVar6[1] = 1;
  *puVar6 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar6,iVar5,1);
  piVar11 = (int *)param_1[3];
  param_1[2] = iVar5;
  param_1[3] = (int)puVar6;
  if (piVar11 != (int *)0x0) {
    piVar9 = piVar11 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar11[2])(piVar11);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar11;
      bVar1 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar1);
    *piVar11 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar11);
    }
    iVar5 = param_1[2];
  }
  *(byte *)(iVar5 + 0x14) = *(byte *)(iVar5 + 0x14) | 1;
  QTimer::setInterval(param_1[2],5000);
  local_98 = *(undefined4 *)(iVar7 + DAT_00186a08);
  local_94 = 0;
  local_90 = *(undefined4 *)(iVar7 + DAT_00186a0c);
  iVar3 = param_1[2];
  local_8c = 0;
  puVar6 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_00186a10;
  *puVar6 = 1;
  iVar5 = DAT_00186a14;
  puVar6[1] = *(undefined4 *)(iVar7 + iVar4);
  puVar6[2] = local_90;
  puVar6[3] = local_8c;
  QObject::connectImpl
            (auStack_b0,iVar3,&local_98,param_1,&local_90,puVar6,0,0,*(undefined4 *)(iVar7 + iVar5))
  ;
  QMetaObject::Connection::~Connection(auStack_b0);
  iVar5 = operator new(8);
  JingdongService::JingdongService(iVar5,0);
  puVar6 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_00186a18;
  puVar6[3] = iVar5;
  puVar6[2] = *(undefined4 *)(iVar7 + iVar4);
  puVar6[1] = 1;
  *puVar6 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar6,iVar5,1);
  piVar11 = (int *)param_1[6];
  param_1[5] = iVar5;
  param_1[6] = (int)puVar6;
  if (piVar11 != (int *)0x0) {
    piVar9 = piVar11 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar11[2])(piVar11);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar11;
      bVar1 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar1);
    *piVar11 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar11);
    }
  }
  piVar11 = (int *)GlobalController::getInstance();
  iVar4 = *(int *)(iVar7 + DAT_00186a1c);
  *(uint *)(iVar4 + 0x30) = (uint)(*(int *)(*piVar11 + 0x28) == 0x3002);
  piVar11 = (int *)GlobalController::getInstance();
  if (*(int *)(*piVar11 + 0x2c) == 0x3005) {
    *(undefined4 *)(iVar4 + 0x34) = 1;
  }
  else {
    piVar11 = (int *)GlobalController::getInstance();
    if (*(int *)(*piVar11 + 0x2c) == 0x3006) {
      uVar8 = 2;
    }
    else {
      uVar8 = 0;
    }
    *(undefined4 *)(iVar4 + 0x34) = uVar8;
  }
  BatteryManager::getInstance();
  piVar11 = (int *)BatteryManager::getInstance();
  iVar3 = *piVar11;
  iVar5 = *(int *)(iVar3 + 0x18);
  iVar5 = QString::compare_helper
                    (iVar5 + *(int *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 4),
                     DAT_00186a20 + 0x186470,0xffffffff,1);
  if (iVar5 != 0) {
    iVar5 = *(int *)(iVar3 + 0x18);
    iVar5 = QString::compare_helper
                      (iVar5 + *(int *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 4),
                       DAT_00186a64 + 0x18692c,0xffffffff,1);
    if (iVar5 != 0) {
      uVar8 = 0;
      goto LAB_0018648c;
    }
  }
  uVar8 = 1;
LAB_0018648c:
  *(undefined4 *)(iVar4 + 0x1c) = uVar8;
  BatteryManager::getInstance();
  piVar11 = (int *)BatteryManager::getInstance();
  *(undefined4 *)(iVar4 + 0x20) = *(undefined4 *)(*piVar11 + 0xc);
  piVar11 = (int *)AirDataController::getInstance();
  iVar4 = *piVar11;
  piVar11 = (int *)piVar11[1];
  if (piVar11 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar1);
    *piVar11 = *piVar11 + 1;
    piVar9 = piVar11 + 1;
    DataMemoryBarrier(0xf);
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = *piVar9 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar9 = (int *)param_1[9];
  param_1[8] = iVar4;
  param_1[9] = (int)piVar11;
  if (piVar9 != (int *)0x0) {
    piVar11 = piVar9 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar11;
      bVar1 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar1);
    *piVar11 = iVar4 + -1;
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
  }
  piVar11 = (int *)GlobalController::getInstance();
  iVar4 = *piVar11;
  piVar11 = (int *)piVar11[1];
  if (piVar11 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar1);
    *piVar11 = *piVar11 + 1;
    piVar9 = piVar11 + 1;
    DataMemoryBarrier(0xf);
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = *piVar9 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar9 = (int *)param_1[0xb];
  param_1[10] = iVar4;
  param_1[0xb] = (int)piVar11;
  if (piVar9 != (int *)0x0) {
    piVar11 = piVar9 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar11;
      bVar1 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar1);
    *piVar11 = iVar4 + -1;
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
  }
  local_88 = *(undefined4 *)(iVar7 + DAT_00186a24);
  local_84 = 0;
  local_80 = *(undefined4 *)(iVar7 + DAT_00186a28);
  iVar3 = param_1[8];
  local_7c = 0;
  puVar6 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_00186a2c;
  *puVar6 = 1;
  iVar5 = DAT_00186a30;
  puVar6[1] = *(undefined4 *)(iVar7 + iVar4);
  puVar6[2] = local_80;
  puVar6[3] = local_7c;
  QObject::connectImpl
            (auStack_ac,iVar3,&local_88,param_1,&local_80,puVar6,0,0,*(undefined4 *)(iVar7 + iVar5))
  ;
  QMetaObject::Connection::~Connection(auStack_ac);
  local_78 = *(undefined4 *)(iVar7 + DAT_00186a34);
  local_74 = 0;
  local_70 = *(undefined4 *)(iVar7 + DAT_00186a38);
  iVar3 = param_1[10];
  local_6c = 0;
  puVar6 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_00186a3c;
  *puVar6 = 1;
  iVar5 = DAT_00186a40;
  puVar6[1] = *(undefined4 *)(iVar7 + iVar4);
  puVar6[2] = local_70;
  puVar6[3] = local_6c;
  uVar10 = *(undefined4 *)(iVar7 + iVar5);
  QObject::connectImpl
            (auStack_a8,iVar3,&local_78,param_1,&local_70,puVar6,0,0,uVar10);
  QMetaObject::Connection::~Connection(auStack_a8);
  local_68 = *(undefined4 *)(iVar7 + DAT_00186a44);
  local_64 = 0;
  local_60 = *(undefined4 *)(iVar7 + DAT_00186a48);
  iVar5 = param_1[10];
  local_5c = 0;
  puVar6 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_00186a4c;
  *puVar6 = 1;
  uVar8 = *(undefined4 *)(iVar7 + iVar4);
  puVar6[2] = local_60;
  puVar6[1] = uVar8;
  puVar6[3] = local_5c;
  QObject::connectImpl
            (auStack_a4,iVar5,&local_68,param_1,&local_60,puVar6,0,0,uVar10);
  QMetaObject::Connection::~Connection(auStack_a4);
  local_58 = *(undefined4 *)(iVar7 + DAT_00186a50);
  local_54 = 0;
  local_50 = *(undefined4 *)(iVar7 + DAT_00186a54);
  iVar5 = param_1[10];
  local_4c = 0;
  puVar6 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_00186a58;
  *puVar6 = 1;
  uVar8 = *(undefined4 *)(iVar7 + iVar4);
  puVar6[2] = local_50;
  puVar6[1] = uVar8;
  puVar6[3] = local_4c;
  QObject::connectImpl
            (auStack_a0,iVar5,&local_58,param_1,&local_50,puVar6,0,0,uVar10);
  QMetaObject::Connection::~Connection(auStack_a0);
  local_48 = *(undefined4 *)(iVar7 + DAT_00186a5c);
  local_44 = 0;
  local_30 = *(undefined4 *)(iVar7 + DAT_00186a60);
  iVar7 = param_1[10];
  local_2c = 0;
  puVar6 = (undefined4 *)operator new(0x10);
  puVar6[3] = local_2c;
  puVar6[2] = local_30;
  *puVar6 = 1;
  puVar6[1] = uVar8;
  QObject::connectImpl
            (auStack_9c,iVar7,&local_48,param_1,&local_30,puVar6,0,0,uVar10);
  QMetaObject::Connection::~Connection(auStack_9c);
  QObject::moveToThread(param_1,param_1);
  return param_1;
}

// 0x00186a6c  JingdongAppRunner::isPrivateKeyValid()
int JingdongAppRunner::isPrivateKeyValid(void)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  int *local_34;
  int *local_30;
  int *local_2c;
  undefined1 auStack_28 [8];
  int *local_20;
  int *local_1c;

  local_20 = (int *)QString::fromAscii_helper(DAT_00186dcc + 0x186a84,0x18);
  QFile::QFile(auStack_28,&local_20);
  if (*local_20 == 0) {
LAB_00186d50:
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
    if (iVar2 + -1 == 0) goto LAB_00186d50;
  }
  iVar2 = QFile::exists(auStack_28);
  if ((iVar2 != 0) &&
     (uVar3 = QFile::size(auStack_28),
     (int)(uint)((int)uVar3 == 0) <= (int)((ulonglong)uVar3 >> 0x20))) goto LAB_00186cbc;
  local_34 = *(int **)(DAT_00186dd0 + 0x186af8);
  if (1 < *local_34 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = *local_34 + 1;
    DataMemoryBarrier(0xf);
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_00186dd4 + 0x186b4c,0x11);
  LOG::LOG(&local_20,&local_34,&local_30);
  local_2c = (int *)QString::fromAscii_helper(DAT_00186dd8 + 0x186b64,0x27);
  LOG::error(&local_20,&local_2c);
  if (*local_2c == 0) {
LAB_00186cd0:
    QArrayData::deallocate(local_2c,2,4);
    iVar2 = *local_1c;
    if (iVar2 != 0) goto LAB_00186bc8;
LAB_00186cec:
    QArrayData::deallocate(local_1c,2,4);
    iVar2 = *local_20;
    if (iVar2 == 0) goto LAB_00186d08;
LAB_00186c08:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_20;
        bVar1 = (bool)hasExclusiveAccess(local_20);
      } while (!bVar1);
      *local_20 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00186d08;
    }
    iVar2 = *local_30;
    if (iVar2 != 0) goto LAB_00186c48;
LAB_00186d24:
    QArrayData::deallocate(local_30,2,4);
    iVar2 = *local_34;
    if (iVar2 == 0) goto LAB_00186d40;
LAB_00186c88:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00186d40;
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
      if (iVar2 + -1 == 0) goto LAB_00186cd0;
    }
    iVar2 = *local_1c;
    if (iVar2 == 0) goto LAB_00186cec;
LAB_00186bc8:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_1c;
        bVar1 = (bool)hasExclusiveAccess(local_1c);
      } while (!bVar1);
      *local_1c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00186cec;
    }
    iVar2 = *local_20;
    if (iVar2 != 0) goto LAB_00186c08;
LAB_00186d08:
    QArrayData::deallocate(local_20,2,4);
    iVar2 = *local_30;
    if (iVar2 == 0) goto LAB_00186d24;
LAB_00186c48:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00186d24;
    }
    iVar2 = *local_34;
    if (iVar2 != 0) goto LAB_00186c88;
LAB_00186d40:
    QArrayData::deallocate(local_34,2,4);
  }
  iVar2 = 0;
LAB_00186cbc:
  QFile::~QFile(auStack_28);
  return iVar2;
}

// 0x00186ddc  JingdongAppRunner::startService()
void JingdongAppRunner::startService(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  code *pcVar7;
  int iVar8;
  int *local_bc;
  int *local_b8;
  int *local_b4;
  int *local_b0;
  int local_ac;
  int *local_a8;
  int *local_a4;
  int *local_a0;
  int *local_9c;
  int *local_98;
  int *local_94;
  int *local_90;
  int *local_8c;
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [8];
  int *local_70 [4];
  int *local_60 [4];
  int *local_50 [4];
  int *local_40;
  int *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;

  iVar8 = DAT_00187d20 + 0x186dfc;
  if (*(char *)(param_1 + 0x10) == '\0') {
    return;
  }
  iVar2 = JingdongAppRunner::isPrivateKeyValid();
  if (iVar2 == 0) {
    local_70[0] = *(int **)(DAT_00187d24 + 0x186e20);
    if (1 < *local_70[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_70[0]);
      } while (!bVar1);
      *local_70[0] = *local_70[0] + 1;
      DataMemoryBarrier(0xf);
    }
    local_60[0] = (int *)QString::fromAscii_helper(DAT_00187d28 + 0x186e8c,0xc);
    LOG::LOG(&local_40,local_70,local_60);
    local_50[0] = (int *)QString::fromAscii_helper(DAT_00187d2c + 0x186e90,0x15);
    LOG::info(&local_40,local_50);
    if (*local_50[0] == 0) {
LAB_00187bf8:
      QArrayData::deallocate(local_50[0],2,4);
    }
    else if (*local_50[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_50[0];
        bVar1 = (bool)hasExclusiveAccess(local_50[0]);
      } while (!bVar1);
      *local_50[0] = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00187bf8;
    }
    if (*local_3c == 0) {
LAB_00187be8:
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
      if (iVar2 + -1 == 0) goto LAB_00187be8;
    }
    if (*local_40 == 0) {
LAB_00187bd8:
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
      if (iVar2 + -1 == 0) goto LAB_00187bd8;
    }
    if (*local_60[0] == 0) {
LAB_00187bc8:
      QArrayData::deallocate(local_60[0],2,4);
    }
    else if (*local_60[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_60[0];
        bVar1 = (bool)hasExclusiveAccess(local_60[0]);
      } while (!bVar1);
      *local_60[0] = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00187bc8;
    }
    if (*local_70[0] == 0) {
LAB_00187bb8:
      QArrayData::deallocate(local_70[0],2,4);
    }
    else if (*local_70[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_70[0];
        bVar1 = (bool)hasExclusiveAccess(local_70[0]);
      } while (!bVar1);
      *local_70[0] = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00187bb8;
    }
    local_bc = (int *)QString::fromAscii_helper(DAT_00187d30 + 0x186ff4,5);
    piVar3 = (int *)GlobalController::getInstance();
    if (*(int *)(*piVar3 + 0xc) == 0x1001) {
      QString::fromUtf8_helper(&local_94,DAT_00187d70 + 0x187cc4,5);
      piVar4 = local_94;
      piVar3 = local_bc;
      local_94 = local_bc;
      local_bc = piVar4;
      if (*piVar3 == 0) {
LAB_00187d0c:
        QArrayData::deallocate(piVar3,2,4);
      }
      else if (*piVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_00187d0c;
      }
    }
    else {
      piVar3 = (int *)GlobalController::getInstance();
      if (*(int *)(*piVar3 + 0xc) == 0x1001) {
        QString::fromUtf8_helper(&local_90,DAT_00187d84 + 0x1880ec,5);
        piVar4 = local_90;
        piVar3 = local_bc;
        local_90 = local_bc;
        local_bc = piVar4;
        if (*piVar3 == 0) {
LAB_00188134:
          QArrayData::deallocate(piVar3,2,4);
        }
        else if (*piVar3 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar2 = *piVar3;
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = iVar2 + -1;
          DataMemoryBarrier(0xf);
          if (iVar2 + -1 == 0) goto LAB_00188134;
        }
      }
      else {
        QString::fromUtf8_helper(&local_8c,DAT_00187d34 + 0x18703c,5);
        piVar4 = local_8c;
        piVar3 = local_bc;
        local_8c = local_bc;
        local_bc = piVar4;
        if (*piVar3 == 0) {
LAB_00187084:
          QArrayData::deallocate(piVar3,2,4);
        }
        else if (*piVar3 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar2 = *piVar3;
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = iVar2 + -1;
          DataMemoryBarrier(0xf);
          if (iVar2 + -1 == 0) goto LAB_00187084;
        }
      }
    }
    piVar3 = *(int **)(iVar8 + DAT_00187d38);
    local_b8 = piVar3;
    QJsonObject::QJsonObject(auStack_88);
    local_40 = (int *)QString::fromAscii_helper(DAT_00187d3c + 0x1870c8,4);
    QJsonValue::QJsonValue(local_70,&local_bc);
    QJsonObject::insert(auStack_80,auStack_88,&local_40,local_70);
    QJsonValue::~QJsonValue(local_70);
    if (*local_40 == 0) {
LAB_00187ba8:
      QArrayData::deallocate(local_40,2,4);
    }
    else if (*local_40 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_00187ba8;
    }
    QJsonObject::QJsonObject(auStack_78,auStack_88);
    HttpHandler::jsonToString(&local_b0,auStack_78);
    local_b4 = *(int **)(DAT_00187d40 + 0x187370);
    if (1 < *local_b4 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_b4);
      } while (!bVar1);
      *local_b4 = *local_b4 + 1;
      DataMemoryBarrier(0xf);
    }
    QString::append(&local_b4,&local_b0);
    if (*local_b0 == 0) {
LAB_00187b98:
      QArrayData::deallocate(local_b0,2,4);
    }
    else if (*local_b0 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_b0;
        bVar1 = (bool)hasExclusiveAccess(local_b0);
      } while (!bVar1);
      *local_b0 = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_00187b98;
    }
    QJsonObject::~QJsonObject(auStack_78);
    piVar4 = (int *)operator new(0x88);
    HttpHandler::HttpHandler(piVar4,0);
    piVar5 = (int *)QtSharedPointer::ExternalRefCountData::getAndRef(piVar4);
    if ((piVar5 == (int *)0x0) || (piVar5[1] == 0)) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)software_udf(0,0x1881b8);
      (*pcVar7)();
    }
    pcVar7 = *(code **)(*piVar4 + 0x38);
    local_40 = local_b4;
    if (1 < *local_b4 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_b4);
      } while (!bVar1);
      *local_b4 = *local_b4 + 1;
      DataMemoryBarrier(0xf);
    }
    QVariant::QVariant(local_60,DAT_00187d44 + 0x187274);
    (*pcVar7)(piVar4,&local_40,local_60);
    QVariant::~QVariant(local_60);
    if (*local_40 == 0) {
LAB_00187b88:
      QArrayData::deallocate(local_40,2,4);
    }
    else if (*local_40 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_00187b88;
    }
    piVar6 = piVar4;
    if (piVar5[1] == 0) {
      piVar6 = (int *)0x0;
    }
    iVar8 = HandlerBaseClass::waitForFinished(piVar6,10000);
    if (iVar8 != 0) {
      local_30 = DAT_00187d48 + 0x187308;
      local_40 = (int *)&DAT_00000002;
      local_3c = (int *)0x0;
      local_38 = 0;
      local_34 = 0;
      QMessageLogger::debug(&local_ac,&local_40);
      piVar6 = piVar4;
      if (piVar5[1] == 0) {
        piVar6 = (int *)0x0;
      }
      (**(code **)(*piVar6 + 0x34))(&local_a8);
      QDebug::putString(&local_ac,(int)local_a8 + local_a8[3],local_a8[1]);
      if (*(char *)(local_ac + 0x14) != '\0') {
        QTextStream::operator<<(local_ac,0x20);
      }
      if (piVar5[1] == 0) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)software_udf(0,0x1881c0);
        (*pcVar7)();
      }
      local_50[0] = (int *)piVar4[0x1a];
      if (1 < *local_50[0] + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_50[0]);
        } while (!bVar1);
        *local_50[0] = *local_50[0] + 1;
        DataMemoryBarrier(0xf);
      }
      QDebug::putString(&local_ac,(int)local_50[0] + local_50[0][3],local_50[0][1]);
      if (*(char *)(local_ac + 0x14) != '\0') {
        QTextStream::operator<<(local_ac,0x20);
      }
      if (*local_50[0] == 0) {
LAB_00187420:
        QArrayData::deallocate(local_50[0],2,4);
      }
      else if (*local_50[0] != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar8 = *local_50[0];
          bVar1 = (bool)hasExclusiveAccess(local_50[0]);
        } while (!bVar1);
        *local_50[0] = iVar8 + -1;
        DataMemoryBarrier(0xf);
        if (iVar8 + -1 == 0) goto LAB_00187420;
      }
      if (*local_a8 == 0) {
LAB_0018746c:
        QArrayData::deallocate(local_a8,2,4);
      }
      else if (*local_a8 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar8 = *local_a8;
          bVar1 = (bool)hasExclusiveAccess(local_a8);
        } while (!bVar1);
        *local_a8 = iVar8 + -1;
        DataMemoryBarrier(0xf);
        if (iVar8 + -1 == 0) goto LAB_0018746c;
      }
      QDebug::~QDebug(&local_ac);
      if (piVar5[1] == 0) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)software_udf(0,0x187b54);
        (*pcVar7)();
      }
      if ((char)piVar4[0xd] != '\0') {
        if (piVar5[1] == 0) {
          piVar4 = (int *)0x0;
        }
        QVariant::QVariant(local_50,piVar4 + 0x16);
        QVariant::toJsonObject(local_60,local_50);
        QVariant::~QVariant(local_50);
        local_40 = (int *)QString::fromAscii_helper(DAT_00187d74 + 0x187dc8,3);
        iVar8 = QJsonObject::contains(local_60,&local_40);
        if (*local_40 == 0) {
LAB_001881c4:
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
          if (iVar2 + -1 == 0) goto LAB_001881c4;
        }
        if (iVar8 != 0) {
          local_50[0] = (int *)QString::fromAscii_helper(DAT_00187d78 + 0x187e34,3);
          QJsonObject::value(&local_40,local_60,local_50);
          QJsonValue::toString(&local_a4,&local_40);
          piVar6 = local_a4;
          piVar4 = local_b8;
          local_a4 = local_b8;
          local_b8 = piVar6;
          if (*piVar4 == 0) {
LAB_00188224:
            QArrayData::deallocate(piVar4,2,4);
          }
          else if (*piVar4 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar8 = *piVar4;
              bVar1 = (bool)hasExclusiveAccess(piVar4);
            } while (!bVar1);
            *piVar4 = iVar8 + -1;
            DataMemoryBarrier(0xf);
            if (iVar8 + -1 == 0) goto LAB_00188224;
          }
          QJsonValue::~QJsonValue(&local_40);
          if (*local_50[0] == 0) {
LAB_00188214:
            QArrayData::deallocate(local_50[0],2,4);
          }
          else if (*local_50[0] != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar8 = *local_50[0];
              bVar1 = (bool)hasExclusiveAccess(local_50[0]);
            } while (!bVar1);
            *local_50[0] = iVar8 + -1;
            DataMemoryBarrier(0xf);
            if (iVar8 + -1 == 0) goto LAB_00188214;
          }
          local_50[0] = (int *)QString::fromAscii_helper(DAT_00187d7c + 0x187ef4,0xf);
          QString::arg(&local_a0,local_50,&local_b8,0,0x20);
          local_40 = (int *)QString::fromAscii_helper(DAT_00187d80 + 0x187f30,0x18);
          QString::arg(&local_9c,&local_a0,&local_40,0,0x20);
          if (local_9c == piVar3) {
            iVar8 = 0;
          }
          else {
            iVar8 = (int)local_9c + local_9c[3];
          }
          QString::toLocal8Bit_helper(&local_98,iVar8,local_9c[1]);
          system((char *)((int)local_98 + local_98[3]));
          if (*local_98 == 0) {
LAB_00188204:
            QArrayData::deallocate(local_98,1,4);
          }
          else if (*local_98 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar8 = *local_98;
              bVar1 = (bool)hasExclusiveAccess(local_98);
            } while (!bVar1);
            *local_98 = iVar8 + -1;
            DataMemoryBarrier(0xf);
            if (iVar8 + -1 == 0) goto LAB_00188204;
          }
          if (*local_9c == 0) {
LAB_001881f4:
            QArrayData::deallocate(local_9c,2,4);
          }
          else if (*local_9c != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar8 = *local_9c;
              bVar1 = (bool)hasExclusiveAccess(local_9c);
            } while (!bVar1);
            *local_9c = iVar8 + -1;
            DataMemoryBarrier(0xf);
            if (iVar8 + -1 == 0) goto LAB_001881f4;
          }
          if (*local_40 == 0) {
LAB_001881e4:
            QArrayData::deallocate(local_40,2,4);
          }
          else if (*local_40 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar8 = *local_40;
              bVar1 = (bool)hasExclusiveAccess(local_40);
            } while (!bVar1);
            *local_40 = iVar8 + -1;
            DataMemoryBarrier(0xf);
            if (iVar8 + -1 == 0) goto LAB_001881e4;
          }
          if (*local_a0 == 0) {
LAB_001881d4:
            QArrayData::deallocate(local_a0,2,4);
          }
          else if (*local_a0 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar8 = *local_a0;
              bVar1 = (bool)hasExclusiveAccess(local_a0);
            } while (!bVar1);
            *local_a0 = iVar8 + -1;
            DataMemoryBarrier(0xf);
            if (iVar8 + -1 == 0) goto LAB_001881d4;
          }
          if (*local_50[0] == 0) {
LAB_00188238:
            QArrayData::deallocate(local_50[0],2,4);
          }
          else if (*local_50[0] != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar8 = *local_50[0];
              bVar1 = (bool)hasExclusiveAccess(local_50[0]);
            } while (!bVar1);
            *local_50[0] = iVar8 + -1;
            DataMemoryBarrier(0xf);
            if (iVar8 + -1 == 0) goto LAB_00188238;
          }
        }
        QJsonObject::~QJsonObject(local_60);
      }
    }
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) {
      operator delete(piVar5);
    }
    if (*local_b4 == 0) {
LAB_00187b68:
      QArrayData::deallocate(local_b4,2,4);
    }
    else if (*local_b4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_b4;
        bVar1 = (bool)hasExclusiveAccess(local_b4);
      } while (!bVar1);
      *local_b4 = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_00187b68;
    }
    QJsonObject::~QJsonObject(auStack_88);
    if (*local_b8 == 0) {
LAB_00187b58:
      QArrayData::deallocate(local_b8,2,4);
    }
    else if (*local_b8 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_b8;
        bVar1 = (bool)hasExclusiveAccess(local_b8);
      } while (!bVar1);
      *local_b8 = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_00187b58;
    }
    if (*local_bc == 0) {
LAB_00187b78:
      QArrayData::deallocate(local_bc,2,4);
    }
    else if (*local_bc != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_bc;
        bVar1 = (bool)hasExclusiveAccess(local_bc);
      } while (!bVar1);
      *local_bc = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_00187b78;
    }
  }
  iVar8 = JingdongAppRunner::isPrivateKeyValid(param_1);
  if (iVar8 == 0) {
    local_70[0] = *(int **)(DAT_00187d64 + 0x187964);
    if (1 < *local_70[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_70[0]);
      } while (!bVar1);
      *local_70[0] = *local_70[0] + 1;
      DataMemoryBarrier(0xf);
    }
    local_60[0] = (int *)QString::fromAscii_helper(DAT_00187d68 + 0x1879d0,0xc);
    LOG::LOG(&local_40,local_70,local_60);
    local_50[0] = (int *)QString::fromAscii_helper(DAT_00187d6c + 0x1879d0,0x1b);
    LOG::error(&local_40,local_50);
    if (*local_50[0] == 0) {
LAB_00187c20:
      QArrayData::deallocate(local_50[0],2,4);
    }
    else if (*local_50[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_50[0];
        bVar1 = (bool)hasExclusiveAccess(local_50[0]);
      } while (!bVar1);
      *local_50[0] = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_00187c20;
    }
    if (*local_3c == 0) {
LAB_00187c10:
      QArrayData::deallocate(local_3c,2,4);
    }
    else if (*local_3c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_3c;
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_00187c10;
    }
    if (*local_40 == 0) {
LAB_00187ca0:
      QArrayData::deallocate(local_40,2,4);
    }
    else if (*local_40 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_00187ca0;
    }
    if (*local_60[0] == 0) {
LAB_00187c90:
      QArrayData::deallocate(local_60[0],2,4);
    }
    else if (*local_60[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_60[0];
        bVar1 = (bool)hasExclusiveAccess(local_60[0]);
      } while (!bVar1);
      *local_60[0] = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_00187c90;
    }
    if (*local_70[0] != 0) {
      if (*local_70[0] == -1) goto LAB_00187b24;
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_70[0];
        bVar1 = (bool)hasExclusiveAccess(local_70[0]);
      } while (!bVar1);
      *local_70[0] = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 != 0) goto LAB_00187b24;
    }
    QArrayData::deallocate(local_70[0],2,4);
LAB_00187b24:
    iVar8 = *(int *)(param_1 + 0x1c) + 1;
    *(int *)(param_1 + 0x1c) = iVar8;
    if (iVar8 < 3) {
      QTimer::start(*(undefined4 *)(param_1 + 8));
      return;
    }
    *(undefined4 *)(param_1 + 0x1c) = 0;
    QTimer::stop();
    return;
  }
  local_70[0] = *(int **)(DAT_00187d4c + 0x1875a8);
  if (1 < *local_70[0] + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_70[0]);
    } while (!bVar1);
    *local_70[0] = *local_70[0] + 1;
    DataMemoryBarrier(0xf);
  }
  local_60[0] = (int *)QString::fromAscii_helper(DAT_00187d50 + 0x187614,0xc);
  LOG::LOG(&local_40,local_70,local_60);
  local_50[0] = (int *)QString::fromAscii_helper(DAT_00187d54 + 0x187614,0x15);
  LOG::info(&local_40,local_50);
  if (*local_50[0] == 0) {
LAB_00187c70:
    QArrayData::deallocate(local_50[0],2,4);
  }
  else if (*local_50[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_50[0];
      bVar1 = (bool)hasExclusiveAccess(local_50[0]);
    } while (!bVar1);
    *local_50[0] = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_00187c70;
  }
  if (*local_3c == 0) {
LAB_00187c60:
    QArrayData::deallocate(local_3c,2,4);
  }
  else if (*local_3c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_3c;
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_00187c60;
  }
  if (*local_40 == 0) {
LAB_00187c50:
    QArrayData::deallocate(local_40,2,4);
  }
  else if (*local_40 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_40;
      bVar1 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar1);
    *local_40 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_00187c50;
  }
  if (*local_60[0] == 0) {
LAB_00187c40:
    QArrayData::deallocate(local_60[0],2,4);
  }
  else if (*local_60[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_60[0];
      bVar1 = (bool)hasExclusiveAccess(local_60[0]);
    } while (!bVar1);
    *local_60[0] = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_00187c40;
  }
  if (*local_70[0] == 0) {
LAB_00187c30:
    QArrayData::deallocate(local_70[0],2,4);
  }
  else if (*local_70[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_70[0];
      bVar1 = (bool)hasExclusiveAccess(local_70[0]);
    } while (!bVar1);
    *local_70[0] = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_00187c30;
  }
  if (*(char *)(param_1 + 0x11) == '\0') {
    return;
  }
  iVar8 = QThread::isRunning(*(undefined4 *)(param_1 + 0x14));
  if (iVar8 != 0) {
    return;
  }
  local_70[0] = *(int **)(DAT_00187d58 + 0x187790);
  if (1 < *local_70[0] + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_70[0]);
    } while (!bVar1);
    *local_70[0] = *local_70[0] + 1;
    DataMemoryBarrier(0xf);
  }
  local_60[0] = (int *)QString::fromAscii_helper(DAT_00187d5c + 0x187800,0xc);
  LOG::LOG(&local_40,local_70,local_60);
  local_50[0] = (int *)QString::fromAscii_helper(DAT_00187d60 + 0x1877f8,0x11);
  LOG::info(&local_40,local_50);
  if (*local_50[0] == 0) {
LAB_00188180:
    QArrayData::deallocate(local_50[0],2,4);
  }
  else if (*local_50[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_50[0];
      bVar1 = (bool)hasExclusiveAccess(local_50[0]);
    } while (!bVar1);
    *local_50[0] = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_00188180;
  }
  if (*local_3c == 0) {
LAB_00188170:
    QArrayData::deallocate(local_3c,2,4);
  }
  else if (*local_3c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_3c;
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_00188170;
  }
  if (*local_40 == 0) {
LAB_00188160:
    QArrayData::deallocate(local_40,2,4);
  }
  else if (*local_40 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_40;
      bVar1 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar1);
    *local_40 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_00188160;
  }
  if (*local_60[0] == 0) {
LAB_001881a0:
    QArrayData::deallocate(local_60[0],2,4);
  }
  else if (*local_60[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_60[0];
      bVar1 = (bool)hasExclusiveAccess(local_60[0]);
    } while (!bVar1);
    *local_60[0] = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_001881a0;
  }
  if (*local_70[0] != 0) {
    if (*local_70[0] == -1) goto LAB_00187948;
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_70[0];
      bVar1 = (bool)hasExclusiveAccess(local_70[0]);
    } while (!bVar1);
    *local_70[0] = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 != 0) goto LAB_00187948;
  }
  QArrayData::deallocate(local_70[0],2,4);
LAB_00187948:
  QThread::start(*(undefined4 *)(param_1 + 0x14),7);
  return;
}

// 0x001884cc  JingdongAppRunner::getPairCode()
void JingdongAppRunner::getPairCode(int param_1)

{
  int iVar1;
  undefined1 auStack_20 [16];

  iVar1 = DAT_0018855c + 0x1884ec;
  if (*(char *)(param_1 + 0x11) == '\0') {
    *(undefined1 *)(param_1 + 0x11) = 1;
    QVariant::QVariant(auStack_20);
    QSettings::setValue
              (*(undefined4 *)(iVar1 + DAT_00188564),DAT_00188560 + 0x188518,auStack_20);
    QVariant::~QVariant(auStack_20);
  }
  iVar1 = QThread::isRunning(*(undefined4 *)(param_1 + 0x14));
  if (iVar1 == 0) {
    JingdongAppRunner::startService(param_1);
    QThread::sleep(5);
  }
  joylink_set_activite();
  return;
}

// 0x00281570  JingdongAppRunner::metaObject() const
undefined4 JingdongAppRunner::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_00281598 + 0x281584 + DAT_0028159c);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x002815a0  JingdongAppRunner::qt_metacast(char const*)
undefined4
JingdongAppRunner::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar1 = strcmp(param_2,(char *)(DAT_002815ec + 0x281704));
  if (iVar1 == 0) {
    return param_1;
  }
  uVar2 = BaseAppRunner::qt_metacast(param_1,param_2,extraout_r2,param_4);
  return uVar2;
}

// 0x002815f0  JingdongAppRunner::qt_metacall(QMetaObject::Call, int, void**)
int JingdongAppRunner::qt_metacall
              (int *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  code *pcVar3;

  iVar1 = DAT_00281768;
  iVar2 = BaseAppRunner::qt_metacall();
  if (iVar2 < 0) {
    return iVar2;
  }
  if (param_2 != 0) {
    if (param_2 != 0xc) {
      return iVar2;
    }
    if (iVar2 < 10) {
      *(undefined4 *)*param_4 = 0xffffffff;
      return iVar2 + -10;
    }
    return iVar2 + -10;
  }
  if (9 < iVar2) goto LAB_00281678;
  switch(iVar2) {
  case 1:
    JingdongAppRunner::onCapacityUpdated(param_1,*(undefined4 *)param_4[1]);
    break;
  case 2:
    JingdongAppRunner::onTemperatureUnitUpdated
              (param_1,*(undefined4 *)param_4[1]);
    break;
  case 3:
    JingdongAppRunner::onTvocUnitUpdated(param_1,*(undefined4 *)param_4[1]);
    break;
  case 4:
    JingdongAppRunner::onAirValueUpdated
              (*(undefined4 *)param_4[2],param_1,*(undefined4 *)param_4[1]);
    break;
  case 5:
    (**(code **)(*param_1 + 0x34))(param_1);
    break;
  case 6:
    pcVar3 = *(code **)(*param_1 + 0x3c);
    if (pcVar3 == *(code **)(iVar1 + 0x281610 + DAT_00281770)) break;
    goto LAB_00281670;
  case 7:
    (**(code **)(*param_1 + 0x44))(param_1,*(undefined1 *)param_4[1]);
    break;
  case 8:
    pcVar3 = *(code **)(*param_1 + 0x40);
    if (pcVar3 == *(code **)(iVar1 + 0x281610 + DAT_0028176c)) break;
LAB_00281670:
    (*pcVar3)(param_1);
    break;
  case 9:
    JingdongAppRunner::startService(param_1);
    break;
  default:
    JingdongAppRunner::onChargingUpdated(param_1,*(undefined1 *)param_4[1]);
  }
LAB_00281678:
  return iVar2 + -10;
}

// 0x00281774  JingdongAppRunner::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void JingdongAppRunner::qt_static_metacall
               (int *param_1,int param_2,undefined4 param_3,int param_4)

{
  code *UNRECOVERED_JUMPTABLE;

  if (param_2 != 0) {
    return;
  }
  switch(param_3) {
  case 0:
    JingdongAppRunner::onChargingUpdated(param_1,**(undefined1 **)(param_4 + 4));
    return;
  case 1:
    JingdongAppRunner::onCapacityUpdated(param_1,**(undefined4 **)(param_4 + 4));
    return;
  case 2:
    JingdongAppRunner::onTemperatureUnitUpdated
              (param_1,**(undefined4 **)(param_4 + 4));
    return;
  case 3:
    JingdongAppRunner::onTvocUnitUpdated
              (param_1,**(undefined4 **)(param_4 + 4));
    return;
  case 4:
    JingdongAppRunner::onAirValueUpdated
              (**(undefined4 **)(param_4 + 8),param_1,**(undefined4 **)(param_4 + 4));
    return;
  case 5:
                    /* WARNING: Could not recover jumptable at 0x00281810. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x34))();
    return;
  case 6:
    UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x3c);
    if (UNRECOVERED_JUMPTABLE == *(code **)(DAT_00281864 + 0x281788 + DAT_00281868)) {
      return;
    }
    break;
  case 7:
                    /* WARNING: Could not recover jumptable at 0x00281844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x44))(param_1,**(undefined1 **)(param_4 + 4));
    return;
  case 8:
    UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x40);
    if (UNRECOVERED_JUMPTABLE == *(code **)(DAT_00281864 + 0x281788 + DAT_0028186c)) {
      return;
    }
    break;
  case 9:
    JingdongAppRunner::startService();
    return;
  default:
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00281830. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1);
  return;
}

// 0x00281870  JingdongAppRunner::removePair()
void JingdongAppRunner::removePair(void)

{
  return;
}

// 0x00281874  JingdongAppRunner::getPairStatus()
void JingdongAppRunner::getPairStatus(void)

{
  return;
}

// 0x00281878  JingdongAppRunner::~JingdongAppRunner()
int * JingdongAppRunner::~JingdongAppRunner(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  iVar5 = DAT_00281a78 + 0x281890;
  piVar4 = (int *)param_1[0xb];
  *param_1 = *(int *)(iVar5 + DAT_00281a7c) + 8;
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
  piVar4 = (int *)param_1[6];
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
  *param_1 = *(int *)(iVar5 + DAT_00281a80) + 8;
  QThread::~QThread(param_1);
  return param_1;
}

// 0x00281a84  JingdongAppRunner::~JingdongAppRunner()
int * JingdongAppRunner::~JingdongAppRunner(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  iVar5 = DAT_00281c8c + 0x281a9c;
  piVar4 = (int *)param_1[0xb];
  *param_1 = *(int *)(iVar5 + DAT_00281c90) + 8;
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
  piVar4 = (int *)param_1[6];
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
  *param_1 = *(int *)(iVar5 + DAT_00281c94) + 8;
  QThread::~QThread(param_1);
  operator delete(param_1);
  return param_1;
}
