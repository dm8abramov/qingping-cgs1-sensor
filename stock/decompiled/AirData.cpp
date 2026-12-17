// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00123418  AirData::countDownDuration()
void AirData::countDownDuration(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x40) + -1;
  *(int *)(param_1 + 0x40) = iVar1;
  if (iVar1 < 1) {
    QTimer::stop(*(undefined4 *)(param_1 + 0x44));
    AirData::remainingTimeChanged(param_1);
    return;
  }
  AirData::remainingTimeChanged(param_1);
  return;
}

// 0x00123454  AirData::setValue(float)
void AirData::setValue(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined2 uStack_28;
  int *local_24;
  undefined4 local_20;
  undefined4 local_1c;

  *(undefined4 *)(param_2 + 0x14) = param_1;
  AirEvalution::getEvaluationInfo(&local_34,*(undefined4 *)(param_2 + 0x10))
  ;
  piVar3 = *(int **)(param_2 + 0x2c);
  *(undefined4 *)(param_2 + 0x1c) = local_34;
  *(undefined4 *)(param_2 + 0x20) = local_30;
  *(undefined4 *)(param_2 + 0x24) = uStack_2c;
  *(undefined2 *)(param_2 + 0x28) = uStack_28;
  *(int **)(param_2 + 0x2c) = local_24;
  *(undefined4 *)(param_2 + 0x30) = local_20;
  *(undefined4 *)(param_2 + 0x34) = local_1c;
  local_24 = piVar3;
  if (*piVar3 == 0) {
LAB_001234f4:
    QArrayData::deallocate(piVar3,2,4);
    AirData::valueChanged(param_2);
    return;
  }
  if (*piVar3 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001234f4;
  }
  AirData::valueChanged(param_2);
  return;
}

// 0x00123514  AirData::setState(AirState::State)
void AirData::setState(int param_1,int param_2)

{
  if (param_2 == *(int *)(param_1 + 0x38)) {
    return;
  }
  *(int *)(param_1 + 0x38) = param_2;
  AirData::stateChanged();
  AirData::valueChanged(param_1);
  return;
}

// 0x0012353c  AirData::setDuration(int)
void AirData::setDuration(int param_1,int param_2)

{
  *(int *)(param_1 + 0x3c) = param_2;
  *(int *)(param_1 + 0x40) = param_2;
  if (0 < param_2) {
    QTimer::start(*(undefined4 *)(param_1 + 0x44));
  }
  AirData::remainingTimeChanged(param_1);
  return;
}

// 0x00123568  AirData::getRemainingTimeString() const
undefined4 AirData::getRemainingTimeString(undefined4 param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *local_34;
  int *local_30;
  int *local_2c [2];

  if (*(int *)(param_2 + 0x40) < 0xe10) {
    local_30 = (int *)QString::fromAscii_helper(DAT_00123928 + 0x12359c,5);
    iVar3 = *(int *)(param_2 + 0x40) / 0x3c;
    QString::arg(local_2c,&local_30,iVar3,iVar3 >> 0x1f,2,10,0x30);
    iVar3 = *(int *)(param_2 + 0x40) % 0x3c;
    QString::arg(param_1,local_2c,iVar3,iVar3 >> 0x1f,2,10,0x30);
    if (*local_2c[0] == 0) {
LAB_001238dc:
      QArrayData::deallocate(local_2c[0],2,4);
    }
    else if (*local_2c[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_2c[0];
        bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
      } while (!bVar1);
      *local_2c[0] = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001238dc;
    }
    piVar2 = local_30;
    if (*local_30 != 0) {
      if (*local_30 == -1) {
        return param_1;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 != 0) {
        return param_1;
      }
    }
    goto LAB_00123898;
  }
  local_34 = (int *)QString::fromAscii_helper(DAT_0012392c + 0x1236d8,8);
  iVar3 = *(int *)(param_2 + 0x40) / 0xe10;
  QString::arg(&local_30,&local_34,iVar3,iVar3 >> 0x1f,2,10,0x30);
  iVar3 = (*(int *)(param_2 + 0x40) % 0xe10) / 0x3c;
  QString::arg(local_2c,&local_30,iVar3,iVar3 >> 0x1f,2,10,0x30);
  iVar3 = *(int *)(param_2 + 0x40) % 0x3c;
  QString::arg(param_1,local_2c,iVar3,iVar3 >> 0x1f,2,10,0x30);
  if (*local_2c[0] == 0) {
LAB_001238b0:
    QArrayData::deallocate(local_2c[0],2,4);
    iVar3 = *local_30;
    if (iVar3 != 0) goto LAB_00123828;
LAB_001238cc:
    QArrayData::deallocate(local_30,2,4);
  }
  else {
    if (*local_2c[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_2c[0];
        bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
      } while (!bVar1);
      *local_2c[0] = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001238b0;
    }
    iVar3 = *local_30;
    if (iVar3 == 0) goto LAB_001238cc;
LAB_00123828:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001238cc;
    }
  }
  piVar2 = local_34;
  if (*local_34 == 0) {
LAB_00123898:
    QArrayData::deallocate(piVar2,2,4);
    return param_1;
  }
  if (*local_34 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_34;
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_00123898;
  }
  return param_1;
}

// 0x00123930  AirData::refresh()
void AirData::refresh(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined2 uStack_28;
  int *local_24;
  undefined4 local_20;
  undefined4 local_1c;

  uVar2 = *(undefined4 *)(param_1 + 0x10);
  switch(uVar2) {
  case 4:
    piVar4 = (int *)GlobalController::getInstance();
    uVar2 = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(*piVar4 + 0x28);
    goto LAB_00123994;
  case 5:
    *(undefined4 *)(param_1 + 0x18) = 0x3007;
    goto LAB_00123994;
  case 6:
    break;
  case 7:
    *(undefined4 *)(param_1 + 0x18) = 0x3006;
    goto LAB_00123994;
  case 8:
    break;
  case 9:
    break;
  case 10:
    *(undefined4 *)(param_1 + 0x18) = 0x3003;
    goto LAB_00123994;
  case 0xb:
    break;
  case 0xc:
    break;
  case 0xd:
    break;
  case 0xe:
    break;
  case 0xf:
    piVar4 = (int *)GlobalController::getInstance();
    uVar2 = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(*piVar4 + 0x2c);
    goto LAB_00123994;
  }
  *(undefined4 *)(param_1 + 0x18) = 0x3000;
LAB_00123994:
  AirEvalution::getEvaluationInfo
            (*(undefined4 *)(param_1 + 0x14),&local_34,uVar2);
  piVar4 = *(int **)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x1c) = local_34;
  *(undefined4 *)(param_1 + 0x20) = local_30;
  *(undefined4 *)(param_1 + 0x24) = uStack_2c;
  *(undefined2 *)(param_1 + 0x28) = uStack_28;
  *(int **)(param_1 + 0x2c) = local_24;
  *(undefined4 *)(param_1 + 0x30) = local_20;
  *(undefined4 *)(param_1 + 0x34) = local_1c;
  local_24 = piVar4;
  if (*piVar4 != 0) {
    if (*piVar4 == -1) goto LAB_00123a14;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_00123a14;
  }
  QArrayData::deallocate(piVar4,2,4);
LAB_00123a14:
  AirData::valueChanged(param_1);
  AirData::evalutionListChanged(param_1);
  return;
}

// 0x00123a88  AirData::getUnitString() const
undefined4 * AirData::getUnitString(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;

  switch(*(undefined4 *)(param_2 + 0x18)) {
  case 0x3001:
    uVar1 = QString::fromAscii_helper(PTR_LAB_00123ba8 + 0x123af0,3);
    *param_1 = uVar1;
    return param_1;
  case 0x3002:
    uVar1 = QString::fromAscii_helper(PTR_LAB_00123bac + 0x123b0c,3);
    *param_1 = uVar1;
    return param_1;
  case 0x3003:
    uVar1 = QString::fromAscii_helper(PTR_LAB_00123bb0 + 0x123b28,7);
    *param_1 = uVar1;
    return param_1;
  case 0x3004:
    uVar1 = QString::fromAscii_helper(PTR_LAB_00123bb4 + 0x123b44,6);
    *param_1 = uVar1;
    return param_1;
  case 0x3005:
    uVar1 = QString::fromAscii_helper(PTR_LAB_00123bb8 + 0x123b60,3);
    *param_1 = uVar1;
    return param_1;
  case 0x3006:
    uVar1 = QString::fromAscii_helper(PTR_LAB_00123bbc + 0x123b7c,3);
    *param_1 = uVar1;
    return param_1;
  case 0x3007:
    uVar1 = QString::fromAscii_helper(DAT_00123ba4 + 0x123ad4,1);
    *param_1 = uVar1;
    return param_1;
  default:
    uVar1 = QString::fromAscii_helper(DAT_00123bc0 + 0x123b98,0);
    *param_1 = uVar1;
    return param_1;
  }
}

// 0x00123bc4  AirData::getValueString() const
undefined4 * AirData::getValueString(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  double dVar4;

  if (*(int *)(param_2 + 0x38) == 0x2001) {
    fVar3 = *(float *)(param_2 + 0x14);
    if (fVar3 == DAT_00123d98) {
      uVar1 = QString::fromAscii_helper(DAT_00123da4 + 0x123c9c,1);
      *param_1 = uVar1;
      return param_1;
    }
  }
  else if ((*(int *)(param_2 + 0x38) - 0x2004U < 2) ||
          (fVar3 = *(float *)(param_2 + 0x14), fVar3 == DAT_00123d98)) {
    uVar1 = QString::fromAscii_helper(DAT_00123da8 + 0x123cb8,2);
    *param_1 = uVar1;
    return param_1;
  }
  iVar2 = *(int *)(param_2 + 0x10);
  if (iVar2 == 5) {
LAB_00123c5c:
    QString::number(SUB84((double)fVar3,0),param_1,0x66,1);
    return param_1;
  }
  if (iVar2 == 0xf) {
    if (*(int *)(param_2 + 0x18) == 0x3006) {
      QString::number(SUB84((double)(fVar3 / DAT_00123da0),0),param_1,0x66,3);
      return param_1;
    }
    if (*(int *)(param_2 + 0x18) == 0x3004) {
      if ((fVar3 == DAT_00123d9c) || (10.0 <= (float)((double)fVar3 / DAT_00123d80))) {
        uVar1 = (undefined4)DAT_00123d78;
      }
      else {
        dVar4 = (double)(float)((double)fVar3 / DAT_00123d80);
        if (dVar4 < DAT_00123d88) {
          dVar4 = DAT_00123d90;
        }
        uVar1 = SUB84(dVar4,0);
      }
      QString::number(uVar1,param_1,0x66,3);
      return param_1;
    }
  }
  else if (iVar2 == 4) {
    if (*(int *)(param_2 + 0x18) == 0x3002) {
      fVar3 = (float)(DAT_00123d70 + (double)fVar3 * DAT_00123d68);
    }
    goto LAB_00123c5c;
  }
  QString::number(SUB84((double)fVar3,0),param_1,0x66,0);
  return param_1;
}

// 0x00123dac  AirData::getEvalutionColor() const
undefined4 * AirData::getEvalutionColor(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = *(int *)(param_2 + 0x38);
  if ((iVar4 == 0x2001) || ((0x2000 < iVar4 && (iVar4 - 0x2003U < 3)))) {
    QColor::setRgb(param_1,0xff,0xff,0xff,0x80);
    return param_1;
  }
  uVar1 = *(undefined4 *)(param_2 + 0x20);
  uVar2 = *(undefined4 *)(param_2 + 0x24);
  uVar3 = *(undefined4 *)(param_2 + 0x28);
  *param_1 = *(undefined4 *)(param_2 + 0x1c);
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  *(short *)(param_1 + 3) = (short)uVar3;
  return param_1;
}

// 0x00123e30  AirData::getEvalutionDescription() const
undefined4 * AirData::getEvalutionDescription(undefined4 *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *local_18;
  int *local_14;

  iVar4 = DAT_00124140 + 0x123e44;
  switch(*(undefined4 *)(param_2 + 0x38)) {
  case 0x2001:
    QMetaObject::tr
              (&local_18,*(undefined4 *)(iVar4 + DAT_00124148),DAT_00124158 + 0x123fc8,0,0xffffffff)
    ;
    *param_1 = local_18;
    if (1 < *local_18 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_18);
      } while (!bVar1);
      *local_18 = *local_18 + 1;
      DataMemoryBarrier(0xf);
    }
    QString::fromUtf8_helper(&local_14,DAT_0012415c + 0x12401c,3);
    QString::append(param_1,&local_14);
    if (*local_14 == 0) {
LAB_001240f8:
      QArrayData::deallocate(local_14,2,4);
    }
    else if (*local_14 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_14;
        bVar1 = (bool)hasExclusiveAccess(local_14);
      } while (!bVar1);
      *local_14 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001240f8;
    }
    if (*local_18 == 0) goto LAB_001240a8;
    if (*local_18 == -1) {
      return param_1;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_18 + -1;
      bVar1 = (bool)hasExclusiveAccess(local_18);
    } while (!bVar1);
    *local_18 = iVar4;
    break;
  case 0x2002:
  default:
    piVar3 = *(int **)(param_2 + 0x2c);
    *param_1 = piVar3;
    if (*piVar3 + 1U < 2) {
      return param_1;
    }
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    DataMemoryBarrier(0xf);
    return param_1;
  case 0x2003:
    QMetaObject::tr
              (&local_18,*(undefined4 *)(iVar4 + DAT_00124148),DAT_00124150 + 0x123ed4,0,0xffffffff)
    ;
    *param_1 = local_18;
    if (1 < *local_18 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_18);
      } while (!bVar1);
      *local_18 = *local_18 + 1;
      DataMemoryBarrier(0xf);
    }
    QString::fromUtf8_helper(&local_14,DAT_00124154 + 0x123f28,3);
    QString::append(param_1,&local_14);
    if (*local_14 == 0) {
LAB_00124108:
      QArrayData::deallocate(local_14,2,4);
    }
    else if (*local_14 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_14;
        bVar1 = (bool)hasExclusiveAccess(local_14);
      } while (!bVar1);
      *local_14 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00124108;
    }
    if (*local_18 == 0) goto LAB_001240a8;
    if (*local_18 == -1) {
      return param_1;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_18 + -1;
      bVar1 = (bool)hasExclusiveAccess(local_18);
    } while (!bVar1);
    *local_18 = iVar4;
    break;
  case 0x2004:
    iVar2 = DAT_0012414c + 0x123eb4;
    goto LAB_00123e80;
  case 0x2005:
    iVar2 = DAT_00124144 + 0x123e84;
LAB_00123e80:
    QMetaObject::tr(param_1,*(undefined4 *)(iVar4 + DAT_00124148),iVar2,0,0xffffffff);
    return param_1;
  }
  DataMemoryBarrier(0xf);
  if (iVar4 != 0) {
    return param_1;
  }
LAB_001240a8:
  QArrayData::deallocate(local_18,2,4);
  return param_1;
}

// 0x00124160  AirData::getEvalutionDataList()
int * AirData::getEvalutionDataList(int *param_1,int param_2)

{
  bool bVar1;
  void *__dest;
  void *__src;
  size_t __n;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *local_64;
  int *local_60;
  int *local_5c;
  int *local_58;
  int local_54;
  int iStack_50;
  undefined4 uStack_4c;
  int *local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined2 local_3c;
  int *local_38;
  int local_34;
  int iStack_30;

  piVar2 = *(int **)(param_2 + 8);
  iVar6 = piVar2[3];
  iVar8 = DAT_001245d0 + 0x12419c;
  piVar5 = piVar2 + piVar2[2] + 4;
  if (piVar2 + piVar2[2] + 4 != piVar2 + iVar6 + 4) {
    do {
      piVar4 = piVar5 + 1;
      if ((int *)*piVar5 != (int *)0x0) {
        (**(code **)(*(int *)*piVar5 + 0x10))();
      }
      piVar5 = piVar4;
    } while (piVar2 + iVar6 + 4 != piVar4);
    piVar2 = *(int **)(param_2 + 8);
  }
  piVar5 = *(int **)(iVar8 + DAT_001245d4);
  *(int **)(param_2 + 8) = piVar5;
  if (*piVar2 == 0) {
LAB_0012452c:
    QListData::dispose(piVar2);
  }
  else if (*piVar2 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_0012452c;
  }
  if (*piVar5 != 0) {
    if (*piVar5 == -1) goto LAB_0012424c;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 != 0) goto LAB_0012424c;
  }
  QListData::dispose(piVar5);
LAB_0012424c:
  local_64 = piVar5;
  AirEvalution::getEvaluationQueue(&local_60,*(undefined4 *)(param_2 + 0x10))
  ;
  local_48 = local_64;
  local_64 = local_60;
  local_60 = piVar5;
  QList<AirEvalution::evaluationInfo>::~QList(&local_48);
  QList<AirEvalution::evaluationInfo>::~QList(&local_60);
  iVar6 = local_64[2];
  if (0 < local_64[3] - iVar6) {
    iVar9 = DAT_001245d8 + 0x1242bc;
    iVar7 = 0;
    do {
      puVar3 = (undefined4 *)local_64[iVar7 + iVar6 + 4];
      local_48 = (int *)*puVar3;
      local_44 = puVar3[1];
      uStack_40 = puVar3[2];
      local_3c = (undefined2)puVar3[3];
      local_38 = (int *)puVar3[4];
      if (1 < *local_38 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = *local_38 + 1;
        DataMemoryBarrier(0xf);
      }
      local_34 = (int)*(undefined8 *)(puVar3 + 5);
      iStack_30 = (int)((ulonglong)*(undefined8 *)(puVar3 + 5) >> 0x20);
      piVar5 = (int *)operator new(0x24);
      QObject::QObject(piVar5,0);
      *piVar5 = *(int *)(iVar8 + DAT_001245dc) + 8;
      QColor::invalidate(piVar5 + 2);
      iVar6 = DAT_001245e4;
      piVar5[6] = *(int *)(iVar8 + DAT_001245e0);
      QMetaObject::tr(&local_5c,*(undefined4 *)(iVar8 + iVar6),iVar9,0,0xffffffff);
      piVar2 = (int *)piVar5[6];
      piVar5[6] = (int)local_5c;
      local_5c = piVar2;
      if (*piVar2 == 0) {
LAB_001244a8:
        QArrayData::deallocate(piVar2,2,4);
      }
      else if (*piVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *piVar2;
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_001244a8;
      }
      QColor::setRgb(&local_58,0xff,0xff,0xff,0x80);
      piVar5[2] = (int)local_58;
      piVar5[3] = local_54;
      piVar5[4] = iStack_50;
      *(short *)(piVar5 + 5) = (short)uStack_4c;
      QColor::operator=(piVar5 + 2,&local_48);
      QString::operator=(piVar5 + 6,&local_38);
      piVar5[7] = local_34;
      piVar5[8] = iStack_30;
      local_58 = piVar5;
      QList<QObject*>::append(param_2 + 8,&local_58);
      if (*local_38 == 0) {
LAB_001244bc:
        QArrayData::deallocate(local_38,2,4);
      }
      else if (*local_38 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_001244bc;
      }
      iVar7 = iVar7 + 1;
      iVar6 = local_64[2];
    } while (iVar7 < local_64[3] - iVar6);
  }
  piVar5 = *(int **)(param_2 + 8);
  *param_1 = (int)piVar5;
  if (*piVar5 == 0) {
    QListData::detach(param_1,piVar5[1]);
    iVar6 = *param_1;
    __src = (void *)(*(int *)(param_2 + 8) + (*(int *)(*(int *)(param_2 + 8) + 8) + 4) * 4);
    __dest = (void *)(iVar6 + (*(int *)(iVar6 + 8) + 4) * 4);
    if ((__dest != __src) &&
       (__n = (iVar6 + (*(int *)(iVar6 + 0xc) + 4) * 4) - (int)__dest, 3 < (int)__n)) {
      memcpy(__dest,__src,__n);
    }
  }
  else if (*piVar5 != -1) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
    DataMemoryBarrier(0xf);
  }
  QList<AirEvalution::evaluationInfo>::~QList(&local_64);
  return param_1;
}

// 0x001245e8  AirData::getEvalutionValueList()
int * AirData::getEvalutionValueList(int *param_1,int param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;

  piVar6 = *(int **)(DAT_00124e64 + 0x1245f8 + DAT_00124e68);
  local_28 = *(int **)(param_2 + 0xc);
  *(int **)(param_2 + 0xc) = piVar6;
  local_24 = piVar6;
  QList<QString>::~QList(&local_28);
  QList<QString>::~QList(&local_24);
  iVar8 = param_2 + 0xc;
  local_34 = piVar6;
  AirEvalution::getEvaluationQueue(&local_2c,*(undefined4 *)(param_2 + 0x10))
  ;
  local_24 = local_34;
  local_34 = local_2c;
  local_2c = piVar6;
  QList<AirEvalution::evaluationInfo>::~QList(&local_24);
  QList<AirEvalution::evaluationInfo>::~QList(&local_2c);
  iVar4 = *(int *)(param_2 + 0x10);
  if (iVar4 != 0xf) {
    iVar5 = local_34[2];
    if (1 < local_34[3] - iVar5) {
      iVar7 = 0;
      do {
        AirHandler::getValueString
                  (*(undefined4 *)(local_34[iVar7 + iVar5 + 4] + 0x14),&local_28,iVar4);
        if (**(uint **)(param_2 + 0xc) < 2) {
          local_24 = local_28;
          if (1 < *local_28 + 1U) {
            DataMemoryBarrier(0xf);
            do {
              bVar1 = (bool)hasExclusiveAccess(local_28);
            } while (!bVar1);
            *local_28 = *local_28 + 1;
            DataMemoryBarrier(0xf);
          }
          puVar2 = (undefined4 *)QListData::append(iVar8);
          *puVar2 = local_24;
        }
        else {
          puVar2 = (undefined4 *)QList<QString>::detach_helper_grow(iVar8,0x7fffffff,1);
          if ((puVar2 != (undefined4 *)0x0) && (*puVar2 = local_28, 1 < *local_28 + 1U)) {
            DataMemoryBarrier(0xf);
            do {
              bVar1 = (bool)hasExclusiveAccess(local_28);
            } while (!bVar1);
            *local_28 = *local_28 + 1;
            DataMemoryBarrier(0xf);
          }
        }
        if (*local_28 == 0) {
LAB_00124770:
          QArrayData::deallocate(local_28,2,4);
        }
        else if (*local_28 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *local_28;
            bVar1 = (bool)hasExclusiveAccess(local_28);
          } while (!bVar1);
          *local_28 = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 == 0) goto LAB_00124770;
        }
        iVar7 = iVar7 + 1;
        iVar5 = local_34[2];
        if ((local_34[3] - iVar5) + -1 <= iVar7) break;
        iVar4 = *(int *)(param_2 + 0x10);
      } while( true );
    }
    goto LAB_00124988;
  }
  piVar6 = (int *)GlobalController::getInstance();
  if (*(int *)(*piVar6 + 0x2c) == 0x3004) {
    local_30 = (int *)QString::fromAscii_helper(DAT_00124e7c + 0x124a84,3);
    QList<QString>::append(iVar8,&local_30);
    local_2c = (int *)QString::fromAscii_helper(DAT_00124e80 + 0x124aa8,1);
    QList<QString>::append(iVar8,&local_2c);
    local_28 = (int *)QString::fromAscii_helper(DAT_00124e84 + 0x124ac8,1);
    QList<QString>::append(iVar8,&local_28);
    local_24 = (int *)QString::fromAscii_helper(DAT_00124e88 + 0x124ae8,1);
    QList<QString>::append(iVar8,&local_24);
    if (*local_24 == 0) {
LAB_00124d94:
      QArrayData::deallocate(local_24,2,4);
    }
    else if (*local_24 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_24;
        bVar1 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar1);
      *local_24 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00124d94;
    }
    if (*local_28 == 0) {
LAB_00124d84:
      QArrayData::deallocate(local_28,2,4);
    }
    else if (*local_28 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_28;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00124d84;
    }
    if (*local_2c == 0) {
LAB_00124da4:
      QArrayData::deallocate(local_2c,2,4);
    }
    else if (*local_2c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00124da4;
    }
    if (*local_30 != 0) {
      if (*local_30 == -1) goto LAB_00124988;
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_30 + -1;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar4;
      goto LAB_0012496c;
    }
  }
  else {
    piVar6 = (int *)GlobalController::getInstance();
    if (*(int *)(*piVar6 + 0x2c) == 0x3006) {
      local_30 = (int *)QString::fromAscii_helper(DAT_00124e8c + 0x124c1c,5);
      QList<QString>::append(iVar8,&local_30);
      local_2c = (int *)QString::fromAscii_helper(DAT_00124e90 + 0x124c40,4);
      QList<QString>::append(iVar8,&local_2c);
      local_28 = (int *)QString::fromAscii_helper(DAT_00124e94 + 0x124c60,4);
      QList<QString>::append(iVar8,&local_28);
      local_24 = (int *)QString::fromAscii_helper(DAT_00124e98 + 0x124c80,1);
      QList<QString>::append(iVar8,&local_24);
      if (*local_24 == 0) {
LAB_00124dd4:
        QArrayData::deallocate(local_24,2,4);
      }
      else if (*local_24 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_24;
          bVar1 = (bool)hasExclusiveAccess(local_24);
        } while (!bVar1);
        *local_24 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00124dd4;
      }
      if (*local_28 == 0) {
LAB_00124dc4:
        QArrayData::deallocate(local_28,2,4);
      }
      else if (*local_28 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_28;
          bVar1 = (bool)hasExclusiveAccess(local_28);
        } while (!bVar1);
        *local_28 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00124dc4;
      }
      if (*local_2c == 0) {
LAB_00124db4:
        QArrayData::deallocate(local_2c,2,4);
      }
      else if (*local_2c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_2c;
          bVar1 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar1);
        *local_2c = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00124db4;
      }
      if (*local_30 != 0) {
        if (*local_30 == -1) goto LAB_00124988;
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_30 + -1;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar4;
        goto LAB_0012496c;
      }
    }
    else {
      local_30 = (int *)QString::fromAscii_helper(DAT_00124e6c + 0x124808,2);
      QList<QString>::append(iVar8,&local_30);
      local_2c = (int *)QString::fromAscii_helper(DAT_00124e70 + 0x12482c,3);
      QList<QString>::append(iVar8,&local_2c);
      local_28 = (int *)QString::fromAscii_helper(DAT_00124e74 + 0x12484c,3);
      QList<QString>::append(iVar8,&local_28);
      local_24 = (int *)QString::fromAscii_helper(DAT_00124e78 + 0x12486c,4);
      QList<QString>::append(iVar8,&local_24);
      if (*local_24 == 0) {
LAB_00124a64:
        QArrayData::deallocate(local_24,2,4);
      }
      else if (*local_24 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_24;
          bVar1 = (bool)hasExclusiveAccess(local_24);
        } while (!bVar1);
        *local_24 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00124a64;
      }
      if (*local_28 == 0) {
LAB_00124bfc:
        QArrayData::deallocate(local_28,2,4);
      }
      else if (*local_28 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_28;
          bVar1 = (bool)hasExclusiveAccess(local_28);
        } while (!bVar1);
        *local_28 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00124bfc;
      }
      if (*local_2c == 0) {
LAB_00124bec:
        QArrayData::deallocate(local_2c,2,4);
      }
      else if (*local_2c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_2c;
          bVar1 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar1);
        *local_2c = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00124bec;
      }
      if (*local_30 != 0) {
        if (*local_30 == -1) goto LAB_00124988;
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_30 + -1;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar4;
LAB_0012496c:
        DataMemoryBarrier(0xf);
        if (iVar4 != 0) goto LAB_00124988;
      }
    }
  }
  QArrayData::deallocate(local_30,2,4);
LAB_00124988:
  piVar6 = *(int **)(param_2 + 0xc);
  *param_1 = (int)piVar6;
  if (*piVar6 == 0) {
    QListData::detach(param_1,piVar6[1]);
    iVar4 = *param_1;
    iVar8 = *(int *)(iVar4 + 0xc);
    puVar3 = (undefined4 *)
             (*(int *)(param_2 + 0xc) + (*(int *)(*(int *)(param_2 + 0xc) + 8) + 4) * 4);
    for (puVar2 = (undefined4 *)(iVar4 + (*(int *)(iVar4 + 8) + 4) * 4);
        puVar2 != (undefined4 *)(iVar4 + (iVar8 + 4) * 4); puVar2 = puVar2 + 1) {
      if (puVar2 != (undefined4 *)0x0) {
        piVar6 = (int *)*puVar3;
        *puVar2 = piVar6;
        if (1 < *piVar6 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar1);
          *piVar6 = *piVar6 + 1;
          DataMemoryBarrier(0xf);
        }
      }
      puVar3 = puVar3 + 1;
    }
  }
  else if (*piVar6 != -1) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = *piVar6 + 1;
    DataMemoryBarrier(0xf);
  }
  QList<AirEvalution::evaluationInfo>::~QList(&local_34);
  return param_1;
}

// 0x00124e9c  AirData::AirData(Global::AirType, float, QObject*)
int * AirData::AirData
                (int param_1,int *param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_74 [4];
  int *local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  int local_5c;
  int local_58;
  int iStack_54;
  undefined2 uStack_50;
  int local_4c;
  int local_48;
  int iStack_44;
  undefined2 uStack_40;
  int *local_3c;
  int local_38;
  int local_34;

  iVar7 = DAT_00125320 + 0x124eb8;
  QObject::QObject(param_2,param_4);
  iVar4 = DAT_00125328;
  *param_2 = *(int *)(iVar7 + DAT_00125324) + 8;
  iVar4 = *(int *)(iVar7 + iVar4);
  param_2[2] = iVar4;
  param_2[3] = iVar4;
  QColor::invalidate(param_2 + 7);
  iVar2 = DAT_00125334;
  iVar4 = DAT_00125330;
  param_2[0xb] = *(int *)(iVar7 + DAT_0012532c);
  QMetaObject::tr
            (&local_70,*(undefined4 *)(iVar7 + iVar4),iVar2 + 0x124f14,0,0xffffffff);
  piVar5 = (int *)param_2[0xb];
  param_2[0xb] = (int)local_70;
  local_70 = piVar5;
  if (*piVar5 == 0) {
LAB_00125168:
    QArrayData::deallocate(piVar5,2,4);
  }
  else if (*piVar5 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_00125168;
  }
  QColor::setRgb(&local_5c,0xff,0xff,0xff,0x80);
  param_2[7] = local_5c;
  param_2[8] = local_58;
  param_2[9] = iStack_54;
  *(undefined2 *)(param_2 + 10) = uStack_50;
  param_2[4] = param_3;
  param_2[5] = param_1;
  param_2[0x11] = 0;
  param_2[0x12] = 0;
  param_2[0xf] = 0;
  param_2[0x10] = 0;
  param_2[0xe] = 0x2001;
  iVar2 = operator new(0x18);
  QTimer::QTimer(iVar2,param_2);
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_00125338;
  puVar3[3] = iVar2;
  puVar3[2] = *(undefined4 *)(iVar7 + iVar4);
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar2,1);
  piVar5 = (int *)param_2[0x12];
  param_2[0x11] = iVar2;
  param_2[0x12] = (int)puVar3;
  if (piVar5 != (int *)0x0) {
    piVar6 = piVar5 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar5[2])(piVar5);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar5);
      iVar2 = param_2[0x11];
    }
    else {
      iVar2 = param_2[0x11];
    }
  }
  QTimer::setInterval(iVar2,1000);
  local_6c = *(undefined4 *)(iVar7 + DAT_0012533c);
  local_68 = 0;
  local_64 = *(undefined4 *)(iVar7 + DAT_00125340);
  iVar8 = param_2[0x11];
  local_60 = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_00125344;
  *puVar3 = 1;
  iVar2 = DAT_00125348;
  puVar3[1] = *(undefined4 *)(iVar7 + iVar4);
  puVar3[2] = local_64;
  puVar3[3] = local_60;
  QObject::connectImpl
            (auStack_74,iVar8,&local_6c,param_2,&local_64,puVar3,0,0,*(undefined4 *)(iVar7 + iVar2))
  ;
  QMetaObject::Connection::~Connection(auStack_74);
  switch(param_2[4]) {
  case 4:
    piVar5 = (int *)GlobalController::getInstance();
    param_2[6] = *(int *)(*piVar5 + 0x28);
    goto LAB_0012519c;
  case 5:
    param_2[6] = 0x3007;
    goto LAB_0012519c;
  case 6:
    break;
  case 7:
    param_2[6] = 0x3006;
    goto LAB_0012519c;
  case 8:
    break;
  case 9:
    break;
  case 10:
    param_2[6] = 0x3003;
    goto LAB_0012519c;
  case 0xb:
    break;
  case 0xc:
    break;
  case 0xd:
    break;
  case 0xe:
    break;
  case 0xf:
    piVar5 = (int *)GlobalController::getInstance();
    param_2[6] = *(int *)(*piVar5 + 0x2c);
    goto LAB_0012519c;
  }
  param_2[6] = 0x3000;
LAB_0012519c:
  if ((float)param_2[5] != DAT_0012531c) {
    AirEvalution::getEvaluationInfo(&local_4c,param_2[4]);
    piVar5 = (int *)param_2[0xb];
    param_2[7] = local_4c;
    param_2[8] = local_48;
    param_2[9] = iStack_44;
    *(undefined2 *)(param_2 + 10) = uStack_40;
    param_2[0xb] = (int)local_3c;
    param_2[0xc] = local_38;
    param_2[0xd] = local_34;
    if (*piVar5 == 0) {
LAB_00125280:
      local_3c = piVar5;
      QArrayData::deallocate(piVar5,2,4);
      return param_2;
    }
    if (*piVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00125280;
    }
  }
  return param_2;
}

// 0x00236274  AirData::getStateTimestamp() const (.isra.12)
int _ZNK7AirData17getStateTimestampEv_isra_12(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_14 [4];

  QDateTime::currentDateTime(auStack_14);
  iVar1 = QDateTime::toTime_t(auStack_14);
  iVar2 = *param_2;
  iVar3 = *param_1;
  QDateTime::~QDateTime(auStack_14);
  return iVar1 + (iVar2 - iVar3);
}

// 0x002423f4  AirData::getStateTimestamp() const (.isra.15)
int _ZNK7AirData17getStateTimestampEv_isra_15(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_14 [4];

  QDateTime::currentDateTime(auStack_14);
  iVar1 = QDateTime::toTime_t(auStack_14);
  iVar2 = *param_2;
  iVar3 = *param_1;
  QDateTime::~QDateTime(auStack_14);
  return iVar1 + (iVar2 - iVar3);
}

// 0x0026f328  AirData::metaObject() const
undefined4 AirData::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_0026f350 + 0x26f33c + DAT_0026f354);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x0026f358  AirData::stateChanged()
void AirData::stateChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0026f374 + 0x26f370 + DAT_0026f378),0,0);
  return;
}

// 0x0026f37c  AirData::typeChanged()
void AirData::typeChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0026f398 + 0x26f394 + DAT_0026f39c),1,0);
  return;
}

// 0x0026f3a0  AirData::nameChanged()
void AirData::nameChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0026f3bc + 0x26f3b8 + DAT_0026f3c0),2,0);
  return;
}

// 0x0026f3c4  AirData::valueChanged()
void AirData::valueChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0026f3e0 + 0x26f3dc + DAT_0026f3e4),3,0);
  return;
}

// 0x0026f3e8  AirData::durationChanged()
void AirData::durationChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0026f404 + 0x26f400 + DAT_0026f408),4,0);
  return;
}

// 0x0026f40c  AirData::evalutionListChanged()
void AirData::evalutionListChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0026f428 + 0x26f424 + DAT_0026f42c),5,0);
  return;
}

// 0x0026f430  AirData::remainingTimeChanged()
void AirData::remainingTimeChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0026f44c + 0x26f448 + DAT_0026f450),6,0);
  return;
}

// 0x0026f870  AirData::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void AirData::qt_static_metacall
               (int param_1,int param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  char *__s;
  size_t sVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  float *pfVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  uint *puVar13;
  undefined4 *puVar14;
  uint uVar15;
  uint in_fpscr;
  float fVar16;
  double dVar17;
  double dVar18;
  uint *local_3c;
  int *local_38;
  float fStack_34;
  float fStack_30;
  undefined2 uStack_2c;

  iVar7 = DAT_0026fea0 + 0x26f888;
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      AirData::stateChanged();
      return;
    case 1:
      AirData::typeChanged();
      return;
    case 2:
      AirData::nameChanged();
      return;
    case 3:
      AirData::valueChanged();
      return;
    case 4:
      AirData::durationChanged();
      return;
    case 5:
      AirData::evalutionListChanged();
      return;
    case 6:
      AirData::remainingTimeChanged();
      return;
    case 7:
      AirData::countDownDuration();
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    piVar9 = (int *)param_4[1];
    iVar5 = *piVar9;
    param_4 = (undefined4 *)*param_4;
    if (iVar5 == *(int *)(iVar7 + DAT_0026fea8)) {
      uVar3 = 0;
      if (piVar9[1] != 0) {
        return;
      }
    }
    else {
      if (iVar5 != *(int *)(iVar7 + DAT_0026feac)) {
        if (iVar5 == *(int *)(iVar7 + DAT_0026feb0)) {
          if (piVar9[1] == 0) {
            *param_4 = 2;
            return;
          }
          return;
        }
        if (iVar5 == *(int *)(iVar7 + DAT_0026feb4)) {
          if (piVar9[1] == 0) {
            *param_4 = 3;
            return;
          }
          return;
        }
        if (iVar5 == *(int *)(iVar7 + DAT_0026feb8)) {
          if (piVar9[1] == 0) {
            *param_4 = 4;
            return;
          }
          return;
        }
        if (iVar5 == *(int *)(iVar7 + DAT_0026febc)) {
          if (piVar9[1] == 0) {
            *param_4 = 5;
            return;
          }
          return;
        }
        if (iVar5 != *(int *)(iVar7 + DAT_0026fec0)) {
          return;
        }
        if (piVar9[1] == 0) {
          *param_4 = 6;
          return;
        }
        return;
      }
      if (piVar9[1] != 0) {
        return;
      }
      uVar3 = 1;
    }
    *param_4 = uVar3;
    return;
  }
  if (param_2 == 0xb) {
    if (param_3 != 8) {
      *(undefined4 *)*param_4 = 0xffffffff;
      return;
    }
    piVar10 = (int *)*param_4;
    piVar9 = *(int **)(iVar7 + DAT_0026fef0);
    iVar5 = *piVar9;
    if (iVar5 != 0) goto LAB_0026fe88;
    __s = (char *)QMetaType::typeName(0x27);
    if (__s == (char *)0x0) {
      uVar15 = 9;
      sVar2 = 0;
    }
    else {
      sVar2 = strlen(__s);
      uVar15 = sVar2 + 9;
    }
    local_3c = *(uint **)(iVar7 + DAT_0026fef4);
    if ((*local_3c < 2) && (uVar15 + 1 <= (local_3c[2] & 0x7fffffff))) {
      *(byte *)((int)local_3c + 0xb) = *(byte *)((int)local_3c + 0xb) | 0x80;
    }
    else {
      uVar6 = local_3c[1];
      if (uVar6 <= uVar15) {
        uVar6 = uVar15;
      }
      QByteArray::reallocData(&local_3c,uVar6 + 1);
    }
    uVar3 = QByteArray::append(&local_3c,DAT_0026fef8 + 0x27000c,5);
    uVar3 = QByteArray::append(uVar3,0x3c);
    QByteArray::append(uVar3,__s,sVar2);
    iVar5 = QByteArray::endsWith(&local_3c,0x3e);
    if (iVar5 != 0) {
      QByteArray::append(&local_3c,0x20);
    }
    QByteArray::append(&local_3c,0x3e);
    iVar5 = QMetaType::registerNormalizedType
                      (&local_3c,*(undefined4 *)(iVar7 + DAT_0026fefc),
                       *(undefined4 *)(iVar7 + DAT_0026ff00),4,0x107,0);
    if (0 < iVar5) {
      piVar12 = *(int **)(iVar7 + DAT_0026ff04);
      iVar11 = *piVar12;
      DataMemoryBarrier(0xf);
      if (iVar11 == 0) {
        QMetaObject::normalizedType(&local_38,DAT_0026ff0c + 0x27018c);
        iVar11 = QMetaType::registerNormalizedType
                           (&local_38,*(undefined4 *)(iVar7 + DAT_0026ff10),
                            *(undefined4 *)(iVar7 + DAT_0026ff14),0x38,0x107,0);
        if (*local_38 == 0) {
LAB_00270244:
          QArrayData::deallocate(local_38,1,4);
        }
        else if (*local_38 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *local_38;
            bVar1 = (bool)hasExclusiveAccess(local_38);
          } while (!bVar1);
          *local_38 = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 == 0) goto LAB_00270244;
        }
        DataMemoryBarrier(0xf);
        *piVar12 = iVar11;
      }
      iVar4 = QMetaType::hasRegisteredConverterFunction(iVar5,iVar11);
      if (iVar4 == 0) {
        puVar13 = *(uint **)(iVar7 + DAT_0026ff08);
        if (((*puVar13 & 1) == 0) && (iVar4 = __cxa_guard_acquire(puVar13), iVar4 != 0)) {
          puVar14 = *(undefined4 **)(iVar7 + DAT_0026ff18);
          *puVar14 = *(undefined4 *)(iVar7 + DAT_0026ff1c);
          __cxa_guard_release(puVar13);
          atexit((_func_void *)(DAT_0026ff20 + 0x270240));
        }
        else {
          puVar14 = *(undefined4 **)(iVar7 + DAT_0026ff18);
        }
        QMetaType::registerConverterFunction
                  (puVar14,iVar5,iVar11);
      }
    }
    DataMemoryBarrier(0xf);
    *piVar9 = iVar5;
    if (*local_3c != 0) {
      if (*local_3c == 0xffffffff) goto LAB_0026fe88;
      DataMemoryBarrier(0xf);
      do {
        uVar15 = *local_3c;
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = uVar15 - 1;
      DataMemoryBarrier(0xf);
      if (uVar15 - 1 != 0) goto LAB_0026fe88;
    }
    QArrayData::deallocate(local_3c,1,4);
LAB_0026fe88:
    *piVar10 = iVar5;
    return;
  }
  if (param_2 != 1) {
    return;
  }
  pfVar8 = (float *)*param_4;
  switch(param_3) {
  case 0:
    *pfVar8 = *(float *)(param_1 + 0x10);
    break;
  case 1:
    *(bool *)pfVar8 = *(float *)(param_1 + 0x14) == DAT_0026fe9c;
    break;
  case 2:
    switch(*(undefined4 *)(param_1 + 0x10)) {
    case 4:
      iVar5 = DAT_0026fee8 + 0x26fe58;
      goto LAB_0026fdbc;
    case 5:
      iVar5 = DAT_0026fee4 + 0x26fe44;
      goto LAB_0026fdbc;
    case 6:
      break;
    case 7:
      local_38 = (int *)QString::fromAscii_helper(DAT_0026fee0 + 0x26fe28,3);
      goto LAB_0026fd54;
    case 8:
      break;
    case 9:
      break;
    case 10:
      local_38 = (int *)QString::fromAscii_helper(DAT_0026fedc + 0x26fe10,5);
      goto LAB_0026fd54;
    case 0xb:
      break;
    case 0xc:
      break;
    case 0xd:
      break;
    case 0xe:
      break;
    case 0xf:
      local_38 = (int *)QString::fromAscii_helper(DAT_0026fed8 + 0x26fdf8,4);
      goto LAB_0026fd54;
    case 0x10:
      break;
    case 0x11:
      break;
    case 0x12:
      iVar5 = DAT_0026fed4 + 0x26fde8;
      goto LAB_0026fdbc;
    case 0x13:
      iVar5 = DAT_0026fecc + 0x26fdc0;
LAB_0026fdbc:
      QMetaObject::tr
                (&local_38,*(undefined4 *)(iVar7 + DAT_0026fed0),iVar5,0,0xffffffff);
      goto LAB_0026fd54;
    case 0x14:
      local_38 = (int *)QString::fromAscii_helper(DAT_0026fec8 + 0x26fda4,3);
      goto LAB_0026fd54;
    case 0x15:
      local_38 = (int *)QString::fromAscii_helper(DAT_0026fec4 + 0x26fd50,3);
      goto LAB_0026fd54;
    }
    local_38 = (int *)QString::fromAscii_helper(DAT_0026feec + 0x26fe68,0);
LAB_0026fd54:
    piVar9 = (int *)*pfVar8;
    *pfVar8 = (float)local_38;
    local_38 = piVar9;
    if (*piVar9 != 0) {
      if (*piVar9 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *piVar9 + -1;
        bVar1 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar1);
      *piVar9 = iVar7;
LAB_0026fb30:
      DataMemoryBarrier(0xf);
      if (iVar7 != 0) {
        return;
      }
    }
LAB_0026fb3c:
    QArrayData::deallocate(local_38,2,4);
    break;
  case 3:
    AirData::getUnitString(&local_38,param_1);
    piVar9 = (int *)*pfVar8;
    *pfVar8 = (float)local_38;
    local_38 = piVar9;
    if (*piVar9 == 0) goto LAB_0026fb3c;
    if (*piVar9 == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *piVar9 + -1;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar7;
    goto LAB_0026fb30;
  case 4:
    AirData::getValueString(&local_38,param_1);
    piVar9 = (int *)*pfVar8;
    *pfVar8 = (float)local_38;
    local_38 = piVar9;
    if (*piVar9 != 0) {
      if (*piVar9 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *piVar9 + -1;
        bVar1 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar1);
      *piVar9 = iVar7;
      goto LAB_0026fb30;
    }
    goto LAB_0026fb3c;
  case 5:
    *pfVar8 = *(float *)(param_1 + 0x14);
    break;
  case 6:
    AirData::getEvalutionColor(&local_38,param_1);
    *pfVar8 = (float)local_38;
    pfVar8[1] = fStack_34;
    pfVar8[2] = fStack_30;
    *(undefined2 *)(pfVar8 + 3) = uStack_2c;
    break;
  case 7:
    AirData::getEvalutionDescription(&local_38,param_1);
    piVar9 = (int *)*pfVar8;
    *pfVar8 = (float)local_38;
    local_38 = piVar9;
    if (*piVar9 != 0) {
      if (*piVar9 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *piVar9 + -1;
        bVar1 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar1);
      *piVar9 = iVar7;
      goto LAB_0026fb30;
    }
    goto LAB_0026fb3c;
  case 8:
    AirData::getEvalutionDataList(&local_38,param_1);
    piVar10 = *(int **)(iVar7 + DAT_0026fea4);
    piVar9 = (int *)*pfVar8;
    *pfVar8 = (float)local_38;
    local_38 = piVar10;
    if (*piVar9 == 0) {
LAB_00270164:
      QListData::dispose();
    }
    else if (*piVar9 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *piVar9;
        bVar1 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar1);
      *piVar9 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_00270164;
    }
    if (*local_38 != 0) {
      if (*local_38 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 != 0) {
        return;
      }
    }
    QListData::dispose(local_38);
    break;
  case 9:
    AirData::getEvalutionValueList(&local_3c,param_1);
    puVar13 = *(uint **)(iVar7 + DAT_0026fea4);
    local_38 = (int *)*pfVar8;
    *pfVar8 = (float)local_3c;
    local_3c = puVar13;
    QList<QString>::~QList();
    QList<QString>::~QList(&local_3c);
    break;
  case 10:
    *pfVar8 = *(float *)(param_1 + 0x38);
    break;
  case 0xb:
    AirData::getRemainingTimeString(&local_38,param_1);
    piVar9 = (int *)*pfVar8;
    *pfVar8 = (float)local_38;
    local_38 = piVar9;
    if (*piVar9 != 0) {
      if (*piVar9 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *piVar9 + -1;
        bVar1 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar1);
      *piVar9 = iVar7;
      goto LAB_0026fb30;
    }
    goto LAB_0026fb3c;
  case 0xc:
    dVar18 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x40),
                                         (byte)(in_fpscr >> 0x16) & 3);
    dVar17 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x3c),
                                         (byte)(in_fpscr >> 0x16) & 3);
    fVar16 = (float)(1.0 - dVar18 / dVar17);
    if ((double)fVar16 < DAT_0026fe90) {
      fVar16 = DAT_0026fe98;
    }
    *pfVar8 = fVar16;
  }
  return;
}

// 0x00270270  AirData::qt_metacast(char const*)
undefined4
AirData::qt_metacast(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_002702bc + 0x270434));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x002702c0  AirData::qt_metacall(QMetaObject::Call, int, void**)
int AirData::qt_metacall
              (undefined4 param_1,uint param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  bool bVar2;
  undefined4 *puVar3;

  puVar3 = param_4;
  iVar1 = QObject::qt_metacall();
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_2 == 0) {
    if (iVar1 < 8) {
      AirData::qt_static_metacall
                (param_1,0,iVar1,param_4,puVar3);
    }
  }
  else {
    if (param_2 != 0xc) {
      bVar2 = 10 < param_2;
      if (param_2 != 0xb) {
        bVar2 = 1 < param_2 - 1;
      }
      if (bVar2 && (param_2 != 0xb && param_2 - 1 != 2)) {
        if ((((param_2 == 4) || (param_2 == 5)) || (param_2 == 6)) ||
           ((param_2 == 7 || (param_2 == 8)))) {
          return iVar1 + -0xd;
        }
        return iVar1;
      }
      AirData::qt_static_metacall
                (param_1,param_2,iVar1,param_4,puVar3);
      return iVar1 + -0xd;
    }
    if (iVar1 < 8) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
  }
  return iVar1 + -8;
}

// 0x00270398  AirData::~AirData()
int * AirData::~AirData(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;

  piVar5 = (int *)param_1[0x12];
  *param_1 = *(int *)(DAT_002705a8 + 0x2703b0 + DAT_002705ac) + 8;
  if (piVar5 != (int *)0x0) {
    piVar6 = piVar5 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      (*(code *)piVar5[2])(piVar5);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      operator delete(piVar5);
    }
  }
  piVar5 = (int *)param_1[0xb];
  if (*piVar5 == 0) {
LAB_00270588:
    QArrayData::deallocate(piVar5,2,4,0,param_4);
  }
  else if (*piVar5 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      piVar5 = (int *)param_1[0xb];
      goto LAB_00270588;
    }
  }
  piVar5 = (int *)param_1[3];
  if (*piVar5 == 0) {
LAB_002704e8:
    iVar3 = piVar5[2];
    piVar6 = piVar5 + piVar5[3] + 4;
joined_r0x00270504:
    if (piVar5 + iVar3 + 4 != piVar6) {
      do {
        piVar6 = piVar6 + -1;
        piVar2 = (int *)*piVar6;
        if (*piVar2 != 0) {
          if (*piVar2 == -1) goto joined_r0x00270504;
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 != 0) goto joined_r0x00270504;
          piVar2 = (int *)*piVar6;
        }
        QArrayData::deallocate(piVar2,2,4);
        if (piVar5 + iVar3 + 4 == piVar6) break;
      } while( true );
    }
    QListData::dispose(piVar5);
    piVar5 = (int *)param_1[2];
    iVar3 = *piVar5;
  }
  else {
    if (*piVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar5 = (int *)param_1[3];
        goto LAB_002704e8;
      }
    }
    piVar5 = (int *)param_1[2];
    iVar3 = *piVar5;
  }
  if (iVar3 != 0) {
    if (iVar3 == -1) goto LAB_002704d8;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_002704d8;
    piVar5 = (int *)param_1[2];
  }
  QListData::dispose(piVar5);
LAB_002704d8:
  QObject::~QObject(param_1);
  return param_1;
}

// 0x002705b0  AirData::~AirData()
int * AirData::~AirData(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;

  piVar5 = (int *)param_1[0x12];
  *param_1 = *(int *)(DAT_002707c8 + 0x2705c8 + DAT_002707cc) + 8;
  if (piVar5 != (int *)0x0) {
    piVar6 = piVar5 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      (*(code *)piVar5[2])(piVar5);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      operator delete(piVar5);
    }
  }
  piVar5 = (int *)param_1[0xb];
  if (*piVar5 == 0) {
LAB_002707a8:
    QArrayData::deallocate(piVar5,2,4,0,param_4);
  }
  else if (*piVar5 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      piVar5 = (int *)param_1[0xb];
      goto LAB_002707a8;
    }
  }
  piVar5 = (int *)param_1[3];
  if (*piVar5 == 0) {
LAB_00270708:
    iVar3 = piVar5[2];
    piVar6 = piVar5 + piVar5[3] + 4;
joined_r0x00270724:
    if (piVar5 + iVar3 + 4 != piVar6) {
      do {
        piVar6 = piVar6 + -1;
        piVar2 = (int *)*piVar6;
        if (*piVar2 != 0) {
          if (*piVar2 == -1) goto joined_r0x00270724;
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 != 0) goto joined_r0x00270724;
          piVar2 = (int *)*piVar6;
        }
        QArrayData::deallocate(piVar2,2,4);
        if (piVar5 + iVar3 + 4 == piVar6) break;
      } while( true );
    }
    QListData::dispose(piVar5);
    piVar5 = (int *)param_1[2];
    iVar3 = *piVar5;
  }
  else {
    if (*piVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar5 = (int *)param_1[3];
        goto LAB_00270708;
      }
    }
    piVar5 = (int *)param_1[2];
    iVar3 = *piVar5;
  }
  if (iVar3 != 0) {
    if (iVar3 == -1) goto LAB_002706f0;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_002706f0;
    piVar5 = (int *)param_1[2];
  }
  QListData::dispose(piVar5);
LAB_002706f0:
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}
