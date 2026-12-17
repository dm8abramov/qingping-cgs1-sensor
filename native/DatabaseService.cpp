// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00210878  DatabaseService::DatabaseService(QObject*)
int * DatabaseService::DatabaseService(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined1 auStack_34 [4];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  iVar7 = DAT_00210a40;
  QObject::QObject();
  iVar7 = iVar7 + 0x210894;
  iVar6 = *(int *)(iVar7 + DAT_00210a44);
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = iVar6 + 8;
  piVar4 = (int *)DatabaseRunner::getInstance();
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
  local_30 = *(undefined4 *)(iVar7 + DAT_00210a48);
  local_2c = 0;
  local_28 = *(undefined4 *)(iVar7 + DAT_00210a4c);
  local_24 = 0;
  puVar5 = (undefined4 *)operator new(0x10);
  iVar2 = DAT_00210a50;
  *puVar5 = 1;
  iVar3 = DAT_00210a54;
  puVar5[1] = *(undefined4 *)(iVar7 + iVar2);
  puVar5[2] = local_28;
  puVar5[3] = local_24;
  QObject::connectImpl
            (auStack_34,param_1,&local_30,iVar6,&local_28,puVar5,0,0,*(undefined4 *)(iVar7 + iVar3))
  ;
  QMetaObject::Connection::~Connection(auStack_34);
  QThread::start(param_1[2],7);
  return param_1;
}

// 0x00210a58  DatabaseService::getInstance()
int * DatabaseService::getInstance(void)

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

  iVar7 = DAT_00210b50 + 0x210a6c;
  piVar6 = *(int **)(iVar7 + DAT_00210b54);
  if (*piVar6 == 0) {
    iVar3 = operator new(0x10);
    DatabaseService::DatabaseService(iVar3,0);
    puVar4 = (undefined4 *)operator new(0x10);
    iVar2 = DAT_00210b58;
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

// 0x002a0bb4  DatabaseService::metaObject() const
undefined4 DatabaseService::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_002a0bdc + 0x2a0bc8 + DAT_002a0be0);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x002a0be4  DatabaseService::clearDatabase()
void DatabaseService::clearDatabase(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002a0c00 + 0x2a0bfc + DAT_002a0c04),0,0);
  return;
}

// 0x002a0c08  DatabaseService::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void DatabaseService::qt_static_metacall
               (undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  if (param_2 == 0) {
    if (param_3 == 0) {
      DatabaseService::clearDatabase();
      return;
    }
    return;
  }
  if (param_2 != 10) {
    return;
  }
  if (*(int *)param_4[1] != *(int *)(DAT_002a0c58 + 0x2a0c18 + DAT_002a0c5c)) {
    return;
  }
  if (((int *)param_4[1])[1] == 0) {
    *(undefined4 *)*param_4 = 0;
  }
  return;
}

// 0x002a0c60  DatabaseService::qt_metacast(char const*)
undefined4
DatabaseService::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DatabaseService::qt_metacall +
                                 DAT_002a0cac + 4));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x002a0cb0  DatabaseService::qt_metacall(QMetaObject::Call, int, void**)
int DatabaseService::qt_metacall
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;

  iVar1 = QObject::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 == 0) {
        DatabaseService::clearDatabase(param_1);
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 == 0) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -1;
  }
  return iVar1;
}

// 0x002a0d10  DatabaseService::~DatabaseService()
int * DatabaseService::~DatabaseService(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)param_1[3];
  *param_1 = *(int *)(DAT_002a0db8 + 0x2a0d28 + DAT_002a0dbc) + 8;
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

// 0x002a0dc0  DatabaseService::~DatabaseService()
int * DatabaseService::~DatabaseService(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)param_1[3];
  *param_1 = *(int *)(DAT_002a0e60 + 0x2a0dd8 + DAT_002a0e64) + 8;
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
