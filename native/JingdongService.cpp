// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x0018890c  JingdongService::JingdongService(QObject*)
int * JingdongService::JingdongService(int *param_1)

{
  int iVar1;

  iVar1 = DAT_0018893c;
  QThread::QThread();
  *param_1 = *(int *)(iVar1 + 0x18892c + DAT_00188940) + 8;
  return param_1;
}

// 0x00188944  JingdongService::run()
void JingdongService::run(undefined4 param_1)

{
  uint __seed;

  __seed = time((time_t *)0x0);
  srand(__seed);
  joylink_main_start();
  QThread::exec(param_1);
  return;
}

// 0x00281c98  JingdongService::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void JingdongService::qt_static_metacall(void)

{
  return;
}

// 0x00281c9c  JingdongService::metaObject() const
undefined4 JingdongService::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_00281cc4 + 0x281cb0 + DAT_00281cc8);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x00281ccc  JingdongService::qt_metacast(char const*)
undefined4
JingdongService::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_00281d18 + 0x281d00));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QThread11qt_metacastEPKc_003f50bc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x00281d1c  JingdongService::qt_metacall(QMetaObject::Call, int, void**)
void JingdongService::qt_metacall(void)

{
  (*(code *)PTR__ZN7QThread11qt_metacallEN11QMetaObject4CallEiPPv_003f518c)();
  return;
}

// 0x00281d20  JingdongService::~JingdongService()
int * JingdongService::~JingdongService(int *param_1)

{
  *param_1 = *(int *)(DAT_00281d4c + 0x281d30 + DAT_00281d50) + 8;
  QThread::~QThread();
  return param_1;
}

// 0x00281d54  JingdongService::~JingdongService()
int * JingdongService::~JingdongService(int *param_1)

{
  *param_1 = *(int *)(DAT_00281d88 + 0x281d64 + DAT_00281d8c) + 8;
  QThread::~QThread();
  operator delete(param_1);
  return param_1;
}
