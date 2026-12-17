// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x002323bc  HttpService::HttpService(QObject*)
int * HttpService::HttpService(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;

  iVar3 = DAT_002324c8;
  ServiceBaseClass::ServiceBaseClass();
  *param_1 = *(int *)(iVar3 + 0x2323d8 + DAT_002324cc) + 8;
  piVar2 = (int *)HttpRunner::getInstance();
  iVar3 = *piVar2;
  piVar2 = (int *)piVar2[1];
  if (piVar2 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    piVar4 = piVar2 + 1;
    DataMemoryBarrier(0xf);
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar4 = (int *)param_1[3];
  param_1[2] = iVar3;
  param_1[3] = (int)piVar2;
  if (piVar4 != (int *)0x0) {
    piVar2 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      operator delete(piVar4);
    }
    iVar3 = param_1[2];
  }
  QThread::start(iVar3,7);
  return param_1;
}

// 0x002324d0  HttpService::getInstance()
int * HttpService::getInstance(void)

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

  iVar7 = DAT_002325c8 + 0x2324e4;
  piVar6 = *(int **)(iVar7 + DAT_002325cc);
  if (*piVar6 == 0) {
    iVar3 = operator new(0x10);
    HttpService::HttpService(iVar3,0);
    puVar4 = (undefined4 *)operator new(0x10);
    iVar2 = DAT_002325d0;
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

// 0x002a4724  HttpService::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void HttpService::qt_static_metacall(void)

{
  return;
}

// 0x002a4728  HttpService::metaObject() const
undefined4 HttpService::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_002a4750 + 0x2a473c + DAT_002a4754);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x002a4758  HttpService::qt_metacast(char const*)
undefined4
HttpService::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar1 = strcmp(param_2,(char *)(DAT_002a47a4 + 0x2a478c));
  if (iVar1 == 0) {
    return param_1;
  }
  uVar2 = ServiceBaseClass::qt_metacast(param_1,param_2,extraout_r2,param_4);
  return uVar2;
}

// 0x002a47a8  HttpService::qt_metacall(QMetaObject::Call, int, void**)
void HttpService::qt_metacall(void)

{
  (*(code *)PTR__ZN7QObject11qt_metacallEN11QMetaObject4CallEiPPv_003f564c)();
  return;
}

// 0x002a47ac  HttpService::~HttpService()
int * HttpService::~HttpService(int *param_1)

{
  *param_1 = *(int *)(DAT_002a47d8 + 0x2a47bc + DAT_002a47dc) + 8;
  ServiceBaseClass::~ServiceBaseClass();
  return param_1;
}

// 0x002a47e0  HttpService::~HttpService()
int * HttpService::~HttpService(int *param_1)

{
  *param_1 = *(int *)(DAT_002a4814 + 0x2a47f0 + DAT_002a4818) + 8;
  ServiceBaseClass::~ServiceBaseClass();
  operator delete(param_1);
  return param_1;
}
