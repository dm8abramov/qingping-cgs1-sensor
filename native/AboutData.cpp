// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x0026a4c8  AboutData::metaObject() const
undefined4 AboutData::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_0026a4f0 + 0x26a4dc + DAT_0026a4f4);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x0026a558  AboutData::infoChanged()
void AboutData::infoChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0026a574 + 0x26a570 + DAT_0026a578),0,0);
  return;
}

// 0x0026addc  AboutData::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void AboutData::qt_static_metacall
               (int param_1,int param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE_00;

  if (param_2 == 0) {
    if (param_3 == 0) {
      AboutData::infoChanged();
      return;
    }
    return;
  }
  if (param_2 == 10) {
    if (*(int *)param_4[1] != *(int *)(DAT_0026af44 + 0x26adec + DAT_0026af48)) {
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
    piVar3 = *(int **)(param_1 + 8);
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
    piVar3 = *(int **)(param_1 + 0xc);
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
                    /* WARNING: Could not recover jumptable at 0x0026ae6c. Too many branches */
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
                    /* WARNING: Could not recover jumptable at 0x0026ae90. Too many branches */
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

// 0x0026df14  AboutData::qt_metacast(char const*)
undefined4
AboutData::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_0026df60 + 0x26df88));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x0026e00c  AboutData::qt_metacall(QMetaObject::Call, int, void**)
int AboutData::qt_metacall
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
      AboutData::qt_static_metacall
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
      AboutData::qt_static_metacall
                (param_1,param_2,iVar1,param_4,puVar3);
      return iVar1 + -2;
    }
    if (iVar1 == 0) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
  }
  return iVar1 + -1;
}

// 0x0026e670  AboutData::~AboutData()
int * AboutData::~AboutData(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)param_1[3];
  *param_1 = *(int *)(DAT_0026e740 + 0x26e680 + DAT_0026e744) + 8;
  if (*piVar2 == 0) {
LAB_0026e730:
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
      piVar2 = (int *)param_1[3];
      goto LAB_0026e730;
    }
  }
  piVar2 = (int *)param_1[2];
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_0026e710;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_0026e710;
    piVar2 = (int *)param_1[2];
  }
  QArrayData::deallocate(piVar2,2,4);
LAB_0026e710:
  QObject::~QObject(param_1);
  return param_1;
}

// 0x0026e748  AboutData::~AboutData()
int * AboutData::~AboutData(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)param_1[3];
  *param_1 = *(int *)(DAT_0026e820 + 0x26e758 + DAT_0026e824) + 8;
  if (*piVar2 == 0) {
LAB_0026e810:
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
      piVar2 = (int *)param_1[3];
      goto LAB_0026e810;
    }
  }
  piVar2 = (int *)param_1[2];
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_0026e7e8;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_0026e7e8;
    piVar2 = (int *)param_1[2];
  }
  QArrayData::deallocate(piVar2,2,4);
LAB_0026e7e8:
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}
