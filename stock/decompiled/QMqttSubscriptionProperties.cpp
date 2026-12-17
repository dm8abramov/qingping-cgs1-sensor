// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00102c3c  QMqttSubscriptionProperties::QMqttSubscriptionProperties()
undefined4 * QMqttSubscriptionProperties::QMqttSubscriptionProperties(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  iVar2 = DAT_00102c94;
  piVar4 = (int *)operator new(0xc);
  iVar3 = DAT_00102c98;
  *piVar4 = 0;
  piVar4[1] = 0;
  piVar4[2] = *(int *)(iVar2 + 0x102c58 + iVar3);
  *param_1 = piVar4;
  DataMemoryBarrier(0xf);
  do {
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = *piVar4 + 1;
  DataMemoryBarrier(0xf);
  return param_1;
}

// 0x00102c9c  QMqttSubscriptionProperties::QMqttSubscriptionProperties(QMqttSubscriptionProperties const&)
void QMqttSubscriptionProperties::QMqttSubscriptionProperties(undefined4 *param_1,undefined4 *param_2)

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

// 0x00102ccc  QMqttSubscriptionProperties::operator=(QMqttSubscriptionProperties const&)
undefined4 * QMqttSubscriptionProperties::operator=(undefined4 *param_1,undefined4 *param_2)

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
LAB_00102d98:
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
        piVar3 = (int *)piVar6[2];
        goto LAB_00102d98;
      }
    }
    operator delete(piVar6);
  }
  return param_1;
}

// 0x00102de4  QMqttSubscriptionProperties::~QMqttSubscriptionProperties()
int * QMqttSubscriptionProperties::~QMqttSubscriptionProperties(int *param_1)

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
LAB_00102e78:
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
        piVar4 = *(int **)(iVar2 + 8);
        goto LAB_00102e78;
      }
    }
    operator delete(iVar2);
  }
  return param_1;
}

// 0x00102ec4  QMqttSubscriptionProperties::userProperties() const
int * QMqttSubscriptionProperties::userProperties(int *param_1,int *param_2)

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
  piVar4 = *(int **)(iVar8 + 8);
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
      iVar7 = *(int *)(iVar8 + 8);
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
        iVar3 = *(int *)(*(int *)(iVar8 + 8) + 4);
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
      piVar4 = *(int **)(iVar8 + 8);
    }
    *param_1 = (int)piVar4;
  }
  return param_1;
}

// 0x00103004  QMqttSubscriptionProperties::setUserProperties(QMqttUserProperties const&)
void QMqttSubscriptionProperties::setUserProperties
               (int *param_1,int *param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;

  piVar5 = (int *)*param_1;
  if ((piVar5 == (int *)0x0) || (*piVar5 == 1)) goto LAB_00103120;
  piVar5 = (int *)operator new(0xc);
  iVar10 = *param_1;
  *piVar5 = 0;
  piVar2 = *(int **)(iVar10 + 8);
  piVar5[1] = *(int *)(iVar10 + 4);
  if (*piVar2 == 0) {
    if ((*(byte *)((int)piVar2 + 0xb) & 0x80) == 0) {
      iVar3 = QArrayData::allocate(4,4,piVar2[1]);
      piVar5[2] = iVar3;
      if (iVar3 == 0) {
        qBadAlloc();
        iVar3 = piVar5[2];
      }
    }
    else {
      iVar3 = QArrayData::allocate
                        (4,4,piVar2[2] & 0x7fffffff,0);
      piVar5[2] = iVar3;
      if (iVar3 == 0) {
        qBadAlloc();
        iVar3 = piVar5[2];
      }
      *(byte *)(iVar3 + 0xb) = *(byte *)(iVar3 + 0xb) | 0x80;
    }
    if ((*(uint *)(iVar3 + 8) & 0x7fffffff) != 0) {
      iVar9 = *(int *)(iVar10 + 8);
      iVar8 = *(int *)(iVar9 + 4);
      iVar6 = iVar9 + *(int *)(iVar9 + 0xc);
      iVar9 = iVar9 + *(int *)(iVar9 + 0xc) + iVar8 * 4;
      iVar4 = iVar3 + *(int *)(iVar3 + 0xc);
      if (iVar6 != iVar9) {
        do {
          iVar6 = iVar6 + 4;
          if (iVar4 != 0) {
            QMqttStringPair::QMqttStringPair(iVar4);
          }
          iVar4 = iVar4 + 4;
        } while (iVar9 != iVar6);
        iVar3 = piVar5[2];
        iVar8 = *(int *)(*(int *)(iVar10 + 8) + 4);
      }
      *(int *)(iVar3 + 4) = iVar8;
    }
  }
  else {
    if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = *piVar2 + 1;
      DataMemoryBarrier(0xf);
      piVar2 = *(int **)(iVar10 + 8);
    }
    piVar5[2] = (int)piVar2;
  }
  DataMemoryBarrier(0xf);
  do {
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = *piVar5 + 1;
  DataMemoryBarrier(0xf);
  piVar2 = (int *)*param_1;
  DataMemoryBarrier(0xf);
  do {
    iVar10 = *piVar2;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = iVar10 + -1;
  DataMemoryBarrier(0xf);
  if ((iVar10 + -1 == 0) && (iVar10 = *param_1, iVar10 != 0)) {
    piVar2 = *(int **)(iVar10 + 8);
    if (*piVar2 == 0) {
LAB_00103388:
      iVar6 = piVar2[3];
      iVar8 = piVar2[1];
      for (iVar3 = (int)piVar2 + iVar6; iVar3 != (int)piVar2 + iVar6 + iVar8 * 4; iVar3 = iVar3 + 4)
      {
        QMqttStringPair::~QMqttStringPair();
      }
      QArrayData::deallocate(piVar2,4,4);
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
        piVar2 = *(int **)(iVar10 + 8);
        goto LAB_00103388;
      }
    }
    operator delete(iVar10);
  }
  *param_1 = (int)piVar5;
LAB_00103120:
  piVar2 = (int *)*param_2;
  if (piVar2 == (int *)piVar5[2]) {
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
      iVar3 = *(int *)(iVar8 + 4);
      iVar10 = iVar8 + *(int *)(iVar8 + 0xc);
      iVar8 = iVar8 + *(int *)(iVar8 + 0xc) + iVar3 * 4;
      iVar6 = (int)piVar2 + piVar2[3];
      if (iVar10 != iVar8) {
        do {
          iVar10 = iVar10 + 4;
          if (iVar6 != 0) {
            QMqttStringPair::QMqttStringPair(iVar6);
          }
          iVar6 = iVar6 + 4;
        } while (iVar8 != iVar10);
        iVar3 = *(int *)(*param_2 + 4);
      }
      piVar2[1] = iVar3;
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
  piVar7 = (int *)piVar5[2];
  piVar5[2] = (int)piVar2;
  if (*piVar7 != 0) {
    if (*piVar7 == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar10 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar10 + -1;
    DataMemoryBarrier(0xf);
    if (iVar10 + -1 != 0) {
      return;
    }
  }
  iVar3 = piVar7[3];
  iVar6 = piVar7[1];
  for (iVar10 = (int)piVar7 + iVar3; iVar10 != (int)piVar7 + iVar3 + iVar6 * 4; iVar10 = iVar10 + 4)
  {
    QMqttStringPair::~QMqttStringPair();
  }
  QArrayData::deallocate(piVar7,4,4);
  return;
}

// 0x001033f4  QMqttSubscriptionProperties::subscriptionIdentifier() const
undefined4 QMqttSubscriptionProperties::subscriptionIdentifier(int *param_1)

{
  return *(undefined4 *)(*param_1 + 4);
}

// 0x00103400  QMqttSubscriptionProperties::setSubscriptionIdentifier(unsigned int)
void QMqttSubscriptionProperties::setSubscriptionIdentifier(int *param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  piVar5 = (int *)*param_1;
  if ((piVar5 == (int *)0x0) || (*piVar5 == 1)) goto LAB_0010351c;
  piVar5 = (int *)operator new(0xc);
  iVar9 = *param_1;
  *piVar5 = 0;
  piVar2 = *(int **)(iVar9 + 8);
  piVar5[1] = *(int *)(iVar9 + 4);
  if (*piVar2 == 0) {
    if ((*(byte *)((int)piVar2 + 0xb) & 0x80) == 0) {
      iVar3 = QArrayData::allocate(4,4,piVar2[1]);
      piVar5[2] = iVar3;
      if (iVar3 == 0) {
        qBadAlloc();
        iVar3 = piVar5[2];
      }
    }
    else {
      iVar3 = QArrayData::allocate
                        (4,4,piVar2[2] & 0x7fffffff,0);
      piVar5[2] = iVar3;
      if (iVar3 == 0) {
        qBadAlloc();
        iVar3 = piVar5[2];
      }
      *(byte *)(iVar3 + 0xb) = *(byte *)(iVar3 + 0xb) | 0x80;
    }
    if ((*(uint *)(iVar3 + 8) & 0x7fffffff) != 0) {
      iVar7 = *(int *)(iVar9 + 8);
      iVar8 = *(int *)(iVar7 + 4);
      iVar4 = iVar7 + *(int *)(iVar7 + 0xc);
      iVar7 = iVar7 + *(int *)(iVar7 + 0xc) + iVar8 * 4;
      iVar6 = iVar3 + *(int *)(iVar3 + 0xc);
      if (iVar4 != iVar7) {
        do {
          iVar4 = iVar4 + 4;
          if (iVar6 != 0) {
            QMqttStringPair::QMqttStringPair(iVar6);
          }
          iVar6 = iVar6 + 4;
        } while (iVar7 != iVar4);
        iVar3 = piVar5[2];
        iVar8 = *(int *)(*(int *)(iVar9 + 8) + 4);
      }
      *(int *)(iVar3 + 4) = iVar8;
    }
  }
  else {
    if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = *piVar2 + 1;
      DataMemoryBarrier(0xf);
      piVar2 = *(int **)(iVar9 + 8);
    }
    piVar5[2] = (int)piVar2;
  }
  DataMemoryBarrier(0xf);
  do {
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = *piVar5 + 1;
  DataMemoryBarrier(0xf);
  piVar2 = (int *)*param_1;
  DataMemoryBarrier(0xf);
  do {
    iVar9 = *piVar2;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = iVar9 + -1;
  DataMemoryBarrier(0xf);
  if ((iVar9 + -1 == 0) && (iVar9 = *param_1, iVar9 != 0)) {
    piVar2 = *(int **)(iVar9 + 8);
    if (*piVar2 == 0) {
LAB_001035fc:
      iVar4 = piVar2[3];
      iVar8 = piVar2[1];
      for (iVar3 = (int)piVar2 + iVar4; iVar3 != (int)piVar2 + iVar4 + iVar8 * 4; iVar3 = iVar3 + 4)
      {
        QMqttStringPair::~QMqttStringPair();
      }
      QArrayData::deallocate(piVar2,4,4);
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
        piVar2 = *(int **)(iVar9 + 8);
        goto LAB_001035fc;
      }
    }
    operator delete(iVar9);
  }
  *param_1 = (int)piVar5;
LAB_0010351c:
  piVar5[1] = param_2;
  return;
}
