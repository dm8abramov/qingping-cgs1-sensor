// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00240d3c  Global::getUnitString(Global::UnitType, bool)
undefined4 *
Global::getUnitString(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;

  switch(param_2) {
  case 0x3001:
    if (param_3 == 0) {
      uVar1 = QString::fromAscii_helper(DAT_00240ecc + 0x240e88,3);
      *param_1 = uVar1;
    }
    else {
      uVar1 = QString::fromAscii_helper(DAT_00240eac + 0x240da8,1);
      *param_1 = uVar1;
    }
    break;
  case 0x3002:
    if (param_3 == 0) {
      uVar1 = QString::fromAscii_helper(DAT_00240ec8 + 0x240e70,3);
      *param_1 = uVar1;
    }
    else {
      uVar1 = QString::fromAscii_helper(DAT_00240eb0 + 0x240dc8,1);
      *param_1 = uVar1;
    }
    break;
  case 0x3003:
    uVar1 = QString::fromAscii_helper(DAT_00240eb4 + 0x240de0,7);
    *param_1 = uVar1;
    return param_1;
  case 0x3004:
    if (param_3 == 0) {
      uVar1 = QString::fromAscii_helper(DAT_00240ed0 + 0x240ea0,6);
      *param_1 = uVar1;
    }
    else {
      uVar1 = QString::fromAscii_helper(DAT_00240ec0 + 0x240e3c,5);
      *param_1 = uVar1;
    }
    break;
  case 0x3005:
    uVar1 = QString::fromAscii_helper(DAT_00240eb8 + 0x240dfc,3);
    *param_1 = uVar1;
    return param_1;
  case 0x3006:
    uVar1 = QString::fromAscii_helper(DAT_00240ebc + 0x240e18,3);
    *param_1 = uVar1;
    return param_1;
  case 0x3007:
    uVar1 = QString::fromAscii_helper(DAT_00240ea8 + 0x240d84,1);
    *param_1 = uVar1;
    break;
  default:
    uVar1 = QString::fromAscii_helper(DAT_00240ec4 + 0x240e54,0);
    *param_1 = uVar1;
    return param_1;
  }
  return param_1;
}

// 0x0026f230  Global::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void Global::qt_static_metacall(void)

{
  return;
}

// 0x0026f234  Global::metaObject() const
undefined4 Global::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_0026f25c + 0x26f248 + DAT_0026f260);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x0026f264  Global::qt_metacast(char const*)
undefined4
Global::qt_metacast(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_0026f2b0 + 0x26f4f8));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x0026f2b4  Global::qt_metacall(QMetaObject::Call, int, void**)
void Global::qt_metacall(void)

{
  (*(code *)PTR__ZN7QObject11qt_metacallEN11QMetaObject4CallEiPPv_003f564c)();
  return;
}

// 0x0026f2b8  Global::~Global()
int * Global::~Global(int *param_1)

{
  *param_1 = *(int *)(DAT_0026f2e4 + 0x26f2c8 + DAT_0026f2e8) + 8;
  QObject::~QObject();
  return param_1;
}

// 0x0026f2ec  Global::~Global()
int * Global::~Global(int *param_1)

{
  *param_1 = *(int *)(DAT_0026f320 + 0x26f2fc + DAT_0026f324) + 8;
  QObject::~QObject();
  operator delete(param_1);
  return param_1;
}
