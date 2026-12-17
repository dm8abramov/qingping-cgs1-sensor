// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00179590  AppRunner::run()
void AppRunner::run(void)

{
  (*(code *)PTR__ZN7QThread4execEv_003f58b0)();
  return;
}

// 0x00179594  AppRunner::onWiFiConnectedUpdated(bool)
void AppRunner::onWiFiConnectedUpdated(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;

  iVar4 = DAT_00179614 + 0x1795b0;
  if (*(byte *)(param_1 + 0xc) == param_2) {
    return;
  }
  *(char *)(param_1 + 0xc) = (char)param_2;
  *(undefined4 *)(param_1 + 0x10) = 0;
  QTimer::stop(*(undefined4 *)(param_1 + 0x14));
  if (*(char *)(param_1 + 0xc) == '\0') {
    return;
  }
  puVar3 = (undefined4 *)operator new(0x10);
  iVar2 = DAT_0017961c;
  iVar1 = DAT_00179618;
  *puVar3 = 1;
  puVar3[1] = *(undefined4 *)(iVar4 + iVar1);
  uVar5 = *(undefined4 *)(iVar4 + iVar2);
  puVar3[3] = 0;
  puVar3[2] = uVar5;
  QTimer::singleShotImpl
            (3000,1,param_1,puVar3);
  return;
}

// 0x00179620  AppRunner::getThirdList()
void AppRunner::getThirdList(int param_1)

{
  bool bVar1;
  int iVar2;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;

  if (*(int *)(*(int *)(param_1 + 8) + 0xc) != *(int *)(*(int *)(param_1 + 8) + 8)) {
    return;
  }
  if (*(char *)(param_1 + 0xc) == '\0') {
    return;
  }
  iVar2 = AppAPI::requestThirdAppList(param_1 + 8);
  if (iVar2 != 0) {
    QList<thirdAppInfo>::QList(&local_20,param_1 + 8);
    AppRunner::updateThirdAppList(param_1,&local_20);
    QList<thirdAppInfo>::~QList(&local_20);
    return;
  }
  local_2c = *(int **)(DAT_00179924 + 0x179698);
  if (1 < *local_2c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = *local_2c + 1;
    DataMemoryBarrier(0xf);
  }
  local_28 = (int *)QString::fromAscii_helper(DAT_00179928 + 0x1796d4,0xc);
  LOG::LOG(&local_20,&local_2c,&local_28);
  local_24 = (int *)QString::fromAscii_helper(DAT_0017992c + 0x179704,0x1e);
  LOG::error(&local_20,&local_24);
  if (*local_24 == 0) {
LAB_001798cc:
    QArrayData::deallocate(local_24,2,4);
  }
  else if (*local_24 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_24;
      bVar1 = (bool)hasExclusiveAccess(local_24);
    } while (!bVar1);
    *local_24 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001798cc;
  }
  if (*local_1c == 0) {
LAB_001798bc:
    QArrayData::deallocate(local_1c,2,4);
  }
  else if (*local_1c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_1c;
      bVar1 = (bool)hasExclusiveAccess(local_1c);
    } while (!bVar1);
    *local_1c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001798bc;
  }
  if (*local_20 == 0) {
LAB_001798ac:
    QArrayData::deallocate(local_20,2,4);
  }
  else if (*local_20 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_20;
      bVar1 = (bool)hasExclusiveAccess(local_20);
    } while (!bVar1);
    *local_20 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001798ac;
  }
  if (*local_28 == 0) {
LAB_0017989c:
    QArrayData::deallocate(local_28,2,4);
  }
  else if (*local_28 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_28;
      bVar1 = (bool)hasExclusiveAccess(local_28);
    } while (!bVar1);
    *local_28 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_0017989c;
  }
  if (*local_2c != 0) {
    if (*local_2c == -1) goto LAB_00179858;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_2c;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_00179858;
  }
  QArrayData::deallocate(local_2c,2,4);
LAB_00179858:
  iVar2 = *(int *)(param_1 + 0x10) + 1;
  *(int *)(param_1 + 0x10) = iVar2;
  if (iVar2 < 4) {
    QTimer::start(*(undefined4 *)(param_1 + 0x14));
    return;
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  QTimer::stop();
  return;
}

// 0x00179930  AppRunner::AppRunner(QObject*)
int * AppRunner::AppRunner(int *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined1 auStack_34 [4];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  iVar6 = DAT_00179b30;
  QThread::QThread();
  iVar4 = DAT_00179b38;
  iVar6 = iVar6 + 0x17994c;
  *param_1 = *(int *)(iVar6 + DAT_00179b34) + 8;
  iVar4 = *(int *)(iVar6 + iVar4);
  param_1[5] = 0;
  param_1[2] = iVar4;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[4] = 0;
  iVar2 = operator new(0x18);
  QTimer::QTimer(iVar2,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_00179b3c;
  puVar3[3] = iVar2;
  puVar3[2] = *(undefined4 *)(iVar6 + iVar4);
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar2,1);
  piVar7 = (int *)param_1[6];
  param_1[5] = iVar2;
  param_1[6] = (int)puVar3;
  if (piVar7 != (int *)0x0) {
    piVar5 = piVar7 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar7[2])(piVar7);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar7);
    }
    iVar2 = param_1[5];
  }
  *(byte *)(iVar2 + 0x14) = *(byte *)(iVar2 + 0x14) | 1;
  QTimer::setInterval(param_1[5],5000);
  local_30 = *(undefined4 *)(iVar6 + DAT_00179b40);
  local_2c = 0;
  local_28 = *(undefined4 *)(iVar6 + DAT_00179b44);
  iVar8 = param_1[5];
  local_24 = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_00179b48;
  *puVar3 = 1;
  iVar2 = DAT_00179b4c;
  puVar3[1] = *(undefined4 *)(iVar6 + iVar4);
  puVar3[2] = local_28;
  puVar3[3] = local_24;
  QObject::connectImpl
            (auStack_34,iVar8,&local_30,param_1,&local_28,puVar3,0,0,*(undefined4 *)(iVar6 + iVar2))
  ;
  QMetaObject::Connection::~Connection(auStack_34);
  QObject::moveToThread(param_1,param_1);
  return param_1;
}

// 0x0027dd34  AppRunner::metaObject() const
undefined4 AppRunner::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_0027dd5c + 0x27dd48 + DAT_0027dd60);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x0027dd64  AppRunner::updateThirdAppList(QList<thirdAppInfo>)
void AppRunner::updateThirdAppList(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 0;
  local_c = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0027dda0 + 0x27dd78 + DAT_0027dda4),0,&local_10);
  return;
}

// 0x0027dda8  AppRunner::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void AppRunner::qt_static_metacall
               (undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined1 auStack_14 [8];

  if (param_2 != 0) {
    if (param_2 != 10) {
      return;
    }
    if (*(int *)param_4[1] != *(int *)(DAT_0027de74 + 0x27ddb8 + DAT_0027de78)) {
      return;
    }
    if (((int *)param_4[1])[1] == 0) {
      *(undefined4 *)*param_4 = 0;
    }
    return;
  }
  if (param_3 == 1) {
    AppRunner::onWiFiConnectedUpdated(param_1,*(undefined1 *)param_4[1]);
    return;
  }
  if (param_3 == 2) {
    AppRunner::getThirdList();
    return;
  }
  if (param_3 == 0) {
    QList<thirdAppInfo>::QList(auStack_14,param_4[1]);
    AppRunner::updateThirdAppList(param_1,auStack_14);
    QList<thirdAppInfo>::~QList(auStack_14);
    return;
  }
  return;
}

// 0x0027de7c  AppRunner::qt_metacast(char const*)
undefined4
AppRunner::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_0027dec8 + 0x27df20));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QThread11qt_metacastEPKc_003f50bc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x0027decc  AppRunner::qt_metacall(QMetaObject::Call, int, void**)
int AppRunner::qt_metacall
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined1 auStack_1c [8];

  iVar1 = QThread::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 3) {
        if (iVar1 == 1) {
          AppRunner::onWiFiConnectedUpdated(param_1,*(undefined1 *)param_4[1]);
        }
        else if (iVar1 == 2) {
          AppRunner::getThirdList(param_1);
        }
        else {
          QList<thirdAppInfo>::QList(auStack_1c,param_4[1]);
          AppRunner::updateThirdAppList(param_1,auStack_1c);
          QList<thirdAppInfo>::~QList(auStack_1c);
        }
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 < 3) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -3;
  }
  return iVar1;
}

// 0x0027df8c  AppRunner::~AppRunner()
int * AppRunner::~AppRunner(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)param_1[6];
  *param_1 = *(int *)(DAT_0027e034 + 0x27dfa4 + DAT_0027e038) + 8;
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
  QList<thirdAppInfo>::~QList(param_1 + 2);
  QThread::~QThread(param_1);
  return param_1;
}

// 0x0027e03c  AppRunner::~AppRunner()
int * AppRunner::~AppRunner(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)param_1[6];
  *param_1 = *(int *)(DAT_0027e0ec + 0x27e054 + DAT_0027e0f0) + 8;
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
  QList<thirdAppInfo>::~QList(param_1 + 2);
  QThread::~QThread(param_1);
  operator delete(param_1);
  return param_1;
}
