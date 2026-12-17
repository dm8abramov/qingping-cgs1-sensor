// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x0029c694  WiFiState::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void WiFiState::qt_static_metacall(void)

{
  return;
}

// 0x0029c6c8  WiFiState::metaObject() const
undefined4 WiFiState::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_0029c6f0 + 0x29c6dc + DAT_0029c6f4);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x0029c748  WiFiState::qt_metacast(char const*)
undefined4
WiFiState::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(WiFiManager::forgetNetworkFinished + DAT_0029c794));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x0029c79c  WiFiState::qt_metacall(QMetaObject::Call, int, void**)
void WiFiState::qt_metacall(void)

{
  (*(code *)PTR__ZN7QObject11qt_metacallEN11QMetaObject4CallEiPPv_003f564c)();
  return;
}

// 0x0029c7a0  WiFiState::~WiFiState()
int * WiFiState::~WiFiState(int *param_1)

{
  *param_1 = *(int *)(DAT_0029c7cc + 0x29c7b0 + DAT_0029c7d0) + 8;
  QObject::~QObject();
  return param_1;
}

// 0x0029c7d4  WiFiState::~WiFiState()
int * WiFiState::~WiFiState(int *param_1)

{
  *param_1 = *(int *)(DAT_0029c808 + 0x29c7e4 + DAT_0029c80c) + 8;
  QObject::~QObject();
  operator delete(param_1);
  return param_1;
}
