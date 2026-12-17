// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x000fe9e4  QMqttServerConnectionProperties::QMqttServerConnectionProperties()
int QMqttServerConnectionProperties::QMqttServerConnectionProperties(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar4 = DAT_000fea80;
  QMqttConnectionProperties::QMqttConnectionProperties();
  piVar3 = (int *)operator new(0x20);
  iVar2 = DAT_000fea84;
  *piVar3 = 0;
  piVar3[1] = 0;
  iVar4 = *(int *)(iVar4 + 0xfea00 + iVar2);
  *(undefined2 *)(piVar3 + 5) = 0;
  piVar3[2] = iVar4;
  piVar3[3] = iVar4;
  piVar3[4] = iVar4;
  *(undefined2 *)(piVar3 + 6) = 0;
  *(undefined1 *)((int)piVar3 + 0x1a) = 0;
  *(undefined1 *)((int)piVar3 + 0x16) = 2;
  *(undefined1 *)((int)piVar3 + 0x1b) = 1;
  *(undefined1 *)(piVar3 + 7) = 1;
  *(undefined1 *)((int)piVar3 + 0x1d) = 1;
  *(undefined1 *)((int)piVar3 + 0x1e) = 1;
  *(int **)(param_1 + 4) = piVar3;
  DataMemoryBarrier(0xf);
  do {
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + 1;
  DataMemoryBarrier(0xf);
  return param_1;
}

// 0x000fea88  QMqttServerConnectionProperties::QMqttServerConnectionProperties(QMqttServerConnectionProperties const&)
int QMqttServerConnectionProperties::QMqttServerConnectionProperties(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;

  QMqttConnectionProperties::QMqttConnectionProperties();
  piVar2 = *(int **)(param_2 + 4);
  *(int **)(param_1 + 4) = piVar2;
  if (piVar2 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    DataMemoryBarrier(0xf);
  }
  return param_1;
}

// 0x000feacc  QMqttServerConnectionProperties::operator=(QMqttServerConnectionProperties const&)
int QMqttServerConnectionProperties::operator=(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;

  if (param_1 == param_2) {
    return param_1;
  }
  piVar2 = *(int **)(param_2 + 4);
  piVar5 = *(int **)(param_1 + 4);
  if (piVar2 == piVar5) goto LAB_000fec14;
  uVar3 = 0;
  if (piVar2 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    DataMemoryBarrier(0xf);
    piVar5 = *(int **)(param_1 + 4);
    uVar3 = *(undefined4 *)(param_2 + 4);
  }
  *(undefined4 *)(param_1 + 4) = uVar3;
  if (piVar5 == (int *)0x0) goto LAB_000fec14;
  DataMemoryBarrier(0xf);
  do {
    iVar4 = *piVar5;
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = iVar4 + -1;
  DataMemoryBarrier(0xf);
  if (iVar4 + -1 != 0) goto LAB_000fec14;
  piVar2 = (int *)piVar5[4];
  if (*piVar2 == 0) {
LAB_000fec28:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)piVar5[3];
    iVar4 = *piVar2;
    if (iVar4 != 0) goto LAB_000feb9c;
LAB_000fec44:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)piVar5[2];
    iVar4 = *piVar2;
  }
  else {
    if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) {
        piVar2 = (int *)piVar5[4];
        goto LAB_000fec28;
      }
    }
    piVar2 = (int *)piVar5[3];
    iVar4 = *piVar2;
    if (iVar4 == 0) goto LAB_000fec44;
LAB_000feb9c:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) {
        piVar2 = (int *)piVar5[3];
        goto LAB_000fec44;
      }
    }
    piVar2 = (int *)piVar5[2];
    iVar4 = *piVar2;
  }
  if (iVar4 == 0) {
LAB_000fec60:
    QArrayData::deallocate(piVar2,2,4);
    operator delete(piVar5);
  }
  else {
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) {
        piVar2 = (int *)piVar5[2];
        goto LAB_000fec60;
      }
    }
    operator delete(piVar5);
  }
LAB_000fec14:
  QMqttConnectionProperties::operator=(param_1,param_2);
  return param_1;
}

// 0x000fec78  QMqttServerConnectionProperties::~QMqttServerConnectionProperties()
int QMqttServerConnectionProperties::~QMqttServerConnectionProperties
              (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  piVar3 = *(int **)(param_1 + 4);
  if (piVar3 == (int *)0x0) goto LAB_000fed84;
  DataMemoryBarrier(0xf);
  do {
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  DataMemoryBarrier(0xf);
  if ((iVar2 + -1 != 0) || (iVar2 = *(int *)(param_1 + 4), iVar2 == 0)) goto LAB_000fed84;
  piVar3 = *(int **)(iVar2 + 0x10);
  if (*piVar3 == 0) {
LAB_000fed94:
    QArrayData::deallocate(piVar3,2,4,0,param_4);
    piVar3 = *(int **)(iVar2 + 0xc);
    iVar4 = *piVar3;
    if (iVar4 != 0) goto LAB_000fed0c;
LAB_000fedb0:
    QArrayData::deallocate(piVar3,2,4,0,param_4);
    piVar3 = *(int **)(iVar2 + 8);
    iVar4 = *piVar3;
  }
  else {
    if (*piVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) {
        piVar3 = *(int **)(iVar2 + 0x10);
        goto LAB_000fed94;
      }
    }
    piVar3 = *(int **)(iVar2 + 0xc);
    iVar4 = *piVar3;
    if (iVar4 == 0) goto LAB_000fedb0;
LAB_000fed0c:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) {
        piVar3 = *(int **)(iVar2 + 0xc);
        goto LAB_000fedb0;
      }
    }
    piVar3 = *(int **)(iVar2 + 8);
    iVar4 = *piVar3;
  }
  if (iVar4 == 0) {
LAB_000fedcc:
    QArrayData::deallocate(piVar3,2,4,0,param_4);
    operator delete(iVar2);
  }
  else {
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) {
        piVar3 = *(int **)(iVar2 + 8);
        goto LAB_000fedcc;
      }
    }
    operator delete(iVar2);
  }
LAB_000fed84:
  QMqttConnectionProperties::~QMqttConnectionProperties(param_1);
  return param_1;
}

// 0x000fede4  QMqttServerConnectionProperties::availableProperties() const
undefined4 QMqttServerConnectionProperties::availableProperties(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 4) + 4);
}

// 0x000fedf0  QMqttServerConnectionProperties::isValid() const
undefined1 QMqttServerConnectionProperties::isValid(int param_1)

{
  return *(undefined1 *)(*(int *)(param_1 + 4) + 0x1a);
}

// 0x000fedfc  QMqttServerConnectionProperties::maximumQoS() const
undefined1 QMqttServerConnectionProperties::maximumQoS(int param_1)

{
  return *(undefined1 *)(*(int *)(param_1 + 4) + 0x16);
}

// 0x000fee08  QMqttServerConnectionProperties::retainAvailable() const
undefined1 QMqttServerConnectionProperties::retainAvailable(int param_1)

{
  return *(undefined1 *)(*(int *)(param_1 + 4) + 0x1b);
}

// 0x000fee14  QMqttServerConnectionProperties::clientIdAssigned() const
uint QMqttServerConnectionProperties::clientIdAssigned(int param_1)

{
  return (*(uint *)(*(int *)(param_1 + 4) + 4) & 0x7f) >> 6;
}

// 0x000fee24  QMqttServerConnectionProperties::reason() const
void QMqttServerConnectionProperties::reason(undefined4 *param_1,int param_2)

{
  bool bVar1;
  int *piVar2;

  piVar2 = *(int **)(*(int *)(param_2 + 4) + 8);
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

// 0x000fee60  QMqttServerConnectionProperties::reasonCode() const
undefined2 QMqttServerConnectionProperties::reasonCode(int param_1)

{
  return *(undefined2 *)(*(int *)(param_1 + 4) + 0x18);
}

// 0x000fee6c  QMqttServerConnectionProperties::wildcardSupported() const
undefined1 QMqttServerConnectionProperties::wildcardSupported(int param_1)

{
  return *(undefined1 *)(*(int *)(param_1 + 4) + 0x1c);
}

// 0x000fee78  QMqttServerConnectionProperties::subscriptionIdentifierSupported() const
undefined1 QMqttServerConnectionProperties::subscriptionIdentifierSupported(int param_1)

{
  return *(undefined1 *)(*(int *)(param_1 + 4) + 0x1d);
}

// 0x000fee84  QMqttServerConnectionProperties::sharedSubscriptionSupported() const
undefined1 QMqttServerConnectionProperties::sharedSubscriptionSupported(int param_1)

{
  return *(undefined1 *)(*(int *)(param_1 + 4) + 0x1e);
}

// 0x000fee90  QMqttServerConnectionProperties::serverKeepAlive() const
undefined2 QMqttServerConnectionProperties::serverKeepAlive(int param_1)

{
  return *(undefined2 *)(*(int *)(param_1 + 4) + 0x14);
}

// 0x000fee9c  QMqttServerConnectionProperties::responseInformation() const
void QMqttServerConnectionProperties::responseInformation(undefined4 *param_1,int param_2)

{
  bool bVar1;
  int *piVar2;

  piVar2 = *(int **)(*(int *)(param_2 + 4) + 0xc);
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

// 0x000feed8  QMqttServerConnectionProperties::serverReference() const
void QMqttServerConnectionProperties::serverReference(undefined4 *param_1,int param_2)

{
  bool bVar1;
  int *piVar2;

  piVar2 = *(int **)(*(int *)(param_2 + 4) + 0x10);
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
