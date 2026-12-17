// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x0024238c  MqttAPI::MqttAPI(QObject*)
int * MqttAPI::MqttAPI(int *param_1)

{
  int iVar1;

  iVar1 = DAT_002423bc;
  QObject::QObject();
  *param_1 = *(int *)(iVar1 + 0x2423ac + DAT_002423c0) + 8;
  return param_1;
}

// 0x002a7a48  MqttAPI::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void MqttAPI::qt_static_metacall(void)

{
  return;
}

// 0x002a7a4c  MqttAPI::metaObject() const
undefined4 MqttAPI::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_002a7a74 + 0x2a7a60 + DAT_002a7a78);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x002a7a7c  MqttAPI::qt_metacast(char const*)
undefined4
MqttAPI::qt_metacast(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_002a7ac8 + 0x2a7ab0));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x002a7acc  MqttAPI::qt_metacall(QMetaObject::Call, int, void**)
void MqttAPI::qt_metacall(void)

{
  (*(code *)PTR__ZN7QObject11qt_metacallEN11QMetaObject4CallEiPPv_003f564c)();
  return;
}

// 0x002a7ad0  MqttAPI::~MqttAPI()
int * MqttAPI::~MqttAPI(int *param_1)

{
  *param_1 = *(int *)(DAT_002a7afc + 0x2a7ae0 + DAT_002a7b00) + 8;
  QObject::~QObject();
  return param_1;
}

// 0x002a7b04  MqttAPI::~MqttAPI()
int * MqttAPI::~MqttAPI(int *param_1)

{
  *param_1 = *(int *)(DAT_002a7b38 + 0x2a7b14 + DAT_002a7b3c) + 8;
  QObject::~QObject();
  operator delete(param_1);
  return param_1;
}
