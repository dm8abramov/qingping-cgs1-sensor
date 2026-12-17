// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x001ea560  SystemManager::SystemManager(QObject*)
int * SystemManager::SystemManager(int *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
  undefined1 auStack_60 [4];
  int *local_5c;
  int *local_58;
  int *local_54;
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

  iVar8 = DAT_001eaa14;
  QObject::QObject();
  iVar8 = iVar8 + 0x1ea57c;
  iVar5 = *(int *)(iVar8 + DAT_001eaa18);
  iVar4 = DAT_001eaa1c + 0x1ea598;
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = iVar5 + 8;
  QMetaObject::normalizedType(&local_5c,iVar4);
  QMetaType::registerNormalizedType
            (&local_5c,*(undefined4 *)(iVar8 + DAT_001eaa20),*(undefined4 *)(iVar8 + DAT_001eaa24),4
             ,3,0);
  if (*local_5c == 0) {
LAB_001ea9a0:
    QArrayData::deallocate(local_5c,1,4);
  }
  else if (*local_5c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_5c;
      bVar1 = (bool)hasExclusiveAccess(local_5c);
    } while (!bVar1);
    *local_5c = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001ea9a0;
  }
  QMetaObject::normalizedType(&local_58,DAT_001eaa28 + 0x1ea628);
  QMetaType::registerNormalizedType
            (&local_58,*(undefined4 *)(iVar8 + DAT_001eaa2c),*(undefined4 *)(iVar8 + DAT_001eaa30),8
             ,3,0);
  if (*local_58 == 0) {
LAB_001ea9c0:
    QArrayData::deallocate(local_58,1,4);
  }
  else if (*local_58 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_58;
      bVar1 = (bool)hasExclusiveAccess(local_58);
    } while (!bVar1);
    *local_58 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001ea9c0;
  }
  QMetaObject::normalizedType(&local_54,DAT_001eaa34 + 0x1ea6a8);
  QMetaType::registerNormalizedType
            (&local_54,*(undefined4 *)(iVar8 + DAT_001eaa38),*(undefined4 *)(iVar8 + DAT_001eaa3c),8
             ,3,0);
  if (*local_54 != 0) {
    if (*local_54 == -1) goto LAB_001ea714;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_54;
      bVar1 = (bool)hasExclusiveAccess(local_54);
    } while (!bVar1);
    *local_54 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 != 0) goto LAB_001ea714;
  }
  QArrayData::deallocate(local_54,1,4);
LAB_001ea714:
  iVar5 = operator new(0x38);
  SystemRunner::SystemRunner(iVar5,0);
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_001eaa40;
  puVar3[3] = iVar5;
  puVar3[2] = *(undefined4 *)(iVar8 + iVar4);
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar5,1);
  piVar10 = (int *)param_1[3];
  param_1[2] = iVar5;
  param_1[3] = (int)puVar3;
  if (piVar10 != (int *)0x0) {
    piVar6 = piVar10 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar10[2])(piVar10);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar10;
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar10);
    }
    iVar5 = param_1[2];
  }
  local_50 = *(undefined4 *)(iVar8 + DAT_001eaa44);
  local_4c = 0;
  local_48 = *(undefined4 *)(iVar8 + DAT_001eaa48);
  local_44 = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_001eaa4c;
  *puVar3 = 1;
  iVar2 = DAT_001eaa50;
  puVar3[1] = *(undefined4 *)(iVar8 + iVar4);
  puVar3[2] = local_48;
  puVar3[3] = local_44;
  uVar9 = *(undefined4 *)(iVar8 + iVar2);
  QObject::connectImpl
            (auStack_68,iVar5,&local_50,param_1,&local_48,puVar3,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_68);
  local_40 = *(undefined4 *)(iVar8 + DAT_001eaa54);
  local_3c = 0;
  local_38 = *(undefined4 *)(iVar8 + DAT_001eaa58);
  iVar5 = param_1[2];
  local_34 = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_001eaa5c;
  *puVar3 = 1;
  uVar7 = *(undefined4 *)(iVar8 + iVar4);
  puVar3[2] = local_38;
  puVar3[1] = uVar7;
  puVar3[3] = local_34;
  QObject::connectImpl
            (auStack_64,iVar5,&local_40,param_1,&local_38,puVar3,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_64);
  local_30 = *(undefined4 *)(iVar8 + DAT_001eaa60);
  local_2c = 0;
  local_28 = *(undefined4 *)(iVar8 + DAT_001eaa64);
  iVar5 = param_1[2];
  local_24 = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_001eaa68;
  *puVar3 = 1;
  uVar7 = *(undefined4 *)(iVar8 + iVar4);
  puVar3[2] = local_28;
  puVar3[1] = uVar7;
  puVar3[3] = local_24;
  QObject::connectImpl
            (auStack_60,iVar5,&local_30,param_1,&local_28,puVar3,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_60);
  QThread::start(param_1[2],7);
  return param_1;
}

// 0x001eaa6c  SystemManager::getInstance()
int * SystemManager::getInstance(void)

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

  iVar7 = DAT_001eab64 + 0x1eaa80;
  piVar6 = *(int **)(iVar7 + DAT_001eab68);
  if (*piVar6 == 0) {
    iVar3 = operator new(0x10);
    SystemManager::SystemManager(iVar3,0);
    puVar4 = (undefined4 *)operator new(0x10);
    iVar2 = DAT_001eab6c;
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

// 0x0029b57c  SystemManager::metaObject() const
undefined4 SystemManager::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_0029b5a4 + 0x29b590 + DAT_0029b5a8);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x0029b5ac  SystemManager::cpuInfoUpdated(cpuInfo)
void SystemManager::cpuInfoUpdated(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = 0;
  local_14 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0029b5f0 + 0x29b5c4 + DAT_0029b5f4),0,&local_10);
  return;
}

// 0x0029b5f8  SystemManager::memoryInfoUpdated(memoryInfo)
void SystemManager::memoryInfoUpdated
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined1 *local_c;

  local_c = (undefined1 *)&local_18;
  local_10 = 0;
  local_18 = param_2;
  uStack_14 = param_3;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0029b638 + 0x29b60c + DAT_0029b63c),1,&local_10);
  return;
}

// 0x0029b640  SystemManager::cacheInfoUpdated(cacheInfo)
void SystemManager::cacheInfoUpdated
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined1 *local_c;

  local_c = (undefined1 *)&local_18;
  local_10 = 0;
  local_18 = param_2;
  uStack_14 = param_3;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0029b680 + 0x29b654 + DAT_0029b684),2,&local_10);
  return;
}

// 0x0029b688  SystemManager::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void SystemManager::qt_static_metacall
               (undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;

  iVar4 = DAT_0029b758 + 0x29b698;
  if (param_2 != 0) {
    if (param_2 != 10) {
      return;
    }
    piVar1 = (int *)param_4[1];
    iVar2 = *piVar1;
    if (iVar2 == *(int *)(iVar4 + DAT_0029b75c)) {
      if (piVar1[1] != 0) {
        return;
      }
      uVar3 = 0;
    }
    else {
      if (iVar2 == *(int *)(iVar4 + DAT_0029b760)) {
        if (piVar1[1] == 0) {
          *(undefined4 *)*param_4 = 1;
        }
        return;
      }
      if (iVar2 != *(int *)(iVar4 + DAT_0029b764)) {
        return;
      }
      if (piVar1[1] != 0) {
        return;
      }
      uVar3 = 2;
    }
    *(undefined4 *)*param_4 = uVar3;
                    /* WARNING: Could not recover jumptable at 0x0029b718. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  if (param_3 == 1) {
    SystemManager::memoryInfoUpdated
              (param_1,*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1]);
    return;
  }
  if (param_3 == 2) {
    SystemManager::cacheInfoUpdated
              (param_1,*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1]);
    return;
  }
  if (param_3 == 0) {
    SystemManager::cpuInfoUpdated(param_1,*(undefined4 *)param_4[1]);
    return;
  }
  return;
}

// 0x0029b768  SystemManager::qt_metacast(char const*)
undefined4
SystemManager::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_0029b7b4 + 0x29b81c));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x0029b7b8  SystemManager::qt_metacall(QMetaObject::Call, int, void**)
int SystemManager::qt_metacall
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = param_4;
  iVar1 = QObject::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 3) {
        SystemManager::qt_static_metacall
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

// 0x0029b824  SystemManager::~SystemManager()
int * SystemManager::~SystemManager(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)param_1[3];
  *param_1 = *(int *)(DAT_0029b8cc + 0x29b83c + DAT_0029b8d0) + 8;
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

// 0x0029b8d4  SystemManager::~SystemManager()
int * SystemManager::~SystemManager(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)param_1[3];
  *param_1 = *(int *)(DAT_0029b974 + 0x29b8ec + DAT_0029b978) + 8;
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
