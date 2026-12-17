// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x001002b0  QMqttMessage::QMqttMessage()
undefined4 * QMqttMessage::QMqttMessage(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *local_1c;

  iVar4 = DAT_001003dc + 0x1002d0;
  piVar2 = (int *)operator new(0x18);
  iVar3 = DAT_001003e0;
  *piVar2 = 0;
  piVar2[1] = 0;
  piVar2[2] = 0;
  *(undefined2 *)(piVar2 + 3) = 0;
  *(undefined1 *)((int)piVar2 + 0xe) = 0;
  *(undefined1 *)((int)piVar2 + 0xf) = 0;
  *(undefined1 *)(piVar2 + 4) = 0;
  piVar2[5] = 0;
  piVar5 = *(int **)(iVar4 + iVar3);
  local_1c = piVar5;
  QMqttTopicName::QMqttTopicName(piVar2 + 1,&local_1c,iVar4);
  if (*local_1c != 0) {
    if (*local_1c == -1) goto LAB_00100358;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_1c;
      bVar1 = (bool)hasExclusiveAccess(local_1c);
    } while (!bVar1);
    *local_1c = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_00100358;
  }
  QArrayData::deallocate(local_1c,2,4);
LAB_00100358:
  piVar2[2] = (int)piVar5;
  *(undefined2 *)(piVar2 + 3) = 0;
  *(undefined1 *)((int)piVar2 + 0xe) = 0;
  *(undefined1 *)((int)piVar2 + 0xf) = 0;
  *(undefined1 *)(piVar2 + 4) = 0;
  QMqttPublishProperties::QMqttPublishProperties(piVar2 + 5);
  *param_1 = piVar2;
  DataMemoryBarrier(0xf);
  do {
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  DataMemoryBarrier(0xf);
  return param_1;
}

// 0x001003e4  QMqttMessage::QMqttMessage(QMqttMessage const&)
void QMqttMessage::QMqttMessage(undefined4 *param_1,undefined4 *param_2)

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

// 0x00100414  QMqttMessage::~QMqttMessage()
int * QMqttMessage::~QMqttMessage(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  piVar3 = (int *)*param_1;
  if (piVar3 == (int *)0x0) {
    return param_1;
  }
  DataMemoryBarrier(0xf);
  do {
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  DataMemoryBarrier(0xf);
  if (iVar2 + -1 != 0) {
    return param_1;
  }
  iVar2 = *param_1;
  if (iVar2 == 0) {
    return param_1;
  }
  QMqttPublishProperties::~QMqttPublishProperties(iVar2 + 0x14);
  piVar3 = *(int **)(iVar2 + 8);
  if (*piVar3 == 0) {
LAB_001004b8:
    QArrayData::deallocate(piVar3,1,4,0,param_4);
    QMqttTopicName::~QMqttTopicName(iVar2 + 4);
    operator delete(iVar2);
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
        piVar3 = *(int **)(iVar2 + 8);
        goto LAB_001004b8;
      }
    }
    QMqttTopicName::~QMqttTopicName(iVar2 + 4);
    operator delete(iVar2);
  }
  return param_1;
}

// 0x001004d8  QMqttMessage::operator=(QMqttMessage const&)
undefined4 *
QMqttMessage::operator=
          (undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;

  piVar5 = (int *)*param_1;
  piVar2 = (int *)*param_2;
  if (piVar2 == piVar5) {
    return param_1;
  }
  uVar3 = 0;
  if (piVar2 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    DataMemoryBarrier(0xf);
    uVar3 = *param_2;
    piVar5 = (int *)*param_1;
  }
  *param_1 = uVar3;
  if (piVar5 == (int *)0x0) {
    return param_1;
  }
  DataMemoryBarrier(0xf);
  do {
    iVar4 = *piVar5;
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = iVar4 + -1;
  DataMemoryBarrier(0xf);
  if (iVar4 + -1 != 0) {
    return param_1;
  }
  QMqttPublishProperties::~QMqttPublishProperties(piVar5 + 5);
  piVar2 = (int *)piVar5[2];
  if (*piVar2 == 0) {
LAB_001005ac:
    QArrayData::deallocate(piVar2,1,4,0,param_4);
    QMqttTopicName::~QMqttTopicName(piVar5 + 1);
    operator delete(piVar5);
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
        piVar2 = (int *)piVar5[2];
        goto LAB_001005ac;
      }
    }
    QMqttTopicName::~QMqttTopicName(piVar5 + 1);
    operator delete(piVar5);
  }
  return param_1;
}

// 0x001005cc  QMqttMessage::operator==(QMqttMessage const&) const
bool QMqttMessage::operator==(int *param_1,int *param_2)

{
  return *param_1 == *param_2;
}

// 0x001005e4  QMqttMessage::payload() const
int QMqttMessage::payload(int *param_1)

{
  return *param_1 + 8;
}

// 0x001005f0  QMqttMessage::qos() const
undefined1 QMqttMessage::qos(int *param_1)

{
  return *(undefined1 *)(*param_1 + 0xe);
}

// 0x001005fc  QMqttMessage::id() const
undefined2 QMqttMessage::id(int *param_1)

{
  return *(undefined2 *)(*param_1 + 0xc);
}

// 0x00100608  QMqttMessage::topic() const
undefined4 QMqttMessage::topic(undefined4 param_1,int *param_2)

{
  QMqttTopicName::QMqttTopicName(param_1,*param_2 + 4);
  return param_1;
}

// 0x00100624  QMqttMessage::duplicate() const
undefined1 QMqttMessage::duplicate(int *param_1)

{
  return *(undefined1 *)(*param_1 + 0xf);
}

// 0x00100630  QMqttMessage::retain() const
undefined1 QMqttMessage::retain(int *param_1)

{
  return *(undefined1 *)(*param_1 + 0x10);
}

// 0x0010063c  QMqttMessage::publishProperties() const
undefined4 QMqttMessage::publishProperties(undefined4 param_1,int *param_2)

{
  QMqttPublishProperties::QMqttPublishProperties(param_1,*param_2 + 0x14);
  return param_1;
}

// 0x00100658  QMqttMessage::QMqttMessage(QMqttTopicName const&, QByteArray const&, unsigned short, unsigned char, bool, bool)
int * QMqttMessage::QMqttMessage
                (int *param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
                undefined1 param_5,undefined1 param_6,undefined1 param_7)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *local_2c [2];

  iVar3 = DAT_001007e4 + 0x100688;
  piVar2 = (int *)operator new(0x18);
  iVar5 = DAT_001007e8;
  *piVar2 = 0;
  piVar4 = *(int **)(iVar3 + iVar5);
  local_2c[0] = piVar4;
  QMqttTopicName::QMqttTopicName(piVar2 + 1,local_2c,piVar4,iVar3);
  if (*local_2c[0] != 0) {
    if (*local_2c[0] == -1) goto LAB_00100710;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_2c[0];
      bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
    } while (!bVar1);
    *local_2c[0] = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 != 0) goto LAB_00100710;
  }
  QArrayData::deallocate(local_2c[0],2,4);
LAB_00100710:
  piVar2[2] = (int)piVar4;
  *(undefined2 *)(piVar2 + 3) = 0;
  *(undefined1 *)((int)piVar2 + 0xe) = 0;
  *(undefined1 *)((int)piVar2 + 0xf) = 0;
  *(undefined1 *)(piVar2 + 4) = 0;
  QMqttPublishProperties::QMqttPublishProperties(piVar2 + 5);
  *param_1 = (int)piVar2;
  DataMemoryBarrier(0xf);
  do {
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  DataMemoryBarrier(0xf);
  QMqttTopicName::operator=(*param_1 + 4,param_2);
  QByteArray::operator=(*param_1 + 8,param_3);
  iVar5 = *param_1;
  *(undefined1 *)(iVar5 + 0xe) = param_5;
  iVar3 = *param_1;
  *(undefined2 *)(iVar5 + 0xc) = param_4;
  *(undefined1 *)(iVar3 + 0xf) = param_6;
  *(undefined1 *)(iVar3 + 0x10) = param_7;
  return param_1;
}

// 0x00269a98  QMqttMessage::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void QMqttMessage::qt_static_metacall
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

  iVar5 = DAT_00269c90 + 0x269ab0;
  if (param_2 != 0xb) {
    if (param_2 != 1) {
      return;
    }
    param_4 = (undefined4 *)*param_4;
    switch(param_3) {
    case 0:
      QMqttMessage::topic(&local_1c,param_1);
      piVar7 = (int *)*param_4;
      *param_4 = local_1c;
      local_1c = piVar7;
      QMqttTopicName::~QMqttTopicName(&local_1c);
      return;
    case 1:
      uVar4 = QMqttMessage::payload();
      QByteArray::operator=(param_4,uVar4);
      return;
    case 2:
      uVar3 = QMqttMessage::id();
      *(undefined2 *)param_4 = uVar3;
      return;
    case 3:
      uVar2 = QMqttMessage::qos();
      *(undefined1 *)param_4 = uVar2;
      return;
    case 4:
      uVar2 = QMqttMessage::duplicate();
      *(undefined1 *)param_4 = uVar2;
      return;
    case 5:
      uVar2 = QMqttMessage::retain();
      *(undefined1 *)param_4 = uVar2;
      return;
    default:
      return;
    }
  }
  if (param_3 != 0) {
    *(undefined4 *)*param_4 = 0xffffffff;
    return;
  }
  piVar8 = (int *)*param_4;
  piVar7 = *(int **)(iVar5 + DAT_00269c94);
  iVar6 = *piVar7;
  DataMemoryBarrier(0xf);
  if (iVar6 != 0) goto LAB_00269b24;
  QMetaObject::normalizedType(&local_1c,DAT_00269c98 + 0x269bb0);
  iVar6 = QMetaType::registerNormalizedType
                    (&local_1c,*(undefined4 *)(iVar5 + DAT_00269c9c),
                     *(undefined4 *)(iVar5 + DAT_00269ca0),4,0x107,0);
  if (*local_1c == 0) {
LAB_00269c2c:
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
    if (iVar5 + -1 == 0) goto LAB_00269c2c;
  }
  DataMemoryBarrier(0xf);
  *piVar7 = iVar6;
LAB_00269b24:
  *piVar8 = iVar6;
  return;
}
