// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x0012a4a8  AirOffsetData::AirOffsetData(QObject*)
int * AirOffsetData::AirOffsetData(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = DAT_0012a4f8;
  QObject::QObject();
  iVar1 = DAT_0012a500;
  *param_1 = *(int *)(iVar2 + 0x12a4c8 + DAT_0012a4fc) + 8;
  iVar2 = *(int *)(iVar2 + 0x12a4c8 + iVar1);
  param_1[2] = iVar2;
  param_1[3] = iVar2;
  param_1[4] = iVar2;
  param_1[6] = iVar2;
  param_1[9] = iVar2;
  param_1[10] = iVar2;
  return param_1;
}

// 0x0012a504  AirOffsetData::~AirOffsetData()
int * AirOffsetData::~AirOffsetData(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)param_1[10];
  *param_1 = *(int *)(DAT_0012a744 + 0x12a514 + DAT_0012a748) + 8;
  if (*piVar2 == 0) {
LAB_0012a734:
    QArrayData::deallocate(piVar2,2,4);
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
      piVar2 = (int *)param_1[10];
      goto LAB_0012a734;
    }
  }
  piVar2 = (int *)param_1[9];
  if (*piVar2 == 0) {
LAB_0012a6b4:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[6];
    iVar3 = *piVar2;
    if (iVar3 != 0) goto LAB_0012a5b4;
LAB_0012a6d0:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[4];
    iVar3 = *piVar2;
    if (iVar3 == 0) goto LAB_0012a6ec;
LAB_0012a5f4:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar2 = (int *)param_1[4];
        goto LAB_0012a6ec;
      }
    }
    piVar2 = (int *)param_1[3];
    iVar3 = *piVar2;
    if (iVar3 != 0) goto LAB_0012a634;
LAB_0012a708:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[2];
    iVar3 = *piVar2;
  }
  else {
    if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar2 = (int *)param_1[9];
        goto LAB_0012a6b4;
      }
    }
    piVar2 = (int *)param_1[6];
    iVar3 = *piVar2;
    if (iVar3 == 0) goto LAB_0012a6d0;
LAB_0012a5b4:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar2 = (int *)param_1[6];
        goto LAB_0012a6d0;
      }
    }
    piVar2 = (int *)param_1[4];
    iVar3 = *piVar2;
    if (iVar3 != 0) goto LAB_0012a5f4;
LAB_0012a6ec:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[3];
    iVar3 = *piVar2;
    if (iVar3 == 0) goto LAB_0012a708;
LAB_0012a634:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar2 = (int *)param_1[3];
        goto LAB_0012a708;
      }
    }
    piVar2 = (int *)param_1[2];
    iVar3 = *piVar2;
  }
  if (iVar3 != 0) {
    if (iVar3 == -1) goto LAB_0012a6a4;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_0012a6a4;
    piVar2 = (int *)param_1[2];
  }
  QArrayData::deallocate(piVar2,2,4);
LAB_0012a6a4:
  QObject::~QObject(param_1);
  return param_1;
}

// 0x0012a74c  AirOffsetData::~AirOffsetData()
undefined4 AirOffsetData::~AirOffsetData(undefined4 param_1)

{
  AirOffsetData::~AirOffsetData();
  operator delete(param_1);
  return param_1;
}

// 0x0012a768  AirOffsetData::getAirRange(Global::AirType)
undefined4 *
AirOffsetData::getAirRange
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;

  switch(param_3) {
  case 4:
    GlobalController::getInstance();
    piVar1 = (int *)GlobalController::getInstance();
    if (*(int *)(*piVar1 + 0x28) == 0x3001) {
      uVar2 = QString::fromAscii_helper(DAT_0012a870 + 0x12a854,6);
      *param_1 = uVar2;
      return param_1;
    }
    uVar2 = QString::fromAscii_helper(DAT_0012a868 + 0x12a81c,7);
    *param_1 = uVar2;
    return param_1;
  case 5:
    uVar2 = QString::fromAscii_helper(DAT_0012a864 + 0x12a7e4,8);
    *param_1 = uVar2;
    return param_1;
  case 6:
    break;
  case 7:
    uVar2 = QString::fromAscii_helper(DAT_0012a860 + 0x12a7c8,9);
    *param_1 = uVar2;
    return param_1;
  case 8:
    break;
  case 9:
    goto LAB_0012a79c;
  case 10:
LAB_0012a79c:
    uVar2 = QString::fromAscii_helper(DAT_0012a85c + 0x12a7ac,8);
    *param_1 = uVar2;
    return param_1;
  }
  uVar2 = QString::fromAscii_helper(DAT_0012a86c + 0x12a838,0);
  *param_1 = uVar2;
  return param_1;
}

// 0x0012a874  AirOffsetData::AirOffsetData(Global::AirType, QString, QString, float, float)
int * AirOffsetData::AirOffsetData
                (int *param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  float fVar7;
  undefined8 in_d0;
  float fVar8;
  undefined4 in_stack_ffffff10;
  undefined2 uVar9;
  int *local_c0;
  int *local_bc;
  int *local_b8;
  int *local_b4;
  int *local_b0;
  int *local_ac;
  int *local_a8;
  int *local_a4;
  int *local_a0;
  int *local_9c;
  int *local_98;
  int *local_94;
  int *local_90;
  int *local_8c;
  int *local_88;
  int *local_84;
  int *local_80;
  int *local_7c;
  int *local_78;
  int *local_74;
  int *local_70;
  int *local_6c;
  int *local_68;
  int *local_64;
  int *local_60;
  int *local_5c;
  int *local_58;
  int *local_54;
  int *local_50;
  int *local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;

  uVar9 = (undefined2)((uint)in_stack_ffffff10 >> 0x10);
  fVar8 = (float)in_d0;
  fVar7 = (float)((ulonglong)in_d0 >> 0x20);
  iVar4 = DAT_0012b56c + 0x12a8a0;
  QObject::QObject(param_1,0);
  iVar2 = DAT_0012b574;
  piVar6 = param_1 + 6;
  *param_1 = *(int *)(iVar4 + DAT_0012b570) + 8;
  iVar2 = *(int *)(iVar4 + iVar2);
  param_1[5] = param_2;
  param_1[2] = iVar2;
  param_1[3] = iVar2;
  param_1[4] = iVar2;
  param_1[6] = iVar2;
  param_1[9] = iVar2;
  param_1[10] = iVar2;
  QString::operator=(param_1 + 2,param_3);
  QString::operator=(param_1 + 3,param_4);
  QString::fromUtf8_helper(&local_50,DAT_0012b578 + 0x12a938,1);
  piVar3 = (int *)param_1[6];
  param_1[6] = (int)local_50;
  local_50 = piVar3;
  if (*piVar3 == 0) {
LAB_0012bae0:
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
    if (iVar2 + -1 == 0) goto LAB_0012bae0;
  }
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  if (fVar7 == 0.0 && fVar8 == 0.0) {
    QString::fromUtf8_helper(&local_4c,DAT_0012b5c0 + 0x12bbf8);
    piVar3 = (int *)param_1[4];
    param_1[4] = (int)local_4c;
    local_4c = piVar3;
    if (*piVar3 == 0) {
LAB_0012bc48:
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
      if (iVar2 + -1 == 0) goto LAB_0012bc48;
    }
    goto LAB_0012abf8;
  }
  if (fVar8 == 0.0) {
    *(undefined1 *)(param_1 + 8) = 1;
    if (fVar7 <= 0.0) {
      iVar2 = DAT_0012b5c8 + 0x12beec;
    }
    else {
      iVar2 = DAT_0012b5a8 + 0x12b5f0;
    }
    QString::fromUtf8_helper(&local_48,iVar2,1);
    piVar3 = (int *)param_1[6];
    param_1[6] = (int)local_48;
    local_48 = piVar3;
    if (*piVar3 == 0) {
LAB_0012bd30:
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
      if (iVar2 + -1 == 0) goto LAB_0012bd30;
    }
    iVar2 = DAT_0012b5ac + 0x12b670;
    if (fVar7 < 0.0) {
      fVar8 = -fVar7;
    }
    else {
      fVar8 = fVar7;
    }
    param_1[7] = (int)fVar8;
    local_3c = (int *)QString::fromAscii_helper(iVar2,10);
    QString::arg(&local_b0,&local_3c,piVar6,0,CONCAT22(uVar9,0x20));
    uVar5 = *(undefined4 *)(iVar4 + DAT_0012b5b0);
    uVar9 = 0xffff;
    QMetaObject::tr(&local_ac,uVar5,DAT_0012b5b4 + 0x12b6e8,0,0xffffffff);
    QString::arg(&local_b4,&local_b0,&local_ac,0,CONCAT22(uVar9,0x20));
    uVar9 = 0xffff;
    if (fVar7 < 0.0) {
      fVar7 = -fVar7;
    }
    QString::arg(SUB84((double)fVar7,0),&local_b8,&local_b4,0,0x67,0xffffffff,0x20);
    local_38 = (int *)QString::fromAscii_helper(DAT_0012b5b8 + 0x12b75c,1);
    QString::arg(&local_bc,&local_b8,&local_38,0,CONCAT22(uVar9,0x20));
    uVar9 = 0xffff;
    QMetaObject::tr(&local_a8,uVar5,DAT_0012b5bc + 0x12b79c,0,0xffffffff);
    QString::arg(&local_c0,&local_bc,&local_a8,0,CONCAT22(uVar9,0x20));
    piVar3 = (int *)param_1[4];
    param_1[4] = (int)local_c0;
    local_c0 = piVar3;
    if (*piVar3 == 0) {
LAB_0012bd1c:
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
      if (iVar2 + -1 == 0) goto LAB_0012bd1c;
    }
    if (*local_a8 == 0) {
LAB_0012bd0c:
      QArrayData::deallocate(local_a8,2,4);
    }
    else if (*local_a8 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_a8;
        bVar1 = (bool)hasExclusiveAccess(local_a8);
      } while (!bVar1);
      *local_a8 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0012bd0c;
    }
    if (*local_bc == 0) {
LAB_0012bc70:
      QArrayData::deallocate(local_bc,2,4);
      iVar2 = *local_38;
      if (iVar2 != 0) goto LAB_0012b89c;
LAB_0012bc8c:
      QArrayData::deallocate(local_38,2,4);
      iVar2 = *local_b8;
      if (iVar2 == 0) goto LAB_0012bca8;
LAB_0012b8dc:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_b8;
          bVar1 = (bool)hasExclusiveAccess(local_b8);
        } while (!bVar1);
        *local_b8 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_0012bca8;
      }
      iVar2 = *local_b4;
      if (iVar2 != 0) goto LAB_0012b91c;
LAB_0012bcc4:
      QArrayData::deallocate(local_b4,2,4);
      iVar2 = *local_ac;
      if (iVar2 == 0) goto LAB_0012bce0;
LAB_0012b95c:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_ac;
          bVar1 = (bool)hasExclusiveAccess(local_ac);
        } while (!bVar1);
        *local_ac = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_0012bce0;
      }
      iVar2 = *local_b0;
      if (iVar2 != 0) goto LAB_0012b99c;
LAB_0012bcfc:
      QArrayData::deallocate(local_b0,2,4);
    }
    else {
      if (*local_bc != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_bc;
          bVar1 = (bool)hasExclusiveAccess(local_bc);
        } while (!bVar1);
        *local_bc = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_0012bc70;
      }
      iVar2 = *local_38;
      if (iVar2 == 0) goto LAB_0012bc8c;
LAB_0012b89c:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_0012bc8c;
      }
      iVar2 = *local_b8;
      if (iVar2 != 0) goto LAB_0012b8dc;
LAB_0012bca8:
      QArrayData::deallocate(local_b8,2,4);
      iVar2 = *local_b4;
      if (iVar2 == 0) goto LAB_0012bcc4;
LAB_0012b91c:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_b4;
          bVar1 = (bool)hasExclusiveAccess(local_b4);
        } while (!bVar1);
        *local_b4 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_0012bcc4;
      }
      iVar2 = *local_ac;
      if (iVar2 != 0) goto LAB_0012b95c;
LAB_0012bce0:
      QArrayData::deallocate(local_ac,2,4);
      iVar2 = *local_b0;
      if (iVar2 == 0) goto LAB_0012bcfc;
LAB_0012b99c:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_b0;
          bVar1 = (bool)hasExclusiveAccess(local_b0);
        } while (!bVar1);
        *local_b0 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_0012bcfc;
      }
    }
    piVar3 = local_3c;
    if (*local_3c == 0) goto LAB_0012ba0c;
    if (*local_3c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_3c;
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0012ba0c;
    }
LAB_0012abf8:
    if (param_2 == 0xf) {
      *(undefined1 *)(param_1 + 8) = 1;
    }
    else if (param_2 == 4) {
      *(undefined1 *)(param_1 + 8) = 0;
    }
  }
  else {
    if (fVar8 < 0.0) {
      fVar7 = -fVar8;
    }
    else {
      fVar7 = fVar8;
    }
    param_1[7] = (int)fVar7;
    if (param_2 == 4) {
      GlobalController::getInstance();
      piVar3 = (int *)GlobalController::getInstance();
      if (*(int *)(*piVar3 + 0x28) == 0x3002) {
        QString::number(SUB84((double)(float)param_1[7] * DAT_0012c1e0,0),&local_a4,0x66,1);
        iVar2 = QString::toFloat(&local_a4,0);
        param_1[7] = iVar2;
        if (*local_a4 == 0) {
LAB_0012bfb0:
          QArrayData::deallocate(local_a4,2,4);
        }
        else if (*local_a4 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar2 = *local_a4;
            bVar1 = (bool)hasExclusiveAccess(local_a4);
          } while (!bVar1);
          *local_a4 = iVar2 + -1;
          DataMemoryBarrier(0xf);
          if (iVar2 + -1 == 0) goto LAB_0012bfb0;
        }
      }
    }
    if (fVar8 <= 0.0) {
      iVar2 = DAT_0012b5cc + 0x12bef8;
    }
    else {
      iVar2 = DAT_0012b57c + 0x12a9f4;
    }
    QString::fromUtf8_helper(&local_44,iVar2,1);
    piVar3 = (int *)param_1[6];
    param_1[6] = (int)local_44;
    local_44 = piVar3;
    if (*piVar3 == 0) {
LAB_0012bd44:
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
      if (iVar2 + -1 == 0) goto LAB_0012bd44;
    }
    if (param_2 != 5) {
      local_38 = (int *)QString::fromAscii_helper(DAT_0012b580 + 0x12aa74,8);
      QString::arg(&local_90,&local_38,piVar6,0,CONCAT22(uVar9,0x20));
      uVar9 = 0xffff;
      QString::arg
                (SUB84((double)(float)param_1[7],0),&local_94,&local_90,0,0x67,0xffffffff,0x20);
      QString::arg(&local_98,&local_94,param_4,0,CONCAT22(uVar9,0x20));
      piVar3 = (int *)param_1[4];
      param_1[4] = (int)local_98;
      local_98 = piVar3;
      if (*piVar3 == 0) {
LAB_0012bc5c:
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
        if (iVar2 + -1 == 0) goto LAB_0012bc5c;
      }
      if (*local_94 == 0) {
LAB_0012bd68:
        QArrayData::deallocate(local_94,2,4);
      }
      else if (*local_94 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_94;
          bVar1 = (bool)hasExclusiveAccess(local_94);
        } while (!bVar1);
        *local_94 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_0012bd68;
      }
      if (*local_90 == 0) {
LAB_0012bd58:
        QArrayData::deallocate(local_90,2,4);
      }
      else if (*local_90 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_90;
          bVar1 = (bool)hasExclusiveAccess(local_90);
        } while (!bVar1);
        *local_90 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_0012bd58;
      }
      piVar3 = local_38;
      if (*local_38 != 0) {
        if (*local_38 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar2 = *local_38;
            bVar1 = (bool)hasExclusiveAccess(local_38);
          } while (!bVar1);
          *local_38 = iVar2 + -1;
          DataMemoryBarrier(0xf);
          if (iVar2 + -1 == 0) goto LAB_0012ba0c;
        }
        goto LAB_0012abf8;
      }
LAB_0012ba0c:
      QArrayData::deallocate(piVar3,2,4);
      goto LAB_0012abf8;
    }
    local_38 = (int *)QString::fromAscii_helper(DAT_0012b5c4 + 0x12bd90,8);
    QString::arg(&local_9c,&local_38,piVar6,0,CONCAT22(uVar9,0x20));
    QString::arg
              (SUB84((double)(float)param_1[7],0),&local_a0,&local_9c,0,0x67,0xffffffff,0x20);
    piVar3 = (int *)param_1[4];
    param_1[4] = (int)local_a0;
    local_a0 = piVar3;
    if (*piVar3 == 0) {
LAB_0012be34:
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
      if (iVar2 + -1 == 0) goto LAB_0012be34;
    }
    if (*local_9c == 0) {
LAB_0012be84:
      QArrayData::deallocate(local_9c,2,4);
    }
    else if (*local_9c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_9c;
        bVar1 = (bool)hasExclusiveAccess(local_9c);
      } while (!bVar1);
      *local_9c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0012be84;
    }
    if (*local_38 == 0) {
LAB_0012bed0:
      QArrayData::deallocate(local_38,2,4);
    }
    else if (*local_38 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0012bed0;
    }
  }
  local_44 = (int *)QString::fromAscii_helper(DAT_0012b584 + 0x12ac2c,0xc);
  local_3c = (int *)QString::fromAscii_helper(DAT_0012b588 + 0x12ac48,0xd);
  LOG::LOG(&local_38,&local_44,&local_3c);
  QString::fromUtf8_helper(&local_84,DAT_0012b58c + 0x12ac84,0xe);
  QString::append(&local_84,param_1 + 2);
  local_88 = local_84;
  if (1 < *local_84 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_84);
    } while (!bVar1);
    *local_84 = *local_84 + 1;
    DataMemoryBarrier(0xf);
  }
  QString::fromUtf8_helper(&local_40,DAT_0012b590 + 0x12acdc,1);
  QString::append(&local_88,&local_40);
  if (*local_40 == 0) {
LAB_0012bba0:
    QArrayData::deallocate(local_40,2,4);
  }
  else if (*local_40 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_40;
      bVar1 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar1);
    *local_40 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_0012bba0;
  }
  local_8c = local_88;
  if (1 < *local_88 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_88);
    } while (!bVar1);
    *local_88 = *local_88 + 1;
    DataMemoryBarrier(0xf);
  }
  QString::append(&local_8c,param_1 + 4);
  LOG::debug(&local_38,&local_8c);
  if (*local_8c == 0) {
LAB_0012bb90:
    QArrayData::deallocate(local_8c,2,4);
  }
  else if (*local_8c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_8c;
      bVar1 = (bool)hasExclusiveAccess(local_8c);
    } while (!bVar1);
    *local_8c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_0012bb90;
  }
  if (*local_88 == 0) {
LAB_0012baf4:
    QArrayData::deallocate(local_88,2,4);
    iVar2 = *local_84;
    if (iVar2 != 0) goto LAB_0012ae14;
LAB_0012bb10:
    QArrayData::deallocate(local_84,2,4);
    iVar2 = *local_34;
    if (iVar2 == 0) goto LAB_0012bb2c;
LAB_0012ae54:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0012bb2c;
    }
    iVar2 = *local_38;
    if (iVar2 != 0) goto LAB_0012ae94;
LAB_0012bb48:
    QArrayData::deallocate(local_38,2,4);
    iVar2 = *local_3c;
    if (iVar2 == 0) goto LAB_0012bb64;
LAB_0012aed4:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_3c;
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0012bb64;
    }
    iVar2 = *local_44;
    if (iVar2 != 0) goto LAB_0012af14;
LAB_0012bb80:
    QArrayData::deallocate(local_44,2,4);
  }
  else {
    if (*local_88 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_88;
        bVar1 = (bool)hasExclusiveAccess(local_88);
      } while (!bVar1);
      *local_88 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0012baf4;
    }
    iVar2 = *local_84;
    if (iVar2 == 0) goto LAB_0012bb10;
LAB_0012ae14:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_84;
        bVar1 = (bool)hasExclusiveAccess(local_84);
      } while (!bVar1);
      *local_84 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0012bb10;
    }
    iVar2 = *local_34;
    if (iVar2 != 0) goto LAB_0012ae54;
LAB_0012bb2c:
    QArrayData::deallocate(local_34,2,4);
    iVar2 = *local_38;
    if (iVar2 == 0) goto LAB_0012bb48;
LAB_0012ae94:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0012bb48;
    }
    iVar2 = *local_3c;
    if (iVar2 != 0) goto LAB_0012aed4;
LAB_0012bb64:
    QArrayData::deallocate(local_3c,2,4);
    iVar2 = *local_44;
    if (iVar2 == 0) goto LAB_0012bb80;
LAB_0012af14:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_44;
        bVar1 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar1);
      *local_44 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0012bb80;
    }
  }
  uVar5 = *(undefined4 *)(iVar4 + DAT_0012b5b0);
  QMetaObject::tr(&local_74,uVar5,DAT_0012b594 + 0x12af6c,0,0xffffffff);
  local_78 = (int *)*param_3;
  if (1 < *local_78 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_78);
    } while (!bVar1);
    *local_78 = *local_78 + 1;
    DataMemoryBarrier(0xf);
  }
  QString::append(&local_78,&local_74);
  local_7c = local_78;
  if (1 < *local_78 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_78);
    } while (!bVar1);
    *local_78 = *local_78 + 1;
    DataMemoryBarrier(0xf);
  }
  QString::fromUtf8_helper(&local_3c,DAT_0012b598 + 0x12b00c,9);
  QString::append(&local_7c,&local_3c);
  if (*local_3c == 0) {
LAB_0012bbd0:
    QArrayData::deallocate(local_3c,2,4);
  }
  else if (*local_3c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_3c;
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_0012bbd0;
  }
  QMetaObject::tr(&local_70,uVar5,DAT_0012b59c + 0x12b078,0,0xffffffff);
  local_80 = local_7c;
  if (1 < *local_7c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_7c);
    } while (!bVar1);
    *local_7c = *local_7c + 1;
    DataMemoryBarrier(0xf);
  }
  QString::append(&local_80,&local_70);
  QString::operator=(param_1 + 9,&local_80);
  if (*local_80 == 0) {
LAB_0012bbc0:
    QArrayData::deallocate(local_80,2,4);
  }
  else if (*local_80 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_80;
      bVar1 = (bool)hasExclusiveAccess(local_80);
    } while (!bVar1);
    *local_80 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_0012bbc0;
  }
  if (*local_70 == 0) {
LAB_0012bbb0:
    QArrayData::deallocate(local_70,2,4);
  }
  else if (*local_70 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_70;
      bVar1 = (bool)hasExclusiveAccess(local_70);
    } while (!bVar1);
    *local_70 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_0012bbb0;
  }
  if (*local_7c == 0) {
LAB_0012bad0:
    QArrayData::deallocate(local_7c,2,4);
  }
  else if (*local_7c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_7c;
      bVar1 = (bool)hasExclusiveAccess(local_7c);
    } while (!bVar1);
    *local_7c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_0012bad0;
  }
  if (*local_78 == 0) {
LAB_0012bac0:
    QArrayData::deallocate(local_78,2,4);
  }
  else if (*local_78 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_78;
      bVar1 = (bool)hasExclusiveAccess(local_78);
    } while (!bVar1);
    *local_78 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_0012bac0;
  }
  if (*local_74 == 0) {
LAB_0012bab0:
    QArrayData::deallocate(local_74,2,4);
  }
  else if (*local_74 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_74;
      bVar1 = (bool)hasExclusiveAccess(local_74);
    } while (!bVar1);
    *local_74 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_0012bab0;
  }
  QMetaObject::tr(&local_5c,uVar5,DAT_0012b5a0 + 0x12b22c,0,0xffffffff);
  local_60 = (int *)*param_3;
  if (1 < *local_60 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_60);
    } while (!bVar1);
    *local_60 = *local_60 + 1;
    DataMemoryBarrier(0xf);
  }
  QString::append(&local_60,&local_5c);
  AirOffsetData::getAirRange(&local_58,param_1,param_2);
  local_64 = local_60;
  if (1 < *local_60 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_60);
    } while (!bVar1);
    *local_60 = *local_60 + 1;
    DataMemoryBarrier(0xf);
  }
  QString::append(&local_64,&local_58);
  local_68 = local_64;
  if (1 < *local_64 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_64);
    } while (!bVar1);
    *local_64 = *local_64 + 1;
    DataMemoryBarrier(0xf);
  }
  QString::append(&local_68,param_4);
  QMetaObject::tr(&local_54,uVar5,DAT_0012b5a4 + 0x12b340,0,0xffffffff);
  local_6c = local_68;
  if (1 < *local_68 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_68);
    } while (!bVar1);
    *local_68 = *local_68 + 1;
    DataMemoryBarrier(0xf);
  }
  QString::append(&local_6c,&local_54);
  QString::operator=(param_1 + 10,&local_6c);
  if (*local_6c == 0) {
LAB_0012baa0:
    QArrayData::deallocate(local_6c,2,4);
  }
  else if (*local_6c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_6c;
      bVar1 = (bool)hasExclusiveAccess(local_6c);
    } while (!bVar1);
    *local_6c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_0012baa0;
  }
  if (*local_54 == 0) {
LAB_0012ba90:
    QArrayData::deallocate(local_54,2,4);
  }
  else if (*local_54 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_54;
      bVar1 = (bool)hasExclusiveAccess(local_54);
    } while (!bVar1);
    *local_54 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_0012ba90;
  }
  if (*local_68 == 0) {
LAB_0012ba80:
    QArrayData::deallocate(local_68,2,4);
  }
  else if (*local_68 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_68;
      bVar1 = (bool)hasExclusiveAccess(local_68);
    } while (!bVar1);
    *local_68 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_0012ba80;
  }
  if (*local_64 == 0) {
LAB_0012ba70:
    QArrayData::deallocate(local_64,2,4);
  }
  else if (*local_64 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_64;
      bVar1 = (bool)hasExclusiveAccess(local_64);
    } while (!bVar1);
    *local_64 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_0012ba70;
  }
  if (*local_58 == 0) {
LAB_0012ba1c:
    QArrayData::deallocate(local_58,2,4);
    iVar2 = *local_60;
    if (iVar2 != 0) goto LAB_0012b4ec;
LAB_0012ba38:
    QArrayData::deallocate(local_60,2,4);
    iVar2 = *local_5c;
  }
  else {
    if (*local_58 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_58;
        bVar1 = (bool)hasExclusiveAccess(local_58);
      } while (!bVar1);
      *local_58 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0012ba1c;
    }
    iVar2 = *local_60;
    if (iVar2 == 0) goto LAB_0012ba38;
LAB_0012b4ec:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_60;
        bVar1 = (bool)hasExclusiveAccess(local_60);
      } while (!bVar1);
      *local_60 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0012ba38;
    }
    iVar2 = *local_5c;
  }
  if (iVar2 == 0) {
LAB_0012ba54:
    QArrayData::deallocate(local_5c,2,4);
    return param_1;
  }
  if (iVar2 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_5c;
      bVar1 = (bool)hasExclusiveAccess(local_5c);
    } while (!bVar1);
    *local_5c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_0012ba54;
  }
  return param_1;
}

// 0x00274708  AirOffsetData::metaObject() const
undefined4 AirOffsetData::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_00274730 + 0x27471c + DAT_00274734);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x00274738  AirOffsetData::nameChanged()
void AirOffsetData::nameChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00274754 + 0x274750 + DAT_00274758),0,0);
  return;
}

// 0x0027475c  AirOffsetData::unitChanged()
void AirOffsetData::unitChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00274778 + 0x274774 + DAT_0027477c),1,0);
  return;
}

// 0x00274780  AirOffsetData::describeChanged()
void AirOffsetData::describeChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0027479c + 0x274798 + DAT_002747a0),2,0);
  return;
}

// 0x002747a4  AirOffsetData::typeChanged()
void AirOffsetData::typeChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002747c0 + 0x2747bc + DAT_002747c4),3,0);
  return;
}

// 0x002747c8  AirOffsetData::operatorChanged()
void AirOffsetData::operatorChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002747e4 + 0x2747e0 + DAT_002747e8),4,0);
  return;
}

// 0x002747ec  AirOffsetData::valueChanged()
void AirOffsetData::valueChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00274808 + 0x274804 + DAT_0027480c),5,0);
  return;
}

// 0x00274810  AirOffsetData::isPercentChanged()
void AirOffsetData::isPercentChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0027482c + 0x274828 + DAT_00274830),6,0);
  return;
}

// 0x00274834  AirOffsetData::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void AirOffsetData::qt_static_metacall
               (int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *local_18;
  int *local_14 [2];

  iVar6 = DAT_00274d9c + 0x27484c;
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      AirOffsetData::nameChanged();
      return;
    case 1:
      AirOffsetData::unitChanged();
      return;
    case 2:
      AirOffsetData::describeChanged();
      return;
    case 3:
      AirOffsetData::typeChanged();
      return;
    case 4:
      AirOffsetData::operatorChanged();
      return;
    case 5:
      AirOffsetData::valueChanged();
      return;
    case 6:
      AirOffsetData::isPercentChanged();
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    piVar2 = (int *)param_4[1];
    iVar4 = *piVar2;
    param_4 = (undefined4 *)*param_4;
    if (iVar4 == *(int *)(iVar6 + DAT_00274da4)) {
      uVar5 = 0;
      if (piVar2[1] != 0) {
        return;
      }
    }
    else {
      if (iVar4 != *(int *)(iVar6 + DAT_00274da8)) {
        if (iVar4 == *(int *)(iVar6 + DAT_00274dac)) {
          if (piVar2[1] == 0) {
            *param_4 = 2;
            return;
          }
          return;
        }
        if (iVar4 == *(int *)(iVar6 + DAT_00274db0)) {
          if (piVar2[1] == 0) {
            *param_4 = 3;
            return;
          }
          return;
        }
        if (iVar4 == *(int *)(iVar6 + DAT_00274db4)) {
          if (piVar2[1] == 0) {
            *param_4 = 4;
            return;
          }
          return;
        }
        if (iVar4 == *(int *)(iVar6 + DAT_00274db8)) {
          if (piVar2[1] == 0) {
            *param_4 = 5;
            return;
          }
          return;
        }
        if (iVar4 != *(int *)(iVar6 + DAT_00274dbc)) {
          return;
        }
        if (piVar2[1] == 0) {
          *param_4 = 6;
          return;
        }
        return;
      }
      if (piVar2[1] != 0) {
        return;
      }
      uVar5 = 1;
    }
    *param_4 = uVar5;
    return;
  }
  if (param_2 != 1) {
    return;
  }
  param_4 = (undefined4 *)*param_4;
  switch(param_3) {
  case 0:
    *param_4 = *(undefined4 *)(param_1 + 0x14);
    return;
  case 1:
    piVar2 = *(int **)(param_1 + 8);
    if (1 < *piVar2 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = *piVar2 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar3 = (int *)*param_4;
    *param_4 = piVar2;
    if (*piVar3 != 0) {
      if (*piVar3 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar3 + -1;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar6;
LAB_00274acc:
      DataMemoryBarrier(0xf);
      if (iVar6 != 0) {
        return;
      }
    }
    break;
  case 2:
    piVar2 = *(int **)(param_1 + 0xc);
    if (1 < *piVar2 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = *piVar2 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar3 = (int *)*param_4;
    *param_4 = piVar2;
    if (*piVar3 != 0) {
      if (*piVar3 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar3 + -1;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar6;
      goto LAB_00274acc;
    }
    break;
  case 3:
    piVar2 = *(int **)(param_1 + 0x10);
    if (1 < *piVar2 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = *piVar2 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar3 = (int *)*param_4;
    *param_4 = piVar2;
    if (*piVar3 != 0) {
      if (*piVar3 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar3 + -1;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar6;
      goto LAB_00274acc;
    }
    break;
  case 4:
    piVar2 = *(int **)(param_1 + 0x18);
    if (1 < *piVar2 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = *piVar2 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar3 = (int *)*param_4;
    *param_4 = piVar2;
    if (*piVar3 != 0) {
      if (*piVar3 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar3 + -1;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar6;
      goto LAB_00274acc;
    }
    break;
  case 5:
    local_14[0] = (int *)QString::fromAscii_helper(DAT_00274da0 + 0x274888,2);
    QString::arg
              (SUB84((double)*(float *)(param_1 + 0x1c),0),&local_18,local_14,0,0x67,0xffffffff,0x20
              );
    if (*local_14[0] != 0) {
      if (*local_14[0] == -1) goto LAB_002748fc;
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_14[0];
        bVar1 = (bool)hasExclusiveAccess(local_14[0]);
      } while (!bVar1);
      *local_14[0] = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 != 0) goto LAB_002748fc;
    }
    QArrayData::deallocate(local_14[0],2,4);
LAB_002748fc:
    piVar2 = (int *)*param_4;
    *param_4 = local_18;
    if (*piVar2 != 0) {
      if (*piVar2 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 != 0) {
        return;
      }
    }
    local_18 = piVar2;
    QArrayData::deallocate(piVar2,2,4);
    return;
  case 6:
    *(undefined1 *)param_4 = *(undefined1 *)(param_1 + 0x20);
    return;
  case 7:
    piVar2 = *(int **)(param_1 + 0x24);
    if (1 < *piVar2 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = *piVar2 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar3 = (int *)*param_4;
    *param_4 = piVar2;
    if (*piVar3 != 0) {
      if (*piVar3 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar3 + -1;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar6;
      goto LAB_00274acc;
    }
    break;
  case 8:
    piVar2 = *(int **)(param_1 + 0x28);
    if (1 < *piVar2 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = *piVar2 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar3 = (int *)*param_4;
    *param_4 = piVar2;
    if (*piVar3 != 0) {
      if (*piVar3 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar3 + -1;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar6;
      goto LAB_00274acc;
    }
    break;
  default:
    goto switchD_00274854_default;
  }
  QArrayData::deallocate(piVar3,2,4);
switchD_00274854_default:
  return;
}

// 0x00274dc0  AirOffsetData::qt_metacast(char const*)
undefined4
AirOffsetData::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(AirRunner::updateValue + DAT_00274e0c));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x00274e10  AirOffsetData::qt_metacall(QMetaObject::Call, int, void**)
int AirOffsetData::qt_metacall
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
    if (iVar1 < 7) {
      AirOffsetData::qt_static_metacall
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
          return iVar1 + -9;
        }
        return iVar1;
      }
      AirOffsetData::qt_static_metacall
                (param_1,param_2,iVar1,param_4,puVar3);
      return iVar1 + -9;
    }
    if (iVar1 < 7) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
  }
  return iVar1 + -7;
}
