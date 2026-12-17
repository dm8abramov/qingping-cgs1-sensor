// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00104db8  QMqttTopicName::QMqttTopicName(QString const&)
int * QMqttTopicName::QMqttTopicName(int *param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  iVar2 = DAT_00104e28;
  piVar4 = (int *)operator new(8);
  iVar3 = DAT_00104e2c;
  *piVar4 = 0;
  piVar4[1] = *(int *)(iVar2 + 0x104dd8 + iVar3);
  *param_1 = (int)piVar4;
  DataMemoryBarrier(0xf);
  do {
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = *piVar4 + 1;
  DataMemoryBarrier(0xf);
  QString::operator=(*param_1 + 4,param_2);
  return param_1;
}

// 0x00104e30  QMqttTopicName::QMqttTopicName(QMqttTopicName const&)
void QMqttTopicName::QMqttTopicName(undefined4 *param_1,undefined4 *param_2)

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

// 0x00104e60  QMqttTopicName::~QMqttTopicName()
int * QMqttTopicName::~QMqttTopicName(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  piVar5 = (int *)*param_1;
  if (piVar5 == (int *)0x0) {
    return param_1;
  }
  DataMemoryBarrier(0xf);
  do {
    iVar3 = *piVar5;
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = iVar3 + -1;
  DataMemoryBarrier(0xf);
  if (iVar3 + -1 != 0) {
    return param_1;
  }
  iVar3 = *param_1;
  if (iVar3 == 0) {
    return param_1;
  }
  piVar2 = *(int **)(iVar3 + 4);
  if (*piVar2 == 0) {
LAB_00104ef4:
    QArrayData::deallocate(piVar2,2,4,piVar5,param_4);
    operator delete(iVar3);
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
        piVar2 = *(int **)(iVar3 + 4);
        piVar5 = (int *)0x0;
        goto LAB_00104ef4;
      }
    }
    operator delete(iVar3);
  }
  return param_1;
}

// 0x00104f0c  QMqttTopicName::operator=(QMqttTopicName const&)
undefined4 *
QMqttTopicName::operator=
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
  piVar2 = (int *)piVar5[1];
  if (*piVar2 == 0) {
LAB_00104fd0:
    QArrayData::deallocate(piVar2,2,4,0,param_4);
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
        piVar2 = (int *)piVar5[1];
        goto LAB_00104fd0;
      }
    }
    operator delete(piVar5);
  }
  return param_1;
}

// 0x00104fe8  QMqttTopicName::name() const
void QMqttTopicName::name(undefined4 *param_1,int *param_2)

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

// 0x00105024  QMqttTopicName::setName(QString const&)
void QMqttTopicName::setName(int *param_1,undefined4 param_2)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  piVar2 = (int *)*param_1;
  if ((piVar2 == (int *)0x0) || (*piVar2 == 1)) goto LAB_00105134;
  piVar2 = (int *)operator new(8);
  iVar4 = *param_1;
  *piVar2 = 0;
  piVar3 = *(int **)(iVar4 + 4);
  piVar2[1] = (int)piVar3;
  if (1 < *piVar3 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    DataMemoryBarrier(0xf);
  }
  DataMemoryBarrier(0xf);
  do {
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  DataMemoryBarrier(0xf);
  piVar3 = (int *)*param_1;
  DataMemoryBarrier(0xf);
  do {
    iVar4 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar4 + -1;
  DataMemoryBarrier(0xf);
  if ((iVar4 + -1 == 0) && (iVar4 = *param_1, iVar4 != 0)) {
    piVar3 = *(int **)(iVar4 + 4);
    if (*piVar3 == 0) {
LAB_00105144:
      QArrayData::deallocate(piVar3,2,4);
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
        piVar3 = *(int **)(iVar4 + 4);
        goto LAB_00105144;
      }
    }
    operator delete(iVar4);
  }
  *param_1 = (int)piVar2;
LAB_00105134:
  QString::operator=(piVar2 + 1,param_2);
  return;
}

// 0x00105154  QMqttTopicName::isValid() const
bool QMqttTopicName::isValid(int *param_1)

{
  int iVar1;

  if (0xfffe < *(int *)(*(int *)(*param_1 + 4) + 4) - 1U) {
    return false;
  }
  iVar1 = QString::indexOf(*param_1 + 4,0x23,0,1);
  if ((iVar1 == -1) &&
     (iVar1 = QString::indexOf(*param_1 + 4,0x2b,0,1), iVar1 == -1
     )) {
    iVar1 = QString::indexOf(*param_1 + 4,0,0,1);
    return iVar1 == -1;
  }
  return false;
}

// 0x001051ec  QMqttTopicName::levelCount() const
int QMqttTopicName::levelCount
              (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *param_1;
  if (*(int *)(*(int *)(iVar1 + 4) + 4) == 0) {
    return 0;
  }
  iVar1 = QString::count(iVar1 + 4,0x2f,1,iVar1,param_4);
  return iVar1 + 1;
}

// 0x0010521c  QMqttTopicName::levels() const
undefined4 QMqttTopicName::levels(undefined4 param_1,int *param_2)

{
  QString::split(param_1,*param_2 + 4,0x2f,0,1);
  return param_1;
}

// 0x001055ac  QMqttTopicName::QMqttTopicName(QLatin1String const&)
int * QMqttTopicName::QMqttTopicName(int *param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  iVar2 = DAT_00105628;
  piVar4 = (int *)operator new(8);
  iVar3 = DAT_0010562c;
  *piVar4 = 0;
  piVar4[1] = *(int *)(iVar2 + 0x1055cc + iVar3);
  *param_1 = (int)piVar4;
  DataMemoryBarrier(0xf);
  do {
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = *piVar4 + 1;
  DataMemoryBarrier(0xf);
  QString::operator=(*param_1 + 4,*param_2,param_2[1]);
  return param_1;
}
