// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00198890  ThirdApp::ThirdApp(QString, int, bool, QObject*)
int * ThirdApp::ThirdApp
                (int *param_1,undefined4 param_2,int param_3,undefined1 param_4,undefined4 param_5)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 in_stack_ffffff18;
  undefined2 uVar13;
  int *local_cc;
  undefined1 auStack_c8 [4];
  undefined1 auStack_c4 [4];
  undefined1 auStack_c0 [4];
  undefined1 auStack_bc [4];
  undefined1 auStack_b8 [4];
  undefined1 auStack_b4 [4];
  undefined1 auStack_b0 [4];
  undefined1 auStack_ac [4];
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
  int *local_30;
  undefined4 local_2c;

  uVar13 = (undefined2)((uint)in_stack_ffffff18 >> 0x10);
  iVar8 = DAT_00198f7c + 0x1988b0;
  BaseApp::BaseApp(param_1,param_5);
  iVar3 = DAT_00198f88;
  iVar6 = DAT_00198f84;
  *param_1 = *(int *)(iVar8 + DAT_00198f80) + 8;
  param_1[0xc] = *(int *)(iVar8 + iVar6);
  local_30 = (int *)QString::fromAscii_helper(iVar3 + 0x1988e0,0xc);
  QString::arg(&local_cc,&local_30,param_3,param_3 >> 0x1f,0,10,CONCAT22(uVar13,0x20))
  ;
  piVar2 = (int *)param_1[0xc];
  param_1[0xc] = (int)local_cc;
  local_cc = piVar2;
  if (*piVar2 == 0) {
LAB_00198f2c:
    QArrayData::deallocate(piVar2,2,4);
  }
  else if (*piVar2 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00198f2c;
  }
  if (*local_30 != 0) {
    if (*local_30 == -1) goto LAB_001989a0;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_30;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 != 0) goto LAB_001989a0;
  }
  QArrayData::deallocate(local_30,2,4);
LAB_001989a0:
  param_1[4] = param_3;
  QString::operator=(param_1 + 5,param_2);
  *(undefined1 *)(param_1 + 2) = param_4;
  iVar3 = operator new(0x28);
  ThirdAppRunner::ThirdAppRunner(iVar3,param_3,0);
  puVar4 = (undefined4 *)operator new(0x10);
  iVar6 = DAT_00198f8c;
  puVar4[3] = iVar3;
  puVar4[2] = *(undefined4 *)(iVar8 + iVar6);
  puVar4[1] = 1;
  *puVar4 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar4,iVar3,1);
  piVar2 = (int *)param_1[0xb];
  param_1[10] = iVar3;
  param_1[0xb] = (int)puVar4;
  if (piVar2 != (int *)0x0) {
    piVar7 = piVar2 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      (*(code *)piVar2[2])(piVar2);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      operator delete(piVar2);
    }
    iVar3 = param_1[10];
  }
  local_a8 = *(undefined4 *)(iVar8 + DAT_00198f90);
  local_a4 = 0;
  local_a0 = 0x44;
  local_9c = 1;
  puVar4 = (undefined4 *)operator new(0x10);
  iVar6 = DAT_00198f94;
  *puVar4 = 1;
  iVar10 = DAT_00198f98;
  puVar4[1] = *(undefined4 *)(iVar8 + iVar6);
  puVar4[2] = local_a0;
  puVar4[3] = local_9c;
  uVar9 = *(undefined4 *)(iVar8 + iVar10);
  QObject::connectImpl
            (auStack_c8,param_1,&local_a8,iVar3,&local_a0,puVar4,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_c8);
  iVar3 = param_1[10];
  local_98 = *(undefined4 *)(iVar8 + DAT_00198f9c);
  local_94 = 0;
  local_90 = 0x34;
  local_8c = 1;
  puVar4 = (undefined4 *)operator new(0x10);
  iVar6 = DAT_00198fa0;
  *puVar4 = 1;
  uVar12 = *(undefined4 *)(iVar8 + iVar6);
  puVar4[2] = local_90;
  puVar4[3] = local_8c;
  puVar4[1] = uVar12;
  QObject::connectImpl
            (auStack_c4,param_1,&local_98,iVar3,&local_90,puVar4,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_c4);
  iVar10 = param_1[10];
  local_88 = *(undefined4 *)(iVar8 + DAT_00198fa4);
  local_84 = 0;
  local_80 = 0x3c;
  local_7c = 1;
  puVar4 = (undefined4 *)operator new(0x10);
  iVar6 = DAT_00198fa8;
  *puVar4 = 1;
  iVar3 = DAT_00198fac;
  puVar4[1] = *(undefined4 *)(iVar8 + iVar6);
  puVar4[2] = local_80;
  puVar4[3] = local_7c;
  uVar11 = *(undefined4 *)(iVar8 + iVar3);
  QObject::connectImpl
            (auStack_c0,iVar10,&local_88,param_1,&local_80,puVar4,0,0,uVar11);
  QMetaObject::Connection::~Connection(auStack_c0);
  iVar6 = param_1[10];
  local_78 = *(undefined4 *)(iVar8 + DAT_00198fb0);
  local_74 = 0;
  local_70 = 0x3c;
  local_6c = 1;
  puVar4 = (undefined4 *)operator new(0x10);
  puVar4[3] = local_6c;
  puVar4[2] = local_70;
  *puVar4 = 1;
  puVar4[1] = uVar12;
  QObject::connectImpl
            (auStack_bc,param_1,&local_78,iVar6,&local_70,puVar4,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_bc);
  iVar3 = param_1[10];
  local_68 = *(undefined4 *)(iVar8 + DAT_00198fb4);
  local_64 = 0;
  local_60 = 0x40;
  local_5c = 1;
  puVar4 = (undefined4 *)operator new(0x10);
  iVar6 = DAT_00198fb8;
  *puVar4 = 1;
  uVar5 = *(undefined4 *)(iVar8 + iVar6);
  puVar4[3] = local_5c;
  puVar4[2] = local_60;
  puVar4[1] = uVar5;
  QObject::connectImpl
            (auStack_b8,iVar3,&local_68,param_1,&local_60,puVar4,0,0,uVar11);
  QMetaObject::Connection::~Connection(auStack_b8);
  iVar6 = param_1[10];
  local_58 = *(undefined4 *)(iVar8 + DAT_00198fbc);
  local_54 = 0;
  local_50 = 0x34;
  local_4c = 1;
  puVar4 = (undefined4 *)operator new(0x10);
  puVar4[3] = local_4c;
  puVar4[2] = local_50;
  *puVar4 = 1;
  puVar4[1] = uVar5;
  QObject::connectImpl
            (auStack_b4,iVar6,&local_58,param_1,&local_50,puVar4,0,0,uVar11);
  QMetaObject::Connection::~Connection(auStack_b4);
  iVar3 = param_1[10];
  local_48 = *(undefined4 *)(iVar8 + DAT_00198fc0);
  local_44 = 0;
  local_40 = 0x30;
  local_3c = 1;
  puVar4 = (undefined4 *)operator new(0x10);
  iVar6 = DAT_00198fc4;
  *puVar4 = 1;
  uVar5 = *(undefined4 *)(iVar8 + iVar6);
  puVar4[2] = local_40;
  puVar4[1] = uVar5;
  puVar4[3] = local_3c;
  QObject::connectImpl
            (auStack_b0,iVar3,&local_48,param_1,&local_40,puVar4,0,0,uVar11);
  QMetaObject::Connection::~Connection(auStack_b0);
  iVar6 = param_1[10];
  local_38 = *(undefined4 *)(iVar8 + DAT_00198fc8);
  local_34 = 0;
  local_30 = (int *)0x40;
  local_2c = 1;
  puVar4 = (undefined4 *)operator new(0x10);
  puVar4[2] = local_30;
  puVar4[3] = local_2c;
  *puVar4 = 1;
  puVar4[1] = uVar12;
  QObject::connectImpl
            (auStack_ac,param_1,&local_38,iVar6,&local_30,puVar4,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_ac);
  QThread::start(param_1[10],7);
  return param_1;
}

// 0x00198fcc  ThirdApp::getPairCodeResult(bool, QString)
void ThirdApp::getPairCodeResult(int param_1,int param_2,undefined4 *param_3)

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
    local_38 = *(int **)(DAT_001996a4 + 0x1992c4);
    if (1 < *local_38 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = *local_38 + 1;
      DataMemoryBarrier(0xf);
    }
    local_34 = (int *)QString::fromAscii_helper(DAT_001996a8 + 0x199300,0x11);
    LOG::LOG(&local_28,&local_38,&local_34);
    local_30 = (int *)QString::fromAscii_helper(DAT_001996ac + 0x199330,0x18);
    QString::arg(&local_2c,&local_30,param_3,0,0x20);
    LOG::error(&local_28,&local_2c);
    if (*local_2c == 0) {
LAB_00199594:
      QArrayData::deallocate(local_2c,2,4);
      iVar2 = *local_30;
      if (iVar2 != 0) goto LAB_001993b4;
LAB_001995b0:
      QArrayData::deallocate(local_30,2,4);
      iVar2 = *local_24;
      if (iVar2 == 0) goto LAB_001995cc;
LAB_001993f4:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_24;
          bVar1 = (bool)hasExclusiveAccess(local_24);
        } while (!bVar1);
        *local_24 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_001995cc;
      }
      iVar2 = *local_28;
      if (iVar2 != 0) goto LAB_00199434;
LAB_001995e8:
      QArrayData::deallocate(local_28,2,4);
      iVar2 = *local_34;
      if (iVar2 == 0) goto LAB_00199604;
LAB_00199474:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_34;
          bVar1 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar1);
        *local_34 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_00199604;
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
        if (iVar2 + -1 == 0) goto LAB_00199594;
      }
      iVar2 = *local_30;
      if (iVar2 == 0) goto LAB_001995b0;
LAB_001993b4:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_001995b0;
      }
      iVar2 = *local_24;
      if (iVar2 != 0) goto LAB_001993f4;
LAB_001995cc:
      QArrayData::deallocate(local_24,2,4);
      iVar2 = *local_28;
      if (iVar2 == 0) goto LAB_001995e8;
LAB_00199434:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_28;
          bVar1 = (bool)hasExclusiveAccess(local_28);
        } while (!bVar1);
        *local_28 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_001995e8;
      }
      iVar2 = *local_34;
      if (iVar2 != 0) goto LAB_00199474;
LAB_00199604:
      QArrayData::deallocate(local_34,2,4);
      iVar2 = *local_38;
    }
    if (iVar2 != 0) {
      if (iVar2 == -1) goto LAB_001994e4;
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 != 0) goto LAB_001994e4;
    }
    QArrayData::deallocate(local_38,2,4);
LAB_001994e4:
    BaseApp::errorOccured(param_1,1);
    return;
  }
  local_38 = *(int **)(DAT_00199698 + 0x198ff0);
  if (1 < *local_38 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = *local_38 + 1;
    DataMemoryBarrier(0xf);
  }
  local_34 = (int *)QString::fromAscii_helper(DAT_0019969c + 0x19902c,0x11);
  LOG::LOG(&local_28,&local_38,&local_34);
  local_30 = (int *)QString::fromAscii_helper(DAT_001996a0 + 0x19905c,0x18);
  QString::arg(&local_2c,&local_30,param_3,0,0x20);
  LOG::info(&local_28,&local_2c);
  if (*local_2c == 0) {
LAB_001994f8:
    QArrayData::deallocate(local_2c,2,4);
    iVar2 = *local_30;
    if (iVar2 != 0) goto LAB_001990e0;
LAB_00199514:
    QArrayData::deallocate(local_30,2,4);
    iVar2 = *local_24;
    if (iVar2 == 0) goto LAB_00199530;
LAB_00199120:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_24;
        bVar1 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar1);
      *local_24 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00199530;
    }
    iVar2 = *local_28;
    if (iVar2 != 0) goto LAB_00199160;
LAB_0019954c:
    QArrayData::deallocate(local_28,2,4);
    iVar2 = *local_34;
    if (iVar2 == 0) goto LAB_00199568;
LAB_001991a0:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00199568;
    }
    iVar2 = *local_38;
    if (iVar2 != 0) goto LAB_001991e0;
LAB_00199584:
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
      if (iVar2 + -1 == 0) goto LAB_001994f8;
    }
    iVar2 = *local_30;
    if (iVar2 == 0) goto LAB_00199514;
LAB_001990e0:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00199514;
    }
    iVar2 = *local_24;
    if (iVar2 != 0) goto LAB_00199120;
LAB_00199530:
    QArrayData::deallocate(local_24,2,4);
    iVar2 = *local_28;
    if (iVar2 == 0) goto LAB_0019954c;
LAB_00199160:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_28;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0019954c;
    }
    iVar2 = *local_34;
    if (iVar2 != 0) goto LAB_001991a0;
LAB_00199568:
    QArrayData::deallocate(local_34,2,4);
    iVar2 = *local_38;
    if (iVar2 == 0) goto LAB_00199584;
LAB_001991e0:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00199584;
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
LAB_001992a4:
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
    if (iVar2 + -1 == 0) goto LAB_001992a4;
  }
  return;
}

// 0x001996b0  ThirdApp::removePairResult(bool)
void ThirdApp::removePairResult(int param_1,int param_2)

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

  iVar3 = DAT_00199d44 + 0x1996cc;
  if (param_2 == 0) {
    local_40 = *(int **)(DAT_00199d58 + 0x199954);
    if (1 < *local_40 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = *local_40 + 1;
      DataMemoryBarrier(0xf);
    }
    local_3c = (int *)QString::fromAscii_helper(DAT_00199d5c + 0x1999a8,0x10);
    LOG::LOG(&local_30,&local_40,&local_3c);
    local_38 = (int *)QString::fromAscii_helper(DAT_00199d60 + 0x1999c4,0x15);
    QString::arg(&local_34,&local_38,0,0,0,10,0x20);
    LOG::error(&local_30,&local_34);
    if (*local_34 == 0) {
LAB_00199c34:
      QArrayData::deallocate(local_34,2,4);
      iVar3 = *local_38;
      if (iVar3 != 0) goto LAB_00199a54;
LAB_00199c50:
      QArrayData::deallocate(local_38,2,4);
      iVar3 = *local_2c;
      if (iVar3 == 0) goto LAB_00199c6c;
LAB_00199a94:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_2c;
          bVar1 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar1);
        *local_2c = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00199c6c;
      }
      iVar3 = *local_30;
      if (iVar3 != 0) goto LAB_00199ad4;
LAB_00199c88:
      QArrayData::deallocate(local_30,2,4);
      iVar3 = *local_3c;
      if (iVar3 == 0) goto LAB_00199ca4;
LAB_00199b14:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_3c;
          bVar1 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar1);
        *local_3c = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00199ca4;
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
        if (iVar3 + -1 == 0) goto LAB_00199c34;
      }
      iVar3 = *local_38;
      if (iVar3 == 0) goto LAB_00199c50;
LAB_00199a54:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00199c50;
      }
      iVar3 = *local_2c;
      if (iVar3 != 0) goto LAB_00199a94;
LAB_00199c6c:
      QArrayData::deallocate(local_2c,2,4);
      iVar3 = *local_30;
      if (iVar3 == 0) goto LAB_00199c88;
LAB_00199ad4:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00199c88;
      }
      iVar3 = *local_3c;
      if (iVar3 != 0) goto LAB_00199b14;
LAB_00199ca4:
      QArrayData::deallocate(local_3c,2,4);
      iVar3 = *local_40;
    }
    if (iVar3 == 0) {
LAB_00199cc0:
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
        if (iVar3 + -1 == 0) goto LAB_00199cc0;
      }
      BaseApp::errorOccured(param_1,2);
    }
    return;
  }
  local_40 = *(int **)(DAT_00199d48 + 0x1996d8);
  if (1 < *local_40 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar1);
    *local_40 = *local_40 + 1;
    DataMemoryBarrier(0xf);
  }
  local_3c = (int *)QString::fromAscii_helper(DAT_00199d4c + 0x19972c,0x10);
  LOG::LOG(&local_30,&local_40,&local_3c);
  local_38 = (int *)QString::fromAscii_helper(DAT_00199d50 + 0x199748,0x15);
  QString::arg(&local_34,&local_38,1,0,0,10,0x20);
  LOG::info(&local_30,&local_34);
  if (*local_34 == 0) {
LAB_00199b98:
    QArrayData::deallocate(local_34,2,4);
    iVar2 = *local_38;
    if (iVar2 != 0) goto LAB_001997d8;
LAB_00199bb4:
    QArrayData::deallocate(local_38,2,4);
    iVar2 = *local_2c;
    if (iVar2 == 0) goto LAB_00199bd0;
LAB_00199818:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00199bd0;
    }
    iVar2 = *local_30;
    if (iVar2 != 0) goto LAB_00199858;
LAB_00199bec:
    QArrayData::deallocate(local_30,2,4);
    iVar2 = *local_3c;
    if (iVar2 == 0) goto LAB_00199c08;
LAB_00199898:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_3c;
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00199c08;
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
      if (iVar2 + -1 == 0) goto LAB_00199b98;
    }
    iVar2 = *local_38;
    if (iVar2 == 0) goto LAB_00199bb4;
LAB_001997d8:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00199bb4;
    }
    iVar2 = *local_2c;
    if (iVar2 != 0) goto LAB_00199818;
LAB_00199bd0:
    QArrayData::deallocate(local_2c,2,4);
    iVar2 = *local_30;
    if (iVar2 == 0) goto LAB_00199bec;
LAB_00199858:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00199bec;
    }
    iVar2 = *local_3c;
    if (iVar2 != 0) goto LAB_00199898;
LAB_00199c08:
    QArrayData::deallocate(local_3c,2,4);
    iVar2 = *local_40;
  }
  if (iVar2 != 0) {
    if (iVar2 == -1) goto LAB_00199908;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_40;
      bVar1 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar1);
    *local_40 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_00199908;
  }
  QArrayData::deallocate(local_40,2,4);
LAB_00199908:
  *(undefined1 *)(param_1 + 8) = 0;
  BaseApp::isPairedChanged(param_1);
  QVariant::QVariant(&local_30,*(undefined1 *)(param_1 + 8));
  QSettings::setValue
            (*(undefined4 *)(iVar3 + DAT_00199d54),param_1 + 0x30,&local_30);
  QVariant::~QVariant(&local_30);
  return;
}

// 0x00199d64  ThirdApp::onAppPairStatusUpdated(bool)
void ThirdApp::onAppPairStatusUpdated(int param_1,uint param_2)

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

  iVar3 = DAT_0019a0f0 + 0x199d88;
  if (*(byte *)(param_1 + 8) == param_2) {
    return;
  }
  local_48 = *(int **)(DAT_0019a0f4 + 0x199d94);
  if (1 < *local_48 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = *local_48 + 1;
    DataMemoryBarrier(0xf);
  }
  local_44 = (int *)QString::fromAscii_helper(DAT_0019a0f8 + 0x199e00,0x16);
  LOG::LOG(&local_38,&local_48,&local_44);
  local_40 = (int *)QString::fromAscii_helper(DAT_0019a0fc + 0x199e04,0x19);
  QString::arg(&local_3c,&local_40,param_2,0,0,10,0x20);
  LOG::info(&local_38,&local_3c);
  if (*local_3c == 0) {
LAB_0019a000:
    QArrayData::deallocate(local_3c,2,4);
    iVar2 = *local_40;
    if (iVar2 != 0) goto LAB_00199e94;
LAB_0019a01c:
    QArrayData::deallocate(local_40,2,4);
    iVar2 = *local_34;
    if (iVar2 == 0) goto LAB_0019a038;
LAB_00199ed4:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0019a038;
    }
    iVar2 = *local_38;
    if (iVar2 != 0) goto LAB_00199f14;
LAB_0019a054:
    QArrayData::deallocate(local_38,2,4);
    iVar2 = *local_44;
    if (iVar2 == 0) goto LAB_0019a070;
LAB_00199f54:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_44;
        bVar1 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar1);
      *local_44 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0019a070;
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
      if (iVar2 + -1 == 0) goto LAB_0019a000;
    }
    iVar2 = *local_40;
    if (iVar2 == 0) goto LAB_0019a01c;
LAB_00199e94:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0019a01c;
    }
    iVar2 = *local_34;
    if (iVar2 != 0) goto LAB_00199ed4;
LAB_0019a038:
    QArrayData::deallocate(local_34,2,4);
    iVar2 = *local_38;
    if (iVar2 == 0) goto LAB_0019a054;
LAB_00199f14:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0019a054;
    }
    iVar2 = *local_44;
    if (iVar2 != 0) goto LAB_00199f54;
LAB_0019a070:
    QArrayData::deallocate(local_44,2,4);
    iVar2 = *local_48;
  }
  if (iVar2 != 0) {
    if (iVar2 == -1) goto LAB_00199fc4;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_48;
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_00199fc4;
  }
  QArrayData::deallocate(local_48,2,4);
LAB_00199fc4:
  *(char *)(param_1 + 8) = (char)param_2;
  BaseApp::isPairedChanged(param_1);
  QVariant::QVariant(&local_38,*(undefined1 *)(param_1 + 8));
  QSettings::setValue
            (*(undefined4 *)(iVar3 + DAT_0019a100),param_1 + 0x30,&local_38);
  QVariant::~QVariant(&local_38);
  return;
}

// 0x0019a104  ThirdApp::onAppDetailUpdated(QString, QString, QString, QStringList)
void ThirdApp::onAppDetailUpdated
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *local_1c [2];

  QString::operator=(param_1 + 0x1c);
  QString::operator=(param_1 + 0x18,param_3);
  QString::operator=(param_1 + 0x20,param_4);
  if (*(int *)(param_1 + 0x24) != *param_5) {
    QList<QString>::QList(local_1c,param_5);
    piVar5 = *(int **)(param_1 + 0x24);
    *(int **)(param_1 + 0x24) = local_1c[0];
    local_1c[0] = piVar5;
    if (*piVar5 == 0) {
LAB_0019a1b0:
      iVar3 = piVar5[2];
      piVar6 = piVar5 + piVar5[3] + 4;
joined_r0x0019a1d0:
      if (piVar5 + iVar3 + 4 == piVar6) {
        QListData::dispose(piVar5);
        BaseApp::detailChanged(param_1);
        return;
      }
      piVar6 = piVar6 + -1;
      piVar2 = (int *)*piVar6;
      if (*piVar2 != 0) goto LAB_0019a1d8;
      goto LAB_0019a220;
    }
    if (*piVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0019a1b0;
    }
  }
  BaseApp::detailChanged(param_1);
  return;
LAB_0019a1d8:
  if (*piVar2 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      piVar2 = (int *)*piVar6;
LAB_0019a220:
      QArrayData::deallocate(piVar2,2,4);
    }
  }
  goto joined_r0x0019a1d0;
}

// 0x00283c98  ThirdApp::metaObject() const
undefined4 ThirdApp::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_00283cc0 + 0x283cac + DAT_00283cc4);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x00283cc8  ThirdApp::qt_metacast(char const*)
undefined4
ThirdApp::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar1 = strcmp(param_2,(char *)(DAT_00283d14 + 0x283dbc));
  if (iVar1 == 0) {
    return param_1;
  }
  uVar2 = BaseApp::qt_metacast(param_1,param_2,extraout_r2,param_4);
  return uVar2;
}

// 0x00283d18  ThirdApp::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void ThirdApp::qt_static_metacall
               (int *param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  bool bVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  code *pcVar7;
  int iVar8;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24 [2];

  if (param_2 != 0) {
    return;
  }
  switch(param_3) {
  case 0:
    (**(code **)(*param_1 + 0x34))(param_1,**(undefined1 **)(param_4 + 4));
    return;
  case 1:
    local_30 = (int *)**(undefined4 **)(param_4 + 4);
    pcVar7 = *(code **)(*param_1 + 0x30);
    if (1 < *local_30 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar2);
      *local_30 = *local_30 + 1;
      DataMemoryBarrier(0xf);
    }
    local_2c = (int *)**(undefined4 **)(param_4 + 8);
    if (1 < *local_2c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar2);
      *local_2c = *local_2c + 1;
      DataMemoryBarrier(0xf);
    }
    local_28 = (int *)**(undefined4 **)(param_4 + 0xc);
    if (1 < *local_28 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar2);
      *local_28 = *local_28 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar6 = *(int **)(param_4 + 0x10);
    local_24[0] = (int *)*piVar6;
    if (*local_24[0] == 0) {
      QListData::detach(local_24,local_24[0][1]);
      iVar5 = *piVar6;
      iVar8 = local_24[0][3];
      puVar3 = (undefined4 *)(iVar5 + (*(int *)(iVar5 + 8) + 4) * 4);
      for (piVar6 = local_24[0] + local_24[0][2] + 4; piVar6 != local_24[0] + iVar8 + 4;
          piVar6 = piVar6 + 1) {
        if (piVar6 != (int *)0x0) {
          piVar4 = (int *)*puVar3;
          *piVar6 = (int)piVar4;
          if (1 < *piVar4 + 1U) {
            DataMemoryBarrier(0xf);
            do {
              bVar2 = (bool)hasExclusiveAccess(piVar4);
            } while (!bVar2);
            *piVar4 = *piVar4 + 1;
            DataMemoryBarrier(0xf);
          }
        }
        puVar3 = puVar3 + 1;
      }
    }
    else if (*local_24[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_24[0]);
      } while (!bVar2);
      *local_24[0] = *local_24[0] + 1;
      DataMemoryBarrier(0xf);
    }
    (*pcVar7)(param_1,&local_30,&local_2c,&local_28,local_24);
    QList<QString>::~QList(local_24);
    if (*local_28 == 0) {
LAB_00283ea4:
      QArrayData::deallocate(local_28,2,4);
    }
    else if (*local_28 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_28;
        bVar2 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar2);
      *local_28 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_00283ea4;
    }
    if (*local_2c == 0) {
LAB_00283ef0:
      QArrayData::deallocate(local_2c,2,4);
    }
    else if (*local_2c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_2c;
        bVar2 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar2);
      *local_2c = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_00283ef0;
    }
    piVar6 = local_30;
    if (*local_30 != 0) {
      if (*local_30 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_30;
        bVar2 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar2);
      *local_30 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 != 0) {
        return;
      }
    }
    break;
  case 2:
    local_24[0] = (int *)**(undefined4 **)(param_4 + 8);
    uVar1 = **(undefined1 **)(param_4 + 4);
    pcVar7 = *(code **)(*param_1 + 0x3c);
    if (1 < *local_24[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_24[0]);
      } while (!bVar2);
      *local_24[0] = *local_24[0] + 1;
      DataMemoryBarrier(0xf);
    }
    (*pcVar7)(param_1,uVar1,local_24);
    piVar6 = local_24[0];
    if (*local_24[0] != 0) {
      if (*local_24[0] == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_24[0];
        bVar2 = (bool)hasExclusiveAccess(local_24[0]);
      } while (!bVar2);
      *local_24[0] = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 != 0) {
        return;
      }
    }
    break;
  case 3:
    (**(code **)(*param_1 + 0x40))(param_1,**(undefined1 **)(param_4 + 4));
    return;
  default:
    goto switchD_00283d30_default;
  }
  QArrayData::deallocate(piVar6,2,4);
switchD_00283d30_default:
  return;
}

// 0x002840f4  ThirdApp::qt_metacall(QMetaObject::Call, int, void**)
int ThirdApp::qt_metacall
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = param_4;
  iVar1 = BaseApp::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 4) {
        ThirdApp::qt_static_metacall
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

// 0x00284160  ThirdApp::~ThirdApp()
int * ThirdApp::~ThirdApp(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;

  iVar6 = DAT_002844ec + 0x284178;
  piVar2 = (int *)param_1[0xc];
  *param_1 = *(int *)(iVar6 + DAT_002844f0) + 8;
  if (*piVar2 == 0) {
LAB_002844cc:
    QArrayData::deallocate(piVar2,2,4,0,param_4);
  }
  else if (*piVar2 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      piVar2 = (int *)param_1[0xc];
      goto LAB_002844cc;
    }
  }
  piVar2 = (int *)param_1[0xb];
  *param_1 = *(int *)(iVar6 + DAT_002844f4) + 8;
  if (piVar2 != (int *)0x0) {
    piVar5 = piVar2 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      (*(code *)piVar2[2])(piVar2);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      operator delete(piVar2);
    }
  }
  piVar2 = (int *)param_1[9];
  if (*piVar2 == 0) {
LAB_00284440:
    iVar6 = piVar2[2];
    piVar5 = piVar2 + piVar2[3] + 4;
joined_r0x0028445c:
    if (piVar2 + iVar6 + 4 != piVar5) {
      do {
        piVar5 = piVar5 + -1;
        piVar3 = (int *)*piVar5;
        if (*piVar3 != 0) {
          if (*piVar3 == -1) goto joined_r0x0028445c;
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *piVar3;
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 != 0) goto joined_r0x0028445c;
          piVar3 = (int *)*piVar5;
        }
        QArrayData::deallocate(piVar3,2,4);
        if (piVar2 + iVar6 + 4 == piVar5) break;
      } while( true );
    }
    QListData::dispose(piVar2);
  }
  else if (*piVar2 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      piVar2 = (int *)param_1[9];
      goto LAB_00284440;
    }
  }
  piVar2 = (int *)param_1[8];
  if (*piVar2 == 0) {
LAB_002843c0:
    QArrayData::deallocate(piVar2,2,4,0,param_4);
    piVar2 = (int *)param_1[7];
    iVar6 = *piVar2;
    if (iVar6 != 0) goto LAB_002842c0;
LAB_002843dc:
    QArrayData::deallocate(piVar2,2,4,0,param_4);
    piVar2 = (int *)param_1[6];
    iVar6 = *piVar2;
    if (iVar6 == 0) goto LAB_002843f8;
LAB_00284300:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) {
        piVar2 = (int *)param_1[6];
        goto LAB_002843f8;
      }
    }
    piVar2 = (int *)param_1[5];
    iVar6 = *piVar2;
    if (iVar6 != 0) goto LAB_00284340;
LAB_00284414:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[3];
    iVar6 = *piVar2;
  }
  else {
    if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) {
        piVar2 = (int *)param_1[8];
        goto LAB_002843c0;
      }
    }
    piVar2 = (int *)param_1[7];
    iVar6 = *piVar2;
    if (iVar6 == 0) goto LAB_002843dc;
LAB_002842c0:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) {
        piVar2 = (int *)param_1[7];
        goto LAB_002843dc;
      }
    }
    piVar2 = (int *)param_1[6];
    iVar6 = *piVar2;
    if (iVar6 != 0) goto LAB_00284300;
LAB_002843f8:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[5];
    iVar6 = *piVar2;
    if (iVar6 == 0) goto LAB_00284414;
LAB_00284340:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) {
        piVar2 = (int *)param_1[5];
        goto LAB_00284414;
      }
    }
    piVar2 = (int *)param_1[3];
    iVar6 = *piVar2;
  }
  if (iVar6 != 0) {
    if (iVar6 == -1) goto LAB_002843b0;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 != 0) goto LAB_002843b0;
    piVar2 = (int *)param_1[3];
  }
  QArrayData::deallocate(piVar2,2,4);
LAB_002843b0:
  QObject::~QObject(param_1);
  return param_1;
}

// 0x002844f8  ThirdApp::~ThirdApp()
int * ThirdApp::~ThirdApp(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;

  iVar6 = DAT_0028488c + 0x284510;
  piVar2 = (int *)param_1[0xc];
  *param_1 = *(int *)(iVar6 + DAT_00284890) + 8;
  if (*piVar2 == 0) {
LAB_0028486c:
    QArrayData::deallocate(piVar2,2,4,0,param_4);
  }
  else if (*piVar2 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      piVar2 = (int *)param_1[0xc];
      goto LAB_0028486c;
    }
  }
  piVar2 = (int *)param_1[0xb];
  *param_1 = *(int *)(iVar6 + DAT_00284894) + 8;
  if (piVar2 != (int *)0x0) {
    piVar5 = piVar2 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      (*(code *)piVar2[2])(piVar2);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      operator delete(piVar2);
    }
  }
  piVar2 = (int *)param_1[9];
  if (*piVar2 == 0) {
LAB_002847e0:
    iVar6 = piVar2[2];
    piVar5 = piVar2 + piVar2[3] + 4;
joined_r0x002847fc:
    if (piVar2 + iVar6 + 4 != piVar5) {
      do {
        piVar5 = piVar5 + -1;
        piVar3 = (int *)*piVar5;
        if (*piVar3 != 0) {
          if (*piVar3 == -1) goto joined_r0x002847fc;
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *piVar3;
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 != 0) goto joined_r0x002847fc;
          piVar3 = (int *)*piVar5;
        }
        QArrayData::deallocate(piVar3,2,4,0,param_4);
        if (piVar2 + iVar6 + 4 == piVar5) break;
      } while( true );
    }
    QListData::dispose(piVar2);
  }
  else if (*piVar2 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      piVar2 = (int *)param_1[9];
      goto LAB_002847e0;
    }
  }
  piVar2 = (int *)param_1[8];
  if (*piVar2 == 0) {
LAB_00284760:
    QArrayData::deallocate(piVar2,2,4,0,param_4);
    piVar2 = (int *)param_1[7];
    iVar6 = *piVar2;
    if (iVar6 != 0) goto LAB_00284658;
LAB_0028477c:
    QArrayData::deallocate(piVar2,2,4,0,param_4);
    piVar2 = (int *)param_1[6];
    iVar6 = *piVar2;
    if (iVar6 == 0) goto LAB_00284798;
LAB_00284698:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) {
        piVar2 = (int *)param_1[6];
        goto LAB_00284798;
      }
    }
    piVar2 = (int *)param_1[5];
    iVar6 = *piVar2;
    if (iVar6 != 0) goto LAB_002846d8;
LAB_002847b4:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[3];
    iVar6 = *piVar2;
  }
  else {
    if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) {
        piVar2 = (int *)param_1[8];
        goto LAB_00284760;
      }
    }
    piVar2 = (int *)param_1[7];
    iVar6 = *piVar2;
    if (iVar6 == 0) goto LAB_0028477c;
LAB_00284658:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) {
        piVar2 = (int *)param_1[7];
        goto LAB_0028477c;
      }
    }
    piVar2 = (int *)param_1[6];
    iVar6 = *piVar2;
    if (iVar6 != 0) goto LAB_00284698;
LAB_00284798:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[5];
    iVar6 = *piVar2;
    if (iVar6 == 0) goto LAB_002847b4;
LAB_002846d8:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) {
        piVar2 = (int *)param_1[5];
        goto LAB_002847b4;
      }
    }
    piVar2 = (int *)param_1[3];
    iVar6 = *piVar2;
  }
  if (iVar6 != 0) {
    if (iVar6 == -1) goto LAB_00284748;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 != 0) goto LAB_00284748;
    piVar2 = (int *)param_1[3];
  }
  QArrayData::deallocate(piVar2,2,4);
LAB_00284748:
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}
