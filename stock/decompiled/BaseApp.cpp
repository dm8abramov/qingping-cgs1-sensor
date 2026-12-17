// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x0016aad8  BaseApp::~BaseApp()
int * BaseApp::~BaseApp(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;

  piVar5 = (int *)param_1[0xb];
  *param_1 = *(int *)(DAT_0016ae10 + 0x16aaf0 + DAT_0016ae14) + 8;
  if (piVar5 != (int *)0x0) {
    piVar6 = piVar5 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      (*(code *)piVar5[2])(piVar5);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      operator delete(piVar5);
    }
  }
  piVar5 = (int *)param_1[9];
  if (*piVar5 == 0) {
LAB_0016ace8:
    iVar3 = piVar5[2];
    piVar6 = piVar5 + piVar5[3] + 4;
joined_r0x0016ad04:
    if (piVar5 + iVar3 + 4 != piVar6) {
      do {
        piVar6 = piVar6 + -1;
        piVar2 = (int *)*piVar6;
        if (*piVar2 != 0) {
          if (*piVar2 == -1) goto joined_r0x0016ad04;
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 != 0) goto joined_r0x0016ad04;
          piVar2 = (int *)*piVar6;
        }
        QArrayData::deallocate(piVar2,2,4);
        if (piVar5 + iVar3 + 4 == piVar6) break;
      } while( true );
    }
    QListData::dispose(piVar5);
    piVar5 = (int *)param_1[8];
    iVar3 = *piVar5;
    if (iVar3 != 0) goto LAB_0016aba8;
LAB_0016ad80:
    QArrayData::deallocate(piVar5,2,4,0,param_4);
    piVar5 = (int *)param_1[7];
    iVar3 = *piVar5;
    if (iVar3 == 0) goto LAB_0016ad9c;
LAB_0016abe8:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar5 = (int *)param_1[7];
        goto LAB_0016ad9c;
      }
    }
    piVar5 = (int *)param_1[6];
    iVar3 = *piVar5;
    if (iVar3 != 0) goto LAB_0016ac28;
LAB_0016adb8:
    QArrayData::deallocate(piVar5,2,4,0,param_4);
    piVar5 = (int *)param_1[5];
    iVar3 = *piVar5;
    if (iVar3 == 0) goto LAB_0016add4;
LAB_0016ac68:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar5 = (int *)param_1[5];
        goto LAB_0016add4;
      }
    }
    piVar5 = (int *)param_1[3];
    iVar3 = *piVar5;
  }
  else {
    if (*piVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar5 = (int *)param_1[9];
        goto LAB_0016ace8;
      }
    }
    piVar5 = (int *)param_1[8];
    iVar3 = *piVar5;
    if (iVar3 == 0) goto LAB_0016ad80;
LAB_0016aba8:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar5 = (int *)param_1[8];
        goto LAB_0016ad80;
      }
    }
    piVar5 = (int *)param_1[7];
    iVar3 = *piVar5;
    if (iVar3 != 0) goto LAB_0016abe8;
LAB_0016ad9c:
    QArrayData::deallocate(piVar5,2,4,0,param_4);
    piVar5 = (int *)param_1[6];
    iVar3 = *piVar5;
    if (iVar3 == 0) goto LAB_0016adb8;
LAB_0016ac28:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar5 = (int *)param_1[6];
        goto LAB_0016adb8;
      }
    }
    piVar5 = (int *)param_1[5];
    iVar3 = *piVar5;
    if (iVar3 != 0) goto LAB_0016ac68;
LAB_0016add4:
    QArrayData::deallocate(piVar5,2,4);
    piVar5 = (int *)param_1[3];
    iVar3 = *piVar5;
  }
  if (iVar3 != 0) {
    if (iVar3 == -1) goto LAB_0016acd8;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_0016acd8;
    piVar5 = (int *)param_1[3];
  }
  QArrayData::deallocate(piVar5,2,4);
LAB_0016acd8:
  QObject::~QObject(param_1);
  return param_1;
}

// 0x0016ae18  BaseApp::~BaseApp()
int * BaseApp::~BaseApp(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;

  piVar5 = (int *)param_1[0xb];
  *param_1 = *(int *)(DAT_0016b158 + 0x16ae30 + DAT_0016b15c) + 8;
  if (piVar5 != (int *)0x0) {
    piVar6 = piVar5 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      (*(code *)piVar5[2])(piVar5);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      operator delete(piVar5);
    }
  }
  piVar5 = (int *)param_1[9];
  if (*piVar5 == 0) {
LAB_0016b030:
    iVar3 = piVar5[2];
    piVar6 = piVar5 + piVar5[3] + 4;
joined_r0x0016b04c:
    if (piVar5 + iVar3 + 4 != piVar6) {
      do {
        piVar6 = piVar6 + -1;
        piVar2 = (int *)*piVar6;
        if (*piVar2 != 0) {
          if (*piVar2 == -1) goto joined_r0x0016b04c;
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 != 0) goto joined_r0x0016b04c;
          piVar2 = (int *)*piVar6;
        }
        QArrayData::deallocate(piVar2,2,4);
        if (piVar5 + iVar3 + 4 == piVar6) break;
      } while( true );
    }
    QListData::dispose(piVar5);
    piVar5 = (int *)param_1[8];
    iVar3 = *piVar5;
    if (iVar3 != 0) goto LAB_0016aee8;
LAB_0016b0c8:
    QArrayData::deallocate(piVar5,2,4,0,param_4);
    piVar5 = (int *)param_1[7];
    iVar3 = *piVar5;
    if (iVar3 == 0) goto LAB_0016b0e4;
LAB_0016af28:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar5 = (int *)param_1[7];
        goto LAB_0016b0e4;
      }
    }
    piVar5 = (int *)param_1[6];
    iVar3 = *piVar5;
    if (iVar3 != 0) goto LAB_0016af68;
LAB_0016b100:
    QArrayData::deallocate(piVar5,2,4,0,param_4);
    piVar5 = (int *)param_1[5];
    iVar3 = *piVar5;
    if (iVar3 == 0) goto LAB_0016b11c;
LAB_0016afa8:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar5 = (int *)param_1[5];
        goto LAB_0016b11c;
      }
    }
    piVar5 = (int *)param_1[3];
    iVar3 = *piVar5;
  }
  else {
    if (*piVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar5 = (int *)param_1[9];
        goto LAB_0016b030;
      }
    }
    piVar5 = (int *)param_1[8];
    iVar3 = *piVar5;
    if (iVar3 == 0) goto LAB_0016b0c8;
LAB_0016aee8:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar5 = (int *)param_1[8];
        goto LAB_0016b0c8;
      }
    }
    piVar5 = (int *)param_1[7];
    iVar3 = *piVar5;
    if (iVar3 != 0) goto LAB_0016af28;
LAB_0016b0e4:
    QArrayData::deallocate(piVar5,2,4,0,param_4);
    piVar5 = (int *)param_1[6];
    iVar3 = *piVar5;
    if (iVar3 == 0) goto LAB_0016b100;
LAB_0016af68:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar5 = (int *)param_1[6];
        goto LAB_0016b100;
      }
    }
    piVar5 = (int *)param_1[5];
    iVar3 = *piVar5;
    if (iVar3 != 0) goto LAB_0016afa8;
LAB_0016b11c:
    QArrayData::deallocate(piVar5,2,4);
    piVar5 = (int *)param_1[3];
    iVar3 = *piVar5;
  }
  if (iVar3 != 0) {
    if (iVar3 == -1) goto LAB_0016b018;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_0016b018;
    piVar5 = (int *)param_1[3];
  }
  QArrayData::deallocate(piVar5,2,4);
LAB_0016b018:
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}

// 0x00179be4  BaseApp::BaseApp(QObject*)
int * BaseApp::BaseApp(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = DAT_00179c54;
  QObject::QObject();
  iVar1 = DAT_00179c60;
  iVar2 = DAT_00179c5c;
  iVar3 = iVar3 + 0x179c04;
  *param_1 = *(int *)(iVar3 + DAT_00179c58) + 8;
  iVar2 = *(int *)(iVar3 + iVar2);
  param_1[3] = iVar2;
  param_1[5] = iVar2;
  param_1[6] = iVar2;
  param_1[7] = iVar2;
  param_1[8] = iVar2;
  iVar3 = *(int *)(iVar3 + iVar1);
  param_1[4] = 99999;
  param_1[9] = iVar3;
  param_1[10] = 0;
  param_1[0xb] = 0;
  return param_1;
}

// 0x00279d34  BaseApp::onAppDetailUpdated(QString, QString, QString, QStringList)
void BaseApp::onAppDetailUpdated(void)

{
  return;
}

// 0x00279d38  BaseApp::onAppPairStatusUpdatedWithPlt(int, bool)
void BaseApp::onAppPairStatusUpdatedWithPlt(void)

{
  return;
}

// 0x0027e0f4  BaseApp::metaObject() const
undefined4 BaseApp::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_0027e11c + 0x27e108 + DAT_0027e120);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x0027e124  BaseApp::errorOccured(AppError::Error)
void BaseApp::errorOccured(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = 0;
  local_14 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0027e168 + 0x27e13c + DAT_0027e16c),0,&local_10);
  return;
}

// 0x0027e170  BaseApp::getPairCode()
void BaseApp::getPairCode(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0027e18c + 0x27e188 + DAT_0027e190),1,0);
  return;
}

// 0x0027e194  BaseApp::getPairCodeWithPlt(int)
void BaseApp::getPairCodeWithPlt(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = 0;
  local_14 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0027e1d8 + 0x27e1ac + DAT_0027e1dc),2,&local_10);
  return;
}

// 0x0027e1e0  BaseApp::removePair()
void BaseApp::removePair(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0027e1fc + 0x27e1f8 + DAT_0027e200),3,0);
  return;
}

// 0x0027e204  BaseApp::removePairWithPlt(int)
void BaseApp::removePairWithPlt(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = 0;
  local_14 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0027e248 + 0x27e21c + DAT_0027e24c),4,&local_10);
  return;
}

// 0x0027e250  BaseApp::getPairStatus()
void BaseApp::getPairStatus(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0027e26c + 0x27e268 + DAT_0027e270),5,0);
  return;
}

// 0x0027e274  BaseApp::onConnectedUpdated(bool)
void BaseApp::onConnectedUpdated(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_11;
  undefined4 local_10;
  undefined1 *local_c;

  local_c = &local_11;
  local_10 = 0;
  local_11 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0027e2b8 + 0x27e28c + DAT_0027e2bc),6,&local_10);
  return;
}

// 0x0027e2c0  BaseApp::detailChanged()
void BaseApp::detailChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0027e2dc + 0x27e2d8 + DAT_0027e2e0),7,0);
  return;
}

// 0x0027e2e4  BaseApp::nameChanged()
void BaseApp::nameChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0027e300 + 0x27e2fc + DAT_0027e304),8,0);
  return;
}

// 0x0027e308  BaseApp::pairCodeChanged()
void BaseApp::pairCodeChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0027e324 + 0x27e320 + DAT_0027e328),9,0);
  return;
}

// 0x0027e32c  BaseApp::isPairedChanged()
void BaseApp::isPairedChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0027e348 + 0x27e344 + DAT_0027e34c),10,0);
  return;
}

// 0x0027e350  BaseApp::isPltPairedChanged()
void BaseApp::isPltPairedChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0027e36c + 0x27e368 + DAT_0027e370),0xb,0);
  return;
}

// 0x0027e374  BaseApp::companyIdChanged()
void BaseApp::companyIdChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0027e390 + 0x27e38c + DAT_0027e394),0xc,0);
  return;
}

// 0x0027e398  BaseApp::getPairCodeFinished(QString)
void BaseApp::getPairCodeFinished(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 0;
  local_c = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0027e3d4 + 0x27e3b0 + DAT_0027e3d8),0xd,&local_10);
  return;
}

// 0x0027e3dc  BaseApp::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void BaseApp::qt_static_metacall
               (int *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  code *pcVar9;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24 [2];

  iVar7 = DAT_0027ed58 + 0x27e3f8;
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      BaseApp::errorOccured(param_1,*(undefined4 *)param_4[1]);
      return;
    case 1:
      BaseApp::getPairCode();
      return;
    case 2:
      BaseApp::getPairCodeWithPlt(param_1,*(undefined4 *)param_4[1]);
      return;
    case 3:
      BaseApp::removePair();
      return;
    case 4:
      BaseApp::removePairWithPlt(param_1,*(undefined4 *)param_4[1]);
      return;
    case 5:
      BaseApp::getPairStatus();
      return;
    case 6:
      BaseApp::onConnectedUpdated(param_1,*(undefined1 *)param_4[1]);
      return;
    case 7:
      BaseApp::detailChanged();
      return;
    case 8:
      BaseApp::nameChanged();
      return;
    case 9:
      BaseApp::pairCodeChanged();
      return;
    case 10:
      BaseApp::isPairedChanged();
      return;
    case 0xb:
      BaseApp::isPltPairedChanged();
      return;
    case 0xc:
      BaseApp::companyIdChanged();
      return;
    case 0xd:
      local_24[0] = *(int **)param_4[1];
      if (1 < *local_24[0] + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar2 = (bool)hasExclusiveAccess(local_24[0]);
        } while (!bVar2);
        *local_24[0] = *local_24[0] + 1;
        DataMemoryBarrier(0xf);
      }
      BaseApp::getPairCodeFinished(param_1,local_24);
      piVar3 = local_24[0];
      if (*local_24[0] != 0) {
        if (*local_24[0] == -1) {
          return;
        }
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_24[0] + -1;
          bVar2 = (bool)hasExclusiveAccess(local_24[0]);
        } while (!bVar2);
        *local_24[0] = iVar7;
LAB_0027e7e0:
        DataMemoryBarrier(0xf);
        if (iVar7 != 0) {
          return;
        }
        piVar3 = local_24[0];
      }
      break;
    case 0xe:
      local_30 = *(int **)param_4[1];
      pcVar9 = *(code **)(*param_1 + 0x30);
      if (1 < *local_30 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar2 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar2);
        *local_30 = *local_30 + 1;
        DataMemoryBarrier(0xf);
      }
      local_2c = *(int **)param_4[2];
      if (1 < *local_2c + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar2 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar2);
        *local_2c = *local_2c + 1;
        DataMemoryBarrier(0xf);
      }
      local_28 = *(int **)param_4[3];
      if (1 < *local_28 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar2 = (bool)hasExclusiveAccess(local_28);
        } while (!bVar2);
        *local_28 = *local_28 + 1;
        DataMemoryBarrier(0xf);
      }
      QList<QString>::QList(local_24,param_4[4]);
      if (pcVar9 != *(code **)(iVar7 + DAT_0027ed5c)) {
        (*pcVar9)(param_1,&local_30,&local_2c,&local_28,local_24);
      }
      QList<QString>::~QList(local_24);
      if (*local_28 == 0) {
LAB_0027ecc8:
        QArrayData::deallocate(local_28,2,4);
      }
      else if (*local_28 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_28;
          bVar2 = (bool)hasExclusiveAccess(local_28);
        } while (!bVar2);
        *local_28 = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_0027ecc8;
      }
      if (*local_2c == 0) {
LAB_0027ecb8:
        QArrayData::deallocate(local_2c,2,4);
      }
      else if (*local_2c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_2c;
          bVar2 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar2);
        *local_2c = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_0027ecb8;
      }
      piVar3 = local_30;
      if (*local_30 != 0) {
        if (*local_30 == -1) {
          return;
        }
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_30;
          bVar2 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar2);
        *local_30 = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 != 0) {
          return;
        }
        piVar3 = local_30;
      }
      break;
    case 0xf:
      pcVar9 = *(code **)(*param_1 + 0x34);
      iVar4 = DAT_0027eda4;
      goto LAB_0027e73c;
    case 0x10:
      if (*(code **)(*param_1 + 0x38) == *(code **)(iVar7 + DAT_0027eda0)) {
        return;
      }
      (**(code **)(*param_1 + 0x38))(param_1,*(undefined4 *)param_4[1],*(undefined1 *)param_4[2]);
      return;
    case 0x11:
      local_24[0] = *(int **)param_4[2];
      uVar1 = *(undefined1 *)param_4[1];
      pcVar9 = *(code **)(*param_1 + 0x3c);
      if (1 < *local_24[0] + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar2 = (bool)hasExclusiveAccess(local_24[0]);
        } while (!bVar2);
        *local_24[0] = *local_24[0] + 1;
        DataMemoryBarrier(0xf);
      }
      if (pcVar9 != *(code **)(iVar7 + DAT_0027ed9c)) {
        (*pcVar9)(param_1,uVar1,local_24);
      }
      piVar3 = local_24[0];
      if (*local_24[0] != 0) {
        if (*local_24[0] == -1) {
          return;
        }
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_24[0] + -1;
          bVar2 = (bool)hasExclusiveAccess(local_24[0]);
        } while (!bVar2);
        *local_24[0] = iVar7;
        goto LAB_0027e7e0;
      }
      break;
    case 0x12:
      pcVar9 = *(code **)(*param_1 + 0x40);
      iVar4 = DAT_0027ed98;
LAB_0027e73c:
      if (pcVar9 == *(code **)(iVar7 + iVar4)) {
        return;
      }
      (*pcVar9)(param_1,*(undefined1 *)param_4[1]);
      return;
    default:
      return;
    }
    goto LAB_0027e7f0;
  }
  if (param_2 == 10) {
    piVar3 = (int *)param_4[1];
    iVar4 = *piVar3;
    param_4 = (undefined4 *)*param_4;
    if (iVar4 == *(int *)(iVar7 + DAT_0027ed60)) {
      uVar6 = 0;
      if (piVar3[1] != 0) {
        return;
      }
    }
    else {
      if (iVar4 != *(int *)(iVar7 + DAT_0027ed64)) {
        if (iVar4 == *(int *)(iVar7 + DAT_0027ed68)) {
          if (piVar3[1] == 0) {
            *param_4 = 2;
            return;
          }
          return;
        }
        if (iVar4 == *(int *)(iVar7 + DAT_0027ed6c)) {
          if (piVar3[1] == 0) {
            *param_4 = 3;
            return;
          }
          return;
        }
        if (iVar4 == *(int *)(iVar7 + DAT_0027ed70)) {
          if (piVar3[1] == 0) {
            *param_4 = 4;
            return;
          }
          return;
        }
        if (iVar4 == *(int *)(iVar7 + DAT_0027ed74)) {
          if (piVar3[1] == 0) {
            *param_4 = 5;
            return;
          }
          return;
        }
        if (iVar4 == *(int *)(iVar7 + DAT_0027ed78)) {
          if (piVar3[1] == 0) {
            *param_4 = 6;
            return;
          }
          return;
        }
        if (iVar4 == *(int *)(iVar7 + DAT_0027ed7c)) {
          if (piVar3[1] == 0) {
            *param_4 = 7;
            return;
          }
          return;
        }
        if (iVar4 == *(int *)(iVar7 + DAT_0027ed80)) {
          if (piVar3[1] == 0) {
            *param_4 = 8;
            return;
          }
          return;
        }
        if (iVar4 == *(int *)(iVar7 + DAT_0027ed84)) {
          if (piVar3[1] == 0) {
            *param_4 = 9;
            return;
          }
          return;
        }
        if (iVar4 == *(int *)(iVar7 + DAT_0027ed88)) {
          if (piVar3[1] == 0) {
            *param_4 = 10;
            return;
          }
          return;
        }
        if (iVar4 == *(int *)(iVar7 + DAT_0027ed8c)) {
          if (piVar3[1] == 0) {
            *param_4 = 0xb;
            return;
          }
          return;
        }
        if (iVar4 == *(int *)(iVar7 + DAT_0027ed90)) {
          if (piVar3[1] == 0) {
            *param_4 = 0xc;
            return;
          }
          return;
        }
        if (iVar4 != *(int *)(iVar7 + DAT_0027ed94)) {
          return;
        }
        if (piVar3[1] == 0) {
          *param_4 = 0xd;
          return;
        }
        return;
      }
      if (piVar3[1] != 0) {
        return;
      }
      uVar6 = 1;
    }
    *param_4 = uVar6;
    return;
  }
  if (param_2 != 1) {
    return;
  }
  piVar8 = (int *)*param_4;
  switch(param_3) {
  case 0:
    *piVar8 = param_1[4];
    return;
  case 1:
    piVar5 = (int *)param_1[5];
    if (1 < *piVar5 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar2);
      *piVar5 = *piVar5 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar3 = (int *)*piVar8;
    *piVar8 = (int)piVar5;
    if (*piVar3 != 0) {
      if (*piVar3 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *piVar3 + -1;
        bVar2 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar2);
      *piVar3 = iVar7;
LAB_0027e9ec:
      DataMemoryBarrier(0xf);
      if (iVar7 != 0) {
        return;
      }
    }
    break;
  case 2:
    *(char *)piVar8 = (char)param_1[2];
    return;
  case 3:
    piVar5 = (int *)param_1[3];
    if (1 < *piVar5 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar2);
      *piVar5 = *piVar5 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar3 = (int *)*piVar8;
    *piVar8 = (int)piVar5;
    if (*piVar3 != 0) {
      if (*piVar3 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *piVar3 + -1;
        bVar2 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar2);
      *piVar3 = iVar7;
      goto LAB_0027e9ec;
    }
    break;
  case 4:
    piVar5 = (int *)param_1[7];
    if (1 < *piVar5 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar2);
      *piVar5 = *piVar5 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar3 = (int *)*piVar8;
    *piVar8 = (int)piVar5;
    if (*piVar3 != 0) {
      if (*piVar3 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *piVar3 + -1;
        bVar2 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar2);
      *piVar3 = iVar7;
      goto LAB_0027e9ec;
    }
    break;
  case 5:
    piVar5 = (int *)param_1[6];
    if (1 < *piVar5 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar2);
      *piVar5 = *piVar5 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar3 = (int *)*piVar8;
    *piVar8 = (int)piVar5;
    if (*piVar3 != 0) {
      if (*piVar3 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *piVar3 + -1;
        bVar2 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar2);
      *piVar3 = iVar7;
      goto LAB_0027e9ec;
    }
    break;
  case 6:
    piVar5 = (int *)param_1[8];
    if (1 < *piVar5 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar2);
      *piVar5 = *piVar5 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar3 = (int *)*piVar8;
    *piVar8 = (int)piVar5;
    if (*piVar3 != 0) {
      if (*piVar3 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *piVar3 + -1;
        bVar2 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar2);
      *piVar3 = iVar7;
      goto LAB_0027e9ec;
    }
    break;
  case 7:
    QList<QString>::QList(&local_28,param_1 + 9);
    piVar3 = *(int **)(iVar7 + DAT_0027eda8);
    local_24[0] = (int *)*piVar8;
    *piVar8 = (int)local_28;
    local_28 = piVar3;
    QList<QString>::~QList();
    QList<QString>::~QList(&local_28);
  default:
    goto switchD_0027e3fc_default;
  }
LAB_0027e7f0:
  QArrayData::deallocate(piVar3,2,4);
switchD_0027e3fc_default:
  return;
}

// 0x0027edac  BaseApp::qt_metacast(char const*)
undefined4
BaseApp::qt_metacast(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(BaseAppRunner::appPairStatusUpdated + DAT_0027edf8));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x0027edfc  BaseApp::qt_metacall(QMetaObject::Call, int, void**)
int BaseApp::qt_metacall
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
    if (iVar1 < 0x13) {
      BaseApp::qt_static_metacall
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
          return iVar1 + -8;
        }
        return iVar1;
      }
      BaseApp::qt_static_metacall
                (param_1,param_2,iVar1,param_4,puVar3);
      return iVar1 + -8;
    }
    if (iVar1 < 0x13) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
  }
  return iVar1 + -0x13;
}

// 0x0027eed0  BaseApp::onAppPairStatusUpdated(bool)
void BaseApp::onAppPairStatusUpdated(void)

{
  return;
}

// 0x0027eed4  BaseApp::getPairCodeResult(bool, QString)
void BaseApp::getPairCodeResult(void)

{
  return;
}

// 0x0027eed8  BaseApp::removePairResult(bool)
void BaseApp::removePairResult(void)

{
  return;
}
