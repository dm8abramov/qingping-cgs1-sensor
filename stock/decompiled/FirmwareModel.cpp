// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x001c5ea0  FirmwareModel::FirmwareModel(QObject*)
int * FirmwareModel::FirmwareModel(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = DAT_001c5ee8;
  QObject::QObject();
  iVar1 = DAT_001c5ef0;
  *param_1 = *(int *)(iVar2 + 0x1c5ec0 + DAT_001c5eec) + 8;
  iVar2 = *(int *)(iVar2 + 0x1c5ec0 + iVar1);
  param_1[2] = iVar2;
  param_1[3] = iVar2;
  param_1[4] = iVar2;
  param_1[5] = iVar2;
  return param_1;
}

// 0x0028eb70  FirmwareModel::metaObject() const
undefined4 FirmwareModel::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_0028eb98 + 0x28eb84 + DAT_0028eb9c);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x0028eba0  FirmwareModel::firmwareChanged()
void FirmwareModel::firmwareChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0028ebbc + 0x28ebb8 + DAT_0028ebc0),0,0);
  return;
}

// 0x0028ebc4  FirmwareModel::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void FirmwareModel::qt_static_metacall
               (int param_1,int param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE_00;

  if (param_2 == 0) {
    if (param_3 == 0) {
      FirmwareModel::firmwareChanged();
      return;
    }
    return;
  }
  if (param_2 == 10) {
    if (*(int *)param_4[1] != *(int *)(DAT_0028ed2c + 0x28ebd4 + DAT_0028ed30)) {
      return;
    }
    if (((int *)param_4[1])[1] == 0) {
      *(undefined4 *)*param_4 = 0;
    }
    return;
  }
  if (param_2 != 1) {
    return;
  }
  param_4 = (undefined4 *)*param_4;
  if (param_3 == 0) {
    piVar3 = *(int **)(param_1 + 0x10);
    if (1 < *piVar3 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar2 = (int *)*param_4;
    *param_4 = piVar3;
    if (*piVar2 != 0) {
      if (*piVar2 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 != 0) {
        return;
      }
    }
  }
  else {
    if (param_3 != 1) {
      return;
    }
    piVar3 = *(int **)(param_1 + 0x14);
    if (1 < *piVar3 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar2 = (int *)*param_4;
    *param_4 = piVar3;
    if (*piVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0028ec54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      if (*piVar2 == -1) {
        (*UNRECOVERED_JUMPTABLE_00)();
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar4 + -1;
      DataMemoryBarrier(0xf);
                    /* WARNING: Could not recover jumptable at 0x0028ec78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      if (iVar4 + -1 != 0) {
        (*UNRECOVERED_JUMPTABLE_00)();
        return;
      }
    }
  }
  QArrayData::deallocate(piVar2,2,4);
  return;
}

// 0x0028ed34  FirmwareModel::qt_metacast(char const*)
undefined4
FirmwareModel::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_0028ed80 + 0x28eda8));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x0028ed84  FirmwareModel::qt_metacall(QMetaObject::Call, int, void**)
int FirmwareModel::qt_metacall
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
    if (iVar1 == 0) {
      FirmwareModel::qt_static_metacall
                (param_1,0,0,param_4,puVar3);
    }
  }
  else {
    if (param_2 != 0xc) {
      bVar2 = 10 < param_2;
      if (param_2 != 0xb) {
        bVar2 = 1 < param_2 - 1;
      }
      if (bVar2 && (param_2 != 0xb && param_2 - 1 != 2)) {
        if ((((param_2 == 4) || (param_2 == 5)) || (param_2 == 6)) ||
           ((param_2 == 7 || (param_2 == 8)))) {
          return iVar1 + -2;
        }
        return iVar1;
      }
      FirmwareModel::qt_static_metacall
                (param_1,param_2,iVar1,param_4,puVar3);
      return iVar1 + -2;
    }
    if (iVar1 == 0) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
  }
  return iVar1 + -1;
}

// 0x0028ee58  FirmwareModel::~FirmwareModel()
int * FirmwareModel::~FirmwareModel(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)param_1[5];
  *param_1 = *(int *)(DAT_0028efe0 + 0x28ee68 + DAT_0028efe4) + 8;
  if (*piVar2 == 0) {
LAB_0028efd0:
    QArrayData::deallocate(piVar2,2,4);
  }
  else if (*piVar2 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      piVar2 = (int *)param_1[5];
      goto LAB_0028efd0;
    }
  }
  piVar2 = (int *)param_1[4];
  if (*piVar2 == 0) {
LAB_0028ef88:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[3];
    iVar3 = *piVar2;
    if (iVar3 != 0) goto LAB_0028ef08;
LAB_0028efa4:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[2];
    iVar3 = *piVar2;
  }
  else {
    if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar2 = (int *)param_1[4];
        goto LAB_0028ef88;
      }
    }
    piVar2 = (int *)param_1[3];
    iVar3 = *piVar2;
    if (iVar3 == 0) goto LAB_0028efa4;
LAB_0028ef08:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar2 = (int *)param_1[3];
        goto LAB_0028efa4;
      }
    }
    piVar2 = (int *)param_1[2];
    iVar3 = *piVar2;
  }
  if (iVar3 != 0) {
    if (iVar3 == -1) goto LAB_0028ef78;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_0028ef78;
    piVar2 = (int *)param_1[2];
  }
  QArrayData::deallocate(piVar2,2,4);
LAB_0028ef78:
  QObject::~QObject(param_1);
  return param_1;
}

// 0x0028efe8  FirmwareModel::~FirmwareModel()
int * FirmwareModel::~FirmwareModel(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)param_1[5];
  *param_1 = *(int *)(DAT_0028f178 + 0x28eff8 + DAT_0028f17c) + 8;
  if (*piVar2 == 0) {
LAB_0028f168:
    QArrayData::deallocate(piVar2,2,4);
  }
  else if (*piVar2 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      piVar2 = (int *)param_1[5];
      goto LAB_0028f168;
    }
  }
  piVar2 = (int *)param_1[4];
  if (*piVar2 == 0) {
LAB_0028f120:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[3];
    iVar3 = *piVar2;
    if (iVar3 != 0) goto LAB_0028f098;
LAB_0028f13c:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[2];
    iVar3 = *piVar2;
  }
  else {
    if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar2 = (int *)param_1[4];
        goto LAB_0028f120;
      }
    }
    piVar2 = (int *)param_1[3];
    iVar3 = *piVar2;
    if (iVar3 == 0) goto LAB_0028f13c;
LAB_0028f098:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar2 = (int *)param_1[3];
        goto LAB_0028f13c;
      }
    }
    piVar2 = (int *)param_1[2];
    iVar3 = *piVar2;
  }
  if (iVar3 != 0) {
    if (iVar3 == -1) goto LAB_0028f108;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_0028f108;
    piVar2 = (int *)param_1[2];
  }
  QArrayData::deallocate(piVar2,2,4);
LAB_0028f108:
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}
