// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x001a4848  AirHandler::AirHandler(QObject*)
int * AirHandler::AirHandler(int *param_1)

{
  int iVar1;

  iVar1 = DAT_001a4878;
  QObject::QObject();
  *param_1 = *(int *)(iVar1 + 0x1a4868 + DAT_001a487c) + 8;
  return param_1;
}

// 0x001a4880  AirHandler::getEvalutionColor(Global::AirType, float)
undefined4 * AirHandler::getEvalutionColor(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined2 uStack_18;
  int *local_14;

  AirEvalution::getEvaluationInfo(&local_24);
  *param_1 = local_24;
  param_1[1] = local_20;
  param_1[2] = uStack_1c;
  *(undefined2 *)(param_1 + 3) = uStack_18;
  if (*local_14 == 0) {
LAB_001a48fc:
    QArrayData::deallocate(local_14,2,4);
    return param_1;
  }
  if (*local_14 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_14;
      bVar1 = (bool)hasExclusiveAccess(local_14);
    } while (!bVar1);
    *local_14 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001a48fc;
  }
  return param_1;
}

// 0x001a4918  AirHandler::getValueString(Global::AirType, float)
undefined4
AirHandler::getValueString(float param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  double dVar3;

  if (param_1 == DAT_001a4af0) {
    QString::number(param_2,99999,10);
  }
  else {
    if (param_3 == 5) {
      QString::number(SUB84((double)param_1,0),param_2,0x66,1);
      return param_2;
    }
    if (param_3 != 0xf) {
      if (param_3 != 4) {
        QString::number(SUB84((double)param_1,0),param_2,0x66,0);
        return param_2;
      }
      piVar1 = (int *)GlobalController::getInstance();
      if (*(int *)(*piVar1 + 0x28) == 0x3002) {
        param_1 = (float)(DAT_001a4ac8 + (double)param_1 * DAT_001a4ac0);
      }
      QString::number(SUB84((double)param_1,0),param_2,0x66,1);
      return param_2;
    }
    piVar1 = (int *)GlobalController::getInstance();
    if (*(int *)(*piVar1 + 0x2c) == 0x3006) {
      QString::number(SUB84((double)(param_1 / DAT_001a4af8),0),param_2,0x66,3);
    }
    else {
      piVar1 = (int *)GlobalController::getInstance();
      if (*(int *)(*piVar1 + 0x2c) == 0x3004) {
        if ((param_1 == DAT_001a4af4) || (10.0 <= (float)((double)param_1 / DAT_001a4ad8))) {
          uVar2 = (undefined4)DAT_001a4ad0;
        }
        else {
          dVar3 = (double)(float)((double)param_1 / DAT_001a4ad8);
          if (dVar3 < DAT_001a4ae0) {
            dVar3 = DAT_001a4ae8;
          }
          uVar2 = SUB84(dVar3,0);
        }
        QString::number(uVar2,param_2,0x66,3);
      }
      else {
        QString::number(SUB84((double)param_1,0),param_2,0x66,0);
      }
    }
  }
  return param_2;
}

// 0x001a4afc  AirHandler::getUnitString(Global::AirType)
undefined4 *
AirHandler::getUnitString(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;

  switch(param_2) {
  case 4:
    piVar1 = (int *)GlobalController::getInstance();
    uVar2 = *(undefined4 *)(*piVar1 + 0x28);
    goto LAB_001a4b50;
  case 5:
    goto LAB_001a4bac;
  case 6:
    break;
  case 7:
    goto LAB_001a4bc8;
  case 8:
    break;
  case 9:
    break;
  case 10:
    goto LAB_001a4b90;
  case 0xb:
    break;
  case 0xc:
    break;
  case 0xd:
    break;
  case 0xe:
    break;
  case 0xf:
    piVar1 = (int *)GlobalController::getInstance();
    uVar2 = *(undefined4 *)(*piVar1 + 0x2c);
LAB_001a4b50:
    switch(uVar2) {
    case 0x3001:
      uVar2 = QString::fromAscii_helper(DAT_001a4c8c + 0x1a4c64,3);
      *param_1 = uVar2;
      return param_1;
    case 0x3002:
      uVar2 = QString::fromAscii_helper(DAT_001a4c88 + 0x1a4c48,3);
      *param_1 = uVar2;
      return param_1;
    case 0x3003:
LAB_001a4b90:
      uVar2 = QString::fromAscii_helper(DAT_001a4c70 + 0x1a4ba0,7);
      *param_1 = uVar2;
      return param_1;
    case 0x3004:
      uVar2 = QString::fromAscii_helper(DAT_001a4c84 + 0x1a4c2c,6);
      *param_1 = uVar2;
      return param_1;
    case 0x3005:
      uVar2 = QString::fromAscii_helper(DAT_001a4c80 + 0x1a4c10,3);
      *param_1 = uVar2;
      return param_1;
    case 0x3006:
LAB_001a4bc8:
      uVar2 = QString::fromAscii_helper(DAT_001a4c78 + 0x1a4bd8,3);
      *param_1 = uVar2;
      return param_1;
    case 0x3007:
LAB_001a4bac:
      uVar2 = QString::fromAscii_helper(DAT_001a4c74 + 0x1a4bbc,1);
      *param_1 = uVar2;
      return param_1;
    }
  }
  uVar2 = QString::fromAscii_helper(DAT_001a4c7c + 0x1a4bf4,0);
  *param_1 = uVar2;
  return param_1;
}

// 0x00285384  AirHandler::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void AirHandler::qt_static_metacall(void)

{
  return;
}

// 0x00285388  AirHandler::metaObject() const
undefined4 AirHandler::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_002853b0 + 0x28539c + DAT_002853b4);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x002853b8  AirHandler::qt_metacast(char const*)
undefined4
AirHandler::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_00285404 + 0x2853ec));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x00285408  AirHandler::qt_metacall(QMetaObject::Call, int, void**)
void AirHandler::qt_metacall(void)

{
  (*(code *)PTR__ZN7QObject11qt_metacallEN11QMetaObject4CallEiPPv_003f564c)();
  return;
}

// 0x0028540c  AirHandler::~AirHandler()
int * AirHandler::~AirHandler(int *param_1)

{
  *param_1 = *(int *)(DAT_00285438 + 0x28541c + DAT_0028543c) + 8;
  QObject::~QObject();
  return param_1;
}

// 0x00285440  AirHandler::~AirHandler()
int * AirHandler::~AirHandler(int *param_1)

{
  *param_1 = *(int *)(DAT_00285474 + 0x285450 + DAT_00285478) + 8;
  QObject::~QObject();
  operator delete(param_1);
  return param_1;
}
