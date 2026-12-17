// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00241f54  MiioService::MiioService(QObject*)
int * MiioService::MiioService(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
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

  iVar6 = DAT_00242240;
  QObject::QObject();
  iVar6 = iVar6 + 0x241f70;
  iVar5 = *(int *)(iVar6 + DAT_00242244);
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = iVar5 + 8;
  piVar3 = (int *)MiioRunner::getInstance();
  iVar5 = *piVar3;
  piVar3 = (int *)piVar3[1];
  if (piVar3 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    piVar7 = piVar3 + 1;
    DataMemoryBarrier(0xf);
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = *piVar7 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar7 = (int *)param_1[3];
  param_1[2] = iVar5;
  param_1[3] = (int)piVar3;
  if (piVar7 != (int *)0x0) {
    piVar3 = piVar7 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      (*(code *)piVar7[2])(piVar7);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      operator delete(piVar7);
      iVar5 = param_1[2];
    }
    else {
      iVar5 = param_1[2];
    }
  }
  local_50 = *(undefined4 *)(iVar6 + DAT_00242248);
  local_4c = 0;
  local_48 = *(undefined4 *)(iVar6 + DAT_0024224c);
  local_44 = 0;
  puVar4 = (undefined4 *)operator new(0x10);
  iVar2 = DAT_00242250;
  *puVar4 = 1;
  iVar10 = DAT_00242254;
  puVar4[1] = *(undefined4 *)(iVar6 + iVar2);
  puVar4[2] = local_48;
  puVar4[3] = local_44;
  QObject::connectImpl
            (auStack_5c,param_1,&local_50,iVar5,&local_48,puVar4,0,0,*(undefined4 *)(iVar6 + iVar10)
            );
  QMetaObject::Connection::~Connection(auStack_5c);
  local_40 = *(undefined4 *)(iVar6 + DAT_00242258);
  local_3c = 0;
  local_38 = *(undefined4 *)(iVar6 + DAT_0024225c);
  iVar10 = param_1[2];
  local_34 = 0;
  puVar4 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_00242260;
  *puVar4 = 1;
  iVar2 = DAT_00242264;
  uVar8 = *(undefined4 *)(iVar6 + iVar5);
  puVar4[2] = local_38;
  puVar4[1] = uVar8;
  puVar4[3] = local_34;
  uVar9 = *(undefined4 *)(iVar6 + iVar2);
  QObject::connectImpl
            (auStack_58,iVar10,&local_40,param_1,&local_38,puVar4,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_58);
  local_30 = *(undefined4 *)(iVar6 + DAT_00242268);
  local_2c = 0;
  local_28 = *(undefined4 *)(iVar6 + DAT_0024226c);
  iVar6 = param_1[2];
  local_24 = 0;
  puVar4 = (undefined4 *)operator new(0x10);
  puVar4[3] = local_24;
  puVar4[2] = local_28;
  *puVar4 = 1;
  puVar4[1] = uVar8;
  QObject::connectImpl
            (auStack_54,iVar6,&local_30,param_1,&local_28,puVar4,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_54);
  QThread::start(param_1[2],7);
  return param_1;
}

// 0x00242270  MiioService::getInstance()
int * MiioService::getInstance(void)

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

  iVar7 = DAT_00242368 + 0x242284;
  piVar6 = *(int **)(iVar7 + DAT_0024236c);
  if (*piVar6 == 0) {
    iVar3 = operator new(0x10);
    MiioService::MiioService(iVar3,0);
    puVar4 = (undefined4 *)operator new(0x10);
    iVar2 = DAT_00242370;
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

// 0x002a7640  MiioService::metaObject() const
undefined4 MiioService::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_002a7668 + 0x2a7654 + DAT_002a766c);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x002a7670  MiioService::onWiFiConnectedUpdated(bool)
void MiioService::onWiFiConnectedUpdated(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_11;
  undefined4 local_10;
  undefined1 *local_c;

  local_c = &local_11;
  local_10 = 0;
  local_11 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002a76b4 + 0x2a7688 + DAT_002a76b8),0,&local_10);
  return;
}

// 0x002a76bc  MiioService::miioConnectedUpdated(bool)
void MiioService::miioConnectedUpdated(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_11;
  undefined4 local_10;
  undefined1 *local_c;

  local_c = &local_11;
  local_10 = 0;
  local_11 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002a7700 + 0x2a76d4 + DAT_002a7704),1,&local_10);
  return;
}

// 0x002a7708  MiioService::miioAppPairStatusUpdated(bool)
void MiioService::miioAppPairStatusUpdated(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_11;
  undefined4 local_10;
  undefined1 *local_c;

  local_c = &local_11;
  local_10 = 0;
  local_11 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002a774c + 0x2a7720 + DAT_002a7750),2,&local_10);
  return;
}

// 0x002a7754  MiioService::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void MiioService::qt_static_metacall
               (undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;

  iVar4 = DAT_002a7824 + 0x2a7764;
  if (param_2 != 0) {
    if (param_2 != 10) {
      return;
    }
    piVar1 = (int *)param_4[1];
    iVar2 = *piVar1;
    if (iVar2 == *(int *)(iVar4 + DAT_002a7828)) {
      if (piVar1[1] != 0) {
        return;
      }
      uVar3 = 0;
    }
    else {
      if (iVar2 == *(int *)(iVar4 + DAT_002a782c)) {
        if (piVar1[1] == 0) {
          *(undefined4 *)*param_4 = 1;
        }
        return;
      }
      if (iVar2 != *(int *)(iVar4 + DAT_002a7830)) {
        return;
      }
      if (piVar1[1] != 0) {
        return;
      }
      uVar3 = 2;
    }
    *(undefined4 *)*param_4 = uVar3;
                    /* WARNING: Could not recover jumptable at 0x002a77e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  if (param_3 == 1) {
    MiioService::miioConnectedUpdated(param_1,*(undefined1 *)param_4[1]);
    return;
  }
  if (param_3 == 2) {
    MiioService::miioAppPairStatusUpdated(param_1,*(undefined1 *)param_4[1]);
    return;
  }
  if (param_3 == 0) {
    MiioService::onWiFiConnectedUpdated(param_1,*(undefined1 *)param_4[1]);
    return;
  }
  return;
}

// 0x002a7834  MiioService::qt_metacast(char const*)
undefined4
MiioService::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_002a7880 + 0x2a78c8));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x002a7884  MiioService::qt_metacall(QMetaObject::Call, int, void**)
int MiioService::qt_metacall
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = param_4;
  iVar1 = QObject::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 3) {
        MiioService::qt_static_metacall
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

// 0x002a78f0  MiioService::~MiioService()
int * MiioService::~MiioService(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)param_1[3];
  *param_1 = *(int *)(DAT_002a7998 + 0x2a7908 + DAT_002a799c) + 8;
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

// 0x002a79a0  MiioService::~MiioService()
int * MiioService::~MiioService(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)param_1[3];
  *param_1 = *(int *)(DAT_002a7a40 + 0x2a79b8 + DAT_002a7a44) + 8;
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
