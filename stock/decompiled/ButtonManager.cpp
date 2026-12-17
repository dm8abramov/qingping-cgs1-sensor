// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x001d69a0  ButtonManager::buttonReleased()
void ButtonManager::buttonReleased(int param_1)

{
  int iVar1;

  if ((-1 < *(int *)(*(int *)(param_1 + 0x10) + 8)) ||
     (iVar1 = *(int *)(param_1 + 8), -1 < *(int *)(iVar1 + 8))) {
    ButtonManager::buttonSingleClicked(param_1);
    iVar1 = *(int *)(param_1 + 8);
  }
  QTimer::stop(iVar1);
  QTimer::stop(*(undefined4 *)(param_1 + 0x10));
  return;
}

// 0x001d69e8  ButtonManager::singleClickTimeout()
void ButtonManager::singleClickTimeout(int param_1)

{
  QTimer::stop(*(undefined4 *)(param_1 + 0x10));
  return;
}

// 0x001d69f0  ButtonManager::longPressTimeout()
void ButtonManager::longPressTimeout(int param_1)

{
  QTimer::stop(*(undefined4 *)(param_1 + 8));
  ButtonManager::buttonLongPressed(param_1);
  return;
}

// 0x001d6a0c  ButtonManager::buttonPressed()
void ButtonManager::buttonPressed(int param_1)

{
  if (-1 < *(int *)(*(int *)(param_1 + 8) + 8)) {
    return;
  }
  if (*(int *)(*(int *)(param_1 + 0x10) + 8) < 0) {
    ButtonManager::buttonPress();
    QTimer::start(*(undefined4 *)(param_1 + 8));
    QTimer::start(*(undefined4 *)(param_1 + 0x10));
    return;
  }
  return;
}

// 0x001d6a4c  ButtonManager::ButtonManager(QObject*)
int * ButtonManager::ButtonManager(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [4];
  undefined1 auStack_6c [4];
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  iVar7 = DAT_001d6f98;
  QObject::QObject();
  iVar7 = iVar7 + 0x1d6a68;
  iVar6 = *(int *)(iVar7 + DAT_001d6f9c);
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = iVar6 + 8;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  piVar3 = (int *)ButtonRunner::getInstance();
  iVar6 = *piVar3;
  piVar3 = (int *)piVar3[1];
  if (piVar3 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    piVar8 = piVar3 + 1;
    DataMemoryBarrier(0xf);
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = *piVar8 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar8 = (int *)param_1[7];
  param_1[6] = iVar6;
  param_1[7] = (int)piVar3;
  if (piVar8 != (int *)0x0) {
    piVar3 = piVar8 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      (*(code *)piVar8[2])(piVar8);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      operator delete(piVar8);
      iVar6 = param_1[6];
    }
    else {
      iVar6 = param_1[6];
    }
  }
  local_68 = *(undefined4 *)(iVar7 + DAT_001d6fa0);
  local_64 = 0;
  local_60 = *(undefined4 *)(iVar7 + DAT_001d6fa4);
  local_5c = 0;
  puVar4 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_001d6fa8;
  *puVar4 = 1;
  iVar2 = DAT_001d6fac;
  uVar10 = *(undefined4 *)(iVar7 + iVar5);
  puVar4[2] = local_60;
  puVar4[1] = uVar10;
  puVar4[3] = local_5c;
  uVar9 = *(undefined4 *)(iVar7 + iVar2);
  QObject::connectImpl
            (auStack_78,iVar6,&local_68,param_1,&local_60,puVar4,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_78);
  local_58 = *(undefined4 *)(iVar7 + DAT_001d6fb0);
  local_54 = 0;
  local_50 = *(undefined4 *)(iVar7 + DAT_001d6fb4);
  iVar6 = param_1[6];
  local_4c = 0;
  puVar4 = (undefined4 *)operator new(0x10);
  puVar4[3] = local_4c;
  puVar4[2] = local_50;
  *puVar4 = 1;
  puVar4[1] = uVar10;
  QObject::connectImpl
            (auStack_74,iVar6,&local_58,param_1,&local_50,puVar4,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_74);
  iVar5 = operator new(0x18);
  QTimer::QTimer(iVar5,0);
  puVar4 = (undefined4 *)operator new(0x10);
  iVar6 = DAT_001d6fb8;
  puVar4[3] = iVar5;
  uVar9 = *(undefined4 *)(iVar7 + iVar6);
  puVar4[2] = uVar9;
  puVar4[1] = 1;
  *puVar4 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar4,iVar5,1);
  piVar3 = (int *)param_1[3];
  param_1[2] = iVar5;
  param_1[3] = (int)puVar4;
  if (piVar3 != (int *)0x0) {
    piVar8 = piVar3 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      (*(code *)piVar3[2])(piVar3);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      operator delete(piVar3);
    }
    iVar5 = param_1[2];
  }
  *(byte *)(iVar5 + 0x14) = *(byte *)(iVar5 + 0x14) | 1;
  QTimer::setInterval(param_1[2],0x5dc);
  uVar12 = *(undefined4 *)(iVar7 + DAT_001d6fbc);
  local_44 = 0;
  local_40 = *(undefined4 *)(iVar7 + DAT_001d6fc0);
  iVar5 = param_1[2];
  local_3c = 0;
  local_48 = uVar12;
  puVar4 = (undefined4 *)operator new(0x10);
  iVar6 = DAT_001d6fc4;
  puVar4[2] = local_40;
  puVar4[3] = local_3c;
  *puVar4 = 1;
  puVar4[1] = uVar10;
  uVar11 = *(undefined4 *)(iVar7 + iVar6);
  QObject::connectImpl
            (auStack_70,iVar5,&local_48,param_1,&local_40,puVar4,0,0,uVar11);
  QMetaObject::Connection::~Connection(auStack_70);
  iVar6 = operator new(0x18);
  QTimer::QTimer(iVar6,0);
  puVar4 = (undefined4 *)operator new(0x10);
  puVar4[3] = iVar6;
  puVar4[2] = uVar9;
  puVar4[1] = 1;
  *puVar4 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar4,iVar6,1);
  piVar3 = (int *)param_1[5];
  param_1[4] = iVar6;
  param_1[5] = (int)puVar4;
  if (piVar3 != (int *)0x0) {
    piVar8 = piVar3 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      (*(code *)piVar3[2])(piVar3);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      operator delete(piVar3);
    }
    iVar6 = param_1[4];
  }
  *(byte *)(iVar6 + 0x14) = *(byte *)(iVar6 + 0x14) | 1;
  QTimer::setInterval(param_1[4],1000);
  local_34 = 0;
  local_30 = *(undefined4 *)(iVar7 + DAT_001d6fc8);
  iVar7 = param_1[4];
  local_2c = 0;
  local_38 = uVar12;
  puVar4 = (undefined4 *)operator new(0x10);
  puVar4[3] = local_2c;
  puVar4[2] = local_30;
  *puVar4 = 1;
  puVar4[1] = uVar10;
  QObject::connectImpl
            (auStack_6c,iVar7,&local_38,param_1,&local_30,puVar4,0,0,uVar11);
  QMetaObject::Connection::~Connection(auStack_6c);
  QThread::start(param_1[6],7);
  return param_1;
}

// 0x001d6fcc  ButtonManager::getInstance()
int * ButtonManager::getInstance(void)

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

  iVar7 = DAT_001d70c4 + 0x1d6fe0;
  piVar6 = *(int **)(iVar7 + DAT_001d70c8);
  if (*piVar6 == 0) {
    iVar3 = operator new(0x20);
    ButtonManager::ButtonManager(iVar3,0);
    puVar4 = (undefined4 *)operator new(0x10);
    iVar2 = DAT_001d70cc;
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

// 0x0029266c  ButtonManager::metaObject() const
undefined4 ButtonManager::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_00292694 + 0x292680 + DAT_00292698);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x0029269c  ButtonManager::buttonSingleClicked()
void ButtonManager::buttonSingleClicked(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002926b8 + 0x2926b4 + DAT_002926bc),0,0);
  return;
}

// 0x002926c0  ButtonManager::buttonLongPressed()
void ButtonManager::buttonLongPressed(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002926dc + 0x2926d8 + DAT_002926e0),1,0);
  return;
}

// 0x002926e4  ButtonManager::buttonPress()
void ButtonManager::buttonPress(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00292700 + 0x2926fc + DAT_00292704),2,0);
  return;
}

// 0x00292708  ButtonManager::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void ButtonManager::qt_static_metacall
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;

  iVar4 = DAT_002927e4 + 0x292718;
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      ButtonManager::buttonSingleClicked();
      return;
    case 1:
      ButtonManager::buttonLongPressed();
      return;
    case 2:
      ButtonManager::buttonPress();
      return;
    case 3:
      ButtonManager::buttonPressed();
      return;
    case 4:
      ButtonManager::buttonReleased();
      return;
    case 5:
      ButtonManager::longPressTimeout();
      return;
    case 6:
      ButtonManager::singleClickTimeout();
      return;
    default:
      return;
    }
  }
  if (param_2 != 10) {
    return;
  }
  piVar1 = (int *)param_4[1];
  iVar2 = *piVar1;
  if (iVar2 == *(int *)(iVar4 + DAT_002927e8)) {
    if (piVar1[1] != 0) {
      return;
    }
    uVar3 = 0;
  }
  else {
    if (iVar2 == *(int *)(iVar4 + DAT_002927ec)) {
      if (piVar1[1] == 0) {
        *(undefined4 *)*param_4 = 1;
      }
      return;
    }
    if (iVar2 != *(int *)(iVar4 + DAT_002927f0)) {
      return;
    }
    if (piVar1[1] != 0) {
      return;
    }
    uVar3 = 2;
  }
  *(undefined4 *)*param_4 = uVar3;
                    /* WARNING: Could not recover jumptable at 0x0029279c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

// 0x002927f4  ButtonManager::qt_metacast(char const*)
undefined4
ButtonManager::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_00292840 + 0x2928a8));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x00292844  ButtonManager::qt_metacall(QMetaObject::Call, int, void**)
int ButtonManager::qt_metacall
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = param_4;
  iVar1 = QObject::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 7) {
        ButtonManager::qt_static_metacall
                  (param_1,0,iVar1,param_4,puVar2);
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 < 7) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -7;
  }
  return iVar1;
}

// 0x002928b0  ButtonManager::~ButtonManager()
int * ButtonManager::~ButtonManager(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)param_1[7];
  *param_1 = *(int *)(DAT_00292a38 + 0x2928c8 + DAT_00292a3c) + 8;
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
  piVar4 = (int *)param_1[5];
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
  piVar4 = (int *)param_1[3];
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

// 0x00292a40  ButtonManager::~ButtonManager()
int * ButtonManager::~ButtonManager(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)param_1[7];
  *param_1 = *(int *)(DAT_00292bc0 + 0x292a58 + DAT_00292bc4) + 8;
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
  piVar4 = (int *)param_1[5];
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
  piVar4 = (int *)param_1[3];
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
