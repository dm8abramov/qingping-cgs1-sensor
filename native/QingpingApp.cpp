// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00192ed8  QingpingApp::removePairResultWithPlt(int, bool)
void QingpingApp::removePairResultWithPlt(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;

  iVar2 = *(int *)(param_1 + 0x10);
  iVar3 = DAT_00193640 + 0x192ef4;
  if (iVar2 != param_2) {
    return;
  }
  if (param_3 == 0) {
    local_4c = *(int **)(DAT_00193658 + 0x193210);
    if (1 < *local_4c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar1);
      *local_4c = *local_4c + 1;
      DataMemoryBarrier(0xf);
    }
    local_48 = (int *)QString::fromAscii_helper(DAT_0019365c + 0x19324c,0x17);
    LOG::LOG(&local_38,&local_4c,&local_48);
    local_44 = (int *)QString::fromAscii_helper(DAT_00193660 + 0x193280,0x1d);
    QString::arg(&local_40,&local_44,0,0,0,10,0x20);
    QString::arg(&local_3c,&local_40,iVar2,iVar2 >> 0x1f,0,10,0x20);
    LOG::error(&local_38,&local_3c);
    if (*local_3c == 0) {
LAB_00193530:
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
      if (iVar2 + -1 == 0) goto LAB_00193530;
    }
    if (*local_40 == 0) {
LAB_00193550:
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
      if (iVar2 + -1 == 0) goto LAB_00193550;
    }
    if (*local_44 == 0) {
LAB_00193540:
      QArrayData::deallocate(local_44,2,4);
    }
    else if (*local_44 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_44;
        bVar1 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar1);
      *local_44 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00193540;
    }
    if (*local_34 == 0) {
LAB_00193590:
      QArrayData::deallocate(local_34,2,4);
    }
    else if (*local_34 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00193590;
    }
    if (*local_38 == 0) {
LAB_00193580:
      QArrayData::deallocate(local_38,2,4);
    }
    else if (*local_38 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00193580;
    }
    if (*local_48 == 0) {
LAB_00193570:
      QArrayData::deallocate(local_48,2,4);
    }
    else if (*local_48 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_48;
        bVar1 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar1);
      *local_48 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00193570;
    }
    if (*local_4c != 0) {
      if (*local_4c == -1) goto LAB_001934ac;
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_4c;
        bVar1 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar1);
      *local_4c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 != 0) goto LAB_001934ac;
    }
    QArrayData::deallocate(local_4c,2,4);
LAB_001934ac:
    BaseApp::errorOccured(param_1,2);
    return;
  }
  local_4c = *(int **)(DAT_00193644 + 0x192f14);
  if (1 < *local_4c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = *local_4c + 1;
    DataMemoryBarrier(0xf);
  }
  local_48 = (int *)QString::fromAscii_helper(DAT_00193648 + 0x192f50,0x17);
  LOG::LOG(&local_38,&local_4c,&local_48);
  local_44 = (int *)QString::fromAscii_helper(DAT_0019364c + 0x192f84,0x19);
  QString::arg(&local_40,&local_44,1,0,0,10,0x20);
  QString::arg(&local_3c,&local_40,iVar2,iVar2 >> 0x1f,0,10,0x20);
  LOG::info(&local_38,&local_3c);
  if (*local_3c == 0) {
LAB_00193520:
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
    if (iVar2 + -1 == 0) goto LAB_00193520;
  }
  if (*local_40 == 0) {
LAB_00193510:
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
    if (iVar2 + -1 == 0) goto LAB_00193510;
  }
  if (*local_44 == 0) {
LAB_00193500:
    QArrayData::deallocate(local_44,2,4);
  }
  else if (*local_44 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_44;
      bVar1 = (bool)hasExclusiveAccess(local_44);
    } while (!bVar1);
    *local_44 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_00193500;
  }
  if (*local_34 == 0) {
LAB_001934f0:
    QArrayData::deallocate(local_34,2,4);
  }
  else if (*local_34 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_34;
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001934f0;
  }
  if (*local_38 == 0) {
LAB_001934e0:
    QArrayData::deallocate(local_38,2,4);
  }
  else if (*local_38 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_38;
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001934e0;
  }
  if (*local_48 == 0) {
LAB_001934d0:
    QArrayData::deallocate(local_48,2,4);
  }
  else if (*local_48 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_48;
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001934d0;
  }
  if (*local_4c != 0) {
    if (*local_4c == -1) goto LAB_001931b0;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_4c;
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_001931b0;
  }
  QArrayData::deallocate(local_4c,2,4);
LAB_001931b0:
  *(undefined1 *)(param_1 + 8) = 0;
  BaseApp::isPairedChanged(param_1);
  if (*(int *)(param_1 + 0x10) == 2) {
    QVariant::QVariant(&local_38,*(undefined1 *)(param_1 + 8));
    QSettings::setValue
              (*(undefined4 *)(iVar3 + DAT_00193654),DAT_00193664 + 0x1935bc,&local_38);
  }
  else {
    QVariant::QVariant(&local_38,*(undefined1 *)(param_1 + 8));
    QSettings::setValue
              (*(undefined4 *)(iVar3 + DAT_00193654),DAT_00193650 + 0x1931f4,&local_38);
  }
  QVariant::~QVariant(&local_38);
  return;
}

// 0x00193668  QingpingApp::QingpingApp(QObject*)
int * QingpingApp::QingpingApp(int *param_1)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined1 auStack_fc [4];
  undefined1 auStack_f8 [4];
  undefined1 auStack_f4 [4];
  undefined1 auStack_f0 [4];
  undefined1 auStack_ec [4];
  undefined1 auStack_e8 [4];
  undefined1 auStack_e4 [4];
  undefined1 auStack_e0 [4];
  undefined1 auStack_dc [4];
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
  undefined4 local_38 [2];
  undefined4 local_30;

  iVar8 = DAT_00193d80;
  BaseApp::BaseApp();
  iVar4 = DAT_00193d8c;
  iVar3 = DAT_00193d88;
  iVar8 = iVar8 + 0x193684;
  iVar6 = *(int *)(iVar8 + DAT_00193d84);
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = iVar6 + 8;
  uVar9 = *(undefined4 *)(iVar8 + iVar3);
  iVar3 = QSettings::contains(uVar9,iVar4 + 0x1936b4);
  if (iVar3 == 0) {
    QVariant::QVariant(local_38,(char)param_1[2]);
    QSettings::setValue(uVar9,DAT_00193ddc + 0x193d34,local_38);
    QVariant::~QVariant(local_38);
  }
  else {
    local_30 = 0x80000000;
    local_38[0] = 0;
    QSettings::value(auStack_48,uVar9,DAT_00193d90 + 0x1936ec,local_38);
    uVar2 = QVariant::toBool(auStack_48);
    *(undefined1 *)(param_1 + 2) = uVar2;
    QVariant::~QVariant(auStack_48);
    QVariant::~QVariant(local_38);
  }
  iVar4 = operator new(0x1c);
  QingpingRunner::QingpingRunner(iVar4,0);
  puVar5 = (undefined4 *)operator new(0x10);
  iVar3 = DAT_00193d94;
  puVar5[3] = iVar4;
  puVar5[2] = *(undefined4 *)(iVar8 + iVar3);
  puVar5[1] = 1;
  *puVar5 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar5,iVar4,1);
  piVar10 = (int *)param_1[0xb];
  param_1[10] = iVar4;
  param_1[0xb] = (int)puVar5;
  if (piVar10 != (int *)0x0) {
    piVar7 = piVar10 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      (*(code *)piVar10[2])(piVar10);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar10;
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      operator delete(piVar10);
    }
    iVar4 = param_1[10];
  }
  local_d8 = *(undefined4 *)(iVar8 + DAT_00193d98);
  local_d4 = 0;
  local_d0 = 0x44;
  local_cc = 1;
  puVar5 = (undefined4 *)operator new(0x10);
  iVar3 = DAT_00193d9c;
  *puVar5 = 1;
  iVar6 = DAT_00193da0;
  puVar5[1] = *(undefined4 *)(iVar8 + iVar3);
  puVar5[2] = local_d0;
  puVar5[3] = local_cc;
  uVar11 = *(undefined4 *)(iVar8 + iVar6);
  QObject::connectImpl
            (auStack_fc,param_1,&local_d8,iVar4,&local_d0,puVar5,0,0,uVar11);
  QMetaObject::Connection::~Connection(auStack_fc);
  iVar4 = param_1[10];
  local_c8 = *(undefined4 *)(iVar8 + DAT_00193da4);
  local_c4 = 0;
  local_c0 = 0x34;
  local_bc = 1;
  puVar5 = (undefined4 *)operator new(0x10);
  iVar3 = DAT_00193da8;
  *puVar5 = 1;
  uVar12 = *(undefined4 *)(iVar8 + iVar3);
  puVar5[2] = local_c0;
  puVar5[1] = uVar12;
  puVar5[3] = local_bc;
  QObject::connectImpl
            (auStack_f8,param_1,&local_c8,iVar4,&local_c0,puVar5,0,0,uVar11);
  QMetaObject::Connection::~Connection(auStack_f8);
  iVar6 = param_1[10];
  local_b8 = *(undefined4 *)(iVar8 + DAT_00193dac);
  local_b4 = 0;
  local_b0 = 0x3c;
  local_ac = 1;
  puVar5 = (undefined4 *)operator new(0x10);
  iVar3 = DAT_00193db0;
  *puVar5 = 1;
  iVar4 = DAT_00193db4;
  puVar5[1] = *(undefined4 *)(iVar8 + iVar3);
  puVar5[2] = local_b0;
  puVar5[3] = local_ac;
  uVar9 = *(undefined4 *)(iVar8 + iVar4);
  QObject::connectImpl
            (auStack_f4,iVar6,&local_b8,param_1,&local_b0,puVar5,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_f4);
  iVar3 = param_1[10];
  local_a8 = *(undefined4 *)(iVar8 + DAT_00193db8);
  local_a4 = 0;
  local_a0 = 0x3c;
  local_9c = 1;
  puVar5 = (undefined4 *)operator new(0x10);
  puVar5[3] = local_9c;
  puVar5[2] = local_a0;
  *puVar5 = 1;
  puVar5[1] = uVar12;
  QObject::connectImpl
            (auStack_f0,param_1,&local_a8,iVar3,&local_a0,puVar5,0,0,uVar11);
  QMetaObject::Connection::~Connection(auStack_f0);
  iVar4 = param_1[10];
  local_98 = *(undefined4 *)(iVar8 + DAT_00193dbc);
  local_94 = 0;
  local_90 = 0x40;
  local_8c = 1;
  puVar5 = (undefined4 *)operator new(0x10);
  iVar3 = DAT_00193dc0;
  *puVar5 = 1;
  uVar13 = *(undefined4 *)(iVar8 + iVar3);
  puVar5[2] = local_90;
  puVar5[3] = local_8c;
  puVar5[1] = uVar13;
  QObject::connectImpl
            (auStack_ec,iVar4,&local_98,param_1,&local_90,puVar5,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_ec);
  iVar3 = param_1[10];
  local_88 = *(undefined4 *)(iVar8 + DAT_00193dc4);
  local_84 = 0;
  local_80 = 0x34;
  local_7c = 1;
  puVar5 = (undefined4 *)operator new(0x10);
  puVar5[3] = local_7c;
  puVar5[2] = local_80;
  *puVar5 = 1;
  puVar5[1] = uVar13;
  QObject::connectImpl
            (auStack_e8,iVar3,&local_88,param_1,&local_80,puVar5,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_e8);
  local_78 = *(undefined4 *)(iVar8 + DAT_00193dc8);
  local_74 = 0;
  local_70 = *(undefined4 *)(iVar8 + DAT_00193dcc);
  iVar4 = param_1[10];
  local_6c = 0;
  puVar5 = (undefined4 *)operator new(0x10);
  iVar3 = DAT_00193dd0;
  *puVar5 = 1;
  uVar13 = *(undefined4 *)(iVar8 + iVar3);
  puVar5[2] = local_70;
  puVar5[3] = local_6c;
  puVar5[1] = uVar13;
  QObject::connectImpl
            (auStack_e4,iVar4,&local_78,param_1,&local_70,puVar5,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_e4);
  iVar3 = param_1[10];
  local_68 = *(undefined4 *)(iVar8 + DAT_00193dd4);
  local_64 = 0;
  local_60 = 0x38;
  local_5c = 1;
  puVar5 = (undefined4 *)operator new(0x10);
  puVar5[3] = local_5c;
  puVar5[2] = local_60;
  *puVar5 = 1;
  puVar5[1] = uVar13;
  QObject::connectImpl
            (auStack_e0,iVar3,&local_68,param_1,&local_60,puVar5,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_e0);
  iVar3 = param_1[10];
  local_58 = *(undefined4 *)(iVar8 + DAT_00193dd8);
  local_54 = 0;
  local_50 = 0x40;
  local_4c = 1;
  puVar5 = (undefined4 *)operator new(0x10);
  puVar5[3] = local_4c;
  puVar5[2] = local_50;
  *puVar5 = 1;
  puVar5[1] = uVar12;
  QObject::connectImpl
            (auStack_dc,param_1,&local_58,iVar3,&local_50,puVar5,0,0,uVar11);
  QMetaObject::Connection::~Connection(auStack_dc);
  QThread::start(param_1[10],7);
  return param_1;
}

// 0x00193de0  QingpingApp::QingpingApp(int, QObject*)
int * QingpingApp::QingpingApp(int *param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined1 auStack_fc [4];
  undefined1 auStack_f8 [4];
  undefined1 auStack_f4 [4];
  undefined1 auStack_f0 [4];
  undefined1 auStack_ec [4];
  undefined1 auStack_e8 [4];
  undefined1 auStack_e4 [4];
  undefined1 auStack_e0 [4];
  undefined1 auStack_dc [4];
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
  undefined4 local_38 [2];
  undefined4 local_30;

  iVar8 = DAT_00194508 + 0x193e00;
  BaseApp::BaseApp(param_1,param_3);
  iVar4 = DAT_00194514;
  iVar3 = DAT_00194510;
  iVar6 = *(int *)(iVar8 + DAT_0019450c);
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = iVar6 + 8;
  param_1[4] = param_2;
  uVar11 = *(undefined4 *)(iVar8 + iVar3);
  iVar3 = QSettings::contains(uVar11,iVar4 + 0x193e38);
  if (iVar3 == 0) {
    QVariant::QVariant(local_38,(char)param_1[2]);
    QSettings::setValue(uVar11,DAT_00194564 + 0x1944bc,local_38);
    QVariant::~QVariant(local_38);
  }
  else {
    local_30 = 0x80000000;
    local_38[0] = 0;
    QSettings::value(auStack_48,uVar11,DAT_00194518 + 0x193e70,local_38);
    uVar2 = QVariant::toBool(auStack_48);
    *(undefined1 *)(param_1 + 2) = uVar2;
    QVariant::~QVariant(auStack_48);
    QVariant::~QVariant(local_38);
  }
  iVar4 = operator new(0x1c);
  QingpingRunner::QingpingRunner(iVar4,param_2,0);
  puVar5 = (undefined4 *)operator new(0x10);
  iVar3 = DAT_0019451c;
  puVar5[3] = iVar4;
  puVar5[2] = *(undefined4 *)(iVar8 + iVar3);
  puVar5[1] = 1;
  *puVar5 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar5,iVar4,1);
  piVar9 = (int *)param_1[0xb];
  param_1[10] = iVar4;
  param_1[0xb] = (int)puVar5;
  if (piVar9 != (int *)0x0) {
    piVar7 = piVar9 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      (*(code *)piVar9[2])(piVar9);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      operator delete(piVar9);
    }
    iVar4 = param_1[10];
  }
  local_d8 = *(undefined4 *)(iVar8 + DAT_00194520);
  local_d4 = 0;
  local_d0 = 0x44;
  local_cc = 1;
  puVar5 = (undefined4 *)operator new(0x10);
  iVar3 = DAT_00194524;
  *puVar5 = 1;
  iVar6 = DAT_00194528;
  puVar5[1] = *(undefined4 *)(iVar8 + iVar3);
  puVar5[2] = local_d0;
  puVar5[3] = local_cc;
  uVar10 = *(undefined4 *)(iVar8 + iVar6);
  QObject::connectImpl
            (auStack_fc,param_1,&local_d8,iVar4,&local_d0,puVar5,0,0,uVar10);
  QMetaObject::Connection::~Connection(auStack_fc);
  iVar4 = param_1[10];
  local_c8 = *(undefined4 *)(iVar8 + DAT_0019452c);
  local_c4 = 0;
  local_c0 = 0x34;
  local_bc = 1;
  puVar5 = (undefined4 *)operator new(0x10);
  iVar3 = DAT_00194530;
  *puVar5 = 1;
  uVar12 = *(undefined4 *)(iVar8 + iVar3);
  puVar5[2] = local_c0;
  puVar5[1] = uVar12;
  puVar5[3] = local_bc;
  QObject::connectImpl
            (auStack_f8,param_1,&local_c8,iVar4,&local_c0,puVar5,0,0,uVar10);
  QMetaObject::Connection::~Connection(auStack_f8);
  iVar6 = param_1[10];
  local_b8 = *(undefined4 *)(iVar8 + DAT_00194534);
  local_b4 = 0;
  local_b0 = 0x3c;
  local_ac = 1;
  puVar5 = (undefined4 *)operator new(0x10);
  iVar3 = DAT_00194538;
  *puVar5 = 1;
  iVar4 = DAT_0019453c;
  puVar5[1] = *(undefined4 *)(iVar8 + iVar3);
  puVar5[2] = local_b0;
  puVar5[3] = local_ac;
  uVar11 = *(undefined4 *)(iVar8 + iVar4);
  QObject::connectImpl
            (auStack_f4,iVar6,&local_b8,param_1,&local_b0,puVar5,0,0,uVar11);
  QMetaObject::Connection::~Connection(auStack_f4);
  iVar3 = param_1[10];
  local_a8 = *(undefined4 *)(iVar8 + DAT_00194540);
  local_a4 = 0;
  local_a0 = 0x3c;
  local_9c = 1;
  puVar5 = (undefined4 *)operator new(0x10);
  puVar5[3] = local_9c;
  puVar5[2] = local_a0;
  *puVar5 = 1;
  puVar5[1] = uVar12;
  QObject::connectImpl
            (auStack_f0,param_1,&local_a8,iVar3,&local_a0,puVar5,0,0,uVar10);
  QMetaObject::Connection::~Connection(auStack_f0);
  iVar4 = param_1[10];
  local_98 = *(undefined4 *)(iVar8 + DAT_00194544);
  local_94 = 0;
  local_90 = 0x40;
  local_8c = 1;
  puVar5 = (undefined4 *)operator new(0x10);
  iVar3 = DAT_00194548;
  *puVar5 = 1;
  uVar13 = *(undefined4 *)(iVar8 + iVar3);
  puVar5[2] = local_90;
  puVar5[3] = local_8c;
  puVar5[1] = uVar13;
  QObject::connectImpl
            (auStack_ec,iVar4,&local_98,param_1,&local_90,puVar5,0,0,uVar11);
  QMetaObject::Connection::~Connection(auStack_ec);
  iVar3 = param_1[10];
  local_88 = *(undefined4 *)(iVar8 + DAT_0019454c);
  local_84 = 0;
  local_80 = 0x34;
  local_7c = 1;
  puVar5 = (undefined4 *)operator new(0x10);
  puVar5[3] = local_7c;
  puVar5[2] = local_80;
  *puVar5 = 1;
  puVar5[1] = uVar13;
  QObject::connectImpl
            (auStack_e8,iVar3,&local_88,param_1,&local_80,puVar5,0,0,uVar11);
  QMetaObject::Connection::~Connection(auStack_e8);
  local_78 = *(undefined4 *)(iVar8 + DAT_00194550);
  local_74 = 0;
  local_70 = *(undefined4 *)(iVar8 + DAT_00194554);
  iVar4 = param_1[10];
  local_6c = 0;
  puVar5 = (undefined4 *)operator new(0x10);
  iVar3 = DAT_00194558;
  *puVar5 = 1;
  uVar13 = *(undefined4 *)(iVar8 + iVar3);
  puVar5[2] = local_70;
  puVar5[3] = local_6c;
  puVar5[1] = uVar13;
  QObject::connectImpl
            (auStack_e4,iVar4,&local_78,param_1,&local_70,puVar5,0,0,uVar11);
  QMetaObject::Connection::~Connection(auStack_e4);
  iVar3 = param_1[10];
  local_68 = *(undefined4 *)(iVar8 + DAT_0019455c);
  local_64 = 0;
  local_60 = 0x38;
  local_5c = 1;
  puVar5 = (undefined4 *)operator new(0x10);
  puVar5[3] = local_5c;
  puVar5[2] = local_60;
  *puVar5 = 1;
  puVar5[1] = uVar13;
  QObject::connectImpl
            (auStack_e0,iVar3,&local_68,param_1,&local_60,puVar5,0,0,uVar11);
  QMetaObject::Connection::~Connection(auStack_e0);
  iVar3 = param_1[10];
  local_58 = *(undefined4 *)(iVar8 + DAT_00194560);
  local_54 = 0;
  local_50 = 0x40;
  local_4c = 1;
  puVar5 = (undefined4 *)operator new(0x10);
  puVar5[3] = local_4c;
  puVar5[2] = local_50;
  *puVar5 = 1;
  puVar5[1] = uVar12;
  QObject::connectImpl
            (auStack_dc,param_1,&local_58,iVar3,&local_50,puVar5,0,0,uVar10);
  QMetaObject::Connection::~Connection(auStack_dc);
  QThread::start(param_1[10],7);
  return param_1;
}

// 0x00194568  QingpingApp::getPairCodeResult(bool, QString)
void QingpingApp::getPairCodeResult(int param_1,int param_2,undefined4 *param_3)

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
    local_38 = *(int **)(DAT_00194c48 + 0x194864);
    if (1 < *local_38 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = *local_38 + 1;
      DataMemoryBarrier(0xf);
    }
    local_34 = (int *)QString::fromAscii_helper(DAT_00194c4c + 0x1948b8,0x11);
    LOG::LOG(&local_28,&local_38,&local_34);
    local_30 = (int *)QString::fromAscii_helper(DAT_00194c50 + 0x1948d4,0x18);
    QString::arg(&local_2c,&local_30,param_3,0,0x20);
    LOG::error(&local_28,&local_2c);
    if (*local_2c == 0) {
LAB_00194b38:
      QArrayData::deallocate(local_2c,2,4);
      iVar2 = *local_30;
      if (iVar2 != 0) goto LAB_00194958;
LAB_00194b54:
      QArrayData::deallocate(local_30,2,4);
      iVar2 = *local_24;
      if (iVar2 == 0) goto LAB_00194b70;
LAB_00194998:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_24;
          bVar1 = (bool)hasExclusiveAccess(local_24);
        } while (!bVar1);
        *local_24 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_00194b70;
      }
      iVar2 = *local_28;
      if (iVar2 != 0) goto LAB_001949d8;
LAB_00194b8c:
      QArrayData::deallocate(local_28,2,4);
      iVar2 = *local_34;
      if (iVar2 == 0) goto LAB_00194ba8;
LAB_00194a18:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_34;
          bVar1 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar1);
        *local_34 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_00194ba8;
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
        if (iVar2 + -1 == 0) goto LAB_00194b38;
      }
      iVar2 = *local_30;
      if (iVar2 == 0) goto LAB_00194b54;
LAB_00194958:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_00194b54;
      }
      iVar2 = *local_24;
      if (iVar2 != 0) goto LAB_00194998;
LAB_00194b70:
      QArrayData::deallocate(local_24,2,4);
      iVar2 = *local_28;
      if (iVar2 == 0) goto LAB_00194b8c;
LAB_001949d8:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_28;
          bVar1 = (bool)hasExclusiveAccess(local_28);
        } while (!bVar1);
        *local_28 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_00194b8c;
      }
      iVar2 = *local_34;
      if (iVar2 != 0) goto LAB_00194a18;
LAB_00194ba8:
      QArrayData::deallocate(local_34,2,4);
      iVar2 = *local_38;
    }
    if (iVar2 != 0) {
      if (iVar2 == -1) goto LAB_00194a88;
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 != 0) goto LAB_00194a88;
    }
    QArrayData::deallocate(local_38,2,4);
LAB_00194a88:
    BaseApp::errorOccured(param_1,1);
    return;
  }
  local_38 = *(int **)(DAT_00194c3c + 0x19458c);
  if (1 < *local_38 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = *local_38 + 1;
    DataMemoryBarrier(0xf);
  }
  local_34 = (int *)QString::fromAscii_helper(DAT_00194c40 + 0x1945e0,0x11);
  LOG::LOG(&local_28,&local_38,&local_34);
  local_30 = (int *)QString::fromAscii_helper(DAT_00194c44 + 0x1945fc,0x18);
  QString::arg(&local_2c,&local_30,param_3,0,0x20);
  LOG::info(&local_28,&local_2c);
  if (*local_2c == 0) {
LAB_00194a9c:
    QArrayData::deallocate(local_2c,2,4);
    iVar2 = *local_30;
    if (iVar2 != 0) goto LAB_00194680;
LAB_00194ab8:
    QArrayData::deallocate(local_30,2,4);
    iVar2 = *local_24;
    if (iVar2 == 0) goto LAB_00194ad4;
LAB_001946c0:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_24;
        bVar1 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar1);
      *local_24 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00194ad4;
    }
    iVar2 = *local_28;
    if (iVar2 != 0) goto LAB_00194700;
LAB_00194af0:
    QArrayData::deallocate(local_28,2,4);
    iVar2 = *local_34;
    if (iVar2 == 0) goto LAB_00194b0c;
LAB_00194740:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00194b0c;
    }
    iVar2 = *local_38;
    if (iVar2 != 0) goto LAB_00194780;
LAB_00194b28:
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
      if (iVar2 + -1 == 0) goto LAB_00194a9c;
    }
    iVar2 = *local_30;
    if (iVar2 == 0) goto LAB_00194ab8;
LAB_00194680:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00194ab8;
    }
    iVar2 = *local_24;
    if (iVar2 != 0) goto LAB_001946c0;
LAB_00194ad4:
    QArrayData::deallocate(local_24,2,4);
    iVar2 = *local_28;
    if (iVar2 == 0) goto LAB_00194af0;
LAB_00194700:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_28;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00194af0;
    }
    iVar2 = *local_34;
    if (iVar2 != 0) goto LAB_00194740;
LAB_00194b0c:
    QArrayData::deallocate(local_34,2,4);
    iVar2 = *local_38;
    if (iVar2 == 0) goto LAB_00194b28;
LAB_00194780:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00194b28;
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
LAB_00194844:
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
    if (iVar2 + -1 == 0) goto LAB_00194844;
  }
  return;
}

// 0x00194c54  QingpingApp::removePairResult(bool)
void QingpingApp::removePairResult(int param_1,int param_2)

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

  iVar3 = DAT_001952f0 + 0x194c70;
  if (param_2 == 0) {
    local_40 = *(int **)(DAT_00195308 + 0x194f00);
    if (1 < *local_40 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = *local_40 + 1;
      DataMemoryBarrier(0xf);
    }
    local_3c = (int *)QString::fromAscii_helper(DAT_0019530c + 0x194f6c,0x10);
    LOG::LOG(&local_30,&local_40,&local_3c);
    local_38 = (int *)QString::fromAscii_helper(DAT_00195310 + 0x194f70,0x15);
    QString::arg(&local_34,&local_38,0,0,0,10,0x20);
    LOG::error(&local_30,&local_34);
    if (*local_34 == 0) {
LAB_001951e0:
      QArrayData::deallocate(local_34,2,4);
      iVar3 = *local_38;
      if (iVar3 != 0) goto LAB_00195000;
LAB_001951fc:
      QArrayData::deallocate(local_38,2,4);
      iVar3 = *local_2c;
      if (iVar3 == 0) goto LAB_00195218;
LAB_00195040:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_2c;
          bVar1 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar1);
        *local_2c = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00195218;
      }
      iVar3 = *local_30;
      if (iVar3 != 0) goto LAB_00195080;
LAB_00195234:
      QArrayData::deallocate(local_30,2,4);
      iVar3 = *local_3c;
      if (iVar3 == 0) goto LAB_00195250;
LAB_001950c0:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_3c;
          bVar1 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar1);
        *local_3c = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00195250;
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
        if (iVar3 + -1 == 0) goto LAB_001951e0;
      }
      iVar3 = *local_38;
      if (iVar3 == 0) goto LAB_001951fc;
LAB_00195000:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001951fc;
      }
      iVar3 = *local_2c;
      if (iVar3 != 0) goto LAB_00195040;
LAB_00195218:
      QArrayData::deallocate(local_2c,2,4);
      iVar3 = *local_30;
      if (iVar3 == 0) goto LAB_00195234;
LAB_00195080:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00195234;
      }
      iVar3 = *local_3c;
      if (iVar3 != 0) goto LAB_001950c0;
LAB_00195250:
      QArrayData::deallocate(local_3c,2,4);
      iVar3 = *local_40;
    }
    if (iVar3 == 0) {
LAB_0019526c:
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
        if (iVar3 + -1 == 0) goto LAB_0019526c;
      }
      BaseApp::errorOccured(param_1,2);
    }
    return;
  }
  local_40 = *(int **)(DAT_001952f4 + 0x194c7c);
  if (1 < *local_40 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar1);
    *local_40 = *local_40 + 1;
    DataMemoryBarrier(0xf);
  }
  local_3c = (int *)QString::fromAscii_helper(DAT_001952f8 + 0x194ce8,0x10);
  LOG::LOG(&local_30,&local_40,&local_3c);
  local_38 = (int *)QString::fromAscii_helper(DAT_001952fc + 0x194cec,0x15);
  QString::arg(&local_34,&local_38,1,0,0,10,0x20);
  LOG::info(&local_30,&local_34);
  if (*local_34 == 0) {
LAB_00195144:
    QArrayData::deallocate(local_34,2,4);
    iVar2 = *local_38;
    if (iVar2 != 0) goto LAB_00194d7c;
LAB_00195160:
    QArrayData::deallocate(local_38,2,4);
    iVar2 = *local_2c;
    if (iVar2 == 0) goto LAB_0019517c;
LAB_00194dbc:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0019517c;
    }
    iVar2 = *local_30;
    if (iVar2 != 0) goto LAB_00194dfc;
LAB_00195198:
    QArrayData::deallocate(local_30,2,4);
    iVar2 = *local_3c;
    if (iVar2 == 0) goto LAB_001951b4;
LAB_00194e3c:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_3c;
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001951b4;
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
      if (iVar2 + -1 == 0) goto LAB_00195144;
    }
    iVar2 = *local_38;
    if (iVar2 == 0) goto LAB_00195160;
LAB_00194d7c:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00195160;
    }
    iVar2 = *local_2c;
    if (iVar2 != 0) goto LAB_00194dbc;
LAB_0019517c:
    QArrayData::deallocate(local_2c,2,4);
    iVar2 = *local_30;
    if (iVar2 == 0) goto LAB_00195198;
LAB_00194dfc:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00195198;
    }
    iVar2 = *local_3c;
    if (iVar2 != 0) goto LAB_00194e3c;
LAB_001951b4:
    QArrayData::deallocate(local_3c,2,4);
    iVar2 = *local_40;
  }
  if (iVar2 != 0) {
    if (iVar2 == -1) goto LAB_00194eac;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_40;
      bVar1 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar1);
    *local_40 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_00194eac;
  }
  QArrayData::deallocate(local_40,2,4);
LAB_00194eac:
  *(undefined1 *)(param_1 + 8) = 0;
  BaseApp::isPairedChanged(param_1);
  QVariant::QVariant(&local_30,*(undefined1 *)(param_1 + 8));
  QSettings::setValue
            (*(undefined4 *)(iVar3 + DAT_00195304),DAT_00195300 + 0x194ee4,&local_30);
  QVariant::~QVariant(&local_30);
  return;
}

// 0x00195314  QingpingApp::onAppPairStatusUpdated(bool)
void QingpingApp::onAppPairStatusUpdated(int param_1,uint param_2)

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

  iVar3 = DAT_001956a8 + 0x195338;
  if (*(byte *)(param_1 + 8) == param_2) {
    return;
  }
  local_48 = *(int **)(DAT_001956ac + 0x195344);
  if (1 < *local_48 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = *local_48 + 1;
    DataMemoryBarrier(0xf);
  }
  local_44 = (int *)QString::fromAscii_helper(DAT_001956b0 + 0x1953c8,0x16);
  LOG::LOG(&local_38,&local_48,&local_44);
  local_40 = (int *)QString::fromAscii_helper(DAT_001956b4 + 0x1953b4,0x19);
  QString::arg(&local_3c,&local_40,param_2,0,0,10,0x20);
  LOG::info(&local_38,&local_3c);
  if (*local_3c == 0) {
LAB_001955b8:
    QArrayData::deallocate(local_3c,2,4);
    iVar2 = *local_40;
    if (iVar2 != 0) goto LAB_00195444;
LAB_001955d4:
    QArrayData::deallocate(local_40,2,4);
    iVar2 = *local_34;
    if (iVar2 == 0) goto LAB_001955f0;
LAB_00195484:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001955f0;
    }
    iVar2 = *local_38;
    if (iVar2 != 0) goto LAB_001954c4;
LAB_0019560c:
    QArrayData::deallocate(local_38,2,4);
    iVar2 = *local_44;
    if (iVar2 == 0) goto LAB_00195628;
LAB_00195504:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_44;
        bVar1 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar1);
      *local_44 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00195628;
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
      if (iVar2 + -1 == 0) goto LAB_001955b8;
    }
    iVar2 = *local_40;
    if (iVar2 == 0) goto LAB_001955d4;
LAB_00195444:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001955d4;
    }
    iVar2 = *local_34;
    if (iVar2 != 0) goto LAB_00195484;
LAB_001955f0:
    QArrayData::deallocate(local_34,2,4);
    iVar2 = *local_38;
    if (iVar2 == 0) goto LAB_0019560c;
LAB_001954c4:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0019560c;
    }
    iVar2 = *local_44;
    if (iVar2 != 0) goto LAB_00195504;
LAB_00195628:
    QArrayData::deallocate(local_44,2,4);
    iVar2 = *local_48;
  }
  if (iVar2 != 0) {
    if (iVar2 == -1) goto LAB_00195574;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_48;
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_00195574;
  }
  QArrayData::deallocate(local_48,2,4);
LAB_00195574:
  *(char *)(param_1 + 8) = (char)param_2;
  BaseApp::isPairedChanged(param_1);
  QVariant::QVariant(&local_38,*(undefined1 *)(param_1 + 8));
  QSettings::setValue
            (*(undefined4 *)(iVar3 + DAT_001956bc),DAT_001956b8 + 0x1955a8,&local_38);
  QVariant::~QVariant(&local_38);
  return;
}

// 0x001956c0  QingpingApp::onAppPairStatusUpdatedWithPlt(int, bool)
void QingpingApp::onAppPairStatusUpdatedWithPlt(int param_1,int param_2,uint param_3)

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

  iVar3 = DAT_00195a60 + 0x1956e0;
  if ((*(int *)(param_1 + 0x10) != param_2) || (*(byte *)(param_1 + 8) == param_3)) {
    return;
  }
  local_48 = *(int **)(DAT_00195a64 + 0x195704);
  if (1 < *local_48 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = *local_48 + 1;
    DataMemoryBarrier(0xf);
  }
  local_44 = (int *)QString::fromAscii_helper(DAT_00195a68 + 0x1957a0,0x1d);
  LOG::LOG(&local_38,&local_48,&local_44);
  local_40 = (int *)QString::fromAscii_helper(DAT_00195a6c + 0x195774,0x19);
  QString::arg(&local_3c,&local_40,param_3,0,0,10,0x20);
  LOG::info(&local_38,&local_3c);
  if (*local_3c == 0) {
LAB_00195984:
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
    if (iVar2 + -1 == 0) goto LAB_00195984;
  }
  if (*local_40 == 0) {
LAB_001959d4:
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
    if (iVar2 + -1 == 0) goto LAB_001959d4;
  }
  if (*local_34 == 0) {
LAB_001959c4:
    QArrayData::deallocate(local_34,2,4);
  }
  else if (*local_34 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_34;
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001959c4;
  }
  if (*local_38 == 0) {
LAB_001959b4:
    QArrayData::deallocate(local_38,2,4);
  }
  else if (*local_38 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_38;
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001959b4;
  }
  if (*local_44 == 0) {
LAB_001959a4:
    QArrayData::deallocate(local_44,2,4);
  }
  else if (*local_44 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_44;
      bVar1 = (bool)hasExclusiveAccess(local_44);
    } while (!bVar1);
    *local_44 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001959a4;
  }
  if (*local_48 != 0) {
    if (*local_48 == -1) goto LAB_00195934;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_48;
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_00195934;
  }
  QArrayData::deallocate(local_48,2,4);
LAB_00195934:
  *(char *)(param_1 + 8) = (char)param_3;
  BaseApp::isPairedChanged(param_1);
  if (*(int *)(param_1 + 0x10) == 2) {
    QVariant::QVariant(&local_38,*(undefined1 *)(param_1 + 8));
    QSettings::setValue
              (*(undefined4 *)(iVar3 + DAT_00195a74),DAT_00195a78 + 0x195a00,&local_38);
  }
  else {
    QVariant::QVariant(&local_38,*(undefined1 *)(param_1 + 8));
    QSettings::setValue
              (*(undefined4 *)(iVar3 + DAT_00195a74),DAT_00195a70 + 0x195974,&local_38);
  }
  QVariant::~QVariant(&local_38);
  return;
}

// 0x002830b8  QingpingApp::metaObject() const
undefined4 QingpingApp::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_002830e0 + 0x2830cc + DAT_002830e4);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x002830e8  QingpingApp::qt_metacast(char const*)
undefined4
QingpingApp::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar1 = strcmp(param_2,(char *)(DAT_00283134 + 0x2831bc));
  if (iVar1 == 0) {
    return param_1;
  }
  uVar2 = BaseApp::qt_metacast(param_1,param_2,extraout_r2,param_4);
  return uVar2;
}

// 0x00283138  QingpingApp::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void QingpingApp::qt_static_metacall
               (int *param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  bool bVar2;
  int iVar3;
  code *pcVar4;
  int *local_14 [2];

  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      (**(code **)(*param_1 + 0x34))(param_1,**(undefined1 **)(param_4 + 4));
      return;
    case 1:
      (**(code **)(*param_1 + 0x38))
                (param_1,**(undefined4 **)(param_4 + 4),**(undefined1 **)(param_4 + 8));
      return;
    case 2:
      local_14[0] = (int *)**(undefined4 **)(param_4 + 8);
      uVar1 = **(undefined1 **)(param_4 + 4);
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
      (**(code **)(*param_1 + 0x40))(param_1,**(undefined1 **)(param_4 + 4));
      return;
    case 4:
      QingpingApp::removePairResultWithPlt
                (param_1,**(undefined4 **)(param_4 + 4),**(undefined1 **)(param_4 + 8));
      return;
    }
  }
  return;
}

// 0x00283298  QingpingApp::qt_metacall(QMetaObject::Call, int, void**)
int QingpingApp::qt_metacall
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = param_4;
  iVar1 = BaseApp::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 5) {
        QingpingApp::qt_static_metacall
                  (param_1,0,iVar1,param_4,puVar2);
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 < 5) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -5;
  }
  return iVar1;
}

// 0x00283304  QingpingApp::~QingpingApp()
int * QingpingApp::~QingpingApp(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;

  piVar5 = (int *)param_1[0xb];
  *param_1 = *(int *)(DAT_0028363c + 0x28331c + DAT_00283640) + 8;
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
LAB_00283514:
    iVar3 = piVar5[2];
    piVar6 = piVar5 + piVar5[3] + 4;
joined_r0x00283530:
    if (piVar5 + iVar3 + 4 != piVar6) {
      do {
        piVar6 = piVar6 + -1;
        piVar2 = (int *)*piVar6;
        if (*piVar2 != 0) {
          if (*piVar2 == -1) goto joined_r0x00283530;
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 != 0) goto joined_r0x00283530;
          piVar2 = (int *)*piVar6;
        }
        QArrayData::deallocate(piVar2,2,4);
        if (piVar5 + iVar3 + 4 == piVar6) break;
      } while( true );
    }
    QListData::dispose(piVar5);
    piVar5 = (int *)param_1[8];
    iVar3 = *piVar5;
    if (iVar3 != 0) goto LAB_002833d4;
LAB_002835ac:
    QArrayData::deallocate(piVar5,2,4,0,param_4);
    piVar5 = (int *)param_1[7];
    iVar3 = *piVar5;
    if (iVar3 == 0) goto LAB_002835c8;
LAB_00283414:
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
        goto LAB_002835c8;
      }
    }
    piVar5 = (int *)param_1[6];
    iVar3 = *piVar5;
    if (iVar3 != 0) goto LAB_00283454;
LAB_002835e4:
    QArrayData::deallocate(piVar5,2,4,0,param_4);
    piVar5 = (int *)param_1[5];
    iVar3 = *piVar5;
    if (iVar3 == 0) goto LAB_00283600;
LAB_00283494:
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
        goto LAB_00283600;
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
        goto LAB_00283514;
      }
    }
    piVar5 = (int *)param_1[8];
    iVar3 = *piVar5;
    if (iVar3 == 0) goto LAB_002835ac;
LAB_002833d4:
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
        goto LAB_002835ac;
      }
    }
    piVar5 = (int *)param_1[7];
    iVar3 = *piVar5;
    if (iVar3 != 0) goto LAB_00283414;
LAB_002835c8:
    QArrayData::deallocate(piVar5,2,4,0,param_4);
    piVar5 = (int *)param_1[6];
    iVar3 = *piVar5;
    if (iVar3 == 0) goto LAB_002835e4;
LAB_00283454:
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
        goto LAB_002835e4;
      }
    }
    piVar5 = (int *)param_1[5];
    iVar3 = *piVar5;
    if (iVar3 != 0) goto LAB_00283494;
LAB_00283600:
    QArrayData::deallocate(piVar5,2,4);
    piVar5 = (int *)param_1[3];
    iVar3 = *piVar5;
  }
  if (iVar3 != 0) {
    if (iVar3 == -1) goto LAB_00283504;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_00283504;
    piVar5 = (int *)param_1[3];
  }
  QArrayData::deallocate(piVar5,2,4);
LAB_00283504:
  QObject::~QObject(param_1);
  return param_1;
}

// 0x00283644  QingpingApp::~QingpingApp()
int * QingpingApp::~QingpingApp(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;

  piVar5 = (int *)param_1[0xb];
  *param_1 = *(int *)(DAT_00283984 + 0x28365c + DAT_00283988) + 8;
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
LAB_0028385c:
    iVar3 = piVar5[2];
    piVar6 = piVar5 + piVar5[3] + 4;
joined_r0x00283878:
    if (piVar5 + iVar3 + 4 != piVar6) {
      do {
        piVar6 = piVar6 + -1;
        piVar2 = (int *)*piVar6;
        if (*piVar2 != 0) {
          if (*piVar2 == -1) goto joined_r0x00283878;
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 != 0) goto joined_r0x00283878;
          piVar2 = (int *)*piVar6;
        }
        QArrayData::deallocate(piVar2,2,4);
        if (piVar5 + iVar3 + 4 == piVar6) break;
      } while( true );
    }
    QListData::dispose(piVar5);
    piVar5 = (int *)param_1[8];
    iVar3 = *piVar5;
    if (iVar3 != 0) goto LAB_00283714;
LAB_002838f4:
    QArrayData::deallocate(piVar5,2,4,0,param_4);
    piVar5 = (int *)param_1[7];
    iVar3 = *piVar5;
    if (iVar3 == 0) goto LAB_00283910;
LAB_00283754:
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
        goto LAB_00283910;
      }
    }
    piVar5 = (int *)param_1[6];
    iVar3 = *piVar5;
    if (iVar3 != 0) goto LAB_00283794;
LAB_0028392c:
    QArrayData::deallocate(piVar5,2,4,0,param_4);
    piVar5 = (int *)param_1[5];
    iVar3 = *piVar5;
    if (iVar3 == 0) goto LAB_00283948;
LAB_002837d4:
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
        goto LAB_00283948;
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
        goto LAB_0028385c;
      }
    }
    piVar5 = (int *)param_1[8];
    iVar3 = *piVar5;
    if (iVar3 == 0) goto LAB_002838f4;
LAB_00283714:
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
        goto LAB_002838f4;
      }
    }
    piVar5 = (int *)param_1[7];
    iVar3 = *piVar5;
    if (iVar3 != 0) goto LAB_00283754;
LAB_00283910:
    QArrayData::deallocate(piVar5,2,4,0,param_4);
    piVar5 = (int *)param_1[6];
    iVar3 = *piVar5;
    if (iVar3 == 0) goto LAB_0028392c;
LAB_00283794:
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
        goto LAB_0028392c;
      }
    }
    piVar5 = (int *)param_1[5];
    iVar3 = *piVar5;
    if (iVar3 != 0) goto LAB_002837d4;
LAB_00283948:
    QArrayData::deallocate(piVar5,2,4);
    piVar5 = (int *)param_1[3];
    iVar3 = *piVar5;
  }
  if (iVar3 != 0) {
    if (iVar3 == -1) goto LAB_00283844;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_00283844;
    piVar5 = (int *)param_1[3];
  }
  QArrayData::deallocate(piVar5,2,4);
LAB_00283844:
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}
