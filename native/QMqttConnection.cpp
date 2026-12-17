// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x000eef14  QMqttConnection::transportConnectionClosed()
void QMqttConnection::transportConnectionClosed
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  QByteArray::clear(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x20) = 0;
  QBasicTimer::stop(param_1 + 0x50);
  *(undefined4 *)(param_1 + 0x54) = 0;
  if (*(int *)(param_1 + 0x4c) == 0) {
    QMqttClientPrivate::setStateAndError
              (*(undefined4 *)(param_1 + 0x14),0,0,param_4);
    return;
  }
  QMqttClientPrivate::setStateAndError
            (*(undefined4 *)(param_1 + 0x14),0,0x100,param_4);
  return;
}

// 0x000ef388  QMqttConnection::QMqttConnection(QObject*)
int * QMqttConnection::QMqttConnection(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = DAT_000ef438;
  QObject::QObject();
  iVar3 = iVar3 + 0xef3a8;
  iVar2 = *(int *)(iVar3 + DAT_000ef43c);
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = iVar2 + 8;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[5] = 0;
  QSslConfiguration::QSslConfiguration(param_1 + 6);
  iVar2 = DAT_000ef444;
  iVar1 = *(int *)(iVar3 + DAT_000ef440);
  param_1[7] = iVar1;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined1 *)((int)param_1 + 0x31) = 0;
  *(undefined1 *)((int)param_1 + 0x32) = 0;
  param_1[0xd] = 0;
  iVar3 = *(int *)(iVar3 + iVar2);
  param_1[0x16] = iVar1;
  param_1[0xe] = iVar3;
  param_1[0xf] = iVar3;
  param_1[0x10] = iVar3;
  param_1[0x11] = iVar3;
  param_1[0x12] = iVar3;
  param_1[0x17] = iVar1;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  return param_1;
}

// 0x000ef448  QMqttConnection::setTransport(QIODevice*, QMqttClient::TransportType)
void QMqttConnection::setTransport
               (int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined1 auStack_78 [4];
  undefined4 local_74;
  undefined4 local_70;
  int local_6c [3];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  iVar4 = DAT_000ef7a0 + 0xef45c;
  iVar1 = lcMqttConnection();
  if (*(char *)(iVar1 + 8) != '\0') {
    iVar1 = lcMqttConnection();
    local_2c = *(undefined4 *)(iVar1 + 4);
    local_3c = 2;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    QMessageLogger::debug(&local_54,&local_3c);
    piVar2 = (int *)QDebug::operator<<(&local_54,DAT_000ef7a4 + 0xef4d4);
    local_4c = *piVar2;
    *(int *)(local_4c + 0xc) = *(int *)(local_4c + 0xc) + 1;
    operator<<(&local_44,&local_4c,param_2);
    piVar2 = (int *)QDebug::operator<<(&local_44,DAT_000ef7a8 + 0xef510);
    QTextStream::operator<<(*piVar2,param_3);
    if (*(char *)(*piVar2 + 0x14) != '\0') {
      QTextStream::operator<<(*piVar2,0x20);
    }
    QDebug::~QDebug(&local_44);
    QDebug::~QDebug(&local_4c);
    QDebug::~QDebug(&local_54);
  }
  if (*(int *)(param_1 + 8) == 0) {
    local_88 = *(undefined4 *)(iVar4 + DAT_000ef7ac);
    local_90 = *(undefined4 *)(iVar4 + DAT_000ef7b4);
    iVar1 = *(int *)(iVar4 + DAT_000ef7b0);
    local_80 = *(undefined4 *)(iVar4 + DAT_000ef7b8);
    local_84 = *(undefined4 *)(iVar4 + DAT_000ef7bc);
  }
  else {
    local_88 = *(undefined4 *)(iVar4 + DAT_000ef7ac);
    local_70 = 0;
    iVar1 = *(int *)(iVar4 + DAT_000ef7b0);
    local_6c[1] = 0;
    local_90 = *(undefined4 *)(iVar4 + DAT_000ef7b4);
    local_74 = local_88;
    local_6c[0] = iVar1;
    QObject::disconnectImpl
              (*(int *)(param_1 + 8),&local_74,param_1,local_6c,local_90);
    local_80 = *(undefined4 *)(iVar4 + DAT_000ef7b8);
    local_60 = 0;
    local_84 = *(undefined4 *)(iVar4 + DAT_000ef7bc);
    local_58 = 0;
    local_6c[2] = local_80;
    local_5c = local_84;
    QObject::disconnectImpl
              (*(undefined4 *)(param_1 + 8),local_6c + 2,param_1,&local_5c,local_90);
    if ((*(char *)(param_1 + 0x10) != '\0') && (*(int **)(param_1 + 8) != (int *)0x0)) {
      (**(code **)(**(int **)(param_1 + 8) + 0x10))();
    }
  }
  *(undefined4 *)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0xc) = param_3;
  *(undefined1 *)(param_1 + 0x10) = 0;
  local_54 = local_88;
  local_50 = 0;
  local_48 = 0;
  local_4c = iVar1;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar1 = DAT_000ef7c0;
  *puVar3 = 1;
  uVar5 = *(undefined4 *)(iVar4 + iVar1);
  puVar3[3] = local_48;
  puVar3[2] = local_4c;
  puVar3[1] = uVar5;
  QObject::connectImpl
            (&local_3c,param_2,&local_54,param_1,&local_4c,puVar3,0,0,local_90);
  QMetaObject::Connection::~Connection(&local_3c);
  uVar6 = *(undefined4 *)(param_1 + 8);
  local_44 = local_80;
  local_40 = 0;
  local_3c = local_84;
  local_38 = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[2] = local_3c;
  puVar3[1] = uVar5;
  *puVar3 = 1;
  puVar3[3] = local_38;
  QObject::connectImpl
            (auStack_78,uVar6,&local_44,param_1,&local_3c,puVar3,0,0,local_90);
  QMetaObject::Connection::~Connection(auStack_78);
  return;
}

// 0x000ef7c4  QMqttConnection::transport() const
undefined4 QMqttConnection::transport(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}

// 0x000ef7cc  QMqttConnection::ensureTransport(bool)
undefined4 QMqttConnection::ensureTransport(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 auStack_88 [4];
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  int local_70;
  undefined4 local_6c;
  int local_68;
  undefined4 local_64;
  undefined4 local_60;
  int local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  iVar7 = DAT_000efcc0;
  iVar2 = lcMqttConnection();
  iVar7 = iVar7 + 0xef7f0;
  if (*(char *)(iVar2 + 8) != '\0') {
    iVar2 = lcMqttConnection();
    local_2c = *(undefined4 *)(iVar2 + 4);
    local_3c = 2;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    QMessageLogger::debug(&local_54,&local_3c);
    piVar3 = (int *)QDebug::operator<<(&local_54,DAT_000efcc4 + 0xef888);
    local_4c = *piVar3;
    uVar5 = *(undefined4 *)(param_1 + 8);
    *(int *)(local_4c + 0xc) = *(int *)(local_4c + 0xc) + 1;
    operator<<(&local_44,&local_4c,uVar5);
    QDebug::~QDebug(&local_44);
    QDebug::~QDebug(&local_4c);
    QDebug::~QDebug(&local_54);
  }
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    if (*(char *)(param_1 + 0x10) == '\0') {
      return 1;
    }
    (**(code **)(**(int **)(param_1 + 8) + 0x10))();
  }
  if ((*(int *)(*(int *)(*(int *)(param_1 + 0x14) + 0x44) + 4) == 0) ||
     (*(short *)(*(int *)(param_1 + 0x14) + 0x48) == 0)) {
    iVar7 = lcMqttConnection();
    if (*(char *)(iVar7 + 8) != '\0') {
      iVar7 = lcMqttConnection();
      local_2c = *(undefined4 *)(iVar7 + 4);
      local_3c = 2;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      QMessageLogger::debug(&local_44,&local_3c);
      QDebug::operator<<(&local_44,DAT_000efcc8 + 0xef90c);
      QDebug::~QDebug(&local_44);
    }
    return 0;
  }
  if (param_2 == 0) {
    uVar5 = operator new(8);
    QTcpSocket::QTcpSocket(uVar5,0);
    *(undefined4 *)(param_1 + 8) = uVar5;
    uVar6 = 1;
    *(undefined1 *)(param_1 + 0x10) = 1;
  }
  else {
    uVar5 = operator new(8);
    QSslSocket::QSslSocket(uVar5,0);
    *(undefined4 *)(param_1 + 8) = uVar5;
    uVar6 = 2;
    *(undefined1 *)(param_1 + 0x10) = 1;
  }
  iVar2 = DAT_000efccc;
  *(undefined4 *)(param_1 + 0xc) = uVar6;
  uVar6 = *(undefined4 *)(iVar7 + iVar2);
  iVar2 = QMetaObject::cast(uVar6,uVar5);
  if (iVar2 == 0) {
    local_74 = *(undefined4 *)(iVar7 + DAT_000efd00);
    local_6c = *(undefined4 *)(iVar7 + DAT_000efcd4);
    local_70 = iVar2;
    local_68 = iVar2;
    puVar4 = (undefined4 *)operator new(0x10);
    iVar2 = DAT_000efcd8;
    *puVar4 = 1;
    uVar8 = *(undefined4 *)(iVar7 + iVar2);
    puVar4[2] = local_6c;
    iVar2 = DAT_000efcdc;
    puVar4[1] = uVar8;
    puVar4[3] = local_68;
    uVar6 = *(undefined4 *)(iVar7 + iVar2);
    QObject::connectImpl
              (&local_3c,uVar5,&local_74,param_1,&local_6c,puVar4,0,0,uVar6);
    QMetaObject::Connection::~Connection(&local_3c);
  }
  else {
    local_84 = *(undefined4 *)(iVar7 + DAT_000efcd0);
    local_80 = 0;
    local_7c = *(undefined4 *)(iVar7 + DAT_000efcd4);
    local_78 = 0;
    puVar4 = (undefined4 *)operator new(0x10);
    iVar1 = DAT_000efcd8;
    *puVar4 = 1;
    uVar8 = *(undefined4 *)(iVar7 + iVar1);
    puVar4[2] = local_7c;
    puVar4[3] = local_78;
    puVar4[1] = uVar8;
    QObject::connectImpl
              (&local_3c,iVar2,&local_84,param_1,&local_7c,puVar4,0,0,uVar6);
    QMetaObject::Connection::~Connection(&local_3c);
    uVar6 = *(undefined4 *)(iVar7 + DAT_000efcdc);
  }
  local_64 = *(undefined4 *)(iVar7 + DAT_000efce0);
  local_60 = 0;
  iVar2 = *(int *)(iVar7 + DAT_000efce4);
  local_58 = 0;
  local_5c = iVar2;
  puVar4 = (undefined4 *)operator new(0x10);
  puVar4[3] = local_58;
  puVar4[2] = local_5c;
  puVar4[1] = uVar8;
  *puVar4 = 1;
  QObject::connectImpl
            (&local_3c,uVar5,&local_64,param_1,&local_5c,puVar4,0,0,uVar6);
  QMetaObject::Connection::~Connection(&local_3c);
  QObject::connect
            (&local_3c,uVar5,DAT_000efcec + 0xefab0,param_1,DAT_000efce8 + 0xefaa4,0);
  QMetaObject::Connection::~Connection(&local_3c);
  local_54 = *(undefined4 *)(iVar7 + DAT_000efcf0);
  uVar5 = *(undefined4 *)(param_1 + 8);
  local_50 = 0;
  local_48 = 0;
  local_4c = iVar2;
  puVar4 = (undefined4 *)operator new(0x10);
  iVar2 = DAT_000efcf4;
  puVar4[2] = local_4c;
  *puVar4 = 1;
  puVar4[1] = uVar8;
  puVar4[3] = local_48;
  uVar6 = *(undefined4 *)(iVar7 + iVar2);
  QObject::connectImpl
            (&local_3c,uVar5,&local_54,param_1,&local_4c,puVar4,0,0,uVar6);
  QMetaObject::Connection::~Connection(&local_3c);
  local_44 = *(undefined4 *)(iVar7 + DAT_000efcf8);
  local_40 = 0;
  local_3c = *(undefined4 *)(iVar7 + DAT_000efcfc);
  uVar5 = *(undefined4 *)(param_1 + 8);
  local_38 = 0;
  puVar4 = (undefined4 *)operator new(0x10);
  puVar4[3] = local_38;
  puVar4[1] = uVar8;
  *puVar4 = 1;
  puVar4[2] = local_3c;
  QObject::connectImpl
            (auStack_88,uVar5,&local_44,param_1,&local_3c,puVar4,0,0,uVar6);
  QMetaObject::Connection::~Connection(auStack_88);
  return 1;
}

// 0x000efd04  QMqttConnection::setClientPrivate(QMqttClientPrivate*)
void QMqttConnection::setClientPrivate(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  return;
}

// 0x000efd0c  QMqttConnection::cleanSubscriptions()
void QMqttConnection::cleanSubscriptions(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;

  iVar2 = *(int *)(param_1 + 0x38);
  iVar8 = DAT_000f0410 + 0xefd2c;
  if (1 < *(uint *)(iVar2 + 8)) {
    uVar9 = *(undefined4 *)(iVar8 + DAT_000f0414);
    iVar2 = QHashData::detach_helper
                      (iVar2,*(undefined4 *)(iVar8 + DAT_000f0418),uVar9,0x10,4);
    iVar3 = *(int *)(param_1 + 0x38);
    piVar5 = (int *)(iVar3 + 8);
    if (*(int *)(iVar3 + 8) == 0) {
LAB_000f0328:
      QHashData::free_helper(iVar3,uVar9);
    }
    else if (*(int *)(iVar3 + 8) != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        iVar3 = *(int *)(param_1 + 0x38);
        goto LAB_000f0328;
      }
    }
    *(int *)(param_1 + 0x38) = iVar2;
  }
  piVar5 = *(int **)(iVar2 + 4);
  if (*(int *)(iVar2 + 0x18) == 0) {
LAB_000efdec:
    iVar3 = iVar2;
  }
  else {
    iVar3 = *piVar5;
    if (iVar2 == iVar3) {
      iVar6 = 0;
      do {
        if (iVar6 == *(int *)(iVar2 + 0x18) + -1) goto LAB_000efdec;
        piVar5 = piVar5 + 1;
        iVar3 = *piVar5;
        iVar6 = iVar6 + 1;
      } while (iVar2 == iVar3);
    }
  }
  if (1 < *(uint *)(iVar2 + 8)) {
    uVar9 = *(undefined4 *)(iVar8 + DAT_000f0414);
    iVar2 = QHashData::detach_helper
                      (iVar2,*(undefined4 *)(iVar8 + DAT_000f0418),uVar9,0x10,4);
    iVar6 = *(int *)(param_1 + 0x38);
    piVar5 = (int *)(iVar6 + 8);
    if (*(int *)(iVar6 + 8) == 0) {
LAB_000f031c:
      QHashData::free_helper(iVar6,uVar9);
    }
    else if (*(int *)(iVar6 + 8) != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) {
        iVar6 = *(int *)(param_1 + 0x38);
        goto LAB_000f031c;
      }
    }
    *(int *)(param_1 + 0x38) = iVar2;
  }
  if (iVar3 != iVar2) {
    do {
      QMqttSubscription::setState(*(undefined4 *)(iVar3 + 0xc),0);
      iVar3 = QHashData::nextNode(iVar3);
    } while (iVar3 != iVar2);
    iVar3 = *(int *)(param_1 + 0x38);
  }
  piVar5 = (int *)(iVar3 + 8);
  iVar2 = *(int *)(iVar8 + DAT_000f041c);
  *(int *)(param_1 + 0x38) = iVar2;
  if (*(int *)(iVar3 + 8) == 0) {
LAB_000f03d8:
    QHashData::free_helper(iVar3,*(undefined4 *)(iVar8 + DAT_000f0414));
  }
  else if (*(int *)(iVar3 + 8) != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_000f03d8;
  }
  if (*(int *)(iVar2 + 8) == 0) {
LAB_000f03c4:
    QHashData::free_helper(iVar2,*(undefined4 *)(iVar8 + DAT_000f0414));
  }
  else if (*(int *)(iVar2 + 8) != -1) {
    piVar5 = (int *)(iVar2 + 8);
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_000f03c4;
  }
  iVar3 = *(int *)(param_1 + 0x3c);
  if (1 < *(uint *)(iVar3 + 8)) {
    uVar9 = *(undefined4 *)(iVar8 + DAT_000f0414);
    iVar3 = QHashData::detach_helper
                      (iVar3,*(undefined4 *)(iVar8 + DAT_000f0418),uVar9,0x10,4);
    iVar6 = *(int *)(param_1 + 0x3c);
    piVar5 = (int *)(iVar6 + 8);
    if (*(int *)(iVar6 + 8) == 0) {
LAB_000f0310:
      QHashData::free_helper(iVar6,uVar9);
    }
    else if (*(int *)(iVar6 + 8) != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) {
        iVar6 = *(int *)(param_1 + 0x3c);
        goto LAB_000f0310;
      }
    }
    *(int *)(param_1 + 0x3c) = iVar3;
  }
  piVar5 = *(int **)(iVar3 + 4);
  if (*(int *)(iVar3 + 0x18) == 0) {
    iVar6 = iVar3;
  }
  else {
    iVar6 = *piVar5;
    if (iVar6 == iVar3) {
      iVar7 = 0;
      do {
        if (iVar7 == *(int *)(iVar3 + 0x18) + -1) goto LAB_000effec;
        piVar5 = piVar5 + 1;
        iVar4 = *piVar5;
        iVar7 = iVar7 + 1;
      } while (iVar6 == iVar4);
    }
    else {
      iVar4 = iVar6;
    }
    iVar6 = iVar4;
  }
LAB_000effec:
  if (1 < *(uint *)(iVar3 + 8)) {
    uVar9 = *(undefined4 *)(iVar8 + DAT_000f0414);
    iVar3 = QHashData::detach_helper
                      (iVar3,*(undefined4 *)(iVar8 + DAT_000f0418),uVar9,0x10,4);
    iVar7 = *(int *)(param_1 + 0x3c);
    piVar5 = (int *)(iVar7 + 8);
    if (*(int *)(iVar7 + 8) == 0) {
LAB_000f0340:
      QHashData::free_helper(iVar7,uVar9);
    }
    else if (*(int *)(iVar7 + 8) != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) {
        iVar7 = *(int *)(param_1 + 0x3c);
        goto LAB_000f0340;
      }
    }
    *(int *)(param_1 + 0x3c) = iVar3;
  }
  if (iVar6 != iVar3) {
    do {
      QMqttSubscription::setState(*(undefined4 *)(iVar6 + 0xc),0);
      iVar6 = QHashData::nextNode(iVar6);
    } while (iVar6 != iVar3);
    iVar6 = *(int *)(param_1 + 0x3c);
  }
  *(int *)(param_1 + 0x3c) = iVar2;
  piVar5 = (int *)(iVar6 + 8);
  if (*(int *)(iVar6 + 8) == 0) {
LAB_000f0370:
    QHashData::free_helper(iVar6,*(undefined4 *)(iVar8 + DAT_000f0414));
    iVar3 = *(int *)(iVar2 + 8);
    if (iVar3 != 0) goto LAB_000f00e4;
LAB_000f0388:
    QHashData::free_helper(iVar2,*(undefined4 *)(iVar8 + DAT_000f0414));
  }
  else {
    if (*(int *)(iVar6 + 8) != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_000f0370;
    }
    iVar3 = *(int *)(iVar2 + 8);
    if (iVar3 == 0) goto LAB_000f0388;
LAB_000f00e4:
    if (iVar3 != -1) {
      piVar5 = (int *)(iVar2 + 8);
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_000f0388;
    }
  }
  iVar3 = *(int *)(param_1 + 0x40);
  if (1 < *(uint *)(iVar3 + 8)) {
    uVar9 = *(undefined4 *)(iVar8 + DAT_000f0420);
    iVar3 = QHashData::detach_helper
                      (iVar3,*(undefined4 *)(iVar8 + DAT_000f0424),uVar9,0x10,4);
    iVar6 = *(int *)(param_1 + 0x40);
    piVar5 = (int *)(iVar6 + 8);
    if (*(int *)(iVar6 + 8) == 0) {
LAB_000f0334:
      QHashData::free_helper(iVar6,uVar9);
    }
    else if (*(int *)(iVar6 + 8) != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) {
        iVar6 = *(int *)(param_1 + 0x40);
        goto LAB_000f0334;
      }
    }
    *(int *)(param_1 + 0x40) = iVar3;
  }
  piVar5 = *(int **)(iVar3 + 4);
  if (*(int *)(iVar3 + 0x18) == 0) {
    iVar6 = iVar3;
  }
  else {
    iVar6 = *piVar5;
    if (iVar6 == iVar3) {
      iVar7 = 0;
      do {
        if (iVar7 == *(int *)(iVar3 + 0x18) + -1) goto LAB_000f01e0;
        piVar5 = piVar5 + 1;
        iVar4 = *piVar5;
        iVar7 = iVar7 + 1;
      } while (iVar6 == iVar4);
    }
    else {
      iVar4 = iVar6;
    }
    iVar6 = iVar4;
  }
LAB_000f01e0:
  if (1 < *(uint *)(iVar3 + 8)) {
    uVar9 = *(undefined4 *)(iVar8 + DAT_000f0420);
    iVar3 = QHashData::detach_helper
                      (iVar3,*(undefined4 *)(iVar8 + DAT_000f0424),uVar9,0x10,4);
    iVar7 = *(int *)(param_1 + 0x40);
    piVar5 = (int *)(iVar7 + 8);
    if (*(int *)(iVar7 + 8) == 0) {
LAB_000f034c:
      QHashData::free_helper(iVar7,uVar9);
    }
    else if (*(int *)(iVar7 + 8) != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) {
        iVar7 = *(int *)(param_1 + 0x40);
        goto LAB_000f034c;
      }
    }
    *(int *)(param_1 + 0x40) = iVar3;
  }
  if (iVar3 != iVar6) {
    do {
      QMqttSubscription::setState(*(undefined4 *)(iVar6 + 0xc),0);
      iVar6 = QHashData::nextNode(iVar6);
    } while (iVar6 != iVar3);
    iVar3 = *(int *)(param_1 + 0x40);
  }
  *(int *)(param_1 + 0x40) = iVar2;
  piVar5 = (int *)(iVar3 + 8);
  if (*(int *)(iVar3 + 8) == 0) {
LAB_000f03b4:
    QHashData::free_helper(iVar3,*(undefined4 *)(iVar8 + DAT_000f0420));
  }
  else if (*(int *)(iVar3 + 8) != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_000f03b4;
  }
  if (*(int *)(iVar2 + 8) == 0) {
LAB_000f039c:
    QHashData::free_helper(iVar2,*(undefined4 *)(iVar8 + DAT_000f0420));
    return;
  }
  if (*(int *)(iVar2 + 8) != -1) {
    piVar5 = (int *)(iVar2 + 8);
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_000f039c;
  }
  return;
}

// 0x000f0428  QMqttConnection::closeConnection(QMqttClient::ClientError)
void QMqttConnection::closeConnection
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar5 = DAT_000f0544 + 0xf0448;
  QByteArray::clear(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x20) = 0;
  QBasicTimer::stop(param_1 + 0x50);
  iVar6 = DAT_000f0548;
  iVar2 = *(int *)(param_1 + 0x40);
  *(undefined4 *)(param_1 + 0x54) = 0;
  iVar6 = *(int *)(iVar5 + iVar6);
  piVar3 = (int *)(iVar2 + 8);
  *(int *)(param_1 + 0x40) = iVar6;
  if (*(int *)(iVar2 + 8) == 0) {
LAB_000f0534:
    QHashData::free_helper(iVar2,*(undefined4 *)(iVar5 + DAT_000f054c));
  }
  else if (*(int *)(iVar2 + 8) != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_000f0534;
  }
  if (*(int *)(iVar6 + 8) != 0) {
    if (*(int *)(iVar6 + 8) == -1) goto LAB_000f04e0;
    piVar3 = (int *)(iVar6 + 8);
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_000f04e0;
  }
  QHashData::free_helper(iVar6,*(undefined4 *)(iVar5 + DAT_000f054c));
LAB_000f04e0:
  *(undefined4 *)(param_1 + 0x4c) = 0;
  QObject::disconnect(*(undefined4 *)(param_1 + 8),0,0,0);
  (**(code **)(**(int **)(param_1 + 8) + 0x38))();
  QMqttClientPrivate::setStateAndError
            (*(undefined4 *)(param_1 + 0x14),0,param_2,param_4);
  return;
}

// 0x000f0550  QMqttConnection::transportError(QAbstractSocket::SocketError)
void QMqttConnection::transportError
               (undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_38 [4];
  int local_34;
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  iVar1 = lcMqttConnection();
  if (*(char *)(iVar1 + 8) != '\0') {
    iVar1 = lcMqttConnection();
    local_1c = *(undefined4 *)(iVar1 + 4);
    local_2c = 2;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    QMessageLogger::debug(auStack_38,&local_2c);
    piVar2 = (int *)QDebug::operator<<(auStack_38,DAT_000f0628 + 0xf0634);
    local_34 = *piVar2;
    *(int *)(local_34 + 0xc) = *(int *)(local_34 + 0xc) + 1;
    operator<<(auStack_30,&local_34,param_2);
    QDebug::~QDebug(auStack_30);
    QDebug::~QDebug(&local_34);
    QDebug::~QDebug(auStack_38);
  }
  QMqttConnection::closeConnection(param_1,0x100);
  return;
}

// 0x000f062c  QMqttConnection::readBuffer(char*, unsigned long long)
undefined4 QMqttConnection::readBuffer(int param_1,void *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  int local_3c;
  int *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  iVar4 = *(int *)(param_1 + 0x1c);
  uVar3 = *(int *)(iVar4 + 4) - *(int *)(param_1 + 0x20);
  uVar1 = (int)uVar3 >> 0x1f;
  bVar5 = param_4 <= uVar1;
  if (uVar1 == param_4) {
    bVar5 = param_3 <= uVar3;
  }
  if (bVar5) {
    memcpy(param_2,(void *)(iVar4 + *(int *)(param_1 + 0x20) + *(int *)(iVar4 + 0xc)),param_3);
    *(uint *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + param_3;
    return 1;
  }
  iVar4 = lcMqttConnection();
  if (*(char *)(iVar4 + 8) == '\0') goto LAB_000f0754;
  iVar4 = lcMqttConnection();
  local_24 = *(undefined4 *)(iVar4 + 4);
  local_34 = 2;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  QMessageLogger::debug(&local_3c,&local_34);
  iVar4 = local_3c;
  QString::fromUtf8_helper(&local_38,DAT_000f07ac + 0xf06f0,0x2a);
  QTextStream::operator<<(iVar4,&local_38);
  if (*local_38 == 0) {
LAB_000f076c:
    QArrayData::deallocate(local_38,2,4);
    cVar2 = *(char *)(local_3c + 0x14);
  }
  else {
    if (*local_38 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_38;
        bVar5 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar5);
      *local_38 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_000f076c;
    }
    cVar2 = *(char *)(local_3c + 0x14);
  }
  if (cVar2 != '\0') {
    QTextStream::operator<<(local_3c,0x20);
  }
  QDebug::~QDebug(&local_3c);
LAB_000f0754:
  QMqttConnection::closeConnection(param_1,0x101);
  return 0;
}

// 0x000f07b0  QMqttConnection::readBuffer(unsigned long long)
undefined4 *
QMqttConnection::readBuffer(undefined4 *param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  undefined1 auStack_38 [4];
  int *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  iVar2 = *(int *)(param_2 + 0x1c);
  uVar3 = *(int *)(iVar2 + 4) - *(int *)(param_2 + 0x20);
  iVar4 = DAT_000f0914 + 0xf07e4;
  uVar1 = (int)uVar3 >> 0x1f;
  bVar5 = param_4 <= uVar1;
  if (uVar1 == param_4) {
    bVar5 = param_3 <= uVar3;
  }
  if (!bVar5) {
    iVar2 = lcMqttConnection();
    if (*(char *)(iVar2 + 8) != '\0') {
      iVar2 = lcMqttConnection();
      local_24 = *(undefined4 *)(iVar2 + 4);
      local_34 = (int *)0x2;
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      QMessageLogger::debug(auStack_38,&local_34);
      QDebug::operator<<(auStack_38,DAT_000f091c + 0xf08dc);
      QDebug::~QDebug(auStack_38);
    }
    QMqttConnection::closeConnection(param_2,0x101);
    *param_1 = *(undefined4 *)(iVar4 + DAT_000f0918);
    return param_1;
  }
  QByteArray::QByteArray(&local_34,iVar2 + *(int *)(param_2 + 0x20) + *(int *)(iVar2 + 0xc),param_3)
  ;
  iVar2 = DAT_000f0918;
  *(uint *)(param_2 + 0x20) = *(int *)(param_2 + 0x20) + param_3;
  *param_1 = local_34;
  local_34 = *(int **)(iVar4 + iVar2);
  if (*local_34 == 0) {
LAB_000f0870:
    QArrayData::deallocate(local_34,1,4);
    return param_1;
  }
  if (*local_34 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_34;
      bVar5 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar5);
    *local_34 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_000f0870;
  }
  return param_1;
}

// 0x000f0920  QMqttConnection::writePacketToTransport(QMqttControlPacket const&)
undefined4 QMqttConnection::writePacketToTransport(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  longlong lVar4;
  int local_38;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  QMqttControlPacket::serialize(&local_38);
  iVar1 = lcMqttConnectionVerbose();
  if (*(char *)(iVar1 + 8) != '\0') {
    iVar1 = lcMqttConnectionVerbose();
    local_1c = *(undefined4 *)(iVar1 + 4);
    local_2c = 2;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    QMessageLogger::debug(auStack_34,&local_2c);
    uVar2 = QDebug::operator<<(auStack_34,DAT_000f0a9c + 0xf0a54);
    piVar3 = (int *)QDebug::operator<<(uVar2,DAT_000f0aa0 + 0xf099c);
    QTextStream::operator<<(*piVar3,*(undefined4 *)(local_38 + 4));
    if (*(char *)(*piVar3 + 0x14) != '\0') {
      QTextStream::operator<<(*piVar3,0x20);
    }
    QDebug::~QDebug(auStack_34);
  }
  lVar4 = QIODevice::write
                    (*(undefined4 *)(param_1 + 8),local_38 + *(int *)(local_38 + 0xc),
                     *(int *)(local_38 + 4),*(int *)(local_38 + 4) >> 0x1f);
  if (lVar4 == -1) {
    iVar1 = lcMqttConnection();
    if (*(char *)(iVar1 + 8) != '\0') {
      iVar1 = lcMqttConnection();
      local_1c = *(undefined4 *)(iVar1 + 4);
      local_2c = 2;
      local_28 = 0;
      local_24 = 0;
      local_20 = 0;
      QMessageLogger::debug(auStack_30,&local_2c);
      QDebug::operator<<(auStack_30,DAT_000f0aa4 + 0xf0a70);
      QDebug::~QDebug(auStack_30);
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  QByteArray::~QByteArray(&local_38);
  return uVar2;
}

// 0x000f0aa8  QMqttConnection::sendControlPublishAcknowledge(unsigned short)
undefined4
QMqttConnection::sendControlPublishAcknowledge(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int local_3c;
  int *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  iVar3 = lcMqttConnection();
  if (*(char *)(iVar3 + 8) == '\0') goto LAB_000f0ba0;
  iVar3 = lcMqttConnection();
  local_24 = *(undefined4 *)(iVar3 + 4);
  local_34 = 2;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  QMessageLogger::debug(&local_3c,&local_34);
  iVar3 = local_3c;
  QString::fromUtf8_helper(&local_38,&UNK_000f0c30 + DAT_000f0c38,0x3c);
  QTextStream::operator<<(iVar3,&local_38);
  if (*local_38 == 0) {
LAB_000f0bdc:
    QArrayData::deallocate(local_38,2,4);
    cVar1 = *(char *)(local_3c + 0x14);
  }
  else {
    if (*local_38 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_38;
        bVar2 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar2);
      *local_38 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_000f0bdc;
    }
    cVar1 = *(char *)(local_3c + 0x14);
  }
  if (cVar1 != '\0') {
    QTextStream::operator<<(local_3c,0x20);
  }
  QTextStream::operator<<(local_3c,param_2);
  if (*(char *)(local_3c + 0x14) != '\0') {
    QTextStream::operator<<(local_3c,0x20);
  }
  QDebug::~QDebug(&local_3c);
LAB_000f0ba0:
  QMqttControlPacket::QMqttControlPacket(&local_34,0x40);
  QMqttControlPacket::append(&local_34,param_2);
  uVar4 = QMqttConnection::writePacketToTransport(param_1,&local_34);
  QByteArray::~QByteArray(&local_30);
  return uVar4;
}

// 0x000f0c3c  QMqttConnection::sendControlPublishRelease(unsigned short)
undefined4 QMqttConnection::sendControlPublishRelease(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int local_3c;
  int *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  iVar3 = lcMqttConnection();
  if (*(char *)(iVar3 + 8) == '\0') goto LAB_000f0d34;
  iVar3 = lcMqttConnection();
  local_24 = *(undefined4 *)(iVar3 + 4);
  local_34 = 2;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  QMessageLogger::debug(&local_3c,&local_34);
  iVar3 = local_3c;
  QString::fromUtf8_helper(&local_38,DAT_000f0dcc + 0xf0e04,0x38);
  QTextStream::operator<<(iVar3,&local_38);
  if (*local_38 == 0) {
LAB_000f0d70:
    QArrayData::deallocate(local_38,2,4);
    cVar1 = *(char *)(local_3c + 0x14);
  }
  else {
    if (*local_38 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_38;
        bVar2 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar2);
      *local_38 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_000f0d70;
    }
    cVar1 = *(char *)(local_3c + 0x14);
  }
  if (cVar1 != '\0') {
    QTextStream::operator<<(local_3c,0x20);
  }
  QTextStream::operator<<(local_3c,param_2);
  if (*(char *)(local_3c + 0x14) != '\0') {
    QTextStream::operator<<(local_3c,0x20);
  }
  QDebug::~QDebug(&local_3c);
LAB_000f0d34:
  QMqttControlPacket::QMqttControlPacket(&local_34,0x62);
  QMqttControlPacket::append(&local_34,param_2);
  uVar4 = QMqttConnection::writePacketToTransport(param_1,&local_34);
  QByteArray::~QByteArray(&local_30);
  return uVar4;
}

// 0x000f0dd0  QMqttConnection::sendControlPublishReceive(unsigned short)
undefined4 QMqttConnection::sendControlPublishReceive(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int local_3c;
  int *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  iVar3 = lcMqttConnection();
  if (*(char *)(iVar3 + 8) == '\0') goto LAB_000f0ec8;
  iVar3 = lcMqttConnection();
  local_24 = *(undefined4 *)(iVar3 + 4);
  local_34 = 2;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  QMessageLogger::debug(&local_3c,&local_34);
  iVar3 = local_3c;
  QString::fromUtf8_helper(&local_38,DAT_000f0f60 + 0xf0fd8,0x38);
  QTextStream::operator<<(iVar3,&local_38);
  if (*local_38 == 0) {
LAB_000f0f04:
    QArrayData::deallocate(local_38,2,4);
    cVar1 = *(char *)(local_3c + 0x14);
  }
  else {
    if (*local_38 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_38;
        bVar2 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar2);
      *local_38 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_000f0f04;
    }
    cVar1 = *(char *)(local_3c + 0x14);
  }
  if (cVar1 != '\0') {
    QTextStream::operator<<(local_3c,0x20);
  }
  QTextStream::operator<<(local_3c,param_2);
  if (*(char *)(local_3c + 0x14) != '\0') {
    QTextStream::operator<<(local_3c,0x20);
  }
  QDebug::~QDebug(&local_3c);
LAB_000f0ec8:
  QMqttControlPacket::QMqttControlPacket(&local_34,0x50);
  QMqttControlPacket::append(&local_34,param_2);
  uVar4 = QMqttConnection::writePacketToTransport(param_1,&local_34);
  QByteArray::~QByteArray(&local_30);
  return uVar4;
}

// 0x000f0f64  QMqttConnection::sendControlPublishComp(unsigned short)
undefined4 QMqttConnection::sendControlPublishComp(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int local_3c;
  int *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  iVar3 = lcMqttConnection();
  if (*(char *)(iVar3 + 8) == '\0') goto LAB_000f105c;
  iVar3 = lcMqttConnection();
  local_24 = *(undefined4 *)(iVar3 + 4);
  local_34 = 2;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  QMessageLogger::debug(&local_3c,&local_34);
  iVar3 = local_3c;
  QString::fromUtf8_helper(&local_38,DAT_000f10f4 + 0xf11ac,0x35);
  QTextStream::operator<<(iVar3,&local_38);
  if (*local_38 == 0) {
LAB_000f1098:
    QArrayData::deallocate(local_38,2,4);
    cVar1 = *(char *)(local_3c + 0x14);
  }
  else {
    if (*local_38 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_38;
        bVar2 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar2);
      *local_38 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_000f1098;
    }
    cVar1 = *(char *)(local_3c + 0x14);
  }
  if (cVar1 != '\0') {
    QTextStream::operator<<(local_3c,0x20);
  }
  QTextStream::operator<<(local_3c,param_2);
  if (*(char *)(local_3c + 0x14) != '\0') {
    QTextStream::operator<<(local_3c,0x20);
  }
  QDebug::~QDebug(&local_3c);
LAB_000f105c:
  QMqttControlPacket::QMqttControlPacket(&local_34,0x70);
  QMqttControlPacket::append(&local_34,param_2);
  uVar4 = QMqttConnection::writePacketToTransport(param_1,&local_34);
  QByteArray::~QByteArray(&local_30);
  return uVar4;
}

// 0x000f10f8  QMqttConnection::sendControlPingRequest(bool)
int QMqttConnection::sendControlPingRequest(int param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int local_38;
  int *local_34;
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  int local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;

  iVar3 = lcMqttConnection();
  if (*(char *)(iVar3 + 8) == '\0') goto LAB_000f11d0;
  iVar3 = lcMqttConnection();
  local_1c = *(undefined4 *)(iVar3 + 4);
  local_2c = 2;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  QMessageLogger::debug(&local_38,&local_2c);
  iVar3 = local_38;
  QString::fromUtf8_helper(&local_34,&UNK_000f1370 + DAT_000f1394,0x32);
  QTextStream::operator<<(iVar3,&local_34);
  if (*local_34 == 0) {
LAB_000f11ec:
    QArrayData::deallocate(local_34,2,4);
    cVar1 = *(char *)(local_38 + 0x14);
  }
  else {
    if (*local_34 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_34;
        bVar2 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar2);
      *local_34 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_000f11ec;
    }
    cVar1 = *(char *)(local_38 + 0x14);
  }
  if (cVar1 != '\0') {
    QTextStream::operator<<(local_38,0x20);
  }
  QDebug::~QDebug(&local_38);
LAB_000f11d0:
  if (*(int *)(param_1 + 0x4c) == 3) {
    if ((param_2 == 0) && (*(char *)(*(int *)(param_1 + 0x14) + 0xce) != '\0')) {
      iVar3 = lcMqttConnection();
      if (*(char *)(iVar3 + 8) != '\0') {
        iVar3 = lcMqttConnection();
        local_1c = *(undefined4 *)(iVar3 + 4);
        local_2c = 2;
        local_28 = param_2;
        local_24 = param_2;
        local_20 = param_2;
        QMessageLogger::debug(&local_34,&local_2c);
        uVar4 = QDebug::operator<<(&local_34,DAT_000f1398 + 0xf127c);
        QDebug::operator<<(uVar4,DAT_000f139c + 0xf1288);
        QDebug::~QDebug(&local_34);
        return 0;
      }
    }
    else {
      if (*(int *)(param_1 + 0x54) < 2) {
        QMqttControlPacket::QMqttControlPacket(&local_34,0xc0);
        iVar3 = QMqttConnection::writePacketToTransport
                          (param_1,&local_34);
        if (iVar3 == 0) {
          iVar5 = lcMqttConnection();
          if (*(char *)(iVar5 + 8) != '\0') {
            iVar5 = lcMqttConnection();
            local_1c = *(undefined4 *)(iVar5 + 4);
            local_2c = 2;
            local_28 = 0;
            local_24 = 0;
            local_20 = 0;
            QMessageLogger::debug(&local_38,&local_2c);
            QDebug::operator<<(&local_38,DAT_000f13a0 + 0xf134c);
            QDebug::~QDebug(&local_38);
          }
        }
        else {
          *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
        }
        QByteArray::~QByteArray(auStack_30);
        return iVar3;
      }
      QMqttConnection::closeConnection(param_1,3);
    }
  }
  return 0;
}

// 0x000f13a4  QByteArray QMqttConnection::readBufferTyped<QByteArray>(long long*)
undefined4 *
QByteArray QMqttConnection::readBufferTyped<QByteArray>
          (undefined4 *param_1,undefined4 param_2,uint *param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_38 [4];
  uint *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  iVar5 = DAT_000f157c + 0xf13c4;
  uVar2 = unsigned short QMqttConnection::readBufferTyped<unsigned short>(param_2,param_3);
  if ((param_3 == (uint *)0x0) || ((int)(uint)(*param_3 < (uVar2 & 0xffff)) <= (int)param_3[1])) {
    QByteArray::QByteArray(&local_34,uVar2,0);
    if ((*local_34 < 2) && (local_34[3] == 0x10)) {
      uVar4 = 0x10;
    }
    else {
      QByteArray::reallocData
                (&local_34,local_34[1] + 1,(uint)(int)*(char *)((int)local_34 + 0xb) >> 0x1f);
      uVar4 = local_34[3];
    }
    uVar4 = QMqttConnection::readBuffer(param_2,(int)local_34 + uVar4,uVar2 & 0xffff,0);
    if (param_3 == (uint *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = uVar4 & 1;
    }
    if (uVar4 != 0) {
      uVar4 = *param_3;
      *param_3 = uVar4 - (uVar2 & 0xffff);
      param_3[1] = param_3[1] - (uint)(uVar4 < (uVar2 & 0xffff));
    }
    iVar3 = DAT_000f1584;
    *param_1 = local_34;
    local_34 = *(uint **)(iVar5 + iVar3);
    if (*local_34 == 0) {
LAB_000f1538:
      QArrayData::deallocate(local_34,1,4);
      return param_1;
    }
    if (*local_34 != 0xffffffff) {
      DataMemoryBarrier(0xf);
      do {
        uVar2 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = uVar2 - 1;
      DataMemoryBarrier(0xf);
      if (uVar2 - 1 == 0) goto LAB_000f1538;
    }
  }
  else {
    iVar3 = lcMqttConnection();
    if (*(char *)(iVar3 + 9) != '\0') {
      iVar3 = lcMqttConnection();
      local_24 = *(undefined4 *)(iVar3 + 4);
      local_34 = (uint *)0x2;
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      QMessageLogger::warning(auStack_38,&local_34);
      QDebug::operator<<(auStack_38,DAT_000f1580 + 0xf1444);
      QDebug::~QDebug(auStack_38);
    }
    *param_1 = *(undefined4 *)(iVar5 + DAT_000f1584);
  }
  return param_1;
}

// 0x000f1588  QString QMqttConnection::readBufferTyped<QString>(long long*)
undefined4 * QString QMqttConnection::readBufferTyped<QString>(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  size_t sVar3;
  char *pcVar4;
  int iVar5;
  char *__s;
  int *local_14;

  iVar5 = DAT_000f16ac + 0xf15a8;
  QByteArray QMqttConnection::readBufferTyped<QByteArray>(&local_14);
  iVar2 = QByteArray::isNull(&local_14);
  if (iVar2 == 0) {
    __s = (char *)((int)local_14 + local_14[3]);
    if (__s == (char *)0x0) {
      sVar3 = 0;
    }
    else {
      sVar3 = 0;
      if ((local_14[1] != 0) && (sVar3 = 0, *(char *)((int)local_14 + local_14[3]) != '\0')) {
        pcVar4 = __s;
        do {
          pcVar4 = pcVar4 + 1;
          sVar3 = (int)pcVar4 - (int)__s;
          if (pcVar4 == __s + local_14[1]) break;
        } while (*pcVar4 != '\0');
        if (sVar3 == 0xffffffff) {
          sVar3 = strlen(__s);
        }
      }
    }
    QString::fromUtf8_helper(param_1,__s,sVar3);
  }
  else {
    *param_1 = *(undefined4 *)(iVar5 + DAT_000f16b0);
  }
  if (*local_14 == 0) {
LAB_000f1668:
    QArrayData::deallocate(local_14,1,4);
    return param_1;
  }
  if (*local_14 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_14;
      bVar1 = (bool)hasExclusiveAccess(local_14);
    } while (!bVar1);
    *local_14 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_000f1668;
  }
  return param_1;
}

// 0x000f16b4  QMqttConnection::readVariableByteInteger(long long*)
uint QMqttConnection::readVariableByteInteger(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int local_34;
  int *local_30;
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  undefined4 local_1c;

  uVar3 = unsigned char QMqttConnection::readBufferTyped<unsigned char>();
  uVar6 = uVar3 & 0x7f;
  uVar4 = 4;
  iVar5 = 0x80;
  do {
    if ((uVar3 & 0x80) == 0) {
      return uVar6;
    }
    uVar3 = unsigned char QMqttConnection::readBufferTyped<unsigned char>(param_1,param_2);
    uVar4 = uVar4 - 1 & 0xff;
    uVar6 = iVar5 * (uVar3 & 0x7f) + uVar6;
    iVar5 = iVar5 << 7;
  } while (uVar4 != 0);
  iVar5 = lcMqttConnection();
  if (*(char *)(iVar5 + 8) == '\0') goto LAB_000f17c0;
  iVar5 = lcMqttConnection();
  local_1c = *(undefined4 *)(iVar5 + 4);
  local_2c = 2;
  local_28 = uVar4;
  local_24 = uVar4;
  local_20 = uVar4;
  QMessageLogger::debug(&local_34,&local_2c);
  iVar5 = local_34;
  QString::fromUtf8_helper(&local_30,DAT_000f1824 + 0xf175c,0x29);
  QTextStream::operator<<(iVar5,&local_30);
  if (*local_30 == 0) {
LAB_000f17d8:
    QArrayData::deallocate(local_30,2,4);
    cVar1 = *(char *)(local_34 + 0x14);
  }
  else {
    if (*local_30 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_30;
        bVar2 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar2);
      *local_30 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_000f17d8;
    }
    cVar1 = *(char *)(local_34 + 0x14);
  }
  if (cVar1 != '\0') {
    QTextStream::operator<<(local_34,0x20);
  }
  QDebug::~QDebug(&local_34);
LAB_000f17c0:
  QMqttConnection::closeConnection(param_1,0x101);
  return 0xffffffff;
}

// 0x000f1828  QMqttConnection::finalize_pingresp()
void QMqttConnection::finalize_pingresp(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  iVar1 = lcMqttConnectionVerbose();
  if (*(char *)(iVar1 + 8) != '\0') {
    iVar1 = lcMqttConnectionVerbose();
    local_14 = *(undefined4 *)(iVar1 + 4);
    local_24 = 2;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    QMessageLogger::debug(auStack_28,&local_24);
    QDebug::operator<<(auStack_28,DAT_000f1944 + 0xf1888);
    QDebug::~QDebug(auStack_28);
  }
  iVar1 = unsigned char QMqttConnection::readBufferTyped<unsigned char>(param_1,param_1 + 0x28);
  if (iVar1 == 0) {
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x40);
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + -1;
    QMqttClient::pingResponseReceived(uVar2);
    return;
  }
  iVar1 = lcMqttConnection();
  if (*(char *)(iVar1 + 8) != '\0') {
    iVar1 = lcMqttConnection();
    local_14 = *(undefined4 *)(iVar1 + 4);
    local_24 = 2;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    QMessageLogger::debug(auStack_28,&local_24);
    QDebug::operator<<(auStack_28,DAT_000f1948 + 0xf18f8);
    QDebug::~QDebug(auStack_28);
  }
  QMqttConnection::closeConnection(param_1,0x101);
  return;
}

// 0x000f194c  QMqttConnection::readAuthProperties(QMqttAuthenticationProperties&)
void QMqttConnection::readAuthProperties
               (int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int local_54;
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [4];
  uint local_48;
  int iStack_44;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  iVar5 = DAT_000f1c1c + 0xf196c;
  iVar6 = DAT_000f1c20 + 0xf1974;
  local_48 = QMqttConnection::readVariableByteInteger(param_1,param_1 + 0x28);
  iVar2 = DAT_000f1c24;
  iStack_44 = (int)local_48 >> 0x1f;
  uVar4 = *(uint *)(param_1 + 0x28);
  *(uint *)(param_1 + 0x28) = uVar4 - local_48;
  *(uint *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) - (iStack_44 + (uint)(uVar4 < local_48));
  local_54 = *(int *)(iVar5 + iVar2);
  if ((int)(uint)(local_48 == 0) <= iStack_44) {
    do {
      uVar1 = unsigned char QMqttConnection::readBufferTyped<unsigned char>(param_1,&local_48);
      switch(uVar1) {
      case 0x15:
        QString QMqttConnection::readBufferTyped<QString>(&local_3c,param_1,&local_48);
        QMqttAuthenticationProperties::setAuthenticationMethod(param_2,&local_3c);
        goto LAB_000f1ae4;
      case 0x16:
        QByteArray QMqttConnection::readBufferTyped<QByteArray>(&local_3c,param_1,&local_48);
        QMqttAuthenticationProperties::setAuthenticationData(param_2,&local_3c);
        QByteArray::~QByteArray(&local_3c);
        goto LAB_000f1a88;
      case 0x17:
        break;
      case 0x18:
        break;
      case 0x19:
        break;
      case 0x1a:
        break;
      case 0x1b:
        break;
      case 0x1c:
        break;
      case 0x1d:
        break;
      case 0x1e:
        break;
      case 0x1f:
        QString QMqttConnection::readBufferTyped<QString>(&local_3c,param_1,&local_48);
        QMqttAuthenticationProperties::setReason(param_2,&local_3c);
LAB_000f1ae4:
        QString::~QString(&local_3c);
        goto LAB_000f1a88;
      case 0x20:
        break;
      case 0x21:
        break;
      case 0x22:
        break;
      case 0x23:
        break;
      case 0x24:
        break;
      case 0x25:
        break;
      case 0x26:
        QString QMqttConnection::readBufferTyped<QString>(auStack_50,param_1,&local_48);
        QString QMqttConnection::readBufferTyped<QString>(auStack_4c,param_1,&local_48);
        QMqttStringPair::QMqttStringPair(&local_3c,auStack_50,auStack_4c);
        QVector<QMqttStringPair>::append(&local_54,&local_3c);
        QMqttStringPair::~QMqttStringPair(&local_3c);
        QString::~QString(auStack_4c);
        QString::~QString(auStack_50);
        goto LAB_000f1a88;
      }
      iVar2 = lcMqttConnection();
      if (*(char *)(iVar2 + 8) != '\0') {
        iVar2 = lcMqttConnection();
        local_2c = *(undefined4 *)(iVar2 + 4);
        local_3c = 2;
        local_38 = 0;
        local_34 = 0;
        local_30 = 0;
        QMessageLogger::debug(auStack_4c,&local_3c);
        piVar3 = (int *)QDebug::operator<<(auStack_4c,iVar6);
        QTextStream::operator<<(*piVar3,uVar1);
        if (*(char *)(*piVar3 + 0x14) != '\0') {
          QTextStream::operator<<(*piVar3,0x20);
        }
        QDebug::~QDebug(auStack_4c);
      }
LAB_000f1a88:
    } while ((int)(uint)(local_48 == 0) <= iStack_44);
  }
  if (*(int *)(local_54 + 4) != 0) {
    QMqttAuthenticationProperties::setUserProperties(param_2,&local_54)
    ;
  }
  QVector<QMqttStringPair>::~QVector(&local_54);
  return;
}

// 0x000f1c28  QMqttConnection::finalize_auth()
void QMqttConnection::finalize_auth(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  iVar1 = lcMqttConnectionVerbose();
  if (*(char *)(iVar1 + 8) != '\0') {
    iVar1 = lcMqttConnectionVerbose();
    local_1c = *(undefined4 *)(iVar1 + 4);
    local_2c = 2;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    QMessageLogger::debug(auStack_30,&local_2c);
    QDebug::operator<<(auStack_30,DAT_000f1de4 + 0xf1c88);
    QDebug::~QDebug(auStack_30);
  }
  QMqttAuthenticationProperties::QMqttAuthenticationProperties(auStack_34);
  if ((int)(uint)(*(int *)(param_1 + 0x28) == 0) <= *(int *)(param_1 + 0x2c)) {
    iVar1 = unsigned char QMqttConnection::readBufferTyped<unsigned char>(param_1,param_1 + 0x28);
    QMqttConnection::readAuthProperties(param_1,auStack_34);
    if (iVar1 != 0) {
      if (iVar1 - 0x18U < 2) {
        QMqttClient::authenticationRequested
                  (*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x40),auStack_34);
        QMqttAuthenticationProperties::~QMqttAuthenticationProperties(auStack_34);
        return;
      }
      iVar2 = lcMqttConnection();
      if (*(char *)(iVar2 + 8) != '\0') {
        iVar2 = lcMqttConnection();
        local_1c = *(undefined4 *)(iVar2 + 4);
        local_2c = 2;
        local_28 = 0;
        local_24 = 0;
        local_20 = 0;
        QMessageLogger::debug(auStack_30,&local_2c);
        piVar3 = (int *)QDebug::operator<<(auStack_30,DAT_000f1de8 + 0xf1d30);
        QTextStream::operator<<(*piVar3,iVar1);
        if (*(char *)(*piVar3 + 0x14) != '\0') {
          QTextStream::operator<<(*piVar3,0x20);
        }
        QDebug::~QDebug(auStack_30);
      }
      QMqttConnection::closeConnection(param_1,0x101);
      QMqttAuthenticationProperties::~QMqttAuthenticationProperties(auStack_34);
      return;
    }
  }
  QMqttClient::authenticationFinished
            (*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x40),auStack_34);
  QMqttAuthenticationProperties::~QMqttAuthenticationProperties(auStack_34);
  return;
}

// 0x000f1dec  QMqttConnection::readPublishProperties(QMqttPublishProperties&)
void QMqttConnection::readPublishProperties
               (int param_1,undefined4 param_2)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int local_58;
  int local_54;
  int local_50;
  int *local_4c;
  uint local_48;
  int iStack_44;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  iVar6 = DAT_000f2238 + 0xf1e14;
  iVar7 = DAT_000f223c + 0xf1e1c;
  local_48 = QMqttConnection::readVariableByteInteger(param_1,param_1 + 0x28);
  iVar4 = DAT_000f2240;
  iStack_44 = (int)local_48 >> 0x1f;
  uVar5 = *(uint *)(param_1 + 0x28);
  *(uint *)(param_1 + 0x28) = uVar5 - local_48;
  *(uint *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) - (iStack_44 + (uint)(uVar5 < local_48));
  local_58 = *(int *)(iVar6 + iVar4);
  local_54 = *(int *)(iVar6 + DAT_000f2244);
  if ((int)(uint)(local_48 == 0) <= iStack_44) {
    do {
      uVar3 = unsigned char QMqttConnection::readBufferTyped<unsigned char>(param_1,&local_48);
      switch(uVar3) {
      case 1:
        iVar4 = unsigned char QMqttConnection::readBufferTyped<unsigned char>(param_1,&local_48);
        if (iVar4 == 1) {
          QMqttPublishProperties::setPayloadFormatIndicator
                    (param_2,1);
        }
        goto LAB_000f1f7c;
      case 2:
        uVar3 = unsigned int QMqttConnection::readBufferTyped<unsigned int>(param_1,&local_48);
        QMqttPublishProperties::setMessageExpiryInterval(param_2,uVar3);
        goto LAB_000f1f7c;
      case 3:
        QString QMqttConnection::readBufferTyped<QString>(&local_3c,param_1,&local_48);
        QMqttPublishProperties::setContentType(param_2,&local_3c);
        goto LAB_000f2064;
      case 4:
        break;
      case 5:
        break;
      case 6:
        break;
      case 7:
        break;
      case 8:
        QString QMqttConnection::readBufferTyped<QString>(&local_3c,param_1,&local_48);
        QMqttPublishProperties::setResponseTopic(param_2,&local_3c);
LAB_000f2064:
        QString::~QString(&local_3c);
        goto LAB_000f1f7c;
      case 9:
        QByteArray QMqttConnection::readBufferTyped<QByteArray>(&local_3c,param_1,&local_48);
        QMqttPublishProperties::setCorrelationData(param_2,&local_3c);
        QByteArray::~QByteArray(&local_3c);
        goto LAB_000f1f7c;
      case 10:
        break;
      case 0xb:
        iVar4 = QMqttConnection::readVariableByteInteger(param_1,&local_48);
        if (-1 < iVar4) {
          local_3c = iVar4;
          QList<unsigned int>::append(&local_54);
          goto LAB_000f1f7c;
        }
        goto LAB_000f1fbc;
      case 0xc:
        break;
      case 0xd:
        break;
      case 0xe:
        break;
      case 0xf:
        break;
      case 0x10:
        break;
      case 0x11:
        break;
      case 0x12:
        break;
      case 0x13:
        break;
      case 0x14:
        break;
      case 0x15:
        break;
      case 0x16:
        break;
      case 0x17:
        break;
      case 0x18:
        break;
      case 0x19:
        break;
      case 0x1a:
        break;
      case 0x1b:
        break;
      case 0x1c:
        break;
      case 0x1d:
        break;
      case 0x1e:
        break;
      case 0x1f:
        break;
      case 0x20:
        break;
      case 0x21:
        break;
      case 0x22:
        break;
      case 0x23:
        uVar3 = unsigned short QMqttConnection::readBufferTyped<unsigned short>(param_1,&local_48);
        QMqttPublishProperties::setTopicAlias(param_2,uVar3);
        goto LAB_000f1f7c;
      case 0x24:
        break;
      case 0x25:
        break;
      case 0x26:
        QString QMqttConnection::readBufferTyped<QString>(&local_50,param_1,&local_48);
        QString QMqttConnection::readBufferTyped<QString>(&local_4c,param_1,&local_48);
        QMqttStringPair::QMqttStringPair(&local_3c,&local_50,&local_4c);
        QVector<QMqttStringPair>::append(&local_58,&local_3c);
        QMqttStringPair::~QMqttStringPair(&local_3c);
        QString::~QString(&local_4c);
        QString::~QString(&local_50);
        goto LAB_000f1f7c;
      }
      iVar4 = lcMqttConnection();
      if (*(char *)(iVar4 + 8) != '\0') {
        iVar4 = lcMqttConnection();
        local_2c = *(undefined4 *)(iVar4 + 4);
        local_3c = 2;
        local_38 = 0;
        local_34 = 0;
        local_30 = 0;
        QMessageLogger::debug(&local_50,&local_3c);
        iVar4 = local_50;
        QString::fromUtf8_helper(&local_4c,iVar7,0x22);
        QTextStream::operator<<(iVar4,&local_4c);
        if (*local_4c == 0) {
LAB_000f2194:
          QArrayData::deallocate(local_4c,2,4);
          cVar1 = *(char *)(local_50 + 0x14);
        }
        else {
          if (*local_4c != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar4 = *local_4c;
              bVar2 = (bool)hasExclusiveAccess(local_4c);
            } while (!bVar2);
            *local_4c = iVar4 + -1;
            DataMemoryBarrier(0xf);
            if (iVar4 + -1 == 0) goto LAB_000f2194;
          }
          cVar1 = *(char *)(local_50 + 0x14);
        }
        if (cVar1 != '\0') {
          QTextStream::operator<<(local_50,0x20);
        }
        QDebug::~QDebug(&local_50);
      }
LAB_000f1f7c:
    } while ((int)(uint)(local_48 == 0) <= iStack_44);
  }
  if (*(int *)(local_58 + 4) != 0) {
    QMqttPublishProperties::setUserProperties(param_2,&local_58);
  }
  if (*(int *)(local_54 + 0xc) != *(int *)(local_54 + 8)) {
    QMqttPublishProperties::setSubscriptionIdentifiers(param_2,&local_54);
  }
LAB_000f1fbc:
  QList<unsigned int>::~QList(&local_54);
  QVector<QMqttStringPair>::~QVector(&local_58);
  return;
}

// 0x000f2248  QMqttConnection::readSubscriptionProperties(QMqttSubscription*)
void QMqttConnection::readSubscriptionProperties(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [4];
  uint local_48;
  int iStack_44;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  iVar3 = DAT_000f23dc + 0xf2268;
  local_48 = QMqttConnection::readVariableByteInteger(param_1,param_1 + 0x28);
  iStack_44 = (int)local_48 >> 0x1f;
  uVar2 = *(uint *)(param_1 + 0x28);
  *(uint *)(param_1 + 0x28) = uVar2 - local_48;
  *(uint *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) - (iStack_44 + (uint)(uVar2 < local_48));
  while ((int)(uint)(local_48 == 0) <= iStack_44) {
    iVar1 = unsigned char QMqttConnection::readBufferTyped<unsigned char>(param_1,&local_48);
    if (iVar1 == 0x1f) {
      QString QMqttConnection::readBufferTyped<QString>(&local_3c,param_1,&local_48);
      QString::operator=(*(int *)(param_2 + 4) + 0x48,&local_3c);
      QString::~QString(&local_3c);
    }
    else if (iVar1 == 0x26) {
      QString QMqttConnection::readBufferTyped<QString>(auStack_50,param_1,&local_48);
      QString QMqttConnection::readBufferTyped<QString>(auStack_4c,param_1,&local_48);
      iVar1 = *(int *)(param_2 + 4);
      QMqttStringPair::QMqttStringPair(&local_3c,auStack_50,auStack_4c);
      QVector<QMqttStringPair>::append(iVar1 + 0x4c,&local_3c);
      QMqttStringPair::~QMqttStringPair(&local_3c);
      QString::~QString(auStack_4c);
      QString::~QString(auStack_50);
    }
    else {
      iVar1 = lcMqttConnection();
      if (*(char *)(iVar1 + 8) != '\0') {
        iVar1 = lcMqttConnection();
        local_2c = *(undefined4 *)(iVar1 + 4);
        local_3c = 2;
        local_38 = 0;
        local_34 = 0;
        local_30 = 0;
        QMessageLogger::debug(auStack_4c,&local_3c);
        QDebug::operator<<(auStack_4c,iVar3);
        QDebug::~QDebug(auStack_4c);
      }
    }
  }
  return;
}

// 0x000f23e0  QMqttConnection::finalize_suback()
void QMqttConnection::finalize_suback(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  int local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;

  uVar1 = unsigned short QMqttConnection::readBufferTyped<unsigned short>(param_1,param_1 + 0x28);
  iVar2 = QHash<unsigned short, QMqttSubscription*>::take(param_1 + 0x38);
  if (iVar2 == 0) {
    iVar7 = lcMqttConnection();
    if (*(char *)(iVar7 + 8) != '\0') {
      iVar7 = lcMqttConnection();
      local_2c = *(undefined4 *)(iVar7 + 4);
      local_3c = 2;
      local_38 = iVar2;
      local_34 = iVar2;
      local_30 = iVar2;
      QMessageLogger::debug(auStack_40,&local_3c);
      QDebug::operator<<(auStack_40,DAT_000f28d8 + 0xf2880);
      QDebug::~QDebug(auStack_40);
    }
  }
  else {
    if (*(int *)(*(int *)(param_1 + 0x14) + 0xb8) == 5) {
      QMqttConnection::readSubscriptionProperties(param_1,iVar2);
    }
    iVar7 = DAT_000f28bc + 0xf2438;
    iVar8 = DAT_000f28c4 + 0xf2450;
    iVar9 = DAT_000f28c0 + 0xf2454;
    iVar10 = DAT_000f28c8 + 0xf245c;
    iVar11 = DAT_000f28cc + 0xf2460;
    iVar12 = DAT_000f28d0 + 0xf2464;
    do {
      uVar4 = unsigned char QMqttConnection::readBufferTyped<unsigned char>(param_1,param_1 + 0x28);
      *(short *)(*(int *)(iVar2 + 4) + 0x58) = (short)uVar4;
      if (uVar4 == 0x8f) {
LAB_000f25c4:
        if (*(int *)(*(int *)(param_1 + 0x14) + 0xb8) != 5) goto LAB_000f25d4;
LAB_000f2668:
        iVar5 = lcMqttConnection();
        if (*(char *)(iVar5 + 9) != '\0') {
          iVar5 = lcMqttConnection();
          local_2c = *(undefined4 *)(iVar5 + 4);
          local_3c = 2;
          local_38 = 0;
          local_34 = 0;
          local_30 = 0;
          QMessageLogger::warning(auStack_40,&local_3c);
          piVar6 = (int *)QDebug::operator<<(auStack_40,iVar7);
          QTextStream::operator<<(*piVar6,uVar1);
          if (*(char *)(*piVar6 + 0x14) != '\0') {
            QTextStream::operator<<(*piVar6,0x20);
          }
          piVar6 = (int *)QDebug::operator<<(piVar6,iVar8);
          QTextStream::operator<<(*piVar6,uVar4);
          if (*(char *)(*piVar6 + 0x14) != '\0') {
            QTextStream::operator<<(*piVar6,0x20);
          }
LAB_000f2704:
          QDebug::~QDebug(auStack_40);
        }
LAB_000f270c:
        QMqttSubscription::setState(iVar2,4);
      }
      else {
        if (uVar4 < 0x90) {
          if (uVar4 == 0x80) {
            iVar5 = lcMqttConnection();
            if (*(char *)(iVar5 + 9) != '\0') {
              iVar5 = lcMqttConnection();
              local_2c = *(undefined4 *)(iVar5 + 4);
              local_3c = 2;
              local_38 = 0;
              local_34 = 0;
              local_30 = 0;
              QMessageLogger::warning(auStack_40,&local_3c);
              piVar6 = (int *)QDebug::operator<<(auStack_40,iVar10);
              QTextStream::operator<<(*piVar6,uVar1);
              if (*(char *)(*piVar6 + 0x14) != '\0') {
                QTextStream::operator<<(*piVar6,0x20);
              }
              piVar6 = (int *)QDebug::operator<<(piVar6,iVar11);
              QTextStream::operator<<(*piVar6,0x80);
              if (*(char *)(*piVar6 + 0x14) != '\0') {
                QTextStream::operator<<(*piVar6,0x20);
              }
              goto LAB_000f2704;
            }
            goto LAB_000f270c;
          }
          if (uVar4 < 0x81) {
            if (uVar4 < 3) {
              iVar5 = lcMqttConnectionVerbose();
              if (*(char *)(iVar5 + 8) != '\0') {
                iVar5 = lcMqttConnectionVerbose();
                local_2c = *(undefined4 *)(iVar5 + 4);
                local_3c = 2;
                local_38 = 0;
                local_34 = 0;
                local_30 = 0;
                QMessageLogger::debug(auStack_40,&local_3c);
                piVar6 = (int *)QDebug::operator<<(auStack_40,iVar12);
                QTextStream::operator<<(*piVar6,uVar1);
                if (*(char *)(*piVar6 + 0x14) != '\0') {
                  QTextStream::operator<<(*piVar6,0x20);
                }
                piVar6 = (int *)QDebug::operator<<(piVar6,DAT_000f28d4 + 0xf2474);
                QTextStream::operator<<(*piVar6,uVar4);
                if (*(char *)(*piVar6 + 0x14) != '\0') {
                  QTextStream::operator<<(*piVar6,0x20);
                }
                QDebug::~QDebug(auStack_40);
              }
              uVar3 = QMqttSubscription::qos(iVar2);
              if (uVar4 != uVar3) {
                QMqttSubscription::setQos(iVar2,uVar4);
                QMqttSubscription::qosChanged(iVar2,uVar4);
              }
              QMqttSubscription::setState(iVar2,2);
              goto LAB_000f24d4;
            }
          }
          else {
            if (uVar4 == 0x83) goto LAB_000f25c4;
            if (uVar4 == 0x87) {
              iVar5 = *(int *)(*(int *)(param_1 + 0x14) + 0xb8);
              goto joined_r0x000f2824;
            }
          }
        }
        else {
          if (uVar4 == 0x9e) goto LAB_000f25c4;
          if (uVar4 < 0x9f) {
            if ((uVar4 == 0x91) || (uVar4 == 0x97)) goto LAB_000f25c4;
          }
          else if (uVar4 - 0xa1 < 2) {
            iVar5 = *(int *)(*(int *)(param_1 + 0x14) + 0xb8);
joined_r0x000f2824:
            if (iVar5 == 5) goto LAB_000f2668;
          }
        }
LAB_000f25d4:
        iVar5 = lcMqttConnection();
        if (*(char *)(iVar5 + 9) != '\0') {
          iVar5 = lcMqttConnection();
          local_2c = *(undefined4 *)(iVar5 + 4);
          local_3c = 2;
          local_38 = 0;
          local_34 = 0;
          local_30 = 0;
          QMessageLogger::warning(auStack_40,&local_3c);
          piVar6 = (int *)QDebug::operator<<(auStack_40,iVar9);
          QTextStream::operator<<(*piVar6,uVar4);
          if (*(char *)(*piVar6 + 0x14) != '\0') {
            QTextStream::operator<<(*piVar6,0x20);
          }
          QDebug::~QDebug(auStack_40);
        }
        QMqttConnection::closeConnection(param_1,0x101);
      }
LAB_000f24d4:
    } while ((int)(uint)(*(int *)(param_1 + 0x28) == 0) <= *(int *)(param_1 + 0x2c));
  }
  return;
}

// 0x000f28dc  QMqttConnection::finalize_unsuback()
void QMqttConnection::finalize_unsuback(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 local_42;
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  int local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;

  local_42 = unsigned short QMqttConnection::readBufferTyped<unsigned short>(param_1,param_1 + 0x28);
  iVar1 = lcMqttConnectionVerbose();
  if (*(char *)(iVar1 + 8) != '\0') {
    iVar1 = lcMqttConnectionVerbose();
    local_2c = *(undefined4 *)(iVar1 + 4);
    local_3c = 2;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    QMessageLogger::debug(auStack_40,&local_3c);
    piVar2 = (int *)QDebug::operator<<(auStack_40,DAT_000f2c84 + 0xf2950);
    QTextStream::operator<<(*piVar2,local_42);
    if (*(char *)(*piVar2 + 0x14) != '\0') {
      QTextStream::operator<<(*piVar2,0x20);
    }
    QDebug::~QDebug(auStack_40);
  }
  iVar1 = QHash<unsigned short, QMqttSubscription*>::take(param_1 + 0x3c,&local_42);
  if (iVar1 == 0) {
    iVar5 = lcMqttConnection();
    if (*(char *)(iVar5 + 8) != '\0') {
      iVar5 = lcMqttConnection();
      local_2c = *(undefined4 *)(iVar5 + 4);
      local_3c = 2;
      local_38 = iVar1;
      local_34 = iVar1;
      local_30 = iVar1;
      QMessageLogger::debug(auStack_40,&local_3c);
      QDebug::operator<<(auStack_40,DAT_000f2c94 + 0xf2c50);
      QDebug::~QDebug(auStack_40);
      return;
    }
  }
  else {
    QMqttSubscription::topic(&local_3c,iVar1);
    if (*(int *)(*(int *)(param_1 + 0x40) + 0xc) != 0) {
      _ZN5QHashI16QMqttTopicFilterP17QMqttSubscriptionE6removeERKS0__part_26
                (param_1 + 0x40,&local_3c);
    }
    QMqttTopicFilter::~QMqttTopicFilter(&local_3c);
    if (*(int *)(*(int *)(param_1 + 0x14) + 0xb8) == 5) {
      iVar5 = DAT_000f2c88 + 0xf2a1c;
      iVar6 = DAT_000f2c8c + 0xf2a20;
      iVar7 = DAT_000f2c90 + 0xf2a24;
      QMqttConnection::readSubscriptionProperties(param_1,iVar1);
      do {
        uVar3 = unsigned char QMqttConnection::readBufferTyped<unsigned char>(param_1,param_1 + 0x28);
        *(short *)(*(int *)(iVar1 + 4) + 0x58) = (short)uVar3;
        if (uVar3 == 0x83) {
LAB_000f2b30:
          iVar4 = lcMqttConnection();
          if (*(char *)(iVar4 + 9) != '\0') {
            iVar4 = lcMqttConnection();
            local_2c = *(undefined4 *)(iVar4 + 4);
            local_3c = 2;
            local_38 = 0;
            local_34 = 0;
            local_30 = 0;
            QMessageLogger::warning(auStack_40,&local_3c);
            piVar2 = (int *)QDebug::operator<<(auStack_40,iVar5);
            QTextStream::operator<<(*piVar2,local_42);
            if (*(char *)(*piVar2 + 0x14) != '\0') {
              QTextStream::operator<<(*piVar2,0x20);
            }
            piVar2 = (int *)QDebug::operator<<(piVar2,iVar6);
            QTextStream::operator<<(*piVar2,uVar3);
            if (*(char *)(*piVar2 + 0x14) != '\0') {
              QTextStream::operator<<(*piVar2,0x20);
            }
            QDebug::~QDebug(auStack_40);
          }
          QMqttSubscription::setState(iVar1,4);
        }
        else if (uVar3 < 0x84) {
          if ((uVar3 == 0x11) || (uVar3 == 0x80)) goto LAB_000f2b30;
          if (uVar3 != 0) goto LAB_000f2a9c;
          QMqttSubscription::setState(iVar1,0);
        }
        else {
          if (((uVar3 == 0x8f) || (uVar3 == 0x91)) || (uVar3 == 0x87)) goto LAB_000f2b30;
LAB_000f2a9c:
          iVar4 = lcMqttConnection();
          if (*(char *)(iVar4 + 9) != '\0') {
            iVar4 = lcMqttConnection();
            local_2c = *(undefined4 *)(iVar4 + 4);
            local_3c = 2;
            local_38 = 0;
            local_34 = 0;
            local_30 = 0;
            QMessageLogger::warning(auStack_40,&local_3c);
            piVar2 = (int *)QDebug::operator<<(auStack_40,iVar7);
            QTextStream::operator<<(*piVar2,uVar3);
            if (*(char *)(*piVar2 + 0x14) != '\0') {
              QTextStream::operator<<(*piVar2,0x20);
            }
            QDebug::~QDebug(auStack_40);
          }
          QMqttConnection::closeConnection(param_1,0x101);
        }
      } while ((int)(uint)(*(int *)(param_1 + 0x28) == 0) <= *(int *)(param_1 + 0x2c));
    }
    else {
      *(undefined2 *)(*(int *)(iVar1 + 4) + 0x58) = 0;
      QMqttSubscription::setState();
    }
  }
  return;
}

// 0x000f2c98  QMqttConnection::readMessageStatusProperties(QMqttMessageStatusProperties&)
void QMqttConnection::readMessageStatusProperties
               (int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *local_58;
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [4];
  uint local_48;
  int iStack_44;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  iVar8 = DAT_000f33ac + 0xf2cb8;
  local_48 = QMqttConnection::readVariableByteInteger(param_1,param_1 + 0x28);
  iStack_44 = (int)local_48 >> 0x1f;
  uVar4 = *(uint *)(param_1 + 0x28);
  *(uint *)(param_1 + 0x28) = uVar4 - local_48;
  *(uint *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) - (iStack_44 + (uint)(uVar4 < local_48));
LAB_000f2ed0:
  do {
    while( true ) {
      if (iStack_44 < (int)(uint)(local_48 == 0)) {
        return;
      }
      iVar2 = unsigned char QMqttConnection::readBufferTyped<unsigned char>(param_1,&local_48);
      if (iVar2 != 0x1f) break;
      QString QMqttConnection::readBufferTyped<QString>(&local_3c,param_1,&local_48);
      piVar3 = (int *)*param_2;
      if ((piVar3 != (int *)0x0) && (*piVar3 != 1)) {
        piVar3 = (int *)operator new(0x10);
        iVar2 = *param_2;
        *piVar3 = 0;
        piVar5 = *(int **)(iVar2 + 4);
        if (*piVar5 == 0) {
          if ((*(byte *)((int)piVar5 + 0xb) & 0x80) == 0) {
            iVar6 = QArrayData::allocate
                              (4,4,piVar5[1],*(byte *)((int)piVar5 + 0xb) & 0x80);
            piVar3[1] = iVar6;
            if (iVar6 == 0) {
              qBadAlloc();
              iVar6 = piVar3[1];
            }
          }
          else {
            iVar6 = QArrayData::allocate
                              (4,4,piVar5[2] & 0x7fffffff);
            piVar3[1] = iVar6;
            if (iVar6 == 0) {
              qBadAlloc();
              iVar6 = piVar3[1];
            }
            *(byte *)(iVar6 + 0xb) = *(byte *)(iVar6 + 0xb) | 0x80;
          }
          if ((*(uint *)(iVar6 + 8) & 0x7fffffff) != 0) {
            iVar7 = *(int *)(iVar2 + 4);
            iVar10 = *(int *)(iVar7 + 4);
            iVar9 = iVar6 + *(int *)(iVar6 + 0xc);
            iVar11 = iVar7 + *(int *)(iVar7 + 0xc) + iVar10 * 4;
            iVar7 = iVar7 + *(int *)(iVar7 + 0xc);
            if (iVar7 != iVar11) {
              do {
                iVar7 = iVar7 + 4;
                if (iVar9 != 0) {
                  QMqttStringPair::QMqttStringPair(iVar9);
                }
                iVar9 = iVar9 + 4;
              } while (iVar11 != iVar7);
              iVar6 = piVar3[1];
              iVar10 = *(int *)(*(int *)(iVar2 + 4) + 4);
            }
            *(int *)(iVar6 + 4) = iVar10;
          }
        }
        else {
          if (*piVar5 != -1) {
            DataMemoryBarrier(0xf);
            do {
              bVar1 = (bool)hasExclusiveAccess(piVar5);
            } while (!bVar1);
            *piVar5 = *piVar5 + 1;
            DataMemoryBarrier(0xf);
            piVar5 = *(int **)(iVar2 + 4);
          }
          piVar3[1] = (int)piVar5;
        }
        piVar5 = *(int **)(iVar2 + 8);
        piVar3[2] = (int)piVar5;
        if (1 < *piVar5 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar5);
          } while (!bVar1);
          *piVar5 = *piVar5 + 1;
          DataMemoryBarrier(0xf);
        }
        *(undefined2 *)(piVar3 + 3) = *(undefined2 *)(iVar2 + 0xc);
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = *piVar3 + 1;
        DataMemoryBarrier(0xf);
        piVar5 = (int *)*param_2;
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if ((iVar2 + -1 == 0) && (iVar2 = *param_2, iVar2 != 0)) {
          QString::~QString(iVar2 + 8);
          piVar5 = *(int **)(iVar2 + 4);
          if (*piVar5 == 0) {
LAB_000f32f4:
            iVar7 = piVar5[3];
            iVar10 = piVar5[1];
            for (iVar6 = (int)piVar5 + iVar7; iVar6 != (int)piVar5 + iVar7 + iVar10 * 4;
                iVar6 = iVar6 + 4) {
              QMqttStringPair::~QMqttStringPair();
            }
            QArrayData::deallocate(piVar5,4,4);
          }
          else if (*piVar5 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar6 = *piVar5;
              bVar1 = (bool)hasExclusiveAccess(piVar5);
            } while (!bVar1);
            *piVar5 = iVar6 + -1;
            DataMemoryBarrier(0xf);
            if (iVar6 + -1 == 0) {
              piVar5 = *(int **)(iVar2 + 4);
              goto LAB_000f32f4;
            }
          }
          operator delete(iVar2);
        }
        *param_2 = (int)piVar3;
      }
      QString::operator=(piVar3 + 2,&local_3c);
      QString::~QString(&local_3c);
    }
    if (iVar2 != 0x26) {
      iVar2 = lcMqttConnection();
      if (*(char *)(iVar2 + 8) != '\0') {
        iVar2 = lcMqttConnection();
        local_2c = *(undefined4 *)(iVar2 + 4);
        local_3c = 2;
        local_38 = 0;
        local_34 = 0;
        local_30 = 0;
        QMessageLogger::debug(auStack_4c,&local_3c);
        QDebug::operator<<(auStack_4c,iVar8);
        QDebug::~QDebug(auStack_4c);
      }
      goto LAB_000f2ed0;
    }
    QString QMqttConnection::readBufferTyped<QString>(auStack_50,param_1,&local_48);
    QString QMqttConnection::readBufferTyped<QString>(auStack_4c,param_1,&local_48);
    piVar3 = (int *)*param_2;
    if ((piVar3 != (int *)0x0) && (*piVar3 != 1)) {
      piVar3 = (int *)operator new(0x10);
      iVar2 = *param_2;
      piVar5 = *(int **)(iVar2 + 4);
      *piVar3 = 0;
      if (*piVar5 == 0) {
        if ((*(byte *)((int)piVar5 + 0xb) & 0x80) == 0) {
          iVar6 = QArrayData::allocate
                            (4,4,piVar5[1],*(byte *)((int)piVar5 + 0xb) & 0x80);
          piVar3[1] = iVar6;
          if (iVar6 == 0) {
            qBadAlloc();
            iVar6 = piVar3[1];
          }
        }
        else {
          iVar6 = QArrayData::allocate
                            (4,4,piVar5[2] & 0x7fffffff);
          piVar3[1] = iVar6;
          if (iVar6 == 0) {
            qBadAlloc();
            iVar6 = piVar3[1];
          }
          *(byte *)(iVar6 + 0xb) = *(byte *)(iVar6 + 0xb) | 0x80;
        }
        if ((*(uint *)(iVar6 + 8) & 0x7fffffff) != 0) {
          iVar7 = *(int *)(iVar2 + 4);
          iVar9 = iVar6 + *(int *)(iVar6 + 0xc);
          iVar10 = *(int *)(iVar7 + 4);
          iVar11 = iVar7 + *(int *)(iVar7 + 0xc) + iVar10 * 4;
          iVar7 = iVar7 + *(int *)(iVar7 + 0xc);
          if (iVar7 != iVar11) {
            do {
              iVar7 = iVar7 + 4;
              if (iVar9 != 0) {
                QMqttStringPair::QMqttStringPair(iVar9);
              }
              iVar9 = iVar9 + 4;
            } while (iVar11 != iVar7);
            iVar6 = piVar3[1];
            iVar10 = *(int *)(*(int *)(iVar2 + 4) + 4);
          }
          *(int *)(iVar6 + 4) = iVar10;
        }
      }
      else {
        if (*piVar5 != -1) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar5);
          } while (!bVar1);
          *piVar5 = *piVar5 + 1;
          DataMemoryBarrier(0xf);
          piVar5 = *(int **)(iVar2 + 4);
        }
        piVar3[1] = (int)piVar5;
      }
      piVar5 = *(int **)(iVar2 + 8);
      piVar3[2] = (int)piVar5;
      if (1 < *piVar5 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = *piVar5 + 1;
        DataMemoryBarrier(0xf);
      }
      *(undefined2 *)(piVar3 + 3) = *(undefined2 *)(iVar2 + 0xc);
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + 1;
      DataMemoryBarrier(0xf);
      piVar5 = (int *)*param_2;
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if ((iVar2 + -1 == 0) && (iVar2 = *param_2, iVar2 != 0)) {
        QString::~QString(iVar2 + 8);
        local_58 = *(int **)(iVar2 + 4);
        if (*local_58 == 0) {
LAB_000f32a0:
          iVar10 = local_58[3];
          iVar7 = local_58[1];
          for (iVar6 = (int)local_58 + iVar10; iVar6 != (int)local_58 + iVar10 + iVar7 * 4;
              iVar6 = iVar6 + 4) {
            QMqttStringPair::~QMqttStringPair();
          }
          QArrayData::deallocate(local_58,4,4);
        }
        else if (*local_58 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar6 = *local_58;
            bVar1 = (bool)hasExclusiveAccess(local_58);
          } while (!bVar1);
          *local_58 = iVar6 + -1;
          DataMemoryBarrier(0xf);
          if (iVar6 + -1 == 0) {
            local_58 = *(int **)(iVar2 + 4);
            goto LAB_000f32a0;
          }
        }
        operator delete(iVar2);
      }
      *param_2 = (int)piVar3;
    }
    QMqttStringPair::QMqttStringPair(&local_3c,auStack_50,auStack_4c);
    QVector<QMqttStringPair>::append(piVar3 + 1,&local_3c);
    QMqttStringPair::~QMqttStringPair(&local_3c);
    QString::~QString(auStack_4c);
    QString::~QString(auStack_50);
  } while( true );
}

// 0x000f33b0  QMqttConnection::writeConnectProperties()
undefined4 QMqttConnection::writeConnectProperties(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 auStack_88 [4];
  undefined1 auStack_84 [4];
  undefined1 auStack_80 [4];
  undefined1 auStack_7c [4];
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [4];
  int local_70;
  undefined1 auStack_6c [4];
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [4];
  int local_58;
  undefined1 auStack_54 [4];
  int local_50;
  undefined1 auStack_4c [4];
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  QMqttControlPacket::QMqttControlPacket(auStack_44);
  iVar1 = QMqttConnectionProperties::sessionExpiryInterval(*(int *)(param_2 + 0x14) + 0xdc);
  if (iVar1 != 0) {
    iVar1 = lcMqttConnectionVerbose();
    if (*(char *)(iVar1 + 8) != '\0') {
      iVar1 = lcMqttConnectionVerbose();
      local_2c = *(undefined4 *)(iVar1 + 4);
      local_3c = 2;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      QMessageLogger::debug(auStack_88,&local_3c);
      QDebug::operator<<(auStack_88,DAT_000f3bd4 + 0xf3434);
      QDebug::~QDebug(auStack_88);
    }
    QMqttControlPacket::append(auStack_44,0x11);
    uVar2 = QMqttConnectionProperties::sessionExpiryInterval
                      (*(int *)(param_2 + 0x14) + 0xdc);
    QMqttControlPacket::append(auStack_44,uVar2);
  }
  iVar1 = QMqttConnectionProperties::maximumReceive(*(int *)(param_2 + 0x14) + 0xdc);
  if (iVar1 != 0xffff) {
    iVar1 = lcMqttConnectionVerbose();
    if (*(char *)(iVar1 + 8) != '\0') {
      iVar1 = lcMqttConnectionVerbose();
      local_2c = *(undefined4 *)(iVar1 + 4);
      local_3c = 2;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      QMessageLogger::debug(auStack_84,&local_3c);
      QDebug::operator<<(auStack_84,DAT_000f3bd8 + 0xf34cc);
      QDebug::~QDebug(auStack_84);
    }
    QMqttControlPacket::append(auStack_44,0x21);
    uVar2 = QMqttConnectionProperties::maximumReceive(*(int *)(param_2 + 0x14) + 0xdc);
    QMqttControlPacket::append(auStack_44,uVar2);
  }
  iVar1 = QMqttConnectionProperties::maximumPacketSize(*(int *)(param_2 + 0x14) + 0xdc);
  if (iVar1 != -1) {
    iVar1 = lcMqttConnectionVerbose();
    if (*(char *)(iVar1 + 8) != '\0') {
      iVar1 = lcMqttConnectionVerbose();
      local_2c = *(undefined4 *)(iVar1 + 4);
      local_3c = 2;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      QMessageLogger::debug(auStack_80,&local_3c);
      QDebug::operator<<(auStack_80,DAT_000f3bdc + 0xf3560);
      QDebug::~QDebug(auStack_80);
    }
    QMqttControlPacket::append(auStack_44,0x27);
    uVar2 = QMqttConnectionProperties::maximumPacketSize(*(int *)(param_2 + 0x14) + 0xdc);
    QMqttControlPacket::append(auStack_44,uVar2);
  }
  iVar1 = QMqttConnectionProperties::maximumTopicAlias(*(int *)(param_2 + 0x14) + 0xdc);
  if (iVar1 != 0) {
    iVar1 = lcMqttConnectionVerbose();
    if (*(char *)(iVar1 + 8) != '\0') {
      iVar1 = lcMqttConnectionVerbose();
      local_2c = *(undefined4 *)(iVar1 + 4);
      local_3c = 2;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      QMessageLogger::debug(auStack_7c,&local_3c);
      QDebug::operator<<(auStack_7c,DAT_000f3be0 + 0xf35f4);
      QDebug::~QDebug(auStack_7c);
    }
    QMqttControlPacket::append(auStack_44,0x22);
    uVar2 = QMqttConnectionProperties::maximumTopicAlias(*(int *)(param_2 + 0x14) + 0xdc);
    QMqttControlPacket::append(auStack_44,uVar2);
  }
  iVar1 = QMqttConnectionProperties::requestResponseInformation
                    (*(int *)(param_2 + 0x14) + 0xdc);
  if (iVar1 != 0) {
    iVar1 = lcMqttConnectionVerbose();
    if (*(char *)(iVar1 + 8) != '\0') {
      iVar1 = lcMqttConnectionVerbose();
      local_2c = *(undefined4 *)(iVar1 + 4);
      local_3c = 2;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      QMessageLogger::debug(auStack_78,&local_3c);
      QDebug::operator<<(auStack_78,DAT_000f3be4 + 0xf3688);
      QDebug::~QDebug(auStack_78);
    }
    QMqttControlPacket::append(auStack_44,0x19);
    QMqttControlPacket::append(auStack_44,1);
  }
  iVar1 = QMqttConnectionProperties::requestProblemInformation
                    (*(int *)(param_2 + 0x14) + 0xdc);
  if (iVar1 == 0) {
    iVar1 = lcMqttConnectionVerbose();
    if (*(char *)(iVar1 + 8) != '\0') {
      iVar1 = lcMqttConnectionVerbose();
      local_2c = *(undefined4 *)(iVar1 + 4);
      local_3c = 2;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      QMessageLogger::debug(auStack_74,&local_3c);
      QDebug::operator<<(auStack_74,DAT_000f3be8 + 0xf3710);
      QDebug::~QDebug(auStack_74);
    }
    QMqttControlPacket::append(auStack_44,0x17);
    QMqttControlPacket::append(auStack_44,0);
  }
  QMqttConnectionProperties::userProperties(&local_70,*(int *)(param_2 + 0x14) + 0xdc);
  if (*(int *)(local_70 + 4) != 0) {
    iVar1 = lcMqttConnectionVerbose();
    if (*(char *)(iVar1 + 8) != '\0') {
      iVar1 = lcMqttConnectionVerbose();
      local_2c = *(undefined4 *)(iVar1 + 4);
      local_3c = 2;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      QMessageLogger::debug(auStack_6c,&local_3c);
      QDebug::operator<<(auStack_6c,DAT_000f3bec + 0xf37ac);
      QDebug::~QDebug(auStack_6c);
    }
    QVector<QMqttStringPair>::detach(&local_70);
    iVar1 = local_70 + *(int *)(local_70 + 0xc);
    QVector<QMqttStringPair>::detach(&local_70);
    local_70 = local_70 + *(int *)(local_70 + 0xc) + *(int *)(local_70 + 4) * 4;
    if (iVar1 != local_70) {
      do {
        QMqttControlPacket::append(auStack_44,0x26);
        QMqttStringPair::name(auStack_68,iVar1);
        QString::toUtf8_helper(auStack_64,auStack_68);
        QMqttControlPacket::append(auStack_44,auStack_64);
        QByteArray::~QByteArray(auStack_64);
        QString::~QString(auStack_68);
        QMqttStringPair::value(auStack_60,iVar1);
        QString::toUtf8_helper(auStack_5c,auStack_60);
        QMqttControlPacket::append(auStack_44,auStack_5c);
        iVar1 = iVar1 + 4;
        QByteArray::~QByteArray(auStack_5c);
        QString::~QString(auStack_60);
      } while (local_70 != iVar1);
    }
  }
  QMqttConnectionProperties::authenticationMethod(&local_58,*(int *)(param_2 + 0x14) + 0xdc)
  ;
  if (*(int *)(local_58 + 4) != 0) {
    iVar1 = lcMqttConnectionVerbose();
    if (*(char *)(iVar1 + 8) != '\0') {
      iVar1 = lcMqttConnectionVerbose();
      local_2c = *(undefined4 *)(iVar1 + 4);
      local_3c = 2;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      QMessageLogger::debug(auStack_54,&local_3c);
      QDebug::operator<<(auStack_54,DAT_000f3bf0 + 0xf38f8);
      QDebug::~QDebug(auStack_54);
    }
    iVar1 = lcMqttConnectionVerbose();
    if (*(char *)(iVar1 + 8) != '\0') {
      iVar1 = lcMqttConnectionVerbose();
      local_2c = *(undefined4 *)(iVar1 + 4);
      local_3c = 2;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      QMessageLogger::debug(&local_50,&local_3c);
      piVar3 = (int *)QDebug::operator<<(&local_50,DAT_000f3bf4 + 0xf3954);
      QDebug::putString
                (piVar3,local_58 + *(int *)(local_58 + 0xc),*(undefined4 *)(local_58 + 4));
      if (*(char *)(*piVar3 + 0x14) != '\0') {
        QTextStream::operator<<(*piVar3,0x20);
      }
      QDebug::~QDebug(&local_50);
    }
    QMqttControlPacket::append(auStack_44,0x15);
    QString::toUtf8_helper(&local_3c,&local_58);
    QMqttControlPacket::append(auStack_44,&local_3c);
    QByteArray::~QByteArray(&local_3c);
    QMqttConnectionProperties::authenticationData(&local_50,*(int *)(param_2 + 0x14) + 0xdc)
    ;
    if (*(int *)(local_50 + 4) != 0) {
      iVar1 = lcMqttConnectionVerbose();
      if (*(char *)(iVar1 + 8) != '\0') {
        iVar1 = lcMqttConnectionVerbose();
        local_2c = *(undefined4 *)(iVar1 + 4);
        local_3c = 2;
        local_38 = 0;
        local_34 = 0;
        local_30 = 0;
        QMessageLogger::debug(auStack_4c,&local_3c);
        QDebug::operator<<(auStack_4c,DAT_000f3bf8 + 0xf3a2c);
        QDebug::~QDebug(auStack_4c);
      }
      iVar1 = lcMqttConnectionVerbose();
      if (*(char *)(iVar1 + 8) != '\0') {
        iVar1 = lcMqttConnectionVerbose();
        local_2c = *(undefined4 *)(iVar1 + 4);
        local_3c = 2;
        local_38 = 0;
        local_34 = 0;
        local_30 = 0;
        QMessageLogger::debug(auStack_48,&local_3c);
        piVar3 = (int *)QDebug::operator<<(auStack_48,DAT_000f3bfc + 0xf3a88);
        QDebug::putByteArray
                  (piVar3,local_50 + *(int *)(local_50 + 0xc),*(undefined4 *)(local_50 + 4),0);
        if (*(char *)(*piVar3 + 0x14) != '\0') {
          QTextStream::operator<<(*piVar3,0x20);
        }
        QDebug::~QDebug(auStack_48);
      }
      QMqttControlPacket::append(auStack_44,0x16);
      QMqttControlPacket::append(auStack_44,&local_50);
    }
    QByteArray::~QByteArray(&local_50);
  }
  QMqttControlPacket::serializePayload(param_1,auStack_44);
  QString::~QString(&local_58);
  QVector<QMqttStringPair>::~QVector(&local_70);
  QByteArray::~QByteArray(auStack_40);
  return param_1;
}

// 0x000f3c00  QMqttConnection::writeLastWillProperties() const
undefined4 QMqttConnection::writeLastWillProperties(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_9c [4];
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [4];
  int local_90;
  undefined1 auStack_8c [4];
  int local_88;
  undefined1 auStack_84 [4];
  undefined1 auStack_80 [4];
  int local_7c;
  undefined1 auStack_78 [4];
  int local_74;
  undefined1 auStack_70 [4];
  undefined1 auStack_6c [4];
  int local_68;
  undefined1 auStack_64 [4];
  int local_60;
  undefined1 auStack_5c [4];
  int local_58;
  undefined1 auStack_54 [4];
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [4];
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  QMqttControlPacket::QMqttControlPacket(auStack_44);
  iVar4 = *(int *)(param_2 + 0x14) + 0xe0;
  iVar1 = QMqttLastWillProperties::willDelayInterval(iVar4);
  if (iVar1 != 0) {
    uVar2 = QMqttLastWillProperties::willDelayInterval(iVar4);
    iVar1 = lcMqttConnectionVerbose();
    if (*(char *)(iVar1 + 8) != '\0') {
      iVar1 = lcMqttConnectionVerbose();
      local_2c = *(undefined4 *)(iVar1 + 4);
      local_3c = 2;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      QMessageLogger::debug(auStack_9c,&local_3c);
      piVar3 = (int *)QDebug::operator<<(auStack_9c,DAT_000f439c + 0xf3c94);
      QTextStream::operator<<(*piVar3,uVar2);
      if (*(char *)(*piVar3 + 0x14) != '\0') {
        QTextStream::operator<<(*piVar3,0x20);
      }
      QDebug::~QDebug(auStack_9c);
    }
    QMqttControlPacket::append(auStack_44,0x18);
    QMqttControlPacket::append(auStack_44,uVar2);
  }
  iVar1 = QMqttLastWillProperties::payloadFormatIndicator(iVar4);
  if (iVar1 != 0) {
    iVar1 = lcMqttConnectionVerbose();
    if (*(char *)(iVar1 + 8) != '\0') {
      iVar1 = lcMqttConnectionVerbose();
      local_2c = *(undefined4 *)(iVar1 + 4);
      local_3c = 2;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      QMessageLogger::debug(auStack_98,&local_3c);
      QDebug::operator<<(auStack_98,DAT_000f43a0 + 0xf3d38);
      QDebug::~QDebug(auStack_98);
    }
    QMqttControlPacket::append(auStack_44,1);
    QMqttControlPacket::append(auStack_44,1);
  }
  iVar1 = QMqttLastWillProperties::messageExpiryInterval(iVar4);
  if (iVar1 != 0) {
    uVar2 = QMqttLastWillProperties::messageExpiryInterval(iVar4);
    iVar1 = lcMqttConnectionVerbose();
    if (*(char *)(iVar1 + 8) != '\0') {
      iVar1 = lcMqttConnectionVerbose();
      local_2c = *(undefined4 *)(iVar1 + 4);
      local_3c = 2;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      QMessageLogger::debug(auStack_94,&local_3c);
      piVar3 = (int *)QDebug::operator<<(auStack_94,DAT_000f43a4 + 0xf3dc8);
      QTextStream::operator<<(*piVar3,uVar2);
      if (*(char *)(*piVar3 + 0x14) != '\0') {
        QTextStream::operator<<(*piVar3,0x20);
      }
      QDebug::~QDebug(auStack_94);
    }
    QMqttControlPacket::append(auStack_44,2);
    QMqttControlPacket::append(auStack_44,uVar2);
  }
  QMqttLastWillProperties::contentType(&local_90,iVar4);
  iVar1 = *(int *)(local_90 + 4);
  QString::~QString(&local_90);
  if (iVar1 != 0) {
    iVar1 = lcMqttConnectionVerbose();
    if (*(char *)(iVar1 + 8) != '\0') {
      iVar1 = lcMqttConnectionVerbose();
      local_2c = *(undefined4 *)(iVar1 + 4);
      local_3c = 2;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      QMessageLogger::debug(auStack_8c,&local_3c);
      piVar3 = (int *)QDebug::operator<<(auStack_8c,DAT_000f43a8 + 0xf3e84);
      QMqttLastWillProperties::contentType(&local_88,iVar4);
      QDebug::putString
                (piVar3,local_88 + *(int *)(local_88 + 0xc),*(undefined4 *)(local_88 + 4));
      if (*(char *)(*piVar3 + 0x14) != '\0') {
        QTextStream::operator<<(*piVar3,0x20);
      }
      QString::~QString(&local_88);
      QDebug::~QDebug(auStack_8c);
    }
    QMqttControlPacket::append(auStack_44,3);
    QMqttLastWillProperties::contentType(auStack_84,iVar4);
    QString::toUtf8_helper(auStack_80,auStack_84);
    QMqttControlPacket::append(auStack_44,auStack_80);
    QByteArray::~QByteArray(auStack_80);
    QString::~QString(auStack_84);
  }
  QMqttLastWillProperties::responseTopic(&local_7c,iVar4);
  iVar1 = *(int *)(local_7c + 4);
  QString::~QString(&local_7c);
  if (iVar1 != 0) {
    iVar1 = lcMqttConnectionVerbose();
    if (*(char *)(iVar1 + 8) != '\0') {
      iVar1 = lcMqttConnectionVerbose();
      local_2c = *(undefined4 *)(iVar1 + 4);
      local_3c = 2;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      QMessageLogger::debug(auStack_78,&local_3c);
      piVar3 = (int *)QDebug::operator<<(auStack_78,DAT_000f43ac + 0xf3f94);
      QMqttLastWillProperties::responseTopic(&local_74,iVar4);
      QDebug::putString
                (piVar3,local_74 + *(int *)(local_74 + 0xc),*(undefined4 *)(local_74 + 4));
      if (*(char *)(*piVar3 + 0x14) != '\0') {
        QTextStream::operator<<(*piVar3,0x20);
      }
      QString::~QString(&local_74);
      QDebug::~QDebug(auStack_78);
    }
    QMqttControlPacket::append(auStack_44,8);
    QMqttLastWillProperties::responseTopic(auStack_70,iVar4);
    QString::toUtf8_helper(auStack_6c,auStack_70);
    QMqttControlPacket::append(auStack_44,auStack_6c);
    QByteArray::~QByteArray(auStack_6c);
    QString::~QString(auStack_70);
  }
  QMqttLastWillProperties::correlationData(&local_68,iVar4);
  iVar1 = *(int *)(local_68 + 4);
  QByteArray::~QByteArray(&local_68);
  if (iVar1 != 0) {
    iVar1 = lcMqttConnectionVerbose();
    if (*(char *)(iVar1 + 8) != '\0') {
      iVar1 = lcMqttConnectionVerbose();
      local_2c = *(undefined4 *)(iVar1 + 4);
      local_3c = 2;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      QMessageLogger::debug(auStack_64,&local_3c);
      piVar3 = (int *)QDebug::operator<<(auStack_64,DAT_000f43b0 + 0xf40a4);
      QMqttLastWillProperties::correlationData(&local_60,iVar4);
      QDebug::putByteArray
                (piVar3,local_60 + *(int *)(local_60 + 0xc),*(undefined4 *)(local_60 + 4),0);
      if (*(char *)(*piVar3 + 0x14) != '\0') {
        QTextStream::operator<<(*piVar3,0x20);
      }
      QByteArray::~QByteArray(&local_60);
      QDebug::~QDebug(auStack_64);
    }
    QMqttControlPacket::append(auStack_44,9);
    QMqttLastWillProperties::correlationData(auStack_5c,iVar4);
    QMqttControlPacket::append(auStack_44,auStack_5c);
    QByteArray::~QByteArray(auStack_5c);
  }
  QMqttLastWillProperties::userProperties(&local_58,iVar4);
  iVar1 = *(int *)(local_58 + 4);
  QVector<QMqttStringPair>::~QVector(&local_58);
  if (iVar1 != 0) {
    QMqttLastWillProperties::userProperties(&local_58,iVar4);
    iVar1 = lcMqttConnectionVerbose();
    if (*(char *)(iVar1 + 8) != '\0') {
      iVar1 = lcMqttConnectionVerbose();
      local_2c = *(undefined4 *)(iVar1 + 4);
      local_3c = 2;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      QMessageLogger::debug(auStack_54,&local_3c);
      QDebug::operator<<(auStack_54,DAT_000f43b4 + 0xf41ac);
      QDebug::~QDebug(auStack_54);
    }
    QVector<QMqttStringPair>::detach(&local_58);
    iVar1 = local_58 + *(int *)(local_58 + 0xc);
    QVector<QMqttStringPair>::detach(&local_58);
    local_58 = local_58 + *(int *)(local_58 + 0xc) + *(int *)(local_58 + 4) * 4;
    if (iVar1 != local_58) {
      do {
        QMqttControlPacket::append(auStack_44,0x26);
        QMqttStringPair::name(auStack_50,iVar1);
        QString::toUtf8_helper(auStack_4c,auStack_50);
        QMqttControlPacket::append(auStack_44,auStack_4c);
        QByteArray::~QByteArray(auStack_4c);
        QString::~QString(auStack_50);
        QMqttStringPair::value(auStack_48,iVar1);
        QString::toUtf8_helper(&local_3c,auStack_48);
        QMqttControlPacket::append(auStack_44,&local_3c);
        iVar1 = iVar1 + 4;
        QByteArray::~QByteArray(&local_3c);
        QString::~QString(auStack_48);
      } while (local_58 != iVar1);
    }
    QVector<QMqttStringPair>::~QVector(&local_58);
  }
  QMqttControlPacket::serializePayload(param_1,auStack_44);
  QByteArray::~QByteArray(auStack_40);
  return param_1;
}

// 0x000f43b8  QMqttConnection::sendControlConnect()
int QMqttConnection::sendControlConnect(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  int iVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined1 auStack_6c [4];
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [4];
  int local_58;
  undefined1 auStack_54 [4];
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [4];
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  iVar2 = lcMqttConnection();
  if (*(char *)(iVar2 + 8) != '\0') {
    iVar2 = lcMqttConnection();
    local_2c = *(undefined4 *)(iVar2 + 4);
    local_3c = 2;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    QMessageLogger::debug(auStack_44,&local_3c);
    QDebug::operator<<(auStack_44,DAT_000f49e4 + 0xf465c);
    QDebug::~QDebug(auStack_44);
  }
  QMqttControlPacket::QMqttControlPacket(auStack_44,0x10);
  iVar24 = *(int *)(param_1 + 0x14);
  iVar2 = *(int *)(iVar24 + 0xb8);
  if (iVar2 == 4) {
    QByteArray::QByteArray(auStack_68,DAT_000f49f0 + 0xf4808,0xffffffff);
    QMqttControlPacket::append(auStack_44,auStack_68);
    QByteArray::~QByteArray(auStack_68);
    QMqttControlPacket::append(auStack_44,4);
LAB_000f47e8:
    iVar24 = *(int *)(param_1 + 0x14);
  }
  else {
    if (iVar2 == 5) {
      QByteArray::QByteArray(auStack_64,DAT_000f49f4 + 0xf4844,0xffffffff);
      QMqttControlPacket::append(auStack_44,auStack_64);
      QByteArray::~QByteArray(auStack_64);
      QMqttControlPacket::append(auStack_44,5);
      goto LAB_000f47e8;
    }
    if (iVar2 == 3) {
      QByteArray::QByteArray(auStack_6c,DAT_000f49ec + 0xf47c8,0xffffffff);
      QMqttControlPacket::append(auStack_44,auStack_6c);
      QByteArray::~QByteArray(auStack_6c);
      QMqttControlPacket::append(auStack_44,3);
      goto LAB_000f47e8;
    }
  }
  if (*(char *)(iVar24 + 0xd8) == '\0') {
    uVar4 = 0x6c;
    uVar25 = 0x40;
    uVar5 = 0xec;
    uVar6 = 0x2c;
    uVar23 = 0xc0;
    uVar7 = 100;
    uVar8 = 0xe4;
    uVar3 = 0x80;
    uVar9 = 0xa4;
    uVar10 = 0x44;
    uVar27 = 0xac;
    uVar11 = 0xc4;
    uVar12 = 0x84;
    uVar30 = 0x4c;
    uVar13 = 0x24;
    uVar14 = 0x74;
    uVar29 = 0xcc;
    uVar15 = 0xf4;
    uVar16 = 0xb4;
    uVar28 = 0x8c;
    uVar17 = 0x54;
    uVar18 = 0xd4;
    uVar26 = 0xc;
    uVar19 = 0x94;
    uVar20 = 0x34;
    uVar31 = 0;
    uVar21 = 0x14;
    uVar22 = 4;
  }
  else {
    uVar4 = 0x6e;
    uVar5 = 0xee;
    uVar25 = 0x42;
    uVar6 = 0x2e;
    uVar7 = 0x66;
    uVar23 = 0xc2;
    uVar8 = 0xe6;
    uVar9 = 0xa6;
    uVar3 = 0x82;
    uVar10 = 0x46;
    uVar11 = 0xc6;
    uVar27 = 0xae;
    uVar12 = 0x86;
    uVar13 = 0x26;
    uVar30 = 0x4e;
    uVar14 = 0x76;
    uVar15 = 0xf6;
    uVar29 = 0xce;
    uVar16 = 0xb6;
    uVar17 = 0x56;
    uVar28 = 0x8e;
    uVar18 = 0xd6;
    uVar19 = 0x96;
    uVar26 = 0xe;
    uVar20 = 0x36;
    uVar21 = 0x16;
    uVar31 = 2;
    uVar22 = 6;
  }
  if (*(int *)(*(int *)(iVar24 + 0xc4) + 4) == 0) {
    uVar28 = uVar3;
    uVar29 = uVar23;
    uVar30 = uVar25;
    uVar26 = uVar31;
  }
  else {
    bVar1 = *(byte *)(iVar24 + 0xcc);
    if (2 < bVar1) {
      iVar2 = lcMqttConnection();
      if (*(char *)(iVar2 + 8) != '\0') {
        iVar2 = lcMqttConnection();
        local_2c = *(undefined4 *)(iVar2 + 4);
        local_3c = 2;
        local_38 = 0;
        local_34 = 0;
        local_30 = 0;
        QMessageLogger::debug(auStack_60,&local_3c);
        QDebug::operator<<(auStack_60,DAT_000f49f8 + 0xf4914);
        QDebug::~QDebug(auStack_60);
      }
      iVar2 = 0;
      goto LAB_000f4790;
    }
    if (bVar1 != 1) {
      if (bVar1 == 2) {
        uVar5 = uVar15;
        uVar4 = uVar14;
        uVar26 = uVar21;
        uVar27 = uVar16;
        uVar28 = uVar19;
        uVar29 = uVar18;
        uVar30 = uVar17;
        uVar6 = uVar20;
      }
      else {
        uVar5 = uVar8;
        uVar4 = uVar7;
        uVar26 = uVar22;
        uVar27 = uVar9;
        uVar28 = uVar12;
        uVar29 = uVar11;
        uVar30 = uVar10;
        uVar6 = uVar13;
      }
    }
    if (*(char *)(iVar24 + 0xcd) != '\0') {
      uVar28 = uVar27;
      uVar29 = uVar5;
      uVar30 = uVar4;
      uVar26 = uVar6;
    }
  }
  if (*(int *)(*(int *)(iVar24 + 0xd0) + 4) == 0) {
    uVar28 = uVar26;
    uVar29 = uVar30;
  }
  if (*(int *)(*(int *)(iVar24 + 0xd4) + 4) != 0) {
    uVar28 = uVar29;
  }
  QMqttControlPacket::append(auStack_44,uVar28);
  QMqttControlPacket::append(auStack_44,*(undefined2 *)(*(int *)(param_1 + 0x14) + 0xb4));
  iVar2 = *(int *)(param_1 + 0x14);
  if (*(int *)(iVar2 + 0xb8) == 5) {
    QMqttConnection::writeConnectProperties(auStack_5c,param_1);
    QMqttControlPacket::appendRaw(auStack_44,auStack_5c);
    QByteArray::~QByteArray(auStack_5c);
    iVar2 = *(int *)(param_1 + 0x14);
  }
  QString::toUtf8_helper(&local_58,iVar2 + 0xb0);
  if (*(int *)(local_58 + 4) == 0) {
    QMqttControlPacket::append();
    QMqttControlPacket::append(auStack_44,0);
  }
  else {
    QMqttControlPacket::append(auStack_44,&local_58);
  }
  iVar2 = *(int *)(param_1 + 0x14);
  if (*(int *)(*(int *)(iVar2 + 0xc4) + 4) != 0) {
    if (*(int *)(iVar2 + 0xb8) == 5) {
      QMqttConnection::writeLastWillProperties(auStack_54,param_1);
      QMqttControlPacket::appendRaw(auStack_44,auStack_54);
      QByteArray::~QByteArray(auStack_54);
      iVar2 = *(int *)(param_1 + 0x14);
    }
    QString::toUtf8_helper(auStack_50,iVar2 + 0xc4);
    QMqttControlPacket::append(auStack_44,auStack_50);
    QByteArray::~QByteArray(auStack_50);
    QMqttControlPacket::append(auStack_44,*(int *)(param_1 + 0x14) + 200);
    iVar2 = *(int *)(param_1 + 0x14);
  }
  if (*(int *)(*(int *)(iVar2 + 0xd0) + 4) != 0) {
    QString::toUtf8_helper(auStack_4c,iVar2 + 0xd0);
    QMqttControlPacket::append(auStack_44,auStack_4c);
    QByteArray::~QByteArray(auStack_4c);
    iVar2 = *(int *)(param_1 + 0x14);
  }
  if (*(int *)(*(int *)(iVar2 + 0xd4) + 4) != 0) {
    QString::toUtf8_helper(&local_3c,iVar2 + 0xd4);
    QMqttControlPacket::append(auStack_44,&local_3c);
    QByteArray::~QByteArray(&local_3c);
  }
  *(undefined4 *)(param_1 + 0x4c) = 2;
  *(undefined8 *)(param_1 + 0x28) = 0;
  iVar2 = QMqttConnection::writePacketToTransport(param_1,auStack_44);
  if ((iVar2 == 0) && (iVar24 = lcMqttConnection(), *(char *)(iVar24 + 8) != '\0')) {
    iVar24 = lcMqttConnection();
    local_2c = *(undefined4 *)(iVar24 + 4);
    local_3c = 2;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    QMessageLogger::debug(auStack_48,&local_3c);
    QDebug::operator<<(auStack_48,DAT_000f49e8 + 0xf4780);
    QDebug::~QDebug(auStack_48);
  }
  QByteArray::~QByteArray(&local_58);
LAB_000f4790:
  QByteArray::~QByteArray(auStack_40);
  return iVar2;
}

// 0x000f49fc  QMqttConnection::ensureTransportOpen(QString const&)
undefined4 QMqttConnection::ensureTransportOpen(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined2 uVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int local_3c;
  int *local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;

  iVar6 = DAT_000f4cf8;
  iVar4 = lcMqttConnection();
  if (*(char *)(iVar4 + 8) != '\0') {
    iVar4 = lcMqttConnection();
    local_24 = *(undefined4 *)(iVar4 + 4);
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    local_34 = 2;
    QMessageLogger::debug(&local_3c,&local_34);
    iVar4 = local_3c;
    QString::fromUtf8_helper(&local_38,&UNK_000f4ce4 + DAT_000f4cfc,0x39);
    QTextStream::operator<<(iVar4,&local_38);
    if (*local_38 == 0) {
LAB_000f4b20:
      QArrayData::deallocate(local_38,2,4);
      cVar1 = *(char *)(local_3c + 0x14);
    }
    else {
      if (*local_38 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_38;
          bVar3 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar3);
        *local_38 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_000f4b20;
      }
      cVar1 = *(char *)(local_3c + 0x14);
    }
    if (cVar1 != '\0') {
      QTextStream::operator<<(local_3c,0x20);
    }
    QTextStream::operator<<(local_3c,*(undefined4 *)(param_1 + 0xc));
    if (*(char *)(local_3c + 0x14) != '\0') {
      QTextStream::operator<<(local_3c,0x20);
    }
    QDebug::~QDebug(&local_3c);
  }
  iVar4 = *(int *)(param_1 + 0xc);
  if (iVar4 == 0) {
    iVar6 = QIODevice::isOpen(*(undefined4 *)(param_1 + 8));
    if ((iVar6 == 0) &&
       (iVar6 = (**(code **)(**(int **)(param_1 + 8) + 0x34))(*(int **)(param_1 + 8),3), iVar6 == 0)
       ) {
      iVar4 = lcMqttConnection();
      if (*(char *)(iVar4 + 8) != '\0') {
        iVar4 = lcMqttConnection();
        local_24 = *(undefined4 *)(iVar4 + 4);
        local_34 = 2;
        local_30 = iVar6;
        local_2c = iVar6;
        local_28 = iVar6;
        QMessageLogger::debug(&local_38,&local_34);
        QDebug::operator<<(&local_38,DAT_000f4d00 + 0xf4bd4);
        QDebug::~QDebug(&local_38);
      }
      *(undefined4 *)(param_1 + 0x4c) = 0;
      return 0;
    }
LAB_000f4bf0:
    uVar5 = QMqttConnection::sendControlConnect(param_1);
    return uVar5;
  }
  if (iVar4 == 1) {
    piVar7 = (int *)QMetaObject::cast
                              (*(undefined4 *)(iVar6 + 0xf4a20 + DAT_000f4d08),
                               *(undefined4 *)(param_1 + 8));
    iVar6 = QAbstractSocket::state();
    if (iVar6 == 3) goto LAB_000f4bf0;
    iVar6 = *piVar7;
    uVar2 = *(undefined2 *)(*(int *)(param_1 + 0x14) + 0x48);
    *(undefined4 *)(param_1 + 0x4c) = 1;
    (**(code **)(iVar6 + 0x74))(piVar7,*(int *)(param_1 + 0x14) + 0x44,uVar2,3,2);
  }
  else if (iVar4 == 2) {
    uVar5 = QMetaObject::cast
                      (*(undefined4 *)(iVar6 + 0xf4a20 + DAT_000f4d04),*(undefined4 *)(param_1 + 8))
    ;
    iVar6 = QAbstractSocket::state();
    if (iVar6 == 3) goto LAB_000f4bf0;
    *(undefined4 *)(param_1 + 0x4c) = 1;
    iVar6 = QSslConfiguration::isNull(param_1 + 0x18);
    if (iVar6 == 0) {
      QSslSocket::setSslConfiguration(uVar5,param_1 + 0x18);
    }
    QSslSocket::connectToHostEncrypted
              (uVar5,*(int *)(param_1 + 0x14) + 0x44,
               *(undefined2 *)(*(int *)(param_1 + 0x14) + 0x48),param_2,3,2);
  }
  return 1;
}

// 0x000f4d0c  QMqttConnection::transportConnectionEstablished()
void QMqttConnection::transportConnectionEstablished(int param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int local_2c;
  int *local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;

  if (*(int *)(param_1 + 0x4c) == 1) {
    iVar3 = QMqttConnection::sendControlConnect();
    if (iVar3 != 0) {
      return;
    }
    iVar4 = lcMqttConnection();
    if (*(char *)(iVar4 + 8) != '\0') {
      iVar4 = lcMqttConnection();
      local_14 = *(undefined4 *)(iVar4 + 4);
      local_24 = 2;
      local_20 = iVar3;
      local_1c = iVar3;
      local_18 = iVar3;
      QMessageLogger::debug(&local_28,&local_24);
      QDebug::operator<<(&local_28,DAT_000f4ebc + 0xf4e74);
      QDebug::~QDebug(&local_28);
    }
    QMqttClientPrivate::setStateAndError
              (*(undefined4 *)(param_1 + 0x14),0,0x100);
    return;
  }
  iVar3 = lcMqttConnection();
  if (*(char *)(iVar3 + 9) == '\0') {
    return;
  }
  iVar3 = lcMqttConnection();
  local_14 = *(undefined4 *)(iVar3 + 4);
  local_24 = 2;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  QMessageLogger::warning(&local_2c,&local_24);
  iVar3 = local_2c;
  QString::fromUtf8_helper(&local_28,DAT_000f4eb8 + 0xf4d84,0x2c);
  QTextStream::operator<<(iVar3,&local_28);
  if (*local_28 == 0) {
LAB_000f4df0:
    QArrayData::deallocate(local_28,2,4);
    cVar1 = *(char *)(local_2c + 0x14);
  }
  else {
    if (*local_28 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_28;
        bVar2 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar2);
      *local_28 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_000f4df0;
    }
    cVar1 = *(char *)(local_2c + 0x14);
  }
  if (cVar1 != '\0') {
    QTextStream::operator<<(local_2c,0x20);
  }
  QDebug::~QDebug(&local_2c);
  return;
}

// 0x000f4ec0  QMqttConnection::writeSubscriptionProperties(QMqttSubscriptionProperties const&)
undefined4
QMqttConnection::writeSubscriptionProperties
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_5c [4];
  int local_58;
  undefined1 auStack_54 [4];
  int *local_50;
  int *local_4c;
  int *local_48;
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  int *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  QMqttControlPacket::QMqttControlPacket(auStack_44);
  iVar2 = QMqttSubscriptionProperties::subscriptionIdentifier(param_3);
  if (iVar2 != 0) {
    iVar2 = lcMqttConnectionVerbose();
    if (*(char *)(iVar2 + 8) != '\0') {
      iVar2 = lcMqttConnectionVerbose();
      local_2c = *(undefined4 *)(iVar2 + 4);
      local_3c = (int *)&DAT_00000002;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      QMessageLogger::debug(auStack_5c,&local_3c);
      QDebug::operator<<(auStack_5c,DAT_000f5264 + 0xf4f40);
      QDebug::~QDebug(auStack_5c);
    }
    QMqttControlPacket::append(auStack_44,0xb);
    uVar3 = QMqttSubscriptionProperties::subscriptionIdentifier(param_3);
    QMqttControlPacket::appendRawVariableInteger(auStack_44,uVar3);
  }
  QMqttSubscriptionProperties::userProperties(&local_58,param_3);
  if (*(int *)(local_58 + 4) != 0) {
    iVar2 = lcMqttConnectionVerbose();
    if (*(char *)(iVar2 + 8) != '\0') {
      iVar2 = lcMqttConnectionVerbose();
      local_2c = *(undefined4 *)(iVar2 + 4);
      local_3c = (int *)&DAT_00000002;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      QMessageLogger::debug(auStack_54,&local_3c);
      QDebug::operator<<(auStack_54,DAT_000f5268 + 0xf4fdc);
      QDebug::~QDebug(auStack_54);
    }
    QVector<QMqttStringPair>::detach(&local_58);
    iVar2 = local_58 + *(int *)(local_58 + 0xc);
    QVector<QMqttStringPair>::detach(&local_58);
    iVar5 = local_58 + *(int *)(local_58 + 0xc) + *(int *)(local_58 + 4) * 4;
    if (iVar2 != iVar5) {
      do {
        QMqttControlPacket::append(auStack_44,0x26);
        QMqttStringPair::name(&local_50,iVar2);
        QString::toUtf8_helper(&local_4c,&local_50);
        QMqttControlPacket::append(auStack_44,&local_4c);
        if (*local_4c == 0) {
LAB_000f5190:
          QArrayData::deallocate(local_4c,1,4);
          iVar4 = *local_50;
          if (iVar4 == 0) goto LAB_000f51ac;
LAB_000f5068:
          if (iVar4 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar4 = *local_50;
              bVar1 = (bool)hasExclusiveAccess(local_50);
            } while (!bVar1);
            *local_50 = iVar4 + -1;
            DataMemoryBarrier(0xf);
            if (iVar4 + -1 == 0) goto LAB_000f51ac;
          }
        }
        else {
          if (*local_4c != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar4 = *local_4c;
              bVar1 = (bool)hasExclusiveAccess(local_4c);
            } while (!bVar1);
            *local_4c = iVar4 + -1;
            DataMemoryBarrier(0xf);
            if (iVar4 + -1 == 0) goto LAB_000f5190;
          }
          iVar4 = *local_50;
          if (iVar4 != 0) goto LAB_000f5068;
LAB_000f51ac:
          QArrayData::deallocate(local_50,2,4);
        }
        QMqttStringPair::value(&local_48,iVar2);
        QString::toUtf8_helper(&local_3c,&local_48);
        QMqttControlPacket::append(auStack_44,&local_3c);
        if (*local_3c == 0) {
LAB_000f51f4:
          QArrayData::deallocate(local_3c,1,4);
        }
        else if (*local_3c != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *local_3c;
            bVar1 = (bool)hasExclusiveAccess(local_3c);
          } while (!bVar1);
          *local_3c = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 == 0) goto LAB_000f51f4;
        }
        if (*local_48 == 0) {
LAB_000f51e4:
          QArrayData::deallocate(local_48,2,4);
        }
        else if (*local_48 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *local_48;
            bVar1 = (bool)hasExclusiveAccess(local_48);
          } while (!bVar1);
          *local_48 = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 == 0) goto LAB_000f51e4;
        }
        iVar2 = iVar2 + 4;
      } while (iVar5 != iVar2);
    }
  }
  QMqttControlPacket::serializePayload(param_1,auStack_44);
  QVector<QMqttStringPair>::~QVector(&local_58);
  QByteArray::~QByteArray(auStack_40);
  return param_1;
}

// 0x000f526c  QMqttConnection::sendControlSubscribe(QMqttTopicFilter const&, unsigned char, QMqttSubscriptionProperties const&)
int * QMqttConnection::sendControlSubscribe
                (int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined2 local_6a;
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
  undefined1 auStack_60 [4];
  int *local_5c;
  int local_58;
  undefined1 auStack_54 [4];
  int local_50;
  undefined1 auStack_4c [4];
  undefined1 auStack_48 [4];
  int local_44;
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  int local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;

  iVar7 = DAT_000f5aa0 + 0xf5280;
  iVar2 = lcMqttConnection();
  if (*(char *)(iVar2 + 8) != '\0') {
    iVar2 = lcMqttConnection();
    local_2c = *(undefined4 *)(iVar2 + 4);
    local_3c = 2;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    QMessageLogger::debug(auStack_48,&local_3c);
    uVar3 = QDebug::operator<<(auStack_48,DAT_000f5aa4 + 0xf5598);
    piVar4 = (int *)QDebug::operator<<(uVar3,DAT_000f5aa8 + 0xf52f8);
    local_44 = *piVar4;
    *(int *)(local_44 + 0xc) = *(int *)(local_44 + 0xc) + 1;
    operator<<(auStack_40,&local_44,param_2);
    piVar4 = (int *)QDebug::operator<<(auStack_40,DAT_000f5aac + 0xf5334);
    QTextStream::operator<<(*piVar4,param_3);
    if (*(char *)(*piVar4 + 0x14) != '\0') {
      QTextStream::operator<<(*piVar4,0x20);
    }
    QDebug::~QDebug(auStack_40);
    QDebug::~QDebug(&local_44);
    QDebug::~QDebug(auStack_48);
  }
  iVar2 = QMqttTopicFilter::isValid(param_2);
  if (iVar2 == 0) {
    iVar7 = lcMqttConnection();
    if (*(char *)(iVar7 + 9) == '\0') {
      return (int *)0x0;
    }
    iVar7 = lcMqttConnection();
    local_2c = *(undefined4 *)(iVar7 + 4);
    local_3c = 2;
    local_38 = iVar2;
    local_34 = iVar2;
    local_30 = iVar2;
    QMessageLogger::warning(auStack_40,&local_3c);
    QDebug::operator<<(auStack_40,DAT_000f5ab8 + 0xf57ac);
LAB_000f57ac:
    QDebug::~QDebug(auStack_40);
    return (int *)0x0;
  }
  if (2 < param_3) {
    iVar2 = lcMqttConnection();
    if (*(char *)(iVar2 + 9) == '\0') {
      return (int *)0x0;
    }
    iVar2 = lcMqttConnection();
    local_2c = *(undefined4 *)(iVar2 + 4);
    local_3c = 2;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    QMessageLogger::warning(auStack_40,&local_3c);
    QDebug::operator<<(auStack_40,DAT_000f5abc + 0xf5818);
    goto LAB_000f57ac;
  }
  if (*(int *)(*(int *)(param_1 + 0x14) + 0xb8) == 5) {
    QMqttTopicFilter::sharedSubscriptionName(&local_50,param_2);
    if (*(int *)(local_50 + 4) == 0) {
      piVar4 = (int *)_ZNK5QHashI16QMqttTopicFilterP17QMqttSubscriptionE8findNodeERKS0_Pj_constprop_47
                                (param_1 + 0x40,param_2);
      iVar2 = *piVar4;
      if ((*(int *)(param_1 + 0x40) != iVar2) &&
         (iVar5 = QMqttSubscription::isSharedSubscription(*(undefined4 *)(iVar2 + 0xc)),
         iVar5 == 0)) {
        piVar4 = *(int **)(iVar2 + 0xc);
LAB_000f5628:
        QString::~QString(&local_50);
        return piVar4;
      }
    }
    else {
      QMqttTopicFilter::filter(auStack_48,param_2);
      QString::QString(&local_3c,0x2f);
      QString::section
                (&local_44,auStack_48,&local_3c,2,0xffffffff,0);
      QString::~QString(&local_3c);
      QMqttTopicFilter::QMqttTopicFilter(auStack_4c,&local_44);
      QString::~QString(&local_44);
      QString::~QString(auStack_48);
      piVar4 = (int *)_ZNK5QHashI16QMqttTopicFilterP17QMqttSubscriptionE8findNodeERKS0_Pj_constprop_47
                                (param_1 + 0x40,auStack_4c);
      iVar2 = *piVar4;
      if (iVar2 != *(int *)(param_1 + 0x40)) {
        QMqttSubscription::sharedSubscriptionName(auStack_40,*(undefined4 *)(iVar2 + 0xc));
        iVar5 = operator==(auStack_40,&local_50);
        QString::~QString(auStack_40);
        if (iVar5 != 0) {
          piVar4 = *(int **)(iVar2 + 0xc);
          QMqttTopicFilter::~QMqttTopicFilter(auStack_4c);
          goto LAB_000f5628;
        }
      }
      QMqttTopicFilter::~QMqttTopicFilter(auStack_4c);
    }
    QString::~QString(&local_50);
  }
  else {
    piVar4 = (int *)_ZNK5QHashI16QMqttTopicFilterP17QMqttSubscriptionE8findNodeERKS0_Pj_constprop_47
                              (param_1 + 0x40,param_2);
    if (*(int *)(param_1 + 0x40) != *piVar4) {
      return *(int **)(*piVar4 + 0xc);
    }
  }
  QMqttControlPacket::QMqttControlPacket(&local_3c,0x82);
  local_6a = QMqttConnection::unusedPacketIdentifier(param_1);
  QMqttControlPacket::append(&local_3c);
  if (*(int *)(*(int *)(param_1 + 0x14) + 0xb8) == 5) {
    QMqttConnection::writeSubscriptionProperties
              (auStack_68,param_1,param_4);
    QMqttControlPacket::appendRaw(&local_3c,auStack_68);
    QByteArray::~QByteArray(auStack_68);
  }
  QMqttTopicFilter::filter(auStack_64,param_2);
  QString::toUtf8_helper(auStack_60,auStack_64);
  QMqttControlPacket::append(&local_3c,auStack_60);
  QByteArray::~QByteArray(auStack_60);
  QString::~QString(auStack_64);
  QMqttControlPacket::append(&local_3c,param_3);
  piVar4 = (int *)operator new(8);
  QMqttSubscription::QMqttSubscription(piVar4,param_1);
  local_5c = piVar4;
  QMqttSubscription::setTopic(piVar4,param_2);
  QMqttSubscription::setClient
            (local_5c,*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x40));
  QMqttSubscription::setQos(local_5c,param_3);
  QMqttSubscription::setState(local_5c,1);
  if (*(int *)(*(int *)(param_1 + 0x14) + 0xb8) == 5) {
    QMqttTopicFilter::sharedSubscriptionName(&local_58,param_2);
    iVar2 = *(int *)(local_58 + 4);
    QString::~QString(&local_58);
    piVar4 = local_5c;
    if (iVar2 != 0) {
      QMqttTopicFilter::sharedSubscriptionName(auStack_54,param_2);
      QMqttSubscription::setSharedSubscriptionName(piVar4,auStack_54);
      QString::~QString(auStack_54);
      QMqttSubscription::setSharedSubscription(local_5c,1);
      piVar4 = local_5c;
      QMqttTopicFilter::filter(&local_50,param_2);
      QString::QString(auStack_40,0x2f);
      QString::section
                (auStack_4c,&local_50,auStack_40,2,0xffffffff,0);
      QString::~QString(auStack_40);
      QMqttTopicFilter::QMqttTopicFilter(auStack_48,auStack_4c);
      QMqttSubscription::setTopic(piVar4,auStack_48);
      QMqttTopicFilter::~QMqttTopicFilter(auStack_48);
      QString::~QString(auStack_4c);
      QString::~QString(&local_50);
    }
  }
  iVar2 = QMqttConnection::writePacketToTransport(param_1,&local_3c);
  if (iVar2 == 0) {
    piVar4 = local_5c;
    if (local_5c != (int *)0x0) {
      (**(code **)(*local_5c + 0x10))(local_5c);
      piVar4 = (int *)0x0;
    }
    goto LAB_000f5540;
  }
  QHash<unsigned short, QMqttSubscription*>::insert(param_1 + 0x38,&local_6a,&local_5c);
  QMqttSubscription::topic(&local_44,local_5c);
  iVar2 = *(int *)(param_1 + 0x40);
  if (1 < *(uint *)(iVar2 + 8)) {
    uVar3 = *(undefined4 *)(iVar7 + DAT_000f5ab0);
    iVar2 = QHashData::detach_helper
                      (iVar2,*(undefined4 *)(iVar7 + DAT_000f5ab4),uVar3,0x10,4);
    iVar7 = *(int *)(param_1 + 0x40);
    piVar4 = (int *)(iVar7 + 8);
    if (*(int *)(iVar7 + 8) == 0) {
LAB_000f5928:
      QHashData::free_helper(iVar7,uVar3);
    }
    else if (*(int *)(iVar7 + 8) != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) {
        iVar7 = *(int *)(param_1 + 0x40);
        goto LAB_000f5928;
      }
    }
    *(int *)(param_1 + 0x40) = iVar2;
  }
  iVar2 = qHash(&local_44,*(undefined4 *)(iVar2 + 0x1c));
  piVar4 = (int *)QHash<QMqttTopicFilter, QMqttSubscription*>::findNode
                            (param_1 + 0x40,&local_44,iVar2);
  iVar7 = *(int *)(param_1 + 0x40);
  if (iVar7 == *piVar4) {
    if (*(int *)(iVar7 + 0x18) <= *(int *)(iVar7 + 0xc)) {
      QHashData::rehash(iVar7,*(short *)(iVar7 + 0x16) + 1);
      piVar4 = (int *)QHash<QMqttTopicFilter, QMqttSubscription*>::findNode
                                (param_1 + 0x40,&local_44,iVar2);
      iVar7 = *(int *)(param_1 + 0x40);
    }
    piVar6 = (int *)QHashData::allocateNode(iVar7,4);
    if (piVar6 != (int *)0x0) {
      iVar7 = *piVar4;
      piVar6[1] = iVar2;
      *piVar6 = iVar7;
      QMqttTopicFilter::QMqttTopicFilter(piVar6 + 2,&local_44);
      piVar6[3] = (int)local_5c;
    }
    *piVar4 = (int)piVar6;
    *(int *)(*(int *)(param_1 + 0x40) + 0xc) = *(int *)(*(int *)(param_1 + 0x40) + 0xc) + 1;
  }
  else {
    *(int **)(*piVar4 + 0xc) = local_5c;
  }
  QMqttTopicFilter::~QMqttTopicFilter(&local_44);
  piVar4 = local_5c;
LAB_000f5540:
  QByteArray::~QByteArray(&local_38);
  return piVar4;
}

// 0x000f5ac0  QMqttConnection::writeUnsubscriptionProperties(QMqttUnsubscriptionProperties const&)
undefined4
QMqttConnection::writeUnsubscriptionProperties
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_58;
  undefined1 auStack_54 [4];
  int *local_50;
  int *local_4c;
  int *local_48;
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  int *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  QMqttControlPacket::QMqttControlPacket(auStack_44);
  QMqttUnsubscriptionProperties::userProperties(&local_58,param_3);
  if (*(int *)(local_58 + 4) != 0) {
    iVar2 = lcMqttConnectionVerbose();
    if (*(char *)(iVar2 + 8) != '\0') {
      iVar2 = lcMqttConnectionVerbose();
      local_2c = *(undefined4 *)(iVar2 + 4);
      local_3c = (int *)&DAT_00000002;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      QMessageLogger::debug(auStack_54,&local_3c);
      QDebug::operator<<(auStack_54,DAT_000f5dd8 + 0xf5b50);
      QDebug::~QDebug(auStack_54);
    }
    QVector<QMqttStringPair>::detach(&local_58);
    iVar2 = local_58 + *(int *)(local_58 + 0xc);
    QVector<QMqttStringPair>::detach(&local_58);
    iVar4 = local_58 + *(int *)(local_58 + 0xc) + *(int *)(local_58 + 4) * 4;
    if (iVar2 != iVar4) {
      do {
        QMqttControlPacket::append(auStack_44,0x26);
        QMqttStringPair::name(&local_50,iVar2);
        QString::toUtf8_helper(&local_4c,&local_50);
        QMqttControlPacket::append(auStack_44,&local_4c);
        if (*local_4c == 0) {
LAB_000f5d04:
          QArrayData::deallocate(local_4c,1,4);
          iVar3 = *local_50;
          if (iVar3 == 0) goto LAB_000f5d20;
LAB_000f5bdc:
          if (iVar3 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar3 = *local_50;
              bVar1 = (bool)hasExclusiveAccess(local_50);
            } while (!bVar1);
            *local_50 = iVar3 + -1;
            DataMemoryBarrier(0xf);
            if (iVar3 + -1 == 0) goto LAB_000f5d20;
          }
        }
        else {
          if (*local_4c != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar3 = *local_4c;
              bVar1 = (bool)hasExclusiveAccess(local_4c);
            } while (!bVar1);
            *local_4c = iVar3 + -1;
            DataMemoryBarrier(0xf);
            if (iVar3 + -1 == 0) goto LAB_000f5d04;
          }
          iVar3 = *local_50;
          if (iVar3 != 0) goto LAB_000f5bdc;
LAB_000f5d20:
          QArrayData::deallocate(local_50,2,4);
        }
        QMqttStringPair::value(&local_48,iVar2);
        QString::toUtf8_helper(&local_3c,&local_48);
        QMqttControlPacket::append(auStack_44,&local_3c);
        if (*local_3c == 0) {
LAB_000f5d58:
          QArrayData::deallocate(local_3c,1,4);
          iVar3 = *local_48;
          if (iVar3 != 0) goto LAB_000f5c88;
LAB_000f5d74:
          QArrayData::deallocate(local_48,2,4);
        }
        else {
          if (*local_3c != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar3 = *local_3c;
              bVar1 = (bool)hasExclusiveAccess(local_3c);
            } while (!bVar1);
            *local_3c = iVar3 + -1;
            DataMemoryBarrier(0xf);
            if (iVar3 + -1 == 0) goto LAB_000f5d58;
          }
          iVar3 = *local_48;
          if (iVar3 == 0) goto LAB_000f5d74;
LAB_000f5c88:
          if (iVar3 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar3 = *local_48;
              bVar1 = (bool)hasExclusiveAccess(local_48);
            } while (!bVar1);
            *local_48 = iVar3 + -1;
            DataMemoryBarrier(0xf);
            if (iVar3 + -1 == 0) goto LAB_000f5d74;
          }
        }
        iVar2 = iVar2 + 4;
      } while (iVar4 != iVar2);
    }
  }
  QMqttControlPacket::serializePayload(param_1,auStack_44);
  QVector<QMqttStringPair>::~QVector(&local_58);
  QByteArray::~QByteArray(auStack_40);
  return param_1;
}

// 0x000f5ddc  QMqttConnection::sendControlUnsubscribe(QMqttTopicFilter const&, QMqttUnsubscriptionProperties const&)
int QMqttConnection::sendControlUnsubscribe
              (int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined2 local_46;
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  iVar1 = lcMqttConnection();
  if (*(char *)(iVar1 + 8) != '\0') {
    iVar1 = lcMqttConnection();
    local_24 = *(undefined4 *)(iVar1 + 4);
    local_34 = 2;
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    QMessageLogger::debug(auStack_40,&local_34);
    uVar2 = QDebug::operator<<(auStack_40,DAT_000f6038 + 0xf6174);
    piVar3 = (int *)QDebug::operator<<(uVar2,DAT_000f603c + 0xf5e54);
    local_3c = *piVar3;
    *(int *)(local_3c + 0xc) = *(int *)(local_3c + 0xc) + 1;
    operator<<(&local_38,&local_3c,param_2);
    QDebug::~QDebug(&local_38);
    QDebug::~QDebug(&local_3c);
    QDebug::~QDebug(auStack_40);
  }
  iVar1 = QMqttTopicFilter::isValid(param_2);
  if (iVar1 != 0) {
    iVar5 = param_1 + 0x40;
    piVar3 = (int *)_ZNK5QHashI16QMqttTopicFilterP17QMqttSubscriptionE8findNodeERKS0_Pj_constprop_47
                              (iVar5,param_2);
    if (*piVar3 != *(int *)(param_1 + 0x40)) {
      if (*(int *)(param_1 + 0x4c) == 3) {
        QMqttControlPacket::QMqttControlPacket(&local_34,0xa2);
        local_46 = QMqttConnection::unusedPacketIdentifier(param_1);
        QMqttControlPacket::append(&local_34);
        if (*(int *)(*(int *)(param_1 + 0x14) + 0xb8) == 5) {
          QMqttConnection::writeUnsubscriptionProperties
                    (auStack_44,param_1,param_3);
          QMqttControlPacket::appendRaw(&local_34,auStack_44);
          QByteArray::~QByteArray(auStack_44);
        }
        QMqttTopicFilter::filter(auStack_40,param_2);
        QString::toUtf8_helper(&local_3c,auStack_40);
        QMqttControlPacket::append(&local_34,&local_3c);
        QByteArray::~QByteArray(&local_3c);
        QString::~QString(auStack_40);
        puVar4 = (undefined4 *)
                 QHash<QMqttTopicFilter, QMqttSubscription*>::operator[](iVar5,param_2);
        local_38 = *puVar4;
        QMqttSubscription::setState(local_38,3);
        iVar1 = QMqttConnection::writePacketToTransport
                          (param_1,&local_34);
        if (iVar1 != 0) {
          QHash<unsigned short, QMqttSubscription*>::insert(param_1 + 0x3c,&local_46,&local_38);
        }
        QByteArray::~QByteArray(&local_30);
        return iVar1;
      }
      if (*(int *)(*(int *)(param_1 + 0x40) + 0xc) == 0) {
        return iVar1;
      }
      _ZN5QHashI16QMqttTopicFilterP17QMqttSubscriptionE6removeERKS0__part_26(iVar5,param_2);
      return iVar1;
    }
  }
  return 0;
}

// 0x000f6040  QMqttConnection::writeAuthenticationProperties(QMqttAuthenticationProperties const&)
undefined4
QMqttConnection::writeAuthenticationProperties
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_78;
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [4];
  int local_6c;
  undefined1 auStack_68 [4];
  int local_64;
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [4];
  int local_58;
  undefined1 auStack_54 [4];
  int *local_50;
  int *local_4c;
  int *local_48;
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  int *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  QMqttControlPacket::QMqttControlPacket(auStack_44);
  QMqttAuthenticationProperties::authenticationMethod(&local_78,param_3);
  iVar3 = *(int *)(local_78 + 4);
  QString::~QString(&local_78);
  if (iVar3 != 0) {
    QMqttControlPacket::append(auStack_44,0x15);
    QMqttAuthenticationProperties::authenticationMethod(auStack_74,param_3);
    QString::toUtf8_helper(auStack_70,auStack_74);
    QMqttControlPacket::append(auStack_44,auStack_70);
    QByteArray::~QByteArray(auStack_70);
    QString::~QString(auStack_74);
  }
  QMqttAuthenticationProperties::authenticationData(&local_6c,param_3);
  iVar3 = *(int *)(local_6c + 4);
  QByteArray::~QByteArray(&local_6c);
  if (iVar3 != 0) {
    QMqttControlPacket::append(auStack_44,0x16);
    QMqttAuthenticationProperties::authenticationData(auStack_68,param_3);
    QMqttControlPacket::append(auStack_44,auStack_68);
    QByteArray::~QByteArray(auStack_68);
  }
  QMqttAuthenticationProperties::reason(&local_64,param_3);
  iVar3 = *(int *)(local_64 + 4);
  QString::~QString(&local_64);
  if (iVar3 != 0) {
    QMqttControlPacket::append(auStack_44,0x1f);
    QMqttAuthenticationProperties::reason(auStack_60,param_3);
    QString::toUtf8_helper(auStack_5c,auStack_60);
    QMqttControlPacket::append(auStack_44,auStack_5c);
    QByteArray::~QByteArray(auStack_5c);
    QString::~QString(auStack_60);
  }
  QMqttAuthenticationProperties::userProperties(&local_58,param_3);
  if (*(int *)(local_58 + 4) != 0) {
    iVar3 = lcMqttConnectionVerbose();
    if (*(char *)(iVar3 + 8) != '\0') {
      iVar3 = lcMqttConnectionVerbose();
      local_2c = *(undefined4 *)(iVar3 + 4);
      local_3c = (int *)&DAT_00000002;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      QMessageLogger::debug(auStack_54,&local_3c);
      QDebug::operator<<(auStack_54,DAT_000f64b0 + 0xf6208);
      QDebug::~QDebug(auStack_54);
    }
    QVector<QMqttStringPair>::detach(&local_58);
    iVar3 = local_58 + *(int *)(local_58 + 0xc);
    QVector<QMqttStringPair>::detach(&local_58);
    iVar4 = local_58 + *(int *)(local_58 + 0xc) + *(int *)(local_58 + 4) * 4;
    if (iVar3 != iVar4) {
      do {
        QMqttControlPacket::append(auStack_44,0x26);
        QMqttStringPair::name(&local_50,iVar3);
        QString::toUtf8_helper(&local_4c,&local_50);
        QMqttControlPacket::append(auStack_44,&local_4c);
        if (*local_4c == 0) {
LAB_000f63bc:
          QArrayData::deallocate(local_4c,1,4);
          iVar2 = *local_50;
          if (iVar2 == 0) goto LAB_000f63d8;
LAB_000f6294:
          if (iVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar2 = *local_50;
              bVar1 = (bool)hasExclusiveAccess(local_50);
            } while (!bVar1);
            *local_50 = iVar2 + -1;
            DataMemoryBarrier(0xf);
            if (iVar2 + -1 == 0) goto LAB_000f63d8;
          }
        }
        else {
          if (*local_4c != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar2 = *local_4c;
              bVar1 = (bool)hasExclusiveAccess(local_4c);
            } while (!bVar1);
            *local_4c = iVar2 + -1;
            DataMemoryBarrier(0xf);
            if (iVar2 + -1 == 0) goto LAB_000f63bc;
          }
          iVar2 = *local_50;
          if (iVar2 != 0) goto LAB_000f6294;
LAB_000f63d8:
          QArrayData::deallocate(local_50,2,4);
        }
        QMqttStringPair::value(&local_48,iVar3);
        QString::toUtf8_helper(&local_3c,&local_48);
        QMqttControlPacket::append(auStack_44,&local_3c);
        if (*local_3c == 0) {
LAB_000f6420:
          QArrayData::deallocate(local_3c,1,4);
        }
        else if (*local_3c != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar2 = *local_3c;
            bVar1 = (bool)hasExclusiveAccess(local_3c);
          } while (!bVar1);
          *local_3c = iVar2 + -1;
          DataMemoryBarrier(0xf);
          if (iVar2 + -1 == 0) goto LAB_000f6420;
        }
        if (*local_48 == 0) {
LAB_000f6410:
          QArrayData::deallocate(local_48,2,4);
        }
        else if (*local_48 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar2 = *local_48;
            bVar1 = (bool)hasExclusiveAccess(local_48);
          } while (!bVar1);
          *local_48 = iVar2 + -1;
          DataMemoryBarrier(0xf);
          if (iVar2 + -1 == 0) goto LAB_000f6410;
        }
        iVar3 = iVar3 + 4;
      } while (iVar4 != iVar3);
    }
  }
  QMqttControlPacket::serializePayload(param_1,auStack_44);
  QVector<QMqttStringPair>::~QVector(&local_58);
  QByteArray::~QByteArray(auStack_40);
  return param_1;
}

// 0x000f64b4  QMqttConnection::sendControlAuthenticate(QMqttAuthenticationProperties const&)
int QMqttConnection::sendControlAuthenticate
              (int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  iVar1 = lcMqttConnection();
  if (*(char *)(iVar1 + 8) != '\0') {
    iVar1 = lcMqttConnection();
    local_1c = *(undefined4 *)(iVar1 + 4);
    local_2c = 2;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    QMessageLogger::debug(auStack_34,&local_2c);
    QDebug::operator<<(auStack_34,DAT_000f6780 + 0xf68bc);
    QDebug::~QDebug(auStack_34);
  }
  QMqttControlPacket::QMqttControlPacket(auStack_34,0xf0);
  switch(*(undefined4 *)(param_1 + 0x4c)) {
  case 0:
    goto LAB_000f6678;
  case 1:
LAB_000f6678:
    iVar1 = lcMqttConnection();
    if (*(char *)(iVar1 + 8) != '\0') {
      iVar1 = lcMqttConnection();
      local_1c = *(undefined4 *)(iVar1 + 4);
      local_2c = 2;
      local_28 = 0;
      local_24 = 0;
      local_20 = 0;
      QMessageLogger::debug(auStack_44,&local_2c);
      QDebug::operator<<(auStack_44,DAT_000f678c + 0xf66cc);
      QDebug::~QDebug(auStack_44);
    }
    goto LAB_000f66d4;
  case 2:
    iVar1 = lcMqttConnection();
    if (*(char *)(iVar1 + 8) != '\0') {
      iVar1 = lcMqttConnection();
      local_1c = *(undefined4 *)(iVar1 + 4);
      local_2c = 2;
      local_28 = 0;
      local_24 = 0;
      local_20 = 0;
      QMessageLogger::debug(auStack_40,&local_2c);
      QDebug::operator<<(auStack_40,DAT_000f6788 + 0xf6660);
      QDebug::~QDebug(auStack_40);
    }
    QMqttControlPacket::append(auStack_34,0x18);
    break;
  case 3:
    iVar1 = lcMqttConnection();
    if (*(char *)(iVar1 + 8) != '\0') {
      iVar1 = lcMqttConnection();
      local_1c = *(undefined4 *)(iVar1 + 4);
      local_2c = 2;
      local_28 = 0;
      local_24 = 0;
      local_20 = 0;
      QMessageLogger::debug(auStack_3c,&local_2c);
      QDebug::operator<<(auStack_3c,DAT_000f6784 + 0xf65a8);
      QDebug::~QDebug(auStack_3c);
    }
    QMqttControlPacket::append(auStack_34,0x19);
  }
  QMqttConnection::writeAuthenticationProperties
            (&local_2c,param_1,param_2);
  QMqttControlPacket::appendRaw(auStack_34,&local_2c);
  QByteArray::~QByteArray(&local_2c);
  iVar1 = QMqttConnection::writePacketToTransport(param_1,auStack_34);
  if (iVar1 == 0) {
    iVar2 = lcMqttConnection();
    if (*(char *)(iVar2 + 8) == '\0') {
LAB_000f66d4:
      iVar1 = 0;
    }
    else {
      iVar2 = lcMqttConnection();
      local_1c = *(undefined4 *)(iVar2 + 4);
      local_2c = 2;
      local_28 = 0;
      local_24 = 0;
      local_20 = 0;
      QMessageLogger::debug(auStack_38,&local_2c);
      QDebug::operator<<(auStack_38,DAT_000f6790 + 0xf6730);
      QDebug::~QDebug(auStack_38);
    }
  }
  QByteArray::~QByteArray(auStack_30);
  return iVar1;
}

// 0x000f6794  QMqttConnection::writePublishProperties(QMqttPublishProperties const&)
undefined4
QMqttConnection::writePublishProperties
          (undefined4 param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  int iVar6;
  undefined4 uVar7;
  size_t sVar8;
  uint *__src;
  uint uVar9;
  uint *local_b8;
  undefined1 auStack_a8 [4];
  undefined1 auStack_a4 [4];
  undefined1 auStack_a0 [4];
  undefined1 auStack_9c [4];
  undefined1 auStack_98 [4];
  int local_94;
  undefined1 auStack_90 [4];
  int local_8c;
  undefined1 auStack_88 [4];
  undefined1 auStack_84 [4];
  int local_80;
  undefined1 auStack_7c [4];
  int local_78;
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [4];
  undefined1 auStack_6c [4];
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
  undefined1 auStack_60 [4];
  uint *local_5c;
  undefined1 auStack_58 [4];
  int local_54;
  undefined1 auStack_50 [4];
  int local_4c;
  int local_48;
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  QMqttControlPacket::QMqttControlPacket(auStack_44);
  uVar2 = QMqttPublishProperties::availableProperties(param_3);
  if (((uVar2 & 1) != 0) &&
     (iVar3 = QMqttPublishProperties::payloadFormatIndicator(param_3), iVar3 != 0)) {
    iVar3 = lcMqttConnectionVerbose();
    if (*(char *)(iVar3 + 8) != '\0') {
      iVar3 = lcMqttConnectionVerbose();
      local_2c = *(undefined4 *)(iVar3 + 4);
      local_3c = 2;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      QMessageLogger::debug(auStack_a8,&local_3c);
      piVar4 = (int *)QDebug::operator<<(auStack_a8,DAT_000f743c + 0xf6f44);
      iVar3 = QMqttPublishProperties::payloadFormatIndicator(param_3);
      QTextStream::operator<<(*piVar4,iVar3 == 1);
      if (*(char *)(*piVar4 + 0x14) != '\0') {
        QTextStream::operator<<(*piVar4,0x20);
      }
      QDebug::~QDebug(auStack_a8);
    }
    QMqttControlPacket::append(auStack_44,1);
    iVar3 = QMqttPublishProperties::payloadFormatIndicator(param_3);
    if (iVar3 == 1) {
      QMqttControlPacket::append(auStack_44);
    }
    else {
      iVar3 = lcMqttConnection(iVar3,iVar3);
      if (*(char *)(iVar3 + 8) != '\0') {
        iVar3 = lcMqttConnection();
        local_2c = *(undefined4 *)(iVar3 + 4);
        local_3c = 2;
        local_38 = 0;
        local_34 = 0;
        local_30 = 0;
        QMessageLogger::debug(auStack_a4,&local_3c);
        QDebug::operator<<(auStack_a4,DAT_000f7444 + 0xf70cc);
        QDebug::~QDebug(auStack_a4);
      }
    }
  }
  uVar2 = QMqttPublishProperties::availableProperties(param_3);
  if (((uVar2 & 2) != 0) &&
     (iVar3 = QMqttPublishProperties::messageExpiryInterval(param_3), iVar3 != 0)) {
    iVar3 = lcMqttConnectionVerbose();
    if (*(char *)(iVar3 + 8) != '\0') {
      iVar3 = lcMqttConnectionVerbose();
      local_2c = *(undefined4 *)(iVar3 + 4);
      local_3c = 2;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      QMessageLogger::debug(auStack_a0,&local_3c);
      piVar4 = (int *)QDebug::operator<<(auStack_a0,DAT_000f7440 + 0xf7018);
      uVar7 = QMqttPublishProperties::messageExpiryInterval(param_3);
      QTextStream::operator<<(*piVar4,uVar7);
      if (*(char *)(*piVar4 + 0x14) != '\0') {
        QTextStream::operator<<(*piVar4,0x20);
      }
      QDebug::~QDebug(auStack_a0);
    }
    QMqttControlPacket::append(auStack_44,2);
    uVar7 = QMqttPublishProperties::messageExpiryInterval(param_3);
    QMqttControlPacket::append(auStack_44,uVar7);
  }
  uVar2 = QMqttPublishProperties::availableProperties(param_3);
  if (((uVar2 & 4) != 0) &&
     (iVar3 = QMqttPublishProperties::topicAlias(param_3), iVar3 != 0)) {
    iVar3 = lcMqttConnectionVerbose();
    if (*(char *)(iVar3 + 8) != '\0') {
      iVar3 = lcMqttConnectionVerbose();
      local_2c = *(undefined4 *)(iVar3 + 4);
      local_3c = 2;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      QMessageLogger::debug(auStack_9c,&local_3c);
      piVar4 = (int *)QDebug::operator<<(auStack_9c,DAT_000f7438 + 0xf6e6c);
      uVar7 = QMqttPublishProperties::topicAlias(param_3);
      QTextStream::operator<<(*piVar4,uVar7);
      if (*(char *)(*piVar4 + 0x14) != '\0') {
        QTextStream::operator<<(*piVar4,0x20);
      }
      QDebug::~QDebug(auStack_9c);
    }
    uVar2 = QMqttServerConnectionProperties::availableProperties
                      (*(int *)(param_2 + 0x14) + 0xe4);
    if ((uVar2 & 0x80) != 0) {
      uVar2 = QMqttPublishProperties::topicAlias(param_3);
      uVar9 = QMqttConnectionProperties::maximumTopicAlias(*(int *)(param_2 + 0x14) + 0xe4);
      if (uVar9 < uVar2) {
        iVar3 = lcMqttConnection();
        if (*(char *)(iVar3 + 8) != '\0') {
          iVar3 = lcMqttConnection();
          local_2c = *(undefined4 *)(iVar3 + 4);
          local_3c = 2;
          local_38 = 0;
          local_34 = 0;
          local_30 = 0;
          QMessageLogger::debug(auStack_98,&local_3c);
          piVar4 = (int *)QDebug::operator<<(auStack_98,DAT_000f744c + 0xf7274);
          uVar7 = QMqttPublishProperties::topicAlias(param_3);
          QTextStream::operator<<(*piVar4,uVar7);
          if (*(char *)(*piVar4 + 0x14) != '\0') {
            QTextStream::operator<<(*piVar4,0x20);
          }
          piVar4 = (int *)QDebug::operator<<(piVar4,DAT_000f7450 + 0xf72ac);
          uVar7 = QMqttConnectionProperties::maximumTopicAlias
                            (*(int *)(param_2 + 0x14) + 0xe4);
          QTextStream::operator<<(*piVar4,uVar7);
          if (*(char *)(*piVar4 + 0x14) != '\0') {
            QTextStream::operator<<(*piVar4,0x20);
          }
          QDebug::~QDebug(auStack_98);
        }
        goto LAB_000f67e4;
      }
    }
    QMqttControlPacket::append(auStack_44,0x23);
    uVar7 = QMqttPublishProperties::topicAlias(param_3);
    QMqttControlPacket::append(auStack_44,uVar7);
  }
LAB_000f67e4:
  uVar2 = QMqttPublishProperties::availableProperties(param_3);
  if ((uVar2 & 8) != 0) {
    QMqttPublishProperties::responseTopic(&local_94,param_3);
    iVar3 = *(int *)(local_94 + 4);
    QString::~QString(&local_94);
    if (iVar3 != 0) {
      iVar3 = lcMqttConnectionVerbose();
      if (*(char *)(iVar3 + 8) != '\0') {
        iVar3 = lcMqttConnectionVerbose();
        local_2c = *(undefined4 *)(iVar3 + 4);
        local_3c = 2;
        local_38 = 0;
        local_34 = 0;
        local_30 = 0;
        QMessageLogger::debug(auStack_90,&local_3c);
        piVar4 = (int *)QDebug::operator<<(auStack_90,DAT_000f7434 + 0xf6d64);
        QMqttPublishProperties::responseTopic(&local_8c,param_3);
        QDebug::putString
                  (piVar4,local_8c + *(int *)(local_8c + 0xc),*(undefined4 *)(local_8c + 4));
        if (*(char *)(*piVar4 + 0x14) != '\0') {
          QTextStream::operator<<(*piVar4,0x20);
        }
        QString::~QString(&local_8c);
        QDebug::~QDebug(auStack_90);
      }
      QMqttControlPacket::append(auStack_44,8);
      QMqttPublishProperties::responseTopic(auStack_88,param_3);
      QString::toUtf8_helper(auStack_84,auStack_88);
      QMqttControlPacket::append(auStack_44,auStack_84);
      QByteArray::~QByteArray(auStack_84);
      QString::~QString(auStack_88);
    }
  }
  uVar2 = QMqttPublishProperties::availableProperties(param_3);
  if ((uVar2 & 0x10) != 0) {
    QMqttPublishProperties::correlationData(&local_80,param_3);
    iVar3 = *(int *)(local_80 + 4);
    QByteArray::~QByteArray(&local_80);
    if (iVar3 != 0) {
      iVar3 = lcMqttConnectionVerbose();
      if (*(char *)(iVar3 + 8) != '\0') {
        iVar3 = lcMqttConnectionVerbose();
        local_2c = *(undefined4 *)(iVar3 + 4);
        local_3c = 2;
        local_38 = 0;
        local_34 = 0;
        local_30 = 0;
        QMessageLogger::debug(auStack_7c,&local_3c);
        piVar4 = (int *)QDebug::operator<<(auStack_7c,DAT_000f7430 + 0xf6c58);
        QMqttPublishProperties::correlationData(&local_78,param_3);
        QDebug::putByteArray
                  (piVar4,local_78 + *(int *)(local_78 + 0xc),*(undefined4 *)(local_78 + 4),0);
        if (*(char *)(*piVar4 + 0x14) != '\0') {
          QTextStream::operator<<(*piVar4,0x20);
        }
        QByteArray::~QByteArray(&local_78);
        QDebug::~QDebug(auStack_7c);
      }
      QMqttControlPacket::append(auStack_44,9);
      QMqttPublishProperties::correlationData(auStack_74,param_3);
      QMqttControlPacket::append(auStack_44,auStack_74);
      QByteArray::~QByteArray(auStack_74);
    }
  }
  uVar2 = QMqttPublishProperties::availableProperties(param_3);
  if ((uVar2 & 0x20) != 0) {
    QMqttPublishProperties::userProperties(&local_48,param_3);
    if (*(int *)(local_48 + 4) != 0) {
      iVar3 = lcMqttConnectionVerbose();
      if (*(char *)(iVar3 + 8) != '\0') {
        iVar3 = lcMqttConnectionVerbose();
        local_2c = *(undefined4 *)(iVar3 + 4);
        local_3c = 2;
        local_38 = 0;
        local_34 = 0;
        local_30 = 0;
        QMessageLogger::debug(auStack_70,&local_3c);
        QDebug::operator<<(auStack_70,DAT_000f7428 + 0xf688c);
        QDebug::~QDebug(auStack_70);
      }
      QVector<QMqttStringPair>::detach(&local_48);
      iVar3 = local_48 + *(int *)(local_48 + 0xc);
      QVector<QMqttStringPair>::detach(&local_48);
      local_48 = local_48 + *(int *)(local_48 + 0xc) + *(int *)(local_48 + 4) * 4;
      if (iVar3 != local_48) {
        do {
          QMqttControlPacket::append(auStack_44,0x26);
          QMqttStringPair::name(auStack_6c,iVar3);
          QString::toUtf8_helper(auStack_68,auStack_6c);
          QMqttControlPacket::append(auStack_44,auStack_68);
          QByteArray::~QByteArray(auStack_68);
          QString::~QString(auStack_6c);
          QMqttStringPair::value(auStack_64,iVar3);
          QString::toUtf8_helper(auStack_60,auStack_64);
          QMqttControlPacket::append(auStack_44,auStack_60);
          iVar3 = iVar3 + 4;
          QByteArray::~QByteArray(auStack_60);
          QString::~QString(auStack_64);
        } while (local_48 != iVar3);
      }
    }
    QVector<QMqttStringPair>::~QVector(&local_48);
  }
  uVar2 = QMqttPublishProperties::availableProperties(param_3);
  if ((uVar2 & 0x40) == 0) goto LAB_000f6bac;
  QMqttPublishProperties::subscriptionIdentifiers(&local_5c,param_3);
  if (1 < *local_5c) {
    __src = local_5c + local_5c[2] + 4;
    piVar4 = (int *)QListData::detach(&local_5c,local_5c[1]);
    puVar5 = local_5c + local_5c[2] + 4;
    if ((__src != puVar5) &&
       (sVar8 = (int)local_5c + ((local_5c[3] + 4) * 4 - (int)puVar5), 3 < (int)sVar8)) {
      memcpy(puVar5,__src,sVar8);
    }
    if (*piVar4 == 0) {
LAB_000f7308:
      QListData::dispose(piVar4);
    }
    else if (*piVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_000f7308;
    }
  }
  local_b8 = local_5c + local_5c[2] + 4;
  if (1 < *local_5c) {
    piVar4 = (int *)QListData::detach(&local_5c,local_5c[1]);
    puVar5 = local_5c + local_5c[2] + 4;
    if ((local_b8 != puVar5) &&
       (sVar8 = (int)local_5c + ((local_5c[3] + 4) * 4 - (int)puVar5), 3 < (int)sVar8)) {
      memcpy(puVar5,local_b8,sVar8);
    }
    if (*piVar4 == 0) {
LAB_000f72fc:
      QListData::dispose(piVar4);
    }
    else if (*piVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_000f72fc;
    }
  }
  uVar2 = local_5c[3];
  if (local_b8 != local_5c + uVar2 + 4) {
    iVar3 = DAT_000f742c + 0xf6af8;
    do {
      puVar5 = local_b8 + 1;
      uVar9 = *local_b8;
      iVar6 = lcMqttConnectionVerbose();
      if (*(char *)(iVar6 + 8) != '\0') {
        iVar6 = lcMqttConnectionVerbose();
        local_2c = *(undefined4 *)(iVar6 + 4);
        local_3c = 2;
        local_38 = 0;
        local_34 = 0;
        local_30 = 0;
        QMessageLogger::debug(auStack_58,&local_3c);
        piVar4 = (int *)QDebug::operator<<(auStack_58,iVar3);
        QTextStream::operator<<(*piVar4,uVar9);
        if (*(char *)(*piVar4 + 0x14) != '\0') {
          QTextStream::operator<<(*piVar4,0x20);
        }
        QDebug::~QDebug(auStack_58);
      }
      QMqttControlPacket::append(auStack_44,0xb);
      QMqttControlPacket::appendRawVariableInteger(auStack_44,uVar9);
      local_b8 = puVar5;
    } while (local_5c + uVar2 + 4 != puVar5);
  }
  QList<unsigned int>::~QList(&local_5c);
LAB_000f6bac:
  uVar2 = QMqttPublishProperties::availableProperties(param_3);
  if ((uVar2 & 0x80) != 0) {
    QMqttPublishProperties::contentType(&local_54,param_3);
    iVar3 = *(int *)(local_54 + 4);
    QString::~QString(&local_54);
    if (iVar3 != 0) {
      iVar3 = lcMqttConnectionVerbose();
      if (*(char *)(iVar3 + 8) != '\0') {
        iVar3 = lcMqttConnectionVerbose();
        local_2c = *(undefined4 *)(iVar3 + 4);
        local_3c = 2;
        local_38 = 0;
        local_34 = 0;
        local_30 = 0;
        QMessageLogger::debug(auStack_50,&local_3c);
        piVar4 = (int *)QDebug::operator<<(auStack_50,DAT_000f7448 + 0xf7154);
        QMqttPublishProperties::contentType(&local_4c,param_3);
        QDebug::putString
                  (piVar4,local_4c + *(int *)(local_4c + 0xc),*(undefined4 *)(local_4c + 4));
        if (*(char *)(*piVar4 + 0x14) != '\0') {
          QTextStream::operator<<(*piVar4,0x20);
        }
        QString::~QString(&local_4c);
        QDebug::~QDebug(auStack_50);
      }
      QMqttControlPacket::append(auStack_44,3);
      QMqttPublishProperties::contentType(&local_48,param_3);
      QString::toUtf8_helper(&local_3c,&local_48);
      QMqttControlPacket::append(auStack_44,&local_3c);
      QByteArray::~QByteArray(&local_3c);
      QString::~QString(&local_48);
    }
  }
  QMqttControlPacket::serializePayload(param_1,auStack_44);
  QByteArray::~QByteArray(auStack_40);
  return param_1;
}

// 0x000f7454  QMqttConnection::sendControlDisconnect()
int QMqttConnection::sendControlDisconnect(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  iVar6 = DAT_000f76bc;
  iVar2 = lcMqttConnection();
  iVar6 = iVar6 + 0xf7474;
  if (*(char *)(iVar2 + 8) != '\0') {
    iVar2 = lcMqttConnection();
    local_1c = *(undefined4 *)(iVar2 + 4);
    local_2c = 2;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    QMessageLogger::debug(auStack_34,&local_2c);
    QDebug::operator<<(auStack_34,DAT_000f76c0 + 0xf78b8);
    QDebug::~QDebug(auStack_34);
  }
  QBasicTimer::stop(param_1 + 0x50);
  iVar2 = DAT_000f76c4;
  *(undefined4 *)(param_1 + 0x54) = 0;
  iVar3 = *(int *)(param_1 + 0x40);
  iVar2 = *(int *)(iVar6 + iVar2);
  piVar4 = (int *)(iVar3 + 8);
  *(int *)(param_1 + 0x40) = iVar2;
  if (*(int *)(iVar3 + 8) == 0) {
LAB_000f7658:
    QHashData::free_helper(iVar3,*(undefined4 *)(iVar6 + DAT_000f76cc));
    iVar3 = *(int *)(iVar2 + 8);
    if (iVar3 != 0) goto LAB_000f7534;
LAB_000f7670:
    QHashData::free_helper(iVar2,*(undefined4 *)(iVar6 + DAT_000f76cc));
  }
  else {
    if (*(int *)(iVar3 + 8) != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_000f7658;
    }
    iVar3 = *(int *)(iVar2 + 8);
    if (iVar3 == 0) goto LAB_000f7670;
LAB_000f7534:
    if (iVar3 != -1) {
      piVar4 = (int *)(iVar2 + 8);
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_000f7670;
    }
  }
  QVector<QMqttTopicName>::reallocData
            ((int *)(param_1 + 0x58),0,*(uint *)(*(int *)(param_1 + 0x58) + 8) & 0x7fffffff,0);
  QVector<QMqttTopicName>::reallocData
            ((int *)(param_1 + 0x5c),0,*(uint *)(*(int *)(param_1 + 0x5c) + 8) & 0x7fffffff,0);
  QMqttControlPacket::QMqttControlPacket(auStack_34,0xe0);
  iVar6 = QMqttConnection::writePacketToTransport(param_1,auStack_34);
  if (iVar6 == 0) {
    iVar6 = lcMqttConnection();
    if (*(char *)(iVar6 + 8) != '\0') {
      iVar6 = lcMqttConnection();
      local_1c = *(undefined4 *)(iVar6 + 4);
      local_2c = 2;
      local_28 = 0;
      local_24 = 0;
      local_20 = 0;
      QMessageLogger::debug(auStack_38,&local_2c);
      QDebug::operator<<(auStack_38,DAT_000f76c8 + 0xf7610);
      QDebug::~QDebug(auStack_38);
      iVar6 = 0;
      goto LAB_000f7618;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x4c) = 0;
    iVar6 = (**(code **)(**(int **)(param_1 + 8) + 0x60))(*(int **)(param_1 + 8),30000);
    if (iVar6 != 0) {
      (**(code **)(**(int **)(param_1 + 8) + 0x38))();
      goto LAB_000f7618;
    }
  }
  iVar6 = 0;
LAB_000f7618:
  QByteArray::~QByteArray(auStack_30);
  return iVar6;
}

// 0x000f76d0  QMqttConnection::~QMqttConnection()
int * QMqttConnection::~QMqttConnection(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;

  iVar5 = DAT_000f7a5c + 0xf76e8;
  *param_1 = *(int *)(iVar5 + DAT_000f7a60) + 8;
  if (param_1[0x13] == 3) {
    QMqttConnection::sendControlDisconnect();
  }
  if (((char)param_1[4] != '\0') && ((int *)param_1[2] != (int *)0x0)) {
    (**(code **)(*(int *)param_1[2] + 0x10))();
  }
  piVar6 = (int *)param_1[0x17];
  if (*piVar6 == 0) {
LAB_000f7a10:
    iVar3 = piVar6[3];
    iVar4 = piVar6[1];
    for (iVar2 = (int)piVar6 + iVar3; iVar2 != (int)piVar6 + iVar3 + iVar4 * 4; iVar2 = iVar2 + 4) {
      QMqttTopicName::~QMqttTopicName();
    }
    QArrayData::deallocate(piVar6,4,4);
  }
  else if (*piVar6 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      piVar6 = (int *)param_1[0x17];
      goto LAB_000f7a10;
    }
  }
  piVar6 = (int *)param_1[0x16];
  if (*piVar6 == 0) {
LAB_000f79cc:
    iVar3 = piVar6[3];
    iVar4 = piVar6[1];
    for (iVar2 = (int)piVar6 + iVar3; iVar2 != (int)piVar6 + iVar3 + iVar4 * 4; iVar2 = iVar2 + 4) {
      QMqttTopicName::~QMqttTopicName();
    }
    QArrayData::deallocate(piVar6,4,4);
  }
  else if (*piVar6 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      piVar6 = (int *)param_1[0x16];
      goto LAB_000f79cc;
    }
  }
  if (param_1[0x14] != 0) {
    QBasicTimer::stop(param_1 + 0x14);
  }
  iVar2 = param_1[0x12];
  piVar6 = (int *)(iVar2 + 8);
  if (*(int *)(iVar2 + 8) == 0) {
LAB_000f7960:
    QHashData::free_helper(iVar2,*(undefined4 *)(iVar5 + DAT_000f7a64));
  }
  else if (*(int *)(iVar2 + 8) != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      iVar2 = param_1[0x12];
      goto LAB_000f7960;
    }
  }
  iVar2 = param_1[0x11];
  piVar6 = (int *)(iVar2 + 8);
  if (*(int *)(iVar2 + 8) == 0) {
LAB_000f79bc:
    QHashData::free_helper(iVar2,*(undefined4 *)(iVar5 + DAT_000f7a64));
  }
  else if (*(int *)(iVar2 + 8) != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      iVar2 = param_1[0x11];
      goto LAB_000f79bc;
    }
  }
  iVar2 = param_1[0x10];
  piVar6 = (int *)(iVar2 + 8);
  if (*(int *)(iVar2 + 8) == 0) {
LAB_000f79ac:
    QHashData::free_helper(iVar2,*(undefined4 *)(iVar5 + DAT_000f7a6c));
  }
  else if (*(int *)(iVar2 + 8) != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      iVar2 = param_1[0x10];
      goto LAB_000f79ac;
    }
  }
  iVar2 = param_1[0xf];
  piVar6 = (int *)(iVar2 + 8);
  if (*(int *)(iVar2 + 8) == 0) {
LAB_000f799c:
    QHashData::free_helper(iVar2,*(undefined4 *)(iVar5 + DAT_000f7a68));
  }
  else if (*(int *)(iVar2 + 8) != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      iVar2 = param_1[0xf];
      goto LAB_000f799c;
    }
  }
  iVar2 = param_1[0xe];
  piVar6 = (int *)(iVar2 + 8);
  if (*(int *)(iVar2 + 8) == 0) {
LAB_000f7970:
    QHashData::free_helper(iVar2,*(undefined4 *)(iVar5 + DAT_000f7a68));
    piVar6 = (int *)param_1[7];
    iVar5 = *piVar6;
  }
  else {
    if (*(int *)(iVar2 + 8) != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        iVar2 = param_1[0xe];
        goto LAB_000f7970;
      }
    }
    piVar6 = (int *)param_1[7];
    iVar5 = *piVar6;
  }
  if (iVar5 != 0) {
    if (iVar5 == -1) goto LAB_000f7948;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 != 0) goto LAB_000f7948;
    piVar6 = (int *)param_1[7];
  }
  QArrayData::deallocate(piVar6,1,4);
LAB_000f7948:
  QSslConfiguration::~QSslConfiguration(param_1 + 6);
  QObject::~QObject(param_1);
  return param_1;
}

// 0x000f7a70  QMqttConnection::~QMqttConnection()
undefined4 QMqttConnection::~QMqttConnection(undefined4 param_1)

{
  QMqttConnection::~QMqttConnection();
  operator delete(param_1);
  return param_1;
}

// 0x000f7a8c  QMqttConnection::finalize_pubAckRecRelComp()
void QMqttConnection::finalize_pubAckRecRelComp(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined2 local_62;
  int local_60;
  undefined1 auStack_5c [4];
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [4];
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [4];
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  iVar1 = lcMqttConnectionVerbose();
  if (*(char *)(iVar1 + 8) != '\0') {
    iVar1 = lcMqttConnectionVerbose();
    local_24 = *(undefined4 *)(iVar1 + 4);
    local_34 = 2;
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    QMessageLogger::debug(&local_3c,&local_34);
    QDebug::operator<<(&local_3c,DAT_000f81a0 + 0xf7aec);
    QDebug::~QDebug(&local_3c);
  }
  local_62 = unsigned short QMqttConnection::readBufferTyped<unsigned short>(param_1,param_1 + 0x28);
  QMqttMessageStatusProperties::QMqttMessageStatusProperties(&local_60);
  if ((*(int *)(*(int *)(param_1 + 0x14) + 0xb8) == 5) &&
     ((int)(uint)(*(int *)(param_1 + 0x28) == 0) <= *(int *)(param_1 + 0x2c))) {
    uVar3 = unsigned char QMqttConnection::readBufferTyped<unsigned char>(param_1,param_1 + 0x28);
    QSharedDataPointer<QMqttMessageStatusPropertiesData>::detach(&local_60);
    uVar4 = *(uint *)(param_1 + 0x34);
    *(short *)(local_60 + 0xc) = (short)uVar3;
    if ((uVar4 & 0xe0) == 0x40) {
      if (uVar3 != 0x87) {
        if (uVar3 < 0x88) {
          if (uVar3 != 0x10) {
            if (uVar3 < 0x11) {
              if (uVar3 != 0) goto LAB_000f7ca0;
            }
            else if ((uVar3 != 0x80) && (uVar3 != 0x83)) {
LAB_000f7ca0:
              iVar1 = lcMqttConnection();
              if (*(char *)(iVar1 + 9) != '\0') {
                iVar1 = lcMqttConnection();
                local_24 = *(undefined4 *)(iVar1 + 4);
                puVar5 = auStack_5c;
                local_34 = 2;
                local_30 = 0;
                local_2c = 0;
                local_28 = 0;
                QMessageLogger::warning(puVar5,&local_34);
                piVar2 = (int *)QDebug::operator<<(puVar5,DAT_000f81a8 + 0xf7cf4);
                QTextStream::operator<<(*piVar2,uVar3);
                if (*(char *)(*piVar2 + 0x14) != '\0') {
                  QTextStream::operator<<(*piVar2,0x20);
                }
                goto LAB_000f8018;
              }
              goto LAB_000f8020;
            }
          }
        }
        else if (uVar3 != 0x97) {
          if (uVar3 < 0x98) {
            if (1 < uVar3 - 0x90) goto LAB_000f7ca0;
          }
          else if (uVar3 != 0x99) goto LAB_000f7ca0;
        }
      }
    }
    else if ((uVar3 != 0) && (uVar3 != 0x92)) {
      iVar1 = lcMqttConnection();
      if (*(char *)(iVar1 + 9) != '\0') {
        iVar1 = lcMqttConnection();
        local_24 = *(undefined4 *)(iVar1 + 4);
        puVar5 = auStack_58;
        local_34 = 2;
        local_30 = 0;
        local_2c = 0;
        local_28 = 0;
        QMessageLogger::warning(puVar5,&local_34);
        piVar2 = (int *)QDebug::operator<<(puVar5,DAT_000f81b8 + 0xf7ff8);
        QTextStream::operator<<(*piVar2,uVar3);
        if (*(char *)(*piVar2 + 0x14) != '\0') {
          QTextStream::operator<<(*piVar2,0x20);
        }
LAB_000f8018:
        QDebug::~QDebug(puVar5);
      }
LAB_000f8020:
      QMqttConnection::closeConnection(param_1,0x101);
      goto LAB_000f7c1c;
    }
    QMqttConnection::readMessageStatusProperties
              (param_1,&local_60);
  }
  uVar3 = *(uint *)(param_1 + 0x34) & 0xf0;
  if (uVar3 == 0x60) {
    iVar1 = lcMqttConnectionVerbose();
    if (*(char *)(iVar1 + 8) != '\0') {
      iVar1 = lcMqttConnectionVerbose();
      local_24 = *(undefined4 *)(iVar1 + 4);
      local_34 = 2;
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      QMessageLogger::debug(auStack_54,&local_34);
      piVar2 = (int *)QDebug::operator<<(auStack_54,DAT_000f81b4 + 0xf7f04);
      QTextStream::operator<<(*piVar2,local_62);
      if (*(char *)(*piVar2 + 0x14) != '\0') {
        QTextStream::operator<<(*piVar2,0x20);
      }
      QDebug::~QDebug(auStack_54);
    }
    QMqttClient::messageStatusChanged
              (*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x40),local_62,4,&local_60);
    QMqttConnection::sendControlPublishComp(param_1,local_62);
    QMqttMessageStatusProperties::~QMqttMessageStatusProperties(&local_60);
    return;
  }
  if (uVar3 == 0x70) {
    iVar1 = lcMqttConnectionVerbose();
    if (*(char *)(iVar1 + 8) != '\0') {
      iVar1 = lcMqttConnectionVerbose();
      local_24 = *(undefined4 *)(iVar1 + 4);
      local_34 = 2;
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      QMessageLogger::debug(auStack_50,&local_34);
      piVar2 = (int *)QDebug::operator<<(auStack_50,DAT_000f81ac + 0xf7d74);
      QTextStream::operator<<(*piVar2,local_62);
      if (*(char *)(*piVar2 + 0x14) != '\0') {
        QTextStream::operator<<(*piVar2,0x20);
      }
      QDebug::~QDebug(auStack_50);
    }
    QHash<unsigned short, QSharedPointer<QMqttControlPacket> >::take(&local_3c,param_1 + 0x48,&local_62);
    if ((local_3c == 0) && (iVar1 = lcMqttConnection(), *(char *)(iVar1 + 8) != '\0')) {
      iVar1 = lcMqttConnection();
      local_24 = *(undefined4 *)(iVar1 + 4);
      local_34 = 2;
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      QMessageLogger::debug(auStack_4c,&local_34);
      QDebug::operator<<(auStack_4c,DAT_000f81bc + 0xf8084);
      QDebug::~QDebug(auStack_4c);
    }
    QMqttClient::messageStatusChanged
              (*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x40),local_62,5,&local_60);
    QMqttClient::messageSent(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x40),local_62);
  }
  else {
    QHash<unsigned short, QSharedPointer<QMqttControlPacket> >::take(&local_3c,param_1 + 0x44,&local_62);
    if (local_3c == 0) {
      iVar1 = lcMqttConnection();
      if (*(char *)(iVar1 + 8) != '\0') {
        iVar1 = lcMqttConnection();
        local_24 = *(undefined4 *)(iVar1 + 4);
        local_34 = 2;
        local_30 = 0;
        local_2c = 0;
        local_28 = 0;
        QMessageLogger::debug(auStack_48,&local_34);
        piVar2 = (int *)QDebug::operator<<(auStack_48,DAT_000f81c0 + 0xf80f0);
        QTextStream::operator<<(*piVar2,local_62);
        if (*(char *)(*piVar2 + 0x14) != '\0') {
          QTextStream::operator<<(*piVar2,0x20);
        }
        QDebug::~QDebug(auStack_48);
      }
    }
    else if ((*(uint *)(param_1 + 0x34) & 0xf0) == 0x50) {
      iVar1 = lcMqttConnectionVerbose();
      if (*(char *)(iVar1 + 8) != '\0') {
        iVar1 = lcMqttConnectionVerbose();
        local_24 = *(undefined4 *)(iVar1 + 4);
        local_34 = 2;
        local_30 = 0;
        local_2c = 0;
        local_28 = 0;
        QMessageLogger::debug(auStack_44,&local_34);
        piVar2 = (int *)QDebug::operator<<(auStack_44,DAT_000f81b0 + 0xf7e44);
        QTextStream::operator<<(*piVar2,local_62);
        if (*(char *)(*piVar2 + 0x14) != '\0') {
          QTextStream::operator<<(*piVar2,0x20);
        }
        QDebug::~QDebug(auStack_44);
      }
      QHash<unsigned short, QSharedPointer<QMqttControlPacket> >::insert
                (param_1 + 0x48,&local_62,&local_3c);
      QMqttClient::messageStatusChanged
                (*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x40),local_62,3,&local_60);
      QMqttConnection::sendControlPublishRelease(param_1,local_62);
    }
    else {
      iVar1 = lcMqttConnectionVerbose();
      if (*(char *)(iVar1 + 8) != '\0') {
        iVar1 = lcMqttConnectionVerbose();
        local_24 = *(undefined4 *)(iVar1 + 4);
        local_30 = 0;
        local_34 = 2;
        local_2c = 0;
        local_28 = 0;
        QMessageLogger::debug(auStack_40,&local_34);
        piVar2 = (int *)QDebug::operator<<(auStack_40,DAT_000f81a4 + 0xf7bc4);
        QTextStream::operator<<(*piVar2,local_62);
        if (*(char *)(*piVar2 + 0x14) != '\0') {
          QTextStream::operator<<(*piVar2,0x20);
        }
        QDebug::~QDebug(auStack_40);
      }
      QMqttClient::messageStatusChanged
                (*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x40),local_62,2,&local_60);
      QMqttClient::messageSent(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x40),local_62);
    }
  }
  QSharedPointer<QMqttControlPacket>::deref
            (local_38);
LAB_000f7c1c:
  QMqttMessageStatusProperties::~QMqttMessageStatusProperties(&local_60);
  return;
}

// 0x000f81c4  QMqttConnection::sendControlPublish(QMqttTopicName const&, QByteArray const&, unsigned char, bool, QMqttPublishProperties const&)
uint QMqttConnection::sendControlPublish
               (int param_1,undefined4 param_2,int *param_3,int param_4,char param_5,
               undefined4 param_6)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  int *piVar12;
  undefined1 *puVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  ushort local_8e;
  undefined1 auStack_8c [4];
  undefined1 auStack_88 [4];
  undefined1 auStack_84 [4];
  undefined1 auStack_80 [4];
  undefined1 auStack_7c [4];
  undefined1 auStack_78 [4];
  int iStack_74;
  undefined1 auStack_70 [4];
  undefined1 auStack_6c [4];
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [4];
  int iStack_58;
  undefined1 auStack_54 [4];
  int iStack_50;
  undefined1 auStack_4c [4];
  int local_48;
  undefined4 local_44;
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  iVar8 = DAT_000f8d70 + 0xf81e4;
  iVar3 = lcMqttConnection();
  if (*(char *)(iVar3 + 8) != '\0') {
    iVar3 = lcMqttConnection();
    local_2c = *(undefined4 *)(iVar3 + 4);
    local_3c = 2;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    QMessageLogger::debug(auStack_4c,&local_3c);
    piVar4 = (int *)QDebug::operator<<(auStack_4c,DAT_000f8d74 + 0xf866c);
    local_48 = *piVar4;
    *(int *)(local_48 + 0xc) = *(int *)(local_48 + 0xc) + 1;
    operator<<(&local_44,&local_48,param_2);
    piVar4 = (int *)QDebug::operator<<(&local_44,DAT_000f8d78 + 0xf8288);
    QTextStream::operator<<(*piVar4,*(undefined4 *)(*param_3 + 4));
    if (*(char *)(*piVar4 + 0x14) != '\0') {
      QTextStream::operator<<(*piVar4,0x20);
    }
    uVar5 = QDebug::operator<<(piVar4,DAT_000f8d7c + 0xf82bc);
    piVar4 = (int *)QDebug::operator<<(uVar5,DAT_000f8d80 + 0xf82c8);
    QTextStream::operator<<(*piVar4,param_4);
    if (*(char *)(*piVar4 + 0x14) != '\0') {
      QTextStream::operator<<(*piVar4,0x20);
    }
    piVar4 = (int *)QDebug::operator<<(piVar4,DAT_000f8d84 + 0xf82f8);
    if (param_5 == '\0') {
      iVar3 = DAT_000f8d90 + 0xf84a8;
    }
    else {
      iVar3 = DAT_000f8d88 + 0xf8314;
    }
    QTextStream::operator<<(*piVar4,iVar3);
    if (*(char *)(*piVar4 + 0x14) != '\0') {
      QTextStream::operator<<(*piVar4,0x20);
    }
    QDebug::~QDebug(&local_44);
    QDebug::~QDebug(&local_48);
    QDebug::~QDebug(auStack_4c);
  }
  iVar3 = QMqttTopicName::isValid(param_2);
  if (iVar3 == 0) {
    return 0xffffffff;
  }
  if (param_4 == 1) {
    uVar5 = 0x33;
    uVar11 = 0x32;
  }
  else if (param_4 == 2) {
    uVar5 = 0x35;
    uVar11 = 0x34;
  }
  else {
    uVar5 = 0x31;
    uVar11 = 0x30;
  }
  if (param_5 == '\0') {
    uVar5 = uVar11;
  }
  uVar11 = operator new(8);
  QMqttControlPacket::QMqttControlPacket(uVar11,uVar5);
  local_44 = uVar11;
  local_40 = (undefined4 *)operator new(0x10);
  iVar3 = DAT_000f8d8c;
  local_40[3] = uVar11;
  local_40[2] = *(undefined4 *)(iVar8 + iVar3);
  local_40[1] = 1;
  *local_40 = 1;
  QMqttPublishProperties::QMqttPublishProperties(auStack_8c,param_6);
  uVar5 = local_44;
  if (*(int *)(*(int *)(param_1 + 0x14) + 0xb8) != 5) {
    puVar13 = auStack_4c;
    QMqttTopicName::name(puVar13,param_2);
    piVar4 = &local_48;
    QString::toUtf8_helper(piVar4,puVar13);
    QMqttControlPacket::append(uVar5,piVar4);
    goto LAB_000f840c;
  }
  uVar6 = QMqttPublishProperties::availableProperties(auStack_8c);
  if ((uVar6 & 0x40) == 0) {
    uVar6 = QMqttPublishProperties::topicAlias(auStack_8c);
    uVar5 = local_44;
    if (uVar6 == 0) {
      if (*(int *)(*(int *)(param_1 + 0x5c) + 4) < 1) {
        puVar13 = auStack_54;
        QMqttTopicName::name(puVar13,param_2);
        piVar4 = &iStack_50;
        QString::toUtf8_helper(piVar4,puVar13);
        QMqttControlPacket::append(uVar5,piVar4);
LAB_000f840c:
        QByteArray::~QByteArray(piVar4);
        QString::~QString(puVar13);
      }
      else {
        iVar9 = param_1 + 0x5c;
        iVar3 = QVector<QMqttTopicName>::indexOf(iVar9,param_2,0);
        if (iVar3 == -1) {
          local_3c = *(undefined4 *)(iVar8 + DAT_000f8da8);
          QMqttTopicName::QMqttTopicName(auStack_68,&local_3c);
          iVar3 = QVector<QMqttTopicName>::indexOf(iVar9,auStack_68,0);
          QMqttTopicName::~QMqttTopicName(auStack_68);
          QString::~QString(&local_3c);
          if (iVar3 == -1) {
            iVar3 = lcMqttConnectionVerbose();
            if (*(char *)(iVar3 + 8) != '\0') {
              iVar3 = lcMqttConnectionVerbose();
              local_2c = *(undefined4 *)(iVar3 + 4);
              local_3c = 2;
              local_38 = 0;
              local_34 = 0;
              local_30 = 0;
              QMessageLogger::debug(auStack_60,&local_3c);
              QDebug::operator<<(auStack_60,DAT_000f8dbc + 0xf8c58);
              QDebug::~QDebug(auStack_60);
            }
          }
          else {
            iVar7 = lcMqttConnectionVerbose();
            if (*(char *)(iVar7 + 8) != '\0') {
              iVar7 = lcMqttConnectionVerbose();
              local_2c = *(undefined4 *)(iVar7 + 4);
              local_3c = 2;
              local_38 = 0;
              local_34 = 0;
              local_30 = 0;
              QMessageLogger::debug(auStack_64,&local_3c);
              piVar4 = (int *)QDebug::operator<<(auStack_64,DAT_000f8dac + 0xf89c4);
              QTextStream::operator<<(*piVar4,iVar3);
              if (*(char *)(*piVar4 + 0x14) != '\0') {
                QTextStream::operator<<(*piVar4,0x20);
              }
              QDebug::~QDebug(auStack_64);
            }
            QVector<QMqttTopicName>::detach(iVar9);
            QMqttTopicName::operator=
                      (*(int *)(param_1 + 0x5c) +
                       *(int *)(*(int *)(param_1 + 0x5c) + 0xc) + iVar3 * 4,param_2);
            QMqttPublishProperties::setTopicAlias(auStack_8c,iVar3 + 1U & 0xffff);
          }
          uVar5 = local_44;
          puVar13 = auStack_5c;
          QMqttTopicName::name(puVar13,param_2);
          piVar4 = &iStack_58;
          QString::toUtf8_helper(piVar4,puVar13);
          QMqttControlPacket::append(uVar5,piVar4);
          goto LAB_000f840c;
        }
        iVar9 = lcMqttConnectionVerbose();
        if (*(char *)(iVar9 + 8) != '\0') {
          iVar9 = lcMqttConnectionVerbose();
          local_2c = *(undefined4 *)(iVar9 + 4);
          local_3c = 2;
          local_38 = 0;
          local_34 = 0;
          local_30 = 0;
          QMessageLogger::debug(auStack_6c,&local_3c);
          piVar4 = (int *)QDebug::operator<<(auStack_6c,DAT_000f8d94 + 0xf8584);
          QTextStream::operator<<(*piVar4,iVar3);
          if (*(char *)(*piVar4 + 0x14) != '\0') {
            QTextStream::operator<<(*piVar4,0x20);
          }
          QDebug::~QDebug(auStack_6c);
        }
        QMqttControlPacket::append(local_44,0);
        QMqttPublishProperties::setTopicAlias(auStack_8c,iVar3 + 1U & 0xffff);
      }
LAB_000f841c:
      local_8e = 0;
      if (param_4 != 0) {
        uVar5 = QMqttConnection::unusedPacketIdentifier(param_1);
        local_8e = (ushort)uVar5;
        QMqttControlPacket::append(local_44,uVar5);
        QHash<unsigned short, QSharedPointer<QMqttControlPacket> >::insert
                  (param_1 + 0x44,&local_8e,&local_44);
      }
      uVar5 = local_44;
      if (*(int *)(*(int *)(param_1 + 0x14) + 0xb8) == 5) {
        QMqttConnection::writePublishProperties
                  (&local_3c,param_1,auStack_8c);
        QMqttControlPacket::appendRaw(uVar5,&local_3c);
        QByteArray::~QByteArray(&local_3c);
      }
      QMqttControlPacket::appendRaw(local_44,param_3);
      uVar6 = QMqttConnection::writePacketToTransport(param_1,local_44);
      if (uVar6 < (param_4 != 0)) {
        iVar3 = *(int *)(param_1 + 0x44);
        if (*(int *)(iVar3 + 0xc) != 0) {
          if (1 < *(uint *)(iVar3 + 8)) {
            uVar5 = *(undefined4 *)(iVar8 + DAT_000f8d9c);
            iVar3 = QHashData::detach_helper
                              (iVar3,*(undefined4 *)(iVar8 + DAT_000f8da0),uVar5,0x14,4);
            iVar8 = *(int *)(param_1 + 0x44);
            piVar4 = (int *)(iVar8 + 8);
            if (*(int *)(iVar8 + 8) == 0) {
LAB_000f8868:
              QHashData::free_helper(iVar8,uVar5);
            }
            else if (*(int *)(iVar8 + 8) != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar8 = *piVar4;
                bVar1 = (bool)hasExclusiveAccess(piVar4);
              } while (!bVar1);
              *piVar4 = iVar8 + -1;
              DataMemoryBarrier(0xf);
              if (iVar8 + -1 == 0) {
                iVar8 = *(int *)(param_1 + 0x44);
                goto LAB_000f8868;
              }
            }
            *(int *)(param_1 + 0x44) = iVar3;
          }
          uVar6 = *(uint *)(iVar3 + 0x18);
          if (uVar6 != 0) {
            uVar10 = *(uint *)(iVar3 + 0x1c) ^ (uint)local_8e;
            iVar8 = uVar10 - uVar6 * (uVar10 / uVar6);
            piVar15 = (int *)*(int *)(*(int *)(iVar3 + 4) + iVar8 * 4);
            piVar4 = (int *)(*(int *)(iVar3 + 4) + iVar8 * 4);
            while (piVar14 = piVar15, (int *)iVar3 != piVar14) {
              if ((uVar10 == piVar14[1]) && ((uint)*(ushort *)(piVar14 + 2) == (uint)local_8e)) {
                if (piVar14 != (int *)iVar3) {
                  do {
                    piVar15 = (int *)*piVar14;
                    piVar16 = (int *)piVar14[4];
                    if (piVar15 == (int *)iVar3) {
                      bVar1 = false;
                    }
                    else {
                      bVar1 = *(short *)(piVar15 + 2) == (short)piVar14[2];
                    }
                    if (piVar16 != (int *)0x0) {
                      piVar12 = piVar16 + 1;
                      DataMemoryBarrier(0xf);
                      do {
                        iVar3 = *piVar12;
                        bVar2 = (bool)hasExclusiveAccess(piVar12);
                      } while (!bVar2);
                      *piVar12 = iVar3 + -1;
                      DataMemoryBarrier(0xf);
                      if (iVar3 + -1 == 0) {
                        (*(code *)piVar16[2])(piVar16);
                      }
                      DataMemoryBarrier(0xf);
                      do {
                        iVar3 = *piVar16;
                        bVar2 = (bool)hasExclusiveAccess(piVar16);
                      } while (!bVar2);
                      *piVar16 = iVar3 + -1;
                      DataMemoryBarrier(0xf);
                      if (iVar3 + -1 == 0) {
                        operator delete(piVar16);
                      }
                      iVar3 = *(int *)(param_1 + 0x44);
                    }
                    QHashData::freeNode(iVar3,piVar14);
                    *piVar4 = (int)piVar15;
                    iVar3 = *(int *)(param_1 + 0x44);
                    iVar8 = *(int *)(iVar3 + 0xc) + -1;
                    *(int *)(iVar3 + 0xc) = iVar8;
                    piVar14 = piVar15;
                  } while (bVar1);
                  if (iVar8 <= *(int *)(iVar3 + 0x18) >> 3) {
                    iVar8 = (int)*(short *)(iVar3 + 0x14);
                    if (iVar8 < *(short *)(iVar3 + 0x16)) {
                      iVar9 = *(short *)(iVar3 + 0x16) + -2;
                      if (iVar9 < iVar8) {
                        iVar9 = iVar8;
                      }
                      QHashData::rehash(iVar3,iVar9);
                    }
                  }
                }
                break;
              }
              piVar4 = piVar14;
              piVar15 = (int *)*piVar14;
            }
          }
        }
      }
      else if (uVar6 != 0) {
        uVar6 = (uint)local_8e;
        goto LAB_000f8480;
      }
    }
    else {
      uVar10 = QMqttConnectionProperties::maximumTopicAlias(*(int *)(param_1 + 0x14) + 0xe4)
      ;
      if (uVar6 <= uVar10) {
        iVar3 = (uVar6 - 1) * 4;
        iVar9 = operator==
                          (*(int *)(param_1 + 0x5c) +
                           iVar3 + *(int *)(*(int *)(param_1 + 0x5c) + 0xc),param_2);
        if (iVar9 != 0) {
          iVar3 = lcMqttConnectionVerbose();
          if (*(char *)(iVar3 + 8) != '\0') {
            iVar3 = lcMqttConnectionVerbose();
            local_2c = *(undefined4 *)(iVar3 + 4);
            local_3c = 2;
            local_38 = 0;
            local_34 = 0;
            local_30 = 0;
            QMessageLogger::debug(auStack_70,&local_3c);
            uVar5 = QDebug::operator<<(auStack_70,DAT_000f8db8 + 0xf8be4);
            QDebug::operator<<(uVar5,uVar6);
            QDebug::~QDebug(auStack_70);
          }
          QMqttControlPacket::append(local_44,0);
          goto LAB_000f841c;
        }
        iVar9 = lcMqttConnection();
        if (*(char *)(iVar9 + 8) != '\0') {
          iVar9 = lcMqttConnection();
          local_2c = *(undefined4 *)(iVar9 + 4);
          local_3c = 2;
          local_38 = 0;
          local_34 = 0;
          local_30 = 0;
          QMessageLogger::debug(auStack_80,&local_3c);
          uVar5 = QDebug::operator<<(auStack_80,DAT_000f8db0 + 0xf8ae0);
          uVar5 = QDebug::operator<<(uVar5,uVar6);
          piVar4 = (int *)QDebug::operator<<(uVar5,DAT_000f8db4 + 0xf8af4);
          local_48 = *piVar4;
          *(int *)(local_48 + 0xc) = *(int *)(local_48 + 0xc) + 1;
          operator<<(auStack_7c,&local_48,param_2);
          QDebug::~QDebug(auStack_7c);
          QDebug::~QDebug(&local_48);
          QDebug::~QDebug(auStack_80);
        }
        QVector<QMqttTopicName>::detach(param_1 + 0x5c);
        QMqttTopicName::operator=
                  (*(int *)(param_1 + 0x5c) + iVar3 + *(int *)(*(int *)(param_1 + 0x5c) + 0xc),
                   param_2);
        uVar5 = local_44;
        puVar13 = auStack_78;
        QMqttTopicName::name(puVar13,param_2);
        piVar4 = &iStack_74;
        QString::toUtf8_helper(piVar4,puVar13);
        QMqttControlPacket::append(uVar5,piVar4);
        goto LAB_000f840c;
      }
      iVar3 = lcMqttConnection();
      if (*(char *)(iVar3 + 8) != '\0') {
        iVar3 = lcMqttConnection();
        local_2c = *(undefined4 *)(iVar3 + 4);
        puVar13 = auStack_84;
        local_3c = 2;
        local_38 = 0;
        local_34 = 0;
        local_30 = 0;
        QMessageLogger::debug(puVar13,&local_3c);
        QDebug::operator<<(puVar13,DAT_000f8da4 + 0xf88e0);
        goto LAB_000f8690;
      }
    }
  }
  else {
    iVar3 = lcMqttConnection();
    if (*(char *)(iVar3 + 9) != '\0') {
      iVar3 = lcMqttConnection();
      local_2c = *(undefined4 *)(iVar3 + 4);
      puVar13 = auStack_88;
      local_3c = 2;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      QMessageLogger::warning(puVar13,&local_3c);
      QDebug::operator<<(puVar13,DAT_000f8d98 + 0xf8690);
LAB_000f8690:
      QDebug::~QDebug(puVar13);
    }
  }
  uVar6 = 0xffffffff;
LAB_000f8480:
  QMqttPublishProperties::~QMqttPublishProperties(auStack_8c);
  QSharedPointer<QMqttControlPacket>::deref
            (local_40);
  return uVar6;
}

// 0x000f8dc0  QMqttConnection::finalize_publish()
void QMqttConnection::finalize_publish(int param_1)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  int local_88;
  undefined1 auStack_7c [4];
  int local_78;
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [4];
  int local_6c;
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
  undefined1 auStack_60 [4];
  int local_5c;
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [4];
  int local_50;
  int local_4c;
  int local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;

  iVar5 = DAT_000f94fc + 0xf8de4;
  QString QMqttConnection::readBufferTyped<QString>(&local_44,param_1,param_1 + 0x28);
  QMqttTopicName::QMqttTopicName(auStack_7c,&local_44);
  QString::~QString(&local_44);
  QMqttTopicName::name(&local_78,auStack_7c);
  iVar6 = *(int *)(local_78 + 4);
  QString::~QString(&local_78);
  if (*(char *)(param_1 + 0x30) == '\0') {
    local_88 = 0;
  }
  else {
    local_88 = unsigned short QMqttConnection::readBufferTyped<unsigned short>(param_1,param_1 + 0x28);
  }
  QMqttPublishProperties::QMqttPublishProperties(auStack_74);
  if (*(int *)(*(int *)(param_1 + 0x14) + 0xb8) == 5) {
    QMqttConnection::readPublishProperties(param_1,auStack_74);
  }
  uVar1 = QMqttPublishProperties::availableProperties(auStack_74);
  if ((uVar1 & 4) == 0) goto LAB_000f9018;
  uVar1 = QMqttPublishProperties::topicAlias(auStack_74);
  if ((uVar1 == 0) ||
     (uVar2 = QMqttConnectionProperties::maximumTopicAlias(*(int *)(param_1 + 0x14) + 0xdc),
     uVar2 < uVar1)) {
    iVar5 = lcMqttConnection();
    if (*(char *)(iVar5 + 8) == '\0') goto LAB_000f8ee0;
    iVar5 = lcMqttConnection();
    local_34 = *(undefined4 *)(iVar5 + 4);
    puVar7 = auStack_70;
    local_44 = 2;
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    QMessageLogger::debug(puVar7,&local_44);
    QDebug::operator<<(puVar7,DAT_000f9500 + 0xf8ed8);
  }
  else {
    if (iVar6 != 0) {
      iVar6 = lcMqttConnection();
      if (*(char *)(iVar6 + 8) != '\0') {
        iVar6 = lcMqttConnection();
        local_34 = *(undefined4 *)(iVar6 + 4);
        local_44 = 2;
        local_40 = 0;
        local_3c = 0;
        local_38 = 0;
        QMessageLogger::debug(auStack_60,&local_44);
        piVar3 = (int *)QDebug::operator<<(auStack_60,DAT_000f9504 + 0xf8f78);
        QMqttTopicName::name(&local_5c,auStack_7c);
        QDebug::putString
                  (piVar3,local_5c + *(int *)(local_5c + 0xc),*(undefined4 *)(local_5c + 4));
        if (*(char *)(*piVar3 + 0x14) != '\0') {
          QTextStream::operator<<(*piVar3,0x20);
        }
        piVar3 = (int *)QDebug::operator<<(piVar3,DAT_000f9508 + 0xf8fc4);
        QTextStream::operator<<(*piVar3,uVar1);
        if (*(char *)(*piVar3 + 0x14) != '\0') {
          QTextStream::operator<<(*piVar3,0x20);
        }
        QString::~QString(&local_5c);
        QDebug::~QDebug(auStack_60);
      }
      QVector<QMqttTopicName>::detach(param_1 + 0x58);
      QMqttTopicName::operator=
                (*(int *)(param_1 + 0x58) +
                 *(int *)(*(int *)(param_1 + 0x58) + 0xc) + (uVar1 - 1) * 4,auStack_7c);
LAB_000f9018:
      iVar4 = (int)((ulonglong)*(undefined8 *)(param_1 + 0x28) >> 0x20);
      uVar2 = (uint)*(undefined8 *)(param_1 + 0x28);
      QMqttConnection::readBuffer(auStack_58,param_1,uVar2,iVar4);
      uVar1 = *(uint *)(param_1 + 0x28);
      *(uint *)(param_1 + 0x28) = uVar1 - uVar2;
      *(uint *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) - (iVar4 + (uint)(uVar1 < uVar2));
      iVar6 = lcMqttConnectionVerbose();
      if (*(char *)(iVar6 + 8) != '\0') {
        iVar6 = lcMqttConnectionVerbose();
        local_34 = *(undefined4 *)(iVar6 + 4);
        local_44 = 2;
        local_40 = 0;
        local_3c = 0;
        local_38 = 0;
        QMessageLogger::debug(auStack_54,&local_44);
        piVar3 = (int *)QDebug::operator<<(auStack_54,DAT_000f950c + 0xf90a4);
        local_48 = *piVar3;
        *(int *)(local_48 + 0xc) = *(int *)(local_48 + 0xc) + 1;
        operator<<(&local_4c,&local_48,auStack_7c);
        uVar9 = QDebug::operator<<(&local_4c,DAT_000f9510 + 0xf90e0);
        QTextStream::operator<<(*(int *)uVar9,(int)((ulonglong)uVar9 >> 0x20),uVar2,iVar4);
        iVar6 = *(int *)uVar9;
        if (*(char *)(iVar6 + 0x14) != '\0') {
          QTextStream::operator<<(iVar6,0x20);
        }
        QDebug::~QDebug(&local_4c);
        QDebug::~QDebug(&local_48);
        QDebug::~QDebug(auStack_54);
      }
      QMqttClient::messageReceived
                (*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x40),auStack_58,auStack_7c);
      QMqttMessage::QMqttMessage
                (&local_50,auStack_7c,auStack_58,local_88,*(undefined1 *)(param_1 + 0x30),
                 *(undefined1 *)(param_1 + 0x31),*(undefined1 *)(param_1 + 0x32));
      QMqttPublishProperties::operator=(local_50 + 0x14,auStack_74);
      if (local_88 != 0) {
        QMqttMessageStatusProperties::QMqttMessageStatusProperties(&local_4c);
        QSharedDataPointer<QMqttMessageStatusPropertiesData>::detach(&local_4c);
        QMqttPublishProperties::userProperties(&local_48,auStack_74);
        iVar5 = *(int *)(iVar5 + DAT_000f9514);
        local_44 = *(undefined4 *)(local_4c + 4);
        *(int *)(local_4c + 4) = local_48;
        local_48 = iVar5;
        QVector<QMqttStringPair>::~QVector(&local_44);
        QVector<QMqttStringPair>::~QVector(&local_48);
        QMqttClient::messageStatusChanged
                  (*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x40),local_88,1,&local_4c);
        QMqttMessageStatusProperties::~QMqttMessageStatusProperties(&local_4c);
      }
      iVar5 = *(int *)(param_1 + 0x40);
      piVar3 = *(int **)(iVar5 + 4);
      if (*(int *)(iVar5 + 0x18) != 0) {
        iVar6 = *piVar3;
        if (iVar5 == iVar6) {
          iVar4 = 0;
          do {
            if (iVar4 == *(int *)(iVar5 + 0x18) + -1) goto LAB_000f9220;
            piVar3 = piVar3 + 1;
            iVar6 = *piVar3;
            iVar4 = iVar4 + 1;
          } while (iVar5 == iVar6);
        }
        while (iVar6 != iVar5) {
          iVar5 = QMqttTopicFilter::match
                            (iVar6 + 8,auStack_7c,0);
          if (iVar5 != 0) {
            uVar8 = *(undefined4 *)(iVar6 + 0xc);
            QMqttMessage::QMqttMessage(&local_44,&local_50);
            QMqttSubscription::messageReceived(uVar8,&local_44);
            QMqttMessage::~QMqttMessage(&local_44);
          }
          iVar6 = QHashData::nextNode(iVar6);
          iVar5 = *(int *)(param_1 + 0x40);
        }
      }
LAB_000f9220:
      if (*(char *)(param_1 + 0x30) == '\x01') {
        QMqttConnection::sendControlPublishAcknowledge(param_1,local_88);
      }
      else if (*(char *)(param_1 + 0x30) == '\x02') {
        QMqttConnection::sendControlPublishReceive(param_1,local_88);
      }
      QMqttMessage::~QMqttMessage(&local_50);
      QByteArray::~QByteArray(auStack_58);
      QMqttPublishProperties::~QMqttPublishProperties(auStack_74);
      QMqttTopicName::~QMqttTopicName(auStack_7c);
      return;
    }
    QMqttTopicName::operator=
              (auStack_7c,
               *(int *)(param_1 + 0x58) + *(int *)(*(int *)(param_1 + 0x58) + 0xc) + (uVar1 - 1) * 4
              );
    QMqttTopicName::name(&local_6c,auStack_7c);
    iVar6 = *(int *)(local_6c + 4);
    QString::~QString(&local_6c);
    if (iVar6 != 0) {
      iVar6 = lcMqttConnectionVerbose();
      if (*(char *)(iVar6 + 8) != '\0') {
        iVar6 = lcMqttConnectionVerbose();
        local_34 = *(undefined4 *)(iVar6 + 4);
        local_44 = 2;
        local_40 = 0;
        local_3c = 0;
        local_38 = 0;
        QMessageLogger::debug(auStack_64,&local_44);
        piVar3 = (int *)QDebug::operator<<(auStack_64,DAT_000f951c + 0xf9428);
        QTextStream::operator<<(*piVar3,uVar1);
        if (*(char *)(*piVar3 + 0x14) != '\0') {
          QTextStream::operator<<(*piVar3,0x20);
        }
        QDebug::~QDebug(auStack_64);
      }
      goto LAB_000f9018;
    }
    iVar5 = lcMqttConnection();
    if (*(char *)(iVar5 + 8) == '\0') goto LAB_000f8ee0;
    iVar5 = lcMqttConnection();
    local_34 = *(undefined4 *)(iVar5 + 4);
    puVar7 = auStack_68;
    local_44 = 2;
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    QMessageLogger::debug(puVar7,&local_44);
    QDebug::operator<<(puVar7,DAT_000f9518 + 0xf9398);
  }
  QDebug::~QDebug(puVar7);
LAB_000f8ee0:
  QMqttConnection::closeConnection(param_1,0x101);
  QMqttPublishProperties::~QMqttPublishProperties(auStack_74);
  QMqttTopicName::~QMqttTopicName(auStack_7c);
  return;
}

// 0x000f9520  QMqttConnection::readConnackProperties(QMqttServerConnectionProperties&)
void QMqttConnection::readConnackProperties
               (int param_1,int *param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [4];
  int local_48;
  int iStack_44;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  iVar8 = DAT_000f9db4 + 0xf9540;
  uVar2 = QMqttConnection::readVariableByteInteger(param_1,param_1 + 0x28);
  piVar3 = param_2 + 1;
  uVar10 = VectorShiftRight(CONCAT44(uVar2,uVar2),0x20);
  uVar9 = VectorSub(*(undefined8 *)(param_1 + 0x28),uVar10,8);
  iStack_44 = (int)((ulonglong)uVar10 >> 0x20);
  local_48 = (int)uVar10;
  *(undefined8 *)(param_1 + 0x28) = uVar9;
  QSharedDataPointer<QMqttServerConnectionPropertiesData>::detach();
  *(undefined1 *)(param_2[1] + 0x1a) = 1;
LAB_000f957c:
  if (iStack_44 < (int)(uint)(local_48 == 0)) {
    return;
  }
  uVar2 = unsigned char QMqttConnection::readBufferTyped<unsigned char>(param_1,&local_48);
  switch(uVar2) {
  case 0x11:
    uVar2 = unsigned int QMqttConnection::readBufferTyped<unsigned int>(param_1,&local_48);
    piVar7 = (int *)param_2[1];
    if ((piVar7 != (int *)0x0) && (*piVar7 != 1)) {
      QSharedDataPointer<QMqttServerConnectionPropertiesData>::detach_helper(piVar3);
      piVar7 = (int *)param_2[1];
    }
    piVar7[1] = piVar7[1] | 1;
    QMqttConnectionProperties::setSessionExpiryInterval(param_2,uVar2);
    goto LAB_000f957c;
  case 0x12:
    QString QMqttConnection::readBufferTyped<QString>(&local_3c,param_1,&local_48);
    piVar7 = (int *)param_2[1];
    if ((piVar7 != (int *)0x0) && (*piVar7 != 1)) {
      QSharedDataPointer<QMqttServerConnectionPropertiesData>::detach_helper(piVar3);
      piVar7 = (int *)param_2[1];
    }
    uVar2 = *(undefined4 *)(param_1 + 0x14);
    piVar7[1] = piVar7[1] | 0x40;
    QMqttClientPrivate::setClientId(uVar2,&local_3c);
    goto LAB_000f99fc;
  case 0x13:
    uVar2 = unsigned short QMqttConnection::readBufferTyped<unsigned short>(param_1,&local_48);
    piVar7 = (int *)param_2[1];
    if ((piVar7 != (int *)0x0) && (*piVar7 != 1)) {
      QSharedDataPointer<QMqttServerConnectionPropertiesData>::detach_helper(piVar3);
      piVar7 = (int *)param_2[1];
    }
    uVar5 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x40);
    piVar7[1] = piVar7[1] | 0x2000;
    QMqttClient::setKeepAlive(uVar5,uVar2);
    goto LAB_000f957c;
  case 0x14:
    break;
  case 0x15:
    QString QMqttConnection::readBufferTyped<QString>(&local_3c,param_1,&local_48);
    piVar7 = (int *)param_2[1];
    if ((piVar7 != (int *)0x0) && (*piVar7 != 1)) {
      QSharedDataPointer<QMqttServerConnectionPropertiesData>::detach_helper(piVar3);
      piVar7 = (int *)param_2[1];
    }
    piVar4 = (int *)*param_2;
    piVar7[1] = piVar7[1] | 0x10000;
    if ((piVar4 != (int *)0x0) && (*piVar4 != 1)) {
      QSharedDataPointer<QMqttConnectionPropertiesData>::detach_helper(param_2);
      piVar4 = (int *)*param_2;
    }
    QString::operator=(piVar4 + 2,&local_3c);
    QString::~QString(&local_3c);
    goto LAB_000f957c;
  case 0x16:
    QByteArray QMqttConnection::readBufferTyped<QByteArray>(&local_3c,param_1,&local_48);
    piVar7 = (int *)param_2[1];
    if ((piVar7 != (int *)0x0) && (*piVar7 != 1)) {
      QSharedDataPointer<QMqttServerConnectionPropertiesData>::detach_helper(piVar3);
      piVar7 = (int *)param_2[1];
    }
    piVar4 = (int *)*param_2;
    piVar7[1] = piVar7[1] | 0x20000;
    if ((piVar4 != (int *)0x0) && (*piVar4 != 1)) {
      QSharedDataPointer<QMqttConnectionPropertiesData>::detach_helper(param_2);
      piVar4 = (int *)*param_2;
    }
    QByteArray::operator=(piVar4 + 3,&local_3c);
    QByteArray::~QByteArray(&local_3c);
    goto LAB_000f957c;
  case 0x17:
    break;
  case 0x18:
    break;
  case 0x19:
    break;
  case 0x1a:
    QString QMqttConnection::readBufferTyped<QString>(&local_3c,param_1,&local_48);
    piVar7 = (int *)param_2[1];
    if ((piVar7 != (int *)0x0) && (*piVar7 != 1)) {
      QSharedDataPointer<QMqttServerConnectionPropertiesData>::detach_helper(piVar3);
      piVar7 = (int *)param_2[1];
    }
    piVar7[1] = piVar7[1] | 0x4000;
    QSharedDataPointer<QMqttServerConnectionPropertiesData>::detach(piVar3);
    QString::operator=(param_2[1] + 0xc,&local_3c);
    QString::~QString(&local_3c);
    goto LAB_000f957c;
  case 0x1b:
    break;
  case 0x1c:
    QString QMqttConnection::readBufferTyped<QString>(&local_3c,param_1,&local_48);
    piVar7 = (int *)param_2[1];
    if ((piVar7 != (int *)0x0) && (*piVar7 != 1)) {
      QSharedDataPointer<QMqttServerConnectionPropertiesData>::detach_helper(piVar3);
      piVar7 = (int *)param_2[1];
    }
    piVar7[1] = piVar7[1] | 0x8000;
    QSharedDataPointer<QMqttServerConnectionPropertiesData>::detach(piVar3);
    QString::operator=(param_2[1] + 0x10,&local_3c);
    QString::~QString(&local_3c);
    goto LAB_000f957c;
  case 0x1d:
    break;
  case 0x1e:
    break;
  case 0x1f:
    QString QMqttConnection::readBufferTyped<QString>(&local_3c,param_1,&local_48);
    piVar7 = (int *)param_2[1];
    if ((piVar7 != (int *)0x0) && (*piVar7 != 1)) {
      QSharedDataPointer<QMqttServerConnectionPropertiesData>::detach_helper(piVar3);
      piVar7 = (int *)param_2[1];
    }
    piVar7[1] = piVar7[1] | 0x100;
    QSharedDataPointer<QMqttServerConnectionPropertiesData>::detach(piVar3);
    QString::operator=(param_2[1] + 8,&local_3c);
LAB_000f99fc:
    QString::~QString(&local_3c);
    goto LAB_000f957c;
  case 0x20:
    break;
  case 0x21:
    uVar2 = unsigned short QMqttConnection::readBufferTyped<unsigned short>(param_1,&local_48);
    piVar7 = (int *)param_2[1];
    if ((piVar7 != (int *)0x0) && (*piVar7 != 1)) {
      QSharedDataPointer<QMqttServerConnectionPropertiesData>::detach_helper(piVar3);
      piVar7 = (int *)param_2[1];
    }
    piVar7[1] = piVar7[1] | 2;
    QMqttConnectionProperties::setMaximumReceive(param_2,uVar2);
    goto LAB_000f957c;
  case 0x22:
    uVar2 = unsigned short QMqttConnection::readBufferTyped<unsigned short>(param_1,&local_48);
    piVar7 = (int *)param_2[1];
    if ((piVar7 != (int *)0x0) && (*piVar7 != 1)) {
      QSharedDataPointer<QMqttServerConnectionPropertiesData>::detach_helper(piVar3);
      piVar7 = (int *)param_2[1];
    }
    piVar7[1] = piVar7[1] | 0x80;
    QMqttConnectionProperties::setMaximumTopicAlias(param_2,uVar2);
    goto LAB_000f957c;
  case 0x23:
    break;
  case 0x24:
    uVar1 = unsigned char QMqttConnection::readBufferTyped<unsigned char>(param_1,&local_48);
    piVar7 = (int *)param_2[1];
    if ((piVar7 != (int *)0x0) && (*piVar7 != 1)) {
      QSharedDataPointer<QMqttServerConnectionPropertiesData>::detach_helper(piVar3);
      piVar7 = (int *)param_2[1];
    }
    piVar7[1] = piVar7[1] | 4;
    if (*piVar7 != 1) {
      QSharedDataPointer<QMqttServerConnectionPropertiesData>::detach_helper(piVar3);
      piVar7 = (int *)param_2[1];
    }
    *(undefined1 *)((int)piVar7 + 0x16) = uVar1;
    goto LAB_000f957c;
  case 0x25:
    iVar6 = unsigned char QMqttConnection::readBufferTyped<unsigned char>(param_1,&local_48);
    piVar7 = (int *)param_2[1];
    if ((piVar7 != (int *)0x0) && (*piVar7 != 1)) {
      QSharedDataPointer<QMqttServerConnectionPropertiesData>::detach_helper(piVar3);
      piVar7 = (int *)param_2[1];
    }
    piVar7[1] = piVar7[1] | 0x10;
    QSharedDataPointer<QMqttServerConnectionPropertiesData>::detach(piVar3);
    *(bool *)(param_2[1] + 0x1b) = iVar6 == 1;
    goto LAB_000f957c;
  case 0x26:
    QString QMqttConnection::readBufferTyped<QString>(auStack_50,param_1,&local_48);
    QString QMqttConnection::readBufferTyped<QString>(auStack_4c,param_1,&local_48);
    QSharedDataPointer<QMqttServerConnectionPropertiesData>::detach(piVar3);
    piVar7 = (int *)*param_2;
    *(uint *)(param_2[1] + 4) = *(uint *)(param_2[1] + 4) | 0x200;
    if ((piVar7 != (int *)0x0) && (*piVar7 != 1)) {
      QSharedDataPointer<QMqttConnectionPropertiesData>::detach_helper(param_2);
      piVar7 = (int *)*param_2;
    }
    QMqttStringPair::QMqttStringPair(&local_3c,auStack_50,auStack_4c);
    QVector<QMqttStringPair>::append(piVar7 + 1,&local_3c);
    QMqttStringPair::~QMqttStringPair(&local_3c);
    QString::~QString(auStack_4c);
    QString::~QString(auStack_50);
    goto LAB_000f957c;
  case 0x27:
    uVar2 = unsigned int QMqttConnection::readBufferTyped<unsigned int>(param_1,&local_48);
    piVar7 = (int *)param_2[1];
    if ((piVar7 != (int *)0x0) && (*piVar7 != 1)) {
      QSharedDataPointer<QMqttServerConnectionPropertiesData>::detach_helper(piVar3);
      piVar7 = (int *)param_2[1];
    }
    piVar7[1] = piVar7[1] | 0x20;
    QMqttConnectionProperties::setMaximumPacketSize(param_2,uVar2);
    goto LAB_000f957c;
  case 0x28:
    iVar6 = unsigned char QMqttConnection::readBufferTyped<unsigned char>(param_1,&local_48);
    piVar7 = (int *)param_2[1];
    if ((piVar7 != (int *)0x0) && (*piVar7 != 1)) {
      QSharedDataPointer<QMqttServerConnectionPropertiesData>::detach_helper(piVar3);
      piVar7 = (int *)param_2[1];
    }
    piVar7[1] = piVar7[1] | 0x400;
    if (*piVar7 != 1) {
      QSharedDataPointer<QMqttServerConnectionPropertiesData>::detach_helper(piVar3);
      piVar7 = (int *)param_2[1];
    }
    *(bool *)(piVar7 + 7) = iVar6 == 1;
    goto LAB_000f957c;
  case 0x29:
    iVar6 = unsigned char QMqttConnection::readBufferTyped<unsigned char>(param_1,&local_48);
    piVar7 = (int *)param_2[1];
    if ((piVar7 != (int *)0x0) && (*piVar7 != 1)) {
      QSharedDataPointer<QMqttServerConnectionPropertiesData>::detach_helper(piVar3);
      piVar7 = (int *)param_2[1];
    }
    piVar7[1] = piVar7[1] | 0x800;
    if (*piVar7 != 1) {
      QSharedDataPointer<QMqttServerConnectionPropertiesData>::detach_helper(piVar3);
      piVar7 = (int *)param_2[1];
    }
    *(bool *)((int)piVar7 + 0x1d) = iVar6 == 1;
    goto LAB_000f957c;
  case 0x2a:
    goto LAB_000f9614;
  }
  iVar6 = lcMqttConnection();
  if (*(char *)(iVar6 + 8) != '\0') {
    iVar6 = lcMqttConnection();
    local_2c = *(undefined4 *)(iVar6 + 4);
    local_3c = 2;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    QMessageLogger::debug(auStack_4c,&local_3c);
    piVar7 = (int *)QDebug::operator<<(auStack_4c,iVar8);
    QTextStream::operator<<(*piVar7,uVar2);
    if (*(char *)(*piVar7 + 0x14) != '\0') {
      QTextStream::operator<<(*piVar7,0x20);
    }
    QDebug::~QDebug(auStack_4c);
  }
  goto LAB_000f957c;
LAB_000f9614:
  iVar6 = unsigned char QMqttConnection::readBufferTyped<unsigned char>(param_1,&local_48);
  piVar7 = (int *)param_2[1];
  if ((piVar7 != (int *)0x0) && (*piVar7 != 1)) {
    QSharedDataPointer<QMqttServerConnectionPropertiesData>::detach_helper(piVar3);
    piVar7 = (int *)param_2[1];
  }
  piVar7[1] = piVar7[1] | 0x1000;
  QSharedDataPointer<QMqttServerConnectionPropertiesData>::detach(piVar3);
  *(bool *)(param_2[1] + 0x1e) = iVar6 == 1;
  goto LAB_000f957c;
}

// 0x000f9db8  QMqttConnection::finalize_connack()
void QMqttConnection::finalize_connack(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  int *local_3c;
  int local_38 [7];

  iVar2 = lcMqttConnectionVerbose();
  if (*(char *)(iVar2 + 8) != '\0') {
    iVar2 = lcMqttConnectionVerbose();
    local_38[5] = *(undefined4 *)(iVar2 + 4);
    local_38[1] = 2;
    local_38[2] = 0;
    local_38[3] = 0;
    local_38[4] = 0;
    QMessageLogger::debug(&local_3c,local_38 + 1);
    QDebug::operator<<(&local_3c,DAT_000fa540 + 0xf9e18);
    QDebug::~QDebug(&local_3c);
  }
  uVar3 = unsigned char QMqttConnection::readBufferTyped<unsigned char>(param_1,param_1 + 0x28);
  if (1 < uVar3) {
    iVar2 = lcMqttConnection();
    if (*(char *)(iVar2 + 8) == '\0') goto LAB_000f9f20;
    iVar2 = lcMqttConnection();
    local_38[5] = *(undefined4 *)(iVar2 + 4);
    local_38[1] = 2;
    local_38[2] = 0;
    local_38[3] = 0;
    local_38[4] = 0;
    QMessageLogger::debug(auStack_40,local_38 + 1);
    piVar4 = (int *)QDebug::operator<<(auStack_40,DAT_000fa544 + 0xf9e98);
    QString::number(&local_3c,uVar3,10);
    QDebug::putString(piVar4,(int)local_3c + local_3c[3],local_3c[1]);
    if (*(char *)(*piVar4 + 0x14) != '\0') {
      QTextStream::operator<<(*piVar4,0x20);
    }
    if (*local_3c == 0) {
LAB_000f9f54:
      QArrayData::deallocate(local_3c,2,4);
    }
    else if (*local_3c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_3c;
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_000f9f54;
    }
    QDebug::~QDebug(auStack_40);
LAB_000f9f20:
    QMqttConnection::readBuffer
              (local_38 + 1,param_1,*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c))
    ;
    QByteArray::~QByteArray(local_38 + 1);
    *(undefined8 *)(param_1 + 0x28) = 0;
    QMqttConnection::closeConnection(param_1,0x101);
    return;
  }
  if (uVar3 == 1) {
    QMqttClient::brokerSessionRestored(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x40));
    if ((*(char *)(*(int *)(param_1 + 0x14) + 0xd8) != '\0') &&
       (iVar2 = lcMqttConnection(), *(char *)(iVar2 + 8) != '\0')) {
      iVar2 = lcMqttConnection();
      local_38[5] = *(undefined4 *)(iVar2 + 4);
      local_38[1] = 2;
      local_38[2] = 0;
      local_38[3] = 0;
      local_38[4] = 0;
      QMessageLogger::debug(&local_3c,local_38 + 1);
      QDebug::operator<<(&local_3c,DAT_000fa550 + 0xfa4f0);
      QDebug::~QDebug(&local_3c);
    }
  }
  else {
    QMqttConnection::cleanSubscriptions(param_1);
  }
  iVar2 = unsigned char QMqttConnection::readBufferTyped<unsigned char>(param_1,param_1 + 0x28);
  QMqttServerConnectionProperties::QMqttServerConnectionProperties(&local_3c);
  QSharedDataPointer<QMqttServerConnectionPropertiesData>::detach(local_38);
  iVar5 = *(int *)(param_1 + 0x14);
  *(short *)(local_38[0] + 0x18) = (short)iVar2;
  QMqttServerConnectionProperties::operator=(iVar5 + 0xe4,&local_3c);
  iVar5 = *(int *)(param_1 + 0x14);
  if (iVar2 == 0) {
    if (*(int *)(iVar5 + 0xb8) == 5) goto LAB_000fa098;
LAB_000fa050:
    *(undefined4 *)(param_1 + 0x4c) = 3;
    QMqttClientPrivate::setStateAndError
              (iVar5,2,0);
    if (*(char *)(*(int *)(param_1 + 0x14) + 0xce) != '\0') {
      QBasicTimer::start
                (param_1 + 0x50,(uint)*(ushort *)(*(int *)(param_1 + 0x14) + 0xb4) * 1000,param_1);
      QMqttServerConnectionProperties::~QMqttServerConnectionProperties(&local_3c);
      return;
    }
    goto LAB_000fa038;
  }
  if (*(int *)(iVar5 + 0xb8) != 5) {
    iVar5 = lcMqttConnection();
    if (*(char *)(iVar5 + 8) != '\0') {
      iVar5 = lcMqttConnection();
      local_38[5] = *(undefined4 *)(iVar5 + 4);
      local_38[1] = 2;
      local_38[2] = 0;
      local_38[3] = 0;
      local_38[4] = 0;
      QMessageLogger::debug(auStack_44,local_38 + 1);
      QDebug::operator<<(auStack_44,DAT_000fa548 + 0xfa024);
      QDebug::~QDebug(auStack_44);
    }
    QMqttConnection::closeConnection(param_1,iVar2);
    goto LAB_000fa038;
  }
LAB_000fa098:
  QMqttConnection::readConnackProperties
            (param_1,iVar5 + 0xe4);
  uVar6 = QMqttConnectionProperties::maximumTopicAlias(*(int *)(param_1 + 0x14) + 0xe4);
  QVector<QMqttTopicName>::resize(param_1 + 0x58,uVar6);
  uVar6 = QMqttConnectionProperties::maximumTopicAlias(*(int *)(param_1 + 0x14) + 0xdc);
  QVector<QMqttTopicName>::resize(param_1 + 0x5c,uVar6);
  switch(iVar2) {
  case 0:
    iVar5 = *(int *)(param_1 + 0x14);
    goto LAB_000fa050;
  case 1:
    break;
  case 2:
    break;
  case 3:
    break;
  case 4:
    break;
  case 5:
    break;
  case 6:
    break;
  case 7:
    break;
  case 8:
    break;
  case 9:
    break;
  case 10:
    break;
  case 0xb:
    break;
  case 0xc:
    break;
  case 0xd:
    break;
  case 0xe:
    break;
  case 0xf:
    break;
  case 0x10:
    break;
  case 0x11:
    break;
  case 0x12:
    break;
  case 0x13:
    break;
  case 0x14:
    break;
  case 0x15:
    break;
  case 0x16:
    break;
  case 0x17:
    break;
  case 0x18:
    break;
  case 0x19:
    break;
  case 0x1a:
    break;
  case 0x1b:
    break;
  case 0x1c:
    break;
  case 0x1d:
    break;
  case 0x1e:
    break;
  case 0x1f:
    break;
  case 0x20:
    break;
  case 0x21:
    break;
  case 0x22:
    break;
  case 0x23:
    break;
  case 0x24:
    break;
  case 0x25:
    break;
  case 0x26:
    break;
  case 0x27:
    break;
  case 0x28:
    break;
  case 0x29:
    break;
  case 0x2a:
    break;
  case 0x2b:
    break;
  case 0x2c:
    break;
  case 0x2d:
    break;
  case 0x2e:
    break;
  case 0x2f:
    break;
  case 0x30:
    break;
  case 0x31:
    break;
  case 0x32:
    break;
  case 0x33:
    break;
  case 0x34:
    break;
  case 0x35:
    break;
  case 0x36:
    break;
  case 0x37:
    break;
  case 0x38:
    break;
  case 0x39:
    break;
  case 0x3a:
    break;
  case 0x3b:
    break;
  case 0x3c:
    break;
  case 0x3d:
    break;
  case 0x3e:
    break;
  case 0x3f:
    break;
  case 0x40:
    break;
  case 0x41:
    break;
  case 0x42:
    break;
  case 0x43:
    break;
  case 0x44:
    break;
  case 0x45:
    break;
  case 0x46:
    break;
  case 0x47:
    break;
  case 0x48:
    break;
  case 0x49:
    break;
  case 0x4a:
    break;
  case 0x4b:
    break;
  case 0x4c:
    break;
  case 0x4d:
    break;
  case 0x4e:
    break;
  case 0x4f:
    break;
  case 0x50:
    break;
  case 0x51:
    break;
  case 0x52:
    break;
  case 0x53:
    break;
  case 0x54:
    break;
  case 0x55:
    break;
  case 0x56:
    break;
  case 0x57:
    break;
  case 0x58:
    break;
  case 0x59:
    break;
  case 0x5a:
    break;
  case 0x5b:
    break;
  case 0x5c:
    break;
  case 0x5d:
    break;
  case 0x5e:
    break;
  case 0x5f:
    break;
  case 0x60:
    break;
  case 0x61:
    break;
  case 0x62:
    break;
  case 99:
    break;
  case 100:
    break;
  case 0x65:
    break;
  case 0x66:
    break;
  case 0x67:
    break;
  case 0x68:
    break;
  case 0x69:
    break;
  case 0x6a:
    break;
  case 0x6b:
    break;
  case 0x6c:
    break;
  case 0x6d:
    break;
  case 0x6e:
    break;
  case 0x6f:
    break;
  case 0x70:
    break;
  case 0x71:
    break;
  case 0x72:
    break;
  case 0x73:
    break;
  case 0x74:
    break;
  case 0x75:
    break;
  case 0x76:
    break;
  case 0x77:
    break;
  case 0x78:
    break;
  case 0x79:
    break;
  case 0x7a:
    break;
  case 0x7b:
    break;
  case 0x7c:
    break;
  case 0x7d:
    break;
  case 0x7e:
    break;
  case 0x7f:
    break;
  case 0x80:
    QMqttConnection::closeConnection(param_1,0x102);
    goto LAB_000fa038;
  case 0x81:
    goto LAB_000fa408;
  case 0x82:
    goto LAB_000fa408;
  case 0x83:
    goto LAB_000fa480;
  case 0x84:
    QMqttConnection::closeConnection(param_1,1);
    goto LAB_000fa038;
  case 0x85:
    QMqttConnection::closeConnection(param_1,2);
    goto LAB_000fa038;
  case 0x86:
    QMqttConnection::closeConnection(param_1,4);
    goto LAB_000fa038;
  case 0x87:
    QMqttConnection::closeConnection(param_1,5);
    goto LAB_000fa038;
  case 0x88:
    goto LAB_000fa430;
  case 0x89:
    goto LAB_000fa430;
  case 0x8a:
    goto LAB_000fa480;
  case 0x8b:
    break;
  case 0x8c:
    goto LAB_000fa480;
  case 0x8d:
    break;
  case 0x8e:
    break;
  case 0x8f:
    break;
  case 0x90:
    goto LAB_000fa480;
  case 0x91:
    break;
  case 0x92:
    break;
  case 0x93:
    break;
  case 0x94:
    break;
  case 0x95:
    goto LAB_000fa480;
  case 0x96:
    break;
  case 0x97:
    goto LAB_000fa480;
  case 0x98:
    break;
  case 0x99:
    goto LAB_000fa480;
  case 0x9a:
    goto LAB_000fa480;
  case 0x9b:
    goto LAB_000fa480;
  case 0x9c:
    goto LAB_000fa430;
  case 0x9d:
LAB_000fa430:
    QMqttConnection::closeConnection(param_1,3);
    goto LAB_000fa038;
  case 0x9e:
    break;
  case 0x9f:
LAB_000fa480:
    QMqttConnection::closeConnection(param_1,0x103);
    goto LAB_000fa038;
  }
  iVar5 = lcMqttConnection();
  if (*(char *)(iVar5 + 8) != '\0') {
    iVar5 = lcMqttConnection();
    local_38[5] = *(undefined4 *)(iVar5 + 4);
    local_38[1] = 2;
    local_38[2] = 0;
    local_38[3] = 0;
    local_38[4] = 0;
    QMessageLogger::debug(auStack_40,local_38 + 1);
    piVar4 = (int *)QDebug::operator<<(auStack_40,DAT_000fa54c + 0xfa3e0);
    QTextStream::operator<<(*piVar4,iVar2);
    if (*(char *)(*piVar4 + 0x14) != '\0') {
      QTextStream::operator<<(*piVar4,0x20);
    }
    QDebug::~QDebug(auStack_40);
  }
LAB_000fa408:
  QMqttConnection::closeConnection(param_1,0x101);
LAB_000fa038:
  QMqttServerConnectionProperties::~QMqttServerConnectionProperties(&local_3c);
  return;
}

// 0x000fa554  QMqttConnection::processDataHelper()
/* WARNING: Type propagation algorithm not settling */

bool QMqttConnection::processDataHelper(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined1 auStack_30 [4];
  int local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  undefined4 local_1c;

  uVar6 = *(uint *)(param_1 + 0x28);
  iVar7 = *(int *)(param_1 + 0x2c);
  if ((int)(uint)(uVar6 == 0) <= iVar7) {
    uVar5 = *(int *)(*(int *)(param_1 + 0x1c) + 4) - *(int *)(param_1 + 0x20);
    iVar4 = (int)uVar5 >> 0x1f;
    if ((int)(iVar4 - (iVar7 + (uint)(uVar5 < uVar6))) < 0 !=
        (SBORROW4(iVar4,iVar7) != SBORROW4(iVar4 - iVar7,(uint)(uVar5 < uVar6)))) {
      return false;
    }
    uVar6 = *(uint *)(param_1 + 0x34) & 0xf0;
    if (uVar6 == 0x60) {
LAB_000fa880:
      QMqttConnection::finalize_pubAckRecRelComp(param_1);
    }
    else if (uVar6 < 0x61) {
      if (uVar6 == 0x30) {
        QMqttConnection::finalize_publish();
      }
      else {
        if (uVar6 < 0x31) {
          if (uVar6 == 0x20) {
            QMqttConnection::finalize_connack();
            goto LAB_000fa5c4;
          }
        }
        else if ((uVar6 == 0x40) || (uVar6 == 0x50)) goto LAB_000fa880;
LAB_000fa88c:
        iVar7 = lcMqttConnection();
        if (*(char *)(iVar7 + 8) != '\0') {
          iVar7 = lcMqttConnection();
          local_1c = *(undefined4 *)(iVar7 + 4);
          local_2c = 2;
          local_28 = 0;
          local_24 = 0;
          local_20 = 0;
          QMessageLogger::debug(auStack_30,&local_2c);
          QDebug::operator<<(auStack_30,DAT_000fb10c + 0xfa8e0);
          QDebug::~QDebug(auStack_30);
        }
        QMqttConnection::closeConnection(param_1,0x101);
      }
    }
    else if (uVar6 == 0xb0) {
      QMqttConnection::finalize_unsuback();
    }
    else if (uVar6 < 0xb1) {
      if (uVar6 == 0x70) goto LAB_000fa880;
      if (uVar6 != 0x90) goto LAB_000fa88c;
      QMqttConnection::finalize_suback();
    }
    else if (uVar6 == 0xd0) {
      QMqttConnection::finalize_pingresp();
    }
    else {
      if (uVar6 != 0xf0) goto LAB_000fa88c;
      QMqttConnection::finalize_auth();
    }
LAB_000fa5c4:
    if (*(int *)(param_1 + 0x4c) == 0) {
      return false;
    }
    QByteArray::mid(&local_2c,param_1 + 0x1c,*(undefined4 *)(param_1 + 0x20),0xffffffff);
    iVar7 = *(int *)(param_1 + 0x1c);
    *(int *)(param_1 + 0x1c) = local_2c;
    local_2c = iVar7;
    QByteArray::~QByteArray(&local_2c);
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  iVar7 = *(int *)(param_1 + 0x1c);
  switch(*(undefined4 *)(iVar7 + 4)) {
  case 0:
    return false;
  case 1:
    return false;
  case 2:
    cVar1 = *(char *)(iVar7 + *(int *)(iVar7 + 0xc) + 1);
joined_r0x000fa800:
    if (cVar1 < '\0') {
      return false;
    }
    break;
  case 3:
    iVar7 = iVar7 + *(int *)(iVar7 + 0xc);
    if (*(char *)(iVar7 + 1) < '\0') {
      cVar1 = *(char *)(iVar7 + 2);
      goto joined_r0x000fa800;
    }
    break;
  case 4:
    iVar7 = iVar7 + *(int *)(iVar7 + 0xc);
    if ((*(char *)(iVar7 + 1) < '\0') && (*(char *)(iVar7 + 2) < '\0')) {
      cVar1 = *(char *)(iVar7 + 3);
      goto joined_r0x000fa800;
    }
  }
  QMqttConnection::readBuffer(param_1,param_1 + 0x34,1,0);
  uVar6 = *(uint *)(param_1 + 0x34) & 0xf0;
  if (uVar6 == 0x70) {
LAB_000fac00:
    iVar7 = lcMqttConnectionVerbose();
    if (*(char *)(iVar7 + 8) != '\0') {
      iVar7 = lcMqttConnectionVerbose();
      local_1c = *(undefined4 *)(iVar7 + 4);
      local_2c = 2;
      local_28 = 0;
      local_24 = 0;
      local_20 = 0;
      QMessageLogger::debug(auStack_30,&local_2c);
      QDebug::operator<<(auStack_30,DAT_000fb12c + 0xfac54);
      QDebug::~QDebug(auStack_30);
    }
    uVar6 = *(uint *)(param_1 + 0x34) & 0xf;
    if (uVar6 == 0) {
      uVar5 = unsigned char QMqttConnection::readBufferTyped<unsigned char>(param_1,0);
      if (uVar5 == 2 || *(int *)(*(int *)(param_1 + 0x14) + 0xb8) == 5) {
        *(uint *)(param_1 + 0x28) = uVar5 & 0xff;
        *(undefined4 *)(param_1 + 0x2c) = 0;
        return true;
      }
      iVar7 = lcMqttConnection();
      if (*(char *)(iVar7 + 8) == '\0') goto LAB_000fa6f4;
      iVar7 = lcMqttConnection();
      local_1c = *(undefined4 *)(iVar7 + 4);
      local_2c = 2;
      local_28 = uVar6;
      local_24 = uVar6;
      local_20 = uVar6;
      QMessageLogger::debug(auStack_30,&local_2c);
      QDebug::operator<<(auStack_30,DAT_000fb138 + 0xfad88);
    }
    else {
      iVar7 = lcMqttConnection();
      if (*(char *)(iVar7 + 8) == '\0') goto LAB_000fa6f4;
      iVar7 = lcMqttConnection();
      local_1c = *(undefined4 *)(iVar7 + 4);
      local_2c = 2;
      local_28 = 0;
      local_24 = 0;
      local_20 = 0;
      QMessageLogger::debug(auStack_30,&local_2c);
      QDebug::operator<<(auStack_30,DAT_000fb130 + 0xfacbc);
    }
  }
  else if (uVar6 < 0x71) {
    if (uVar6 == 0x40) goto LAB_000fac00;
    if (uVar6 < 0x41) {
      if (uVar6 != 0x20) {
        if (uVar6 == 0x30) {
          iVar7 = lcMqttConnectionVerbose();
          if (*(char *)(iVar7 + 8) != '\0') {
            iVar7 = lcMqttConnectionVerbose();
            local_1c = *(undefined4 *)(iVar7 + 4);
            local_2c = 2;
            local_28 = 0;
            local_24 = 0;
            local_20 = 0;
            QMessageLogger::debug(auStack_30,&local_2c);
            QDebug::operator<<(auStack_30,DAT_000fb108 + 0xfa77c);
            QDebug::~QDebug(auStack_30);
          }
          uVar5 = *(uint *)(param_1 + 0x34);
          uVar6 = (uVar5 & 7) >> 1;
          iVar7 = -((int)(uVar5 << 0x1c) >> 0x1f);
          *(char *)(param_1 + 0x30) = (char)uVar6;
          *(char *)(param_1 + 0x31) = (char)iVar7;
          *(byte *)(param_1 + 0x32) = (byte)uVar5 & 1;
          if (uVar6 == 0) {
            if (iVar7 == 0) {
LAB_000fa7b8:
              uVar6 = QMqttConnection::readVariableByteInteger(param_1,0);
              *(uint *)(param_1 + 0x28) = uVar6;
              *(int *)(param_1 + 0x2c) = (int)uVar6 >> 0x1f;
              return (uVar6 & (int)uVar6 >> 0x1f) != 0xffffffff;
            }
          }
          else if (uVar6 != 3) goto LAB_000fa7b8;
          goto LAB_000fa6f4;
        }
        goto LAB_000facc0;
      }
      iVar7 = lcMqttConnectionVerbose();
      if (*(char *)(iVar7 + 8) != '\0') {
        iVar7 = lcMqttConnectionVerbose();
        local_1c = *(undefined4 *)(iVar7 + 4);
        local_2c = 2;
        local_28 = 0;
        local_24 = 0;
        local_20 = 0;
        QMessageLogger::debug(auStack_30,&local_2c);
        QDebug::operator<<(auStack_30,DAT_000fb110 + 0xfa954);
        QDebug::~QDebug(auStack_30);
      }
      iVar7 = *(int *)(param_1 + 0x4c);
      if (iVar7 == 2) {
        iVar4 = QMqttConnection::readVariableByteInteger(param_1,0);
        if (iVar4 == 2 || *(int *)(*(int *)(param_1 + 0x14) + 0xb8) == 5) {
          *(int *)(param_1 + 0x28) = iVar4;
          *(int *)(param_1 + 0x2c) = iVar4 >> 0x1f;
          return true;
        }
        iVar4 = lcMqttConnection();
        if (*(char *)(iVar4 + 8) == '\0') goto LAB_000fa6f4;
        iVar4 = lcMqttConnection();
        local_1c = *(undefined4 *)(iVar4 + 4);
        local_28 = 0;
        local_24 = 0;
        local_20 = 0;
        local_2c = iVar7;
        QMessageLogger::debug(auStack_30,&local_2c);
        QDebug::operator<<(auStack_30,DAT_000fb148 + 0xfaf2c);
      }
      else {
        iVar7 = lcMqttConnection();
        if (*(char *)(iVar7 + 8) == '\0') goto LAB_000fa6f4;
        iVar7 = lcMqttConnection();
        local_1c = *(undefined4 *)(iVar7 + 4);
        local_2c = 2;
        local_28 = 0;
        local_24 = 0;
        local_20 = 0;
        QMessageLogger::debug(auStack_30,&local_2c);
        QDebug::operator<<(auStack_30,DAT_000fb114 + 0xfa9bc);
      }
    }
    else {
      if (uVar6 == 0x50) goto LAB_000fac00;
      if (uVar6 != 0x60) goto LAB_000facc0;
      iVar7 = lcMqttConnectionVerbose();
      if (*(char *)(iVar7 + 8) != '\0') {
        iVar7 = lcMqttConnectionVerbose();
        local_1c = *(undefined4 *)(iVar7 + 4);
        local_2c = 2;
        local_28 = 0;
        local_24 = 0;
        local_20 = 0;
        QMessageLogger::debug(auStack_30,&local_2c);
        QDebug::operator<<(auStack_30,DAT_000fb11c + 0xfaa8c);
        QDebug::~QDebug(auStack_30);
      }
      iVar7 = unsigned char QMqttConnection::readBufferTyped<unsigned char>(param_1,0);
      if (iVar7 == 2) {
        if ((*(uint *)(param_1 + 0x34) & 0xf) == 2) {
          *(undefined4 *)(param_1 + 0x28) = 2;
          *(undefined4 *)(param_1 + 0x2c) = 0;
          return true;
        }
        iVar4 = lcMqttConnection();
        if (*(char *)(iVar4 + 8) == '\0') goto LAB_000fa6f4;
        iVar4 = lcMqttConnection();
        local_1c = *(undefined4 *)(iVar4 + 4);
        local_28 = 0;
        local_24 = 0;
        local_20 = 0;
        local_2c = iVar7;
        QMessageLogger::debug(auStack_30,&local_2c);
        QDebug::operator<<(auStack_30,DAT_000fb13c + 0xfadf8);
      }
      else {
        iVar7 = lcMqttConnection();
        if (*(char *)(iVar7 + 8) == '\0') goto LAB_000fa6f4;
        iVar7 = lcMqttConnection();
        local_1c = *(undefined4 *)(iVar7 + 4);
        local_2c = 2;
        local_28 = 0;
        local_24 = 0;
        local_20 = 0;
        QMessageLogger::debug(auStack_30,&local_2c);
        QDebug::operator<<(auStack_30,DAT_000fb120 + 0xfab00);
      }
    }
  }
  else {
    if (uVar6 == 0xd0) {
      iVar7 = lcMqttConnectionVerbose();
      if (*(char *)(iVar7 + 8) != '\0') {
        iVar7 = lcMqttConnectionVerbose();
        local_1c = *(undefined4 *)(iVar7 + 4);
        local_2c = 2;
        local_28 = 0;
        local_24 = 0;
        local_20 = 0;
        QMessageLogger::debug(auStack_30,&local_2c);
        QDebug::operator<<(auStack_30,DAT_000fb128 + 0xfabdc);
        QDebug::~QDebug(auStack_30);
      }
      *(undefined4 *)(param_1 + 0x28) = 1;
      *(undefined4 *)(param_1 + 0x2c) = 0;
      return true;
    }
    if (uVar6 < 0xd1) {
      if (uVar6 == 0x90) {
        iVar7 = lcMqttConnectionVerbose();
        if (*(char *)(iVar7 + 8) != '\0') {
          iVar7 = lcMqttConnectionVerbose();
          local_1c = *(undefined4 *)(iVar7 + 4);
          local_2c = 2;
          local_28 = 0;
          local_24 = 0;
          local_20 = 0;
          QMessageLogger::debug(auStack_30,&local_2c);
          QDebug::operator<<(auStack_30,DAT_000fb124 + 0xfab60);
          QDebug::~QDebug(auStack_30);
        }
        uVar3 = unsigned char QMqttConnection::readBufferTyped<unsigned char>(param_1,0);
        uVar2 = CONCAT22(CONCAT11(uVar3,uVar3),CONCAT11(uVar3,uVar3));
        uVar8 = VectorShiftRight(CONCAT44(uVar2,uVar2),0x38);
        *(undefined8 *)(param_1 + 0x28) = uVar8;
        return true;
      }
      if (uVar6 == 0xb0) goto LAB_000fac00;
LAB_000facc0:
      iVar7 = lcMqttConnection();
      if (*(char *)(iVar7 + 8) == '\0') goto LAB_000fa6f4;
      iVar7 = lcMqttConnection();
      local_1c = *(undefined4 *)(iVar7 + 4);
      local_2c = 2;
      local_28 = 0;
      local_24 = 0;
      local_20 = 0;
      QMessageLogger::debug(auStack_30,&local_2c);
      QDebug::operator<<(auStack_30,DAT_000fb134 + 0xfad14);
    }
    else if (uVar6 == 0xe0) {
      if (*(int *)(*(int *)(param_1 + 0x14) + 0xb8) == 5) {
        iVar7 = lcMqttConnectionVerbose();
        if (*(char *)(iVar7 + 8) != '\0') {
          iVar7 = lcMqttConnectionVerbose();
          local_1c = *(undefined4 *)(iVar7 + 4);
          local_2c = 2;
          local_28 = 0;
          local_24 = 0;
          local_20 = 0;
          QMessageLogger::debug(auStack_30,&local_2c);
          QDebug::operator<<(auStack_30,DAT_000fb14c + 0xfaf84);
          QDebug::~QDebug(auStack_30);
        }
        uVar6 = *(uint *)(param_1 + 0x34) & 0xf;
        if (uVar6 == 0) {
          if (*(int *)(param_1 + 0x4c) == 3) {
            QMqttConnection::closeConnection(param_1,0);
            return false;
          }
          iVar7 = lcMqttConnection();
          if (*(char *)(iVar7 + 8) == '\0') goto LAB_000fa6f4;
          iVar7 = lcMqttConnection();
          local_1c = *(undefined4 *)(iVar7 + 4);
          local_2c = 2;
          local_28 = uVar6;
          local_24 = uVar6;
          local_20 = uVar6;
          QMessageLogger::debug(auStack_30,&local_2c);
          QDebug::operator<<(auStack_30,DAT_000fb150 + 0xfaff4);
        }
        else {
          iVar7 = lcMqttConnection();
          if (*(char *)(iVar7 + 8) == '\0') goto LAB_000fa6f4;
          iVar7 = lcMqttConnection();
          local_1c = *(undefined4 *)(iVar7 + 4);
          local_2c = 2;
          local_28 = 0;
          local_24 = 0;
          local_20 = 0;
          QMessageLogger::debug(auStack_30,&local_2c);
          QDebug::operator<<(auStack_30,DAT_000fb154 + 0xfb090);
        }
      }
      else {
        iVar7 = lcMqttConnection();
        if (*(char *)(iVar7 + 8) == '\0') goto LAB_000fa6f4;
        iVar7 = lcMqttConnection();
        local_1c = *(undefined4 *)(iVar7 + 4);
        local_2c = 2;
        local_28 = 0;
        local_24 = 0;
        local_20 = 0;
        QMessageLogger::debug(auStack_30,&local_2c);
        QDebug::operator<<(auStack_30,DAT_000fb118 + 0xfaa24);
      }
    }
    else {
      if (uVar6 != 0xf0) goto LAB_000facc0;
      if (*(int *)(*(int *)(param_1 + 0x14) + 0xb8) == 5) {
        iVar7 = lcMqttConnectionVerbose();
        if (*(char *)(iVar7 + 8) != '\0') {
          iVar7 = lcMqttConnectionVerbose();
          local_1c = *(undefined4 *)(iVar7 + 4);
          local_2c = 2;
          local_28 = 0;
          local_24 = 0;
          local_20 = 0;
          QMessageLogger::debug(auStack_30,&local_2c);
          QDebug::operator<<(auStack_30,DAT_000fb140 + 0xfae50);
          QDebug::~QDebug(auStack_30);
        }
        if ((*(uint *)(param_1 + 0x34) & 0xf) == 0) goto LAB_000fa7b8;
        iVar7 = lcMqttConnection();
        if (*(char *)(iVar7 + 8) == '\0') goto LAB_000fa6f4;
        iVar7 = lcMqttConnection();
        local_1c = *(undefined4 *)(iVar7 + 4);
        local_2c = 2;
        local_28 = 0;
        local_24 = 0;
        local_20 = 0;
        QMessageLogger::debug(auStack_30,&local_2c);
        QDebug::operator<<(auStack_30,DAT_000fb144 + 0xfaeb8);
      }
      else {
        iVar7 = lcMqttConnection();
        if (*(char *)(iVar7 + 8) == '\0') goto LAB_000fa6f4;
        iVar7 = lcMqttConnection();
        local_1c = *(undefined4 *)(iVar7 + 4);
        local_2c = 2;
        local_28 = 0;
        local_24 = 0;
        local_20 = 0;
        QMessageLogger::debug(auStack_30,&local_2c);
        QDebug::operator<<(auStack_30,DAT_000fb104 + 0xfa6ec);
      }
    }
  }
  QDebug::~QDebug(auStack_30);
LAB_000fa6f4:
  QMqttConnection::closeConnection(param_1,0x101);
  return false;
}

// 0x000fb158  QMqttConnection::processData()
void QMqttConnection::processData(undefined4 param_1)

{
  int iVar1;

  do {
    iVar1 = QMqttConnection::processDataHelper(param_1);
  } while (iVar1 != 0);
  return;
}

// 0x000fb174  QMqttConnection::transportReadReady()
void QMqttConnection::transportReadReady(int param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int local_34;
  int *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  iVar3 = lcMqttConnectionVerbose();
  if (*(char *)(iVar3 + 8) == '\0') goto LAB_000fb250;
  iVar3 = lcMqttConnectionVerbose();
  local_1c = *(undefined4 *)(iVar3 + 4);
  local_2c = 2;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  QMessageLogger::debug(&local_34,&local_2c);
  iVar3 = local_34;
  QString::fromUtf8_helper(&local_30,DAT_000fb2cc + 0xfb698,0x2a);
  QTextStream::operator<<(iVar3,&local_30);
  if (*local_30 == 0) {
LAB_000fb280:
    QArrayData::deallocate(local_30,2,4);
    cVar1 = *(char *)(local_34 + 0x14);
  }
  else {
    if (*local_30 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_30;
        bVar2 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar2);
      *local_30 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_000fb280;
    }
    cVar1 = *(char *)(local_34 + 0x14);
  }
  if (cVar1 != '\0') {
    QTextStream::operator<<(local_34,0x20);
  }
  QDebug::~QDebug(&local_34);
LAB_000fb250:
  QIODevice::readAll(&local_2c,*(undefined4 *)(param_1 + 8));
  QByteArray::append(param_1 + 0x1c,&local_2c);
  QByteArray::~QByteArray(&local_2c);
  QMqttConnection::processData(param_1);
  return;
}

// 0x000fb2d0  QMqttConnection::timerEvent(QTimerEvent*)
void QMqttConnection::timerEvent(int param_1,int param_2)

{
  if (*(int *)(param_2 + 0xc) == *(int *)(param_1 + 0x50)) {
    QMqttConnection::sendControlPingRequest(param_1,1);
    return;
  }
  (*(code *)PTR__ZN7QObject10timerEventEP11QTimerEvent_003f55ec)();
  return;
}

// 0x000fb658  unsigned short QMqttConnection::readBufferTyped<unsigned short>(long long*)
ushort unsigned short QMqttConnection::readBufferTyped<unsigned short>(undefined4 param_1,uint *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  ushort local_2e;
  int local_2c;
  int *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_2e = 0;
  if (param_2 == (uint *)0x0) {
    QMqttConnection::readBuffer(param_1,&local_2e,2,0);
LAB_000fb6a8:
    return local_2e << 8 | local_2e >> 8;
  }
  if ((int)(uint)(*param_2 < 2) <= (int)param_2[1]) {
    iVar3 = QMqttConnection::readBuffer(param_1,&local_2e,2,0);
    if (iVar3 != 0) {
      uVar4 = *param_2;
      *param_2 = uVar4 - 2;
      param_2[1] = param_2[1] - (uint)(uVar4 < 2);
    }
    goto LAB_000fb6a8;
  }
  iVar3 = lcMqttConnection();
  if (*(char *)(iVar3 + 9) == '\0') {
    return local_2e;
  }
  iVar3 = lcMqttConnection();
  local_14 = *(undefined4 *)(iVar3 + 4);
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_24 = 2;
  QMessageLogger::warning(&local_2c,&local_24);
  iVar3 = local_2c;
  QString::fromUtf8_helper(&local_28,DAT_000fb7dc + 0xfb718,0x1d);
  QTextStream::operator<<(iVar3,&local_28);
  if (*local_28 == 0) {
LAB_000fb788:
    QArrayData::deallocate(local_28,2,4);
    cVar1 = *(char *)(local_2c + 0x14);
  }
  else {
    if (*local_28 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_28;
        bVar2 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar2);
      *local_28 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_000fb788;
    }
    cVar1 = *(char *)(local_2c + 0x14);
  }
  if (cVar1 != '\0') {
    QTextStream::operator<<(local_2c,0x20);
  }
  QDebug::~QDebug(&local_2c);
  return local_2e;
}

// 0x000fbb88  unsigned char QMqttConnection::readBufferTyped<unsigned char>(long long*)
undefined1 unsigned char QMqttConnection::readBufferTyped<unsigned char>(undefined4 param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined1 local_2d;
  int local_2c;
  int *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_2d = 0;
  if (param_2 == (int *)0x0) {
    QMqttConnection::readBuffer(param_1,&local_2d,1,0);
    return local_2d;
  }
  if ((int)(uint)(*param_2 == 0) <= param_2[1]) {
    iVar3 = QMqttConnection::readBuffer(param_1,&local_2d,1,0);
    if (iVar3 == 0) {
      return local_2d;
    }
    iVar3 = *param_2;
    *param_2 = iVar3 + -1;
    param_2[1] = param_2[1] - (uint)(iVar3 == 0);
    return local_2d;
  }
  iVar3 = lcMqttConnection();
  if (*(char *)(iVar3 + 9) == '\0') {
    return local_2d;
  }
  iVar3 = lcMqttConnection();
  local_14 = *(undefined4 *)(iVar3 + 4);
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_24 = 2;
  QMessageLogger::warning(&local_2c,&local_24);
  iVar3 = local_2c;
  QString::fromUtf8_helper(&local_28,DAT_000fbd04 + 0xfbc40,0x1d);
  QTextStream::operator<<(iVar3,&local_28);
  if (*local_28 == 0) {
LAB_000fbcb0:
    QArrayData::deallocate(local_28,2,4);
    cVar1 = *(char *)(local_2c + 0x14);
  }
  else {
    if (*local_28 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_28;
        bVar2 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar2);
      *local_28 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_000fbcb0;
    }
    cVar1 = *(char *)(local_2c + 0x14);
  }
  if (cVar1 != '\0') {
    QTextStream::operator<<(local_2c,0x20);
  }
  QDebug::~QDebug(&local_2c);
  return local_2d;
}

// 0x000fbda0  unsigned int QMqttConnection::readBufferTyped<unsigned int>(long long*)
uint unsigned int QMqttConnection::readBufferTyped<unsigned int>(undefined4 param_1,uint *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint local_30;
  int local_2c;
  int *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_30 = 0;
  if (param_2 == (uint *)0x0) {
    QMqttConnection::readBuffer(param_1,&local_30,4,0);
LAB_000fbebc:
    return local_30 << 0x18 | (local_30 >> 8 & 0xff) << 0x10 | (local_30 >> 0x10 & 0xff) << 8 |
           local_30 >> 0x18;
  }
  if ((int)(uint)(*param_2 < 4) <= (int)param_2[1]) {
    iVar3 = QMqttConnection::readBuffer(param_1,&local_30,4,0);
    if (iVar3 != 0) {
      uVar4 = *param_2;
      *param_2 = uVar4 - 4;
      param_2[1] = param_2[1] - (uint)(uVar4 < 4);
    }
    goto LAB_000fbebc;
  }
  iVar3 = lcMqttConnection();
  if (*(char *)(iVar3 + 9) == '\0') {
    return local_30;
  }
  iVar3 = lcMqttConnection();
  local_14 = *(undefined4 *)(iVar3 + 4);
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_24 = 2;
  QMessageLogger::warning(&local_2c,&local_24);
  iVar3 = local_2c;
  QString::fromUtf8_helper(&local_28,DAT_000fbf20 + 0xfbe24,0x1d);
  QTextStream::operator<<(iVar3,&local_28);
  if (*local_28 == 0) {
LAB_000fbecc:
    QArrayData::deallocate(local_28,2,4);
    cVar1 = *(char *)(local_2c + 0x14);
  }
  else {
    if (*local_28 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_28;
        bVar2 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar2);
      *local_28 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_000fbecc;
    }
    cVar1 = *(char *)(local_2c + 0x14);
  }
  if (cVar1 != '\0') {
    QTextStream::operator<<(local_2c,0x20);
  }
  QDebug::~QDebug(&local_2c);
  return local_30;
}

// 0x000fc58c  QMqttConnection::unusedPacketIdentifier() const
ushort QMqttConnection::unusedPacketIdentifier(int param_1)

{
  ushort uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  ushort *puVar5;
  int iVar6;
  uint uVar7;
  undefined1 auStack_38 [4];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  puVar5 = *(ushort **)(DAT_000fc724 + 0xfc59c + DAT_000fc728);
  uVar1 = *puVar5;
  uVar4 = (uint)uVar1;
LAB_000fc5b8:
  do {
    if (uVar4 == 0xffff) {
      uVar4 = 1;
    }
    else {
      uVar4 = uVar4 + 1 & 0xffff;
    }
    *puVar5 = (ushort)uVar4;
    if (uVar1 == uVar4) {
      iVar6 = lcMqttConnection();
      if (*(char *)(iVar6 + 8) != '\0') {
        iVar6 = lcMqttConnection();
        local_24 = *(undefined4 *)(iVar6 + 4);
        local_34 = 2;
        local_30 = 0;
        local_2c = 0;
        local_28 = 0;
        QMessageLogger::debug(auStack_38,&local_34);
        QDebug::operator<<(auStack_38,DAT_000fc72c + 0xfc6e0);
        QDebug::~QDebug(auStack_38);
      }
LAB_000fc6e8:
      return *puVar5;
    }
    iVar6 = *(int *)(param_1 + 0x38);
    uVar3 = *(uint *)(iVar6 + 0x18);
    if (uVar3 != 0) {
      uVar7 = *(uint *)(iVar6 + 0x1c) ^ uVar4;
      for (piVar2 = *(int **)(*(int *)(iVar6 + 4) + (uVar7 - uVar3 * (uVar7 / uVar3)) * 4);
          (int *)iVar6 != piVar2; piVar2 = (int *)*piVar2) {
        if ((uVar7 == piVar2[1]) && (*(ushort *)(piVar2 + 2) == uVar4)) {
          if (piVar2 != (int *)iVar6) goto LAB_000fc5b8;
          break;
        }
      }
    }
    iVar6 = *(int *)(param_1 + 0x3c);
    uVar3 = 0;
    if (*(int *)(iVar6 + 0x18) != 0) {
      uVar3 = *(uint *)(iVar6 + 0x1c) ^ uVar4;
    }
    piVar2 = (int *)QHash<unsigned short, QMqttSubscription*>::findNode(param_1 + 0x3c,puVar5,uVar3);
    if (*piVar2 == iVar6) {
      piVar2 = (int *)QHash<unsigned short, QSharedPointer<QMqttControlPacket> >::findNode
                                (param_1 + 0x44,puVar5,0);
      if ((*piVar2 == *(int *)(param_1 + 0x44)) &&
         (piVar2 = (int *)QHash<unsigned short, QSharedPointer<QMqttControlPacket> >::findNode
                                    (param_1 + 0x48,puVar5,0), *piVar2 == *(int *)(param_1 + 0x48)))
      goto LAB_000fc6e8;
      uVar4 = (uint)*puVar5;
    }
  } while( true );
}

// 0x002697c8  QMqttConnection::metaObject() const
undefined4 QMqttConnection::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_002697f0 + 0x2697dc + DAT_002697f4);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x002697f8  QMqttConnection::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void QMqttConnection::qt_static_metacall
               (undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *local_1c [2];

  iVar3 = DAT_002699b8 + 0x269810;
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QMqttConnection::transportConnectionEstablished();
      return;
    case 1:
      QMqttConnection::transportConnectionClosed();
      return;
    case 2:
      QMqttConnection::transportReadReady();
      return;
    case 3:
      QMqttConnection::transportError
                (param_1,*(undefined4 *)param_4[1]);
      return;
    default:
      return;
    }
  }
  if (param_2 != 0xc) {
    return;
  }
  if ((param_3 != 3) || (*(int *)param_4[1] != 0)) {
    *(undefined4 *)*param_4 = 0xffffffff;
    return;
  }
  piVar5 = (int *)*param_4;
  piVar4 = *(int **)(iVar3 + DAT_002699bc);
  iVar2 = *piVar4;
  DataMemoryBarrier(0xf);
  if (iVar2 != 0) goto LAB_002698b4;
  QMetaObject::normalizedType(local_1c,DAT_002699c0 + 0x2698d0);
  iVar2 = QMetaType::registerNormalizedType
                    (local_1c,*(undefined4 *)(iVar3 + DAT_002699c4),
                     *(undefined4 *)(iVar3 + DAT_002699c8),4,0x114,
                     *(undefined4 *)(iVar3 + DAT_002699cc));
  if (*local_1c[0] == 0) {
LAB_00269954:
    QArrayData::deallocate(local_1c[0],1,4);
  }
  else if (*local_1c[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_1c[0];
      bVar1 = (bool)hasExclusiveAccess(local_1c[0]);
    } while (!bVar1);
    *local_1c[0] = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_00269954;
  }
  DataMemoryBarrier(0xf);
  *piVar4 = iVar2;
LAB_002698b4:
  *piVar5 = iVar2;
  return;
}

// 0x002699d0  QMqttConnection::qt_metacast(char const*)
undefined4
QMqttConnection::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_00269a1c + 0x269a74));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x00269a20  QMqttConnection::qt_metacall(QMetaObject::Call, int, void**)
int QMqttConnection::qt_metacall
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = param_4;
  iVar1 = QObject::qt_metacall();
  if (-1 < iVar1) {
    if ((param_2 != 0) && (param_2 != 0xc)) {
      return iVar1;
    }
    if (iVar1 < 4) {
      QMqttConnection::qt_static_metacall
                (param_1,param_2,iVar1,param_4,uVar2);
    }
    iVar1 = iVar1 + -4;
  }
  return iVar1;
}
