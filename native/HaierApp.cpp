// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00179d0c  HaierApp::HaierApp(QObject*)
int * HaierApp::HaierApp(int *param_1)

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

  iVar8 = DAT_0017a278;
  BaseApp::BaseApp();
  iVar3 = DAT_0017a280;
  iVar8 = iVar8 + 0x179d28;
  iVar6 = *(int *)(iVar8 + DAT_0017a27c);
  *(undefined1 *)(param_1 + 2) = 0;
  iVar4 = DAT_0017a284;
  *param_1 = iVar6 + 8;
  uVar9 = *(undefined4 *)(iVar8 + iVar3);
  iVar3 = QSettings::contains(uVar9,iVar4 + 0x179d50);
  if (iVar3 != 0) {
    local_30 = 0x80000000;
    local_38 = 0;
    QSettings::value(auStack_48,uVar9,DAT_0017a288 + 0x179d94,&local_38);
    uVar2 = QVariant::toBool(auStack_48);
    *(undefined1 *)(param_1 + 2) = uVar2;
    QVariant::~QVariant(auStack_48);
    QVariant::~QVariant(&local_38);
  }
  iVar4 = operator new(0x2c);
  HaierAppRunner::HaierAppRunner(iVar4,(char)param_1[2],0);
  puVar5 = (undefined4 *)operator new(0x10);
  iVar3 = DAT_0017a28c;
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
  QObject::connect(auStack_bc,param_1,DAT_0017a294 + 0x179ea4)
  ;
  QMetaObject::Connection::~Connection(auStack_bc);
  iVar6 = param_1[10];
  local_a0 = *(undefined4 *)(iVar8 + DAT_0017a298);
  local_9c = 0;
  local_98 = 0x44;
  local_94 = 1;
  puVar5 = (undefined4 *)operator new(0x10);
  iVar3 = DAT_0017a29c;
  *puVar5 = 1;
  iVar4 = DAT_0017a2a0;
  puVar5[1] = *(undefined4 *)(iVar8 + iVar3);
  puVar5[2] = local_98;
  puVar5[3] = local_94;
  uVar10 = *(undefined4 *)(iVar8 + iVar4);
  QObject::connectImpl
            (auStack_b8,param_1,&local_a0,iVar6,&local_98,puVar5,0,0,uVar10);
  QMetaObject::Connection::~Connection(auStack_b8);
  iVar4 = param_1[10];
  local_90 = *(undefined4 *)(iVar8 + DAT_0017a2a4);
  local_8c = 0;
  local_88 = 0x34;
  local_84 = 1;
  puVar5 = (undefined4 *)operator new(0x10);
  iVar3 = DAT_0017a2a8;
  *puVar5 = 1;
  uVar12 = *(undefined4 *)(iVar8 + iVar3);
  puVar5[2] = local_88;
  puVar5[1] = uVar12;
  puVar5[3] = local_84;
  QObject::connectImpl
            (auStack_b4,param_1,&local_90,iVar4,&local_88,puVar5,0,0,uVar10);
  QMetaObject::Connection::~Connection(auStack_b4);
  iVar6 = param_1[10];
  local_80 = *(undefined4 *)(iVar8 + DAT_0017a2ac);
  local_7c = 0;
  local_78 = 0x3c;
  local_74 = 1;
  puVar5 = (undefined4 *)operator new(0x10);
  iVar3 = DAT_0017a2b0;
  *puVar5 = 1;
  iVar4 = DAT_0017a2b4;
  puVar5[1] = *(undefined4 *)(iVar8 + iVar3);
  puVar5[2] = local_78;
  puVar5[3] = local_74;
  uVar9 = *(undefined4 *)(iVar8 + iVar4);
  QObject::connectImpl
            (auStack_b0,iVar6,&local_80,param_1,&local_78,puVar5,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_b0);
  iVar3 = param_1[10];
  local_70 = *(undefined4 *)(iVar8 + DAT_0017a2b8);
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
  local_60 = *(undefined4 *)(iVar8 + DAT_0017a2bc);
  local_5c = 0;
  local_58 = 0x40;
  local_54 = 1;
  puVar5 = (undefined4 *)operator new(0x10);
  iVar3 = DAT_0017a2c0;
  *puVar5 = 1;
  uVar10 = *(undefined4 *)(iVar8 + iVar3);
  puVar5[2] = local_58;
  puVar5[1] = uVar10;
  puVar5[3] = local_54;
  QObject::connectImpl
            (auStack_a8,iVar4,&local_60,param_1,&local_58,puVar5,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_a8);
  iVar3 = param_1[10];
  local_50 = *(undefined4 *)(iVar8 + DAT_0017a2c4);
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

// 0x0017a2c8  HaierApp::getPairCodeResult(bool, QString)
void HaierApp::getPairCodeResult(int param_1,int param_2,undefined4 *param_3)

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
    local_38 = *(int **)(DAT_0017a9a8 + 0x17a5c8);
    if (1 < *local_38 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = *local_38 + 1;
      DataMemoryBarrier(0xf);
    }
    local_34 = (int *)QString::fromAscii_helper(DAT_0017a9ac + 0x17a604,0x11);
    LOG::LOG(&local_28,&local_38,&local_34);
    local_30 = (int *)QString::fromAscii_helper(DAT_0017a9b0 + 0x17a634,0x18);
    QString::arg(&local_2c,&local_30,param_3,0,0x20);
    LOG::error(&local_28,&local_2c);
    if (*local_2c == 0) {
LAB_0017a898:
      QArrayData::deallocate(local_2c,2,4);
      iVar2 = *local_30;
      if (iVar2 != 0) goto LAB_0017a6b8;
LAB_0017a8b4:
      QArrayData::deallocate(local_30,2,4);
      iVar2 = *local_24;
      if (iVar2 == 0) goto LAB_0017a8d0;
LAB_0017a6f8:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_24;
          bVar1 = (bool)hasExclusiveAccess(local_24);
        } while (!bVar1);
        *local_24 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_0017a8d0;
      }
      iVar2 = *local_28;
      if (iVar2 != 0) goto LAB_0017a738;
LAB_0017a8ec:
      QArrayData::deallocate(local_28,2,4);
      iVar2 = *local_34;
      if (iVar2 == 0) goto LAB_0017a908;
LAB_0017a778:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_34;
          bVar1 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar1);
        *local_34 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_0017a908;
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
        if (iVar2 + -1 == 0) goto LAB_0017a898;
      }
      iVar2 = *local_30;
      if (iVar2 == 0) goto LAB_0017a8b4;
LAB_0017a6b8:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_0017a8b4;
      }
      iVar2 = *local_24;
      if (iVar2 != 0) goto LAB_0017a6f8;
LAB_0017a8d0:
      QArrayData::deallocate(local_24,2,4);
      iVar2 = *local_28;
      if (iVar2 == 0) goto LAB_0017a8ec;
LAB_0017a738:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_28;
          bVar1 = (bool)hasExclusiveAccess(local_28);
        } while (!bVar1);
        *local_28 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_0017a8ec;
      }
      iVar2 = *local_34;
      if (iVar2 != 0) goto LAB_0017a778;
LAB_0017a908:
      QArrayData::deallocate(local_34,2,4);
      iVar2 = *local_38;
    }
    if (iVar2 != 0) {
      if (iVar2 == -1) goto LAB_0017a7e8;
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 != 0) goto LAB_0017a7e8;
    }
    QArrayData::deallocate(local_38,2,4);
LAB_0017a7e8:
    BaseApp::errorOccured(param_1,1);
    return;
  }
  local_38 = *(int **)(DAT_0017a99c + 0x17a2f0);
  if (1 < *local_38 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = *local_38 + 1;
    DataMemoryBarrier(0xf);
  }
  local_34 = (int *)QString::fromAscii_helper(DAT_0017a9a0 + 0x17a32c,0x11);
  LOG::LOG(&local_28,&local_38,&local_34);
  local_30 = (int *)QString::fromAscii_helper(DAT_0017a9a4 + 0x17a35c,0x18);
  QString::arg(&local_2c,&local_30,param_3,0,0x20);
  LOG::info(&local_28,&local_2c);
  if (*local_2c == 0) {
LAB_0017a7fc:
    QArrayData::deallocate(local_2c,2,4);
    iVar2 = *local_30;
    if (iVar2 != 0) goto LAB_0017a3e0;
LAB_0017a818:
    QArrayData::deallocate(local_30,2,4);
    iVar2 = *local_24;
    if (iVar2 == 0) goto LAB_0017a834;
LAB_0017a420:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_24;
        bVar1 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar1);
      *local_24 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0017a834;
    }
    iVar2 = *local_28;
    if (iVar2 != 0) goto LAB_0017a460;
LAB_0017a850:
    QArrayData::deallocate(local_28,2,4);
    iVar2 = *local_34;
    if (iVar2 == 0) goto LAB_0017a86c;
LAB_0017a4a0:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0017a86c;
    }
    iVar2 = *local_38;
    if (iVar2 != 0) goto LAB_0017a4e0;
LAB_0017a888:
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
      if (iVar2 + -1 == 0) goto LAB_0017a7fc;
    }
    iVar2 = *local_30;
    if (iVar2 == 0) goto LAB_0017a818;
LAB_0017a3e0:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0017a818;
    }
    iVar2 = *local_24;
    if (iVar2 != 0) goto LAB_0017a420;
LAB_0017a834:
    QArrayData::deallocate(local_24,2,4);
    iVar2 = *local_28;
    if (iVar2 == 0) goto LAB_0017a850;
LAB_0017a460:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_28;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0017a850;
    }
    iVar2 = *local_34;
    if (iVar2 != 0) goto LAB_0017a4a0;
LAB_0017a86c:
    QArrayData::deallocate(local_34,2,4);
    iVar2 = *local_38;
    if (iVar2 == 0) goto LAB_0017a888;
LAB_0017a4e0:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0017a888;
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
LAB_0017a5a4:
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
    if (iVar2 + -1 == 0) goto LAB_0017a5a4;
  }
  return;
}

// 0x0017a9b4  HaierApp::removePairResult(bool)
void HaierApp::removePairResult(int param_1,int param_2)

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

  iVar3 = DAT_0017b060 + 0x17a9d0;
  if (param_2 == 0) {
    local_40 = *(int **)(DAT_0017b078 + 0x17ac70);
    if (1 < *local_40 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = *local_40 + 1;
      DataMemoryBarrier(0xf);
    }
    local_3c = (int *)QString::fromAscii_helper(DAT_0017b07c + 0x17acc4,0x10);
    LOG::LOG(&local_30,&local_40,&local_3c);
    local_38 = (int *)QString::fromAscii_helper(DAT_0017b080 + 0x17ace0,0x15);
    QString::arg(&local_34,&local_38,0,0,0,10,0x20);
    LOG::error(&local_30,&local_34);
    if (*local_34 == 0) {
LAB_0017af50:
      QArrayData::deallocate(local_34,2,4);
      iVar3 = *local_38;
      if (iVar3 != 0) goto LAB_0017ad70;
LAB_0017af6c:
      QArrayData::deallocate(local_38,2,4);
      iVar3 = *local_2c;
      if (iVar3 == 0) goto LAB_0017af88;
LAB_0017adb0:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_2c;
          bVar1 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar1);
        *local_2c = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0017af88;
      }
      iVar3 = *local_30;
      if (iVar3 != 0) goto LAB_0017adf0;
LAB_0017afa4:
      QArrayData::deallocate(local_30,2,4);
      iVar3 = *local_3c;
      if (iVar3 == 0) goto LAB_0017afc0;
LAB_0017ae30:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_3c;
          bVar1 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar1);
        *local_3c = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0017afc0;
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
        if (iVar3 + -1 == 0) goto LAB_0017af50;
      }
      iVar3 = *local_38;
      if (iVar3 == 0) goto LAB_0017af6c;
LAB_0017ad70:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0017af6c;
      }
      iVar3 = *local_2c;
      if (iVar3 != 0) goto LAB_0017adb0;
LAB_0017af88:
      QArrayData::deallocate(local_2c,2,4);
      iVar3 = *local_30;
      if (iVar3 == 0) goto LAB_0017afa4;
LAB_0017adf0:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0017afa4;
      }
      iVar3 = *local_3c;
      if (iVar3 != 0) goto LAB_0017ae30;
LAB_0017afc0:
      QArrayData::deallocate(local_3c,2,4);
      iVar3 = *local_40;
    }
    if (iVar3 == 0) {
LAB_0017afdc:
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
        if (iVar3 + -1 == 0) goto LAB_0017afdc;
      }
      BaseApp::errorOccured(param_1,2);
    }
    return;
  }
  local_40 = *(int **)(DAT_0017b064 + 0x17a9e0);
  if (1 < *local_40 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar1);
    *local_40 = *local_40 + 1;
    DataMemoryBarrier(0xf);
  }
  local_3c = (int *)QString::fromAscii_helper(DAT_0017b068 + 0x17aa34,0x10);
  LOG::LOG(&local_30,&local_40,&local_3c);
  local_38 = (int *)QString::fromAscii_helper(DAT_0017b06c + 0x17aa50,0x15);
  QString::arg(&local_34,&local_38,1,0,0,10,0x20);
  LOG::info(&local_30,&local_34);
  if (*local_34 == 0) {
LAB_0017aeb4:
    QArrayData::deallocate(local_34,2,4);
    iVar2 = *local_38;
    if (iVar2 != 0) goto LAB_0017aae0;
LAB_0017aed0:
    QArrayData::deallocate(local_38,2,4);
    iVar2 = *local_2c;
    if (iVar2 == 0) goto LAB_0017aeec;
LAB_0017ab20:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0017aeec;
    }
    iVar2 = *local_30;
    if (iVar2 != 0) goto LAB_0017ab60;
LAB_0017af08:
    QArrayData::deallocate(local_30,2,4);
    iVar2 = *local_3c;
    if (iVar2 == 0) goto LAB_0017af24;
LAB_0017aba0:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_3c;
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0017af24;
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
      if (iVar2 + -1 == 0) goto LAB_0017aeb4;
    }
    iVar2 = *local_38;
    if (iVar2 == 0) goto LAB_0017aed0;
LAB_0017aae0:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0017aed0;
    }
    iVar2 = *local_2c;
    if (iVar2 != 0) goto LAB_0017ab20;
LAB_0017aeec:
    QArrayData::deallocate(local_2c,2,4);
    iVar2 = *local_30;
    if (iVar2 == 0) goto LAB_0017af08;
LAB_0017ab60:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0017af08;
    }
    iVar2 = *local_3c;
    if (iVar2 != 0) goto LAB_0017aba0;
LAB_0017af24:
    QArrayData::deallocate(local_3c,2,4);
    iVar2 = *local_40;
  }
  if (iVar2 != 0) {
    if (iVar2 == -1) goto LAB_0017ac10;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_40;
      bVar1 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar1);
    *local_40 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_0017ac10;
  }
  QArrayData::deallocate(local_40,2,4);
LAB_0017ac10:
  *(undefined1 *)(param_1 + 8) = 0;
  BaseApp::isPairedChanged(param_1);
  QVariant::QVariant(&local_30,*(undefined1 *)(param_1 + 8));
  QSettings::setValue
            (*(undefined4 *)(iVar3 + DAT_0017b070),DAT_0017b074 + 0x17ac44,&local_30);
  QVariant::~QVariant(&local_30);
  HaierApp::isNeedSyncDataUpdated(param_1,*(undefined1 *)(param_1 + 8));
  return;
}

// 0x0017b084  HaierApp::onAppPairStatusUpdated(bool)
void HaierApp::onAppPairStatusUpdated(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;

  iVar3 = DAT_0017b424 + 0x17b0a8;
  if (*(byte *)(param_1 + 8) == param_2) {
    return;
  }
  local_48 = *(int **)(DAT_0017b428 + 0x17b0b8);
  if (1 < *local_48 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = *local_48 + 1;
    DataMemoryBarrier(0xf);
  }
  local_44 = (int *)QString::fromAscii_helper(DAT_0017b42c + 0x17b124,0x16);
  LOG::LOG(&local_38,&local_48,&local_44);
  local_40 = (int *)QString::fromAscii_helper(DAT_0017b430 + 0x17b128,0x19);
  QString::arg(&local_3c,&local_40,param_2,0,0,10,0x20);
  LOG::info(&local_38,&local_3c);
  if (*local_3c == 0) {
LAB_0017b334:
    QArrayData::deallocate(local_3c,2,4);
    iVar2 = *local_40;
    if (iVar2 != 0) goto LAB_0017b1b8;
LAB_0017b350:
    QArrayData::deallocate(local_40,2,4);
    iVar2 = *local_34;
    if (iVar2 == 0) goto LAB_0017b36c;
LAB_0017b1f8:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0017b36c;
    }
    iVar2 = *local_38;
    if (iVar2 != 0) goto LAB_0017b238;
LAB_0017b388:
    QArrayData::deallocate(local_38,2,4);
    iVar2 = *local_44;
    if (iVar2 == 0) goto LAB_0017b3a4;
LAB_0017b278:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_44;
        bVar1 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar1);
      *local_44 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0017b3a4;
    }
    iVar2 = *local_48;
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
      if (iVar2 + -1 == 0) goto LAB_0017b334;
    }
    iVar2 = *local_40;
    if (iVar2 == 0) goto LAB_0017b350;
LAB_0017b1b8:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0017b350;
    }
    iVar2 = *local_34;
    if (iVar2 != 0) goto LAB_0017b1f8;
LAB_0017b36c:
    QArrayData::deallocate(local_34,2,4);
    iVar2 = *local_38;
    if (iVar2 == 0) goto LAB_0017b388;
LAB_0017b238:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0017b388;
    }
    iVar2 = *local_44;
    if (iVar2 != 0) goto LAB_0017b278;
LAB_0017b3a4:
    QArrayData::deallocate(local_44,2,4);
    iVar2 = *local_48;
  }
  if (iVar2 != 0) {
    if (iVar2 == -1) goto LAB_0017b2e8;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_48;
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_0017b2e8;
  }
  QArrayData::deallocate(local_48,2,4);
LAB_0017b2e8:
  *(char *)(param_1 + 8) = (char)param_2;
  BaseApp::isPairedChanged(param_1);
  HaierApp::isNeedSyncDataUpdated(param_1,*(undefined1 *)(param_1 + 8));
  QVariant::QVariant(&local_38,*(undefined1 *)(param_1 + 8));
  QSettings::setValue
            (*(undefined4 *)(iVar3 + DAT_0017b434),DAT_0017b438 + 0x17b324,&local_38);
  QVariant::~QVariant(&local_38);
  return;
}

// 0x0027fabc  HaierApp::metaObject() const
undefined4 HaierApp::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_0027fae4 + 0x27fad0 + DAT_0027fae8);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x0027faec  HaierApp::qt_metacast(char const*)
undefined4
HaierApp::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar1 = strcmp(param_2,(char *)(DAT_0027fb38 + 0x27fbb0));
  if (iVar1 == 0) {
    return param_1;
  }
  uVar2 = BaseApp::qt_metacast(param_1,param_2,extraout_r2,param_4);
  return uVar2;
}

// 0x0027fb3c  HaierApp::isNeedSyncDataUpdated(bool)
void HaierApp::isNeedSyncDataUpdated(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_11;
  undefined4 local_10;
  undefined1 *local_c;

  local_c = &local_11;
  local_10 = 0;
  local_11 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0027fb80 + 0x27fb54 + DAT_0027fb84),0,&local_10);
  return;
}

// 0x0027fb88  HaierApp::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void HaierApp::qt_static_metacall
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
      HaierApp::isNeedSyncDataUpdated(param_1,*(undefined1 *)param_4[1]);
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
    if ((*(int *)param_4[1] == *(int *)(DAT_0027fcf4 + 0x27fba0 + DAT_0027fcf8)) &&
       (((int *)param_4[1])[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
    }
  }
  return;
}

// 0x0027fcfc  HaierApp::qt_metacall(QMetaObject::Call, int, void**)
int HaierApp::qt_metacall
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = param_4;
  iVar1 = BaseApp::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 4) {
        HaierApp::qt_static_metacall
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

// 0x0027fd68  HaierApp::~HaierApp()
int * HaierApp::~HaierApp(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;

  piVar5 = (int *)param_1[0xb];
  *param_1 = *(int *)(DAT_002800a0 + 0x27fd80 + DAT_002800a4) + 8;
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
LAB_0027ff78:
    iVar3 = piVar5[2];
    piVar6 = piVar5 + piVar5[3] + 4;
joined_r0x0027ff94:
    if (piVar5 + iVar3 + 4 != piVar6) {
      do {
        piVar6 = piVar6 + -1;
        piVar2 = (int *)*piVar6;
        if (*piVar2 != 0) {
          if (*piVar2 == -1) goto joined_r0x0027ff94;
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 != 0) goto joined_r0x0027ff94;
          piVar2 = (int *)*piVar6;
        }
        QArrayData::deallocate(piVar2,2,4);
        if (piVar5 + iVar3 + 4 == piVar6) break;
      } while( true );
    }
    QListData::dispose(piVar5);
    piVar5 = (int *)param_1[8];
    iVar3 = *piVar5;
    if (iVar3 != 0) goto LAB_0027fe38;
LAB_00280010:
    QArrayData::deallocate(piVar5,2,4,0,param_4);
    piVar5 = (int *)param_1[7];
    iVar3 = *piVar5;
    if (iVar3 == 0) goto LAB_0028002c;
LAB_0027fe78:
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
        goto LAB_0028002c;
      }
    }
    piVar5 = (int *)param_1[6];
    iVar3 = *piVar5;
    if (iVar3 != 0) goto LAB_0027feb8;
LAB_00280048:
    QArrayData::deallocate(piVar5,2,4,0,param_4);
    piVar5 = (int *)param_1[5];
    iVar3 = *piVar5;
    if (iVar3 == 0) goto LAB_00280064;
LAB_0027fef8:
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
        goto LAB_00280064;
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
        goto LAB_0027ff78;
      }
    }
    piVar5 = (int *)param_1[8];
    iVar3 = *piVar5;
    if (iVar3 == 0) goto LAB_00280010;
LAB_0027fe38:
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
        goto LAB_00280010;
      }
    }
    piVar5 = (int *)param_1[7];
    iVar3 = *piVar5;
    if (iVar3 != 0) goto LAB_0027fe78;
LAB_0028002c:
    QArrayData::deallocate(piVar5,2,4,0,param_4);
    piVar5 = (int *)param_1[6];
    iVar3 = *piVar5;
    if (iVar3 == 0) goto LAB_00280048;
LAB_0027feb8:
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
        goto LAB_00280048;
      }
    }
    piVar5 = (int *)param_1[5];
    iVar3 = *piVar5;
    if (iVar3 != 0) goto LAB_0027fef8;
LAB_00280064:
    QArrayData::deallocate(piVar5,2,4);
    piVar5 = (int *)param_1[3];
    iVar3 = *piVar5;
  }
  if (iVar3 != 0) {
    if (iVar3 == -1) goto LAB_0027ff68;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_0027ff68;
    piVar5 = (int *)param_1[3];
  }
  QArrayData::deallocate(piVar5,2,4);
LAB_0027ff68:
  QObject::~QObject(param_1);
  return param_1;
}

// 0x002800a8  HaierApp::~HaierApp()
int * HaierApp::~HaierApp(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;

  piVar5 = (int *)param_1[0xb];
  *param_1 = *(int *)(DAT_002803e8 + 0x2800c0 + DAT_002803ec) + 8;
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
LAB_002802c0:
    iVar3 = piVar5[2];
    piVar6 = piVar5 + piVar5[3] + 4;
joined_r0x002802dc:
    if (piVar5 + iVar3 + 4 != piVar6) {
      do {
        piVar6 = piVar6 + -1;
        piVar2 = (int *)*piVar6;
        if (*piVar2 != 0) {
          if (*piVar2 == -1) goto joined_r0x002802dc;
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 != 0) goto joined_r0x002802dc;
          piVar2 = (int *)*piVar6;
        }
        QArrayData::deallocate(piVar2,2,4);
        if (piVar5 + iVar3 + 4 == piVar6) break;
      } while( true );
    }
    QListData::dispose(piVar5);
    piVar5 = (int *)param_1[8];
    iVar3 = *piVar5;
    if (iVar3 != 0) goto LAB_00280178;
LAB_00280358:
    QArrayData::deallocate(piVar5,2,4,0,param_4);
    piVar5 = (int *)param_1[7];
    iVar3 = *piVar5;
    if (iVar3 == 0) goto LAB_00280374;
LAB_002801b8:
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
        goto LAB_00280374;
      }
    }
    piVar5 = (int *)param_1[6];
    iVar3 = *piVar5;
    if (iVar3 != 0) goto LAB_002801f8;
LAB_00280390:
    QArrayData::deallocate(piVar5,2,4,0,param_4);
    piVar5 = (int *)param_1[5];
    iVar3 = *piVar5;
    if (iVar3 == 0) goto LAB_002803ac;
LAB_00280238:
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
        goto LAB_002803ac;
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
        goto LAB_002802c0;
      }
    }
    piVar5 = (int *)param_1[8];
    iVar3 = *piVar5;
    if (iVar3 == 0) goto LAB_00280358;
LAB_00280178:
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
        goto LAB_00280358;
      }
    }
    piVar5 = (int *)param_1[7];
    iVar3 = *piVar5;
    if (iVar3 != 0) goto LAB_002801b8;
LAB_00280374:
    QArrayData::deallocate(piVar5,2,4,0,param_4);
    piVar5 = (int *)param_1[6];
    iVar3 = *piVar5;
    if (iVar3 == 0) goto LAB_00280390;
LAB_002801f8:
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
        goto LAB_00280390;
      }
    }
    piVar5 = (int *)param_1[5];
    iVar3 = *piVar5;
    if (iVar3 != 0) goto LAB_00280238;
LAB_002803ac:
    QArrayData::deallocate(piVar5,2,4);
    piVar5 = (int *)param_1[3];
    iVar3 = *piVar5;
  }
  if (iVar3 != 0) {
    if (iVar3 == -1) goto LAB_002802a8;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_002802a8;
    piVar5 = (int *)param_1[3];
  }
  QArrayData::deallocate(piVar5,2,4);
LAB_002802a8:
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}
