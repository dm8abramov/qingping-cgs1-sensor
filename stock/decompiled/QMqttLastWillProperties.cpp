// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x000fdd00  QMqttLastWillProperties::QMqttLastWillProperties()
undefined4 * QMqttLastWillProperties::QMqttLastWillProperties(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar4 = DAT_000fdd6c;
  piVar3 = (int *)operator new(0x20);
  iVar2 = DAT_000fdd70;
  *piVar3 = 0;
  iVar4 = *(int *)(iVar4 + 0xfdd1c + iVar2);
  piVar3[5] = 0;
  piVar3[1] = iVar4;
  piVar3[2] = iVar4;
  piVar3[3] = iVar4;
  piVar3[4] = iVar4;
  piVar3[6] = 0;
  *(undefined1 *)(piVar3 + 7) = 0;
  *param_1 = piVar3;
  DataMemoryBarrier(0xf);
  do {
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + 1;
  DataMemoryBarrier(0xf);
  return param_1;
}

// 0x000fdd74  QMqttLastWillProperties::QMqttLastWillProperties(QMqttLastWillProperties const&)
void QMqttLastWillProperties::QMqttLastWillProperties(undefined4 *param_1,undefined4 *param_2)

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

// 0x000fdda4  QMqttLastWillProperties::operator=(QMqttLastWillProperties const&)
undefined4 * QMqttLastWillProperties::operator=(undefined4 *param_1,undefined4 *param_2)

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
  piVar3 = (int *)piVar6[4];
  if (*piVar3 == 0) {
LAB_000fdf80:
    iVar2 = piVar3[3];
    iVar7 = piVar3[1];
    for (iVar5 = (int)piVar3 + iVar2; iVar5 != (int)piVar3 + iVar2 + iVar7 * 4; iVar5 = iVar5 + 4) {
      QMqttStringPair::~QMqttStringPair();
    }
    QArrayData::deallocate(piVar3,4,4);
  }
  else if (*piVar3 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      piVar3 = (int *)piVar6[4];
      goto LAB_000fdf80;
    }
  }
  piVar3 = (int *)piVar6[3];
  if (*piVar3 == 0) {
LAB_000fdf30:
    QArrayData::deallocate(piVar3,1,4);
    piVar3 = (int *)piVar6[2];
    iVar5 = *piVar3;
    if (iVar5 != 0) goto LAB_000fdeb0;
LAB_000fdf4c:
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
        goto LAB_000fdf30;
      }
    }
    piVar3 = (int *)piVar6[2];
    iVar5 = *piVar3;
    if (iVar5 == 0) goto LAB_000fdf4c;
LAB_000fdeb0:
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
        goto LAB_000fdf4c;
      }
    }
    piVar3 = (int *)piVar6[1];
    iVar5 = *piVar3;
  }
  if (iVar5 == 0) {
LAB_000fdf68:
    QArrayData::deallocate(piVar3,2,4);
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
        goto LAB_000fdf68;
      }
    }
    operator delete(piVar6);
  }
  return param_1;
}

// 0x000fdfc4  QMqttLastWillProperties::~QMqttLastWillProperties()
int * QMqttLastWillProperties::~QMqttLastWillProperties(int *param_1)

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
  piVar4 = *(int **)(iVar2 + 0x10);
  if (*piVar4 == 0) {
LAB_000fe168:
    iVar3 = piVar4[3];
    iVar6 = piVar4[1];
    for (iVar5 = (int)piVar4 + iVar3; iVar5 != (int)piVar4 + iVar3 + iVar6 * 4; iVar5 = iVar5 + 4) {
      QMqttStringPair::~QMqttStringPair();
    }
    QArrayData::deallocate(piVar4,4,4);
  }
  else if (*piVar4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      piVar4 = *(int **)(iVar2 + 0x10);
      goto LAB_000fe168;
    }
  }
  piVar4 = *(int **)(iVar2 + 0xc);
  if (*piVar4 == 0) {
LAB_000fe118:
    QArrayData::deallocate(piVar4,1,4);
    piVar4 = *(int **)(iVar2 + 8);
    iVar5 = *piVar4;
    if (iVar5 != 0) goto LAB_000fe098;
LAB_000fe134:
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
        goto LAB_000fe118;
      }
    }
    piVar4 = *(int **)(iVar2 + 8);
    iVar5 = *piVar4;
    if (iVar5 == 0) goto LAB_000fe134;
LAB_000fe098:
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
        goto LAB_000fe134;
      }
    }
    piVar4 = *(int **)(iVar2 + 4);
    iVar5 = *piVar4;
  }
  if (iVar5 == 0) {
LAB_000fe150:
    QArrayData::deallocate(piVar4,2,4);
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
        goto LAB_000fe150;
      }
    }
    operator delete(iVar2);
  }
  return param_1;
}

// 0x000fe1ac  QMqttLastWillProperties::willDelayInterval() const
undefined4 QMqttLastWillProperties::willDelayInterval(int *param_1)

{
  return *(undefined4 *)(*param_1 + 0x14);
}

// 0x000fe1b8  QMqttLastWillProperties::payloadFormatIndicator() const
undefined1 QMqttLastWillProperties::payloadFormatIndicator(int *param_1)

{
  return *(undefined1 *)(*param_1 + 0x1c);
}

// 0x000fe1c4  QMqttLastWillProperties::messageExpiryInterval() const
undefined4 QMqttLastWillProperties::messageExpiryInterval(int *param_1)

{
  return *(undefined4 *)(*param_1 + 0x18);
}

// 0x000fe1d0  QMqttLastWillProperties::contentType() const
void QMqttLastWillProperties::contentType(undefined4 *param_1,int *param_2)

{
  bool bVar1;
  int *piVar2;

  piVar2 = *(int **)(*param_2 + 4);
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

// 0x000fe20c  QMqttLastWillProperties::responseTopic() const
void QMqttLastWillProperties::responseTopic(undefined4 *param_1,int *param_2)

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

// 0x000fe248  QMqttLastWillProperties::correlationData() const
void QMqttLastWillProperties::correlationData(undefined4 *param_1,int *param_2)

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

// 0x000fe284  QMqttLastWillProperties::userProperties() const
int * QMqttLastWillProperties::userProperties(int *param_1,int *param_2)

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
  piVar4 = *(int **)(iVar8 + 0x10);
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
      iVar7 = *(int *)(iVar8 + 0x10);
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
        iVar3 = *(int *)(*(int *)(iVar8 + 0x10) + 4);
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
      piVar4 = *(int **)(iVar8 + 0x10);
    }
    *param_1 = (int)piVar4;
  }
  return param_1;
}

// 0x000fef14  QMqttLastWillProperties::setResponseTopic(QString const&)
void QMqttLastWillProperties::setResponseTopic
               (undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;

  piVar1 = (int *)*param_1;
  if ((piVar1 != (int *)0x0) && (*piVar1 != 1)) {
    QSharedDataPointer<QMqttLastWillPropertiesData>::detach_helper();
    piVar1 = (int *)*param_1;
  }
  QString::operator=(piVar1 + 2,param_2);
  return;
}

// 0x000fef50  QMqttLastWillProperties::setWillDelayInterval(unsigned int)
void QMqttLastWillProperties::setWillDelayInterval(undefined4 *param_1,int param_2)

{
  int *piVar1;

  piVar1 = (int *)*param_1;
  if ((piVar1 != (int *)0x0) && (*piVar1 != 1)) {
    QSharedDataPointer<QMqttLastWillPropertiesData>::detach_helper();
    piVar1 = (int *)*param_1;
  }
  piVar1[5] = param_2;
  return;
}

// 0x000fef84  QMqttLastWillProperties::setPayloadFormatIndicator(QMqtt::PayloadFormatIndicator)
void QMqttLastWillProperties::setPayloadFormatIndicator
               (undefined4 *param_1,undefined1 param_2)

{
  int *piVar1;

  piVar1 = (int *)*param_1;
  if ((piVar1 != (int *)0x0) && (*piVar1 != 1)) {
    QSharedDataPointer<QMqttLastWillPropertiesData>::detach_helper();
    piVar1 = (int *)*param_1;
  }
  *(undefined1 *)(piVar1 + 7) = param_2;
  return;
}

// 0x000fefb8  QMqttLastWillProperties::setMessageExpiryInterval(unsigned int)
void QMqttLastWillProperties::setMessageExpiryInterval(undefined4 *param_1,int param_2)

{
  int *piVar1;

  piVar1 = (int *)*param_1;
  if ((piVar1 != (int *)0x0) && (*piVar1 != 1)) {
    QSharedDataPointer<QMqttLastWillPropertiesData>::detach_helper();
    piVar1 = (int *)*param_1;
  }
  piVar1[6] = param_2;
  return;
}

// 0x000fefec  QMqttLastWillProperties::setContentType(QString const&)
void QMqttLastWillProperties::setContentType(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;

  piVar1 = (int *)*param_1;
  if ((piVar1 != (int *)0x0) && (*piVar1 != 1)) {
    QSharedDataPointer<QMqttLastWillPropertiesData>::detach_helper();
    piVar1 = (int *)*param_1;
  }
  QString::operator=(piVar1 + 1,param_2);
  return;
}

// 0x000ff028  QMqttLastWillProperties::setCorrelationData(QByteArray const&)
void QMqttLastWillProperties::setCorrelationData
               (undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;

  piVar1 = (int *)*param_1;
  if ((piVar1 != (int *)0x0) && (*piVar1 != 1)) {
    QSharedDataPointer<QMqttLastWillPropertiesData>::detach_helper();
    piVar1 = (int *)*param_1;
  }
  QByteArray::operator=(piVar1 + 3,param_2);
  return;
}

// 0x000ff064  QMqttLastWillProperties::setUserProperties(QMqttUserProperties const&)
void QMqttLastWillProperties::setUserProperties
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
    QSharedDataPointer<QMqttLastWillPropertiesData>::detach_helper();
    piVar6 = (int *)*param_1;
  }
  piVar2 = (int *)*param_2;
  if (piVar2 == (int *)piVar6[4]) {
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
  piVar7 = (int *)piVar6[4];
  piVar6[4] = (int)piVar2;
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
