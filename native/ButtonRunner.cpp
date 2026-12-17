// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x001d71f0  ButtonRunner::ButtonRunner(QObject*)
int * ButtonRunner::ButtonRunner
                (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = DAT_001d7238;
  QThread::QThread();
  iVar1 = DAT_001d723c;
  iVar2 = *(int *)(iVar2 + 0x1d7210 + DAT_001d723c) + 8;
  *param_1 = iVar2;
  QObject::moveToThread(param_1,param_1,iVar1,iVar2,param_4);
  return param_1;
}

// 0x001d7240  ButtonRunner::getInstance()
int * ButtonRunner::getInstance(void)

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

  iVar7 = DAT_001d7338 + 0x1d7254;
  piVar6 = *(int **)(iVar7 + DAT_001d733c);
  if (*piVar6 == 0) {
    iVar3 = operator new(0x18);
    ButtonRunner::ButtonRunner(iVar3,0);
    puVar4 = (undefined4 *)operator new(0x10);
    iVar2 = DAT_001d7340;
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

// 0x001d7344  ButtonRunner::run()
void ButtonRunner::run(int param_1)

{
  int iVar1;
  int iVar2;
  int __fd;
  undefined4 *puVar3;
  ssize_t sVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_94 [8];
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined2 local_7c;
  undefined1 auStack_7a [86];

  iVar5 = DAT_001d7494 + 0x1d7368;
  local_8c = *(undefined4 *)(DAT_001d7490 + 0x1d7364);
  uStack_88 = *(undefined4 *)(DAT_001d7490 + 0x1d7368);
  uStack_84 = *(undefined4 *)(DAT_001d7490 + 0x1d736c);
  uStack_80 = *(undefined4 *)(DAT_001d7490 + 0x1d7370);
  local_7c = (undefined2)*(undefined4 *)(DAT_001d7490 + 0x1d7374);
  memset(auStack_7a,0,0x52);
  __fd = open((char *)&local_8c,0);
  if (__fd < 0) {
    QThread::exec(param_1);
    return;
  }
  do {
    memset((void *)(param_1 + 8),0,0x10);
    sVar4 = read(__fd,(void *)(param_1 + 8),0x10);
    if ((-1 < sVar4) && (*(int *)(param_1 + 0x10) == 0x740001)) {
      if (*(int *)(param_1 + 0x14) == 1) {
        ButtonRunner::buttonPressed(param_1);
      }
      else if (*(int *)(param_1 + 0x14) == 0) {
        ButtonRunner::buttonReleased(param_1);
      }
    }
    QEventLoop::QEventLoop(auStack_94,0);
    puVar3 = (undefined4 *)operator new(0x10);
    iVar2 = DAT_001d749c;
    iVar1 = DAT_001d7498;
    *puVar3 = 1;
    puVar3[1] = *(undefined4 *)(iVar5 + iVar1);
    uVar6 = *(undefined4 *)(iVar5 + iVar2);
    puVar3[3] = 0;
    puVar3[2] = uVar6;
    QTimer::singleShotImpl
              (100,0,auStack_94,puVar3);
    QEventLoop::exec(auStack_94,0);
    QEventLoop::~QEventLoop(auStack_94);
  } while( true );
}

// 0x00292bc8  ButtonRunner::metaObject() const
undefined4 ButtonRunner::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_00292bf0 + 0x292bdc + DAT_00292bf4);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x00292bf8  ButtonRunner::buttonPressed()
void ButtonRunner::buttonPressed(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00292c14 + 0x292c10 + DAT_00292c18),0,0);
  return;
}

// 0x00292c1c  ButtonRunner::buttonReleased()
void ButtonRunner::buttonReleased(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00292c38 + 0x292c34 + DAT_00292c3c),1,0);
  return;
}

// 0x00292c40  ButtonRunner::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void ButtonRunner::qt_static_metacall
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
    if (*piVar1 == *(int *)(DAT_00292cc8 + 0x292c50 + DAT_00292ccc)) {
      if (piVar1[1] != 0) {
        return;
      }
      uVar2 = 0;
    }
    else {
      if (*piVar1 != *(int *)(DAT_00292cc8 + 0x292c50 + DAT_00292cd0)) {
        return;
      }
      if (piVar1[1] != 0) {
        return;
      }
      uVar2 = 1;
    }
    *(undefined4 *)*param_4 = uVar2;
                    /* WARNING: Could not recover jumptable at 0x00292cb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  if (param_3 == 0) {
    ButtonRunner::buttonPressed();
    return;
  }
  if (param_3 == 1) {
    ButtonRunner::buttonReleased();
    return;
  }
  return;
}

// 0x00292cd4  ButtonRunner::qt_metacast(char const*)
undefined4
ButtonRunner::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_00292d20 + 0x292d38));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QThread11qt_metacastEPKc_003f50bc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x00292d24  ButtonRunner::qt_metacall(QMetaObject::Call, int, void**)
int ButtonRunner::qt_metacall
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;

  iVar1 = QThread::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 2) {
        if (iVar1 == 1) {
          ButtonRunner::buttonReleased();
        }
        else {
          ButtonRunner::buttonPressed(param_1);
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

// 0x00292d90  ButtonRunner::~ButtonRunner()
int * ButtonRunner::~ButtonRunner(int *param_1)

{
  *param_1 = *(int *)(DAT_00292dbc + 0x292da0 + DAT_00292dc0) + 8;
  QThread::~QThread();
  return param_1;
}

// 0x00292dc4  ButtonRunner::~ButtonRunner()
int * ButtonRunner::~ButtonRunner(int *param_1)

{
  *param_1 = *(int *)(DAT_00292df8 + 0x292dd4 + DAT_00292dfc) + 8;
  QThread::~QThread();
  operator delete(param_1);
  return param_1;
}
