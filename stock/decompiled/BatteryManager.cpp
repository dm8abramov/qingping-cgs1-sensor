// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x001d4d24  BatteryManager::onBatteryInfoUpdated(batteryInfo)
void BatteryManager::onBatteryInfoUpdated(int param_1,int *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int *local_24;

  if ((((*param_2 == *(int *)(param_1 + 0xc)) &&
       (iVar5 = operator==(param_2 + 3,param_1 + 0x18), iVar5 != 0)) &&
      ((float)param_2[1] == *(float *)(param_1 + 0x10))) &&
     ((float)param_2[2] == *(float *)(param_1 + 0x14))) {
    return;
  }
  iVar5 = param_2[3];
  iVar5 = QString::compare_helper
                    (iVar5 + *(int *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 4),
                     DAT_001d4fd8 + 0x1d4d6c,0xffffffff,1);
  if (iVar5 == 0) {
LAB_001d4d7c:
    cVar4 = '\x01';
  }
  else {
    iVar5 = param_2[3];
    iVar5 = QString::compare_helper
                      (iVar5 + *(int *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 4),
                       DAT_001d4fe8 + 0x1d4f80,0xffffffff,1);
    if (iVar5 == 0) goto LAB_001d4d7c;
    cVar4 = '\0';
  }
  iVar5 = *(int *)(param_1 + 0x18);
  iVar5 = QString::compare_helper
                    (iVar5 + *(int *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 4),
                     DAT_001d4fdc + 0x1d4da0,0xffffffff,1);
  if (iVar5 == 0) {
LAB_001d4db0:
    cVar3 = '\x01';
  }
  else {
    iVar5 = *(int *)(param_1 + 0x18);
    iVar5 = QString::compare_helper
                      (iVar5 + *(int *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 4),
                       DAT_001d4fe4 + 0x1d4ef8,0xffffffff,1);
    if (iVar5 == 0) goto LAB_001d4db0;
    cVar3 = '\0';
  }
  if (cVar4 != cVar3) {
    iVar5 = param_2[3];
    iVar5 = QString::compare_helper
                      (iVar5 + *(int *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 4),
                       DAT_001d4fe0 + 0x1d4ddc,0xffffffff,1);
    if (iVar5 == 0) {
LAB_001d4dec:
      uVar2 = 1;
    }
    else {
      iVar5 = param_2[3];
      iVar5 = QString::compare_helper
                        (iVar5 + *(int *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 4),
                         DAT_001d4fec + 0x1d4fb4,0xffffffff,1);
      if (iVar5 == 0) goto LAB_001d4dec;
      uVar2 = 0;
    }
    BatteryManager::chargingUpdated(param_1,uVar2);
  }
  iVar5 = *param_2;
  if (iVar5 != *(int *)(param_1 + 0xc)) {
    BatteryManager::capacityUpdated(param_1);
    iVar5 = *param_2;
  }
  *(int *)(param_1 + 0xc) = iVar5;
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 1);
  QString::operator=(param_1 + 0x18,param_2 + 3);
  BatteryManager::batteryChanged(param_1);
  local_2c = *(undefined4 *)(param_1 + 0x10);
  local_28 = *(undefined4 *)(param_1 + 0x14);
  local_30 = *(undefined4 *)(param_1 + 0xc);
  local_24 = *(int **)(param_1 + 0x18);
  if (1 < *local_24 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_24);
    } while (!bVar1);
    *local_24 = *local_24 + 1;
    DataMemoryBarrier(0xf);
  }
  BatteryManager::batteryInfoUpdated(param_1,&local_30);
  if (*local_24 == 0) {
LAB_001d4f10:
    QArrayData::deallocate(local_24,2,4);
    return;
  }
  if (*local_24 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_24;
      bVar1 = (bool)hasExclusiveAccess(local_24);
    } while (!bVar1);
    *local_24 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_001d4f10;
  }
  return;
}

// 0x001d4ff0  BatteryManager::setShowBatteryPrecentage(bool)
void BatteryManager::setShowBatteryPrecentage(int param_1,uint param_2)

{
  int iVar1;
  undefined1 auStack_20 [16];

  iVar1 = DAT_001d505c + 0x1d5010;
  if (*(byte *)(param_1 + 8) != param_2) {
    *(char *)(param_1 + 8) = (char)param_2;
    BatteryManager::isShowBatteryPrecentageChanged();
    QVariant::QVariant(auStack_20,*(undefined1 *)(param_1 + 8));
    QSettings::setValue
              (*(undefined4 *)(iVar1 + DAT_001d5060),DAT_001d5064 + 0x1d5040,auStack_20);
    QVariant::~QVariant(auStack_20);
  }
  return;
}

// 0x001d5068  BatteryManager::BatteryManager(QObject*)
int * BatteryManager::BatteryManager(int *param_1)

{
  bool bVar1;
  undefined1 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined1 auStack_6c [4];
  undefined1 auStack_68 [4];
  int *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 auStack_40 [16];
  undefined4 local_30 [2];
  undefined4 local_28;

  iVar7 = DAT_001d5520;
  QObject::QObject();
  iVar10 = DAT_001d552c;
  iVar6 = DAT_001d5528;
  iVar7 = iVar7 + 0x1d5084;
  *param_1 = *(int *)(iVar7 + DAT_001d5524) + 8;
  iVar6 = *(int *)(iVar7 + iVar6);
  param_1[7] = 0;
  param_1[6] = iVar6;
  param_1[8] = 0;
  QMetaObject::normalizedType(&local_64,iVar10 + 0x1d50b0);
  QMetaType::registerNormalizedType
            (&local_64,*(undefined4 *)(iVar7 + DAT_001d5530),*(undefined4 *)(iVar7 + DAT_001d5534),
             0x10,3,0);
  if (*local_64 == 0) {
LAB_001d5478:
    QArrayData::deallocate(local_64,1,4);
  }
  else if (*local_64 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_64;
      bVar1 = (bool)hasExclusiveAccess(local_64);
    } while (!bVar1);
    *local_64 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_001d5478;
  }
  iVar6 = DAT_001d5538;
  *(undefined1 *)(param_1 + 2) = 0;
  uVar9 = *(undefined4 *)(iVar7 + iVar6);
  iVar6 = QSettings::contains(uVar9,DAT_001d553c + 0x1d5144);
  if (iVar6 == 0) {
    QVariant::QVariant(local_30,(char)param_1[2]);
    QSettings::setValue(uVar9,DAT_001d5560 + 0x1d545c,local_30);
    QVariant::~QVariant(local_30);
  }
  else {
    local_28 = 0x80000000;
    local_30[0] = 0;
    QSettings::value(auStack_40,uVar9,DAT_001d5540 + 0x1d5188,local_30);
    uVar2 = QVariant::toBool(auStack_40);
    *(undefined1 *)(param_1 + 2) = uVar2;
    QVariant::~QVariant(auStack_40);
    QVariant::~QVariant(local_30);
  }
  piVar3 = (int *)BatteryRunner::getInstance();
  piVar5 = (int *)piVar3[1];
  iVar6 = *piVar3;
  if (piVar5 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
    piVar3 = piVar5 + 1;
    DataMemoryBarrier(0xf);
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar3 = (int *)param_1[8];
  param_1[7] = iVar6;
  param_1[8] = (int)piVar5;
  if (piVar3 != (int *)0x0) {
    piVar5 = piVar3 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar6 + -1;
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
    iVar6 = param_1[7];
  }
  piVar3 = *(int **)(iVar6 + 0x1c);
  iVar11 = *(int *)(iVar6 + 0x10);
  iVar10 = *(int *)(iVar6 + 0x14);
  iVar6 = *(int *)(iVar6 + 0x18);
  if (1 < *piVar3 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar5 = (int *)param_1[6];
  param_1[3] = iVar11;
  param_1[4] = iVar10;
  param_1[5] = iVar6;
  param_1[6] = (int)piVar3;
  if (*piVar5 != 0) {
    if (*piVar5 == -1) goto LAB_001d52f0;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 != 0) goto LAB_001d52f0;
  }
  QArrayData::deallocate(piVar5,2,4);
LAB_001d52f0:
  local_60 = *(undefined4 *)(iVar7 + DAT_001d5544);
  local_5c = 0;
  local_58 = *(undefined4 *)(iVar7 + DAT_001d5548);
  iVar11 = param_1[7];
  local_54 = 0;
  puVar4 = (undefined4 *)operator new(0x10);
  iVar6 = DAT_001d554c;
  *puVar4 = 1;
  iVar10 = DAT_001d5550;
  puVar4[1] = *(undefined4 *)(iVar7 + iVar6);
  puVar4[2] = local_58;
  puVar4[3] = local_54;
  uVar8 = *(undefined4 *)(iVar7 + iVar10);
  QObject::connectImpl
            (auStack_6c,iVar11,&local_60,param_1,&local_58,puVar4,0,0,uVar8);
  QMetaObject::Connection::~Connection(auStack_6c);
  local_50 = *(undefined4 *)(iVar7 + DAT_001d5554);
  local_4c = 0;
  local_48 = *(undefined4 *)(iVar7 + DAT_001d5558);
  iVar10 = param_1[7];
  local_44 = 0;
  puVar4 = (undefined4 *)operator new(0x10);
  iVar6 = DAT_001d555c;
  *puVar4 = 1;
  uVar9 = *(undefined4 *)(iVar7 + iVar6);
  puVar4[2] = local_48;
  puVar4[1] = uVar9;
  puVar4[3] = local_44;
  QObject::connectImpl
            (auStack_68,iVar10,&local_50,param_1,&local_48,puVar4,0,0,uVar8);
  QMetaObject::Connection::~Connection(auStack_68);
  QThread::start(param_1[7],7);
  return param_1;
}

// 0x001d5564  BatteryManager::getInstance()
int * BatteryManager::getInstance(void)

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

  iVar7 = DAT_001d565c + 0x1d5578;
  piVar6 = *(int **)(iVar7 + DAT_001d5660);
  if (*piVar6 == 0) {
    iVar3 = operator new(0x24);
    BatteryManager::BatteryManager(iVar3,0);
    puVar4 = (undefined4 *)operator new(0x10);
    iVar2 = DAT_001d5664;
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

// 0x00241030  BatteryManager::isCharging()
undefined4 BatteryManager::isCharging(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  piVar1 = (int *)BatteryManager::getInstance();
  iVar3 = *piVar1;
  iVar2 = *(int *)(iVar3 + 0x18);
  iVar2 = QString::compare_helper
                    (iVar2 + *(int *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 4),
                     DAT_002410b4 + 0x241058,0xffffffff,1);
  if (iVar2 != 0) {
    iVar2 = *(int *)(iVar3 + 0x18);
    iVar2 = QString::compare_helper
                      (iVar2 + *(int *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 4),
                       DAT_002410b8 + 0x241098,0xffffffff,1);
    if (iVar2 != 0) {
      return 0;
    }
  }
  return 1;
}

// 0x00291710  BatteryManager::metaObject() const
undefined4 BatteryManager::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_00291738 + 0x291724 + DAT_0029173c);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x00291740  BatteryManager::batteryChanged()
void BatteryManager::batteryChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0029175c + 0x291758 + DAT_00291760),0,0);
  return;
}

// 0x00291764  BatteryManager::isShowBatteryPrecentageChanged()
void BatteryManager::isShowBatteryPrecentageChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00291780 + 0x29177c + DAT_00291784),1,0);
  return;
}

// 0x00291788  BatteryManager::chargingUpdated(bool)
void BatteryManager::chargingUpdated(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_11;
  undefined4 local_10;
  undefined1 *local_c;

  local_c = &local_11;
  local_10 = 0;
  local_11 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002917cc + 0x2917a0 + DAT_002917d0),2,&local_10);
  return;
}

// 0x002917d4  BatteryManager::capacityUpdated(int)
void BatteryManager::capacityUpdated(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = 0;
  local_14 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00291818 + 0x2917ec + DAT_0029181c),3,&local_10);
  return;
}

// 0x00291820  BatteryManager::batteryInfoUpdated(batteryInfo)
void BatteryManager::batteryInfoUpdated(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 0;
  local_c = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0029185c + 0x291838 + DAT_00291860),4,&local_10);
  return;
}

// 0x00291864  BatteryManager::shutdownDevice()
void BatteryManager::shutdownDevice(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00291880 + 0x29187c + DAT_00291884),5,0);
  return;
}

// 0x00291888  BatteryManager::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void BatteryManager::qt_static_metacall
               (int param_1,int param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  int *piVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int *piStack_14;

  iVar7 = DAT_00291c14 + 0x2918a4;
  if (param_2 != 0) {
    if (param_2 == 10) {
      piVar2 = (int *)param_4[1];
      iVar6 = *piVar2;
      param_4 = (undefined4 *)*param_4;
      if (iVar6 == *(int *)(iVar7 + DAT_00291c18)) {
        uVar5 = 0;
        if (piVar2[1] != 0) {
          return;
        }
      }
      else {
        if (iVar6 != *(int *)(iVar7 + DAT_00291c1c)) {
          if (iVar6 == *(int *)(iVar7 + DAT_00291c20)) {
            if (piVar2[1] == 0) {
              *param_4 = 2;
              return;
            }
            return;
          }
          if (iVar6 == *(int *)(iVar7 + DAT_00291c24)) {
            if (piVar2[1] == 0) {
              *param_4 = 3;
              return;
            }
            return;
          }
          if (iVar6 == *(int *)(iVar7 + DAT_00291c28)) {
            if (piVar2[1] == 0) {
              *param_4 = 4;
              return;
            }
            return;
          }
          if (iVar6 != *(int *)(iVar7 + DAT_00291c2c)) {
            return;
          }
          if (piVar2[1] == 0) {
            *param_4 = 5;
            return;
          }
          return;
        }
        if (piVar2[1] != 0) {
          return;
        }
        uVar5 = 1;
      }
      *param_4 = uVar5;
      return;
    }
    if (param_2 != 1) {
      if (param_2 != 2) {
        return;
      }
      if (param_3 == 0) {
        BatteryManager::setShowBatteryPrecentage(param_1,*(undefined1 *)*param_4);
        return;
      }
      return;
    }
    param_4 = (undefined4 *)*param_4;
    if (param_3 == 1) {
      piVar2 = (int *)BatteryManager::getInstance();
      *param_4 = *(undefined4 *)(*piVar2 + 0xc);
      return;
    }
    if (param_3 != 2) {
      if (param_3 == 0) {
        *(undefined1 *)param_4 = *(undefined1 *)(param_1 + 8);
        return;
      }
      return;
    }
    piVar2 = (int *)BatteryManager::getInstance();
    iVar6 = *piVar2;
    iVar7 = *(int *)(iVar6 + 0x18);
    iVar7 = QString::compare_helper
                      (iVar7 + *(int *)(iVar7 + 0xc),*(undefined4 *)(iVar7 + 4),
                       DAT_00291c30 + 0x291b48,0xffffffff,1);
    if (iVar7 != 0) {
      iVar7 = *(int *)(iVar6 + 0x18);
      iVar7 = QString::compare_helper
                        (iVar7 + *(int *)(iVar7 + 0xc),*(undefined4 *)(iVar7 + 4),
                         DAT_00291c34 + 0x291bec,0xffffffff,1);
      if (iVar7 != 0) {
        uVar3 = 0;
        goto LAB_00291b64;
      }
    }
    uVar3 = 1;
LAB_00291b64:
    *(undefined1 *)param_4 = uVar3;
    return;
  }
  switch(param_3) {
  case 0:
    BatteryManager::batteryChanged();
    break;
  case 1:
    BatteryManager::isShowBatteryPrecentageChanged();
    break;
  case 2:
    BatteryManager::chargingUpdated(param_1,*(undefined1 *)param_4[1]);
    break;
  case 3:
    BatteryManager::capacityUpdated(param_1,*(undefined4 *)param_4[1]);
    break;
  case 4:
    puVar4 = (undefined4 *)param_4[1];
    uStack_1c = puVar4[1];
    uStack_18 = puVar4[2];
    uStack_20 = *puVar4;
    piStack_14 = (int *)puVar4[3];
    if (1 < *piStack_14 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piStack_14);
      } while (!bVar1);
      *piStack_14 = *piStack_14 + 1;
      DataMemoryBarrier(0xf);
    }
    BatteryManager::batteryInfoUpdated(param_1,&uStack_20);
    if (*piStack_14 != 0) {
      if (*piStack_14 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *piStack_14 + -1;
        bVar1 = (bool)hasExclusiveAccess(piStack_14);
      } while (!bVar1);
      *piStack_14 = iVar7;
LAB_00291958:
      DataMemoryBarrier(0xf);
      if (iVar7 != 0) {
        return;
      }
    }
    goto LAB_00291968;
  case 5:
    BatteryManager::shutdownDevice();
    break;
  case 6:
    puVar4 = (undefined4 *)param_4[1];
    uStack_1c = puVar4[1];
    uStack_18 = puVar4[2];
    uStack_20 = *puVar4;
    piStack_14 = (int *)puVar4[3];
    if (1 < *piStack_14 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piStack_14);
      } while (!bVar1);
      *piStack_14 = *piStack_14 + 1;
      DataMemoryBarrier(0xf);
    }
    BatteryManager::onBatteryInfoUpdated(param_1,&uStack_20);
    if (*piStack_14 != 0) {
      if (*piStack_14 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *piStack_14 + -1;
        bVar1 = (bool)hasExclusiveAccess(piStack_14);
      } while (!bVar1);
      *piStack_14 = iVar7;
      goto LAB_00291958;
    }
LAB_00291968:
    QArrayData::deallocate(piStack_14,2,4);
  }
  return;
}

// 0x00291c38  BatteryManager::qt_metacast(char const*)
undefined4
BatteryManager::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_00291c84 + 0x291d4c));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x00291c88  BatteryManager::qt_metacall(QMetaObject::Call, int, void**)
int BatteryManager::qt_metacall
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
    if (iVar1 < 7) {
      BatteryManager::qt_static_metacall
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
          return iVar1 + -3;
        }
        return iVar1;
      }
      BatteryManager::qt_static_metacall
                (param_1,param_2,iVar1,param_4,puVar3);
      return iVar1 + -3;
    }
    if (iVar1 < 7) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
  }
  return iVar1 + -7;
}

// 0x00291d5c  BatteryManager::~BatteryManager()
int * BatteryManager::~BatteryManager(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)param_1[8];
  *param_1 = *(int *)(DAT_00291e4c + 0x291d74 + DAT_00291e50) + 8;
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
  if (*piVar4 != 0) {
    if (*piVar4 == -1) goto LAB_00291e1c;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_00291e1c;
    piVar4 = (int *)param_1[6];
  }
  QArrayData::deallocate(piVar4,2,4,0,param_4);
LAB_00291e1c:
  QObject::~QObject(param_1);
  return param_1;
}

// 0x00291e54  BatteryManager::~BatteryManager()
int * BatteryManager::~BatteryManager(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)param_1[8];
  *param_1 = *(int *)(DAT_00291f4c + 0x291e6c + DAT_00291f50) + 8;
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
  if (*piVar4 != 0) {
    if (*piVar4 == -1) goto LAB_00291f14;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_00291f14;
    piVar4 = (int *)param_1[6];
  }
  QArrayData::deallocate(piVar4,2,4,0,param_4);
LAB_00291f14:
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}
