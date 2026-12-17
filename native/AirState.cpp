// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00240f20  AirState::transformStateToString(AirState::State)
undefined4 * AirState::transformStateToString(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  switch(param_2) {
  case 0x2000:
    uVar1 = QString::fromAscii_helper(DAT_00241018 + 0x240f7c,4);
    *param_1 = uVar1;
    return param_1;
  case 0x2001:
    uVar1 = QString::fromAscii_helper(DAT_0024101c + 0x240f98,9);
    *param_1 = uVar1;
    return param_1;
  case 0x2002:
    uVar1 = QString::fromAscii_helper(DAT_00241020 + 0x240fb4,8);
    *param_1 = uVar1;
    return param_1;
  case 0x2003:
    uVar1 = QString::fromAscii_helper(DAT_00241024 + 0x240fd0,7);
    *param_1 = uVar1;
    return param_1;
  case 0x2004:
    uVar1 = QString::fromAscii_helper(DAT_00241028 + 0x240fec,8);
    *param_1 = uVar1;
    return param_1;
  case 0x2005:
    uVar1 = QString::fromAscii_helper(DAT_00241014 + 0x240f60,8);
    *param_1 = uVar1;
    return param_1;
  default:
    uVar1 = QString::fromAscii_helper(DAT_0024102c + 0x241008,7);
    *param_1 = uVar1;
    return param_1;
  }
}

// 0x00272fdc  AirState::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void AirState::qt_static_metacall(void)

{
  return;
}

// 0x00273014  AirState::metaObject() const
undefined4 AirState::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_0027303c + 0x273028 + DAT_00273040);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x002730c4  AirState::qt_metacast(char const*)
undefined4
AirState::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_00273110 + 0x273234));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x00273168  AirState::qt_metacall(QMetaObject::Call, int, void**)
void AirState::qt_metacall(void)

{
  (*(code *)PTR__ZN7QObject11qt_metacallEN11QMetaObject4CallEiPPv_003f564c)();
  return;
}

// 0x002731e0  AirState::~AirState()
int * AirState::~AirState(int *param_1)

{
  *param_1 = *(int *)(DAT_0027320c + 0x2731f0 + DAT_00273210) + 8;
  QObject::~QObject();
  return param_1;
}

// 0x00273214  AirState::~AirState()
int * AirState::~AirState(int *param_1)

{
  *param_1 = *(int *)(DAT_00273248 + 0x273224 + DAT_0027324c) + 8;
  QObject::~QObject();
  operator delete(param_1);
  return param_1;
}
