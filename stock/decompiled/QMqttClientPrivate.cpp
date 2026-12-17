// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x000ee160  QMqttClientPrivate::setStateAndError(QMqttClient::ClientState, QMqttClient::ClientError)
void QMqttClientPrivate::setStateAndError
               (int param_1,int param_2,int param_3)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 4);
  if (*(int *)(param_1 + 0xbc) != param_2) {
    QMqttClient::setState(uVar1);
  }
  if (param_3 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0xc0) == param_3) {
    return;
  }
  QMqttClient::setError(uVar1,param_3);
  return;
}

// 0x000ee76c  QMqttClientPrivate::setClientId(QString const&)
void QMqttClientPrivate::setClientId(int param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *local_14;

  uVar3 = *(undefined4 *)(param_1 + 4);
  iVar2 = operator==(param_1 + 0xb0);
  if (iVar2 == 0) {
    QString::operator=(param_1 + 0xb0,param_2);
    local_14 = (int *)*param_2;
    if (1 < *local_14 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_14);
      } while (!bVar1);
      *local_14 = *local_14 + 1;
      DataMemoryBarrier(0xf);
    }
    QMqttClient::clientIdChanged(uVar3,&local_14);
    if (*local_14 == 0) {
LAB_000ee828:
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
      if (iVar2 + -1 == 0) goto LAB_000ee828;
    }
  }
  return;
}

// 0x000ee988  QMqttClientPrivate::QMqttClientPrivate(QMqttClient*)
int * QMqttClientPrivate::QMqttClientPrivate(int *param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *local_34;
  undefined1 auStack_30 [16];

  iVar3 = DAT_000eeb90 + 0xee9a8;
  QObjectPrivate::QObjectPrivate(param_1,0x50904);
  iVar4 = DAT_000eeb98;
  iVar5 = *(int *)(iVar3 + DAT_000eeb94);
  param_1[0x10] = 0;
  *param_1 = iVar5 + 8;
  iVar4 = *(int *)(iVar3 + iVar4);
  *(undefined2 *)(param_1 + 0x12) = 0;
  param_1[0x11] = iVar4;
  QMqttConnection::QMqttConnection(param_1 + 0x14,0,0,iVar3);
  param_1[0x2c] = iVar4;
  param_1[0x31] = iVar4;
  *(undefined2 *)(param_1 + 0x2d) = 0x3c;
  param_1[0x32] = iVar4;
  param_1[0x34] = iVar4;
  param_1[0x35] = iVar4;
  param_1[0x2e] = 4;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  *(undefined1 *)(param_1 + 0x33) = 0;
  *(undefined1 *)((int)param_1 + 0xcd) = 0;
  *(undefined1 *)((int)param_1 + 0xce) = 1;
  *(undefined1 *)(param_1 + 0x36) = 1;
  QMqttConnectionProperties::QMqttConnectionProperties(param_1 + 0x37);
  QMqttLastWillProperties::QMqttLastWillProperties(param_1 + 0x38);
  QMqttServerConnectionProperties::QMqttServerConnectionProperties(param_1 + 0x39);
  param_1[0x10] = param_2;
  QUuid::createUuid(auStack_30);
  QUuid::toString(&local_34,auStack_30);
  piVar2 = (int *)param_1[0x2c];
  param_1[0x2c] = (int)local_34;
  local_34 = piVar2;
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_000eeab8;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 != 0) goto LAB_000eeab8;
  }
  QArrayData::deallocate(piVar2,2,4);
LAB_000eeab8:
  piVar2 = param_1 + 0x2c;
  QString::remove(piVar2,0x7b,1);
  QString::remove(piVar2,0x7d,1);
  QString::remove(piVar2,0x2d,1);
  QString::resize(piVar2,0x17);
  return param_1;
}

// 0x000eec18  QMqttClientPrivate::~QMqttClientPrivate()
int * QMqttClientPrivate::~QMqttClientPrivate(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  *param_1 = *(int *)(DAT_000eee68 + 0xeec28 + DAT_000eee6c) + 8;
  QMqttServerConnectionProperties::~QMqttServerConnectionProperties(param_1 + 0x39);
  QMqttLastWillProperties::~QMqttLastWillProperties(param_1 + 0x38);
  QMqttConnectionProperties::~QMqttConnectionProperties(param_1 + 0x37);
  piVar2 = (int *)param_1[0x35];
  if (*piVar2 == 0) {
LAB_000eee48:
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
      piVar2 = (int *)param_1[0x35];
      goto LAB_000eee48;
    }
  }
  piVar2 = (int *)param_1[0x34];
  if (*piVar2 == 0) {
LAB_000eede4:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[0x32];
    iVar3 = *piVar2;
    if (iVar3 != 0) goto LAB_000eecdc;
LAB_000eee00:
    QArrayData::deallocate(piVar2,1,4);
    piVar2 = (int *)param_1[0x31];
    iVar3 = *piVar2;
    if (iVar3 == 0) goto LAB_000eee1c;
LAB_000eed1c:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar2 = (int *)param_1[0x31];
        goto LAB_000eee1c;
      }
    }
    piVar2 = (int *)param_1[0x2c];
    iVar3 = *piVar2;
    if (iVar3 != 0) goto LAB_000eed5c;
LAB_000eee38:
    QArrayData::deallocate(piVar2,2,4);
  }
  else {
    if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar2 = (int *)param_1[0x34];
        goto LAB_000eede4;
      }
    }
    piVar2 = (int *)param_1[0x32];
    iVar3 = *piVar2;
    if (iVar3 == 0) goto LAB_000eee00;
LAB_000eecdc:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar2 = (int *)param_1[0x32];
        goto LAB_000eee00;
      }
    }
    piVar2 = (int *)param_1[0x31];
    iVar3 = *piVar2;
    if (iVar3 != 0) goto LAB_000eed1c;
LAB_000eee1c:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[0x2c];
    iVar3 = *piVar2;
    if (iVar3 == 0) goto LAB_000eee38;
LAB_000eed5c:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar2 = (int *)param_1[0x2c];
        goto LAB_000eee38;
      }
    }
  }
  QMqttConnection::~QMqttConnection(param_1 + 0x14);
  piVar2 = (int *)param_1[0x11];
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_000eedd4;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_000eedd4;
    piVar2 = (int *)param_1[0x11];
  }
  QArrayData::deallocate(piVar2,2,4);
LAB_000eedd4:
  QObjectPrivate::~QObjectPrivate(param_1);
  return param_1;
}

// 0x000eee70  QMqttClientPrivate::~QMqttClientPrivate()
undefined4 QMqttClientPrivate::~QMqttClientPrivate(undefined4 param_1)

{
  QMqttClientPrivate::~QMqttClientPrivate();
  operator delete(param_1);
  return param_1;
}
