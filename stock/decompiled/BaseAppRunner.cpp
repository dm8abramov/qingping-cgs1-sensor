// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00179c64  BaseAppRunner::BaseAppRunner(QObject*)
int * BaseAppRunner::BaseAppRunner(int *param_1)

{
  int iVar1;

  iVar1 = DAT_00179c94;
  QThread::QThread();
  *param_1 = *(int *)(iVar1 + 0x179c84 + DAT_00179c98) + 8;
  return param_1;
}

// 0x0027b0e4  BaseAppRunner::getPairCodeWithPlt(int)
void BaseAppRunner::getPairCodeWithPlt(void)

{
  return;
}

// 0x0027eedc  BaseAppRunner::metaObject() const
undefined4 BaseAppRunner::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_0027ef04 + 0x27eef0 + DAT_0027ef08);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x0027ef0c  BaseAppRunner::getPairCodeResult(bool, QString)
void BaseAppRunner::getPairCodeResult
               (undefined4 param_1,undefined1 param_2,undefined4 param_3)

{
  undefined1 local_19 [5];
  undefined4 local_14;
  undefined1 *local_10;
  undefined4 local_c;

  local_10 = local_19;
  local_14 = 0;
  local_19[0] = param_2;
  local_c = param_3;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0027ef54 + 0x27ef20 + DAT_0027ef58),0,&local_14);
  return;
}

// 0x0027ef5c  BaseAppRunner::removePairResult(bool)
void BaseAppRunner::removePairResult(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_11;
  undefined4 local_10;
  undefined1 *local_c;

  local_c = &local_11;
  local_10 = 0;
  local_11 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0027efa0 + 0x27ef74 + DAT_0027efa4),1,&local_10);
  return;
}

// 0x0027efa8  BaseAppRunner::removePairResultWithPlt(int, bool)
void BaseAppRunner::removePairResultWithPlt
               (undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined1 local_1d;
  undefined4 local_1c [2];
  undefined4 local_14;
  undefined4 *local_10;
  undefined1 *local_c;

  local_10 = local_1c;
  local_c = &local_1d;
  local_14 = 0;
  local_1d = param_3;
  local_1c[0] = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0027eff8 + 0x27efc8 + DAT_0027effc),2,&local_14);
  return;
}

// 0x0027f000  BaseAppRunner::appPairStatusUpdated(bool)
void BaseAppRunner::appPairStatusUpdated(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_11;
  undefined4 local_10;
  undefined1 *local_c;

  local_c = &local_11;
  local_10 = 0;
  local_11 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0027f044 + 0x27f018 + DAT_0027f048),3,&local_10);
  return;
}

// 0x0027f04c  BaseAppRunner::appPairStatusUpdatedWithPlt(int, bool)
void BaseAppRunner::appPairStatusUpdatedWithPlt
               (undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined1 local_1d;
  undefined4 local_1c [2];
  undefined4 local_14;
  undefined4 *local_10;
  undefined1 *local_c;

  local_10 = local_1c;
  local_c = &local_1d;
  local_14 = 0;
  local_1d = param_3;
  local_1c[0] = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0027f09c + 0x27f078 + DAT_0027f0a0),4,&local_14);
  return;
}

// 0x0027f0a4  BaseAppRunner::appDetailUpdated(QString, QString, QString, QStringList)
void BaseAppRunner::appDetailUpdated
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_14 = param_5;
  local_24 = 0;
  local_20 = param_2;
  local_1c = param_3;
  local_18 = param_4;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0027f0ec + 0x27f0c0 + DAT_0027f0f0),5,&local_24);
  return;
}

// 0x0027f0f4  BaseAppRunner::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void BaseAppRunner::qt_static_metacall
               (int *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  code *pcVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;

  iVar10 = DAT_0027f760 + 0x27f10c;
  if (param_2 != 0) {
    if (param_2 != 10) {
      return;
    }
    piVar3 = (int *)param_4[1];
    iVar5 = *piVar3;
    param_4 = (undefined4 *)*param_4;
    if (iVar5 == *(int *)(iVar10 + DAT_0027f764)) {
      uVar8 = 0;
      if (piVar3[1] != 0) {
        return;
      }
    }
    else {
      if (iVar5 == *(int *)(iVar10 + DAT_0027f768)) {
        if (piVar3[1] == 0) {
          *param_4 = 1;
          return;
        }
        return;
      }
      if (iVar5 == *(int *)(iVar10 + DAT_0027f76c)) {
        if (piVar3[1] == 0) {
          *param_4 = 2;
          return;
        }
        return;
      }
      if (iVar5 == *(int *)(iVar10 + DAT_0027f770)) {
        if (piVar3[1] == 0) {
          *param_4 = 3;
          return;
        }
        return;
      }
      if (iVar5 != *(int *)(iVar10 + DAT_0027f774)) {
        if (iVar5 != *(int *)(iVar10 + DAT_0027f778)) {
          return;
        }
        if (piVar3[1] == 0) {
          *param_4 = 5;
          return;
        }
        return;
      }
      if (piVar3[1] != 0) {
        return;
      }
      uVar8 = 4;
    }
    *param_4 = uVar8;
    return;
  }
  switch(param_3) {
  case 0:
    local_1c = *(int **)param_4[2];
    uVar1 = *(undefined1 *)param_4[1];
    if (1 < *local_1c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_1c);
      } while (!bVar2);
      *local_1c = *local_1c + 1;
      DataMemoryBarrier(0xf);
    }
    BaseAppRunner::getPairCodeResult(param_1,uVar1,&local_1c);
    piVar3 = local_1c;
    if (*local_1c != 0) {
      if (*local_1c == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar10 = *local_1c;
        bVar2 = (bool)hasExclusiveAccess(local_1c);
      } while (!bVar2);
      *local_1c = iVar10 + -1;
      DataMemoryBarrier(0xf);
      if (iVar10 + -1 != 0) {
        return;
      }
      piVar3 = local_1c;
    }
    goto LAB_0027f1d8;
  case 1:
    BaseAppRunner::removePairResult(param_1,*(undefined1 *)param_4[1]);
    break;
  case 2:
    BaseAppRunner::removePairResultWithPlt
              (param_1,*(undefined4 *)param_4[1],*(undefined1 *)param_4[2]);
    break;
  case 3:
    BaseAppRunner::appPairStatusUpdated(param_1,*(undefined1 *)param_4[1]);
    break;
  case 4:
    BaseAppRunner::appPairStatusUpdatedWithPlt
              (param_1,*(undefined4 *)param_4[1],*(undefined1 *)param_4[2]);
    break;
  case 5:
    local_28 = *(int **)param_4[1];
    if (1 < *local_28 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar2);
      *local_28 = *local_28 + 1;
      DataMemoryBarrier(0xf);
    }
    local_24 = *(int **)param_4[2];
    if (1 < *local_24 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar2);
      *local_24 = *local_24 + 1;
      DataMemoryBarrier(0xf);
    }
    local_20 = *(int **)param_4[3];
    if (1 < *local_20 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_20);
      } while (!bVar2);
      *local_20 = *local_20 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar3 = (int *)param_4[4];
    local_1c = (int *)*piVar3;
    if (*local_1c == 0) {
      QListData::detach(&local_1c,local_1c[1]);
      iVar5 = *piVar3;
      iVar10 = local_1c[3];
      puVar7 = (undefined4 *)(iVar5 + (*(int *)(iVar5 + 8) + 4) * 4);
      for (piVar3 = local_1c + local_1c[2] + 4; piVar3 != local_1c + iVar10 + 4; piVar3 = piVar3 + 1
          ) {
        if (piVar3 != (int *)0x0) {
          piVar11 = (int *)*puVar7;
          *piVar3 = (int)piVar11;
          if (1 < *piVar11 + 1U) {
            DataMemoryBarrier(0xf);
            do {
              bVar2 = (bool)hasExclusiveAccess(piVar11);
            } while (!bVar2);
            *piVar11 = *piVar11 + 1;
            DataMemoryBarrier(0xf);
          }
        }
        puVar7 = puVar7 + 1;
      }
    }
    else if (*local_1c != -1) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_1c);
      } while (!bVar2);
      *local_1c = *local_1c + 1;
      DataMemoryBarrier(0xf);
    }
    BaseAppRunner::appDetailUpdated
              (param_1,&local_28,&local_24,&local_20,&local_1c);
    piVar3 = local_1c;
    if (*local_1c == 0) {
LAB_0027f698:
      piVar9 = local_1c + local_1c[2] + 4;
      piVar11 = local_1c + local_1c[3] + 4;
joined_r0x0027f6b4:
      if (piVar9 != piVar11) {
        piVar11 = piVar11 + -1;
        piVar4 = (int *)*piVar11;
        if (*piVar4 != 0) goto LAB_0027f6bc;
        goto LAB_0027f704;
      }
      QListData::dispose(piVar3);
    }
    else if (*local_1c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar10 = *local_1c;
        bVar2 = (bool)hasExclusiveAccess(local_1c);
      } while (!bVar2);
      *local_1c = iVar10 + -1;
      DataMemoryBarrier(0xf);
      if (iVar10 + -1 == 0) goto LAB_0027f698;
    }
    if (*local_20 == 0) {
LAB_0027f688:
      QArrayData::deallocate(local_20,2,4);
    }
    else if (*local_20 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar10 = *local_20;
        bVar2 = (bool)hasExclusiveAccess(local_20);
      } while (!bVar2);
      *local_20 = iVar10 + -1;
      DataMemoryBarrier(0xf);
      if (iVar10 + -1 == 0) goto LAB_0027f688;
    }
    if (*local_24 == 0) {
LAB_0027f678:
      QArrayData::deallocate(local_24,2,4);
    }
    else if (*local_24 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar10 = *local_24;
        bVar2 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar2);
      *local_24 = iVar10 + -1;
      DataMemoryBarrier(0xf);
      if (iVar10 + -1 == 0) goto LAB_0027f678;
    }
    piVar3 = local_28;
    if (*local_28 != 0) {
      if (*local_28 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar10 = *local_28;
        bVar2 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar2);
      *local_28 = iVar10 + -1;
      DataMemoryBarrier(0xf);
      if (iVar10 + -1 != 0) {
        return;
      }
    }
LAB_0027f1d8:
    QArrayData::deallocate(piVar3,2,4);
    break;
  case 6:
    pcVar6 = *(code **)(*param_1 + 0x34);
    if (pcVar6 == *(code **)(iVar10 + DAT_0027f78c)) {
      return;
    }
    goto LAB_0027f2b4;
  case 7:
    if (*(code **)(*param_1 + 0x38) != *(code **)(iVar10 + DAT_0027f788)) {
      (**(code **)(*param_1 + 0x38))(param_1,*(undefined4 *)param_4[1]);
    }
    break;
  case 8:
    pcVar6 = *(code **)(*param_1 + 0x3c);
    if (pcVar6 == *(code **)(iVar10 + DAT_0027f784)) {
      return;
    }
    goto LAB_0027f2b4;
  case 9:
    pcVar6 = *(code **)(*param_1 + 0x40);
    if (pcVar6 == *(code **)(iVar10 + DAT_0027f780)) {
      return;
    }
LAB_0027f2b4:
    (*pcVar6)(param_1);
    break;
  case 10:
    if (*(code **)(*param_1 + 0x44) != *(code **)(iVar10 + DAT_0027f77c)) {
      (**(code **)(*param_1 + 0x44))(param_1,*(undefined1 *)param_4[1]);
    }
  }
  return;
LAB_0027f6bc:
  if (*piVar4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar10 = *piVar4;
      bVar2 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar2);
    *piVar4 = iVar10 + -1;
    DataMemoryBarrier(0xf);
    if (iVar10 + -1 == 0) {
      piVar4 = (int *)*piVar11;
LAB_0027f704:
      QArrayData::deallocate(piVar4,2,4);
    }
  }
  goto joined_r0x0027f6b4;
}

// 0x0027f790  BaseAppRunner::qt_metacast(char const*)
undefined4
BaseAppRunner::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_0027f7dc + 0x27f914));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QThread11qt_metacastEPKc_003f50bc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x0027f7e0  BaseAppRunner::qt_metacall(QMetaObject::Call, int, void**)
int BaseAppRunner::qt_metacall
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = param_4;
  iVar1 = QThread::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 0xb) {
        BaseAppRunner::qt_static_metacall
                  (param_1,0,iVar1,param_4,puVar2);
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 < 0xb) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -0xb;
  }
  return iVar1;
}

// 0x0027f84c  BaseAppRunner::getPairCode()
void BaseAppRunner::getPairCode(void)

{
  return;
}

// 0x0027f850  BaseAppRunner::removePair()
void BaseAppRunner::removePair(void)

{
  return;
}

// 0x0027f854  BaseAppRunner::getPairStatus()
void BaseAppRunner::getPairStatus(void)

{
  return;
}

// 0x0027f858  BaseAppRunner::onConnectedUpdated(bool)
void BaseAppRunner::onConnectedUpdated(void)

{
  return;
}

// 0x0027f85c  BaseAppRunner::~BaseAppRunner()
int * BaseAppRunner::~BaseAppRunner(int *param_1)

{
  *param_1 = *(int *)(DAT_0027f888 + 0x27f86c + DAT_0027f88c) + 8;
  QThread::~QThread();
  return param_1;
}

// 0x0027f890  BaseAppRunner::~BaseAppRunner()
int * BaseAppRunner::~BaseAppRunner(int *param_1)

{
  *param_1 = *(int *)(DAT_0027f8c4 + 0x27f8a0 + DAT_0027f8c8) + 8;
  QThread::~QThread();
  operator delete(param_1);
  return param_1;
}
