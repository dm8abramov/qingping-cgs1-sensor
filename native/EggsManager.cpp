// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x001e42c8  EggsManager::EggsManager(QObject*)
int * EggsManager::EggsManager(int *param_1)

{
  int iVar1;

  iVar1 = DAT_001e42f8;
  QObject::QObject();
  *param_1 = *(int *)(iVar1 + 0x1e42e8 + DAT_001e42fc) + 8;
  return param_1;
}

// 0x00299ab4  EggsManager::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void EggsManager::qt_static_metacall(void)

{
  return;
}

// 0x00299ab8  EggsManager::metaObject() const
undefined4 EggsManager::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_00299ae0 + 0x299acc + DAT_00299ae4);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x00299ae8  EggsManager::qt_metacast(char const*)
undefined4
EggsManager::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_00299b34 + 0x299b1c));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x00299b38  EggsManager::qt_metacall(QMetaObject::Call, int, void**)
void EggsManager::qt_metacall(void)

{
  (*(code *)PTR__ZN7QObject11qt_metacallEN11QMetaObject4CallEiPPv_003f564c)();
  return;
}

// 0x00299b3c  EggsManager::~EggsManager()
int * EggsManager::~EggsManager(int *param_1)

{
  *param_1 = *(int *)(DAT_00299b68 + 0x299b4c + DAT_00299b6c) + 8;
  QObject::~QObject();
  return param_1;
}

// 0x00299b70  EggsManager::~EggsManager()
int * EggsManager::~EggsManager(int *param_1)

{
  *param_1 = *(int *)(DAT_00299ba4 + 0x299b80 + DAT_00299ba8) + 8;
  QObject::~QObject();
  operator delete(param_1);
  return param_1;
}
