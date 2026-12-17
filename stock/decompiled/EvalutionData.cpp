// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00284cb4  EvalutionData::metaObject() const
undefined4 EvalutionData::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_00284cdc + 0x284cc8 + DAT_00284ce0);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x00284ce4  EvalutionData::colorChanged()
void EvalutionData::colorChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00284d00 + 0x284cfc + DAT_00284d04),0,0);
  return;
}

// 0x00284d08  EvalutionData::descriptionChanged()
void EvalutionData::descriptionChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00284d24 + 0x284d20 + DAT_00284d28),1,0);
  return;
}

// 0x00284d48  EvalutionData::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void EvalutionData::qt_static_metacall
               (int param_1,int param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;

  if (param_2 == 0) {
    if (param_3 == 0) {
      EvalutionData::colorChanged();
      return;
    }
    if (param_3 == 1) {
      EvalutionData::descriptionChanged();
      return;
    }
  }
  else if (param_2 == 10) {
    piVar4 = (int *)param_4[1];
    if (*piVar4 == *(int *)(DAT_00284ec0 + 0x284d60 + DAT_00284ec4)) {
      if (piVar4[1] != 0) {
        return;
      }
      uVar3 = 0;
    }
    else {
      if (*piVar4 != *(int *)(DAT_00284ec0 + 0x284d60 + DAT_00284ec8)) {
        return;
      }
      if (piVar4[1] != 0) {
        return;
      }
      uVar3 = 1;
    }
    *(undefined4 *)*param_4 = uVar3;
  }
  else if (param_2 == 1) {
    param_4 = (undefined4 *)*param_4;
    if (param_3 == 0) {
      uVar3 = *(undefined4 *)(param_1 + 0xc);
      uVar5 = *(undefined4 *)(param_1 + 0x10);
      uVar6 = *(undefined4 *)(param_1 + 0x14);
      *param_4 = *(undefined4 *)(param_1 + 8);
      param_4[1] = uVar3;
      param_4[2] = uVar5;
      *(short *)(param_4 + 3) = (short)uVar6;
    }
    else if (param_3 == 1) {
      piVar4 = *(int **)(param_1 + 0x18);
      if (1 < *piVar4 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = *piVar4 + 1;
        DataMemoryBarrier(0xf);
      }
      piVar2 = (int *)*param_4;
      *param_4 = piVar4;
      if (*piVar2 == 0) {
LAB_00284e6c:
        QArrayData::deallocate(piVar2,2,4);
        return;
      }
      if (*piVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *piVar2;
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_00284e6c;
      }
    }
  }
  return;
}

// 0x00284f1c  EvalutionData::qt_metacast(char const*)
undefined4
EvalutionData::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_00284f68 + 0x28502c));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x00284fd4  EvalutionData::qt_metacall(QMetaObject::Call, int, void**)
int EvalutionData::qt_metacall
              (undefined4 param_1,uint param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  bool bVar2;
  undefined4 *puVar3;

  puVar3 = param_4;
  iVar1 = QObject::qt_metacall();
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_2 == 0) {
    if (iVar1 < 2) {
      EvalutionData::qt_static_metacall
                (param_1,0,iVar1,param_4,puVar3);
    }
  }
  else {
    if (param_2 != 0xc) {
      bVar2 = 10 < param_2;
      if (param_2 != 0xb) {
        bVar2 = 1 < param_2 - 1;
      }
      if (!bVar2 || (param_2 == 0xb || param_2 - 1 == 2)) {
        EvalutionData::qt_static_metacall
                  (param_1,param_2,iVar1,param_4,puVar3);
        iVar1 = iVar1 + -2;
      }
      else if ((((param_2 == 4) || (param_2 == 5)) || (param_2 == 6)) ||
              ((param_2 == 7 || (param_2 == 8)))) goto LAB_00285048;
      return iVar1;
    }
    if (iVar1 < 2) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
  }
LAB_00285048:
  return iVar1 + -2;
}

// 0x0028526c  EvalutionData::~EvalutionData()
int * EvalutionData::~EvalutionData(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)param_1[6];
  *param_1 = *(int *)(DAT_002852ec + 0x28527c + DAT_002852f0) + 8;
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_002852cc;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_002852cc;
    piVar2 = (int *)param_1[6];
  }
  QArrayData::deallocate(piVar2,2,4);
LAB_002852cc:
  QObject::~QObject(param_1);
  return param_1;
}

// 0x002852f4  EvalutionData::~EvalutionData()
int * EvalutionData::~EvalutionData(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)param_1[6];
  *param_1 = *(int *)(DAT_0028537c + 0x285304 + DAT_00285380) + 8;
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_00285354;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_00285354;
    piVar2 = (int *)param_1[6];
  }
  QArrayData::deallocate(piVar2,2,4);
LAB_00285354:
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}
