// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00226d1c  HandlerBaseClass::startSend(QString, QVariant)
undefined4
HandlerBaseClass::startSend(int param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *local_24;
  undefined1 auStack_20 [16];

  piVar2 = *(int **)(param_1 + 0x68);
  piVar3 = *(int **)(DAT_00226eac + 0x226d2c + DAT_00226eb0);
  if (piVar2 != piVar3) {
    *(int **)(param_1 + 0x68) = piVar3;
    if (*piVar2 == 0) {
LAB_00226e68:
      QArrayData::deallocate(piVar2,2,4);
    }
    else if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00226e68;
    }
  }
  *(undefined1 *)(param_1 + 0x28) = 0;
  *(undefined1 *)(param_1 + 0x29) = 0;
  *(undefined1 *)(param_1 + 0x2a) = 0;
  *(undefined1 *)(param_1 + 0x2b) = 0;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  QVariant::clear(param_1 + 0x38);
  QVariant::clear(param_1 + 0x48);
  QString::operator=(param_1 + 0x30,param_2);
  local_24 = *(int **)(param_1 + 0x30);
  if (1 < *local_24 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_24);
    } while (!bVar1);
    *local_24 = *local_24 + 1;
    DataMemoryBarrier(0xf);
  }
  QVariant::QVariant(auStack_20,param_3);
  HandlerBaseClass::send(param_1,&local_24,auStack_20);
  QVariant::~QVariant(auStack_20);
  if (*local_24 == 0) {
LAB_00226e78:
    QArrayData::deallocate(local_24,2,4);
    return 1;
  }
  if (*local_24 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_24;
      bVar1 = (bool)hasExclusiveAccess(local_24);
    } while (!bVar1);
    *local_24 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_00226e78;
  }
  return 1;
}

// 0x00226eb4  HandlerBaseClass::startListen(QString)
undefined4 HandlerBaseClass::startListen(int param_1,undefined4 param_2)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *local_14 [2];

  piVar3 = *(int **)(DAT_00227020 + 0x226ec4 + DAT_00227024);
  piVar2 = *(int **)(param_1 + 0x68);
  if (piVar2 != piVar3) {
    *(int **)(param_1 + 0x68) = piVar3;
    if (*piVar2 == 0) {
LAB_00226fec:
      QArrayData::deallocate(piVar2,2,4);
    }
    else if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00226fec;
    }
  }
  *(undefined1 *)(param_1 + 0x28) = 0;
  *(undefined1 *)(param_1 + 0x29) = 0;
  *(undefined1 *)(param_1 + 0x2a) = 0;
  *(undefined1 *)(param_1 + 0x2b) = 0;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  QVariant::clear(param_1 + 0x38);
  QVariant::clear(param_1 + 0x48);
  QString::operator=(param_1 + 0x30,param_2);
  local_14[0] = *(int **)(param_1 + 0x30);
  *(undefined1 *)(param_1 + 0x2a) = 1;
  if (1 < *local_14[0] + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_14[0]);
    } while (!bVar1);
    *local_14[0] = *local_14[0] + 1;
    DataMemoryBarrier(0xf);
  }
  HandlerBaseClass::listen(param_1,local_14,1);
  if (*local_14[0] == 0) {
LAB_00226ffc:
    QArrayData::deallocate(local_14[0],2,4);
    return 1;
  }
  if (*local_14[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_14[0];
      bVar1 = (bool)hasExclusiveAccess(local_14[0]);
    } while (!bVar1);
    *local_14[0] = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_00226ffc;
  }
  return 1;
}

// 0x00227028  HandlerBaseClass::waitForStarted(int)
char HandlerBaseClass::waitForStarted(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *local_14 [2];

  if (*(char *)(param_1 + 0x28) != '\0') goto LAB_00227040;
  QTimer::setInterval(*(undefined4 *)(param_1 + 8));
  QTimer::start(*(undefined4 *)(param_1 + 8));
  QEventLoop::exec(param_1 + 0x10,0);
  if (-1 < *(int *)(*(int *)(param_1 + 8) + 8)) {
    QTimer::stop();
  }
  if (*(char *)(param_1 + 0x28) != '\0') goto LAB_00227040;
  QString::fromUtf8_helper(local_14,DAT_00227114 + 0x2270a8,9);
  piVar3 = *(int **)(param_1 + 0x68);
  *(int **)(param_1 + 0x68) = local_14[0];
  if (*piVar3 == 0) {
LAB_00227100:
    local_14[0] = piVar3;
    QArrayData::deallocate(piVar3,2,4);
  }
  else if (*piVar3 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_00227100;
  }
  if (*(char *)(param_1 + 0x28) == '\0') {
    return '\0';
  }
LAB_00227040:
  if (*(char *)(param_1 + 0x2b) == '\0') {
    return '\0';
  }
  return *(char *)(param_1 + 0x2b);
}

// 0x00227118  HandlerBaseClass::callbackSend(bool, QVariant, QString)
void HandlerBaseClass::callbackSend
               (int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined1 *)(param_1 + 0x28) = 1;
  QVariant::operator=(param_1 + 0x38,param_3);
  QString::operator=(param_1 + 0x68,param_4);
  *(char *)(param_1 + 0x2b) = (char)param_2;
  if (param_2 == 0) {
    QTimer::stop(*(undefined4 *)(param_1 + 8));
  }
  QEventLoop::quit(param_1 + 0x10);
  return;
}

// 0x00227168  HandlerBaseClass::waitForFinished(int)
char HandlerBaseClass::waitForFinished(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *local_14;

  if (((*(char *)(param_1 + 0x28) == '\0') &&
      (iVar2 = HandlerBaseClass::waitForStarted(param_1,10000), iVar2 == 0)) ||
     (*(char *)(param_1 + 0x2b) == '\0')) goto LAB_002272a0;
  if (*(char *)(param_1 + 0x29) == '\0') {
    QTimer::setInterval(*(undefined4 *)(param_1 + 0x18),param_2);
    QTimer::start(*(undefined4 *)(param_1 + 0x18));
    QEventLoop::exec(param_1 + 0x20,0);
    if (-1 < *(int *)(*(int *)(param_1 + 0x18) + 8)) {
      QTimer::stop();
    }
    if (*(char *)(param_1 + 0x2a) != '\0') goto LAB_002271a8;
  }
  else {
    if (*(char *)(param_1 + 0x2a) == '\0') {
      return *(char *)(param_1 + 0x29);
    }
LAB_002271a8:
    local_14 = *(int **)(param_1 + 0x30);
    if (1 < *local_14 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_14);
      } while (!bVar1);
      *local_14 = *local_14 + 1;
      DataMemoryBarrier(0xf);
    }
    HandlerBaseClass::listen(param_1,&local_14,0);
    if (*local_14 == 0) {
LAB_0022731c:
      QArrayData::deallocate(local_14,2,4);
    }
    else if (*local_14 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_14;
        bVar1 = (bool)hasExclusiveAccess(local_14);
      } while (!bVar1);
      *local_14 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0022731c;
    }
    *(undefined1 *)(param_1 + 0x2a) = 0;
  }
  if (*(char *)(param_1 + 0x29) != '\0') {
    return *(char *)(param_1 + 0x29);
  }
  QString::fromUtf8_helper(&local_14,DAT_00227338 + 0x227258,9);
  piVar3 = *(int **)(param_1 + 0x68);
  *(int **)(param_1 + 0x68) = local_14;
  if (*piVar3 != 0) {
    if (*piVar3 == -1) goto LAB_002272a0;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_002272a0;
  }
  local_14 = piVar3;
  QArrayData::deallocate(piVar3,2,4);
LAB_002272a0:
  return *(char *)(param_1 + 0x29);
}

// 0x0022733c  HandlerBaseClass::callbackRecive(bool, QVariant, QString)
void HandlerBaseClass::callbackRecive
               (int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  QVariant::operator=(param_1 + 0x48,param_3);
  QString::operator=(param_1 + 0x68,param_4);
  *(char *)(param_1 + 0x34) = (char)param_2;
  *(char *)(param_1 + 0x2c) = (char)param_2;
  *(undefined1 *)(param_1 + 0x29) = 1;
  if (param_2 == 0) {
    QTimer::stop(*(undefined4 *)(param_1 + 0x18));
  }
  QEventLoop::quit(param_1 + 0x20);
  return;
}

// 0x00227390  HandlerBaseClass::HandlerBaseClass(QObject*)
int * HandlerBaseClass::HandlerBaseClass(int *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [4];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  iVar11 = DAT_00227820;
  QObject::QObject();
  iVar11 = iVar11 + 0x2273ac;
  iVar8 = *(int *)(iVar11 + DAT_00227824);
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = iVar8 + 8;
  QEventLoop::QEventLoop(param_1 + 4);
  param_1[6] = 0;
  param_1[7] = 0;
  QEventLoop::QEventLoop(param_1 + 8,0);
  iVar8 = *(int *)(iVar11 + DAT_00227828);
  param_1[0x10] = param_1[0x10] & 0xc0000000;
  *(undefined1 *)((int)param_1 + 0x43) = 0x80;
  param_1[0x14] = param_1[0x14] & 0xc0000000;
  param_1[0x18] = param_1[0x18] & 0xc0000000;
  param_1[0xc] = iVar8;
  param_1[0x1a] = iVar8;
  param_1[0xe] = 0;
  *(undefined1 *)((int)param_1 + 0x53) = 0x80;
  param_1[0x12] = 0;
  param_1[0x16] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  *(undefined1 *)((int)param_1 + 0x29) = 0;
  *(undefined1 *)((int)param_1 + 0x2a) = 0;
  *(undefined1 *)((int)param_1 + 0x2b) = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  *(undefined1 *)((int)param_1 + 99) = 0x80;
  QVariant::clear(param_1 + 0xe);
  QVariant::clear(param_1 + 0x12);
  QVariant::clear(param_1 + 0x16);
  iVar2 = operator new(0x18);
  QTimer::QTimer(iVar2,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  iVar8 = DAT_0022782c;
  puVar3[3] = iVar2;
  uVar4 = *(undefined4 *)(iVar11 + iVar8);
  puVar3[2] = uVar4;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar2,1);
  piVar9 = (int *)param_1[3];
  param_1[2] = iVar2;
  param_1[3] = (int)puVar3;
  if (piVar9 != (int *)0x0) {
    piVar5 = piVar9 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) {
      (*(code *)piVar9[2])(piVar9);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) {
      operator delete(piVar9);
    }
    iVar2 = param_1[2];
  }
  *(byte *)(iVar2 + 0x14) = *(byte *)(iVar2 + 0x14) | 1;
  QTimer::setInterval(param_1[2],15000);
  uVar6 = *(undefined4 *)(iVar11 + DAT_00227830);
  local_44 = 0;
  uVar10 = *(undefined4 *)(iVar11 + DAT_00227834);
  iVar2 = param_1[2];
  local_3c = 0;
  local_48 = uVar6;
  local_40 = uVar10;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar8 = DAT_00227838;
  *puVar3 = 1;
  uVar7 = *(undefined4 *)(iVar11 + iVar8);
  puVar3[2] = local_40;
  iVar8 = DAT_0022783c;
  puVar3[1] = uVar7;
  puVar3[3] = local_3c;
  uVar12 = *(undefined4 *)(iVar11 + iVar8);
  QObject::connectImpl
            (auStack_50,iVar2,&local_48,param_1 + 4,&local_40,puVar3,0,0,uVar12);
  QMetaObject::Connection::~Connection(auStack_50);
  iVar11 = operator new(0x18);
  QTimer::QTimer(iVar11,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = iVar11;
  puVar3[2] = uVar4;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar11,1);
  piVar9 = (int *)param_1[7];
  param_1[6] = iVar11;
  param_1[7] = (int)puVar3;
  if (piVar9 != (int *)0x0) {
    piVar5 = piVar9 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar11 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar11 + -1;
    DataMemoryBarrier(0xf);
    if (iVar11 + -1 == 0) {
      (*(code *)piVar9[2])(piVar9);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar11 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar11 + -1;
    DataMemoryBarrier(0xf);
    if (iVar11 + -1 == 0) {
      operator delete(piVar9);
    }
    iVar11 = param_1[6];
  }
  *(byte *)(iVar11 + 0x14) = *(byte *)(iVar11 + 0x14) | 1;
  QTimer::setInterval(param_1[6],15000);
  local_34 = 0;
  local_2c = 0;
  iVar11 = param_1[6];
  local_38 = uVar6;
  local_30 = uVar10;
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = local_2c;
  puVar3[2] = local_30;
  *puVar3 = 1;
  puVar3[1] = uVar7;
  QObject::connectImpl
            (auStack_4c,iVar11,&local_38,param_1 + 8,&local_30,puVar3,0,0,uVar12);
  QMetaObject::Connection::~Connection(auStack_4c);
  return param_1;
}

// 0x00227840  HandlerBaseClass::~HandlerBaseClass()
int * HandlerBaseClass::~HandlerBaseClass
                (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)param_1[0x1c];
  *param_1 = *(int *)(DAT_00227a88 + 0x227858 + DAT_00227a8c) + 8;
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
  piVar4 = (int *)param_1[0x1a];
  if (*piVar4 == 0) {
LAB_00227a48:
    QArrayData::deallocate(piVar4,2,4,0,param_4);
  }
  else if (*piVar4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      piVar4 = (int *)param_1[0x1a];
      goto LAB_00227a48;
    }
  }
  QVariant::~QVariant(param_1 + 0x16);
  QVariant::~QVariant(param_1 + 0x12);
  QVariant::~QVariant(param_1 + 0xe);
  piVar4 = (int *)param_1[0xc];
  if (*piVar4 != 0) {
    if (*piVar4 == -1) goto LAB_00227958;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_00227958;
    piVar4 = (int *)param_1[0xc];
  }
  QArrayData::deallocate(piVar4,2,4);
LAB_00227958:
  QEventLoop::~QEventLoop(param_1 + 8);
  piVar4 = (int *)param_1[7];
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
  QEventLoop::~QEventLoop(param_1 + 4);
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

// 0x00227a90  HandlerBaseClass::~HandlerBaseClass()
undefined4 HandlerBaseClass::~HandlerBaseClass(undefined4 param_1)

{
  HandlerBaseClass::~HandlerBaseClass();
  operator delete(param_1);
  return param_1;
}

// 0x002a1aac  HandlerBaseClass::metaObject() const
undefined4 HandlerBaseClass::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_002a1ad4 + 0x2a1ac0 + DAT_002a1ad8);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x002a1adc  HandlerBaseClass::send(QString, QVariant)
void HandlerBaseClass::send
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_14 = 0;
  local_10 = param_2;
  local_c = param_3;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002a1b1c + 0x2a1af0 + DAT_002a1b20),0,&local_14);
  return;
}

// 0x002a1b24  HandlerBaseClass::listen(QString, bool)
void HandlerBaseClass::listen
               (undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined1 local_19 [5];
  undefined4 local_14;
  undefined4 local_10;
  undefined1 *local_c;

  local_c = local_19;
  local_14 = 0;
  local_19[0] = param_3;
  local_10 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002a1b6c + 0x2a1b38 + DAT_002a1b70),1,&local_14);
  return;
}

// 0x002a1b74  HandlerBaseClass::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void HandlerBaseClass::qt_static_metacall
               (int *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  bool bVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  code *pcVar6;
  int *local_2c;
  int *local_28 [4];

  if (param_2 != 0) {
    if (param_2 != 10) {
      return;
    }
    piVar3 = (int *)param_4[1];
    if (*piVar3 == *(int *)(DAT_002a1f0c + 0x2a1b8c + DAT_002a1f10)) {
      if (piVar3[1] != 0) {
        return;
      }
      uVar4 = 0;
    }
    else {
      if (*piVar3 != *(int *)(DAT_002a1f0c + 0x2a1b8c + DAT_002a1f14)) {
        return;
      }
      if (piVar3[1] != 0) {
        return;
      }
      uVar4 = 1;
    }
    *(undefined4 *)*param_4 = uVar4;
    return;
  }
  switch(param_3) {
  case 0:
    local_2c = *(int **)param_4[1];
    if (1 < *local_2c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar2);
      *local_2c = *local_2c + 1;
      DataMemoryBarrier(0xf);
    }
    QVariant::QVariant(local_28,param_4[2]);
    HandlerBaseClass::send(param_1,&local_2c,local_28);
    QVariant::~QVariant(local_28);
    piVar3 = local_2c;
    if (*local_2c != 0) {
      if (*local_2c == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_2c;
        bVar2 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar2);
      *local_2c = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 != 0) {
        return;
      }
    }
    break;
  case 1:
    local_28[0] = *(int **)param_4[1];
    if (1 < *local_28[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_28[0]);
      } while (!bVar2);
      *local_28[0] = *local_28[0] + 1;
      DataMemoryBarrier(0xf);
    }
    HandlerBaseClass::listen(param_1,local_28,*(undefined1 *)param_4[2]);
    piVar3 = local_28[0];
    if (*local_28[0] != 0) {
      if (*local_28[0] == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_28[0];
        bVar2 = (bool)hasExclusiveAccess(local_28[0]);
      } while (!bVar2);
      *local_28[0] = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 != 0) {
        return;
      }
    }
    break;
  case 2:
    pcVar6 = *(code **)(*param_1 + 0x40);
    uVar1 = *(undefined1 *)param_4[1];
    QVariant::QVariant(local_28,param_4[2]);
    local_2c = *(int **)param_4[3];
    if (1 < *local_2c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar2);
      *local_2c = *local_2c + 1;
      DataMemoryBarrier(0xf);
    }
    (*pcVar6)(param_1,uVar1,local_28,&local_2c);
    if (*local_2c != 0) {
      if (*local_2c == -1) goto LAB_002a1df8;
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_2c + -1;
        bVar2 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar2);
      *local_2c = iVar5;
LAB_002a1de8:
      DataMemoryBarrier(0xf);
      if (iVar5 != 0) goto LAB_002a1df8;
    }
    goto LAB_002a1eac;
  case 3:
    pcVar6 = *(code **)(*param_1 + 0x44);
    uVar1 = *(undefined1 *)param_4[1];
    QVariant::QVariant(local_28,param_4[2]);
    local_2c = *(int **)param_4[3];
    if (1 < *local_2c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar2);
      *local_2c = *local_2c + 1;
      DataMemoryBarrier(0xf);
    }
    (*pcVar6)(param_1,uVar1,local_28,&local_2c);
    if (*local_2c != 0) {
      if (*local_2c == -1) goto LAB_002a1df8;
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_2c + -1;
        bVar2 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar2);
      *local_2c = iVar5;
      goto LAB_002a1de8;
    }
LAB_002a1eac:
    QArrayData::deallocate(local_2c,2,4);
LAB_002a1df8:
    QVariant::~QVariant(local_28);
    return;
  default:
    goto switchD_002a1b98_default;
  }
  QArrayData::deallocate(piVar3,2,4);
switchD_002a1b98_default:
  return;
}

// 0x002a1f18  HandlerBaseClass::qt_metacast(char const*)
undefined4
HandlerBaseClass::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_002a1f64 + 0x2a1fdc));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x002a1f68  HandlerBaseClass::qt_metacall(QMetaObject::Call, int, void**)
int HandlerBaseClass::qt_metacall
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = param_4;
  iVar1 = QObject::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 4) {
        HandlerBaseClass::qt_static_metacall
                  (param_1,0,iVar1,param_4,puVar2);
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 < 4) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -4;
  }
  return iVar1;
}

// 0x002a1fd4  HandlerBaseClass::reponseString() const
undefined4 HandlerBaseClass::reponseString(undefined4 param_1,int param_2)

{
  QVariant::toString(param_1,param_2 + 0x48);
  return param_1;
}

// 0x002a1fec  HandlerBaseClass::requestString() const
undefined4 HandlerBaseClass::requestString(undefined4 param_1,int param_2)

{
  QVariant::toString(param_1,param_2 + 0x38);
  return param_1;
}
