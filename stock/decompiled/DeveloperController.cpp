// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x001a4c90  DeveloperController::setAdbdServiceEnabled(bool)
void DeveloperController::setAdbdServiceEnabled(int param_1,uint param_2)

{
  int iVar1;
  undefined1 auStack_20 [16];

  iVar1 = DAT_001a4d08 + 0x1a4cb0;
  if (*(byte *)(param_1 + 8) != param_2) {
    *(char *)(param_1 + 8) = (char)param_2;
    DeveloperController::isAdbdServiceEnabledChanged();
    QVariant::QVariant(auStack_20,*(undefined1 *)(param_1 + 8));
    QSettings::setValue
              (*(undefined4 *)(iVar1 + DAT_001a4d0c),DAT_001a4d10 + 0x1a4ce0,auStack_20);
    QVariant::~QVariant(auStack_20);
    DeveloperController::adbdDebuggingUpdated(param_1,*(undefined1 *)(param_1 + 8));
  }
  return;
}

// 0x001a4d14  DeveloperController::setSerialServiceEnabled(bool)
void DeveloperController::setSerialServiceEnabled(int param_1,uint param_2)

{
  int iVar1;
  undefined1 auStack_20 [16];

  iVar1 = DAT_001a4d90 + 0x1a4d34;
  if (*(byte *)(param_1 + 9) != param_2) {
    *(char *)(param_1 + 9) = (char)param_2;
    DeveloperController::isSerialServiceEnabledChanged();
    QVariant::QVariant(auStack_20,*(undefined1 *)(param_1 + 9));
    QSettings::setValue
              (*(undefined4 *)(iVar1 + DAT_001a4d98),DAT_001a4d94 + 0x1a4d64,auStack_20);
    QVariant::~QVariant(auStack_20);
    DeveloperController::serialDebuggingUpdated(param_1,*(undefined1 *)(param_1 + 9));
  }
  return;
}

// 0x001a4d9c  DeveloperController::startEggs(QString)
void DeveloperController::startEggs(undefined4 param_1,int *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 in_stack_ffffffc0;
  undefined2 uVar5;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;

  uVar5 = (undefined2)((uint)in_stack_ffffffc0 >> 0x10);
  local_38 = *(int **)(DAT_001a5548 + 0x1a4db8);
  if (1 < *local_38 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = *local_38 + 1;
    DataMemoryBarrier(0xf);
  }
  local_34 = (int *)QString::fromAscii_helper(DAT_001a554c + 0x1a4df8,9);
  LOG::LOG(&local_28,&local_38,&local_34);
  local_30 = (int *)QString::fromAscii_helper(DAT_001a5550 + 0x1a4e28,0x10);
  QString::arg(&local_2c,&local_30,param_2,0,CONCAT22(uVar5,0x20));
  LOG::info(&local_28,&local_2c);
  if (*local_2c == 0) {
LAB_001a52e0:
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
    if (iVar4 + -1 == 0) goto LAB_001a52e0;
  }
  if (*local_30 == 0) {
LAB_001a52bc:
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
    if (iVar4 + -1 == 0) goto LAB_001a52bc;
  }
  if (*local_24 == 0) {
LAB_001a52ac:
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
    if (iVar4 + -1 == 0) goto LAB_001a52ac;
  }
  if (*local_28 == 0) {
LAB_001a5264:
    QArrayData::deallocate(local_28,2,4);
    iVar4 = *local_34;
    if (iVar4 != 0) goto LAB_001a4f6c;
LAB_001a5280:
    QArrayData::deallocate(local_34,2,4);
    iVar4 = *local_38;
    if (iVar4 == 0) goto LAB_001a529c;
LAB_001a4fac:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001a529c;
    }
  }
  else {
    if (*local_28 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_28;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001a5264;
    }
    iVar4 = *local_34;
    if (iVar4 == 0) goto LAB_001a5280;
LAB_001a4f6c:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001a5280;
    }
    iVar4 = *local_38;
    if (iVar4 != 0) goto LAB_001a4fac;
LAB_001a529c:
    QArrayData::deallocate(local_38,2,4);
  }
  iVar4 = *param_2;
  iVar4 = QString::compare_helper
                    (iVar4 + *(int *)(iVar4 + 0xc),*(undefined4 *)(iVar4 + 4),
                     DAT_001a5554 + 0x1a4ffc,0xffffffff,1);
  if (iVar4 == 0) {
    DeveloperController::setAdbdServiceEnabled(param_1,1);
    return;
  }
  iVar4 = *param_2;
  iVar4 = QString::compare_helper
                    (iVar4 + *(int *)(iVar4 + 0xc),*(undefined4 *)(iVar4 + 4),
                     DAT_001a5558 + 0x1a5028,0xffffffff,1);
  if (iVar4 == 0) {
    DeveloperController::setAdbdServiceEnabled(param_1);
    return;
  }
  iVar4 = *param_2;
  iVar4 = QString::compare_helper
                    (iVar4 + *(int *)(iVar4 + 0xc),*(undefined4 *)(iVar4 + 4),
                     DAT_001a555c + 0x1a5054,0xffffffff,1);
  if (iVar4 == 0) {
    DeveloperController::setSerialServiceEnabled(param_1,1);
    return;
  }
  iVar4 = *param_2;
  iVar4 = QString::compare_helper
                    (iVar4 + *(int *)(iVar4 + 0xc),*(undefined4 *)(iVar4 + 4),
                     DAT_001a5560 + 0x1a5080,0xffffffff,1);
  if (iVar4 == 0) {
    DeveloperController::setSerialServiceEnabled(param_1);
    return;
  }
  local_28 = (int *)QString::fromAscii_helper(DAT_001a5564 + 0x1a50a0,5);
  iVar4 = QString::indexOf(param_2,&local_28,0,1);
  if (*local_28 == 0) {
LAB_001a5310:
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
    if (iVar3 + -1 == 0) goto LAB_001a5310;
  }
  if (iVar4 != -1) {
    local_2c = (int *)*param_2;
    if (1 < *local_2c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = *local_2c + 1;
      DataMemoryBarrier(0xf);
    }
    uVar2 = QString::remove(&local_2c,0,5);
    QString::operator=(&local_2c,uVar2);
    uVar2 = QString::remove(&local_2c,local_2c[1] + -1,1);
    QString::operator=(&local_2c,uVar2);
    local_28 = local_2c;
    if (1 < *local_2c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = *local_2c + 1;
      DataMemoryBarrier(0xf);
    }
    DeveloperController::runCommand(param_1,&local_28);
    if (*local_28 != 0) {
      if (*local_28 == -1) goto LAB_001a5204;
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_28;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 != 0) goto LAB_001a5204;
    }
    QArrayData::deallocate(local_28,2,4);
LAB_001a5204:
    if (*local_2c != 0) {
      if (*local_2c == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 != 0) {
        return;
      }
    }
    QArrayData::deallocate(local_2c,2,4);
    return;
  }
  local_28 = (int *)QString::fromAscii_helper(DAT_001a5568 + 0x1a5330,0xe);
  iVar4 = QString::indexOf(param_2,&local_28,0,1);
  if (*local_28 == 0) {
LAB_001a53a0:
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
    if (iVar3 + -1 == 0) goto LAB_001a53a0;
  }
  if (iVar4 != -1) {
    DeveloperController::rebootLoader(param_1);
    return;
  }
  local_28 = (int *)QString::fromAscii_helper(DAT_001a556c + 0x1a53c0,0xc);
  iVar4 = QString::indexOf(param_2,&local_28,0,1);
  if (*local_28 == 0) {
LAB_001a5430:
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
    if (iVar3 + -1 == 0) goto LAB_001a5430;
  }
  if (iVar4 != -1) {
    DeveloperController::clearUselessFiles(param_1);
    return;
  }
  local_28 = (int *)QString::fromAscii_helper(DAT_001a5570 + 0x1a5450,0xc);
  iVar4 = QString::indexOf(param_2,&local_28,0,1);
  if (*local_28 != 0) {
    if (*local_28 == -1) goto LAB_001a54ac;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_28;
      bVar1 = (bool)hasExclusiveAccess(local_28);
    } while (!bVar1);
    *local_28 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_001a54ac;
  }
  QArrayData::deallocate(local_28,2,4);
LAB_001a54ac:
  if (iVar4 == -1) {
    return;
  }
  DeveloperController::enterTestMode(param_1);
  return;
}

// 0x001a5574  DeveloperController::DeveloperController(QObject*)
int * DeveloperController::DeveloperController(int *param_1)

{
  bool bVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined1 auStack_100 [4];
  undefined1 auStack_fc [4];
  undefined1 auStack_f8 [4];
  undefined1 auStack_f4 [4];
  undefined1 auStack_f0 [4];
  undefined1 auStack_ec [4];
  undefined1 auStack_e8 [4];
  undefined1 auStack_e4 [4];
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
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined4 local_30 [2];
  undefined4 local_28;

  iVar8 = DAT_001a5cb8;
  QObject::QObject();
  iVar4 = DAT_001a5cc0;
  iVar8 = iVar8 + 0x1a5590;
  iVar6 = *(int *)(iVar8 + DAT_001a5cbc);
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = iVar6 + 8;
  *(undefined1 *)(param_1 + 2) = 0;
  uVar10 = *(undefined4 *)(iVar8 + iVar4);
  iVar4 = QSettings::contains(uVar10,DAT_001a5cc4 + 0x1a55c0);
  if (iVar4 == 0) {
    QVariant::QVariant(auStack_50,(char)param_1[2]);
    QSettings::setValue(uVar10,DAT_001a5d2c + 0x1a5c54,auStack_50);
    QVariant::~QVariant(auStack_50);
  }
  else {
    local_28 = 0x80000000;
    local_30[0] = 0;
    QSettings::value(auStack_60,uVar10,DAT_001a5cc8 + 0x1a560c,local_30);
    uVar3 = QVariant::toBool(auStack_60);
    *(undefined1 *)(param_1 + 2) = uVar3;
    QVariant::~QVariant(auStack_60);
    QVariant::~QVariant(local_30);
  }
  iVar4 = DAT_001a5ccc;
  *(undefined1 *)((int)param_1 + 9) = 0;
  iVar4 = QSettings::contains(uVar10,iVar4 + 0x1a5644);
  if (iVar4 == 0) {
    QVariant::QVariant(local_30,*(undefined1 *)((int)param_1 + 9));
    QSettings::setValue(uVar10,DAT_001a5d28 + 0x1a5c24,local_30);
    QVariant::~QVariant(local_30);
  }
  else {
    local_28 = 0x80000000;
    local_30[0] = 0;
    QSettings::value(auStack_40,uVar10,DAT_001a5cd0 + 0x1a5678,local_30);
    uVar3 = QVariant::toBool(auStack_40);
    *(undefined1 *)((int)param_1 + 9) = uVar3;
    QVariant::~QVariant(auStack_40);
    QVariant::~QVariant(local_30);
  }
  iVar6 = operator new(0x14);
  DeveloperRunner::DeveloperRunner(iVar6,(char)param_1[2],*(undefined1 *)((int)param_1 + 9),0);
  puVar5 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_001a5cd4;
  puVar5[3] = iVar6;
  puVar5[2] = *(undefined4 *)(iVar8 + iVar4);
  puVar5[1] = 1;
  *puVar5 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar5,iVar6,1);
  piVar11 = (int *)param_1[4];
  param_1[3] = iVar6;
  param_1[4] = (int)puVar5;
  if (piVar11 != (int *)0x0) {
    piVar7 = piVar11 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar4 + -1;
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
    iVar6 = param_1[3];
  }
  local_e0 = *(undefined4 *)(iVar8 + DAT_001a5cd8);
  local_dc = 0;
  local_d8 = *(undefined4 *)(iVar8 + DAT_001a5cdc);
  local_d4 = 0;
  puVar5 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_001a5ce0;
  *puVar5 = 1;
  iVar2 = DAT_001a5ce4;
  uVar10 = *(undefined4 *)(iVar8 + iVar4);
  puVar5[2] = local_d8;
  puVar5[1] = uVar10;
  puVar5[3] = local_d4;
  uVar9 = *(undefined4 *)(iVar8 + iVar2);
  QObject::connectImpl
            (auStack_100,param_1,&local_e0,iVar6,&local_d8,puVar5,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_100);
  local_d0 = *(undefined4 *)(iVar8 + DAT_001a5ce8);
  local_cc = 0;
  local_c8 = *(undefined4 *)(iVar8 + DAT_001a5cec);
  iVar4 = param_1[3];
  local_c4 = 0;
  puVar5 = (undefined4 *)operator new(0x10);
  puVar5[3] = local_c4;
  puVar5[2] = local_c8;
  *puVar5 = 1;
  puVar5[1] = uVar10;
  QObject::connectImpl
            (auStack_fc,param_1,&local_d0,iVar4,&local_c8,puVar5,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_fc);
  local_c0 = *(undefined4 *)(iVar8 + DAT_001a5cf0);
  local_bc = 0;
  local_b8 = *(undefined4 *)(iVar8 + DAT_001a5cf4);
  iVar6 = param_1[3];
  local_b4 = 0;
  puVar5 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_001a5cf8;
  *puVar5 = 1;
  uVar10 = *(undefined4 *)(iVar8 + iVar4);
  puVar5[2] = local_b8;
  puVar5[1] = uVar10;
  puVar5[3] = local_b4;
  QObject::connectImpl
            (auStack_f8,param_1,&local_c0,iVar6,&local_b8,puVar5,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_f8);
  local_b0 = *(undefined4 *)(iVar8 + DAT_001a5cfc);
  local_ac = 0;
  local_a8 = *(undefined4 *)(iVar8 + DAT_001a5d00);
  iVar4 = param_1[3];
  local_a4 = 0;
  puVar5 = (undefined4 *)operator new(0x10);
  puVar5[3] = local_a4;
  puVar5[2] = local_a8;
  *puVar5 = 1;
  puVar5[1] = uVar10;
  QObject::connectImpl
            (auStack_f4,param_1,&local_b0,iVar4,&local_a8,puVar5,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_f4);
  local_a0 = *(undefined4 *)(iVar8 + DAT_001a5d04);
  local_9c = 0;
  local_98 = *(undefined4 *)(iVar8 + DAT_001a5d08);
  iVar4 = param_1[3];
  local_94 = 0;
  puVar5 = (undefined4 *)operator new(0x10);
  puVar5[3] = local_94;
  puVar5[2] = local_98;
  *puVar5 = 1;
  puVar5[1] = uVar10;
  QObject::connectImpl
            (auStack_f0,param_1,&local_a0,iVar4,&local_98,puVar5,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_f0);
  local_90 = *(undefined4 *)(iVar8 + DAT_001a5d0c);
  local_8c = 0;
  local_88 = *(undefined4 *)(iVar8 + DAT_001a5d10);
  iVar4 = param_1[3];
  local_84 = 0;
  puVar5 = (undefined4 *)operator new(0x10);
  puVar5[3] = local_84;
  puVar5[2] = local_88;
  *puVar5 = 1;
  puVar5[1] = uVar10;
  QObject::connectImpl
            (auStack_ec,param_1,&local_90,iVar4,&local_88,puVar5,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_ec);
  local_80 = *(undefined4 *)(iVar8 + DAT_001a5d14);
  local_7c = 0;
  local_78 = *(undefined4 *)(iVar8 + DAT_001a5d18);
  iVar4 = param_1[3];
  local_74 = 0;
  puVar5 = (undefined4 *)operator new(0x10);
  puVar5[3] = local_74;
  puVar5[2] = local_78;
  *puVar5 = 1;
  puVar5[1] = uVar10;
  QObject::connectImpl
            (auStack_e8,param_1,&local_80,iVar4,&local_78,puVar5,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_e8);
  local_70 = *(undefined4 *)(iVar8 + DAT_001a5d1c);
  local_6c = 0;
  local_68 = *(undefined4 *)(iVar8 + DAT_001a5d20);
  iVar6 = param_1[3];
  local_64 = 0;
  puVar5 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_001a5d24;
  *puVar5 = 1;
  uVar10 = *(undefined4 *)(iVar8 + iVar4);
  puVar5[2] = local_68;
  puVar5[1] = uVar10;
  puVar5[3] = local_64;
  QObject::connectImpl
            (auStack_e4,param_1,&local_70,iVar6,&local_68,puVar5,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_e4);
  QThread::start(param_1[3],7);
  return param_1;
}

// 0x001a5d30  DeveloperController::getInstance()
int * DeveloperController::getInstance(void)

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

  iVar7 = DAT_001a5e28 + 0x1a5d44;
  piVar6 = *(int **)(iVar7 + DAT_001a5e2c);
  if (*piVar6 == 0) {
    iVar3 = operator new(0x14);
    DeveloperController::DeveloperController(iVar3,0);
    puVar4 = (undefined4 *)operator new(0x10);
    iVar2 = DAT_001a5e30;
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

// 0x0028547c  DeveloperController::metaObject() const
undefined4 DeveloperController::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_002854a4 + 0x285490 + DAT_002854a8);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x002854ac  DeveloperController::isAdbdServiceEnabledChanged()
void DeveloperController::isAdbdServiceEnabledChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002854c8 + 0x2854c4 + DAT_002854cc),0,0);
  return;
}

// 0x002854d0  DeveloperController::isSerialServiceEnabledChanged()
void DeveloperController::isSerialServiceEnabledChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002854ec + 0x2854e8 + DAT_002854f0),1,0);
  return;
}

// 0x002854f4  DeveloperController::adbdDebuggingUpdated(bool)
void DeveloperController::adbdDebuggingUpdated(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_11;
  undefined4 local_10;
  undefined1 *local_c;

  local_c = &local_11;
  local_10 = 0;
  local_11 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00285538 + 0x28550c + DAT_0028553c),2,&local_10);
  return;
}

// 0x00285540  DeveloperController::serialDebuggingUpdated(bool)
void DeveloperController::serialDebuggingUpdated(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_11;
  undefined4 local_10;
  undefined1 *local_c;

  local_c = &local_11;
  local_10 = 0;
  local_11 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00285584 + 0x285558 + DAT_00285588),3,&local_10);
  return;
}

// 0x0028558c  DeveloperController::uploadAllLogs()
void DeveloperController::uploadAllLogs(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002855a8 + 0x2855a4 + DAT_002855ac),4,0);
  return;
}

// 0x002855b0  DeveloperController::clearUselessFiles()
void DeveloperController::clearUselessFiles(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002855cc + 0x2855c8 + DAT_002855d0),5,0);
  return;
}

// 0x002855d4  DeveloperController::enterTestMode()
void DeveloperController::enterTestMode(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002855f0 + 0x2855ec + DAT_002855f4),6,0);
  return;
}

// 0x002855f8  DeveloperController::restoreTemperatureCompensation()
void DeveloperController::restoreTemperatureCompensation(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00285614 + 0x285610 + DAT_00285618),7,0);
  return;
}

// 0x0028561c  DeveloperController::rebootLoader()
void DeveloperController::rebootLoader(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00285638 + 0x285634 + DAT_0028563c),8,0);
  return;
}

// 0x00285640  DeveloperController::runCommand(QString)
void DeveloperController::runCommand(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 0;
  local_c = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0028567c + 0x285658 + DAT_00285680),9,&local_10);
  return;
}

// 0x00285684  DeveloperController::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void DeveloperController::qt_static_metacall
               (int param_1,int param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *local_c;

  iVar5 = DAT_00285a38 + 0x28569c;
  if (param_2 != 0) {
    if (param_2 != 10) {
      if (param_2 == 1) {
        if (param_3 == 0) {
          *(undefined1 *)*param_4 = *(undefined1 *)(param_1 + 8);
          return;
        }
        if (param_3 == 1) {
          *(undefined1 *)*param_4 = *(undefined1 *)(param_1 + 9);
          return;
        }
        return;
      }
      if (param_2 != 2) {
        return;
      }
      if (param_3 == 0) {
        DeveloperController::setAdbdServiceEnabled(param_1,*(undefined1 *)*param_4);
        return;
      }
      if (param_3 == 1) {
        DeveloperController::setSerialServiceEnabled(param_1,*(undefined1 *)*param_4);
        return;
      }
      return;
    }
    piVar2 = (int *)param_4[1];
    iVar3 = *piVar2;
    param_4 = (undefined4 *)*param_4;
    if (iVar3 == *(int *)(iVar5 + DAT_00285a3c)) {
      uVar4 = 0;
      if (piVar2[1] != 0) {
        return;
      }
    }
    else {
      if (iVar3 != *(int *)(iVar5 + DAT_00285a40)) {
        if (iVar3 == *(int *)(iVar5 + DAT_00285a44)) {
          if (piVar2[1] == 0) {
            *param_4 = 2;
            return;
          }
          return;
        }
        if (iVar3 == *(int *)(iVar5 + DAT_00285a48)) {
          if (piVar2[1] == 0) {
            *param_4 = 3;
            return;
          }
          return;
        }
        if (iVar3 == *(int *)(iVar5 + DAT_00285a4c)) {
          if (piVar2[1] == 0) {
            *param_4 = 4;
            return;
          }
          return;
        }
        if (iVar3 == *(int *)(iVar5 + DAT_00285a50)) {
          if (piVar2[1] == 0) {
            *param_4 = 5;
            return;
          }
          return;
        }
        if (iVar3 == *(int *)(iVar5 + DAT_00285a54)) {
          if (piVar2[1] == 0) {
            *param_4 = 6;
            return;
          }
          return;
        }
        if (iVar3 == *(int *)(iVar5 + DAT_00285a58)) {
          if (piVar2[1] == 0) {
            *param_4 = 7;
            return;
          }
          return;
        }
        if (iVar3 == *(int *)(iVar5 + DAT_00285a5c)) {
          if (piVar2[1] == 0) {
            *param_4 = 8;
            return;
          }
          return;
        }
        if (iVar3 != *(int *)(iVar5 + DAT_00285a60)) {
          return;
        }
        if (piVar2[1] == 0) {
          *param_4 = 9;
          return;
        }
        return;
      }
      if (piVar2[1] != 0) {
        return;
      }
      uVar4 = 1;
    }
    *param_4 = uVar4;
    return;
  }
  switch(param_3) {
  case 0:
    DeveloperController::isAdbdServiceEnabledChanged();
    break;
  case 1:
    DeveloperController::isSerialServiceEnabledChanged();
    break;
  case 2:
    DeveloperController::adbdDebuggingUpdated(param_1,*(undefined1 *)param_4[1]);
    break;
  case 3:
    DeveloperController::serialDebuggingUpdated(param_1,*(undefined1 *)param_4[1]);
    break;
  case 4:
    DeveloperController::uploadAllLogs();
    break;
  case 5:
    DeveloperController::clearUselessFiles();
    break;
  case 6:
    DeveloperController::enterTestMode();
    break;
  case 7:
    DeveloperController::restoreTemperatureCompensation();
    break;
  case 8:
    DeveloperController::rebootLoader();
    break;
  case 9:
    local_c = *(int **)param_4[1];
    if (1 < *local_c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_c);
      } while (!bVar1);
      *local_c = *local_c + 1;
      DataMemoryBarrier(0xf);
    }
    DeveloperController::runCommand(param_1,&local_c);
    if (*local_c != 0) {
      if (*local_c == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_c + -1;
        bVar1 = (bool)hasExclusiveAccess(local_c);
      } while (!bVar1);
      *local_c = iVar5;
LAB_00285750:
      DataMemoryBarrier(0xf);
      if (iVar5 != 0) {
        return;
      }
    }
    goto LAB_00285760;
  case 10:
    local_c = *(int **)param_4[1];
    if (1 < *local_c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_c);
      } while (!bVar1);
      *local_c = *local_c + 1;
      DataMemoryBarrier(0xf);
    }
    DeveloperController::startEggs(param_1,&local_c);
    if (*local_c != 0) {
      if (*local_c == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_c + -1;
        bVar1 = (bool)hasExclusiveAccess(local_c);
      } while (!bVar1);
      *local_c = iVar5;
      goto LAB_00285750;
    }
LAB_00285760:
    QArrayData::deallocate(local_c,2,4);
  }
  return;
}

// 0x00285a64  DeveloperController::qt_metacast(char const*)
undefined4
DeveloperController::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_00285ab0 + 0x285b98));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x00285ab4  DeveloperController::qt_metacall(QMetaObject::Call, int, void**)
int DeveloperController::qt_metacall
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
    if (iVar1 < 0xb) {
      DeveloperController::qt_static_metacall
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
          return iVar1 + -2;
        }
        return iVar1;
      }
      DeveloperController::qt_static_metacall
                (param_1,param_2,iVar1,param_4,puVar3);
      return iVar1 + -2;
    }
    if (iVar1 < 0xb) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
  }
  return iVar1 + -0xb;
}

// 0x00285b88  DeveloperController::~DeveloperController()
int * DeveloperController::~DeveloperController(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)param_1[4];
  *param_1 = *(int *)(DAT_00285c30 + 0x285ba0 + DAT_00285c34) + 8;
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

// 0x00285c38  DeveloperController::~DeveloperController()
int * DeveloperController::~DeveloperController(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)param_1[4];
  *param_1 = *(int *)(DAT_00285cd8 + 0x285c50 + DAT_00285cdc) + 8;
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
