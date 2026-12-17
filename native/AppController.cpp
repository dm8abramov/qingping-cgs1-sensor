// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00177650  AppController::onThirdAppPairStatusUpdated(int, bool)
void AppController::onThirdAppPairStatusUpdated(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0x40);
  iVar2 = *(int *)(iVar5 + 8);
  if (*(int *)(iVar5 + 0xc) - iVar2 < 1) {
    return;
  }
  if (param_2 == 99999) {
    uVar3 = *(undefined4 *)(DAT_00177730 + 0x17766c + DAT_00177734);
    iVar4 = 0;
    do {
      iVar2 = iVar2 + iVar4;
      iVar4 = iVar4 + 1;
      QMetaObject::cast(uVar3,*(undefined4 *)(iVar5 + (iVar2 + 4) * 4));
      iVar5 = *(int *)(param_1 + 0x40);
      iVar2 = *(int *)(iVar5 + 8);
    } while (iVar4 < *(int *)(iVar5 + 0xc) - iVar2);
    return;
  }
  iVar4 = 0;
  uVar3 = *(undefined4 *)(DAT_00177730 + 0x17766c + DAT_00177734);
  do {
    piVar1 = (int *)QMetaObject::cast
                              (uVar3,*(undefined4 *)(iVar5 + (iVar2 + iVar4 + 4) * 4));
    if (param_2 == piVar1[4]) {
      (**(code **)(*piVar1 + 0x34))(piVar1,param_3);
    }
    iVar5 = *(int *)(param_1 + 0x40);
    iVar4 = iVar4 + 1;
    iVar2 = *(int *)(iVar5 + 8);
  } while (iVar4 < *(int *)(iVar5 + 0xc) - iVar2);
  return;
}

// 0x00177738  AppController::updateThirdAppList(QList<thirdAppInfo>)
void AppController::updateThirdAppList(int param_1,int *param_2)

{
  undefined1 uVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int *local_2c [2];

  piVar3 = *(int **)(param_1 + 0x40);
  iVar8 = DAT_001779c4 + 0x177760;
  iVar9 = piVar3[3];
  piVar7 = piVar3 + piVar3[2] + 4;
  if (piVar3 + piVar3[2] + 4 != piVar3 + iVar9 + 4) {
    do {
      piVar6 = piVar7 + 1;
      if ((int *)*piVar7 != (int *)0x0) {
        (**(code **)(*(int *)*piVar7 + 0x10))();
      }
      piVar7 = piVar6;
    } while (piVar3 + iVar9 + 4 != piVar6);
    piVar3 = *(int **)(param_1 + 0x40);
  }
  piVar7 = *(int **)(iVar8 + DAT_001779c8);
  *(int **)(param_1 + 0x40) = piVar7;
  if (*piVar3 == 0) {
LAB_001779a0:
    QListData::dispose();
  }
  else if (*piVar3 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *piVar3;
      bVar2 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar2);
    *piVar3 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_001779a0;
  }
  if (*piVar7 != 0) {
    if (*piVar7 == -1) goto LAB_00177820;
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *piVar7;
      bVar2 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar2);
    *piVar7 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 != 0) goto LAB_00177820;
  }
  QListData::dispose(piVar7);
LAB_00177820:
  if (0 < *(int *)(*param_2 + 0xc) - *(int *)(*param_2 + 8)) {
    iVar8 = 0;
    do {
      piVar7 = (int *)GlobalController::getInstance();
      iVar5 = *param_2;
      iVar9 = *(int *)(iVar5 + 8);
      if (*(int *)(*piVar7 + 0x10) == 0x2002) {
        piVar7 = *(int **)(iVar5 + (iVar8 + iVar9 + 4) * 4);
        if (*piVar7 == 0x14) goto LAB_00177854;
      }
      else {
        piVar7 = *(int **)(iVar5 + (iVar8 + iVar9 + 4) * 4);
LAB_00177854:
        local_2c[0] = (int *)piVar7[1];
        if (1 < *local_2c[0] + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar2 = (bool)hasExclusiveAccess(local_2c[0]);
          } while (!bVar2);
          *local_2c[0] = *local_2c[0] + 1;
          DataMemoryBarrier(0xf);
          iVar5 = *param_2;
        }
        puVar4 = *(undefined4 **)(iVar5 + (iVar8 + *(int *)(iVar5 + 8) + 4) * 4);
        uVar10 = *puVar4;
        uVar1 = *(undefined1 *)(puVar4 + 2);
        piVar7 = (int *)operator new(0x34);
        ThirdApp::ThirdApp(piVar7,local_2c,uVar10,uVar1,0);
        if (*local_2c[0] == 0) {
LAB_00177974:
          QArrayData::deallocate(local_2c[0],2,4);
        }
        else if (*local_2c[0] != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar9 = *local_2c[0];
            bVar2 = (bool)hasExclusiveAccess(local_2c[0]);
          } while (!bVar2);
          *local_2c[0] = iVar9 + -1;
          DataMemoryBarrier(0xf);
          if (iVar9 + -1 == 0) goto LAB_00177974;
        }
        local_2c[0] = piVar7;
        QList<QObject*>::append(param_1 + 0x40,local_2c);
        iVar5 = *param_2;
        iVar9 = *(int *)(iVar5 + 8);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(iVar5 + 0xc) - iVar9);
  }
  AppController::thirdAppListChanged(param_1);
  return;
}

// 0x001779cc  AppController::AppController(QObject*)
int * AppController::AppController(int *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  int *piVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int iVar15;
  undefined4 uVar16;
  undefined1 auStack_14c [4];
  undefined1 auStack_148 [4];
  undefined1 auStack_144 [4];
  undefined1 auStack_140 [4];
  undefined1 auStack_13c [4];
  undefined1 auStack_138 [4];
  undefined1 auStack_134 [4];
  undefined1 auStack_130 [4];
  undefined1 auStack_12c [4];
  undefined1 auStack_128 [4];
  undefined1 auStack_124 [4];
  int *local_120;
  undefined1 auStack_11c [4];
  undefined1 auStack_118 [4];
  undefined1 auStack_114 [4];
  int *local_110;
  int *local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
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
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  iVar10 = DAT_001789c8;
  QObject::QObject();
  iVar6 = DAT_001789d0;
  iVar10 = iVar10 + 0x1779e8;
  iVar3 = *(int *)(iVar10 + DAT_001789cc);
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = iVar3 + 8;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  iVar3 = DAT_001789d4 + 0x177a4c;
  param_1[0x10] = *(int *)(iVar10 + iVar6);
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  QMetaObject::normalizedType(&local_110,iVar3);
  QMetaType::registerNormalizedType
            (&local_110,*(undefined4 *)(iVar10 + DAT_001789d8),
             *(undefined4 *)(iVar10 + DAT_001789dc),4,7,0);
  if (*local_110 == 0) {
LAB_001789a8:
    QArrayData::deallocate(local_110,1,4);
  }
  else if (*local_110 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_110;
      bVar1 = (bool)hasExclusiveAccess(local_110);
    } while (!bVar1);
    *local_110 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_001789a8;
  }
  QMetaObject::normalizedType(&local_10c,DAT_001789e0 + 0x177ae0);
  QMetaType::registerNormalizedType
            (&local_10c,*(undefined4 *)(iVar10 + DAT_001789e4),
             *(undefined4 *)(iVar10 + DAT_001789e8),4,0x14,0);
  if (*local_10c == 0) {
LAB_00178a4c:
    QArrayData::deallocate(local_10c,1,4);
  }
  else if (*local_10c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_10c;
      bVar1 = (bool)hasExclusiveAccess(local_10c);
    } while (!bVar1);
    *local_10c = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00178a4c;
  }
  iVar3 = operator new(8);
  QThread::QThread(iVar3,param_1);
  puVar2 = (undefined4 *)operator new(0x10);
  iVar6 = DAT_001789ec;
  puVar2[3] = iVar3;
  puVar2[2] = *(undefined4 *)(iVar10 + iVar6);
  puVar2[1] = 1;
  *puVar2 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar2,iVar3,1);
  piVar12 = (int *)param_1[0x14];
  param_1[0x13] = iVar3;
  param_1[0x14] = (int)puVar2;
  if (piVar12 != (int *)0x0) {
    piVar7 = piVar12 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      (*(code *)piVar12[2])(piVar12);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar12;
      bVar1 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar1);
    *piVar12 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      operator delete(piVar12);
    }
  }
  iVar3 = operator new(0x30);
  QingpingApp::QingpingApp(iVar3,1,0);
  puVar2 = (undefined4 *)operator new(0x10);
  iVar6 = DAT_001789f0;
  puVar2[3] = iVar3;
  uVar16 = *(undefined4 *)(iVar10 + iVar6);
  puVar2[2] = uVar16;
  puVar2[1] = 1;
  *puVar2 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar2,iVar3,1);
  piVar12 = (int *)param_1[3];
  param_1[2] = iVar3;
  param_1[3] = (int)puVar2;
  if (piVar12 != (int *)0x0) {
    piVar7 = piVar12 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      (*(code *)piVar12[2])(piVar12);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar12;
      bVar1 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar1);
    *piVar12 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      operator delete(piVar12);
    }
    iVar3 = param_1[2];
  }
  uVar5 = *(undefined4 *)(iVar10 + DAT_001789f4);
  local_104 = 0;
  uVar14 = *(undefined4 *)(iVar10 + DAT_001789f8);
  local_fc = 0;
  local_108 = uVar5;
  local_100 = uVar14;
  puVar2 = (undefined4 *)operator new(0x10);
  iVar6 = DAT_001789fc;
  *puVar2 = 1;
  iVar15 = DAT_00178a00;
  uVar13 = *(undefined4 *)(iVar10 + iVar6);
  puVar2[2] = local_100;
  puVar2[3] = local_fc;
  puVar2[1] = uVar13;
  uVar11 = *(undefined4 *)(iVar10 + iVar15);
  QObject::connectImpl
            (auStack_14c,param_1,&local_108,iVar3,&local_100,puVar2,0,0,uVar11);
  QMetaObject::Connection::~Connection(auStack_14c);
  iVar6 = param_1[2];
  uVar8 = *(undefined4 *)(iVar10 + DAT_00178a04);
  local_f4 = 0;
  local_f0 = 0x34;
  local_ec = 1;
  local_f8 = uVar8;
  puVar2 = (undefined4 *)operator new(0x10);
  puVar2[2] = local_f0;
  puVar2[3] = local_ec;
  *puVar2 = 1;
  puVar2[1] = uVar13;
  QObject::connectImpl
            (auStack_148,param_1,&local_f8,iVar6,&local_f0,puVar2,0,0,uVar11);
  QMetaObject::Connection::~Connection(auStack_148);
  iVar3 = param_1[2];
  uVar9 = *(undefined4 *)(iVar10 + DAT_00178a08);
  local_e4 = 0;
  local_e0 = 0x38;
  local_dc = 1;
  local_e8 = uVar9;
  puVar2 = (undefined4 *)operator new(0x10);
  iVar6 = DAT_00178a0c;
  *puVar2 = 1;
  uVar4 = *(undefined4 *)(iVar10 + iVar6);
  puVar2[3] = local_dc;
  puVar2[1] = uVar4;
  puVar2[2] = local_e0;
  QObject::connectImpl
            (auStack_144,param_1,&local_e8,iVar3,&local_e0,puVar2,0,0,uVar11);
  QMetaObject::Connection::~Connection(auStack_144);
  iVar6 = operator new(0x30);
  QingpingApp::QingpingApp(iVar6,2,0);
  puVar2 = (undefined4 *)operator new(0x10);
  puVar2[3] = iVar6;
  puVar2[2] = uVar16;
  puVar2[1] = 1;
  *puVar2 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar2,iVar6,1);
  piVar12 = (int *)param_1[5];
  param_1[4] = iVar6;
  param_1[5] = (int)puVar2;
  if (piVar12 != (int *)0x0) {
    piVar7 = piVar12 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      (*(code *)piVar12[2])(piVar12);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar12;
      bVar1 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar1);
    *piVar12 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      operator delete(piVar12);
    }
    iVar6 = param_1[4];
  }
  local_d4 = 0;
  local_cc = 0;
  local_d8 = uVar5;
  local_d0 = uVar14;
  puVar2 = (undefined4 *)operator new(0x10);
  puVar2[2] = local_d0;
  puVar2[3] = local_cc;
  *puVar2 = 1;
  puVar2[1] = uVar13;
  QObject::connectImpl
            (auStack_140,param_1,&local_d8,iVar6,&local_d0,puVar2,0,0,uVar11);
  QMetaObject::Connection::~Connection(auStack_140);
  iVar6 = param_1[4];
  local_c4 = 0;
  local_c0 = 0x34;
  local_bc = 1;
  local_c8 = uVar8;
  puVar2 = (undefined4 *)operator new(0x10);
  puVar2[2] = local_c0;
  puVar2[3] = local_bc;
  *puVar2 = 1;
  puVar2[1] = uVar13;
  QObject::connectImpl
            (auStack_13c,param_1,&local_c8,iVar6,&local_c0,puVar2,0,0,uVar11);
  QMetaObject::Connection::~Connection(auStack_13c);
  iVar6 = param_1[4];
  local_b4 = 0;
  local_b0 = 0x38;
  local_ac = 1;
  local_b8 = uVar9;
  puVar2 = (undefined4 *)operator new(0x10);
  puVar2[3] = local_ac;
  puVar2[2] = local_b0;
  *puVar2 = 1;
  puVar2[1] = uVar4;
  QObject::connectImpl
            (auStack_138,param_1,&local_b8,iVar6,&local_b0,puVar2,0,0,uVar11);
  QMetaObject::Connection::~Connection(auStack_138);
  iVar3 = operator new(0x30);
  MiioApp::MiioApp(iVar3,0);
  puVar2 = (undefined4 *)operator new(0x10);
  iVar6 = DAT_00178a10;
  puVar2[3] = iVar3;
  puVar2[2] = *(undefined4 *)(iVar10 + iVar6);
  puVar2[1] = 1;
  *puVar2 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar2,iVar3,1);
  piVar12 = (int *)param_1[7];
  param_1[6] = iVar3;
  param_1[7] = (int)puVar2;
  if (piVar12 != (int *)0x0) {
    piVar7 = piVar12 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      (*(code *)piVar12[2])(piVar12);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar12;
      bVar1 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar1);
    *piVar12 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      operator delete(piVar12);
    }
    iVar3 = param_1[6];
  }
  local_a8 = *(undefined4 *)(iVar10 + DAT_00178a14);
  local_a4 = 0;
  local_9c = 0;
  local_a0 = uVar14;
  puVar2 = (undefined4 *)operator new(0x10);
  puVar2[3] = local_9c;
  puVar2[2] = local_a0;
  *puVar2 = 1;
  puVar2[1] = uVar13;
  QObject::connectImpl
            (auStack_134,param_1,&local_a8,iVar3,&local_a0,puVar2,0,0,uVar11);
  QMetaObject::Connection::~Connection(auStack_134);
  iVar6 = param_1[6];
  local_98 = *(undefined4 *)(iVar10 + DAT_00178a18);
  local_94 = 0;
  local_90 = 0x34;
  local_8c = 1;
  puVar2 = (undefined4 *)operator new(0x10);
  puVar2[3] = local_8c;
  puVar2[2] = local_90;
  *puVar2 = 1;
  puVar2[1] = uVar13;
  QObject::connectImpl
            (auStack_130,param_1,&local_98,iVar6,&local_90,puVar2,0,0,uVar11);
  QMetaObject::Connection::~Connection(auStack_130);
  iVar3 = operator new(0x90);
  AirmxApp::AirmxApp(iVar3,0);
  puVar2 = (undefined4 *)operator new(0x10);
  iVar6 = DAT_00178a1c;
  puVar2[3] = iVar3;
  puVar2[2] = *(undefined4 *)(iVar10 + iVar6);
  puVar2[1] = 1;
  *puVar2 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar2,iVar3,1);
  piVar12 = (int *)param_1[9];
  param_1[8] = iVar3;
  param_1[9] = (int)puVar2;
  if (piVar12 != (int *)0x0) {
    piVar7 = piVar12 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      (*(code *)piVar12[2])(piVar12);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar12;
      bVar1 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar1);
    *piVar12 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      operator delete(piVar12);
    }
    iVar3 = param_1[8];
  }
  local_84 = 0;
  local_7c = 0;
  local_88 = uVar5;
  local_80 = uVar14;
  puVar2 = (undefined4 *)operator new(0x10);
  puVar2[3] = local_7c;
  puVar2[2] = local_80;
  *puVar2 = 1;
  puVar2[1] = uVar13;
  QObject::connectImpl
            (auStack_12c,param_1,&local_88,iVar3,&local_80,puVar2,0,0,uVar11);
  QMetaObject::Connection::~Connection(auStack_12c);
  iVar3 = operator new(0x30);
  HaierApp::HaierApp(iVar3,0);
  puVar2 = (undefined4 *)operator new(0x10);
  iVar6 = DAT_00178a20;
  puVar2[3] = iVar3;
  puVar2[2] = *(undefined4 *)(iVar10 + iVar6);
  puVar2[1] = 1;
  *puVar2 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar2,iVar3,1);
  piVar12 = (int *)param_1[0xb];
  param_1[10] = iVar3;
  param_1[0xb] = (int)puVar2;
  if (piVar12 != (int *)0x0) {
    piVar7 = piVar12 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      (*(code *)piVar12[2])(piVar12);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar12;
      bVar1 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar1);
    *piVar12 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      operator delete(piVar12);
    }
    iVar3 = param_1[10];
  }
  local_74 = 0;
  local_6c = 0;
  local_78 = uVar5;
  local_70 = uVar14;
  puVar2 = (undefined4 *)operator new(0x10);
  puVar2[3] = local_6c;
  puVar2[2] = local_70;
  *puVar2 = 1;
  puVar2[1] = uVar13;
  QObject::connectImpl
            (auStack_128,param_1,&local_78,iVar3,&local_70,puVar2,0,0,uVar11);
  QMetaObject::Connection::~Connection(auStack_128);
  iVar3 = operator new(0x38);
  JingdongApp::JingdongApp(iVar3,0);
  puVar2 = (undefined4 *)operator new(0x10);
  iVar6 = DAT_00178a24;
  puVar2[3] = iVar3;
  puVar2[2] = *(undefined4 *)(iVar10 + iVar6);
  puVar2[1] = 1;
  *puVar2 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar2,iVar3,1);
  piVar12 = (int *)param_1[0xd];
  param_1[0xc] = iVar3;
  param_1[0xd] = (int)puVar2;
  if (piVar12 != (int *)0x0) {
    piVar7 = piVar12 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      (*(code *)piVar12[2])(piVar12);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar12;
      bVar1 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar1);
    *piVar12 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      operator delete(piVar12);
    }
    iVar3 = param_1[0xc];
  }
  local_64 = 0;
  local_5c = 0;
  local_68 = uVar5;
  local_60 = uVar14;
  puVar2 = (undefined4 *)operator new(0x10);
  puVar2[3] = local_5c;
  puVar2[2] = local_60;
  *puVar2 = 1;
  puVar2[1] = uVar13;
  QObject::connectImpl
            (auStack_124,param_1,&local_68,iVar3,&local_60,puVar2,0,0,uVar11);
  QMetaObject::Connection::~Connection(auStack_124);
  QMetaObject::tr(&local_120,uVar11,DAT_00178a28 + 0x17862c,0,0xffffffff);
  iVar3 = operator new(0x34);
  ThirdApp::ThirdApp(iVar3,&local_120,0xfffffc14,0,0);
  puVar2 = (undefined4 *)operator new(0x10);
  iVar6 = DAT_00178a2c;
  puVar2[3] = iVar3;
  puVar2[2] = *(undefined4 *)(iVar10 + iVar6);
  puVar2[1] = 1;
  *puVar2 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar2,iVar3,1);
  piVar12 = (int *)param_1[0xf];
  param_1[0xe] = iVar3;
  param_1[0xf] = (int)puVar2;
  if (piVar12 != (int *)0x0) {
    piVar7 = piVar12 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      (*(code *)piVar12[2])(piVar12);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar12;
      bVar1 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar1);
    *piVar12 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      operator delete(piVar12);
    }
  }
  if (*local_120 != 0) {
    if (*local_120 == -1) goto LAB_00178734;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_120;
      bVar1 = (bool)hasExclusiveAccess(local_120);
    } while (!bVar1);
    *local_120 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 != 0) goto LAB_00178734;
  }
  QArrayData::deallocate(local_120,2,4);
LAB_00178734:
  local_54 = 0;
  local_4c = 0;
  iVar6 = param_1[0xe];
  local_58 = uVar5;
  local_50 = uVar14;
  puVar2 = (undefined4 *)operator new(0x10);
  puVar2[3] = local_4c;
  puVar2[2] = local_50;
  *puVar2 = 1;
  puVar2[1] = uVar13;
  QObject::connectImpl
            (auStack_11c,param_1,&local_58,iVar6,&local_50,puVar2,0,0,uVar11);
  QMetaObject::Connection::~Connection(auStack_11c);
  iVar3 = operator new(0x1c);
  AppRunner::AppRunner(iVar3,0);
  puVar2 = (undefined4 *)operator new(0x10);
  iVar6 = DAT_00178a30;
  puVar2[3] = iVar3;
  puVar2[2] = *(undefined4 *)(iVar10 + iVar6);
  puVar2[1] = 1;
  *puVar2 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar2,iVar3,1);
  piVar12 = (int *)param_1[0x12];
  param_1[0x11] = iVar3;
  param_1[0x12] = (int)puVar2;
  if (piVar12 != (int *)0x0) {
    piVar7 = piVar12 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      (*(code *)piVar12[2])(piVar12);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar12;
      bVar1 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar1);
    *piVar12 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      operator delete(piVar12);
    }
    iVar3 = param_1[0x11];
  }
  local_44 = 0;
  local_40 = *(undefined4 *)(iVar10 + DAT_00178a34);
  local_3c = 0;
  local_48 = uVar5;
  puVar2 = (undefined4 *)operator new(0x10);
  iVar6 = DAT_00178a38;
  *puVar2 = 1;
  uVar16 = *(undefined4 *)(iVar10 + iVar6);
  puVar2[2] = local_40;
  puVar2[1] = uVar16;
  puVar2[3] = local_3c;
  QObject::connectImpl
            (auStack_118,param_1,&local_48,iVar3,&local_40,puVar2,0,0,uVar11);
  QMetaObject::Connection::~Connection(auStack_118);
  local_38 = *(undefined4 *)(iVar10 + DAT_00178a3c);
  local_34 = 0;
  local_30 = *(undefined4 *)(iVar10 + DAT_00178a40);
  iVar15 = param_1[0x11];
  local_2c = 0;
  puVar2 = (undefined4 *)operator new(0x10);
  iVar6 = DAT_00178a44;
  *puVar2 = 1;
  iVar3 = DAT_00178a48;
  puVar2[1] = *(undefined4 *)(iVar10 + iVar6);
  puVar2[2] = local_30;
  puVar2[3] = local_2c;
  QObject::connectImpl
            (auStack_114,iVar15,&local_38,param_1,&local_30,puVar2,0,0,
             *(undefined4 *)(iVar10 + iVar3));
  QMetaObject::Connection::~Connection(auStack_114);
  QThread::start(param_1[0x11],7);
  return param_1;
}

// 0x00178be8  AppController::getInstance()
int * AppController::getInstance(void)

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

  iVar7 = DAT_00178ce0 + 0x178bfc;
  piVar6 = *(int **)(iVar7 + DAT_00178ce4);
  if (*piVar6 == 0) {
    iVar3 = operator new(0x54);
    AppController::AppController(iVar3,0);
    puVar4 = (undefined4 *)operator new(0x10);
    iVar2 = DAT_00178ce8;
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

// 0x0027c0e8  AppController::metaObject() const
undefined4 AppController::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_0027c110 + 0x27c0fc + DAT_0027c114);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x0027c118  AppController::qingpingAppChanged()
void AppController::qingpingAppChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0027c134 + 0x27c130 + DAT_0027c138),0,0);
  return;
}

// 0x0027c13c  AppController::miioAppChanged()
void AppController::miioAppChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0027c158 + 0x27c154 + DAT_0027c15c),1,0);
  return;
}

// 0x0027c160  AppController::airmxAppChanged()
void AppController::airmxAppChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0027c17c + 0x27c178 + DAT_0027c180),2,0);
  return;
}

// 0x0027c184  AppController::haierAppChanged()
void AppController::haierAppChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0027c1a0 + 0x27c19c + DAT_0027c1a4),3,0);
  return;
}

// 0x0027c1a8  AppController::jingdongAppChanged()
void AppController::jingdongAppChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0027c1c4 + 0x27c1c0 + DAT_0027c1c8),4,0);
  return;
}

// 0x0027c1cc  AppController::otherAppChanged()
void AppController::otherAppChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0027c1e8 + 0x27c1e4 + DAT_0027c1ec),5,0);
  return;
}

// 0x0027c1f0  AppController::thirdAppListChanged()
void AppController::thirdAppListChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0027c20c + 0x27c208 + DAT_0027c210),6,0);
  return;
}

// 0x0027c214  AppController::onWiFiConnectedUpdated(bool)
void AppController::onWiFiConnectedUpdated(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_11;
  undefined4 local_10;
  undefined1 *local_c;

  local_c = &local_11;
  local_10 = 0;
  local_11 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0027c258 + 0x27c22c + DAT_0027c25c),7,&local_10);
  return;
}

// 0x0027c260  AppController::onMiioConnectedUpdated(bool)
void AppController::onMiioConnectedUpdated(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_11;
  undefined4 local_10;
  undefined1 *local_c;

  local_c = &local_11;
  local_10 = 0;
  local_11 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0027c2a4 + 0x27c278 + DAT_0027c2a8),8,&local_10);
  return;
}

// 0x0027c2ac  AppController::onQingpingAppPairStatusUpdated(bool)
void AppController::onQingpingAppPairStatusUpdated(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_11;
  undefined4 local_10;
  undefined1 *local_c;

  local_c = &local_11;
  local_10 = 0;
  local_11 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0027c2f0 + 0x27c2c4 + DAT_0027c2f4),9,&local_10);
  return;
}

// 0x0027c2f8  AppController::onQingpingAppPairStatusUpdatedWithPlt(int, bool)
void AppController::onQingpingAppPairStatusUpdatedWithPlt
               (undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined1 local_1d;
  undefined4 local_1c [2];
  undefined4 local_14;
  undefined4 *local_10;
  undefined1 *local_c;

  local_10 = local_1c;
  local_c = &local_1d;
  local_14 = 0;
  local_1d = param_3;
  local_1c[0] = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0027c348 + 0x27c318 + DAT_0027c34c),10,&local_14);
  return;
}

// 0x0027c350  AppController::onMiioAppPairStatusUpdated(bool)
void AppController::onMiioAppPairStatusUpdated(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_11;
  undefined4 local_10;
  undefined1 *local_c;

  local_c = &local_11;
  local_10 = 0;
  local_11 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0027c394 + 0x27c368 + DAT_0027c398),0xb,&local_10);
  return;
}

// 0x0027c39c  AppController::requestMqttInfo()
void AppController::requestMqttInfo(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0027c3b8 + 0x27c3b4 + DAT_0027c3bc),0xc,0);
  return;
}

// 0x0027c3c0  AppController::syncRealTimeData()
void AppController::syncRealTimeData(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0027c3dc + 0x27c3d8 + DAT_0027c3e0),0xd,0);
  return;
}

// 0x0027c800  AppController::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void AppController::qt_static_metacall
               (int param_1,int param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  char *pcVar2;
  size_t sVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint *__src;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  uint *puVar14;
  undefined4 *puVar15;
  uint *local_30;
  uint *local_2c [2];

  iVar10 = DAT_0027d194 + 0x27c81c;
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      AppController::qingpingAppChanged();
      return;
    case 1:
      AppController::miioAppChanged();
      return;
    case 2:
      AppController::airmxAppChanged();
      return;
    case 3:
      AppController::haierAppChanged();
      return;
    case 4:
      AppController::jingdongAppChanged();
      return;
    case 5:
      AppController::otherAppChanged();
      return;
    case 6:
      AppController::thirdAppListChanged();
      return;
    case 7:
      AppController::onWiFiConnectedUpdated(param_1,*(undefined1 *)param_4[1]);
      return;
    case 8:
      AppController::onMiioConnectedUpdated(param_1,*(undefined1 *)param_4[1]);
      return;
    case 9:
      AppController::onQingpingAppPairStatusUpdated(param_1,*(undefined1 *)param_4[1]);
      return;
    case 10:
      AppController::onQingpingAppPairStatusUpdatedWithPlt
                (param_1,*(undefined4 *)param_4[1],*(undefined1 *)param_4[2]);
      return;
    case 0xb:
      AppController::onMiioAppPairStatusUpdated(param_1,*(undefined1 *)param_4[1]);
      return;
    case 0xc:
      AppController::requestMqttInfo();
      return;
    case 0xd:
      AppController::syncRealTimeData();
      return;
    case 0xe:
      AppController::onThirdAppPairStatusUpdated
                (param_1,*(undefined4 *)param_4[1],*(undefined1 *)param_4[2]);
      return;
    case 0xf:
      QList<thirdAppInfo>::QList(local_2c,param_4[1]);
      AppController::updateThirdAppList(param_1,local_2c);
      QList<thirdAppInfo>::~QList(local_2c);
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    piVar11 = (int *)param_4[1];
    iVar7 = *piVar11;
    param_4 = (undefined4 *)*param_4;
    if (iVar7 == *(int *)(iVar10 + DAT_0027d19c)) {
      uVar4 = 0;
      if (piVar11[1] != 0) {
        return;
      }
    }
    else {
      if (iVar7 != *(int *)(iVar10 + DAT_0027d1a0)) {
        if (iVar7 == *(int *)(iVar10 + DAT_0027d1a4)) {
          if (piVar11[1] == 0) {
            *param_4 = 2;
            return;
          }
          return;
        }
        if (iVar7 == *(int *)(iVar10 + DAT_0027d1a8)) {
          if (piVar11[1] == 0) {
            *param_4 = 3;
            return;
          }
          return;
        }
        if (iVar7 == *(int *)(iVar10 + DAT_0027d1ac)) {
          if (piVar11[1] == 0) {
            *param_4 = 4;
            return;
          }
          return;
        }
        if (iVar7 == *(int *)(iVar10 + DAT_0027d1b0)) {
          if (piVar11[1] == 0) {
            *param_4 = 5;
            return;
          }
          return;
        }
        if (iVar7 == *(int *)(iVar10 + DAT_0027d1b4)) {
          if (piVar11[1] == 0) {
            *param_4 = 6;
            return;
          }
          return;
        }
        if (iVar7 == *(int *)(iVar10 + DAT_0027d1b8)) {
          if (piVar11[1] == 0) {
            *param_4 = 7;
            return;
          }
          return;
        }
        if (iVar7 == *(int *)(iVar10 + DAT_0027d1bc)) {
          if (piVar11[1] == 0) {
            *param_4 = 8;
            return;
          }
          return;
        }
        if (iVar7 == *(int *)(iVar10 + DAT_0027d1c0)) {
          if (piVar11[1] == 0) {
            *param_4 = 9;
            return;
          }
          return;
        }
        if (iVar7 == *(int *)(iVar10 + DAT_0027d1c4)) {
          if (piVar11[1] == 0) {
            *param_4 = 10;
            return;
          }
          return;
        }
        if (iVar7 == *(int *)(iVar10 + DAT_0027d1c8)) {
          if (piVar11[1] == 0) {
            *param_4 = 0xb;
            return;
          }
          return;
        }
        if (iVar7 == *(int *)(iVar10 + DAT_0027d1cc)) {
          if (piVar11[1] == 0) {
            *param_4 = 0xc;
            return;
          }
          return;
        }
        if (iVar7 != *(int *)(iVar10 + DAT_0027d1d0)) {
          return;
        }
        if (piVar11[1] == 0) {
          *param_4 = 0xd;
          return;
        }
        return;
      }
      if (piVar11[1] != 0) {
        return;
      }
      uVar4 = 1;
    }
    *param_4 = uVar4;
    return;
  }
  if (param_2 == 0xb) {
    if (param_3 < 0) {
LAB_0027cb9c:
      *(undefined4 *)*param_4 = 0xffffffff;
      return;
    }
    if (param_3 < 7) {
      piVar11 = (int *)*param_4;
      piVar12 = *(int **)(iVar10 + DAT_0027d1d8);
      iVar7 = *piVar12;
      DataMemoryBarrier(0xf);
      if (iVar7 != 0) goto LAB_0027cc30;
      uVar4 = *(undefined4 *)(iVar10 + DAT_0027d1f8);
      pcVar2 = (char *)QMetaObject::className(uVar4);
      puVar14 = *(uint **)(iVar10 + DAT_0027d1dc);
      local_2c[0] = puVar14;
      sVar3 = strlen(pcVar2);
      uVar8 = sVar3 + 1;
      if ((*puVar14 < 2) && (sVar3 + 2 <= (puVar14[2] & 0x7fffffff))) {
        *(byte *)((int)puVar14 + 0xb) = *(byte *)((int)puVar14 + 0xb) | 0x80;
      }
      else {
        if (uVar8 < puVar14[1]) {
          uVar8 = puVar14[1];
        }
        QByteArray::reallocData(local_2c,uVar8 + 1);
      }
      uVar6 = QByteArray::append(local_2c,pcVar2);
      QByteArray::append(uVar6,0x2a);
      iVar7 = QMetaType::registerNormalizedType
                        (local_2c,*(undefined4 *)(iVar10 + DAT_0027d1fc),
                         *(undefined4 *)(iVar10 + DAT_0027d200),4,0x10c,uVar4);
      DataMemoryBarrier(0xf);
      *piVar12 = iVar7;
      if (*local_2c[0] != 0) {
        if (*local_2c[0] == 0xffffffff) goto LAB_0027cc30;
        DataMemoryBarrier(0xf);
        do {
          uVar8 = *local_2c[0];
          bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
        } while (!bVar1);
        *local_2c[0] = uVar8 - 1;
        DataMemoryBarrier(0xf);
        if (uVar8 - 1 != 0) goto LAB_0027cc30;
      }
      QArrayData::deallocate(local_2c[0],1,4);
LAB_0027cc30:
      *piVar11 = iVar7;
      return;
    }
    if (param_3 != 7) goto LAB_0027cb9c;
    piVar11 = (int *)*param_4;
    piVar12 = *(int **)(iVar10 + DAT_0027d1d4);
    iVar7 = *piVar12;
    if (iVar7 != 0) goto LAB_0027cab4;
    pcVar2 = (char *)QMetaType::typeName(0x27);
    if (pcVar2 == (char *)0x0) {
      uVar8 = 9;
      sVar3 = 0;
    }
    else {
      sVar3 = strlen(pcVar2);
      uVar8 = sVar3 + 9;
    }
    local_30 = *(uint **)(iVar10 + DAT_0027d1dc);
    if ((*local_30 < 2) && (uVar8 + 1 <= (local_30[2] & 0x7fffffff))) {
      *(byte *)((int)local_30 + 0xb) = *(byte *)((int)local_30 + 0xb) | 0x80;
    }
    else {
      if (uVar8 < local_30[1]) {
        uVar8 = local_30[1];
      }
      QByteArray::reallocData(&local_30,uVar8 + 1);
    }
    uVar4 = QByteArray::append(&local_30,DAT_0027d1e0 + 0x27cd48,5);
    uVar4 = QByteArray::append(uVar4,0x3c);
    QByteArray::append(uVar4,pcVar2,sVar3);
    iVar7 = QByteArray::endsWith(&local_30,0x3e);
    if (iVar7 != 0) {
      QByteArray::append(&local_30,0x20);
    }
    QByteArray::append(&local_30,0x3e);
    iVar7 = QMetaType::registerNormalizedType
                      (&local_30,*(undefined4 *)(iVar10 + DAT_0027d1e4),
                       *(undefined4 *)(iVar10 + DAT_0027d1e8),4,0x107,0);
    if (0 < iVar7) {
      piVar13 = *(int **)(iVar10 + DAT_0027d1ec);
      iVar9 = *piVar13;
      DataMemoryBarrier(0xf);
      if (iVar9 == 0) {
        QMetaObject::normalizedType(local_2c,DAT_0027d204 + 0x27d098);
        iVar9 = QMetaType::registerNormalizedType
                          (local_2c,*(undefined4 *)(iVar10 + DAT_0027d208),
                           *(undefined4 *)(iVar10 + DAT_0027d20c),0x38,0x107,0);
        if (*local_2c[0] == 0) {
LAB_0027d150:
          QArrayData::deallocate(local_2c[0],1,4);
        }
        else if (*local_2c[0] != 0xffffffff) {
          DataMemoryBarrier(0xf);
          do {
            uVar8 = *local_2c[0];
            bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
          } while (!bVar1);
          *local_2c[0] = uVar8 - 1;
          DataMemoryBarrier(0xf);
          if (uVar8 - 1 == 0) goto LAB_0027d150;
        }
        DataMemoryBarrier(0xf);
        *piVar13 = iVar9;
      }
      iVar5 = QMetaType::hasRegisteredConverterFunction(iVar7,iVar9);
      if (iVar5 == 0) {
        puVar14 = *(uint **)(iVar10 + DAT_0027d1f0);
        if (((*puVar14 & 1) == 0) && (iVar5 = __cxa_guard_acquire(puVar14), iVar5 != 0)) {
          puVar15 = *(undefined4 **)(iVar10 + DAT_0027d1f4);
          *puVar15 = *(undefined4 *)(iVar10 + DAT_0027d210);
          __cxa_guard_release(puVar14);
          atexit((_func_void *)(DAT_0027d214 + 0x27d14c));
        }
        else {
          puVar15 = *(undefined4 **)(iVar10 + DAT_0027d1f4);
        }
        QMetaType::registerConverterFunction
                  (puVar15,iVar7,iVar9);
      }
    }
    DataMemoryBarrier(0xf);
    *piVar12 = iVar7;
    if (*local_30 != 0) {
      if (*local_30 == 0xffffffff) goto LAB_0027cab4;
      DataMemoryBarrier(0xf);
      do {
        uVar8 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = uVar8 - 1;
      DataMemoryBarrier(0xf);
      if (uVar8 - 1 != 0) goto LAB_0027cab4;
    }
    QArrayData::deallocate(local_30,1,4);
LAB_0027cab4:
    *piVar11 = iVar7;
    return;
  }
  if (param_2 != 1) {
    return;
  }
  param_4 = (undefined4 *)*param_4;
  switch(param_3) {
  case 0:
    *param_4 = *(undefined4 *)(param_1 + 8);
    break;
  case 1:
    *param_4 = *(undefined4 *)(param_1 + 0x10);
    break;
  case 2:
    *param_4 = *(undefined4 *)(param_1 + 0x18);
    break;
  case 3:
    *param_4 = *(undefined4 *)(param_1 + 0x20);
    break;
  case 4:
    *param_4 = *(undefined4 *)(param_1 + 0x28);
    break;
  case 5:
    *param_4 = *(undefined4 *)(param_1 + 0x30);
    break;
  case 6:
    *param_4 = *(undefined4 *)(param_1 + 0x38);
    break;
  case 7:
    local_2c[0] = *(uint **)(param_1 + 0x40);
    if (*local_2c[0] == 0) {
      QListData::detach(local_2c,local_2c[0][1]);
      puVar14 = local_2c[0] + local_2c[0][2] + 4;
      __src = (uint *)(*(int *)(param_1 + 0x40) + (*(int *)(*(int *)(param_1 + 0x40) + 8) + 4) * 4);
      if ((puVar14 != __src) &&
         (sVar3 = (int)local_2c[0] + ((local_2c[0][3] + 4) * 4 - (int)puVar14), 3 < (int)sVar3)) {
        memcpy(puVar14,__src,sVar3);
      }
    }
    else if (*local_2c[0] != 0xffffffff) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
      } while (!bVar1);
      *local_2c[0] = *local_2c[0] + 1;
      DataMemoryBarrier(0xf);
    }
    puVar14 = *(uint **)(iVar10 + DAT_0027d198);
    piVar11 = (int *)*param_4;
    *param_4 = local_2c[0];
    local_2c[0] = puVar14;
    if (*piVar11 == 0) {
LAB_0027cfc4:
      QListData::dispose();
    }
    else if (*piVar11 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar10 = *piVar11;
        bVar1 = (bool)hasExclusiveAccess(piVar11);
      } while (!bVar1);
      *piVar11 = iVar10 + -1;
      DataMemoryBarrier(0xf);
      if (iVar10 + -1 == 0) goto LAB_0027cfc4;
    }
    if (*local_2c[0] != 0) {
      if (*local_2c[0] == 0xffffffff) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        uVar8 = *local_2c[0];
        bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
      } while (!bVar1);
      *local_2c[0] = uVar8 - 1;
      DataMemoryBarrier(0xf);
      if (uVar8 - 1 != 0) {
        return;
      }
    }
    QListData::dispose(local_2c[0]);
  }
  return;
}

// 0x0027d218  AppController::qt_metacast(char const*)
undefined4
AppController::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_0027d264 + 0x27d45c));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x0027d268  AppController::qt_metacall(QMetaObject::Call, int, void**)
int AppController::qt_metacall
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
    if (iVar1 < 0x10) {
      AppController::qt_static_metacall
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
          return iVar1 + -8;
        }
        return iVar1;
      }
      AppController::qt_static_metacall
                (param_1,param_2,iVar1,param_4,puVar3);
      return iVar1 + -8;
    }
    if (iVar1 < 0x10) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
  }
  return iVar1 + -0x10;
}

// 0x0027d354  AppController::~AppController()
int * AppController::~AppController(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)param_1[0x14];
  *param_1 = *(int *)(DAT_0027d7bc + 0x27d36c + DAT_0027d7c0) + 8;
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
  piVar4 = (int *)param_1[0x12];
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
  piVar4 = (int *)param_1[0x10];
  if (*piVar4 != 0) {
    if (*piVar4 == -1) goto LAB_0027d474;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_0027d474;
    piVar4 = (int *)param_1[0x10];
  }
  QListData::dispose(piVar4);
LAB_0027d474:
  piVar4 = (int *)param_1[0xf];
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
  piVar4 = (int *)param_1[0xd];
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
  piVar4 = (int *)param_1[0xb];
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
  piVar4 = (int *)param_1[7];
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
  QObject::~QObject(param_1);
  return param_1;
}

// 0x0027d7c4  AppController::~AppController()
int * AppController::~AppController(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)param_1[0x14];
  *param_1 = *(int *)(DAT_0027dc34 + 0x27d7dc + DAT_0027dc38) + 8;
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
  piVar4 = (int *)param_1[0x12];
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
  piVar4 = (int *)param_1[0x10];
  if (*piVar4 != 0) {
    if (*piVar4 == -1) goto LAB_0027d8e4;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_0027d8e4;
    piVar4 = (int *)param_1[0x10];
  }
  QListData::dispose(piVar4);
LAB_0027d8e4:
  piVar4 = (int *)param_1[0xf];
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
  piVar4 = (int *)param_1[0xd];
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
  piVar4 = (int *)param_1[0xb];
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
  piVar4 = (int *)param_1[7];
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
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}
