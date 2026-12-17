// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x0012eb2c  AirAPI::AirAPI(QObject*)
int * AirAPI::AirAPI(int *param_1)

{
  int iVar1;

  iVar1 = DAT_0012eb5c;
  QObject::QObject();
  *param_1 = *(int *)(iVar1 + 0x12eb4c + DAT_0012eb60) + 8;
  return param_1;
}

// 0x0027521c  AirAPI::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void AirAPI::qt_static_metacall(void)

{
  return;
}

// 0x00275220  AirAPI::metaObject() const
undefined4 AirAPI::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_00275248 + 0x275234 + DAT_0027524c);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x00275250  AirAPI::qt_metacast(char const*)
undefined4
AirAPI::qt_metacast(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_0027529c + 0x275284));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x002752a0  AirAPI::qt_metacall(QMetaObject::Call, int, void**)
void AirAPI::qt_metacall(void)

{
  (*(code *)PTR__ZN7QObject11qt_metacallEN11QMetaObject4CallEiPPv_003f564c)();
  return;
}

// 0x002752a4  AirAPI::startWork()
undefined4 AirAPI::startWork(void)

{
  return 0;
}

// 0x002752ac  AirAPI::stopWork()
undefined4 AirAPI::stopWork(void)

{
  return 0;
}

// 0x002752b4  AirAPI::isAvailable()
undefined4 AirAPI::isAvailable(void)

{
  return 0;
}

// 0x002752bc  AirAPI::restore()
undefined4 AirAPI::restore(void)

{
  return 0;
}

// 0x002752c4  AirAPI::restart()
undefined4 AirAPI::restart(void)

{
  return 0;
}

// 0x002752cc  AirAPI::powerOn()
undefined4 AirAPI::powerOn(void)

{
  return 0;
}

// 0x002752d4  AirAPI::powerOff()
undefined4 AirAPI::powerOff(void)

{
  return 0;
}

// 0x002752dc  AirAPI::~AirAPI()
int * AirAPI::~AirAPI(int *param_1)

{
  *param_1 = *(int *)(DAT_00275308 + 0x2752ec + DAT_0027530c) + 8;
  QObject::~QObject();
  return param_1;
}

// 0x00275310  AirAPI::~AirAPI()
int * AirAPI::~AirAPI(int *param_1)

{
  *param_1 = *(int *)(DAT_00275344 + 0x275320 + DAT_00275348) + 8;
  QObject::~QObject();
  operator delete(param_1);
  return param_1;
}
