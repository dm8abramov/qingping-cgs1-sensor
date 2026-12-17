// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x001008b0  QMqttPublishProperties::QMqttPublishProperties()
undefined4 * QMqttPublishProperties::QMqttPublishProperties(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  iVar5 = DAT_0010092c;
  piVar3 = (int *)operator new(0x24);
  iVar4 = DAT_00100930;
  *piVar3 = 0;
  iVar2 = DAT_00100934;
  iVar4 = *(int *)(iVar5 + 0x1008cc + iVar4);
  piVar3[4] = 0;
  piVar3[1] = iVar4;
  piVar3[2] = iVar4;
  piVar3[3] = iVar4;
  iVar5 = *(int *)(iVar5 + 0x1008cc + iVar2);
  piVar3[8] = iVar4;
  piVar3[5] = iVar5;
  piVar3[6] = 0;
  *(undefined2 *)(piVar3 + 7) = 0;
  *(undefined1 *)((int)piVar3 + 0x1e) = 0;
  *param_1 = piVar3;
  DataMemoryBarrier(0xf);
  do {
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + 1;
  DataMemoryBarrier(0xf);
  return param_1;
}

// 0x00100938  QMqttPublishProperties::QMqttPublishProperties(QMqttPublishProperties const&)
void QMqttPublishProperties::QMqttPublishProperties(undefined4 *param_1,undefined4 *param_2)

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

// 0x00100968  QMqttPublishProperties::operator=(QMqttPublishProperties const&)
undefined4 * QMqttPublishProperties::operator=(undefined4 *param_1,undefined4 *param_2)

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
  piVar3 = (int *)piVar6[8];
  if (*piVar3 == 0) {
LAB_00100b34:
    iVar2 = piVar3[3];
    iVar7 = piVar3[1];
    for (iVar5 = (int)piVar3 + iVar2; iVar5 != (int)piVar3 + iVar2 + iVar7 * 4; iVar5 = iVar5 + 4) {
      QMqttStringPair::~QMqttStringPair();
    }
    QArrayData::deallocate(piVar3,4,4);
    piVar3 = (int *)piVar6[5];
    iVar5 = *piVar3;
    if (iVar5 != 0) goto LAB_00100a34;
LAB_00100b84:
    QListData::dispose(piVar3);
    piVar3 = (int *)piVar6[3];
    iVar5 = *piVar3;
    if (iVar5 == 0) goto LAB_00100b98;
LAB_00100a74:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) {
        piVar3 = (int *)piVar6[3];
        goto LAB_00100b98;
      }
    }
    piVar3 = (int *)piVar6[2];
    iVar5 = *piVar3;
    if (iVar5 != 0) goto LAB_00100ab4;
LAB_00100bb4:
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
        piVar3 = (int *)piVar6[8];
        goto LAB_00100b34;
      }
    }
    piVar3 = (int *)piVar6[5];
    iVar5 = *piVar3;
    if (iVar5 == 0) goto LAB_00100b84;
LAB_00100a34:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) {
        piVar3 = (int *)piVar6[5];
        goto LAB_00100b84;
      }
    }
    piVar3 = (int *)piVar6[3];
    iVar5 = *piVar3;
    if (iVar5 != 0) goto LAB_00100a74;
LAB_00100b98:
    QArrayData::deallocate(piVar3,1,4);
    piVar3 = (int *)piVar6[2];
    iVar5 = *piVar3;
    if (iVar5 == 0) goto LAB_00100bb4;
LAB_00100ab4:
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
        goto LAB_00100bb4;
      }
    }
    piVar3 = (int *)piVar6[1];
    iVar5 = *piVar3;
  }
  if (iVar5 == 0) {
LAB_00100bd0:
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
        goto LAB_00100bd0;
      }
    }
    operator delete(piVar6);
  }
  return param_1;
}

// 0x00100be8  QMqttPublishProperties::~QMqttPublishProperties()
int * QMqttPublishProperties::~QMqttPublishProperties(int *param_1)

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
  piVar4 = *(int **)(iVar2 + 0x20);
  if (*piVar4 == 0) {
LAB_00100d7c:
    iVar3 = piVar4[3];
    iVar6 = piVar4[1];
    for (iVar5 = (int)piVar4 + iVar3; iVar5 != (int)piVar4 + iVar3 + iVar6 * 4; iVar5 = iVar5 + 4) {
      QMqttStringPair::~QMqttStringPair();
    }
    QArrayData::deallocate(piVar4,4,4);
    piVar4 = *(int **)(iVar2 + 0x14);
    iVar5 = *piVar4;
    if (iVar5 != 0) goto LAB_00100c7c;
LAB_00100dcc:
    QListData::dispose(piVar4);
    piVar4 = *(int **)(iVar2 + 0xc);
    iVar5 = *piVar4;
    if (iVar5 == 0) goto LAB_00100de0;
LAB_00100cbc:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) {
        piVar4 = *(int **)(iVar2 + 0xc);
        goto LAB_00100de0;
      }
    }
    piVar4 = *(int **)(iVar2 + 8);
    iVar5 = *piVar4;
    if (iVar5 != 0) goto LAB_00100cfc;
LAB_00100dfc:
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
        piVar4 = *(int **)(iVar2 + 0x20);
        goto LAB_00100d7c;
      }
    }
    piVar4 = *(int **)(iVar2 + 0x14);
    iVar5 = *piVar4;
    if (iVar5 == 0) goto LAB_00100dcc;
LAB_00100c7c:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) {
        piVar4 = *(int **)(iVar2 + 0x14);
        goto LAB_00100dcc;
      }
    }
    piVar4 = *(int **)(iVar2 + 0xc);
    iVar5 = *piVar4;
    if (iVar5 != 0) goto LAB_00100cbc;
LAB_00100de0:
    QArrayData::deallocate(piVar4,1,4);
    piVar4 = *(int **)(iVar2 + 8);
    iVar5 = *piVar4;
    if (iVar5 == 0) goto LAB_00100dfc;
LAB_00100cfc:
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
        goto LAB_00100dfc;
      }
    }
    piVar4 = *(int **)(iVar2 + 4);
    iVar5 = *piVar4;
  }
  if (iVar5 == 0) {
LAB_00100e18:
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
        goto LAB_00100e18;
      }
    }
    operator delete(iVar2);
  }
  return param_1;
}

// 0x00100e30  QMqttPublishProperties::availableProperties() const
undefined4 QMqttPublishProperties::availableProperties(int *param_1)

{
  return *(undefined4 *)(*param_1 + 0x18);
}

// 0x00100e3c  QMqttPublishProperties::payloadFormatIndicator() const
undefined1 QMqttPublishProperties::payloadFormatIndicator(int *param_1)

{
  return *(undefined1 *)(*param_1 + 0x1e);
}

// 0x00100e48  QMqttPublishProperties::messageExpiryInterval() const
undefined4 QMqttPublishProperties::messageExpiryInterval(int *param_1)

{
  return *(undefined4 *)(*param_1 + 0x10);
}

// 0x00100e54  QMqttPublishProperties::topicAlias() const
undefined2 QMqttPublishProperties::topicAlias(int *param_1)

{
  return *(undefined2 *)(*param_1 + 0x1c);
}

// 0x00100e60  QMqttPublishProperties::responseTopic() const
void QMqttPublishProperties::responseTopic(undefined4 *param_1,int *param_2)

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

// 0x00100e9c  QMqttPublishProperties::correlationData() const
void QMqttPublishProperties::correlationData(undefined4 *param_1,int *param_2)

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

// 0x00100ed8  QMqttPublishProperties::userProperties() const
int * QMqttPublishProperties::userProperties(int *param_1,int *param_2)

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
  piVar4 = *(int **)(iVar8 + 0x20);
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
      iVar7 = *(int *)(iVar8 + 0x20);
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
        iVar3 = *(int *)(*(int *)(iVar8 + 0x20) + 4);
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
      piVar4 = *(int **)(iVar8 + 0x20);
    }
    *param_1 = (int)piVar4;
  }
  return param_1;
}

// 0x00101018  QMqttPublishProperties::subscriptionIdentifiers() const
int * QMqttPublishProperties::subscriptionIdentifiers
                (int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  void *__dest;
  void *__src;
  size_t __n;
  int *piVar2;
  int iVar3;
  int iVar4;

  iVar4 = *param_2;
  piVar2 = *(int **)(iVar4 + 0x14);
  *param_1 = (int)piVar2;
  if (*piVar2 == 0) {
    QListData::detach(param_1,piVar2[1],0,piVar2,param_4);
    iVar3 = *param_1;
    iVar4 = *(int *)(iVar4 + 0x14);
    __dest = (void *)(iVar3 + (*(int *)(iVar3 + 8) + 4) * 4);
    __src = (void *)(iVar4 + (*(int *)(iVar4 + 8) + 4) * 4);
    if ((__dest != __src) &&
       (__n = (iVar3 + (*(int *)(iVar3 + 0xc) + 4) * 4) - (int)__dest, 3 < (int)__n)) {
      memcpy(__dest,__src,__n);
      return param_1;
    }
  }
  else if (*piVar2 != -1) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    DataMemoryBarrier(0xf);
  }
  return param_1;
}

// 0x001010b8  QMqttPublishProperties::contentType() const
void QMqttPublishProperties::contentType(undefined4 *param_1,int *param_2)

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

// 0x001015a8  QMqttPublishProperties::setPayloadFormatIndicator(QMqtt::PayloadFormatIndicator)
void QMqttPublishProperties::setPayloadFormatIndicator
               (undefined4 *param_1,undefined1 param_2)

{
  int *piVar1;

  piVar1 = (int *)*param_1;
  if ((piVar1 != (int *)0x0) && (*piVar1 != 1)) {
    QSharedDataPointer<QMqttPublishPropertiesData>::detach_helper();
    piVar1 = (int *)*param_1;
  }
  piVar1[6] = piVar1[6] | 1;
  if (*piVar1 != 1) {
    QSharedDataPointer<QMqttPublishPropertiesData>::detach_helper(param_1);
    piVar1 = (int *)*param_1;
  }
  *(undefined1 *)((int)piVar1 + 0x1e) = param_2;
  return;
}

// 0x00101600  QMqttPublishProperties::setMessageExpiryInterval(unsigned int)
void QMqttPublishProperties::setMessageExpiryInterval(undefined4 *param_1,int param_2)

{
  int *piVar1;

  piVar1 = (int *)*param_1;
  if ((piVar1 != (int *)0x0) && (*piVar1 != 1)) {
    QSharedDataPointer<QMqttPublishPropertiesData>::detach_helper();
    piVar1 = (int *)*param_1;
  }
  piVar1[6] = piVar1[6] | 2;
  if (*piVar1 != 1) {
    QSharedDataPointer<QMqttPublishPropertiesData>::detach_helper(param_1);
    piVar1 = (int *)*param_1;
  }
  piVar1[4] = param_2;
  return;
}

// 0x00101658  QMqttPublishProperties::setResponseTopic(QString const&)
void QMqttPublishProperties::setResponseTopic
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  undefined4 uVar1;
  int *piVar2;

  piVar2 = (int *)*param_1;
  if ((piVar2 != (int *)0x0) && (*piVar2 != 1)) {
    QSharedDataPointer<QMqttPublishPropertiesData>::detach_helper();
    piVar2 = (int *)*param_1;
  }
  piVar2[6] = piVar2[6] | 8;
  uVar1 = 1;
  if (*piVar2 != 1) {
    QSharedDataPointer<QMqttPublishPropertiesData>::detach_helper(param_1);
    piVar2 = (int *)*param_1;
    uVar1 = extraout_r2;
  }
  QString::operator=(piVar2 + 1,param_2,uVar1,param_4);
  return;
}

// 0x001016b8  QMqttPublishProperties::setContentType(QString const&)
void QMqttPublishProperties::setContentType
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  undefined4 uVar1;
  int *piVar2;

  piVar2 = (int *)*param_1;
  if ((piVar2 != (int *)0x0) && (*piVar2 != 1)) {
    QSharedDataPointer<QMqttPublishPropertiesData>::detach_helper();
    piVar2 = (int *)*param_1;
  }
  piVar2[6] = piVar2[6] | 0x80;
  uVar1 = 1;
  if (*piVar2 != 1) {
    QSharedDataPointer<QMqttPublishPropertiesData>::detach_helper(param_1);
    piVar2 = (int *)*param_1;
    uVar1 = extraout_r2;
  }
  QString::operator=(piVar2 + 2,param_2,uVar1,param_4);
  return;
}

// 0x00101718  QMqttPublishProperties::setCorrelationData(QByteArray const&)
void QMqttPublishProperties::setCorrelationData
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  undefined4 uVar1;
  int *piVar2;

  piVar2 = (int *)*param_1;
  if ((piVar2 != (int *)0x0) && (*piVar2 != 1)) {
    QSharedDataPointer<QMqttPublishPropertiesData>::detach_helper();
    piVar2 = (int *)*param_1;
  }
  piVar2[6] = piVar2[6] | 0x10;
  uVar1 = 1;
  if (*piVar2 != 1) {
    QSharedDataPointer<QMqttPublishPropertiesData>::detach_helper(param_1);
    piVar2 = (int *)*param_1;
    uVar1 = extraout_r2;
  }
  QByteArray::operator=(piVar2 + 3,param_2,uVar1,param_4);
  return;
}

// 0x00101778  QMqttPublishProperties::setUserProperties(QMqttUserProperties const&)
void QMqttPublishProperties::setUserProperties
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
    QSharedDataPointer<QMqttPublishPropertiesData>::detach_helper();
    piVar6 = (int *)*param_1;
  }
  piVar6[6] = piVar6[6] | 0x20;
  if (*piVar6 != 1) {
    QSharedDataPointer<QMqttPublishPropertiesData>::detach_helper(param_1);
    piVar6 = (int *)*param_1;
  }
  piVar2 = (int *)*param_2;
  if (piVar2 == (int *)piVar6[8]) {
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
  piVar7 = (int *)piVar6[8];
  piVar6[8] = (int)piVar2;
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

// 0x0010196c  QMqttPublishProperties::setTopicAlias(unsigned short)
void QMqttPublishProperties::setTopicAlias(undefined4 *param_1,int param_2)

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
      QSharedDataPointer<QMqttPublishPropertiesData>::detach_helper();
      piVar4 = (int *)*param_1;
    }
    piVar4[6] = piVar4[6] | 4;
    if (*piVar4 != 1) {
      QSharedDataPointer<QMqttPublishPropertiesData>::detach_helper(param_1);
      piVar4 = (int *)*param_1;
    }
    *(short *)(piVar4 + 7) = (short)param_2;
    return;
  }
  iVar3 = lcMqttClient();
  if (*(char *)(iVar3 + 8) == '\0') {
    return;
  }
  iVar3 = lcMqttClient();
  local_14 = *(undefined4 *)(iVar3 + 4);
  local_24 = 2;
  local_20 = param_2;
  local_1c = param_2;
  local_18 = param_2;
  QMessageLogger::debug(&local_2c,&local_24);
  iVar3 = local_2c;
  QString::fromUtf8_helper(&local_28,DAT_00101ad8 + 0x1019d8,0x2a);
  QTextStream::operator<<(iVar3,&local_28);
  if (*local_28 == 0) {
LAB_00101a44:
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
      if (iVar3 + -1 == 0) goto LAB_00101a44;
    }
    cVar1 = *(char *)(local_2c + 0x14);
  }
  if (cVar1 != '\0') {
    QTextStream::operator<<(local_2c,0x20);
  }
  QDebug::~QDebug(&local_2c);
  return;
}

// 0x00101adc  QMqttPublishProperties::setSubscriptionIdentifiers(QList<unsigned int> const&)
void QMqttPublishProperties::setSubscriptionIdentifiers(int *param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  size_t __n;
  int iVar8;
  int iVar9;
  int local_2c;
  int *local_28;
  int *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  iVar8 = *param_2;
  iVar9 = *(int *)(iVar8 + 8) + 4;
  piVar7 = (int *)(iVar8 + iVar9 * 4);
  piVar3 = (int *)(iVar8 + (*(int *)(iVar8 + 0xc) + 4) * 4);
  iVar5 = (int)piVar3 - (int)piVar7;
  iVar4 = iVar5 >> 4;
  if (0 < iVar4) {
    if (*(int *)(iVar8 + iVar9 * 4) != 0) {
      if (piVar7[1] == 0) {
        piVar7 = piVar7 + 1;
      }
      else if (piVar7[2] == 0) {
        piVar7 = piVar7 + 2;
      }
      else {
        piVar6 = piVar7;
        if (piVar7[3] != 0) {
          while( true ) {
            iVar4 = iVar4 + -1;
            piVar7 = piVar6 + 4;
            if (iVar4 == 0) break;
            if (piVar6[4] == 0) goto LAB_00101ca4;
            if (piVar6[5] == 0) {
              piVar7 = piVar6 + 5;
              goto LAB_00101ca4;
            }
            if (piVar6[6] == 0) {
              piVar7 = piVar6 + 6;
              goto LAB_00101ca4;
            }
            if (piVar6[7] == 0) {
              piVar7 = piVar6 + 7;
              goto LAB_00101ca4;
            }
            piVar6 = piVar7;
          }
          iVar5 = (int)piVar3 - (int)piVar7;
          goto LAB_00101ba4;
        }
        piVar7 = piVar7 + 3;
      }
    }
    goto LAB_00101ca4;
  }
LAB_00101ba4:
  iVar5 = iVar5 >> 2;
  if (iVar5 == 2) {
LAB_00101db0:
    if (*piVar7 == 0) {
LAB_00101ca4:
      if (piVar3 != piVar7) {
        iVar4 = lcMqttClient();
        if (*(char *)(iVar4 + 8) == '\0') {
          return;
        }
        iVar4 = lcMqttClient();
        local_14 = *(undefined4 *)(iVar4 + 4);
        local_24 = (int *)0x2;
        local_20 = 0;
        local_1c = 0;
        local_18 = 0;
        QMessageLogger::debug(&local_2c,&local_24);
        iVar4 = local_2c;
        QString::fromUtf8_helper(&local_28,DAT_00101e68 + 0x101d0c,0x36);
        QTextStream::operator<<(iVar4,&local_28);
        if (*local_28 == 0) {
LAB_00101d78:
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
            if (iVar4 + -1 == 0) goto LAB_00101d78;
          }
          cVar1 = *(char *)(local_2c + 0x14);
        }
        if (cVar1 != '\0') {
          QTextStream::operator<<(local_2c,0x20);
        }
        QDebug::~QDebug(&local_2c);
        return;
      }
      goto LAB_00101bbc;
    }
    piVar7 = piVar7 + 1;
LAB_00101dc0:
    if (*piVar7 == 0) goto LAB_00101ca4;
    piVar3 = (int *)*param_1;
  }
  else {
    if (iVar5 == 3) {
      if (*piVar7 == 0) goto LAB_00101ca4;
      piVar7 = piVar7 + 1;
      goto LAB_00101db0;
    }
    if (iVar5 == 1) goto LAB_00101dc0;
LAB_00101bbc:
    piVar3 = (int *)*param_1;
  }
  if ((piVar3 != (int *)0x0) && (*piVar3 != 1)) {
    QSharedDataPointer<QMqttPublishPropertiesData>::detach_helper(param_1);
    piVar3 = (int *)*param_1;
  }
  piVar3[6] = piVar3[6] | 0x40;
  if (*piVar3 != 1) {
    QSharedDataPointer<QMqttPublishPropertiesData>::detach_helper(param_1);
    piVar3 = (int *)*param_1;
  }
  local_24 = (int *)*param_2;
  if ((int *)piVar3[5] == local_24) {
    return;
  }
  if (*local_24 == 0) {
    QListData::detach(&local_24,local_24[1]);
    piVar7 = local_24 + local_24[2] + 4;
    piVar6 = (int *)(*param_2 + (*(int *)(*param_2 + 8) + 4) * 4);
    if ((piVar7 != piVar6) &&
       (__n = (int)local_24 + ((local_24[3] + 4) * 4 - (int)piVar7), 3 < (int)__n)) {
      memcpy(piVar7,piVar6,__n);
    }
  }
  else if (*local_24 != -1) {
    DataMemoryBarrier(0xf);
    do {
      bVar2 = (bool)hasExclusiveAccess(local_24);
    } while (!bVar2);
    *local_24 = *local_24 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar7 = (int *)piVar3[5];
  piVar3[5] = (int)local_24;
  if (*piVar7 == 0) {
LAB_00101c90:
    local_24 = piVar7;
    QListData::dispose(piVar7);
    return;
  }
  if (*piVar7 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar7;
      bVar2 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar2);
    *piVar7 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_00101c90;
  }
  return;
}
