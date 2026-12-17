// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00129bc0  AirDataRunner::onConnectedUpdated(bool)
void AirDataRunner::onConnectedUpdated(void)

{
  return;
}

// 0x00129bc4  AirDataRunner::onFifteenMinutesUpdated(unsigned int)
void AirDataRunner::onFifteenMinutesUpdated(void)

{
  return;
}

// 0x00129bc8  AirDataRunner::onNewDayUpdated(unsigned int)
void AirDataRunner::onNewDayUpdated(void)

{
  return;
}

// 0x00129bcc  AirDataRunner::run()
void AirDataRunner::run(void)

{
  (*(code *)PTR__ZN7QThread4execEv_003f58b0)();
  return;
}

// 0x00129bd0  AirDataRunner::AirDataRunner(QObject*)
int * AirDataRunner::AirDataRunner(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 auStack_5c [4];
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [4];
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
  undefined4 local_28;
  undefined4 local_24;

  iVar7 = DAT_00129f94;
  QThread::QThread();
  iVar7 = iVar7 + 0x129bec;
  iVar6 = *(int *)(iVar7 + DAT_00129f98);
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = iVar6 + 8;
  param_1[4] = 0;
  param_1[5] = 0;
  piVar4 = (int *)WiFiManager::getInstance();
  iVar6 = *piVar4;
  piVar4 = (int *)piVar4[1];
  if (piVar4 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    piVar8 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = *piVar8 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar8 = (int *)param_1[3];
  param_1[2] = iVar6;
  param_1[3] = (int)piVar4;
  if (piVar8 != (int *)0x0) {
    piVar4 = piVar8 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      (*(code *)piVar8[2])(piVar8);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      operator delete(piVar8);
      iVar6 = param_1[2];
    }
    else {
      iVar6 = param_1[2];
    }
  }
  local_50 = *(undefined4 *)(iVar7 + DAT_00129f9c);
  local_4c = 0;
  local_48 = *(undefined4 *)(iVar7 + DAT_00129fa0);
  local_44 = 0;
  puVar5 = (undefined4 *)operator new(0x10);
  iVar2 = DAT_00129fa4;
  *puVar5 = 1;
  iVar3 = DAT_00129fa8;
  puVar5[1] = *(undefined4 *)(iVar7 + iVar2);
  puVar5[2] = local_48;
  puVar5[3] = local_44;
  QObject::connectImpl
            (auStack_5c,iVar6,&local_50,param_1,&local_48,puVar5,0,0,*(undefined4 *)(iVar7 + iVar3))
  ;
  QMetaObject::Connection::~Connection(auStack_5c);
  piVar4 = (int *)DatetimeManager::getInstance();
  iVar6 = *piVar4;
  piVar4 = (int *)piVar4[1];
  if (piVar4 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    piVar8 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = *piVar8 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar8 = (int *)param_1[5];
  param_1[4] = iVar6;
  param_1[5] = (int)piVar4;
  if (piVar8 != (int *)0x0) {
    piVar4 = piVar8 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      (*(code *)piVar8[2])(piVar8);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      operator delete(piVar8);
      iVar6 = param_1[4];
    }
    else {
      iVar6 = param_1[4];
    }
  }
  local_40 = *(undefined4 *)(iVar7 + DAT_00129fac);
  local_3c = 0;
  local_38 = *(undefined4 *)(iVar7 + DAT_00129fb0);
  local_34 = 0;
  puVar5 = (undefined4 *)operator new(0x10);
  iVar2 = DAT_00129fb4;
  *puVar5 = 1;
  iVar3 = DAT_00129fb8;
  uVar10 = *(undefined4 *)(iVar7 + iVar2);
  puVar5[2] = local_38;
  puVar5[1] = uVar10;
  puVar5[3] = local_34;
  uVar9 = *(undefined4 *)(iVar7 + iVar3);
  QObject::connectImpl
            (auStack_58,iVar6,&local_40,param_1,&local_38,puVar5,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_58);
  local_30 = *(undefined4 *)(iVar7 + DAT_00129fbc);
  local_2c = 0;
  local_28 = *(undefined4 *)(iVar7 + DAT_00129fc0);
  iVar7 = param_1[4];
  local_24 = 0;
  puVar5 = (undefined4 *)operator new(0x10);
  puVar5[3] = local_24;
  puVar5[2] = local_28;
  *puVar5 = 1;
  puVar5[1] = uVar10;
  QObject::connectImpl
            (auStack_54,iVar7,&local_30,param_1,&local_28,puVar5,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_54);
  QObject::moveToThread(param_1,param_1);
  return param_1;
}

// 0x00272c4c  AirDataRunner::metaObject() const
undefined4 AirDataRunner::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_00272c74 + 0x272c60 + DAT_00272c78);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x00272c7c  AirDataRunner::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void AirDataRunner::qt_static_metacall
               (undefined4 param_1,int param_2,int param_3,int param_4)

{
  if (param_2 != 0) {
    return;
  }
  if (param_3 == 1) {
    AirDataRunner::onFifteenMinutesUpdated(param_1,**(undefined4 **)(param_4 + 4));
    return;
  }
  if (param_3 == 2) {
    AirDataRunner::onNewDayUpdated(param_1,**(undefined4 **)(param_4 + 4));
    return;
  }
  if (param_3 == 0) {
    AirDataRunner::onConnectedUpdated(param_1,**(undefined1 **)(param_4 + 4));
    return;
  }
  return;
}

// 0x00272cc0  AirDataRunner::qt_metacast(char const*)
undefined4
AirDataRunner::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_00272d0c + 0x272d54));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QThread11qt_metacastEPKc_003f50bc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x00272d10  AirDataRunner::qt_metacall(QMetaObject::Call, int, void**)
int AirDataRunner::qt_metacall
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = QThread::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 3) {
        puVar2 = (undefined4 *)param_4[1];
        if (iVar1 == 1) {
          AirDataRunner::onFifteenMinutesUpdated(param_1,*puVar2);
        }
        else if (iVar1 == 2) {
          AirDataRunner::onNewDayUpdated(param_1,*puVar2);
        }
        else {
          AirDataRunner::onConnectedUpdated(param_1,*(undefined1 *)puVar2);
        }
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

// 0x00272da0  AirDataRunner::~AirDataRunner()
int * AirDataRunner::~AirDataRunner(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)param_1[5];
  *param_1 = *(int *)(DAT_00272eb0 + 0x272db8 + DAT_00272eb4) + 8;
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
  QThread::~QThread(param_1);
  return param_1;
}

// 0x00272eb8  AirDataRunner::~AirDataRunner()
int * AirDataRunner::~AirDataRunner(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)param_1[5];
  *param_1 = *(int *)(DAT_00272fd0 + 0x272ed0 + DAT_00272fd4) + 8;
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
  QThread::~QThread(param_1);
  operator delete(param_1);
  return param_1;
}
