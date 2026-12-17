// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00105780  QMqttStringPair::QMqttStringPair()
undefined4 * QMqttStringPair::QMqttStringPair(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar4 = DAT_001057d8;
  piVar3 = (int *)operator new(0xc);
  iVar2 = DAT_001057dc;
  *piVar3 = 0;
  iVar4 = *(int *)(iVar4 + 0x10579c + iVar2);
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

// 0x001057e0  QMqttStringPair::QMqttStringPair(QString const&, QString const&)
undefined4 *
QMqttStringPair::QMqttStringPair(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int *piVar2;

  piVar2 = (int *)operator new(0xc);
  QMqttStringPairData::QMqttStringPairData(piVar2,param_2,param_3);
  *param_1 = piVar2;
  DataMemoryBarrier(0xf);
  do {
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  DataMemoryBarrier(0xf);
  return param_1;
}

// 0x0010583c  QMqttStringPair::QMqttStringPair(QMqttStringPair const&)
void QMqttStringPair::QMqttStringPair(undefined4 *param_1,undefined4 *param_2)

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

// 0x0010586c  QMqttStringPair::~QMqttStringPair()
int * QMqttStringPair::~QMqttStringPair
                (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  piVar3 = *(int **)(iVar2 + 8);
  if (*piVar3 == 0) {
LAB_00105958:
    QArrayData::deallocate(piVar3,2,4,0,param_4);
  }
  else if (*piVar3 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      piVar3 = *(int **)(iVar2 + 8);
      goto LAB_00105958;
    }
  }
  piVar3 = *(int **)(iVar2 + 4);
  if (*piVar3 == 0) {
LAB_00105940:
    QArrayData::deallocate(piVar3,2,4,0,param_4);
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
        piVar3 = *(int **)(iVar2 + 4);
        goto LAB_00105940;
      }
    }
    operator delete(iVar2);
  }
  return param_1;
}

// 0x00105968  QMqttStringPair::name() const
void QMqttStringPair::name(undefined4 *param_1,int *param_2)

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

// 0x001059a4  QMqttStringPair::setName(QString const&)
void QMqttStringPair::setName(int *param_1,undefined4 param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  piVar2 = (int *)*param_1;
  if ((piVar2 == (int *)0x0) || (*piVar2 == 1)) goto LAB_00105b28;
  piVar2 = (int *)operator new(0xc);
  iVar3 = *param_1;
  *piVar2 = 0;
  piVar4 = *(int **)(iVar3 + 4);
  piVar2[1] = (int)piVar4;
  if (1 < *piVar4 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar4 = *(int **)(iVar3 + 8);
  piVar2[2] = (int)piVar4;
  if (1 < *piVar4 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    DataMemoryBarrier(0xf);
  }
  DataMemoryBarrier(0xf);
  do {
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  DataMemoryBarrier(0xf);
  piVar4 = (int *)*param_1;
  DataMemoryBarrier(0xf);
  do {
    iVar3 = *piVar4;
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = iVar3 + -1;
  DataMemoryBarrier(0xf);
  if ((iVar3 + -1 == 0) && (iVar3 = *param_1, iVar3 != 0)) {
    piVar4 = *(int **)(iVar3 + 8);
    if (*piVar4 == 0) {
LAB_00105b48:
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
        piVar4 = *(int **)(iVar3 + 8);
        goto LAB_00105b48;
      }
    }
    piVar4 = *(int **)(iVar3 + 4);
    if (*piVar4 == 0) {
LAB_00105b38:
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
        piVar4 = *(int **)(iVar3 + 4);
        goto LAB_00105b38;
      }
    }
    operator delete(iVar3);
  }
  *param_1 = (int)piVar2;
LAB_00105b28:
  QString::operator=(piVar2 + 1,param_2);
  return;
}

// 0x00105b58  QMqttStringPair::value() const
void QMqttStringPair::value(undefined4 *param_1,int *param_2)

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

// 0x00105b94  QMqttStringPair::setValue(QString const&)
void QMqttStringPair::setValue(int *param_1,undefined4 param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  piVar2 = (int *)*param_1;
  if ((piVar2 == (int *)0x0) || (*piVar2 == 1)) goto LAB_00105d18;
  piVar2 = (int *)operator new(0xc);
  iVar3 = *param_1;
  *piVar2 = 0;
  piVar4 = *(int **)(iVar3 + 4);
  piVar2[1] = (int)piVar4;
  if (1 < *piVar4 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar4 = *(int **)(iVar3 + 8);
  piVar2[2] = (int)piVar4;
  if (1 < *piVar4 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    DataMemoryBarrier(0xf);
  }
  DataMemoryBarrier(0xf);
  do {
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  DataMemoryBarrier(0xf);
  piVar4 = (int *)*param_1;
  DataMemoryBarrier(0xf);
  do {
    iVar3 = *piVar4;
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = iVar3 + -1;
  DataMemoryBarrier(0xf);
  if ((iVar3 + -1 == 0) && (iVar3 = *param_1, iVar3 != 0)) {
    piVar4 = *(int **)(iVar3 + 8);
    if (*piVar4 == 0) {
LAB_00105d38:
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
        piVar4 = *(int **)(iVar3 + 8);
        goto LAB_00105d38;
      }
    }
    piVar4 = *(int **)(iVar3 + 4);
    if (*piVar4 == 0) {
LAB_00105d28:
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
        piVar4 = *(int **)(iVar3 + 4);
        goto LAB_00105d28;
      }
    }
    operator delete(iVar3);
  }
  *param_1 = (int)piVar2;
LAB_00105d18:
  QString::operator=(piVar2 + 2,param_2);
  return;
}

// 0x00105d48  QMqttStringPair::operator==(QMqttStringPair const&) const
void QMqttStringPair::operator==(undefined4 *param_1,undefined4 *param_2)

{
  QMqttStringPairData::operator==(*param_1,*param_2);
  return;
}

// 0x00105d54  QMqttStringPair::operator!=(QMqttStringPair const&) const
byte QMqttStringPair::operator!=(void)

{
  byte bVar1;

  bVar1 = QMqttStringPair::operator==();
  return bVar1 ^ 1;
}

// 0x00105d68  QMqttStringPair::operator=(QMqttStringPair const&)
undefined4 *
QMqttStringPair::operator=
          (undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;

  if (param_1 == param_2) {
    return param_1;
  }
  piVar2 = (int *)*param_2;
  piVar5 = (int *)*param_1;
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
  piVar2 = (int *)piVar5[2];
  if (*piVar2 == 0) {
LAB_00105e8c:
    QArrayData::deallocate(piVar2,2,4,0,param_4);
  }
  else if (*piVar2 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      piVar2 = (int *)piVar5[2];
      goto LAB_00105e8c;
    }
  }
  piVar2 = (int *)piVar5[1];
  if (*piVar2 == 0) {
LAB_00105e74:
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
        goto LAB_00105e74;
      }
    }
    operator delete(piVar5);
  }
  return param_1;
}
