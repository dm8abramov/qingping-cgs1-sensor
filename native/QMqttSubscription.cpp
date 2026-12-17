// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x001024d0  QMqttSubscription::state() const
undefined4 QMqttSubscription::state(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 4) + 0x54);
}

// 0x001024dc  QMqttSubscription::topic() const
undefined4 QMqttSubscription::topic(undefined4 param_1,int param_2)

{
  QMqttTopicFilter::QMqttTopicFilter(param_1,*(int *)(param_2 + 4) + 0x44);
  return param_1;
}

// 0x001024f8  QMqttSubscription::qos() const
undefined1 QMqttSubscription::qos(int param_1)

{
  return *(undefined1 *)(*(int *)(param_1 + 4) + 0x5a);
}

// 0x00102504  QMqttSubscription::reason() const
void QMqttSubscription::reason(undefined4 *param_1,int param_2)

{
  bool bVar1;
  int *piVar2;

  piVar2 = *(int **)(*(int *)(param_2 + 4) + 0x48);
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

// 0x00102540  QMqttSubscription::reasonCode() const
undefined2 QMqttSubscription::reasonCode(int param_1)

{
  return *(undefined2 *)(*(int *)(param_1 + 4) + 0x58);
}

// 0x0010254c  QMqttSubscription::userProperties() const
int * QMqttSubscription::userProperties(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar8 = *(int *)(param_2 + 4);
  piVar4 = *(int **)(iVar8 + 0x4c);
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
      iVar7 = *(int *)(iVar8 + 0x4c);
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
        iVar3 = *(int *)(*(int *)(iVar8 + 0x4c) + 4);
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
      piVar4 = *(int **)(iVar8 + 0x4c);
    }
    *param_1 = (int)piVar4;
  }
  return param_1;
}

// 0x0010268c  QMqttSubscription::isSharedSubscription() const
undefined1 QMqttSubscription::isSharedSubscription(int param_1)

{
  return *(undefined1 *)(*(int *)(param_1 + 4) + 0x5b);
}

// 0x00102698  QMqttSubscription::sharedSubscriptionName() const
void QMqttSubscription::sharedSubscriptionName(undefined4 *param_1,int param_2)

{
  bool bVar1;
  int *piVar2;

  piVar2 = *(int **)(*(int *)(param_2 + 4) + 0x50);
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

// 0x001026d4  QMqttSubscription::setState(QMqttSubscription::SubscriptionState)
void QMqttSubscription::setState(int param_1,int param_2)

{
  if (*(int *)(*(int *)(param_1 + 4) + 0x54) == param_2) {
    return;
  }
  *(int *)(*(int *)(param_1 + 4) + 0x54) = param_2;
  QMqttSubscription::stateChanged();
  return;
}

// 0x001026ec  QMqttSubscription::unsubscribe()
void QMqttSubscription::unsubscribe(int param_1)

{
  QMqttClient::unsubscribe
            (*(undefined4 *)(*(int *)(param_1 + 4) + 0x40),*(int *)(param_1 + 4) + 0x44);
  return;
}

// 0x001026fc  QMqttSubscription::~QMqttSubscription()
int * QMqttSubscription::~QMqttSubscription(int *param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1[1] + 0x54);
  *param_1 = *(int *)(DAT_00102744 + 0x10270c + DAT_00102748) + 8;
  if (iVar1 == 2) {
    QMqttSubscription::unsubscribe();
  }
  QObject::~QObject(param_1);
  return param_1;
}

// 0x0010274c  QMqttSubscription::~QMqttSubscription()
undefined4 QMqttSubscription::~QMqttSubscription(undefined4 param_1)

{
  QMqttSubscription::~QMqttSubscription();
  operator delete(param_1);
  return param_1;
}

// 0x00102768  QMqttSubscription::setTopic(QMqttTopicFilter const&)
void QMqttSubscription::setTopic(int param_1)

{
  QMqttTopicFilter::operator=(*(int *)(param_1 + 4) + 0x44);
  return;
}

// 0x00102774  QMqttSubscription::setClient(QMqttClient*)
void QMqttSubscription::setClient(int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x40) = param_2;
  return;
}

// 0x00102780  QMqttSubscription::setQos(unsigned char)
void QMqttSubscription::setQos(int param_1,undefined1 param_2)

{
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x5a) = param_2;
  return;
}

// 0x0010278c  QMqttSubscription::setSharedSubscription(bool)
void QMqttSubscription::setSharedSubscription(int param_1,undefined1 param_2)

{
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x5b) = param_2;
  return;
}

// 0x00102798  QMqttSubscription::setSharedSubscriptionName(QString const&)
void QMqttSubscription::setSharedSubscriptionName(int param_1)

{
  QString::operator=(*(int *)(param_1 + 4) + 0x50);
  return;
}

// 0x001028dc  QMqttSubscription::QMqttSubscription(QObject*)
int * QMqttSubscription::QMqttSubscription(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = DAT_00102934;
  uVar2 = operator new(0x5c);
  QMqttSubscriptionPrivate::QMqttSubscriptionPrivate();
  QObject::QObject(param_1,uVar2,param_2);
  *param_1 = *(int *)(iVar1 + 0x1028fc + DAT_00102938) + 8;
  return param_1;
}

// 0x00269ca4  QMqttSubscription::metaObject() const
undefined4 QMqttSubscription::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_00269ccc + 0x269cb8 + DAT_00269cd0);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x00269cd4  QMqttSubscription::stateChanged(QMqttSubscription::SubscriptionState)
void QMqttSubscription::stateChanged
               (undefined4 param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = 0;
  local_14 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00269d18 + 0x269cec + DAT_00269d1c),0,&local_10);
  return;
}

// 0x00269d20  QMqttSubscription::qosChanged(unsigned char)
void QMqttSubscription::qosChanged(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_11;
  undefined4 local_10;
  undefined1 *local_c;

  local_c = &local_11;
  local_10 = 0;
  local_11 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00269d64 + 0x269d38 + DAT_00269d68),1,&local_10);
  return;
}

// 0x00269d6c  QMqttSubscription::messageReceived(QMqttMessage)
void QMqttSubscription::messageReceived(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 0;
  local_c = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00269da8 + 0x269d84 + DAT_00269dac),2,&local_10);
  return;
}

// 0x00269db0  QMqttSubscription::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void QMqttSubscription::qt_static_metacall
               (undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *local_1c;

  iVar5 = DAT_0026a204 + 0x269dcc;
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QMqttSubscription::stateChanged
                (param_1,*(undefined4 *)param_4[1]);
      return;
    case 1:
      QMqttSubscription::qosChanged(param_1,*(undefined1 *)param_4[1]);
      return;
    case 2:
      QMqttMessage::QMqttMessage(&local_1c,param_4[1]);
      QMqttSubscription::messageReceived(param_1,&local_1c);
      QMqttMessage::~QMqttMessage(&local_1c);
      return;
    case 3:
      QMqttSubscription::unsubscribe();
      return;
    default:
      return;
    }
  }
  if (param_2 == 0xc) {
    if ((param_3 != 2) || (*(int *)param_4[1] != 0)) {
LAB_00269eb8:
      *(undefined4 *)*param_4 = 0xffffffff;
      return;
    }
    piVar8 = (int *)*param_4;
    piVar7 = *(int **)(iVar5 + DAT_0026a218);
    iVar6 = *piVar7;
    DataMemoryBarrier(0xf);
    if (iVar6 != 0) goto LAB_0026a070;
    QMetaObject::normalizedType(&local_1c,DAT_0026a21c + 0x26a0b4);
    iVar6 = QMetaType::registerNormalizedType
                      (&local_1c,*(undefined4 *)(iVar5 + DAT_0026a220),
                       *(undefined4 *)(iVar5 + DAT_0026a224),4,0x303,
                       *(undefined4 *)(iVar5 + DAT_0026a228));
    if (*local_1c == 0) {
LAB_0026a1c8:
      QArrayData::deallocate(local_1c,1,4);
    }
    else if (*local_1c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_1c;
        bVar1 = (bool)hasExclusiveAccess(local_1c);
      } while (!bVar1);
      *local_1c = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_0026a1c8;
    }
    DataMemoryBarrier(0xf);
    *piVar7 = iVar6;
LAB_0026a070:
    *piVar8 = iVar6;
    return;
  }
  if (param_2 == 10) {
    piVar7 = (int *)param_4[1];
    iVar6 = *piVar7;
    if (iVar6 == *(int *)(iVar5 + DAT_0026a20c)) {
      uVar4 = 0;
      if (piVar7[1] != 0) {
        return;
      }
    }
    else {
      if (iVar6 != *(int *)(iVar5 + DAT_0026a210)) {
        if (iVar6 != *(int *)(iVar5 + DAT_0026a214)) {
          return;
        }
        if (piVar7[1] == 0) {
          *(undefined4 *)*param_4 = 2;
          return;
        }
        return;
      }
      if (piVar7[1] != 0) {
        return;
      }
      uVar4 = 1;
    }
    *(undefined4 *)*param_4 = uVar4;
    return;
  }
  if (param_2 == 0xb) {
    if (param_3 != 2) goto LAB_00269eb8;
    piVar8 = (int *)*param_4;
    piVar7 = *(int **)(iVar5 + DAT_0026a208);
    iVar6 = *piVar7;
    DataMemoryBarrier(0xf);
    if (iVar6 != 0) goto LAB_00269f54;
    QMetaObject::normalizedType(&local_1c,DAT_0026a22c + 0x26a14c);
    iVar6 = QMetaType::registerNormalizedType
                      (&local_1c,*(undefined4 *)(iVar5 + DAT_0026a230),
                       *(undefined4 *)(iVar5 + DAT_0026a234),4,0x107,0);
    if (*local_1c == 0) {
LAB_0026a1d8:
      QArrayData::deallocate(local_1c,1,4);
    }
    else if (*local_1c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_1c;
        bVar1 = (bool)hasExclusiveAccess(local_1c);
      } while (!bVar1);
      *local_1c = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_0026a1d8;
    }
    DataMemoryBarrier(0xf);
    *piVar7 = iVar6;
LAB_00269f54:
    *piVar8 = iVar6;
    return;
  }
  if (param_2 != 1) {
    return;
  }
  param_4 = (undefined4 *)*param_4;
  switch(param_3) {
  case 0:
    uVar4 = QMqttSubscription::state();
    *param_4 = uVar4;
    break;
  case 1:
    uVar2 = QMqttSubscription::qos();
    *(undefined1 *)param_4 = uVar2;
    break;
  case 2:
    QMqttSubscription::topic(&local_1c,param_1);
    piVar7 = (int *)*param_4;
    *param_4 = local_1c;
    local_1c = piVar7;
    QMqttTopicFilter::~QMqttTopicFilter(&local_1c);
    break;
  case 3:
    QMqttSubscription::reason(&local_1c,param_1);
    piVar7 = (int *)*param_4;
    *param_4 = local_1c;
    local_1c = piVar7;
    if (*piVar7 != 0) {
      if (*piVar7 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *piVar7 + -1;
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = iVar5;
LAB_00269e30:
      DataMemoryBarrier(0xf);
      if (iVar5 != 0) {
        return;
      }
    }
    goto LAB_00269e3c;
  case 4:
    uVar3 = QMqttSubscription::reasonCode();
    *(undefined2 *)param_4 = uVar3;
    break;
  case 5:
    uVar2 = QMqttSubscription::isSharedSubscription();
    *(undefined1 *)param_4 = uVar2;
    break;
  case 6:
    QMqttSubscription::sharedSubscriptionName(&local_1c,param_1);
    piVar7 = (int *)*param_4;
    *param_4 = local_1c;
    local_1c = piVar7;
    if (*piVar7 != 0) {
      if (*piVar7 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *piVar7 + -1;
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = iVar5;
      goto LAB_00269e30;
    }
LAB_00269e3c:
    QArrayData::deallocate(local_1c,2,4);
  }
  return;
}

// 0x0026a238  QMqttSubscription::qt_metacast(char const*)
undefined4
QMqttSubscription::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_0026a284 + 0x26a3cc));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x0026a288  QMqttSubscription::qt_metacall(QMetaObject::Call, int, void**)
int QMqttSubscription::qt_metacall
              (undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  bool bVar2;
  undefined4 uVar3;

  uVar3 = param_4;
  iVar1 = QObject::qt_metacall();
  if (-1 < iVar1) {
    if ((param_2 == 0) || (param_2 == 0xc)) {
      if (iVar1 < 4) {
        QMqttSubscription::qt_static_metacall
                  (param_1,param_2,iVar1,param_4,uVar3);
      }
      iVar1 = iVar1 + -4;
    }
    else {
      bVar2 = 10 < param_2;
      if (param_2 != 0xb) {
        bVar2 = 1 < param_2 - 1;
      }
      if (!bVar2 || (param_2 == 0xb || param_2 - 1 == 2)) {
        QMqttSubscription::qt_static_metacall
                  (param_1,param_2,iVar1,param_4,uVar3);
        iVar1 = iVar1 + -7;
      }
      else if ((((param_2 == 4) || (param_2 == 5)) || (param_2 == 6)) ||
              ((param_2 == 7 || (param_2 == 8)))) {
        return iVar1 + -7;
      }
    }
  }
  return iVar1;
}
