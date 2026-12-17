// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x001010f4  QMqttMessageStatusProperties::QMqttMessageStatusProperties()
undefined4 * QMqttMessageStatusProperties::QMqttMessageStatusProperties(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar4 = DAT_00101150;
  piVar3 = (int *)operator new(0x10);
  iVar2 = DAT_00101154;
  *piVar3 = 0;
  iVar4 = *(int *)(iVar4 + 0x101110 + iVar2);
  *(undefined2 *)(piVar3 + 3) = 0;
  piVar3[1] = iVar4;
  piVar3[2] = iVar4;
  *param_1 = piVar3;
  DataMemoryBarrier(0xf);
  do {
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + 1;
  DataMemoryBarrier(0xf);
  return param_1;
}

// 0x00101158  QMqttMessageStatusProperties::operator=(QMqttMessageStatusProperties const&)
undefined4 * QMqttMessageStatusProperties::operator=(undefined4 *param_1,undefined4 *param_2)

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
  piVar3 = (int *)piVar6[2];
  if (*piVar3 == 0) {
LAB_001012b0:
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
      piVar3 = (int *)piVar6[2];
      goto LAB_001012b0;
    }
  }
  piVar3 = (int *)piVar6[1];
  if (*piVar3 == 0) {
LAB_00101264:
    iVar2 = piVar3[3];
    iVar7 = piVar3[1];
    for (iVar5 = (int)piVar3 + iVar2; iVar5 != (int)piVar3 + iVar2 + iVar7 * 4; iVar5 = iVar5 + 4) {
      QMqttStringPair::~QMqttStringPair();
    }
    QArrayData::deallocate(piVar3,4,4);
    operator delete(piVar6);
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
        piVar3 = (int *)piVar6[1];
        goto LAB_00101264;
      }
    }
    operator delete(piVar6);
  }
  return param_1;
}

// 0x001012c0  QMqttMessageStatusProperties::reasonCode() const
undefined2 QMqttMessageStatusProperties::reasonCode(int *param_1)

{
  return *(undefined2 *)(*param_1 + 0xc);
}

// 0x001012cc  QMqttMessageStatusProperties::reason() const
void QMqttMessageStatusProperties::reason(undefined4 *param_1,int *param_2)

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

// 0x00101308  QMqttMessageStatusProperties::userProperties() const
int * QMqttMessageStatusProperties::userProperties(int *param_1,int *param_2)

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

// 0x00101448  QMqttMessageStatusProperties::~QMqttMessageStatusProperties()
int * QMqttMessageStatusProperties::~QMqttMessageStatusProperties(int *param_1)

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
  piVar4 = *(int **)(iVar2 + 8);
  if (*piVar4 == 0) {
LAB_00101568:
    QArrayData::deallocate(piVar4,2,4);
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
      piVar4 = *(int **)(iVar2 + 8);
      goto LAB_00101568;
    }
  }
  piVar4 = *(int **)(iVar2 + 4);
  if (*piVar4 == 0) {
LAB_0010151c:
    iVar3 = piVar4[3];
    iVar6 = piVar4[1];
    for (iVar5 = (int)piVar4 + iVar3; iVar5 != (int)piVar4 + iVar3 + iVar6 * 4; iVar5 = iVar5 + 4) {
      QMqttStringPair::~QMqttStringPair();
    }
    QArrayData::deallocate(piVar4,4,4);
    operator delete(iVar2);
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
        piVar4 = *(int **)(iVar2 + 4);
        goto LAB_0010151c;
      }
    }
    operator delete(iVar2);
  }
  return param_1;
}

// 0x00101578  QMqttMessageStatusProperties::QMqttMessageStatusProperties(QMqttMessageStatusProperties const&)
void QMqttMessageStatusProperties::QMqttMessageStatusProperties(undefined4 *param_1,undefined4 *param_2)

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
