// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00226834  GoogleService::GoogleService(QObject*)
int * GoogleService::GoogleService(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [4];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  iVar6 = DAT_00226a98;
  QObject::QObject();
  iVar6 = iVar6 + 0x226850;
  iVar5 = *(int *)(iVar6 + DAT_00226a9c);
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = iVar5 + 8;
  piVar3 = (int *)GoogleRunner::getInstance();
  iVar5 = *piVar3;
  piVar3 = (int *)piVar3[1];
  if (piVar3 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    piVar7 = piVar3 + 1;
    DataMemoryBarrier(0xf);
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = *piVar7 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar7 = (int *)param_1[3];
  param_1[2] = iVar5;
  param_1[3] = (int)piVar3;
  if (piVar7 != (int *)0x0) {
    piVar3 = piVar7 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      (*(code *)piVar7[2])(piVar7);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      operator delete(piVar7);
      iVar5 = param_1[2];
    }
    else {
      iVar5 = param_1[2];
    }
  }
  local_40 = *(undefined4 *)(iVar6 + DAT_00226aa0);
  local_3c = 0;
  local_38 = *(undefined4 *)(iVar6 + DAT_00226aa4);
  local_34 = 0;
  puVar4 = (undefined4 *)operator new(0x10);
  iVar2 = DAT_00226aa8;
  *puVar4 = 1;
  iVar8 = DAT_00226aac;
  puVar4[1] = *(undefined4 *)(iVar6 + iVar2);
  puVar4[2] = local_38;
  puVar4[3] = local_34;
  QObject::connectImpl
            (auStack_48,param_1,&local_40,iVar5,&local_38,puVar4,0,0,*(undefined4 *)(iVar6 + iVar8))
  ;
  QMetaObject::Connection::~Connection(auStack_48);
  local_30 = *(undefined4 *)(iVar6 + DAT_00226ab0);
  local_2c = 0;
  local_28 = *(undefined4 *)(iVar6 + DAT_00226ab4);
  iVar8 = param_1[2];
  local_24 = 0;
  puVar4 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_00226ab8;
  *puVar4 = 1;
  iVar2 = DAT_00226abc;
  puVar4[1] = *(undefined4 *)(iVar6 + iVar5);
  puVar4[2] = local_28;
  puVar4[3] = local_24;
  QObject::connectImpl
            (auStack_44,iVar8,&local_30,param_1,&local_28,puVar4,0,0,*(undefined4 *)(iVar6 + iVar2))
  ;
  QMetaObject::Connection::~Connection(auStack_44);
  QThread::start(param_1[2],7);
  return param_1;
}

// 0x00226ac0  GoogleService::getInstance()
int * GoogleService::getInstance(void)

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

  iVar7 = DAT_00226bb8 + 0x226ad4;
  piVar6 = *(int **)(iVar7 + DAT_00226bbc);
  if (*piVar6 == 0) {
    iVar3 = operator new(0x10);
    GoogleService::GoogleService(iVar3,0);
    puVar4 = (undefined4 *)operator new(0x10);
    iVar2 = DAT_00226bc0;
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

// 0x002a1724  GoogleService::metaObject() const
undefined4 GoogleService::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_002a174c + 0x2a1738 + DAT_002a1750);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x002a1754  GoogleService::onWiFiConnectedUpdated(bool)
void GoogleService::onWiFiConnectedUpdated(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_11;
  undefined4 local_10;
  undefined1 *local_c;

  local_c = &local_11;
  local_10 = 0;
  local_11 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002a1798 + 0x2a176c + DAT_002a179c),0,&local_10);
  return;
}

// 0x002a17a0  GoogleService::googleConnectedUpdated(bool)
void GoogleService::googleConnectedUpdated(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_11;
  undefined4 local_10;
  undefined1 *local_c;

  local_c = &local_11;
  local_10 = 0;
  local_11 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002a17e4 + 0x2a17b8 + DAT_002a17e8),1,&local_10);
  return;
}

// 0x002a17ec  GoogleService::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void GoogleService::qt_static_metacall
               (undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  int *piVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;

  if (param_2 != 0) {
    if (param_2 != 10) {
      return;
    }
    piVar1 = (int *)param_4[1];
    if (*piVar1 == *(int *)(DAT_002a1884 + 0x2a17fc + DAT_002a1888)) {
      if (piVar1[1] != 0) {
        return;
      }
      uVar2 = 0;
    }
    else {
      if (*piVar1 != *(int *)(DAT_002a1884 + 0x2a17fc + DAT_002a188c)) {
        return;
      }
      if (piVar1[1] != 0) {
        return;
      }
      uVar2 = 1;
    }
    *(undefined4 *)*param_4 = uVar2;
                    /* WARNING: Could not recover jumptable at 0x002a1864. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  if (param_3 == 0) {
    GoogleService::onWiFiConnectedUpdated(param_1,*(undefined1 *)param_4[1]);
    return;
  }
  if (param_3 == 1) {
    GoogleService::googleConnectedUpdated(param_1,*(undefined1 *)param_4[1]);
    return;
  }
  return;
}

// 0x002a1890  GoogleService::qt_metacast(char const*)
undefined4
GoogleService::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_002a18dc + 0x2a1904));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x002a18e0  GoogleService::qt_metacall(QMetaObject::Call, int, void**)
int GoogleService::qt_metacall
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;

  iVar1 = QObject::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 2) {
        if (iVar1 == 1) {
          GoogleService::googleConnectedUpdated();
        }
        else {
          GoogleService::onWiFiConnectedUpdated(param_1,*(undefined1 *)param_4[1]);
        }
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 < 2) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -2;
  }
  return iVar1;
}

// 0x002a1954  GoogleService::~GoogleService()
int * GoogleService::~GoogleService(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)param_1[3];
  *param_1 = *(int *)(DAT_002a19fc + 0x2a196c + DAT_002a1a00) + 8;
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}

// 0x002a1a04  GoogleService::~GoogleService()
int * GoogleService::~GoogleService(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)param_1[3];
  *param_1 = *(int *)(DAT_002a1aa4 + 0x2a1a1c + DAT_002a1aa8) + 8;
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  QObject::~QObject(param_1);
  return param_1;
}
