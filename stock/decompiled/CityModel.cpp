// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x001b117c  CityModel::CityModel(cityInfo, QObject*)
int * CityModel::CityModel
                (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = DAT_001b11d4;
  QObject::QObject(param_1,param_3,param_3,param_4,param_4);
  iVar1 = DAT_001b11dc;
  *param_1 = *(int *)(iVar2 + 0x1b1198 + DAT_001b11d8) + 8;
  iVar2 = *(int *)(iVar2 + 0x1b1198 + iVar1);
  param_1[2] = iVar2;
  param_1[3] = iVar2;
  param_1[4] = iVar2;
  param_1[5] = iVar2;
  param_1[6] = iVar2;
  param_1[7] = iVar2;
  param_1[8] = iVar2;
  return param_1;
}

// 0x00287088  CityModel::metaObject() const
undefined4 CityModel::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_002870b0 + 0x28709c + DAT_002870b4);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x002870b8  CityModel::cityChanged()
void CityModel::cityChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002870d4 + 0x2870d0 + DAT_002870d8),0,0);
  return;
}

// 0x002870dc  CityModel::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void CityModel::qt_static_metacall
               (int param_1,int param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE_00;

  if (param_2 == 0) {
    if (param_3 == 0) {
      CityModel::cityChanged();
      return;
    }
    return;
  }
  if (param_2 == 10) {
    if (*(int *)param_4[1] != *(int *)(DAT_00287244 + 0x2870ec + DAT_00287248)) {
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
                    /* WARNING: Could not recover jumptable at 0x0028716c. Too many branches */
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
                    /* WARNING: Could not recover jumptable at 0x00287190. Too many branches */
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

// 0x0028724c  CityModel::qt_metacast(char const*)
undefined4
CityModel::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_00287298 + 0x2872c0));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x0028729c  CityModel::qt_metacall(QMetaObject::Call, int, void**)
int CityModel::qt_metacall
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
      CityModel::qt_static_metacall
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
      CityModel::qt_static_metacall
                (param_1,param_2,iVar1,param_4,puVar3);
      return iVar1 + -2;
    }
    if (iVar1 == 0) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
  }
  return iVar1 + -1;
}

// 0x00287370  CityModel::~CityModel()
int * CityModel::~CityModel(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)param_1[8];
  *param_1 = *(int *)(DAT_00287618 + 0x287380 + DAT_0028761c) + 8;
  if (*piVar2 == 0) {
LAB_00287560:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[7];
    iVar3 = *piVar2;
    if (iVar3 != 0) goto LAB_002873e0;
LAB_0028757c:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[6];
    iVar3 = *piVar2;
    if (iVar3 == 0) goto LAB_00287598;
LAB_00287420:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar2 = (int *)param_1[6];
        goto LAB_00287598;
      }
    }
    piVar2 = (int *)param_1[5];
    iVar3 = *piVar2;
    if (iVar3 != 0) goto LAB_00287460;
LAB_002875b4:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[4];
    iVar3 = *piVar2;
    if (iVar3 == 0) goto LAB_002875d0;
LAB_002874a0:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar2 = (int *)param_1[4];
        goto LAB_002875d0;
      }
    }
    piVar2 = (int *)param_1[3];
    iVar3 = *piVar2;
    if (iVar3 != 0) goto LAB_002874e0;
LAB_002875ec:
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
        piVar2 = (int *)param_1[8];
        goto LAB_00287560;
      }
    }
    piVar2 = (int *)param_1[7];
    iVar3 = *piVar2;
    if (iVar3 == 0) goto LAB_0028757c;
LAB_002873e0:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar2 = (int *)param_1[7];
        goto LAB_0028757c;
      }
    }
    piVar2 = (int *)param_1[6];
    iVar3 = *piVar2;
    if (iVar3 != 0) goto LAB_00287420;
LAB_00287598:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[5];
    iVar3 = *piVar2;
    if (iVar3 == 0) goto LAB_002875b4;
LAB_00287460:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar2 = (int *)param_1[5];
        goto LAB_002875b4;
      }
    }
    piVar2 = (int *)param_1[4];
    iVar3 = *piVar2;
    if (iVar3 != 0) goto LAB_002874a0;
LAB_002875d0:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[3];
    iVar3 = *piVar2;
    if (iVar3 == 0) goto LAB_002875ec;
LAB_002874e0:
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
        goto LAB_002875ec;
      }
    }
    piVar2 = (int *)param_1[2];
    iVar3 = *piVar2;
  }
  if (iVar3 != 0) {
    if (iVar3 == -1) goto LAB_00287550;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_00287550;
    piVar2 = (int *)param_1[2];
  }
  QArrayData::deallocate(piVar2,2,4);
LAB_00287550:
  QObject::~QObject(param_1);
  return param_1;
}

// 0x00287620  CityModel::~CityModel()
int * CityModel::~CityModel(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)param_1[8];
  *param_1 = *(int *)(DAT_002878d0 + 0x287630 + DAT_002878d4) + 8;
  if (*piVar2 == 0) {
LAB_00287818:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[7];
    iVar3 = *piVar2;
    if (iVar3 != 0) goto LAB_00287690;
LAB_00287834:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[6];
    iVar3 = *piVar2;
    if (iVar3 == 0) goto LAB_00287850;
LAB_002876d0:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar2 = (int *)param_1[6];
        goto LAB_00287850;
      }
    }
    piVar2 = (int *)param_1[5];
    iVar3 = *piVar2;
    if (iVar3 != 0) goto LAB_00287710;
LAB_0028786c:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[4];
    iVar3 = *piVar2;
    if (iVar3 == 0) goto LAB_00287888;
LAB_00287750:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar2 = (int *)param_1[4];
        goto LAB_00287888;
      }
    }
    piVar2 = (int *)param_1[3];
    iVar3 = *piVar2;
    if (iVar3 != 0) goto LAB_00287790;
LAB_002878a4:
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
        piVar2 = (int *)param_1[8];
        goto LAB_00287818;
      }
    }
    piVar2 = (int *)param_1[7];
    iVar3 = *piVar2;
    if (iVar3 == 0) goto LAB_00287834;
LAB_00287690:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar2 = (int *)param_1[7];
        goto LAB_00287834;
      }
    }
    piVar2 = (int *)param_1[6];
    iVar3 = *piVar2;
    if (iVar3 != 0) goto LAB_002876d0;
LAB_00287850:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[5];
    iVar3 = *piVar2;
    if (iVar3 == 0) goto LAB_0028786c;
LAB_00287710:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar2 = (int *)param_1[5];
        goto LAB_0028786c;
      }
    }
    piVar2 = (int *)param_1[4];
    iVar3 = *piVar2;
    if (iVar3 != 0) goto LAB_00287750;
LAB_00287888:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[3];
    iVar3 = *piVar2;
    if (iVar3 == 0) goto LAB_002878a4;
LAB_00287790:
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
        goto LAB_002878a4;
      }
    }
    piVar2 = (int *)param_1[2];
    iVar3 = *piVar2;
  }
  if (iVar3 != 0) {
    if (iVar3 == -1) goto LAB_00287800;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_00287800;
    piVar2 = (int *)param_1[2];
  }
  QArrayData::deallocate(piVar2,2,4);
LAB_00287800:
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}
