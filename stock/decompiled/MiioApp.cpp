// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00188968  MiioApp::MiioApp(QObject*)
int * MiioApp::MiioApp(int *param_1)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 extraout_r1;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined4 uVar12;
  undefined1 auStack_bc [4];
  undefined1 auStack_b8 [4];
  undefined1 auStack_b4 [4];
  undefined1 auStack_b0 [4];
  undefined1 auStack_ac [4];
  undefined1 auStack_a8 [4];
  undefined1 auStack_a4 [4];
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
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;

  iVar8 = DAT_00188ed0;
  BaseApp::BaseApp();
  iVar3 = DAT_00188ed8;
  iVar8 = iVar8 + 0x188984;
  iVar6 = *(int *)(iVar8 + DAT_00188ed4);
  *(undefined1 *)(param_1 + 2) = 0;
  iVar4 = DAT_00188edc;
  *param_1 = iVar6 + 8;
  uVar9 = *(undefined4 *)(iVar8 + iVar3);
  iVar3 = QSettings::contains(uVar9,iVar4 + 0x1889ac);
  if (iVar3 != 0) {
    local_30 = 0x80000000;
    local_38 = 0;
    QSettings::value(auStack_48,uVar9,DAT_00188ee0 + 0x1889f0,&local_38);
    uVar2 = QVariant::toBool(auStack_48);
    *(undefined1 *)(param_1 + 2) = uVar2;
    QVariant::~QVariant(auStack_48);
    QVariant::~QVariant(&local_38);
  }
  iVar4 = operator new(0x50);
  MiioAppRunner::MiioAppRunner(iVar4,0);
  puVar5 = (undefined4 *)operator new(0x10);
  iVar3 = DAT_00188ee4;
  puVar5[3] = iVar4;
  puVar5[2] = *(undefined4 *)(iVar8 + iVar3);
  puVar5[1] = 1;
  *puVar5 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar5,iVar4,1);
  piVar11 = (int *)param_1[0xb];
  param_1[10] = iVar4;
  param_1[0xb] = (int)puVar5;
  if (piVar11 != (int *)0x0) {
    piVar7 = piVar11 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    uVar9 = 0;
    if (iVar3 + -1 == 0) {
      (*(code *)piVar11[2])(piVar11);
      uVar9 = extraout_r1;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar11;
      bVar1 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar1);
    *piVar11 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      operator delete(piVar11,uVar9,0,0);
    }
  }
  QObject::connect(auStack_bc,param_1,DAT_00188eec + 0x188afc)
  ;
  QMetaObject::Connection::~Connection(auStack_bc);
  iVar6 = param_1[10];
  local_a0 = *(undefined4 *)(iVar8 + DAT_00188ef0);
  local_9c = 0;
  local_98 = 0x44;
  local_94 = 1;
  puVar5 = (undefined4 *)operator new(0x10);
  iVar3 = DAT_00188ef4;
  *puVar5 = 1;
  iVar4 = DAT_00188ef8;
  puVar5[1] = *(undefined4 *)(iVar8 + iVar3);
  puVar5[2] = local_98;
  puVar5[3] = local_94;
  uVar10 = *(undefined4 *)(iVar8 + iVar4);
  QObject::connectImpl
            (auStack_b8,param_1,&local_a0,iVar6,&local_98,puVar5,0,0,uVar10);
  QMetaObject::Connection::~Connection(auStack_b8);
  iVar4 = param_1[10];
  local_90 = *(undefined4 *)(iVar8 + DAT_00188efc);
  local_8c = 0;
  local_88 = 0x34;
  local_84 = 1;
  puVar5 = (undefined4 *)operator new(0x10);
  iVar3 = DAT_00188f00;
  *puVar5 = 1;
  uVar12 = *(undefined4 *)(iVar8 + iVar3);
  puVar5[2] = local_88;
  puVar5[1] = uVar12;
  puVar5[3] = local_84;
  QObject::connectImpl
            (auStack_b4,param_1,&local_90,iVar4,&local_88,puVar5,0,0,uVar10);
  QMetaObject::Connection::~Connection(auStack_b4);
  iVar6 = param_1[10];
  local_80 = *(undefined4 *)(iVar8 + DAT_00188f04);
  local_7c = 0;
  local_78 = 0x3c;
  local_74 = 1;
  puVar5 = (undefined4 *)operator new(0x10);
  iVar3 = DAT_00188f08;
  *puVar5 = 1;
  iVar4 = DAT_00188f0c;
  puVar5[1] = *(undefined4 *)(iVar8 + iVar3);
  puVar5[2] = local_78;
  puVar5[3] = local_74;
  uVar9 = *(undefined4 *)(iVar8 + iVar4);
  QObject::connectImpl
            (auStack_b0,iVar6,&local_80,param_1,&local_78,puVar5,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_b0);
  iVar3 = param_1[10];
  local_70 = *(undefined4 *)(iVar8 + DAT_00188f10);
  local_6c = 0;
  local_68 = 0x3c;
  local_64 = 1;
  puVar5 = (undefined4 *)operator new(0x10);
  puVar5[3] = local_64;
  puVar5[2] = local_68;
  *puVar5 = 1;
  puVar5[1] = uVar12;
  QObject::connectImpl
            (auStack_ac,param_1,&local_70,iVar3,&local_68,puVar5,0,0,uVar10);
  QMetaObject::Connection::~Connection(auStack_ac);
  iVar4 = param_1[10];
  local_60 = *(undefined4 *)(iVar8 + DAT_00188f14);
  local_5c = 0;
  local_58 = 0x40;
  local_54 = 1;
  puVar5 = (undefined4 *)operator new(0x10);
  iVar3 = DAT_00188f18;
  *puVar5 = 1;
  uVar10 = *(undefined4 *)(iVar8 + iVar3);
  puVar5[2] = local_58;
  puVar5[1] = uVar10;
  puVar5[3] = local_54;
  QObject::connectImpl
            (auStack_a8,iVar4,&local_60,param_1,&local_58,puVar5,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_a8);
  iVar3 = param_1[10];
  local_50 = *(undefined4 *)(iVar8 + DAT_00188f1c);
  local_4c = 0;
  local_38 = 0x34;
  local_34 = 1;
  puVar5 = (undefined4 *)operator new(0x10);
  puVar5[3] = local_34;
  puVar5[2] = local_38;
  *puVar5 = 1;
  puVar5[1] = uVar10;
  QObject::connectImpl
            (auStack_a4,iVar3,&local_50,param_1,&local_38,puVar5,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_a4);
  QThread::start(param_1[10],7);
  return param_1;
}

// 0x00188f20  MiioApp::getPairCodeResult(bool, QString)
void MiioApp::getPairCodeResult(int param_1,int param_2,undefined4 *param_3)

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
    local_38 = *(int **)(DAT_00189600 + 0x189220);
    if (1 < *local_38 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = *local_38 + 1;
      DataMemoryBarrier(0xf);
    }
    local_34 = (int *)QString::fromAscii_helper(DAT_00189604 + 0x18925c,0x11);
    LOG::LOG(&local_28,&local_38,&local_34);
    local_30 = (int *)QString::fromAscii_helper(DAT_00189608 + 0x18928c,0x18);
    QString::arg(&local_2c,&local_30,param_3,0,0x20);
    LOG::error(&local_28,&local_2c);
    if (*local_2c == 0) {
LAB_001894f0:
      QArrayData::deallocate(local_2c,2,4);
      iVar2 = *local_30;
      if (iVar2 != 0) goto LAB_00189310;
LAB_0018950c:
      QArrayData::deallocate(local_30,2,4);
      iVar2 = *local_24;
      if (iVar2 == 0) goto LAB_00189528;
LAB_00189350:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_24;
          bVar1 = (bool)hasExclusiveAccess(local_24);
        } while (!bVar1);
        *local_24 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_00189528;
      }
      iVar2 = *local_28;
      if (iVar2 != 0) goto LAB_00189390;
LAB_00189544:
      QArrayData::deallocate(local_28,2,4);
      iVar2 = *local_34;
      if (iVar2 == 0) goto LAB_00189560;
LAB_001893d0:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_34;
          bVar1 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar1);
        *local_34 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_00189560;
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
        if (iVar2 + -1 == 0) goto LAB_001894f0;
      }
      iVar2 = *local_30;
      if (iVar2 == 0) goto LAB_0018950c;
LAB_00189310:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_0018950c;
      }
      iVar2 = *local_24;
      if (iVar2 != 0) goto LAB_00189350;
LAB_00189528:
      QArrayData::deallocate(local_24,2,4);
      iVar2 = *local_28;
      if (iVar2 == 0) goto LAB_00189544;
LAB_00189390:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_28;
          bVar1 = (bool)hasExclusiveAccess(local_28);
        } while (!bVar1);
        *local_28 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_00189544;
      }
      iVar2 = *local_34;
      if (iVar2 != 0) goto LAB_001893d0;
LAB_00189560:
      QArrayData::deallocate(local_34,2,4);
      iVar2 = *local_38;
    }
    if (iVar2 != 0) {
      if (iVar2 == -1) goto LAB_00189440;
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 != 0) goto LAB_00189440;
    }
    QArrayData::deallocate(local_38,2,4);
LAB_00189440:
    BaseApp::errorOccured(param_1,1);
    return;
  }
  local_38 = *(int **)(DAT_001895f4 + 0x188f48);
  if (1 < *local_38 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = *local_38 + 1;
    DataMemoryBarrier(0xf);
  }
  local_34 = (int *)QString::fromAscii_helper(DAT_001895f8 + 0x188f84,0x11);
  LOG::LOG(&local_28,&local_38,&local_34);
  local_30 = (int *)QString::fromAscii_helper(DAT_001895fc + 0x188fb4,0x18);
  QString::arg(&local_2c,&local_30,param_3,0,0x20);
  LOG::info(&local_28,&local_2c);
  if (*local_2c == 0) {
LAB_00189454:
    QArrayData::deallocate(local_2c,2,4);
    iVar2 = *local_30;
    if (iVar2 != 0) goto LAB_00189038;
LAB_00189470:
    QArrayData::deallocate(local_30,2,4);
    iVar2 = *local_24;
    if (iVar2 == 0) goto LAB_0018948c;
LAB_00189078:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_24;
        bVar1 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar1);
      *local_24 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0018948c;
    }
    iVar2 = *local_28;
    if (iVar2 != 0) goto LAB_001890b8;
LAB_001894a8:
    QArrayData::deallocate(local_28,2,4);
    iVar2 = *local_34;
    if (iVar2 == 0) goto LAB_001894c4;
LAB_001890f8:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001894c4;
    }
    iVar2 = *local_38;
    if (iVar2 != 0) goto LAB_00189138;
LAB_001894e0:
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
      if (iVar2 + -1 == 0) goto LAB_00189454;
    }
    iVar2 = *local_30;
    if (iVar2 == 0) goto LAB_00189470;
LAB_00189038:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00189470;
    }
    iVar2 = *local_24;
    if (iVar2 != 0) goto LAB_00189078;
LAB_0018948c:
    QArrayData::deallocate(local_24,2,4);
    iVar2 = *local_28;
    if (iVar2 == 0) goto LAB_001894a8;
LAB_001890b8:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_28;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001894a8;
    }
    iVar2 = *local_34;
    if (iVar2 != 0) goto LAB_001890f8;
LAB_001894c4:
    QArrayData::deallocate(local_34,2,4);
    iVar2 = *local_38;
    if (iVar2 == 0) goto LAB_001894e0;
LAB_00189138:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001894e0;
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
LAB_001891fc:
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
    if (iVar2 + -1 == 0) goto LAB_001891fc;
  }
  return;
}

// 0x0018960c  MiioApp::removePairResult(bool)
void MiioApp::removePairResult(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;

  iVar3 = DAT_00189cac + 0x189628;
  if (param_2 == 0) {
    local_40 = *(int **)(DAT_00189cc4 + 0x1898bc);
    if (1 < *local_40 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = *local_40 + 1;
      DataMemoryBarrier(0xf);
    }
    local_3c = (int *)QString::fromAscii_helper(DAT_00189cc8 + 0x189910,0x10);
    LOG::LOG(&local_30,&local_40,&local_3c);
    local_38 = (int *)QString::fromAscii_helper(DAT_00189ccc + 0x18992c,0x15);
    QString::arg(&local_34,&local_38,0,0,0,10,0x20);
    LOG::error(&local_30,&local_34);
    if (*local_34 == 0) {
LAB_00189b9c:
      QArrayData::deallocate(local_34,2,4);
      iVar3 = *local_38;
      if (iVar3 != 0) goto LAB_001899bc;
LAB_00189bb8:
      QArrayData::deallocate(local_38,2,4);
      iVar3 = *local_2c;
      if (iVar3 == 0) goto LAB_00189bd4;
LAB_001899fc:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_2c;
          bVar1 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar1);
        *local_2c = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00189bd4;
      }
      iVar3 = *local_30;
      if (iVar3 != 0) goto LAB_00189a3c;
LAB_00189bf0:
      QArrayData::deallocate(local_30,2,4);
      iVar3 = *local_3c;
      if (iVar3 == 0) goto LAB_00189c0c;
LAB_00189a7c:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_3c;
          bVar1 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar1);
        *local_3c = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00189c0c;
      }
      iVar3 = *local_40;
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
        if (iVar3 + -1 == 0) goto LAB_00189b9c;
      }
      iVar3 = *local_38;
      if (iVar3 == 0) goto LAB_00189bb8;
LAB_001899bc:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00189bb8;
      }
      iVar3 = *local_2c;
      if (iVar3 != 0) goto LAB_001899fc;
LAB_00189bd4:
      QArrayData::deallocate(local_2c,2,4);
      iVar3 = *local_30;
      if (iVar3 == 0) goto LAB_00189bf0;
LAB_00189a3c:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00189bf0;
      }
      iVar3 = *local_3c;
      if (iVar3 != 0) goto LAB_00189a7c;
LAB_00189c0c:
      QArrayData::deallocate(local_3c,2,4);
      iVar3 = *local_40;
    }
    if (iVar3 == 0) {
LAB_00189c28:
      QArrayData::deallocate(local_40,2,4);
      BaseApp::errorOccured(param_1,2);
    }
    else {
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_40;
          bVar1 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar1);
        *local_40 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00189c28;
      }
      BaseApp::errorOccured(param_1,2);
    }
    return;
  }
  local_40 = *(int **)(DAT_00189cb0 + 0x189638);
  if (1 < *local_40 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar1);
    *local_40 = *local_40 + 1;
    DataMemoryBarrier(0xf);
  }
  local_3c = (int *)QString::fromAscii_helper(DAT_00189cb4 + 0x18968c,0x10);
  LOG::LOG(&local_30,&local_40,&local_3c);
  local_38 = (int *)QString::fromAscii_helper(DAT_00189cb8 + 0x1896a8,0x15);
  QString::arg(&local_34,&local_38,1,0,0,10,0x20);
  LOG::info(&local_30,&local_34);
  if (*local_34 == 0) {
LAB_00189b00:
    QArrayData::deallocate(local_34,2,4);
    iVar2 = *local_38;
    if (iVar2 != 0) goto LAB_00189738;
LAB_00189b1c:
    QArrayData::deallocate(local_38,2,4);
    iVar2 = *local_2c;
    if (iVar2 == 0) goto LAB_00189b38;
LAB_00189778:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00189b38;
    }
    iVar2 = *local_30;
    if (iVar2 != 0) goto LAB_001897b8;
LAB_00189b54:
    QArrayData::deallocate(local_30,2,4);
    iVar2 = *local_3c;
    if (iVar2 == 0) goto LAB_00189b70;
LAB_001897f8:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_3c;
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00189b70;
    }
    iVar2 = *local_40;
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
      if (iVar2 + -1 == 0) goto LAB_00189b00;
    }
    iVar2 = *local_38;
    if (iVar2 == 0) goto LAB_00189b1c;
LAB_00189738:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00189b1c;
    }
    iVar2 = *local_2c;
    if (iVar2 != 0) goto LAB_00189778;
LAB_00189b38:
    QArrayData::deallocate(local_2c,2,4);
    iVar2 = *local_30;
    if (iVar2 == 0) goto LAB_00189b54;
LAB_001897b8:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00189b54;
    }
    iVar2 = *local_3c;
    if (iVar2 != 0) goto LAB_001897f8;
LAB_00189b70:
    QArrayData::deallocate(local_3c,2,4);
    iVar2 = *local_40;
  }
  if (iVar2 != 0) {
    if (iVar2 == -1) goto LAB_00189868;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_40;
      bVar1 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar1);
    *local_40 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_00189868;
  }
  QArrayData::deallocate(local_40,2,4);
LAB_00189868:
  *(undefined1 *)(param_1 + 8) = 0;
  BaseApp::isPairedChanged(param_1);
  QVariant::QVariant(&local_30,*(undefined1 *)(param_1 + 8));
  QSettings::setValue
            (*(undefined4 *)(iVar3 + DAT_00189cbc),DAT_00189cc0 + 0x18989c,&local_30);
  QVariant::~QVariant(&local_30);
  return;
}

// 0x00189cd0  MiioApp::onAppPairStatusUpdated(bool)
void MiioApp::onAppPairStatusUpdated(int param_1,uint param_2)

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

  iVar4 = DAT_0018a07c + 0x189cf4;
  if (*(byte *)(param_1 + 8) == param_2) {
    return;
  }
  local_48 = *(int **)(DAT_0018a080 + 0x189d04);
  if (1 < *local_48 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = *local_48 + 1;
    DataMemoryBarrier(0xf);
  }
  local_44 = (int *)QString::fromAscii_helper(DAT_0018a084 + 0x189d70,0x16);
  LOG::LOG(&local_38,&local_48,&local_44);
  local_40 = (int *)QString::fromAscii_helper(DAT_0018a088 + 0x189d74,0x19);
  QString::arg(&local_3c,&local_40,param_2,0,0,10,0x20);
  LOG::info(&local_38,&local_3c);
  if (*local_3c == 0) {
LAB_00189f7c:
    QArrayData::deallocate(local_3c,2,4);
    iVar3 = *local_40;
    if (iVar3 != 0) goto LAB_00189e04;
LAB_00189f98:
    QArrayData::deallocate(local_40,2,4);
    iVar3 = *local_34;
    if (iVar3 == 0) goto LAB_00189fb4;
LAB_00189e44:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00189fb4;
    }
    iVar3 = *local_38;
    if (iVar3 != 0) goto LAB_00189e84;
LAB_00189fd0:
    QArrayData::deallocate(local_38,2,4);
    iVar3 = *local_44;
    if (iVar3 == 0) goto LAB_00189fec;
LAB_00189ec4:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_44;
        bVar1 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar1);
      *local_44 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00189fec;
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
      if (iVar3 + -1 == 0) goto LAB_00189f7c;
    }
    iVar3 = *local_40;
    if (iVar3 == 0) goto LAB_00189f98;
LAB_00189e04:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00189f98;
    }
    iVar3 = *local_34;
    if (iVar3 != 0) goto LAB_00189e44;
LAB_00189fb4:
    QArrayData::deallocate(local_34,2,4);
    iVar3 = *local_38;
    if (iVar3 == 0) goto LAB_00189fd0;
LAB_00189e84:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00189fd0;
    }
    iVar3 = *local_44;
    if (iVar3 != 0) goto LAB_00189ec4;
LAB_00189fec:
    QArrayData::deallocate(local_44,2,4);
    iVar3 = *local_48;
  }
  if (iVar3 != 0) {
    if (iVar3 == -1) goto LAB_00189f34;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_48;
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_00189f34;
  }
  QArrayData::deallocate(local_48,2,4);
LAB_00189f34:
  *(char *)(param_1 + 8) = (char)param_2;
  BaseApp::isPairedChanged(param_1);
  uVar2 = 0;
  if (*(char *)(param_1 + 8) != '\0') {
    MiioApp::syncRealTimeData(param_1);
    uVar2 = *(undefined1 *)(param_1 + 8);
  }
  QVariant::QVariant(&local_38,uVar2);
  QSettings::setValue
            (*(undefined4 *)(iVar4 + DAT_0018a08c),DAT_0018a090 + 0x189f6c,&local_38);
  QVariant::~QVariant(&local_38);
  return;
}

// 0x00281d90  MiioApp::metaObject() const
undefined4 MiioApp::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_00281db8 + 0x281da4 + DAT_00281dbc);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x00281dc0  MiioApp::qt_metacast(char const*)
undefined4
MiioApp::qt_metacast(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar1 = strcmp(param_2,(char *)(DAT_00281e0c + 0x281e74));
  if (iVar1 == 0) {
    return param_1;
  }
  uVar2 = BaseApp::qt_metacast(param_1,param_2,extraout_r2,param_4);
  return uVar2;
}

// 0x00281e10  MiioApp::syncRealTimeData()
void MiioApp::syncRealTimeData(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00281e2c + 0x281e28 + DAT_00281e30),0,0);
  return;
}

// 0x00281e34  MiioApp::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void MiioApp::qt_static_metacall
               (int *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  bool bVar2;
  int iVar3;
  code *pcVar4;
  int *local_14 [2];

  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      MiioApp::syncRealTimeData();
      return;
    case 1:
      (**(code **)(*param_1 + 0x34))(param_1,*(undefined1 *)param_4[1]);
      return;
    case 2:
      local_14[0] = *(int **)param_4[2];
      uVar1 = *(undefined1 *)param_4[1];
      pcVar4 = *(code **)(*param_1 + 0x3c);
      if (1 < *local_14[0] + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar2 = (bool)hasExclusiveAccess(local_14[0]);
        } while (!bVar2);
        *local_14[0] = *local_14[0] + 1;
        DataMemoryBarrier(0xf);
      }
      (*pcVar4)(param_1,uVar1,local_14);
      if (*local_14[0] != 0) {
        if (*local_14[0] == -1) {
          return;
        }
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_14[0];
          bVar2 = (bool)hasExclusiveAccess(local_14[0]);
        } while (!bVar2);
        *local_14[0] = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 != 0) {
          return;
        }
      }
      QArrayData::deallocate(local_14[0],2,4);
      break;
    case 3:
      (**(code **)(*param_1 + 0x40))(param_1,*(undefined1 *)param_4[1]);
      return;
    }
  }
  else if (param_2 == 10) {
    if ((*(int *)param_4[1] == *(int *)(DAT_00281f98 + 0x281e4c + DAT_00281f9c)) &&
       (((int *)param_4[1])[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
    }
  }
  return;
}

// 0x00281fa0  MiioApp::qt_metacall(QMetaObject::Call, int, void**)
int MiioApp::qt_metacall
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = param_4;
  iVar1 = BaseApp::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 4) {
        MiioApp::qt_static_metacall
                  (param_1,0,iVar1,param_4,puVar2);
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

// 0x0028200c  MiioApp::~MiioApp()
int * MiioApp::~MiioApp(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;

  piVar5 = (int *)param_1[0xb];
  *param_1 = *(int *)(DAT_00282344 + 0x282024 + DAT_00282348) + 8;
  if (piVar5 != (int *)0x0) {
    piVar6 = piVar5 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      (*(code *)piVar5[2])(piVar5);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      operator delete(piVar5);
    }
  }
  piVar5 = (int *)param_1[9];
  if (*piVar5 == 0) {
LAB_0028221c:
    iVar3 = piVar5[2];
    piVar6 = piVar5 + piVar5[3] + 4;
joined_r0x00282238:
    if (piVar5 + iVar3 + 4 != piVar6) {
      do {
        piVar6 = piVar6 + -1;
        piVar2 = (int *)*piVar6;
        if (*piVar2 != 0) {
          if (*piVar2 == -1) goto joined_r0x00282238;
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 != 0) goto joined_r0x00282238;
          piVar2 = (int *)*piVar6;
        }
        QArrayData::deallocate(piVar2,2,4);
        if (piVar5 + iVar3 + 4 == piVar6) break;
      } while( true );
    }
    QListData::dispose(piVar5);
    piVar5 = (int *)param_1[8];
    iVar3 = *piVar5;
    if (iVar3 != 0) goto LAB_002820dc;
LAB_002822b4:
    QArrayData::deallocate(piVar5,2,4,0,param_4);
    piVar5 = (int *)param_1[7];
    iVar3 = *piVar5;
    if (iVar3 == 0) goto LAB_002822d0;
LAB_0028211c:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar5 = (int *)param_1[7];
        goto LAB_002822d0;
      }
    }
    piVar5 = (int *)param_1[6];
    iVar3 = *piVar5;
    if (iVar3 != 0) goto LAB_0028215c;
LAB_002822ec:
    QArrayData::deallocate(piVar5,2,4,0,param_4);
    piVar5 = (int *)param_1[5];
    iVar3 = *piVar5;
    if (iVar3 == 0) goto LAB_00282308;
LAB_0028219c:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar5 = (int *)param_1[5];
        goto LAB_00282308;
      }
    }
    piVar5 = (int *)param_1[3];
    iVar3 = *piVar5;
  }
  else {
    if (*piVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar5 = (int *)param_1[9];
        goto LAB_0028221c;
      }
    }
    piVar5 = (int *)param_1[8];
    iVar3 = *piVar5;
    if (iVar3 == 0) goto LAB_002822b4;
LAB_002820dc:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar5 = (int *)param_1[8];
        goto LAB_002822b4;
      }
    }
    piVar5 = (int *)param_1[7];
    iVar3 = *piVar5;
    if (iVar3 != 0) goto LAB_0028211c;
LAB_002822d0:
    QArrayData::deallocate(piVar5,2,4,0,param_4);
    piVar5 = (int *)param_1[6];
    iVar3 = *piVar5;
    if (iVar3 == 0) goto LAB_002822ec;
LAB_0028215c:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar5 = (int *)param_1[6];
        goto LAB_002822ec;
      }
    }
    piVar5 = (int *)param_1[5];
    iVar3 = *piVar5;
    if (iVar3 != 0) goto LAB_0028219c;
LAB_00282308:
    QArrayData::deallocate(piVar5,2,4);
    piVar5 = (int *)param_1[3];
    iVar3 = *piVar5;
  }
  if (iVar3 != 0) {
    if (iVar3 == -1) goto LAB_0028220c;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_0028220c;
    piVar5 = (int *)param_1[3];
  }
  QArrayData::deallocate(piVar5,2,4);
LAB_0028220c:
  QObject::~QObject(param_1);
  return param_1;
}

// 0x0028234c  MiioApp::~MiioApp()
int * MiioApp::~MiioApp(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;

  piVar5 = (int *)param_1[0xb];
  *param_1 = *(int *)(DAT_0028268c + 0x282364 + DAT_00282690) + 8;
  if (piVar5 != (int *)0x0) {
    piVar6 = piVar5 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      (*(code *)piVar5[2])(piVar5);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      operator delete(piVar5);
    }
  }
  piVar5 = (int *)param_1[9];
  if (*piVar5 == 0) {
LAB_00282564:
    iVar3 = piVar5[2];
    piVar6 = piVar5 + piVar5[3] + 4;
joined_r0x00282580:
    if (piVar5 + iVar3 + 4 != piVar6) {
      do {
        piVar6 = piVar6 + -1;
        piVar2 = (int *)*piVar6;
        if (*piVar2 != 0) {
          if (*piVar2 == -1) goto joined_r0x00282580;
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 != 0) goto joined_r0x00282580;
          piVar2 = (int *)*piVar6;
        }
        QArrayData::deallocate(piVar2,2,4);
        if (piVar5 + iVar3 + 4 == piVar6) break;
      } while( true );
    }
    QListData::dispose(piVar5);
    piVar5 = (int *)param_1[8];
    iVar3 = *piVar5;
    if (iVar3 != 0) goto LAB_0028241c;
LAB_002825fc:
    QArrayData::deallocate(piVar5,2,4,0,param_4);
    piVar5 = (int *)param_1[7];
    iVar3 = *piVar5;
    if (iVar3 == 0) goto LAB_00282618;
LAB_0028245c:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar5 = (int *)param_1[7];
        goto LAB_00282618;
      }
    }
    piVar5 = (int *)param_1[6];
    iVar3 = *piVar5;
    if (iVar3 != 0) goto LAB_0028249c;
LAB_00282634:
    QArrayData::deallocate(piVar5,2,4,0,param_4);
    piVar5 = (int *)param_1[5];
    iVar3 = *piVar5;
    if (iVar3 == 0) goto LAB_00282650;
LAB_002824dc:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar5 = (int *)param_1[5];
        goto LAB_00282650;
      }
    }
    piVar5 = (int *)param_1[3];
    iVar3 = *piVar5;
  }
  else {
    if (*piVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar5 = (int *)param_1[9];
        goto LAB_00282564;
      }
    }
    piVar5 = (int *)param_1[8];
    iVar3 = *piVar5;
    if (iVar3 == 0) goto LAB_002825fc;
LAB_0028241c:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar5 = (int *)param_1[8];
        goto LAB_002825fc;
      }
    }
    piVar5 = (int *)param_1[7];
    iVar3 = *piVar5;
    if (iVar3 != 0) goto LAB_0028245c;
LAB_00282618:
    QArrayData::deallocate(piVar5,2,4,0,param_4);
    piVar5 = (int *)param_1[6];
    iVar3 = *piVar5;
    if (iVar3 == 0) goto LAB_00282634;
LAB_0028249c:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar5 = (int *)param_1[6];
        goto LAB_00282634;
      }
    }
    piVar5 = (int *)param_1[5];
    iVar3 = *piVar5;
    if (iVar3 != 0) goto LAB_002824dc;
LAB_00282650:
    QArrayData::deallocate(piVar5,2,4);
    piVar5 = (int *)param_1[3];
    iVar3 = *piVar5;
  }
  if (iVar3 != 0) {
    if (iVar3 == -1) goto LAB_0028254c;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_0028254c;
    piVar5 = (int *)param_1[3];
  }
  QArrayData::deallocate(piVar5,2,4);
LAB_0028254c:
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}
