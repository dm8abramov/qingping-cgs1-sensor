// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x001e4228  TimezoneData::TimezoneData(timezoneInfo, QObject*)
int * TimezoneData::TimezoneData(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = DAT_001e42bc;
  QObject::QObject(param_1,param_3);
  iVar1 = DAT_001e42c4;
  *param_1 = *(int *)(iVar2 + 0x1e4248 + DAT_001e42c0) + 8;
  iVar2 = *(int *)(iVar2 + 0x1e4248 + iVar1);
  param_1[2] = iVar2;
  param_1[3] = iVar2;
  param_1[4] = iVar2;
  param_1[5] = iVar2;
  param_1[6] = iVar2;
  QString::operator=(param_1 + 2,param_2);
  QString::operator=(param_1 + 3,param_2 + 4);
  QString::operator=(param_1 + 4,param_2 + 8);
  QString::operator=(param_1 + 5,param_2 + 0xc);
  QString::operator=(param_1 + 6,param_2 + 0x10);
  return param_1;
}

// 0x002992cc  TimezoneData::metaObject() const
undefined4 TimezoneData::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_002992f4 + 0x2992e0 + DAT_002992f8);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x002992fc  TimezoneData::timezoneChanged()
void TimezoneData::timezoneChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00299318 + 0x299314 + DAT_0029931c),0,0);
  return;
}

// 0x00299320  TimezoneData::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void TimezoneData::qt_static_metacall
               (int param_1,int param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;

  if (param_2 == 0) {
    if (param_3 == 0) {
      TimezoneData::timezoneChanged();
      return;
    }
    return;
  }
  if (param_2 == 10) {
    if (*(int *)param_4[1] != *(int *)(DAT_00299590 + 0x299334 + DAT_00299594)) {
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
  puVar5 = (undefined4 *)*param_4;
  if (param_3 == 1) {
    piVar3 = *(int **)(param_1 + 0xc);
    if (1 < *piVar3 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar2 = (int *)*puVar5;
    *puVar5 = piVar3;
    if (*piVar2 == 0) goto LAB_002993e4;
    if (*piVar2 == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar2 + -1;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar4;
  }
  else {
    if (param_3 == 2) {
      piVar3 = (int *)GlobalController::getInstance();
      if (*(int *)(*piVar3 + 0xc) == 0x1001) {
        piVar3 = *(int **)(param_1 + 0x10);
        if (1 < *piVar3 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = *piVar3 + 1;
          goto LAB_00299480;
        }
      }
      else {
        piVar3 = (int *)GlobalController::getInstance();
        if (*(int *)(*piVar3 + 0xc) == 0x1002) {
          piVar3 = *(int **)(param_1 + 0x14);
          if (1 < *piVar3 + 1U) {
            DataMemoryBarrier(0xf);
            do {
              bVar1 = (bool)hasExclusiveAccess(piVar3);
            } while (!bVar1);
            *piVar3 = *piVar3 + 1;
            goto LAB_00299480;
          }
        }
        else {
          piVar3 = *(int **)(param_1 + 0x18);
          if (1 < *piVar3 + 1U) {
            DataMemoryBarrier(0xf);
            do {
              bVar1 = (bool)hasExclusiveAccess(piVar3);
            } while (!bVar1);
            *piVar3 = *piVar3 + 1;
LAB_00299480:
            DataMemoryBarrier(0xf);
          }
        }
      }
      piVar2 = (int *)*puVar5;
      *puVar5 = piVar3;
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
      goto LAB_002993e4;
    }
    if (param_3 != 0) {
      return;
    }
    piVar3 = *(int **)(param_1 + 8);
    if (1 < *piVar3 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar2 = (int *)*puVar5;
    *puVar5 = piVar3;
    if (*piVar2 == 0) goto LAB_002993e4;
    if (*piVar2 == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar2 + -1;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar4;
  }
  DataMemoryBarrier(0xf);
  if (iVar4 != 0) {
    return;
  }
LAB_002993e4:
  QArrayData::deallocate(piVar2,2,4,param_4);
  return;
}

// 0x00299598  TimezoneData::qt_metacast(char const*)
undefined4
TimezoneData::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_002995e4 + 0x29961c));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x002995e8  TimezoneData::qt_metacall(QMetaObject::Call, int, void**)
int TimezoneData::qt_metacall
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
      TimezoneData::qt_static_metacall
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
          return iVar1 + -3;
        }
        return iVar1;
      }
      TimezoneData::qt_static_metacall
                (param_1,param_2,iVar1,param_4,puVar3);
      return iVar1 + -3;
    }
    if (iVar1 == 0) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
  }
  return iVar1 + -1;
}

// 0x002996bc  TimezoneData::~TimezoneData()
int * TimezoneData::~TimezoneData(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)param_1[6];
  *param_1 = *(int *)(DAT_002998ac + 0x2996cc + DAT_002998b0) + 8;
  if (*piVar2 == 0) {
LAB_0029982c:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[5];
    iVar3 = *piVar2;
    if (iVar3 != 0) goto LAB_0029972c;
LAB_00299848:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[4];
    iVar3 = *piVar2;
    if (iVar3 == 0) goto LAB_00299864;
LAB_0029976c:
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
        goto LAB_00299864;
      }
    }
    piVar2 = (int *)param_1[3];
    iVar3 = *piVar2;
    if (iVar3 != 0) goto LAB_002997ac;
LAB_00299880:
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
        piVar2 = (int *)param_1[6];
        goto LAB_0029982c;
      }
    }
    piVar2 = (int *)param_1[5];
    iVar3 = *piVar2;
    if (iVar3 == 0) goto LAB_00299848;
LAB_0029972c:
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
        goto LAB_00299848;
      }
    }
    piVar2 = (int *)param_1[4];
    iVar3 = *piVar2;
    if (iVar3 != 0) goto LAB_0029976c;
LAB_00299864:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[3];
    iVar3 = *piVar2;
    if (iVar3 == 0) goto LAB_00299880;
LAB_002997ac:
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
        goto LAB_00299880;
      }
    }
    piVar2 = (int *)param_1[2];
    iVar3 = *piVar2;
  }
  if (iVar3 != 0) {
    if (iVar3 == -1) goto LAB_0029981c;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_0029981c;
    piVar2 = (int *)param_1[2];
  }
  QArrayData::deallocate(piVar2,2,4);
LAB_0029981c:
  QObject::~QObject(param_1);
  return param_1;
}

// 0x002998b4  TimezoneData::~TimezoneData()
int * TimezoneData::~TimezoneData(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)param_1[6];
  *param_1 = *(int *)(DAT_00299aac + 0x2998c4 + DAT_00299ab0) + 8;
  if (*piVar2 == 0) {
LAB_00299a2c:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[5];
    iVar3 = *piVar2;
    if (iVar3 != 0) goto LAB_00299924;
LAB_00299a48:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[4];
    iVar3 = *piVar2;
    if (iVar3 == 0) goto LAB_00299a64;
LAB_00299964:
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
        goto LAB_00299a64;
      }
    }
    piVar2 = (int *)param_1[3];
    iVar3 = *piVar2;
    if (iVar3 != 0) goto LAB_002999a4;
LAB_00299a80:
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
        piVar2 = (int *)param_1[6];
        goto LAB_00299a2c;
      }
    }
    piVar2 = (int *)param_1[5];
    iVar3 = *piVar2;
    if (iVar3 == 0) goto LAB_00299a48;
LAB_00299924:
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
        goto LAB_00299a48;
      }
    }
    piVar2 = (int *)param_1[4];
    iVar3 = *piVar2;
    if (iVar3 != 0) goto LAB_00299964;
LAB_00299a64:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[3];
    iVar3 = *piVar2;
    if (iVar3 == 0) goto LAB_00299a80;
LAB_002999a4:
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
        goto LAB_00299a80;
      }
    }
    piVar2 = (int *)param_1[2];
    iVar3 = *piVar2;
  }
  if (iVar3 != 0) {
    if (iVar3 == -1) goto LAB_00299a14;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_00299a14;
    piVar2 = (int *)param_1[2];
  }
  QArrayData::deallocate(piVar2,2,4);
LAB_00299a14:
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}
