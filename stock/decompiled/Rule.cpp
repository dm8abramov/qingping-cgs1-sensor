// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x0025c310  Rule::Rule(QJsonObject)
undefined4 * Rule::Rule(undefined4 *param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_s1;
  int *local_7c;
  int *piStack_78;
  int *piStack_74;
  int *piStack_70;
  int *piStack_6c;
  int *piStack_68;
  int *piStack_64;
  int *piStack_60;
  int *local_5c;
  int *local_58 [4];
  int *local_48 [4];
  int *local_38 [5];

  uVar5 = *(undefined4 *)(DAT_0025cad8 + 0x25c324 + DAT_0025cadc);
  iVar2 = DAT_0025cae0 + 0x25c344;
  *(undefined1 *)(param_1 + 5) = 1;
  *param_1 = uVar5;
  piVar3 = (int *)QString::fromAscii_helper(iVar2,8);
  iVar4 = QJsonObject::contains(param_2);
  iVar2 = 0;
  if (iVar4 != 0) {
    local_7c = (int *)QString::fromAscii_helper(DAT_0025caec + 0x25c540,0xb);
    iVar4 = QJsonObject::contains(param_2,&local_7c);
    iVar2 = 0;
    if (iVar4 != 0) {
      local_38[0] = (int *)QString::fromAscii_helper(DAT_0025caf0 + 0x25c5e4,0xd);
      iVar2 = QJsonObject::contains(param_2,local_38);
      if (*local_38[0] == 0) {
LAB_0025c63c:
        QArrayData::deallocate(local_38[0],2,4);
      }
      else if (*local_38[0] != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_38[0];
          bVar1 = (bool)hasExclusiveAccess(local_38[0]);
        } while (!bVar1);
        *local_38[0] = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_0025c63c;
      }
    }
    if (*local_7c == 0) {
LAB_0025c5a4:
      QArrayData::deallocate(local_7c,2,4);
    }
    else if (*local_7c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_7c;
        bVar1 = (bool)hasExclusiveAccess(local_7c);
      } while (!bVar1);
      *local_7c = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0025c5a4;
    }
  }
  if (*piVar3 == 0) {
LAB_0025c3c4:
    QArrayData::deallocate(piVar3,2,4);
    if (iVar2 == 0) {
      *(undefined1 *)(param_1 + 5) = 0;
      return param_1;
    }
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
      if (iVar4 + -1 == 0) goto LAB_0025c3c4;
    }
    if (iVar2 == 0) {
      *(undefined1 *)(param_1 + 5) = 0;
      return param_1;
    }
  }
  local_48[0] = (int *)QString::fromAscii_helper(DAT_0025cae4 + 0x25c3ec,8);
  QJsonObject::operator[](local_38,param_2,local_48);
  QJsonValueRef::toValue(local_58,local_38);
  uVar5 = QJsonValue::toInt(local_58,0);
  QJsonValue::~QJsonValue(local_58);
  param_1[4] = uVar5;
  if (*local_48[0] == 0) {
LAB_0025c5b4:
    QArrayData::deallocate(local_48[0],2,4);
  }
  else if (*local_48[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_48[0];
      bVar1 = (bool)hasExclusiveAccess(local_48[0]);
    } while (!bVar1);
    *local_48[0] = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_0025c5b4;
  }
  local_58[0] = (int *)QString::fromAscii_helper(DAT_0025cae8 + 0x25c484,0xb);
  QJsonObject::operator[](local_38,param_2,local_58);
  QJsonValueRef::toValue(local_48,local_38);
  uVar5 = QJsonValue::toInt(local_48,0);
  QJsonValue::~QJsonValue(local_48);
  if (*local_58[0] == 0) {
LAB_0025c5c4:
    QArrayData::deallocate(local_58[0],2,4);
  }
  else if (*local_58[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_58[0];
      bVar1 = (bool)hasExclusiveAccess(local_58[0]);
    } while (!bVar1);
    *local_58[0] = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_0025c5c4;
  }
  switch(uVar5) {
  case 2:
    QString::fromUtf8_helper(&piStack_78,DAT_0025cb10 + 0x25c998,7);
    piVar3 = (int *)*param_1;
    *param_1 = piStack_78;
    piStack_78 = piVar3;
    if (*piVar3 == 0) {
LAB_0025c9e0:
      QArrayData::deallocate(piVar3,2,4);
    }
    else if (*piVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0025c9e0;
    }
    break;
  case 3:
  default:
switchD_0025c504_default:
    QString::fromUtf8_helper(&local_5c,DAT_0025cb14 + 0x25ca08,0);
    piVar3 = (int *)*param_1;
    *param_1 = local_5c;
    local_5c = piVar3;
    if (*piVar3 == 0) {
LAB_0025ca50:
      QArrayData::deallocate(piVar3,2,4);
    }
    else if (*piVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0025ca50;
    }
    break;
  case 4:
    QString::fromUtf8_helper(&piStack_74,DAT_0025cb0c + 0x25c928,0xb);
    piVar3 = (int *)*param_1;
    *param_1 = piStack_74;
    piStack_74 = piVar3;
    if (*piVar3 == 0) {
LAB_0025c970:
      QArrayData::deallocate(piVar3,2,4);
    }
    else if (*piVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0025c970;
    }
    break;
  case 5:
    QString::fromUtf8_helper(&piStack_70,DAT_0025cb08 + 0x25c8b8,8);
    piVar3 = (int *)*param_1;
    *param_1 = piStack_70;
    piStack_70 = piVar3;
    if (*piVar3 == 0) {
LAB_0025c900:
      QArrayData::deallocate(piVar3,2,4);
    }
    else if (*piVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0025c900;
    }
    break;
  case 6:
    goto switchD_0025c504_default;
  case 7:
    QString::fromUtf8_helper(&piStack_6c,DAT_0025cb04 + 0x25c848,3);
    piVar3 = (int *)*param_1;
    *param_1 = piStack_6c;
    piStack_6c = piVar3;
    if (*piVar3 == 0) {
LAB_0025c890:
      QArrayData::deallocate(piVar3,2,4);
    }
    else if (*piVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0025c890;
    }
    break;
  case 8:
    QString::fromUtf8_helper(&piStack_68,DAT_0025cb00 + 0x25c7d8,4);
    piVar3 = (int *)*param_1;
    *param_1 = piStack_68;
    piStack_68 = piVar3;
    if (*piVar3 == 0) {
LAB_0025c820:
      QArrayData::deallocate(piVar3,2,4);
    }
    else if (*piVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0025c820;
    }
    break;
  case 9:
    QString::fromUtf8_helper(&piStack_64,DAT_0025cafc + 0x25c768,4);
    piVar3 = (int *)*param_1;
    *param_1 = piStack_64;
    piStack_64 = piVar3;
    if (*piVar3 == 0) {
LAB_0025c7b0:
      QArrayData::deallocate(piVar3,2,4);
    }
    else if (*piVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0025c7b0;
    }
    break;
  case 10:
    QString::fromUtf8_helper(&piStack_60,DAT_0025caf4 + 0x25c664,4);
    piVar3 = (int *)*param_1;
    *param_1 = piStack_60;
    piStack_60 = piVar3;
    if (*piVar3 == 0) {
LAB_0025ca64:
      QArrayData::deallocate(piVar3,2,4);
    }
    else if (*piVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0025ca64;
    }
  }
  local_58[0] = (int *)QString::fromAscii_helper(DAT_0025caf8 + 0x25c6bc,0xd);
  QJsonObject::operator[](local_48,param_2,local_58);
  QJsonValueRef::toValue(local_38,local_48);
  uVar5 = QJsonValue::toDouble((int)DAT_0025cad0,local_38);
  QJsonValue::~QJsonValue(local_38);
  *(ulonglong *)(param_1 + 2) = CONCAT44(extraout_s1,uVar5);
  if (*local_58[0] == 0) {
LAB_0025c738:
    QArrayData::deallocate(local_58[0],2,4);
    return param_1;
  }
  if (*local_58[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_58[0];
      bVar1 = (bool)hasExclusiveAccess(local_58[0]);
    } while (!bVar1);
    *local_58[0] = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_0025c738;
  }
  return param_1;
}

// 0x0025cb58  Rule::Rule(QString, float, RuleOperator)
undefined4 *
Rule::Rule
          (float param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  *param_2 = *(undefined4 *)(DAT_0025cb9c + 0x25cb74 + DAT_0025cba0);
  QString::operator=();
  param_2[4] = param_4;
  *(double *)(param_2 + 2) = (double)param_1;
  return param_2;
}

// 0x0025cba4  Rule::isTrigger(QJsonObject&)
bool Rule::isTrigger(int param_1,undefined4 param_2)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  bool bVar6;
  uint in_fpscr;
  undefined4 extraout_s1;
  double dVar7;
  undefined4 in_stack_ffffff5c;
  undefined2 uVar8;
  undefined2 uVar9;
  int *local_90;
  int *local_8c;
  int *local_88;
  int *local_84;
  int *local_80;
  int local_7c;
  int *piStack_78;
  int *piStack_74;
  int *piStack_70;
  int *local_6c;
  int *local_68 [2];
  int *local_60 [2];
  undefined1 auStack_58 [20];
  int *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;

  uVar8 = (undefined2)((uint)in_stack_ffffff5c >> 0x10);
  iVar4 = QJsonObject::contains(param_2,param_1);
  if (iVar4 == 0) {
    return false;
  }
  QJsonObject::operator[](local_68,param_2,param_1);
  QJsonValueRef::toObject(local_60,local_68);
  local_6c = (int *)QString::fromAscii_helper(DAT_0025d4b8 + 0x25cc0c,5);
  QJsonObject::operator[](&local_44,local_60,&local_6c);
  QJsonValueRef::toValue(auStack_58,&local_44);
  if (*local_6c == 0) {
LAB_0025d2d4:
    QArrayData::deallocate(local_6c,2,4);
  }
  else if (*local_6c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_6c;
      bVar6 = (bool)hasExclusiveAccess(local_6c);
    } while (!bVar6);
    *local_6c = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0025d2d4;
  }
  QJsonObject::~QJsonObject(local_60);
  iVar4 = QJsonValue::type(auStack_58);
  if (iVar4 == 2) {
    uVar5 = QJsonValue::toDouble((int)DAT_0025d4b0,auStack_58);
    dVar7 = (double)CONCAT44(extraout_s1,uVar5);
  }
  else {
    uVar5 = QJsonValue::toInt(auStack_58,0);
    dVar7 = (double)VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
  }
  local_90 = (int *)QString::fromAscii_helper(DAT_0025d4bc + 0x25ccb4,0);
  switch(*(undefined4 *)(param_1 + 0x10)) {
  case 1:
    QString::fromUtf8_helper(&piStack_78,DAT_0025d4d0 + 0x25ced0,1);
    piVar3 = piStack_78;
    piVar2 = local_90;
    piStack_78 = local_90;
    local_90 = piVar3;
    if (*piVar2 == 0) {
LAB_0025d308:
      QArrayData::deallocate(piVar2,2,4);
    }
    else if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piVar2;
        bVar6 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar6);
      *piVar2 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0025d308;
    }
    if (*(double *)(param_1 + 8) < dVar7) {
      bVar6 = true;
    }
    else {
      bVar6 = false;
    }
    break;
  case 2:
    QString::fromUtf8_helper(&piStack_74,DAT_0025d4cc + 0x25ce5c,1);
    piVar3 = piStack_74;
    piVar2 = local_90;
    piStack_74 = local_90;
    local_90 = piVar3;
    if (*piVar2 == 0) {
LAB_0025d31c:
      QArrayData::deallocate(piVar2,2,4);
    }
    else if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piVar2;
        bVar6 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar6);
      *piVar2 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0025d31c;
    }
    bVar6 = dVar7 < *(double *)(param_1 + 8);
    break;
  case 3:
    QString::fromUtf8_helper(&piStack_70,DAT_0025d4c8 + 0x25cddc,2);
    piVar3 = piStack_70;
    piVar2 = local_90;
    piStack_70 = local_90;
    local_90 = piVar3;
    if (*piVar2 == 0) {
LAB_0025d330:
      QArrayData::deallocate(piVar2,2,4);
    }
    else if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piVar2;
        bVar6 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar6);
      *piVar2 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0025d330;
    }
    bVar6 = (int)(longlong)dVar7 == (int)(longlong)*(double *)(param_1 + 8);
    break;
  case 4:
    QString::fromUtf8_helper(&local_6c,DAT_0025d4c4 + 0x25cd68,2);
    piVar3 = local_6c;
    piVar2 = local_90;
    local_6c = local_90;
    local_90 = piVar3;
    if (*piVar2 == 0) {
LAB_0025d2f4:
      QArrayData::deallocate(piVar2,2,4);
    }
    else if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piVar2;
        bVar6 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar6);
      *piVar2 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0025d2f4;
    }
    bVar6 = *(double *)(param_1 + 8) <= dVar7;
    break;
  case 5:
    QString::fromUtf8_helper(&local_44,DAT_0025d4c0 + 0x25ccf4,2);
    piVar3 = local_44;
    piVar2 = local_90;
    local_44 = local_90;
    local_90 = piVar3;
    if (*piVar2 == 0) {
LAB_0025d344:
      QArrayData::deallocate(piVar2,2,4);
    }
    else if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piVar2;
        bVar6 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar6);
      *piVar2 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0025d344;
    }
    bVar6 = dVar7 <= *(double *)(param_1 + 8);
    break;
  default:
    bVar6 = false;
  }
  local_44 = (int *)QString::fromAscii_helper(DAT_0025d4d4 + 0x25cf3c,0x26);
  uVar5 = CONCAT22(uVar8,0x20);
  uVar8 = 0xffff;
  QString::arg(SUB84(dVar7,0),&local_88,&local_44,0,0x67,0xffffffff,uVar5);
  uVar9 = (undefined2)((uint)uVar5 >> 0x10);
  QString::arg(&local_84,&local_88,&local_90,0,CONCAT22(uVar8,0x20));
  QString::arg
            ((int)*(undefined8 *)(param_1 + 8),&local_80,&local_84,0,0x67,0xffffffff,
             CONCAT22(uVar9,0x20));
  QString::arg(&local_8c,&local_80,bVar6,0,0,10,0x20);
  if (*local_80 == 0) {
LAB_0025d3f8:
    QArrayData::deallocate(local_80,2,4);
  }
  else if (*local_80 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_80;
      bVar1 = (bool)hasExclusiveAccess(local_80);
    } while (!bVar1);
    *local_80 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0025d3f8;
  }
  if (*local_84 == 0) {
LAB_0025d3e8:
    QArrayData::deallocate(local_84,2,4);
  }
  else if (*local_84 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_84;
      bVar1 = (bool)hasExclusiveAccess(local_84);
    } while (!bVar1);
    *local_84 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0025d3e8;
  }
  if (*local_88 == 0) {
LAB_0025d3d8:
    QArrayData::deallocate(local_88,2,4);
  }
  else if (*local_88 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_88;
      bVar1 = (bool)hasExclusiveAccess(local_88);
    } while (!bVar1);
    *local_88 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0025d3d8;
  }
  if (*local_44 == 0) {
LAB_0025d3c8:
    QArrayData::deallocate(local_44,2,4);
  }
  else if (*local_44 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_44;
      bVar1 = (bool)hasExclusiveAccess(local_44);
    } while (!bVar1);
    *local_44 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0025d3c8;
  }
  local_34 = DAT_0025d4d8 + 0x25d108;
  local_44 = (int *)0x2;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  QMessageLogger::debug(&local_7c,&local_44);
  iVar4 = local_7c;
  QString::fromUtf8_helper(local_68,DAT_0025d4dc + 0x25d13c,0x25);
  QTextStream::operator<<(iVar4,local_68);
  if (*local_68[0] == 0) {
LAB_0025d3b8:
    QArrayData::deallocate(local_68[0],2,4);
  }
  else if (*local_68[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_68[0];
      bVar1 = (bool)hasExclusiveAccess(local_68[0]);
    } while (!bVar1);
    *local_68[0] = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0025d3b8;
  }
  if (*(char *)(local_7c + 0x14) != '\0') {
    QTextStream::operator<<(local_7c,0x20);
  }
  iVar4 = local_7c;
  QString::fromUtf8_helper(local_60,DAT_0025d4e0 + 0x25d1ac,9);
  QTextStream::operator<<(iVar4,local_60);
  if (*local_60[0] == 0) {
LAB_0025d394:
    QArrayData::deallocate(local_60[0],2,4);
  }
  else if (*local_60[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_60[0];
      bVar1 = (bool)hasExclusiveAccess(local_60[0]);
    } while (!bVar1);
    *local_60[0] = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0025d394;
  }
  if (*(char *)(local_7c + 0x14) != '\0') {
    QTextStream::operator<<(local_7c,0x20);
  }
  QDebug::putString(&local_7c,(int)local_8c + local_8c[3],local_8c[1]);
  if (*(char *)(local_7c + 0x14) != '\0') {
    QTextStream::operator<<(local_7c,0x20);
  }
  endl(local_7c);
  QDebug::~QDebug(&local_7c);
  if (*local_8c == 0) {
LAB_0025d368:
    QArrayData::deallocate(local_8c,2,4);
  }
  else if (*local_8c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_8c;
      bVar1 = (bool)hasExclusiveAccess(local_8c);
    } while (!bVar1);
    *local_8c = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0025d368;
  }
  if (*local_90 != 0) {
    if (*local_90 == -1) goto LAB_0025d2bc;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_90;
      bVar1 = (bool)hasExclusiveAccess(local_90);
    } while (!bVar1);
    *local_90 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 != 0) goto LAB_0025d2bc;
  }
  QArrayData::deallocate(local_90,2,4);
LAB_0025d2bc:
  QJsonValue::~QJsonValue(auStack_58);
  return bVar6;
}
