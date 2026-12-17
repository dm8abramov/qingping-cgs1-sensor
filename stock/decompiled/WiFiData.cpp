// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x001fafa8  WiFiData::WiFiData(wifiInfo, QObject*)
int * WiFiData::WiFiData(int *param_1,int param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *local_20;
  int *local_1c [2];

  iVar7 = DAT_001fb144 + 0x1fafc8;
  QObject::QObject(param_1,param_3);
  iVar4 = DAT_001fb150;
  iVar5 = DAT_001fb14c;
  *param_1 = *(int *)(iVar7 + DAT_001fb148) + 8;
  iVar5 = *(int *)(iVar7 + iVar5);
  param_1[3] = iVar5;
  param_1[4] = iVar5;
  QString::fromUtf8_helper(&local_20,iVar4 + 0x1faffc,0);
  piVar6 = (int *)param_1[4];
  param_1[4] = (int)local_20;
  local_20 = piVar6;
  if (*piVar6 == 0) {
LAB_001fb114:
    QArrayData::deallocate(piVar6,2,4);
  }
  else if (*piVar6 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar6;
      bVar3 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar3);
    *piVar6 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_001fb114;
  }
  QString::fromUtf8_helper(local_1c,DAT_001fb154 + 0x1fb060,0);
  piVar6 = (int *)param_1[3];
  param_1[3] = (int)local_1c[0];
  local_1c[0] = piVar6;
  if (*piVar6 != 0) {
    if (*piVar6 == -1) goto LAB_001fb0a8;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar6;
      bVar3 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar3);
    *piVar6 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 != 0) goto LAB_001fb0a8;
  }
  QArrayData::deallocate(piVar6,2,4);
LAB_001fb0a8:
  param_1[5] = -0x32;
  *(undefined1 *)((int)param_1 + 0x19) = 0;
  *(undefined1 *)(param_1 + 6) = 1;
  QString::operator=(param_1 + 3,param_2);
  QString::operator=(param_1 + 4,param_2 + 4);
  uVar1 = *(undefined1 *)(param_2 + 0xc);
  uVar2 = *(undefined1 *)(param_2 + 0xd);
  param_1[5] = *(int *)(param_2 + 8);
  param_1[2] = 1;
  *(undefined1 *)(param_1 + 6) = uVar1;
  *(undefined1 *)((int)param_1 + 0x19) = uVar2;
  return param_1;
}

// 0x0029c124  WiFiData::metaObject() const
undefined4 WiFiData::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_0029c14c + 0x29c138 + DAT_0029c150);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x0029c154  WiFiData::wifiChanged()
void WiFiData::wifiChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0029c170 + 0x29c16c + DAT_0029c174),0,0);
  return;
}

// 0x0029c178  WiFiData::stateChanged()
void WiFiData::stateChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0029c194 + 0x29c190 + DAT_0029c198),1,0);
  return;
}

// 0x0029c19c  WiFiData::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void WiFiData::qt_static_metacall
               (int param_1,int param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  code *UNRECOVERED_JUMPTABLE_00;

  if (param_2 == 0) {
    if (param_3 == 0) {
      WiFiData::wifiChanged();
      return;
    }
    if (param_3 == 1) {
      WiFiData::stateChanged();
      return;
    }
    return;
  }
  if (param_2 == 10) {
    piVar2 = (int *)param_4[1];
    if (*piVar2 == *(int *)(DAT_0029c3a8 + 0x29c1b0 + DAT_0029c3ac)) {
      if (piVar2[1] != 0) {
        return;
      }
      uVar5 = 0;
    }
    else {
      if (*piVar2 != *(int *)(DAT_0029c3a8 + 0x29c1b0 + DAT_0029c3b0)) {
        return;
      }
      if (piVar2[1] != 0) {
        return;
      }
      uVar5 = 1;
    }
    *(undefined4 *)*param_4 = uVar5;
                    /* WARNING: Could not recover jumptable at 0x0029c250. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)();
    return;
  }
  if (param_2 != 1) {
    return;
  }
  param_4 = (undefined4 *)*param_4;
  switch(param_3) {
  case 0:
    piVar2 = *(int **)(param_1 + 0xc);
    if (1 < *piVar2 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = *piVar2 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar3 = (int *)*param_4;
    *param_4 = piVar2;
    if (*piVar3 == 0) goto LAB_0029c320;
                    /* WARNING: Could not recover jumptable at 0x0029c378. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    if (*piVar3 == -1) {
      (*UNRECOVERED_JUMPTABLE_00)();
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar3 + -1;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar4;
    break;
  case 1:
    piVar2 = *(int **)(param_1 + 0x10);
    if (1 < *piVar2 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = *piVar2 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar3 = (int *)*param_4;
    *param_4 = piVar2;
    if (*piVar3 == 0) goto LAB_0029c320;
                    /* WARNING: Could not recover jumptable at 0x0029c2f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    if (*piVar3 == -1) {
      (*UNRECOVERED_JUMPTABLE_00)();
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar3 + -1;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar4;
    break;
  case 2:
    iVar4 = *(int *)(param_1 + 0x14);
    if (iVar4 < -0x3c) {
      if (iVar4 < -0x50) {
        if (iVar4 < -0x5a) {
          uVar5 = 1;
        }
        else {
          uVar5 = 2;
        }
      }
      else {
        uVar5 = 3;
      }
    }
    else {
      uVar5 = 4;
    }
    goto LAB_0029c258;
  case 3:
    *param_4 = *(undefined4 *)(param_1 + 0x14);
                    /* WARNING: Could not recover jumptable at 0x0029c280. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)();
    return;
  case 4:
    *(undefined1 *)param_4 = *(undefined1 *)(param_1 + 0x18);
                    /* WARNING: Could not recover jumptable at 0x0029c274. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)();
    return;
  case 5:
    *(undefined1 *)param_4 = *(undefined1 *)(param_1 + 0x19);
                    /* WARNING: Could not recover jumptable at 0x0029c268. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)();
    return;
  case 6:
    uVar5 = *(undefined4 *)(param_1 + 8);
LAB_0029c258:
    *param_4 = uVar5;
switchD_0029c1e4_default:
                    /* WARNING: Could not recover jumptable at 0x0029c25c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)();
    return;
  default:
    goto switchD_0029c1e4_default;
  }
  DataMemoryBarrier(0xf);
                    /* WARNING: Could not recover jumptable at 0x0029c31c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (iVar4 != 0) {
    (*UNRECOVERED_JUMPTABLE_00)();
    return;
  }
LAB_0029c320:
  QArrayData::deallocate(piVar3,2,4);
  return;
}

// 0x0029c3b4  WiFiData::qt_metacast(char const*)
undefined4
WiFiData::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_0029c400 + 0x29c498));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x0029c404  WiFiData::qt_metacall(QMetaObject::Call, int, void**)
int WiFiData::qt_metacall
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
      WiFiData::qt_static_metacall
                (param_1,0,iVar1,param_4,puVar3);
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
          return iVar1 + -7;
        }
        return iVar1;
      }
      WiFiData::qt_static_metacall
                (param_1,param_2,iVar1,param_4,puVar3);
      return iVar1 + -7;
    }
    if (iVar1 < 2) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
  }
  return iVar1 + -2;
}

// 0x0029c4d8  WiFiData::~WiFiData()
int * WiFiData::~WiFiData(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)param_1[4];
  *param_1 = *(int *)(DAT_0029c5a8 + 0x29c4e8 + DAT_0029c5ac) + 8;
  if (*piVar2 == 0) {
LAB_0029c598:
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
      piVar2 = (int *)param_1[4];
      goto LAB_0029c598;
    }
  }
  piVar2 = (int *)param_1[3];
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_0029c578;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_0029c578;
    piVar2 = (int *)param_1[3];
  }
  QArrayData::deallocate(piVar2,2,4);
LAB_0029c578:
  QObject::~QObject(param_1);
  return param_1;
}

// 0x0029c5b0  WiFiData::~WiFiData()
int * WiFiData::~WiFiData(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)param_1[4];
  *param_1 = *(int *)(DAT_0029c688 + 0x29c5c0 + DAT_0029c68c) + 8;
  if (*piVar2 == 0) {
LAB_0029c678:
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
      piVar2 = (int *)param_1[4];
      goto LAB_0029c678;
    }
  }
  piVar2 = (int *)param_1[3];
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_0029c650;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_0029c650;
    piVar2 = (int *)param_1[3];
  }
  QArrayData::deallocate(piVar2,2,4);
LAB_0029c650:
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}
