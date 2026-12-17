// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x000ec620  QMqttClient::setTransport(QIODevice*, QMqttClient::TransportType)
void QMqttClient::setTransport(int param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int local_2c;
  int *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  if (*(int *)(*(int *)(param_1 + 4) + 0xbc) == 0) {
    QMqttConnection::setTransport
              (*(int *)(param_1 + 4) + 0x50);
    return;
  }
  iVar3 = lcMqttClient();
  if (*(char *)(iVar3 + 8) == '\0') {
    return;
  }
  iVar3 = lcMqttClient();
  local_14 = *(undefined4 *)(iVar3 + 4);
  local_24 = 2;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  QMessageLogger::debug(&local_2c,&local_24);
  iVar3 = local_2c;
  QString::fromUtf8_helper(&local_28,DAT_000ec754 + 0xec698,0x39);
  QTextStream::operator<<(iVar3,&local_28);
  if (*local_28 == 0) {
LAB_000ec704:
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
      if (iVar3 + -1 == 0) goto LAB_000ec704;
    }
    cVar1 = *(char *)(local_2c + 0x14);
  }
  if (cVar1 != '\0') {
    QTextStream::operator<<(local_2c,0x20);
  }
  QDebug::~QDebug(&local_2c);
  return;
}

// 0x000ec758  QMqttClient::transport() const
void QMqttClient::transport(int param_1)

{
  QMqttConnection::transport(*(int *)(param_1 + 4) + 0x50);
  return;
}

// 0x000ec764  QMqttClient::subscribe(QMqttTopicFilter const&, QMqttSubscriptionProperties const&, unsigned char)
undefined4
QMqttClient::subscribe
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0xbc) == 2) {
    uVar1 = QMqttConnection::sendControlSubscribe
                      (*(int *)(param_1 + 4) + 0x50,param_2,param_4,param_3);
    return uVar1;
  }
  return 0;
}

// 0x000ec798  QMqttClient::subscribe(QMqttTopicFilter const&, unsigned char)
undefined4
QMqttClient::subscribe
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 auStack_1c [8];

  QMqttSubscriptionProperties::QMqttSubscriptionProperties(auStack_1c);
  uVar1 = QMqttClient::subscribe
                    (param_1,param_2,auStack_1c,param_3);
  QMqttSubscriptionProperties::~QMqttSubscriptionProperties(auStack_1c);
  return uVar1;
}

// 0x000ec7f0  QMqttClient::unsubscribe(QMqttTopicFilter const&, QMqttUnsubscriptionProperties const&)
void QMqttClient::unsubscribe
               (int param_1)

{
  QMqttConnection::sendControlUnsubscribe
            (*(int *)(param_1 + 4) + 0x50);
  return;
}

// 0x000ec7fc  QMqttClient::unsubscribe(QMqttTopicFilter const&)
void QMqttClient::unsubscribe(undefined4 param_1,undefined4 param_2)

{
  undefined1 auStack_14 [4];

  QMqttUnsubscriptionProperties::QMqttUnsubscriptionProperties(auStack_14);
  QMqttClient::unsubscribe
            (param_1,param_2,auStack_14);
  QMqttUnsubscriptionProperties::~QMqttUnsubscriptionProperties(auStack_14);
  return;
}

// 0x000ec844  QMqttClient::publish(QMqttTopicName const&, QMqttPublishProperties const&, QByteArray const&, unsigned char, bool)
undefined4
QMqttClient::publish
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,byte param_5)

{
  undefined4 uVar1;

  if ((param_5 < 3) && (*(int *)(*(int *)(param_1 + 4) + 0xbc) == 2)) {
    uVar1 = QMqttConnection::sendControlPublish
                      (*(int *)(param_1 + 4) + 0x50,param_2,param_4,param_5);
    return uVar1;
  }
  return 0xffffffff;
}

// 0x000ec88c  QMqttClient::publish(QMqttTopicName const&, QByteArray const&, unsigned char, bool)
undefined4
QMqttClient::publish
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined1 param_5)

{
  undefined4 uVar1;
  undefined1 auStack_24 [8];

  QMqttPublishProperties::QMqttPublishProperties(auStack_24);
  uVar1 = QMqttClient::publish
                    (param_1,param_2,auStack_24,param_3,param_4,param_5);
  QMqttPublishProperties::~QMqttPublishProperties(auStack_24);
  return uVar1;
}

// 0x000ec8f4  QMqttClient::requestPing()
void QMqttClient::requestPing(int param_1)

{
  QMqttConnection::sendControlPingRequest(*(int *)(param_1 + 4) + 0x50,0);
  return;
}

// 0x000ec904  QMqttClient::hostname() const
void QMqttClient::hostname(undefined4 *param_1,int param_2)

{
  bool bVar1;
  int *piVar2;

  piVar2 = *(int **)(*(int *)(param_2 + 4) + 0x44);
  *param_1 = piVar2;
  if (*piVar2 + 1U < 2) {
    return;
  }
  DataMemoryBarrier(0xf);
  do {
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  DataMemoryBarrier(0xf);
  return;
}

// 0x000ec940  QMqttClient::port() const
undefined2 QMqttClient::port(int param_1)

{
  return *(undefined2 *)(*(int *)(param_1 + 4) + 0x48);
}

// 0x000ec94c  QMqttClient::disconnectFromHost()
void QMqttClient::disconnectFromHost(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(iVar1 + 0x9c);
  if (iVar2 < 1) {
    return;
  }
  if (iVar2 < 3) {
                    /* WARNING: Could not recover jumptable at 0x000ec980. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(iVar1 + 0x58) + 0x38))();
    return;
  }
  if (iVar2 == 3) {
    QMqttConnection::sendControlDisconnect(iVar1 + 0x50);
    return;
  }
  return;
}

// 0x000ec984  QMqttClient::state() const
undefined4 QMqttClient::state(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 4) + 0xbc);
}

// 0x000ec990  QMqttClient::username() const
void QMqttClient::username(undefined4 *param_1,int param_2)

{
  bool bVar1;
  int *piVar2;

  piVar2 = *(int **)(*(int *)(param_2 + 4) + 0xd0);
  *param_1 = piVar2;
  if (*piVar2 + 1U < 2) {
    return;
  }
  DataMemoryBarrier(0xf);
  do {
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  DataMemoryBarrier(0xf);
  return;
}

// 0x000ec9cc  QMqttClient::password() const
void QMqttClient::password(undefined4 *param_1,int param_2)

{
  bool bVar1;
  int *piVar2;

  piVar2 = *(int **)(*(int *)(param_2 + 4) + 0xd4);
  *param_1 = piVar2;
  if (*piVar2 + 1U < 2) {
    return;
  }
  DataMemoryBarrier(0xf);
  do {
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  DataMemoryBarrier(0xf);
  return;
}

// 0x000eca08  QMqttClient::cleanSession() const
undefined1 QMqttClient::cleanSession(int param_1)

{
  return *(undefined1 *)(*(int *)(param_1 + 4) + 0xd8);
}

// 0x000eca14  QMqttClient::willTopic() const
void QMqttClient::willTopic(undefined4 *param_1,int param_2)

{
  bool bVar1;
  int *piVar2;

  piVar2 = *(int **)(*(int *)(param_2 + 4) + 0xc4);
  *param_1 = piVar2;
  if (*piVar2 + 1U < 2) {
    return;
  }
  DataMemoryBarrier(0xf);
  do {
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  DataMemoryBarrier(0xf);
  return;
}

// 0x000eca50  QMqttClient::willQoS() const
undefined1 QMqttClient::willQoS(int param_1)

{
  return *(undefined1 *)(*(int *)(param_1 + 4) + 0xcc);
}

// 0x000eca5c  QMqttClient::willMessage() const
void QMqttClient::willMessage(undefined4 *param_1,int param_2)

{
  bool bVar1;
  int *piVar2;

  piVar2 = *(int **)(*(int *)(param_2 + 4) + 200);
  *param_1 = piVar2;
  if (*piVar2 + 1U < 2) {
    return;
  }
  DataMemoryBarrier(0xf);
  do {
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  DataMemoryBarrier(0xf);
  return;
}

// 0x000eca98  QMqttClient::willRetain() const
undefined1 QMqttClient::willRetain(int param_1)

{
  return *(undefined1 *)(*(int *)(param_1 + 4) + 0xcd);
}

// 0x000ecaa4  QMqttClient::autoKeepAlive() const
undefined1 QMqttClient::autoKeepAlive(int param_1)

{
  return *(undefined1 *)(*(int *)(param_1 + 4) + 0xce);
}

// 0x000ecab0  QMqttClient::setConnectionProperties(QMqttConnectionProperties const&)
void QMqttClient::setConnectionProperties(int param_1)

{
  QMqttConnectionProperties::operator=(*(int *)(param_1 + 4) + 0xdc);
  return;
}

// 0x000ecabc  QMqttClient::connectionProperties() const
undefined4 QMqttClient::connectionProperties(undefined4 param_1,int param_2)

{
  QMqttConnectionProperties::QMqttConnectionProperties(param_1,*(int *)(param_2 + 4) + 0xdc);
  return param_1;
}

// 0x000ecad8  QMqttClient::setLastWillProperties(QMqttLastWillProperties const&)
void QMqttClient::setLastWillProperties(int param_1)

{
  QMqttLastWillProperties::operator=(*(int *)(param_1 + 4) + 0xe0);
  return;
}

// 0x000ecae4  QMqttClient::lastWillProperties() const
undefined4 QMqttClient::lastWillProperties(undefined4 param_1,int param_2)

{
  QMqttLastWillProperties::QMqttLastWillProperties(param_1,*(int *)(param_2 + 4) + 0xe0);
  return param_1;
}

// 0x000ecb00  QMqttClient::serverConnectionProperties() const
undefined4 QMqttClient::serverConnectionProperties(undefined4 param_1,int param_2)

{
  QMqttServerConnectionProperties::QMqttServerConnectionProperties(param_1,*(int *)(param_2 + 4) + 0xe4);
  return param_1;
}

// 0x000ecb1c  QMqttClient::error() const
undefined4 QMqttClient::error(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 4) + 0xc0);
}

// 0x000ecb28  QMqttClient::protocolVersion() const
undefined4 QMqttClient::protocolVersion(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 4) + 0xb8);
}

// 0x000ecb34  QMqttClient::authenticate(QMqttAuthenticationProperties const&)
void QMqttClient::authenticate
               (int param_1,undefined4 param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int local_34;
  int *local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;

  iVar4 = *(int *)(param_1 + 4);
  iVar3 = QMqttClient::protocolVersion();
  if (iVar3 == 5) {
    iVar3 = QMqttClient::state(param_1);
    if (iVar3 != 0) {
      QMqttConnection::sendControlAuthenticate
                (iVar4 + 0x50,param_2);
      return;
    }
    iVar4 = lcMqttClient();
    if (*(char *)(iVar4 + 8) == '\0') {
      return;
    }
    iVar4 = lcMqttClient();
    local_1c = *(undefined4 *)(iVar4 + 4);
    local_2c = 2;
    local_28 = iVar3;
    local_24 = iVar3;
    local_20 = iVar3;
    QMessageLogger::debug(&local_34,&local_2c);
    iVar3 = local_34;
    QString::fromUtf8_helper(&local_30,DAT_000ecd64 + 0xeccb4,0x36);
    QTextStream::operator<<(iVar3,&local_30);
    if (*local_30 == 0) {
LAB_000ecd30:
      QArrayData::deallocate(local_30,2,4);
    }
    else if (*local_30 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_30;
        bVar2 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar2);
      *local_30 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_000ecd30;
    }
    if (*(char *)(local_34 + 0x14) != '\0') {
      QTextStream::operator<<(local_34,0x20);
    }
    goto LAB_000ecc10;
  }
  iVar3 = lcMqttClient();
  if (*(char *)(iVar3 + 8) == '\0') {
    return;
  }
  iVar3 = lcMqttClient();
  local_1c = *(undefined4 *)(iVar3 + 4);
  local_2c = 2;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  QMessageLogger::debug(&local_34,&local_2c);
  iVar3 = local_34;
  QString::fromUtf8_helper(&local_30,DAT_000ecd60 + 0xecbb4,0x35);
  QTextStream::operator<<(iVar3,&local_30);
  if (*local_30 == 0) {
LAB_000ecc20:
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
      if (iVar3 + -1 == 0) goto LAB_000ecc20;
    }
    cVar1 = *(char *)(local_34 + 0x14);
  }
  if (cVar1 != '\0') {
    QTextStream::operator<<(local_34,0x20);
  }
LAB_000ecc10:
  QDebug::~QDebug(&local_34);
  return;
}

// 0x000ecd68  QMqttClient::clientId() const
void QMqttClient::clientId(undefined4 *param_1,int param_2)

{
  bool bVar1;
  int *piVar2;

  piVar2 = *(int **)(*(int *)(param_2 + 4) + 0xb0);
  *param_1 = piVar2;
  if (*piVar2 + 1U < 2) {
    return;
  }
  DataMemoryBarrier(0xf);
  do {
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  DataMemoryBarrier(0xf);
  return;
}

// 0x000ecda4  QMqttClient::keepAlive() const
undefined2 QMqttClient::keepAlive(int param_1)

{
  return *(undefined2 *)(*(int *)(param_1 + 4) + 0xb4);
}

// 0x000ecdb0  QMqttClient::setHostname(QString const&)
void QMqttClient::setHostname(int param_1,undefined4 *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int local_2c;
  int *local_28;
  int *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  iVar4 = *(int *)(param_1 + 4);
  iVar3 = QMqttClient::state();
  if (iVar3 == 0) {
    iVar4 = iVar4 + 0x44;
    iVar3 = operator==(iVar4,param_2);
    if (iVar3 != 0) {
      return;
    }
    QString::operator=(iVar4,param_2);
    local_24 = (int *)*param_2;
    if (1 < *local_24 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar2);
      *local_24 = *local_24 + 1;
      DataMemoryBarrier(0xf);
    }
    QMqttClient::hostnameChanged(param_1,&local_24);
    if (*local_24 != 0) {
      if (*local_24 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_24;
        bVar2 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar2);
      *local_24 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 != 0) {
        return;
      }
    }
    QArrayData::deallocate(local_24,2,4);
    return;
  }
  iVar3 = lcMqttClient();
  if (*(char *)(iVar3 + 8) == '\0') {
    return;
  }
  iVar3 = lcMqttClient();
  local_14 = *(undefined4 *)(iVar3 + 4);
  local_24 = (int *)0x2;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  QMessageLogger::debug(&local_2c,&local_24);
  iVar3 = local_2c;
  QString::fromUtf8_helper(&local_28,DAT_000ecfa0 + 0xece30,0x32);
  QTextStream::operator<<(iVar3,&local_28);
  if (*local_28 == 0) {
LAB_000ece9c:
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
      if (iVar3 + -1 == 0) goto LAB_000ece9c;
    }
    cVar1 = *(char *)(local_2c + 0x14);
  }
  if (cVar1 != '\0') {
    QTextStream::operator<<(local_2c,0x20);
  }
  QDebug::~QDebug(&local_2c);
  return;
}

// 0x000ecfa4  QMqttClient::setPort(unsigned short)
void QMqttClient::setPort(int param_1,uint param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int local_2c;
  int *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  iVar4 = *(int *)(param_1 + 4);
  iVar3 = QMqttClient::state();
  if (iVar3 == 0) {
    if (*(ushort *)(iVar4 + 0x48) != param_2) {
      *(short *)(iVar4 + 0x48) = (short)param_2;
      QMqttClient::portChanged(param_1,param_2);
    }
    return;
  }
  iVar3 = lcMqttClient();
  if (*(char *)(iVar3 + 8) == '\0') {
    return;
  }
  iVar3 = lcMqttClient();
  local_14 = *(undefined4 *)(iVar3 + 4);
  local_24 = 2;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  QMessageLogger::debug(&local_2c,&local_24);
  iVar3 = local_2c;
  QString::fromUtf8_helper(&local_28,DAT_000ed0f4 + 0xed048,0x2e);
  QTextStream::operator<<(iVar3,&local_28);
  if (*local_28 == 0) {
LAB_000ed0b4:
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
      if (iVar3 + -1 == 0) goto LAB_000ed0b4;
    }
    cVar1 = *(char *)(local_2c + 0x14);
  }
  if (cVar1 != '\0') {
    QTextStream::operator<<(local_2c,0x20);
  }
  QDebug::~QDebug(&local_2c);
  return;
}

// 0x000ed0f8  QMqttClient::setKeepAlive(unsigned short)
void QMqttClient::setKeepAlive(int param_1,uint param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int local_2c;
  int *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  iVar4 = *(int *)(param_1 + 4);
  if (*(ushort *)(iVar4 + 0xb4) == param_2) {
    return;
  }
  iVar3 = QMqttClient::state();
  if (iVar3 == 0) {
    *(short *)(iVar4 + 0xb4) = (short)param_2;
    QMqttClient::keepAliveChanged(param_1,param_2);
    return;
  }
  iVar4 = lcMqttClient();
  if (*(char *)(iVar4 + 8) == '\0') {
    return;
  }
  iVar4 = lcMqttClient();
  local_14 = *(undefined4 *)(iVar4 + 4);
  local_24 = 2;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  QMessageLogger::debug(&local_2c,&local_24);
  iVar4 = local_2c;
  QString::fromUtf8_helper(&local_28,DAT_000ed248 + 0xed184,0x33);
  QTextStream::operator<<(iVar4,&local_28);
  if (*local_28 == 0) {
LAB_000ed208:
    QArrayData::deallocate(local_28,2,4);
    cVar1 = *(char *)(local_2c + 0x14);
  }
  else {
    if (*local_28 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_28;
        bVar2 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar2);
      *local_28 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_000ed208;
    }
    cVar1 = *(char *)(local_2c + 0x14);
  }
  if (cVar1 != '\0') {
    QTextStream::operator<<(local_2c,0x20);
  }
  QDebug::~QDebug(&local_2c);
  return;
}

// 0x000ed24c  QMqttClient::setProtocolVersion(QMqttClient::ProtocolVersion)
void QMqttClient::setProtocolVersion(int param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int local_2c;
  int *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  iVar4 = *(int *)(param_1 + 4);
  iVar3 = QMqttClient::state();
  if (iVar3 == 0) {
    if ((*(int *)(iVar4 + 0xb8) == param_2) || (2 < param_2 - 3U)) {
      return;
    }
    *(int *)(iVar4 + 0xb8) = param_2;
    QMqttClient::protocolVersionChanged(param_1,param_2);
    return;
  }
  iVar3 = lcMqttClient();
  if (*(char *)(iVar3 + 8) == '\0') {
    return;
  }
  iVar3 = lcMqttClient();
  local_14 = *(undefined4 *)(iVar3 + 4);
  local_24 = 2;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  QMessageLogger::debug(&local_2c,&local_24);
  iVar3 = local_2c;
  QString::fromUtf8_helper(&local_28,DAT_000ed3b0 + 0xed304,0x3a);
  QTextStream::operator<<(iVar3,&local_28);
  if (*local_28 == 0) {
LAB_000ed370:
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
      if (iVar3 + -1 == 0) goto LAB_000ed370;
    }
    cVar1 = *(char *)(local_2c + 0x14);
  }
  if (cVar1 != '\0') {
    QTextStream::operator<<(local_2c,0x20);
  }
  QDebug::~QDebug(&local_2c);
  return;
}

// 0x000ed3b4  QMqttClient::setState(QMqttClient::ClientState)
void QMqttClient::setState
               (int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  int iVar1;

  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(iVar1 + 0xbc) == param_2) {
    return;
  }
  *(int *)(iVar1 + 0xbc) = param_2;
  QMqttClient::stateChanged();
  if (*(int *)(iVar1 + 0xbc) == 0) {
    QMqttClient::disconnected(param_1,extraout_r1,extraout_r2,param_4);
    return;
  }
  if (*(int *)(iVar1 + 0xbc) == 2) {
    QMqttClient::connected(param_1,extraout_r1,extraout_r2,param_4);
    return;
  }
  return;
}

// 0x000ed400  QMqttClient::setUsername(QString const&)
void QMqttClient::setUsername(int param_1,undefined4 *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int local_2c;
  int *local_28;
  int *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  iVar4 = *(int *)(param_1 + 4);
  iVar3 = QMqttClient::state();
  if (iVar3 == 0) {
    iVar4 = iVar4 + 0xd0;
    iVar3 = operator==(iVar4,param_2);
    if (iVar3 != 0) {
      return;
    }
    QString::operator=(iVar4,param_2);
    local_24 = (int *)*param_2;
    if (1 < *local_24 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar2);
      *local_24 = *local_24 + 1;
      DataMemoryBarrier(0xf);
    }
    QMqttClient::usernameChanged(param_1,&local_24);
    if (*local_24 != 0) {
      if (*local_24 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_24;
        bVar2 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar2);
      *local_24 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 != 0) {
        return;
      }
    }
    QArrayData::deallocate(local_24,2,4);
    return;
  }
  iVar3 = lcMqttClient();
  if (*(char *)(iVar3 + 8) == '\0') {
    return;
  }
  iVar3 = lcMqttClient();
  local_14 = *(undefined4 *)(iVar3 + 4);
  local_24 = (int *)0x2;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  QMessageLogger::debug(&local_2c,&local_24);
  iVar3 = local_2c;
  QString::fromUtf8_helper(&local_28,DAT_000ed5f0 + 0xed480,0x32);
  QTextStream::operator<<(iVar3,&local_28);
  if (*local_28 == 0) {
LAB_000ed4ec:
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
      if (iVar3 + -1 == 0) goto LAB_000ed4ec;
    }
    cVar1 = *(char *)(local_2c + 0x14);
  }
  if (cVar1 != '\0') {
    QTextStream::operator<<(local_2c,0x20);
  }
  QDebug::~QDebug(&local_2c);
  return;
}

// 0x000ed5f4  QMqttClient::setPassword(QString const&)
void QMqttClient::setPassword(int param_1,undefined4 *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int local_2c;
  int *local_28;
  int *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  iVar4 = *(int *)(param_1 + 4);
  iVar3 = QMqttClient::state();
  if (iVar3 == 0) {
    iVar4 = iVar4 + 0xd4;
    iVar3 = operator==(iVar4,param_2);
    if (iVar3 != 0) {
      return;
    }
    QString::operator=(iVar4,param_2);
    local_24 = (int *)*param_2;
    if (1 < *local_24 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar2);
      *local_24 = *local_24 + 1;
      DataMemoryBarrier(0xf);
    }
    QMqttClient::passwordChanged(param_1,&local_24);
    if (*local_24 != 0) {
      if (*local_24 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_24;
        bVar2 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar2);
      *local_24 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 != 0) {
        return;
      }
    }
    QArrayData::deallocate(local_24,2,4);
    return;
  }
  iVar3 = lcMqttClient();
  if (*(char *)(iVar3 + 8) == '\0') {
    return;
  }
  iVar3 = lcMqttClient();
  local_14 = *(undefined4 *)(iVar3 + 4);
  local_24 = (int *)0x2;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  QMessageLogger::debug(&local_2c,&local_24);
  iVar3 = local_2c;
  QString::fromUtf8_helper(&local_28,DAT_000ed7e4 + 0xed674,0x32);
  QTextStream::operator<<(iVar3,&local_28);
  if (*local_28 == 0) {
LAB_000ed6e0:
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
      if (iVar3 + -1 == 0) goto LAB_000ed6e0;
    }
    cVar1 = *(char *)(local_2c + 0x14);
  }
  if (cVar1 != '\0') {
    QTextStream::operator<<(local_2c,0x20);
  }
  QDebug::~QDebug(&local_2c);
  return;
}

// 0x000ed7e8  QMqttClient::setCleanSession(bool)
void QMqttClient::setCleanSession(int param_1,uint param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int local_2c;
  int *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  iVar4 = *(int *)(param_1 + 4);
  iVar3 = QMqttClient::state();
  if (iVar3 == 0) {
    if (*(byte *)(iVar4 + 0xd8) != param_2) {
      *(char *)(iVar4 + 0xd8) = (char)param_2;
      QMqttClient::cleanSessionChanged(param_1,param_2);
    }
    return;
  }
  iVar3 = lcMqttClient();
  if (*(char *)(iVar3 + 8) == '\0') {
    return;
  }
  iVar3 = lcMqttClient();
  local_14 = *(undefined4 *)(iVar3 + 4);
  local_24 = 2;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  QMessageLogger::debug(&local_2c,&local_24);
  iVar3 = local_2c;
  QString::fromUtf8_helper(&local_28,DAT_000ed938 + 0xed88c,0x37);
  QTextStream::operator<<(iVar3,&local_28);
  if (*local_28 == 0) {
LAB_000ed8f8:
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
      if (iVar3 + -1 == 0) goto LAB_000ed8f8;
    }
    cVar1 = *(char *)(local_2c + 0x14);
  }
  if (cVar1 != '\0') {
    QTextStream::operator<<(local_2c,0x20);
  }
  QDebug::~QDebug(&local_2c);
  return;
}

// 0x000ed93c  QMqttClient::setWillTopic(QString const&)
void QMqttClient::setWillTopic(int param_1,undefined4 *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int local_2c;
  int *local_28;
  int *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  iVar4 = *(int *)(param_1 + 4);
  iVar3 = QMqttClient::state();
  if (iVar3 == 0) {
    iVar4 = iVar4 + 0xc4;
    iVar3 = operator==(iVar4,param_2);
    if (iVar3 != 0) {
      return;
    }
    QString::operator=(iVar4,param_2);
    local_24 = (int *)*param_2;
    if (1 < *local_24 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar2);
      *local_24 = *local_24 + 1;
      DataMemoryBarrier(0xf);
    }
    QMqttClient::willTopicChanged(param_1,&local_24);
    if (*local_24 != 0) {
      if (*local_24 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_24;
        bVar2 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar2);
      *local_24 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 != 0) {
        return;
      }
    }
    QArrayData::deallocate(local_24,2,4);
    return;
  }
  iVar3 = lcMqttClient();
  if (*(char *)(iVar3 + 8) == '\0') {
    return;
  }
  iVar3 = lcMqttClient();
  local_14 = *(undefined4 *)(iVar3 + 4);
  local_24 = (int *)0x2;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  QMessageLogger::debug(&local_2c,&local_24);
  iVar3 = local_2c;
  QString::fromUtf8_helper(&local_28,DAT_000edb2c + 0xed9bc,0x34);
  QTextStream::operator<<(iVar3,&local_28);
  if (*local_28 == 0) {
LAB_000eda28:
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
      if (iVar3 + -1 == 0) goto LAB_000eda28;
    }
    cVar1 = *(char *)(local_2c + 0x14);
  }
  if (cVar1 != '\0') {
    QTextStream::operator<<(local_2c,0x20);
  }
  QDebug::~QDebug(&local_2c);
  return;
}

// 0x000edb30  QMqttClient::setWillQoS(unsigned char)
void QMqttClient::setWillQoS(int param_1,uint param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int local_2c;
  int *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  iVar4 = *(int *)(param_1 + 4);
  iVar3 = QMqttClient::state();
  if (iVar3 == 0) {
    if (*(byte *)(iVar4 + 0xcc) != param_2) {
      *(char *)(iVar4 + 0xcc) = (char)param_2;
      QMqttClient::willQoSChanged(param_1,param_2);
    }
    return;
  }
  iVar3 = lcMqttClient();
  if (*(char *)(iVar3 + 8) == '\0') {
    return;
  }
  iVar3 = lcMqttClient();
  local_14 = *(undefined4 *)(iVar3 + 4);
  local_24 = 2;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  QMessageLogger::debug(&local_2c,&local_24);
  iVar3 = local_2c;
  QString::fromUtf8_helper(&local_28,DAT_000edc80 + 0xedbd4,0x32);
  QTextStream::operator<<(iVar3,&local_28);
  if (*local_28 == 0) {
LAB_000edc40:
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
      if (iVar3 + -1 == 0) goto LAB_000edc40;
    }
    cVar1 = *(char *)(local_2c + 0x14);
  }
  if (cVar1 != '\0') {
    QTextStream::operator<<(local_2c,0x20);
  }
  QDebug::~QDebug(&local_2c);
  return;
}

// 0x000edc84  QMqttClient::setWillMessage(QByteArray const&)
void QMqttClient::setWillMessage(int param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_2c;
  int *local_28;
  int *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  iVar5 = *(int *)(param_1 + 4);
  iVar3 = QMqttClient::state();
  if (iVar3 == 0) {
    iVar3 = *(int *)(iVar5 + 200);
    iVar4 = *param_2;
    if ((*(size_t *)(iVar3 + 4) == *(size_t *)(iVar4 + 4)) &&
       (iVar3 = memcmp((void *)(iVar3 + *(int *)(iVar3 + 0xc)),
                       (void *)(iVar4 + *(int *)(iVar4 + 0xc)),*(size_t *)(iVar3 + 4)), iVar3 == 0))
    {
      return;
    }
    QByteArray::operator=(iVar5 + 200,param_2);
    local_24 = (int *)*param_2;
    if (1 < *local_24 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar2);
      *local_24 = *local_24 + 1;
      DataMemoryBarrier(0xf);
    }
    QMqttClient::willMessageChanged(param_1,&local_24);
    if (*local_24 != 0) {
      if (*local_24 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_24;
        bVar2 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar2);
      *local_24 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 != 0) {
        return;
      }
    }
    QArrayData::deallocate(local_24,1,4);
    return;
  }
  iVar3 = lcMqttClient();
  if (*(char *)(iVar3 + 8) == '\0') {
    return;
  }
  iVar3 = lcMqttClient();
  local_14 = *(undefined4 *)(iVar3 + 4);
  local_24 = (int *)0x2;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  QMessageLogger::debug(&local_2c,&local_24);
  iVar3 = local_2c;
  QString::fromUtf8_helper(&local_28,DAT_000ede9c + 0xeddc4,0x36);
  QTextStream::operator<<(iVar3,&local_28);
  if (*local_28 == 0) {
LAB_000ede30:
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
      if (iVar3 + -1 == 0) goto LAB_000ede30;
    }
    cVar1 = *(char *)(local_2c + 0x14);
  }
  if (cVar1 != '\0') {
    QTextStream::operator<<(local_2c,0x20);
  }
  QDebug::~QDebug(&local_2c);
  return;
}

// 0x000edea0  QMqttClient::setWillRetain(bool)
void QMqttClient::setWillRetain(int param_1,uint param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int local_2c;
  int *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  iVar4 = *(int *)(param_1 + 4);
  iVar3 = QMqttClient::state();
  if (iVar3 == 0) {
    if (*(byte *)(iVar4 + 0xcd) != param_2) {
      *(char *)(iVar4 + 0xcd) = (char)param_2;
      QMqttClient::willRetainChanged(param_1,param_2);
    }
    return;
  }
  iVar3 = lcMqttClient();
  if (*(char *)(iVar3 + 8) == '\0') {
    return;
  }
  iVar3 = lcMqttClient();
  local_14 = *(undefined4 *)(iVar3 + 4);
  local_24 = 2;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  QMessageLogger::debug(&local_2c,&local_24);
  iVar3 = local_2c;
  QString::fromUtf8_helper(&local_28,DAT_000edff0 + 0xedf44,0x35);
  QTextStream::operator<<(iVar3,&local_28);
  if (*local_28 == 0) {
LAB_000edfb0:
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
      if (iVar3 + -1 == 0) goto LAB_000edfb0;
    }
    cVar1 = *(char *)(local_2c + 0x14);
  }
  if (cVar1 != '\0') {
    QTextStream::operator<<(local_2c,0x20);
  }
  QDebug::~QDebug(&local_2c);
  return;
}

// 0x000edff4  QMqttClient::setAutoKeepAlive(bool)
void QMqttClient::setAutoKeepAlive(int param_1,uint param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int local_2c;
  int *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  iVar4 = *(int *)(param_1 + 4);
  iVar3 = QMqttClient::state();
  if (iVar3 == 0) {
    if (*(byte *)(iVar4 + 0xce) != param_2) {
      *(char *)(iVar4 + 0xce) = (char)param_2;
      QMqttClient::autoKeepAliveChanged(param_1,param_2);
    }
    return;
  }
  iVar3 = lcMqttClient();
  if (*(char *)(iVar3 + 8) == '\0') {
    return;
  }
  iVar3 = lcMqttClient();
  local_14 = *(undefined4 *)(iVar3 + 4);
  local_24 = 2;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  QMessageLogger::debug(&local_2c,&local_24);
  iVar3 = local_2c;
  QString::fromUtf8_helper(&local_28,DAT_000ee144 + 0xee098,0x37);
  QTextStream::operator<<(iVar3,&local_28);
  if (*local_28 == 0) {
LAB_000ee104:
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
      if (iVar3 + -1 == 0) goto LAB_000ee104;
    }
    cVar1 = *(char *)(local_2c + 0x14);
  }
  if (cVar1 != '\0') {
    QTextStream::operator<<(local_2c,0x20);
  }
  QDebug::~QDebug(&local_2c);
  return;
}

// 0x000ee148  QMqttClient::setError(QMqttClient::ClientError)
void QMqttClient::setError(int param_1,int param_2)

{
  if (*(int *)(*(int *)(param_1 + 4) + 0xc0) == param_2) {
    return;
  }
  *(int *)(*(int *)(param_1 + 4) + 0xc0) = param_2;
  QMqttClient::errorChanged();
  return;
}

// 0x000ee1a8  QMqttClient::connectToHost(bool, QString const&)
void QMqttClient::connectToHost(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_34;
  int *local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;

  iVar5 = *(int *)(param_1 + 4);
  iVar3 = QMqttClient::state();
  if (iVar3 != 1) {
    iVar3 = QMqttClient::state(param_1);
    if (iVar3 != 2) {
      iVar4 = iVar5 + 0x50;
      iVar3 = QMqttConnection::ensureTransport(iVar4,param_2);
      if (iVar3 == 0) {
        iVar4 = lcMqttClient();
        if (*(char *)(iVar4 + 8) == '\0') goto LAB_000ee2b8;
        iVar4 = lcMqttClient();
        local_1c = *(undefined4 *)(iVar4 + 4);
        local_2c = 2;
        local_28 = iVar3;
        local_24 = iVar3;
        local_20 = iVar3;
        QMessageLogger::debug(&local_34,&local_2c);
        iVar3 = local_34;
        QString::fromUtf8_helper(&local_30,DAT_000ee604 + 0xee254,0x1c);
        QTextStream::operator<<(iVar3,&local_30);
        if (*local_30 == 0) {
LAB_000ee3c8:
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
            if (iVar3 + -1 == 0) goto LAB_000ee3c8;
          }
          cVar1 = *(char *)(local_34 + 0x14);
        }
        if (cVar1 != '\0') {
          QTextStream::operator<<(local_34,0x20);
        }
      }
      else {
        *(undefined4 *)(iVar5 + 0xc0) = 0;
        QMqttClientPrivate::setStateAndError
                  (iVar5,1);
        if (*(char *)(iVar5 + 0xd8) != '\0') {
          QMqttConnection::cleanSubscriptions(iVar4);
        }
        iVar3 = QMqttConnection::ensureTransportOpen(iVar4,param_3);
        if (iVar3 != 0) {
          return;
        }
        iVar4 = lcMqttClient();
        if (*(char *)(iVar4 + 8) == '\0') goto LAB_000ee2b8;
        iVar4 = lcMqttClient();
        local_1c = *(undefined4 *)(iVar4 + 4);
        local_2c = 2;
        local_28 = iVar3;
        local_24 = iVar3;
        local_20 = iVar3;
        QMessageLogger::debug(&local_34,&local_2c);
        iVar3 = local_34;
        QString::fromUtf8_helper(&local_30,DAT_000ee608 + 0xee360,0x29);
        QTextStream::operator<<(iVar3,&local_30);
        if (*local_30 == 0) {
LAB_000ee5c4:
          QArrayData::deallocate(local_30,2,4);
        }
        else if (*local_30 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar3 = *local_30;
            bVar2 = (bool)hasExclusiveAccess(local_30);
          } while (!bVar2);
          *local_30 = iVar3 + -1;
          DataMemoryBarrier(0xf);
          if (iVar3 + -1 == 0) goto LAB_000ee5c4;
        }
        if (*(char *)(local_34 + 0x14) != '\0') {
          QTextStream::operator<<(local_34,0x20);
        }
      }
      QDebug::~QDebug(&local_34);
LAB_000ee2b8:
      QMqttClientPrivate::setStateAndError
                (iVar5,0,0x100);
      return;
    }
    iVar5 = lcMqttClient();
    if (*(char *)(iVar5 + 8) == '\0') {
      return;
    }
    iVar5 = lcMqttClient();
    local_1c = *(undefined4 *)(iVar5 + 4);
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    local_2c = iVar3;
    QMessageLogger::debug(&local_34,&local_2c);
    iVar3 = local_34;
    QString::fromUtf8_helper(&local_30,DAT_000ee610 + 0xee540,0x3c);
    QTextStream::operator<<(iVar3,&local_30);
    if (*local_30 == 0) {
LAB_000ee5a8:
      QArrayData::deallocate(local_30,2,4);
    }
    else if (*local_30 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_30;
        bVar2 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar2);
      *local_30 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_000ee5a8;
    }
    if (*(char *)(local_34 + 0x14) != '\0') {
      QTextStream::operator<<(local_34,0x20);
    }
    goto LAB_000ee4ac;
  }
  iVar3 = lcMqttClient();
  if (*(char *)(iVar3 + 8) == '\0') {
    return;
  }
  iVar3 = lcMqttClient();
  local_1c = *(undefined4 *)(iVar3 + 4);
  local_2c = 2;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  QMessageLogger::debug(&local_34,&local_2c);
  iVar3 = local_34;
  QString::fromUtf8_helper(&local_30,DAT_000ee60c + 0xee450,0x25);
  QTextStream::operator<<(iVar3,&local_30);
  if (*local_30 == 0) {
LAB_000ee4bc:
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
      if (iVar3 + -1 == 0) goto LAB_000ee4bc;
    }
    cVar1 = *(char *)(local_34 + 0x14);
  }
  if (cVar1 != '\0') {
    QTextStream::operator<<(local_34,0x20);
  }
LAB_000ee4ac:
  QDebug::~QDebug(&local_34);
  return;
}

// 0x000ee614  QMqttClient::connectToHostEncrypted(QString const&)
void QMqttClient::connectToHostEncrypted(undefined4 param_1,undefined4 param_2)

{
  QMqttClient::connectToHost(param_1,1,param_2);
  return;
}

// 0x000ee620  QMqttClient::connectToHost()
void QMqttClient::connectToHost(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  int *local_c;

  local_c = *(int **)(DAT_000ee6b4 + 0xee634 + DAT_000ee6b8);
  QMqttClient::connectToHost(param_1,0,&local_c);
  if (*local_c == 0) {
LAB_000ee694:
    QArrayData::deallocate(local_c,2,4);
    return;
  }
  if (*local_c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_c;
      bVar1 = (bool)hasExclusiveAccess(local_c);
    } while (!bVar1);
    *local_c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_000ee694;
  }
  return;
}

// 0x000ee6bc  QMqttClient::connectToHostEncrypted(QSslConfiguration const&)
void QMqttClient::connectToHostEncrypted(int param_1)

{
  bool bVar1;
  int iVar2;
  int *local_14;

  iVar2 = DAT_000ee764 + 0xee6e0;
  QSslConfiguration::operator=(*(int *)(param_1 + 4) + 0x68);
  local_14 = *(int **)(iVar2 + DAT_000ee768);
  QMqttClient::connectToHost(param_1,1,&local_14);
  if (*local_14 == 0) {
LAB_000ee744:
    QArrayData::deallocate(local_14,2,4);
    return;
  }
  if (*local_14 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_14;
      bVar1 = (bool)hasExclusiveAccess(local_14);
    } while (!bVar1);
    *local_14 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_000ee744;
  }
  return;
}

// 0x000ee848  QMqttClient::setClientId(QString const&)
void QMqttClient::setClientId(int param_1,undefined4 param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int local_2c;
  int *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  uVar4 = *(undefined4 *)(param_1 + 4);
  iVar3 = QMqttClient::state();
  if (iVar3 == 0) {
    QMqttClientPrivate::setClientId(uVar4,param_2);
    return;
  }
  iVar3 = lcMqttClient();
  if (*(char *)(iVar3 + 8) == '\0') {
    return;
  }
  iVar3 = lcMqttClient();
  local_14 = *(undefined4 *)(iVar3 + 4);
  local_24 = 2;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  QMessageLogger::debug(&local_2c,&local_24);
  iVar3 = local_2c;
  QString::fromUtf8_helper(&local_28,DAT_000ee984 + 0xee8c4,0x33);
  QTextStream::operator<<(iVar3,&local_28);
  if (*local_28 == 0) {
LAB_000ee930:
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
      if (iVar3 + -1 == 0) goto LAB_000ee930;
    }
    cVar1 = *(char *)(local_2c + 0x14);
  }
  if (cVar1 != '\0') {
    QTextStream::operator<<(local_2c,0x20);
  }
  QDebug::~QDebug(&local_2c);
  return;
}

// 0x000eeb9c  QMqttClient::QMqttClient(QObject*)
int * QMqttClient::QMqttClient(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = DAT_000eec10;
  uVar2 = operator new(0xf0);
  QMqttClientPrivate::QMqttClientPrivate(uVar2,param_1);
  QObject::QObject(param_1,uVar2,param_2);
  *param_1 = *(int *)(iVar1 + 0xeebbc + DAT_000eec14) + 8;
  QMqttConnection::setClientPrivate(param_1[1] + 0x50);
  return param_1;
}

// 0x002673d8  QMqttClient::metaObject() const
undefined4 QMqttClient::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_00267400 + 0x2673ec + DAT_00267404);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x00267408  QMqttClient::connected()
void QMqttClient::connected(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00267424 + 0x267420 + DAT_00267428),0,0);
  return;
}

// 0x0026742c  QMqttClient::disconnected()
void QMqttClient::disconnected(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00267448 + 0x267444 + DAT_0026744c),1,0);
  return;
}

// 0x00267450  QMqttClient::messageReceived(QByteArray const&, QMqttTopicName const&)
void QMqttClient::messageReceived
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_14 = 0;
  local_10 = param_2;
  local_c = param_3;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00267490 + 0x267464 + DAT_00267494),2,&local_14);
  return;
}

// 0x00267498  QMqttClient::messageStatusChanged(int, QMqtt::MessageStatus, QMqttMessageStatusProperties const&)
void QMqttClient::messageStatusChanged
               (undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined1 local_1d;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  undefined1 *local_10;
  undefined4 local_c;

  local_14 = &local_1c;
  local_10 = &local_1d;
  local_18 = 0;
  local_1d = param_3;
  local_1c = param_2;
  local_c = param_4;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002674ec + 0x2674b8 + DAT_002674f0),4,&local_18);
  return;
}

// 0x002674f4  QMqttClient::messageSent(int)
void QMqttClient::messageSent(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = 0;
  local_14 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00267538 + 0x26750c + DAT_0026753c),5,&local_10);
  return;
}

// 0x00267540  QMqttClient::pingResponseReceived()
void QMqttClient::pingResponseReceived(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0026755c + 0x267558 + DAT_00267560),6,0);
  return;
}

// 0x00267564  QMqttClient::brokerSessionRestored()
void QMqttClient::brokerSessionRestored(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00267580 + 0x26757c + DAT_00267584),7,0);
  return;
}

// 0x00267588  QMqttClient::hostnameChanged(QString)
void QMqttClient::hostnameChanged(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 0;
  local_c = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002675c4 + 0x2675a0 + DAT_002675c8),8,&local_10);
  return;
}

// 0x002675cc  QMqttClient::portChanged(unsigned short)
void QMqttClient::portChanged(undefined4 param_1,undefined2 param_2)

{
  undefined2 local_12;
  undefined4 local_10;
  undefined2 *local_c;

  local_c = &local_12;
  local_10 = 0;
  local_12 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00267610 + 0x2675e4 + DAT_00267614),9,&local_10);
  return;
}

// 0x00267618  QMqttClient::clientIdChanged(QString)
void QMqttClient::clientIdChanged(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 0;
  local_c = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00267654 + 0x267630 + DAT_00267658),10,&local_10);
  return;
}

// 0x0026765c  QMqttClient::keepAliveChanged(unsigned short)
void QMqttClient::keepAliveChanged(undefined4 param_1,undefined2 param_2)

{
  undefined2 local_12;
  undefined4 local_10;
  undefined2 *local_c;

  local_c = &local_12;
  local_10 = 0;
  local_12 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002676a0 + 0x267674 + DAT_002676a4),0xb,&local_10);
  return;
}

// 0x002676a8  QMqttClient::protocolVersionChanged(QMqttClient::ProtocolVersion)
void QMqttClient::protocolVersionChanged
               (undefined4 param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = 0;
  local_14 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002676ec + 0x2676c0 + DAT_002676f0),0xc,&local_10);
  return;
}

// 0x002676f4  QMqttClient::stateChanged(QMqttClient::ClientState)
void QMqttClient::stateChanged(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = 0;
  local_14 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00267738 + 0x26770c + DAT_0026773c),0xd,&local_10);
  return;
}

// 0x00267740  QMqttClient::errorChanged(QMqttClient::ClientError)
void QMqttClient::errorChanged(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = 0;
  local_14 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00267784 + 0x267758 + DAT_00267788),0xe,&local_10);
  return;
}

// 0x0026778c  QMqttClient::usernameChanged(QString)
void QMqttClient::usernameChanged(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 0;
  local_c = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002677c8 + 0x2677a4 + DAT_002677cc),0xf,&local_10);
  return;
}

// 0x002677d0  QMqttClient::passwordChanged(QString)
void QMqttClient::passwordChanged(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 0;
  local_c = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0026780c + 0x2677e8 + DAT_00267810),0x10,&local_10);
  return;
}

// 0x00267814  QMqttClient::cleanSessionChanged(bool)
void QMqttClient::cleanSessionChanged(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_11;
  undefined4 local_10;
  undefined1 *local_c;

  local_c = &local_11;
  local_10 = 0;
  local_11 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00267858 + 0x26782c + DAT_0026785c),0x11,&local_10);
  return;
}

// 0x00267860  QMqttClient::willTopicChanged(QString)
void QMqttClient::willTopicChanged(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 0;
  local_c = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0026789c + 0x267878 + DAT_002678a0),0x12,&local_10);
  return;
}

// 0x002678a4  QMqttClient::willQoSChanged(unsigned char)
void QMqttClient::willQoSChanged(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_11;
  undefined4 local_10;
  undefined1 *local_c;

  local_c = &local_11;
  local_10 = 0;
  local_11 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002678e8 + 0x2678bc + DAT_002678ec),0x13,&local_10);
  return;
}

// 0x002678f0  QMqttClient::willMessageChanged(QByteArray)
void QMqttClient::willMessageChanged(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 0;
  local_c = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0026792c + 0x267908 + DAT_00267930),0x14,&local_10);
  return;
}

// 0x00267934  QMqttClient::willRetainChanged(bool)
void QMqttClient::willRetainChanged(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_11;
  undefined4 local_10;
  undefined1 *local_c;

  local_c = &local_11;
  local_10 = 0;
  local_11 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00267978 + 0x26794c + DAT_0026797c),0x15,&local_10);
  return;
}

// 0x00267980  QMqttClient::autoKeepAliveChanged(bool)
void QMqttClient::autoKeepAliveChanged(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_11;
  undefined4 local_10;
  undefined1 *local_c;

  local_c = &local_11;
  local_10 = 0;
  local_11 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002679c4 + 0x267998 + DAT_002679c8),0x16,&local_10);
  return;
}

// 0x002679cc  QMqttClient::authenticationRequested(QMqttAuthenticationProperties const&)
void QMqttClient::authenticationRequested
               (undefined4 param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 0;
  local_c = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00267a08 + 0x2679e4 + DAT_00267a0c),0x17,&local_10);
  return;
}

// 0x00267a10  QMqttClient::authenticationFinished(QMqttAuthenticationProperties const&)
void QMqttClient::authenticationFinished
               (undefined4 param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 0;
  local_c = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00267a4c + 0x267a28 + DAT_00267a50),0x18,&local_10);
  return;
}

// 0x00267a54  QMqttClient::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void QMqttClient::qt_static_metacall
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  bool bVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined1 auStack_20 [4];
  int *local_1c;

  iVar7 = DAT_00268a44 + 0x267a74;
  if (param_2 != 0) {
    if (param_2 != 0xc) {
      if (param_2 != 10) {
        if (param_2 != 1) {
          if (param_2 != 2) {
            return;
          }
          param_4 = (undefined4 *)*param_4;
          switch(param_3) {
          case 0:
            QMqttClient::setClientId();
            return;
          case 1:
            QMqttClient::setHostname();
            return;
          case 2:
            QMqttClient::setPort(param_1,*(undefined2 *)param_4);
            return;
          case 3:
            QMqttClient::setKeepAlive(param_1,*(undefined2 *)param_4);
            return;
          case 4:
            QMqttClient::setProtocolVersion(param_1,*param_4);
            return;
          case 5:
            QMqttClient::setState(param_1,*param_4);
            return;
          case 6:
            QMqttClient::setError(param_1,*param_4);
            return;
          case 7:
            QMqttClient::setUsername();
            return;
          case 8:
            QMqttClient::setPassword();
            return;
          case 9:
            QMqttClient::setCleanSession(param_1,*(undefined1 *)param_4);
            return;
          case 10:
            QMqttClient::setWillTopic();
            return;
          case 0xb:
            QMqttClient::setWillMessage();
            return;
          case 0xc:
            QMqttClient::setWillQoS(param_1,*(undefined1 *)param_4);
            return;
          case 0xd:
            QMqttClient::setWillRetain(param_1,*(undefined1 *)param_4);
            return;
          case 0xe:
            QMqttClient::setAutoKeepAlive(param_1,*(undefined1 *)param_4);
            return;
          default:
            return;
          }
        }
        param_4 = (undefined4 *)*param_4;
        switch(param_3) {
        case 0:
          goto LAB_00268b44;
        case 1:
          QMqttClient::hostname(&local_1c,param_1);
          piVar5 = (int *)*param_4;
          *param_4 = local_1c;
          if (*piVar5 != 0) {
            if (*piVar5 == -1) {
              return;
            }
            DataMemoryBarrier(0xf);
            do {
              iVar7 = *piVar5;
              bVar1 = (bool)hasExclusiveAccess(piVar5);
            } while (!bVar1);
            *piVar5 = iVar7 + -1;
            DataMemoryBarrier(0xf);
            if (iVar7 + -1 != 0) {
              return;
            }
          }
          local_1c = piVar5;
          QArrayData::deallocate(piVar5,2,4);
          return;
        case 2:
          uVar3 = QMqttClient::port();
          *(undefined2 *)param_4 = uVar3;
          return;
        case 3:
          uVar3 = QMqttClient::keepAlive();
          *(undefined2 *)param_4 = uVar3;
          return;
        case 4:
          uVar4 = QMqttClient::protocolVersion();
          *param_4 = uVar4;
          return;
        case 5:
          uVar4 = QMqttClient::state();
          *param_4 = uVar4;
          return;
        case 6:
          uVar4 = QMqttClient::error();
          *param_4 = uVar4;
          return;
        case 7:
          QMqttClient::username(&local_1c,param_1);
          piVar5 = (int *)*param_4;
          *param_4 = local_1c;
          if (*piVar5 != 0) {
            if (*piVar5 == -1) {
              return;
            }
            DataMemoryBarrier(0xf);
            do {
              iVar7 = *piVar5;
              bVar1 = (bool)hasExclusiveAccess(piVar5);
            } while (!bVar1);
            *piVar5 = iVar7 + -1;
            DataMemoryBarrier(0xf);
            if (iVar7 + -1 != 0) {
              return;
            }
          }
          local_1c = piVar5;
          QArrayData::deallocate(piVar5,2,4);
          return;
        case 8:
          QMqttClient::password(&local_1c,param_1);
          piVar5 = (int *)*param_4;
          *param_4 = local_1c;
          if (*piVar5 != 0) {
            if (*piVar5 == -1) {
              return;
            }
            DataMemoryBarrier(0xf);
            do {
              iVar7 = *piVar5;
              bVar1 = (bool)hasExclusiveAccess(piVar5);
            } while (!bVar1);
            *piVar5 = iVar7 + -1;
            DataMemoryBarrier(0xf);
            if (iVar7 + -1 != 0) {
              return;
            }
          }
          local_1c = piVar5;
          QArrayData::deallocate(piVar5,2,4);
          return;
        case 9:
          uVar2 = QMqttClient::cleanSession();
          *(undefined1 *)param_4 = uVar2;
          return;
        case 10:
          QMqttClient::willTopic(&local_1c,param_1);
          piVar5 = (int *)*param_4;
          *param_4 = local_1c;
          if (*piVar5 != 0) {
            if (*piVar5 == -1) {
              return;
            }
            DataMemoryBarrier(0xf);
            do {
              iVar7 = *piVar5;
              bVar1 = (bool)hasExclusiveAccess(piVar5);
            } while (!bVar1);
            *piVar5 = iVar7 + -1;
            DataMemoryBarrier(0xf);
            if (iVar7 + -1 != 0) {
              return;
            }
          }
          local_1c = piVar5;
          QArrayData::deallocate(piVar5,2,4);
          return;
        case 0xb:
          QMqttClient::willMessage(&local_1c,param_1);
          piVar5 = (int *)*param_4;
          *param_4 = local_1c;
          if (*piVar5 != 0) {
            if (*piVar5 == -1) {
              return;
            }
            DataMemoryBarrier(0xf);
            do {
              iVar7 = *piVar5;
              bVar1 = (bool)hasExclusiveAccess(piVar5);
            } while (!bVar1);
            *piVar5 = iVar7 + -1;
            DataMemoryBarrier(0xf);
            if (iVar7 + -1 != 0) {
              return;
            }
          }
          local_1c = piVar5;
          QArrayData::deallocate(piVar5,1,4);
          return;
        case 0xc:
          uVar2 = QMqttClient::willQoS();
          *(undefined1 *)param_4 = uVar2;
          return;
        case 0xd:
          uVar2 = QMqttClient::willRetain();
          *(undefined1 *)param_4 = uVar2;
          return;
        case 0xe:
          uVar2 = QMqttClient::autoKeepAlive();
          *(undefined1 *)param_4 = uVar2;
          return;
        default:
          return;
        }
      }
      piVar5 = (int *)param_4[1];
      iVar6 = *piVar5;
      param_4 = (undefined4 *)*param_4;
      if (iVar6 == *(int *)(iVar7 + DAT_00268a48)) {
        if (piVar5[1] == 0) {
          *param_4 = 0;
          return;
        }
        return;
      }
      if (iVar6 == *(int *)(iVar7 + DAT_00268a4c)) {
        if (piVar5[1] == 0) {
          *param_4 = 1;
          return;
        }
        return;
      }
      if (iVar6 == *(int *)(iVar7 + DAT_00268a50)) {
        if (piVar5[1] == 0) {
          *param_4 = 2;
          return;
        }
        return;
      }
      if (iVar6 == *(int *)(iVar7 + DAT_00268a54)) {
        if (piVar5[1] == 0) {
          *param_4 = 4;
          return;
        }
        return;
      }
      if (iVar6 == *(int *)(iVar7 + DAT_00268a58)) {
        if (piVar5[1] == 0) {
          *param_4 = 5;
          return;
        }
        return;
      }
      if (iVar6 == *(int *)(iVar7 + DAT_00268a5c)) {
        if (piVar5[1] == 0) {
          *param_4 = 6;
          return;
        }
        return;
      }
      if (iVar6 == *(int *)(iVar7 + DAT_00268a60)) {
        if (piVar5[1] == 0) {
          *param_4 = 7;
          return;
        }
        return;
      }
      if (iVar6 == *(int *)(iVar7 + DAT_00268a64)) {
        if (piVar5[1] == 0) {
          *param_4 = 8;
          return;
        }
        return;
      }
      if (iVar6 == *(int *)(iVar7 + DAT_00268a68)) {
        if (piVar5[1] == 0) {
          *param_4 = 9;
          return;
        }
        return;
      }
      if (iVar6 == *(int *)(iVar7 + DAT_00268a6c)) {
        if (piVar5[1] == 0) {
          *param_4 = 10;
          return;
        }
        return;
      }
      if (iVar6 == *(int *)(iVar7 + DAT_00268a70)) {
        if (piVar5[1] == 0) {
          *param_4 = 0xb;
          return;
        }
        return;
      }
      if (iVar6 == *(int *)(iVar7 + DAT_00268a74)) {
        if (piVar5[1] == 0) {
          *param_4 = 0xc;
          return;
        }
        return;
      }
      if (iVar6 == *(int *)(iVar7 + DAT_00268a78)) {
        if (piVar5[1] == 0) {
          *param_4 = 0xd;
          return;
        }
        return;
      }
      if (iVar6 == *(int *)(iVar7 + DAT_00268a7c)) {
        if (piVar5[1] == 0) {
          *param_4 = 0xe;
          return;
        }
        return;
      }
      if (iVar6 == *(int *)(iVar7 + DAT_00268a80)) {
        if (piVar5[1] == 0) {
          *param_4 = 0xf;
          return;
        }
        return;
      }
      if (iVar6 == *(int *)(iVar7 + DAT_00268a84)) {
        if (piVar5[1] == 0) {
          *param_4 = 0x10;
          return;
        }
        return;
      }
      if (iVar6 == *(int *)(iVar7 + DAT_00268a88)) {
        if (piVar5[1] == 0) {
          *param_4 = 0x11;
          return;
        }
        return;
      }
      if (iVar6 == *(int *)(iVar7 + DAT_00268a8c)) {
        if (piVar5[1] == 0) {
          *param_4 = 0x12;
          return;
        }
        return;
      }
      if (iVar6 == *(int *)(iVar7 + DAT_00268a90)) {
        if (piVar5[1] == 0) {
          *param_4 = 0x13;
          return;
        }
        return;
      }
      if (iVar6 == *(int *)(iVar7 + DAT_00268a94)) {
        if (piVar5[1] == 0) {
          *param_4 = 0x14;
          return;
        }
        return;
      }
      if (iVar6 == *(int *)(iVar7 + DAT_00268a98)) {
        if (piVar5[1] == 0) {
          *param_4 = 0x15;
          return;
        }
        return;
      }
      if (iVar6 == *(int *)(iVar7 + DAT_00268a9c)) {
        if (piVar5[1] == 0) {
          *param_4 = 0x16;
          return;
        }
        return;
      }
      if (iVar6 == *(int *)(iVar7 + DAT_00268aa0)) {
        if (piVar5[1] == 0) {
          *param_4 = 0x17;
          return;
        }
        return;
      }
      if (iVar6 != *(int *)(iVar7 + DAT_00268aa4)) {
        return;
      }
      if (piVar5[1] == 0) {
        *param_4 = 0x18;
        return;
      }
      return;
    }
    switch(param_3) {
    case 2:
      if (*(int *)param_4[1] != 1) {
        *(undefined4 *)*param_4 = 0xffffffff;
        return;
      }
      piVar8 = (int *)*param_4;
      piVar5 = *(int **)(iVar7 + DAT_00268aac);
      iVar6 = *piVar5;
      DataMemoryBarrier(0xf);
      if (iVar6 != 0) goto LAB_00268de8;
      QMetaObject::normalizedType(&local_1c,DAT_00268ab4 + 0x26902c);
      iVar6 = QMetaType::registerNormalizedType
                        (&local_1c,*(undefined4 *)(iVar7 + DAT_00268ad4),
                         *(undefined4 *)(iVar7 + DAT_00268ad8),4,0x107,0);
      if (*local_1c == 0) {
LAB_002694f0:
        QArrayData::deallocate(local_1c,1,4);
      }
      else if (*local_1c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_1c;
          bVar1 = (bool)hasExclusiveAccess(local_1c);
        } while (!bVar1);
        *local_1c = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_002694f0;
      }
      DataMemoryBarrier(0xf);
      *piVar5 = iVar6;
LAB_00268de8:
      *piVar8 = iVar6;
      return;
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
      if (*(int *)param_4[1] != 0) {
        *(undefined4 *)*param_4 = 0xffffffff;
        return;
      }
      piVar8 = (int *)*param_4;
      piVar5 = *(int **)(iVar7 + DAT_00268aac);
      iVar6 = *piVar5;
      DataMemoryBarrier(0xf);
      if (iVar6 != 0) goto LAB_00268eb0;
      QMetaObject::normalizedType(&local_1c,DAT_00268ac8 + 0x2692e8);
      iVar6 = QMetaType::registerNormalizedType
                        (&local_1c,*(undefined4 *)(iVar7 + DAT_00268ad4),
                         *(undefined4 *)(iVar7 + DAT_00268ad8),4,0x107,0);
      if (*local_1c == 0) {
LAB_0026948c:
        QArrayData::deallocate(local_1c,1,4);
      }
      else if (*local_1c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_1c;
          bVar1 = (bool)hasExclusiveAccess(local_1c);
        } while (!bVar1);
        *local_1c = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_0026948c;
      }
      DataMemoryBarrier(0xf);
      *piVar5 = iVar6;
LAB_00268eb0:
      *piVar8 = iVar6;
      return;
    case 0x29:
      if (*(int *)param_4[1] != 0) {
        *(undefined4 *)*param_4 = 0xffffffff;
        return;
      }
      piVar8 = (int *)*param_4;
      piVar5 = *(int **)(iVar7 + DAT_00268aac);
      iVar6 = *piVar5;
      DataMemoryBarrier(0xf);
      if (iVar6 != 0) goto LAB_00268f00;
      QMetaObject::normalizedType(&local_1c,DAT_00268ad0 + 0x269400);
      iVar6 = QMetaType::registerNormalizedType
                        (&local_1c,*(undefined4 *)(iVar7 + DAT_00268ad4),
                         *(undefined4 *)(iVar7 + DAT_00268ad8),4,0x107,0);
      if (*local_1c == 0) {
LAB_00269478:
        QArrayData::deallocate(local_1c,1,4);
      }
      else if (*local_1c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_1c;
          bVar1 = (bool)hasExclusiveAccess(local_1c);
        } while (!bVar1);
        *local_1c = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_00269478;
      }
      DataMemoryBarrier(0xf);
      *piVar5 = iVar6;
LAB_00268f00:
      *piVar8 = iVar6;
      return;
    case 0x2a:
      if (*(int *)param_4[1] != 0) {
        *(undefined4 *)*param_4 = 0xffffffff;
        return;
      }
      piVar8 = (int *)*param_4;
      piVar5 = *(int **)(iVar7 + DAT_00268aac);
      iVar6 = *piVar5;
      DataMemoryBarrier(0xf);
      if (iVar6 != 0) goto LAB_00268e60;
      QMetaObject::normalizedType(&local_1c,DAT_00268acc + 0x269374);
      iVar6 = QMetaType::registerNormalizedType
                        (&local_1c,*(undefined4 *)(iVar7 + DAT_00268ad4),
                         *(undefined4 *)(iVar7 + DAT_00268ad8),4,0x107,0);
      if (*local_1c == 0) {
LAB_002694b4:
        QArrayData::deallocate(local_1c,1,4);
      }
      else if (*local_1c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_1c;
          bVar1 = (bool)hasExclusiveAccess(local_1c);
        } while (!bVar1);
        *local_1c = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_002694b4;
      }
      DataMemoryBarrier(0xf);
      *piVar5 = iVar6;
LAB_00268e60:
      *piVar8 = iVar6;
      return;
    case 0x2b:
      if (*(int *)param_4[1] != 0) {
        *(undefined4 *)*param_4 = 0xffffffff;
        return;
      }
      piVar8 = (int *)*param_4;
      piVar5 = *(int **)(iVar7 + DAT_00268aac);
      iVar6 = *piVar5;
      DataMemoryBarrier(0xf);
      if (iVar6 != 0) goto LAB_00268f28;
      QMetaObject::normalizedType(&local_1c,DAT_00268ab0 + 0x268fa0);
      iVar6 = QMetaType::registerNormalizedType
                        (&local_1c,*(undefined4 *)(iVar7 + DAT_00268ad4),
                         *(undefined4 *)(iVar7 + DAT_00268ad8),4,0x107,0);
      if (*local_1c == 0) {
LAB_00269518:
        QArrayData::deallocate(local_1c,1,4);
      }
      else if (*local_1c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_1c;
          bVar1 = (bool)hasExclusiveAccess(local_1c);
        } while (!bVar1);
        *local_1c = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_00269518;
      }
      DataMemoryBarrier(0xf);
      *piVar5 = iVar6;
LAB_00268f28:
      *piVar8 = iVar6;
      return;
    case 0x2c:
      if (*(int *)param_4[1] != 0) {
        *(undefined4 *)*param_4 = 0xffffffff;
        return;
      }
      piVar8 = (int *)*param_4;
      piVar5 = *(int **)(iVar7 + DAT_00268aac);
      iVar6 = *piVar5;
      DataMemoryBarrier(0xf);
      if (iVar6 != 0) goto LAB_00268e88;
      QMetaObject::normalizedType(&local_1c,DAT_00268ab8 + 0x2690b8);
      iVar6 = QMetaType::registerNormalizedType
                        (&local_1c,*(undefined4 *)(iVar7 + DAT_00268ad4),
                         *(undefined4 *)(iVar7 + DAT_00268ad8),4,0x107,0);
      if (*local_1c == 0) {
LAB_002694dc:
        QArrayData::deallocate(local_1c,1,4);
      }
      else if (*local_1c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_1c;
          bVar1 = (bool)hasExclusiveAccess(local_1c);
        } while (!bVar1);
        *local_1c = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_002694dc;
      }
      DataMemoryBarrier(0xf);
      *piVar5 = iVar6;
LAB_00268e88:
      *piVar8 = iVar6;
      return;
    case 0x2d:
      if (*(int *)param_4[1] != 0) {
        *(undefined4 *)*param_4 = 0xffffffff;
        return;
      }
      piVar8 = (int *)*param_4;
      piVar5 = *(int **)(iVar7 + DAT_00268aac);
      iVar6 = *piVar5;
      DataMemoryBarrier(0xf);
      if (iVar6 != 0) goto LAB_00268ed8;
      QMetaObject::normalizedType(&local_1c,DAT_00268ac0 + 0x2691d0);
      iVar6 = QMetaType::registerNormalizedType
                        (&local_1c,*(undefined4 *)(iVar7 + DAT_00268ad4),
                         *(undefined4 *)(iVar7 + DAT_00268ad8),4,0x107,0);
      if (*local_1c == 0) {
LAB_002694c8:
        QArrayData::deallocate(local_1c,1,4);
      }
      else if (*local_1c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_1c;
          bVar1 = (bool)hasExclusiveAccess(local_1c);
        } while (!bVar1);
        *local_1c = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_002694c8;
      }
      DataMemoryBarrier(0xf);
      *piVar5 = iVar6;
LAB_00268ed8:
      *piVar8 = iVar6;
      return;
    case 0x2e:
      if (*(int *)param_4[1] != 0) {
        *(undefined4 *)*param_4 = 0xffffffff;
        return;
      }
      piVar8 = (int *)*param_4;
      piVar5 = *(int **)(iVar7 + DAT_00268aac);
      iVar6 = *piVar5;
      DataMemoryBarrier(0xf);
      if (iVar6 != 0) goto LAB_00268e38;
      QMetaObject::normalizedType(&local_1c,DAT_00268abc + 0x269144);
      iVar6 = QMetaType::registerNormalizedType
                        (&local_1c,*(undefined4 *)(iVar7 + DAT_00268ad4),
                         *(undefined4 *)(iVar7 + DAT_00268ad8),4,0x107,0);
      if (*local_1c == 0) {
LAB_00269504:
        QArrayData::deallocate(local_1c,1,4);
      }
      else if (*local_1c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_1c;
          bVar1 = (bool)hasExclusiveAccess(local_1c);
        } while (!bVar1);
        *local_1c = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_00269504;
      }
      DataMemoryBarrier(0xf);
      *piVar5 = iVar6;
LAB_00268e38:
      *piVar8 = iVar6;
      return;
    case 0x2f:
      if (*(int *)param_4[1] != 0) {
        *(undefined4 *)*param_4 = 0xffffffff;
        return;
      }
      piVar8 = (int *)*param_4;
      piVar5 = *(int **)(iVar7 + DAT_00268aac);
      iVar6 = *piVar5;
      DataMemoryBarrier(0xf);
      if (iVar6 != 0) goto LAB_00268e10;
      QMetaObject::normalizedType(&local_1c,DAT_00268ac4 + 0x26925c);
      iVar6 = QMetaType::registerNormalizedType
                        (&local_1c,*(undefined4 *)(iVar7 + DAT_00268ad4),
                         *(undefined4 *)(iVar7 + DAT_00268ad8),4,0x107,0);
      if (*local_1c == 0) {
LAB_002694a0:
        QArrayData::deallocate(local_1c,1,4);
      }
      else if (*local_1c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_1c;
          bVar1 = (bool)hasExclusiveAccess(local_1c);
        } while (!bVar1);
        *local_1c = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_002694a0;
      }
      DataMemoryBarrier(0xf);
      *piVar5 = iVar6;
LAB_00268e10:
      *piVar8 = iVar6;
      return;
    }
    *(undefined4 *)*param_4 = 0xffffffff;
    return;
  }
  switch(param_3) {
  case 0:
    QMqttClient::connected();
    break;
  case 1:
    QMqttClient::disconnected();
    break;
  case 2:
    QMqttClient::messageReceived
              (param_1,param_4[1],param_4[2]);
    break;
  case 3:
    uVar4 = param_4[1];
    local_1c = *(int **)(iVar7 + DAT_00268aa8);
    QMqttTopicName::QMqttTopicName(auStack_20,&local_1c);
    QMqttClient::messageReceived(param_1,uVar4,auStack_20);
    QMqttTopicName::~QMqttTopicName(auStack_20);
    if (*local_1c != 0) {
      if (*local_1c == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_1c;
        bVar1 = (bool)hasExclusiveAccess(local_1c);
      } while (!bVar1);
      *local_1c = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 != 0) {
        return;
      }
    }
    QArrayData::deallocate(local_1c,2,4);
    break;
  case 4:
    QMqttClient::messageStatusChanged
              (param_1,*(undefined4 *)param_4[1],*(undefined1 *)param_4[2],param_4[3]);
    break;
  case 5:
    QMqttClient::messageSent(param_1,*(undefined4 *)param_4[1]);
    break;
  case 6:
    QMqttClient::pingResponseReceived();
    break;
  case 7:
    QMqttClient::brokerSessionRestored();
    break;
  case 8:
    local_1c = *(int **)param_4[1];
    if (1 < *local_1c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_1c);
      } while (!bVar1);
      *local_1c = *local_1c + 1;
      DataMemoryBarrier(0xf);
    }
    QMqttClient::hostnameChanged(param_1,&local_1c);
    if (*local_1c != 0) {
      if (*local_1c == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_1c;
        bVar1 = (bool)hasExclusiveAccess(local_1c);
      } while (!bVar1);
      *local_1c = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 != 0) {
        return;
      }
    }
    QArrayData::deallocate(local_1c,2,4);
    break;
  case 9:
    QMqttClient::portChanged(param_1,*(undefined2 *)param_4[1]);
    break;
  case 10:
    local_1c = *(int **)param_4[1];
    if (1 < *local_1c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_1c);
      } while (!bVar1);
      *local_1c = *local_1c + 1;
      DataMemoryBarrier(0xf);
    }
    QMqttClient::clientIdChanged(param_1,&local_1c);
    if (*local_1c != 0) {
      if (*local_1c == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_1c;
        bVar1 = (bool)hasExclusiveAccess(local_1c);
      } while (!bVar1);
      *local_1c = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 != 0) {
        return;
      }
    }
    QArrayData::deallocate(local_1c,2,4);
    break;
  case 0xb:
    QMqttClient::keepAliveChanged(param_1,*(undefined2 *)param_4[1]);
    break;
  case 0xc:
    QMqttClient::protocolVersionChanged
              (param_1,*(undefined4 *)param_4[1]);
    break;
  case 0xd:
    QMqttClient::stateChanged(param_1,*(undefined4 *)param_4[1]);
    break;
  case 0xe:
    QMqttClient::errorChanged(param_1,*(undefined4 *)param_4[1]);
    break;
  case 0xf:
    local_1c = *(int **)param_4[1];
    if (1 < *local_1c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_1c);
      } while (!bVar1);
      *local_1c = *local_1c + 1;
      DataMemoryBarrier(0xf);
    }
    QMqttClient::usernameChanged(param_1,&local_1c);
    if (*local_1c != 0) {
      if (*local_1c == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_1c;
        bVar1 = (bool)hasExclusiveAccess(local_1c);
      } while (!bVar1);
      *local_1c = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 != 0) {
        return;
      }
    }
    QArrayData::deallocate(local_1c,2,4);
    break;
  case 0x10:
    local_1c = *(int **)param_4[1];
    if (1 < *local_1c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_1c);
      } while (!bVar1);
      *local_1c = *local_1c + 1;
      DataMemoryBarrier(0xf);
    }
    QMqttClient::passwordChanged(param_1,&local_1c);
    if (*local_1c != 0) {
      if (*local_1c == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_1c;
        bVar1 = (bool)hasExclusiveAccess(local_1c);
      } while (!bVar1);
      *local_1c = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 != 0) {
        return;
      }
    }
    QArrayData::deallocate(local_1c,2,4);
    break;
  case 0x11:
    QMqttClient::cleanSessionChanged(param_1,*(undefined1 *)param_4[1]);
    break;
  case 0x12:
    local_1c = *(int **)param_4[1];
    if (1 < *local_1c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_1c);
      } while (!bVar1);
      *local_1c = *local_1c + 1;
      DataMemoryBarrier(0xf);
    }
    QMqttClient::willTopicChanged(param_1,&local_1c);
    if (*local_1c != 0) {
      if (*local_1c == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_1c;
        bVar1 = (bool)hasExclusiveAccess(local_1c);
      } while (!bVar1);
      *local_1c = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 != 0) {
        return;
      }
    }
    QArrayData::deallocate(local_1c,2,4);
    break;
  case 0x13:
    QMqttClient::willQoSChanged(param_1,*(undefined1 *)param_4[1]);
    break;
  case 0x14:
    local_1c = *(int **)param_4[1];
    if (1 < *local_1c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_1c);
      } while (!bVar1);
      *local_1c = *local_1c + 1;
      DataMemoryBarrier(0xf);
    }
    QMqttClient::willMessageChanged(param_1,&local_1c);
    if (*local_1c != 0) {
      if (*local_1c == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_1c;
        bVar1 = (bool)hasExclusiveAccess(local_1c);
      } while (!bVar1);
      *local_1c = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 != 0) {
        return;
      }
    }
    QArrayData::deallocate(local_1c,1,4);
    break;
  case 0x15:
    QMqttClient::willRetainChanged(param_1,*(undefined1 *)param_4[1]);
    break;
  case 0x16:
    QMqttClient::autoKeepAliveChanged(param_1,*(undefined1 *)param_4[1]);
    break;
  case 0x17:
    QMqttClient::authenticationRequested(param_1,param_4[1]);
    break;
  case 0x18:
    QMqttClient::authenticationFinished(param_1,param_4[1]);
    break;
  case 0x19:
    QMqttClient::setHostname(param_1,param_4[1]);
    break;
  case 0x1a:
    QMqttClient::setPort(param_1,*(undefined2 *)param_4[1]);
    break;
  case 0x1b:
    QMqttClient::setClientId(param_1,param_4[1]);
    break;
  case 0x1c:
    QMqttClient::setKeepAlive(param_1,*(undefined2 *)param_4[1]);
    break;
  case 0x1d:
    QMqttClient::setProtocolVersion(param_1,*(undefined4 *)param_4[1]);
    break;
  case 0x1e:
    QMqttClient::setState(param_1,*(undefined4 *)param_4[1]);
    break;
  case 0x1f:
    QMqttClient::setError(param_1,*(undefined4 *)param_4[1]);
    break;
  case 0x20:
    QMqttClient::setUsername(param_1,param_4[1]);
    break;
  case 0x21:
    QMqttClient::setPassword(param_1,param_4[1]);
    break;
  case 0x22:
    QMqttClient::setCleanSession(param_1,*(undefined1 *)param_4[1]);
    break;
  case 0x23:
    QMqttClient::setWillTopic(param_1,param_4[1]);
    break;
  case 0x24:
    QMqttClient::setWillQoS(param_1,*(undefined1 *)param_4[1]);
    break;
  case 0x25:
    QMqttClient::setWillMessage(param_1,param_4[1]);
    break;
  case 0x26:
    QMqttClient::setWillRetain(param_1,*(undefined1 *)param_4[1]);
    break;
  case 0x27:
    QMqttClient::setAutoKeepAlive(param_1,*(undefined1 *)param_4[1]);
    break;
  case 0x28:
    uVar4 = QMqttClient::publish
                      (param_1,param_4[1],param_4[2],*(undefined1 *)param_4[3],
                       *(undefined1 *)param_4[4]);
    if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
      *(undefined4 *)*param_4 = uVar4;
    }
    break;
  case 0x29:
    uVar4 = QMqttClient::publish
                      (param_1,param_4[1],param_4[2],*(undefined1 *)param_4[3],0);
    if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
      *(undefined4 *)*param_4 = uVar4;
    }
    break;
  case 0x2a:
    uVar4 = QMqttClient::publish
                      (param_1,param_4[1],param_4[2],0,0);
    if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
      *(undefined4 *)*param_4 = uVar4;
    }
    break;
  case 0x2b:
    local_1c = *(int **)(iVar7 + DAT_00268aa8);
    uVar4 = QMqttClient::publish
                      (param_1,param_4[1],&local_1c,0,0);
    if (*local_1c == 0) {
LAB_00268f58:
      QArrayData::deallocate(local_1c,1,4);
    }
    else if (*local_1c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_1c;
        bVar1 = (bool)hasExclusiveAccess(local_1c);
      } while (!bVar1);
      *local_1c = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_00268f58;
    }
    if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
      *(undefined4 *)*param_4 = uVar4;
    }
    break;
  case 0x2c:
    uVar4 = QMqttClient::publish
                      (param_1,param_4[1],param_4[2],param_4[3],*(undefined1 *)param_4[4],
                       *(undefined1 *)param_4[5]);
    if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
      *(undefined4 *)*param_4 = uVar4;
    }
    break;
  case 0x2d:
    uVar4 = QMqttClient::publish
                      (param_1,param_4[1],param_4[2],param_4[3],*(undefined1 *)param_4[4],0);
    if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
      *(undefined4 *)*param_4 = uVar4;
    }
    break;
  case 0x2e:
    uVar4 = QMqttClient::publish
                      (param_1,param_4[1],param_4[2],param_4[3],0,0);
    if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
      *(undefined4 *)*param_4 = uVar4;
    }
    break;
  case 0x2f:
    local_1c = *(int **)(iVar7 + DAT_00268aa8);
    uVar4 = QMqttClient::publish
                      (param_1,param_4[1],param_4[2],&local_1c,0,0);
    if (*local_1c == 0) {
LAB_00268f68:
      QArrayData::deallocate(local_1c,1,4);
    }
    else if (*local_1c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_1c;
        bVar1 = (bool)hasExclusiveAccess(local_1c);
      } while (!bVar1);
      *local_1c = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_00268f68;
    }
    if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
      *(undefined4 *)*param_4 = uVar4;
    }
    break;
  case 0x30:
    QMqttClient::connectToHost();
    break;
  case 0x31:
    QMqttClient::connectToHostEncrypted(param_1,param_4[1]);
    break;
  case 0x32:
    local_1c = *(int **)(iVar7 + DAT_00268aa8);
    QMqttClient::connectToHostEncrypted(param_1,&local_1c);
    if (*local_1c != 0) {
      if (*local_1c == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_1c;
        bVar1 = (bool)hasExclusiveAccess(local_1c);
      } while (!bVar1);
      *local_1c = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 != 0) {
        return;
      }
    }
    QArrayData::deallocate(local_1c,2,4);
    break;
  case 0x33:
    QMqttClient::disconnectFromHost();
  }
  return;
LAB_00268b44:
  QMqttClient::clientId(&local_1c,param_1);
  piVar5 = (int *)*param_4;
  *param_4 = local_1c;
  if (*piVar5 != 0) {
    if (*piVar5 == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 != 0) {
      return;
    }
  }
  local_1c = piVar5;
  QArrayData::deallocate(piVar5,2,4);
  return;
}

// 0x00269594  QMqttClient::qt_metacast(char const*)
undefined4
QMqttClient::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_002695e0 + 0x269b88));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x002695e4  QMqttClient::qt_metacall(QMetaObject::Call, int, void**)
int QMqttClient::qt_metacall
              (undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  bool bVar2;
  undefined4 uVar3;

  uVar3 = param_4;
  iVar1 = QObject::qt_metacall();
  if (-1 < iVar1) {
    if ((param_2 == 0) || (param_2 == 0xc)) {
      if (iVar1 < 0x34) {
        QMqttClient::qt_static_metacall
                  (param_1,param_2,iVar1,param_4,uVar3);
      }
      iVar1 = iVar1 + -0x34;
    }
    else {
      bVar2 = 10 < param_2;
      if (param_2 != 0xb) {
        bVar2 = 1 < param_2 - 1;
      }
      if (!bVar2 || (param_2 == 0xb || param_2 - 1 == 2)) {
        QMqttClient::qt_static_metacall
                  (param_1,param_2,iVar1,param_4,uVar3);
        iVar1 = iVar1 + -0xf;
      }
      else if ((((param_2 == 4) || (param_2 == 5)) || (param_2 == 6)) ||
              ((param_2 == 7 || (param_2 == 8)))) {
        return iVar1 + -0xf;
      }
    }
  }
  return iVar1;
}

// 0x002696a0  QMqttClient::~QMqttClient()
int * QMqttClient::~QMqttClient(int *param_1)

{
  *param_1 = *(int *)(DAT_002696cc + 0x2696b0 + DAT_002696d0) + 8;
  QObject::~QObject();
  return param_1;
}

// 0x002696d4  QMqttClient::~QMqttClient()
int * QMqttClient::~QMqttClient(int *param_1)

{
  *param_1 = *(int *)(DAT_00269708 + 0x2696e4 + DAT_0026970c) + 8;
  QObject::~QObject();
  operator delete(param_1);
  return param_1;
}
