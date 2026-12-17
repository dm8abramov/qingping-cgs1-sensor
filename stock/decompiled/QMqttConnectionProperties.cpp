// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x000fe3c4  QMqttConnectionProperties::QMqttConnectionProperties()
undefined4 * QMqttConnectionProperties::QMqttConnectionProperties(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar4 = DAT_000fe444;
  piVar3 = (int *)operator new(0x20);
  iVar2 = DAT_000fe448;
  *piVar3 = 0;
  iVar4 = *(int *)(iVar4 + 0xfe3e0 + iVar2);
  piVar3[4] = 0;
  piVar3[1] = iVar4;
  piVar3[2] = iVar4;
  piVar3[3] = iVar4;
  *(undefined2 *)((int)piVar3 + 0x1a) = 0;
  *(undefined1 *)(piVar3 + 7) = 0;
  *(undefined1 *)((int)piVar3 + 0x1d) = 1;
  piVar3[5] = -1;
  *(undefined2 *)(piVar3 + 6) = 0xffff;
  *param_1 = piVar3;
  DataMemoryBarrier(0xf);
  do {
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + 1;
  DataMemoryBarrier(0xf);
  return param_1;
}

// 0x000fe44c  QMqttConnectionProperties::QMqttConnectionProperties(QMqttConnectionProperties const&)
void QMqttConnectionProperties::QMqttConnectionProperties(undefined4 *param_1,undefined4 *param_2)

{
  bool bVar1;
  int *piVar2;

  piVar2 = (int *)*param_2;
  *param_1 = piVar2;
  if (piVar2 == (int *)0x0) {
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

// 0x000fe47c  QMqttConnectionProperties::operator=(QMqttConnectionProperties const&)
undefined4 * QMqttConnectionProperties::operator=(undefined4 *param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;

  if (param_1 == param_2) {
    return param_1;
  }
  piVar3 = (int *)*param_2;
  piVar6 = (int *)*param_1;
  if (piVar3 == piVar6) {
    return param_1;
  }
  uVar4 = 0;
  if (piVar3 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    DataMemoryBarrier(0xf);
    uVar4 = *param_2;
    piVar6 = (int *)*param_1;
  }
  *param_1 = uVar4;
  if (piVar6 == (int *)0x0) {
    return param_1;
  }
  DataMemoryBarrier(0xf);
  do {
    iVar5 = *piVar6;
    bVar1 = (bool)hasExclusiveAccess(piVar6);
  } while (!bVar1);
  *piVar6 = iVar5 + -1;
  DataMemoryBarrier(0xf);
  if (iVar5 + -1 != 0) {
    return param_1;
  }
  piVar3 = (int *)piVar6[3];
  if (*piVar3 == 0) {
LAB_000fe5c8:
    QArrayData::deallocate(piVar3,1,4);
    piVar3 = (int *)piVar6[2];
    iVar5 = *piVar3;
    if (iVar5 != 0) goto LAB_000fe548;
LAB_000fe5e4:
    QArrayData::deallocate(piVar3,2,4);
    piVar3 = (int *)piVar6[1];
    iVar5 = *piVar3;
  }
  else {
    if (*piVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) {
        piVar3 = (int *)piVar6[3];
        goto LAB_000fe5c8;
      }
    }
    piVar3 = (int *)piVar6[2];
    iVar5 = *piVar3;
    if (iVar5 == 0) goto LAB_000fe5e4;
LAB_000fe548:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) {
        piVar3 = (int *)piVar6[2];
        goto LAB_000fe5e4;
      }
    }
    piVar3 = (int *)piVar6[1];
    iVar5 = *piVar3;
  }
  if (iVar5 == 0) {
LAB_000fe600:
    iVar2 = piVar3[3];
    iVar7 = piVar3[1];
    for (iVar5 = (int)piVar3 + iVar2; iVar5 != (int)piVar3 + iVar2 + iVar7 * 4; iVar5 = iVar5 + 4) {
      QMqttStringPair::~QMqttStringPair();
    }
    QArrayData::deallocate(piVar3,4,4);
    operator delete(piVar6);
  }
  else {
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) {
        piVar3 = (int *)piVar6[1];
        goto LAB_000fe600;
      }
    }
    operator delete(piVar6);
  }
  return param_1;
}

// 0x000fe64c  QMqttConnectionProperties::~QMqttConnectionProperties()
int * QMqttConnectionProperties::~QMqttConnectionProperties(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;

  piVar4 = (int *)*param_1;
  if (piVar4 == (int *)0x0) {
    return param_1;
  }
  DataMemoryBarrier(0xf);
  do {
    iVar2 = *piVar4;
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = iVar2 + -1;
  DataMemoryBarrier(0xf);
  if (iVar2 + -1 != 0) {
    return param_1;
  }
  iVar2 = *param_1;
  if (iVar2 == 0) {
    return param_1;
  }
  piVar4 = *(int **)(iVar2 + 0xc);
  if (*piVar4 == 0) {
LAB_000fe760:
    QArrayData::deallocate(piVar4,1,4);
    piVar4 = *(int **)(iVar2 + 8);
    iVar5 = *piVar4;
    if (iVar5 != 0) goto LAB_000fe6e0;
LAB_000fe77c:
    QArrayData::deallocate(piVar4,2,4);
    piVar4 = *(int **)(iVar2 + 4);
    iVar5 = *piVar4;
  }
  else {
    if (*piVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) {
        piVar4 = *(int **)(iVar2 + 0xc);
        goto LAB_000fe760;
      }
    }
    piVar4 = *(int **)(iVar2 + 8);
    iVar5 = *piVar4;
    if (iVar5 == 0) goto LAB_000fe77c;
LAB_000fe6e0:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) {
        piVar4 = *(int **)(iVar2 + 8);
        goto LAB_000fe77c;
      }
    }
    piVar4 = *(int **)(iVar2 + 4);
    iVar5 = *piVar4;
  }
  if (iVar5 == 0) {
LAB_000fe798:
    iVar3 = piVar4[3];
    iVar6 = piVar4[1];
    for (iVar5 = (int)piVar4 + iVar3; iVar5 != (int)piVar4 + iVar3 + iVar6 * 4; iVar5 = iVar5 + 4) {
      QMqttStringPair::~QMqttStringPair();
    }
    QArrayData::deallocate(piVar4,4,4);
    operator delete(iVar2);
  }
  else {
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) {
        piVar4 = *(int **)(iVar2 + 4);
        goto LAB_000fe798;
      }
    }
    operator delete(iVar2);
  }
  return param_1;
}

// 0x000fe7e4  QMqttConnectionProperties::sessionExpiryInterval() const
undefined4 QMqttConnectionProperties::sessionExpiryInterval(int *param_1)

{
  return *(undefined4 *)(*param_1 + 0x10);
}

// 0x000fe7f0  QMqttConnectionProperties::maximumReceive() const
undefined2 QMqttConnectionProperties::maximumReceive(int *param_1)

{
  return *(undefined2 *)(*param_1 + 0x18);
}

// 0x000fe7fc  QMqttConnectionProperties::maximumPacketSize() const
undefined4 QMqttConnectionProperties::maximumPacketSize(int *param_1)

{
  return *(undefined4 *)(*param_1 + 0x14);
}

// 0x000fe808  QMqttConnectionProperties::maximumTopicAlias() const
undefined2 QMqttConnectionProperties::maximumTopicAlias(int *param_1)

{
  return *(undefined2 *)(*param_1 + 0x1a);
}

// 0x000fe814  QMqttConnectionProperties::requestResponseInformation() const
undefined1 QMqttConnectionProperties::requestResponseInformation(int *param_1)

{
  return *(undefined1 *)(*param_1 + 0x1c);
}

// 0x000fe820  QMqttConnectionProperties::requestProblemInformation() const
undefined1 QMqttConnectionProperties::requestProblemInformation(int *param_1)

{
  return *(undefined1 *)(*param_1 + 0x1d);
}

// 0x000fe82c  QMqttConnectionProperties::userProperties() const
int * QMqttConnectionProperties::userProperties(int *param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar8 = *param_2;
  piVar4 = *(int **)(iVar8 + 4);
  if (*piVar4 == 0) {
    if ((*(byte *)((int)piVar4 + 0xb) & 0x80) == 0) {
      iVar2 = QArrayData::allocate(4,4,piVar4[1]);
      *param_1 = iVar2;
      if (iVar2 == 0) {
        qBadAlloc();
        iVar2 = *param_1;
      }
    }
    else {
      iVar2 = QArrayData::allocate
                        (4,4,piVar4[2] & 0x7fffffff,0);
      *param_1 = iVar2;
      if (iVar2 == 0) {
        qBadAlloc();
        iVar2 = *param_1;
      }
      *(byte *)(iVar2 + 0xb) = *(byte *)(iVar2 + 0xb) | 0x80;
    }
    if ((*(uint *)(iVar2 + 8) & 0x7fffffff) != 0) {
      iVar7 = *(int *)(iVar8 + 4);
      iVar3 = *(int *)(iVar7 + 4);
      iVar5 = iVar7 + *(int *)(iVar7 + 0xc);
      iVar7 = iVar7 + *(int *)(iVar7 + 0xc) + iVar3 * 4;
      iVar6 = iVar2 + *(int *)(iVar2 + 0xc);
      if (iVar5 != iVar7) {
        do {
          iVar2 = iVar5 + 4;
          if (iVar6 != 0) {
            QMqttStringPair::QMqttStringPair(iVar6,iVar5);
          }
          iVar6 = iVar6 + 4;
          iVar5 = iVar2;
        } while (iVar7 != iVar2);
        iVar2 = *param_1;
        iVar3 = *(int *)(*(int *)(iVar8 + 4) + 4);
      }
      *(int *)(iVar2 + 4) = iVar3;
      return param_1;
    }
  }
  else {
    if (*piVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      DataMemoryBarrier(0xf);
      piVar4 = *(int **)(iVar8 + 4);
    }
    *param_1 = (int)piVar4;
  }
  return param_1;
}

// 0x000fe96c  QMqttConnectionProperties::authenticationMethod() const
void QMqttConnectionProperties::authenticationMethod(undefined4 *param_1,int *param_2)

{
  bool bVar1;
  int *piVar2;

  piVar2 = *(int **)(*param_2 + 8);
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

// 0x000fe9a8  QMqttConnectionProperties::authenticationData() const
void QMqttConnectionProperties::authenticationData(undefined4 *param_1,int *param_2)

{
  bool bVar1;
  int *piVar2;

  piVar2 = *(int **)(*param_2 + 0xc);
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

// 0x000ff234  QMqttConnectionProperties::setMaximumPacketSize(unsigned int)
void QMqttConnectionProperties::setMaximumPacketSize(undefined4 *param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int local_2c;
  int *local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;

  if (param_2 != 0) {
    piVar4 = (int *)*param_1;
    if ((piVar4 != (int *)0x0) && (*piVar4 != 1)) {
      QSharedDataPointer<QMqttConnectionPropertiesData>::detach_helper();
      piVar4 = (int *)*param_1;
    }
    piVar4[5] = param_2;
    return;
  }
  iVar3 = lcMqttConnection();
  if (*(char *)(iVar3 + 8) == '\0') {
    return;
  }
  iVar3 = lcMqttConnection();
  local_14 = *(undefined4 *)(iVar3 + 4);
  local_24 = 2;
  local_20 = param_2;
  local_1c = param_2;
  local_18 = param_2;
  QMessageLogger::debug(&local_2c,&local_24);
  iVar3 = local_2c;
  QString::fromUtf8_helper(&local_28,DAT_000ff37c + 0xff2a0,0x23);
  QTextStream::operator<<(iVar3,&local_28);
  if (*local_28 == 0) {
LAB_000ff30c:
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
      if (iVar3 + -1 == 0) goto LAB_000ff30c;
    }
    cVar1 = *(char *)(local_2c + 0x14);
  }
  if (cVar1 != '\0') {
    QTextStream::operator<<(local_2c,0x20);
  }
  QDebug::~QDebug(&local_2c);
  return;
}

// 0x000ff380  QMqttConnectionProperties::setSessionExpiryInterval(unsigned int)
void QMqttConnectionProperties::setSessionExpiryInterval(undefined4 *param_1,int param_2)

{
  int *piVar1;

  piVar1 = (int *)*param_1;
  if ((piVar1 != (int *)0x0) && (*piVar1 != 1)) {
    QSharedDataPointer<QMqttConnectionPropertiesData>::detach_helper();
    piVar1 = (int *)*param_1;
  }
  piVar1[4] = param_2;
  return;
}

// 0x000ff3b4  QMqttConnectionProperties::setMaximumTopicAlias(unsigned short)
void QMqttConnectionProperties::setMaximumTopicAlias(undefined4 *param_1,undefined2 param_2)

{
  int *piVar1;

  piVar1 = (int *)*param_1;
  if ((piVar1 != (int *)0x0) && (*piVar1 != 1)) {
    QSharedDataPointer<QMqttConnectionPropertiesData>::detach_helper();
    piVar1 = (int *)*param_1;
  }
  *(undefined2 *)((int)piVar1 + 0x1a) = param_2;
  return;
}

// 0x000ff3e8  QMqttConnectionProperties::setRequestResponseInformation(bool)
void QMqttConnectionProperties::setRequestResponseInformation
               (undefined4 *param_1,undefined1 param_2)

{
  int *piVar1;

  piVar1 = (int *)*param_1;
  if ((piVar1 != (int *)0x0) && (*piVar1 != 1)) {
    QSharedDataPointer<QMqttConnectionPropertiesData>::detach_helper();
    piVar1 = (int *)*param_1;
  }
  *(undefined1 *)(piVar1 + 7) = param_2;
  return;
}

// 0x000ff41c  QMqttConnectionProperties::setRequestProblemInformation(bool)
void QMqttConnectionProperties::setRequestProblemInformation
               (undefined4 *param_1,undefined1 param_2)

{
  int *piVar1;

  piVar1 = (int *)*param_1;
  if ((piVar1 != (int *)0x0) && (*piVar1 != 1)) {
    QSharedDataPointer<QMqttConnectionPropertiesData>::detach_helper();
    piVar1 = (int *)*param_1;
  }
  *(undefined1 *)((int)piVar1 + 0x1d) = param_2;
  return;
}

// 0x000ff450  QMqttConnectionProperties::setUserProperties(QMqttUserProperties const&)
void QMqttConnectionProperties::setUserProperties
               (undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;

  piVar6 = (int *)*param_1;
  if ((piVar6 != (int *)0x0) && (*piVar6 != 1)) {
    QSharedDataPointer<QMqttConnectionPropertiesData>::detach_helper();
    piVar6 = (int *)*param_1;
  }
  piVar2 = (int *)*param_2;
  if (piVar2 == (int *)piVar6[1]) {
    return;
  }
  if (*piVar2 == 0) {
    if ((*(byte *)((int)piVar2 + 0xb) & 0x80) == 0) {
      piVar2 = (int *)QArrayData::allocate(4,4,piVar2[1]);
      if (piVar2 == (int *)0x0) {
        qBadAlloc();
      }
    }
    else {
      piVar2 = (int *)QArrayData::allocate
                                (4,4,piVar2[2] & 0x7fffffff,0);
      if (piVar2 == (int *)0x0) {
        qBadAlloc();
      }
      *(byte *)((int)piVar2 + 0xb) = *(byte *)((int)piVar2 + 0xb) | 0x80;
    }
    if ((piVar2[2] & 0x7fffffffU) != 0) {
      iVar8 = *param_2;
      iVar4 = *(int *)(iVar8 + 4);
      iVar3 = iVar8 + *(int *)(iVar8 + 0xc);
      iVar8 = iVar8 + *(int *)(iVar8 + 0xc) + iVar4 * 4;
      iVar5 = (int)piVar2 + piVar2[3];
      if (iVar3 != iVar8) {
        do {
          iVar4 = iVar3 + 4;
          if (iVar5 != 0) {
            QMqttStringPair::QMqttStringPair(iVar5,iVar3);
          }
          iVar5 = iVar5 + 4;
          iVar3 = iVar4;
        } while (iVar8 != iVar4);
        iVar4 = *(int *)(*param_2 + 4);
      }
      piVar2[1] = iVar4;
    }
  }
  else if (*piVar2 != -1) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    DataMemoryBarrier(0xf);
    piVar2 = (int *)*param_2;
  }
  piVar7 = (int *)piVar6[1];
  piVar6[1] = (int)piVar2;
  if (*piVar7 != 0) {
    if (*piVar7 == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) {
      return;
    }
  }
  iVar4 = piVar7[3];
  iVar5 = piVar7[1];
  for (iVar3 = (int)piVar7 + iVar4; iVar3 != (int)piVar7 + iVar4 + iVar5 * 4; iVar3 = iVar3 + 4) {
    QMqttStringPair::~QMqttStringPair();
  }
  QArrayData::deallocate(piVar7,4,4,param_4);
  return;
}

// 0x000ff620  QMqttConnectionProperties::setAuthenticationMethod(QString const&)
void QMqttConnectionProperties::setAuthenticationMethod
               (undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;

  piVar1 = (int *)*param_1;
  if ((piVar1 != (int *)0x0) && (*piVar1 != 1)) {
    QSharedDataPointer<QMqttConnectionPropertiesData>::detach_helper();
    piVar1 = (int *)*param_1;
  }
  QString::operator=(piVar1 + 2,param_2);
  return;
}

// 0x000ff65c  QMqttConnectionProperties::setAuthenticationData(QByteArray const&)
void QMqttConnectionProperties::setAuthenticationData
               (undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;

  piVar1 = (int *)*param_1;
  if ((piVar1 != (int *)0x0) && (*piVar1 != 1)) {
    QSharedDataPointer<QMqttConnectionPropertiesData>::detach_helper();
    piVar1 = (int *)*param_1;
  }
  QByteArray::operator=(piVar1 + 3,param_2);
  return;
}

// 0x000ff698  QMqttConnectionProperties::setMaximumReceive(unsigned short)
void QMqttConnectionProperties::setMaximumReceive(undefined4 *param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int local_2c;
  int *local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;

  if (param_2 != 0) {
    piVar4 = (int *)*param_1;
    if ((piVar4 != (int *)0x0) && (*piVar4 != 1)) {
      QSharedDataPointer<QMqttConnectionPropertiesData>::detach_helper();
      piVar4 = (int *)*param_1;
    }
    *(short *)(piVar4 + 6) = (short)param_2;
    return;
  }
  iVar3 = lcMqttConnection();
  if (*(char *)(iVar3 + 8) == '\0') {
    return;
  }
  iVar3 = lcMqttConnection();
  local_14 = *(undefined4 *)(iVar3 + 4);
  local_24 = 2;
  local_20 = param_2;
  local_1c = param_2;
  local_18 = param_2;
  QMessageLogger::debug(&local_2c,&local_24);
  iVar3 = local_2c;
  QString::fromUtf8_helper(&local_28,DAT_000ff7e0 + 0xff704,0x27);
  QTextStream::operator<<(iVar3,&local_28);
  if (*local_28 == 0) {
LAB_000ff770:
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
      if (iVar3 + -1 == 0) goto LAB_000ff770;
    }
    cVar1 = *(char *)(local_2c + 0x14);
  }
  if (cVar1 != '\0') {
    QTextStream::operator<<(local_2c,0x20);
  }
  QDebug::~QDebug(&local_2c);
  return;
}
