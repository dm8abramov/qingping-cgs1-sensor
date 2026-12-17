// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00210b78  TableAirData::TableAirData(Global::AirType, QObject*)
int * TableAirData::TableAirData(int *param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  iVar5 = DAT_002112e0;
  QObject::QObject(param_1,param_3);
  iVar2 = DAT_002112e8;
  *param_1 = *(int *)(iVar5 + 0x210b98 + DAT_002112e4) + 8;
  iVar5 = *(int *)(iVar5 + 0x210b98 + iVar2);
  param_1[2] = param_2;
  param_1[3] = iVar5;
  param_1[4] = iVar5;
  switch(param_2) {
  case 4:
    piVar4 = *(int **)(DAT_002112fc + 0x210e1c);
    if (1 < *piVar4 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar3 = (int *)param_1[4];
    param_1[4] = (int)piVar4;
    if (*piVar3 == 0) {
LAB_00210e80:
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
      if (iVar5 + -1 == 0) goto LAB_00210e80;
    }
    piVar4 = *(int **)(DAT_00211300 + 0x210ea4);
    if (1 < *piVar4 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar3 = (int *)param_1[3];
    param_1[3] = (int)piVar4;
    if (*piVar3 == 0) goto LAB_002112cc;
    if (*piVar3 == -1) {
      return param_1;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar3 + -1;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5;
    goto LAB_00210d00;
  case 5:
    piVar4 = *(int **)(DAT_00211304 + 0x210f18);
    if (1 < *piVar4 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar3 = (int *)param_1[4];
    param_1[4] = (int)piVar4;
    if (*piVar3 == 0) {
LAB_00210f74:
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
      if (iVar5 + -1 == 0) goto LAB_00210f74;
    }
    piVar4 = *(int **)(DAT_00211308 + 0x210fa0);
    if (1 < *piVar4 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar3 = (int *)param_1[3];
    param_1[3] = (int)piVar4;
    if (*piVar3 == 0) goto LAB_002112cc;
    if (*piVar3 == -1) {
      return param_1;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar3 + -1;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5;
    goto LAB_00210d00;
  case 6:
    break;
  case 7:
    piVar4 = *(int **)(DAT_0021130c + 0x21101c);
    if (1 < *piVar4 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar3 = (int *)param_1[4];
    param_1[4] = (int)piVar4;
    if (*piVar3 == 0) {
LAB_00211068:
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
      if (iVar5 + -1 == 0) goto LAB_00211068;
    }
    piVar4 = *(int **)(DAT_00211310 + 0x2110a4);
    if (1 < *piVar4 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar3 = (int *)param_1[3];
    param_1[3] = (int)piVar4;
    if (*piVar3 == 0) goto LAB_002112cc;
    if (*piVar3 == -1) {
      return param_1;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar3 + -1;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5;
    goto LAB_00210d00;
  case 8:
    break;
  case 9:
    break;
  case 10:
    piVar4 = *(int **)(DAT_002112ec + 0x210c20);
    if (1 < *piVar4 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar3 = (int *)param_1[4];
    param_1[4] = (int)piVar4;
    if (*piVar3 == 0) {
LAB_00210c88:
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
      if (iVar5 + -1 == 0) goto LAB_00210c88;
    }
    piVar4 = *(int **)(DAT_002112f0 + 0x210ca4);
    if (1 < *piVar4 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar3 = (int *)param_1[3];
    param_1[3] = (int)piVar4;
    if (*piVar3 == 0) goto LAB_002112cc;
    if (*piVar3 == -1) {
      return param_1;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar3 + -1;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5;
    goto LAB_00210d00;
  case 0xb:
    break;
  case 0xc:
    break;
  case 0xd:
    break;
  case 0xe:
    break;
  case 0xf:
    piVar4 = *(int **)(DAT_00211314 + 0x211108);
    if (1 < *piVar4 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar3 = (int *)param_1[4];
    param_1[4] = (int)piVar4;
    if (*piVar3 == 0) {
LAB_0021115c:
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
      if (iVar5 + -1 == 0) goto LAB_0021115c;
    }
    piVar4 = *(int **)(DAT_00211318 + 0x211190);
    if (1 < *piVar4 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar3 = (int *)param_1[3];
    param_1[3] = (int)piVar4;
    if (*piVar3 == 0) goto LAB_002112cc;
    if (*piVar3 == -1) {
      return param_1;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar3 + -1;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5;
    goto LAB_00210d00;
  case 0x10:
    break;
  case 0x11:
    break;
  case 0x12:
    break;
  case 0x13:
    break;
  case 0x14:
    piVar4 = *(int **)(DAT_0021131c + 0x21120c);
    if (1 < *piVar4 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar3 = (int *)param_1[4];
    param_1[4] = (int)piVar4;
    if (*piVar3 == 0) {
LAB_00211250:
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
      if (iVar5 + -1 == 0) goto LAB_00211250;
    }
    piVar4 = *(int **)(DAT_00211320 + 0x211294);
    if (1 < *piVar4 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar3 = (int *)param_1[3];
    param_1[3] = (int)piVar4;
    if (*piVar3 == 0) goto LAB_002112cc;
    if (*piVar3 == -1) {
      return param_1;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar3 + -1;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5;
    goto LAB_00210d00;
  case 0x15:
    piVar4 = *(int **)(DAT_002112f4 + 0x210d50);
    if (1 < *piVar4 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar3 = (int *)param_1[4];
    param_1[4] = (int)piVar4;
    if (*piVar3 == 0) {
LAB_00210d8c:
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
      if (iVar5 + -1 == 0) goto LAB_00210d8c;
    }
    piVar4 = *(int **)(DAT_002112f8 + 0x210dd8);
    if (1 < *piVar4 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar3 = (int *)param_1[3];
    param_1[3] = (int)piVar4;
    if (*piVar3 == 0) goto LAB_002112cc;
    if (*piVar3 == -1) {
      return param_1;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar3 + -1;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5;
LAB_00210d00:
    DataMemoryBarrier(0xf);
    if (iVar5 == 0) {
LAB_002112cc:
      QArrayData::deallocate(piVar3,2,4);
      return param_1;
    }
  }
  return param_1;
}

// 0x00211324  TableAirData::clearTable()
int TableAirData::clearTable(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_6c [4];
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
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
  int *local_30;
  int *local_2c;

  piVar4 = *(int **)(DAT_0021220c + 0x211334 + DAT_00212210);
  local_38 = piVar4;
  QSqlDatabase::QSqlDatabase(&local_30);
  QSqlQuery::QSqlQuery(auStack_6c,&local_38,&local_30);
  QSqlDatabase::~QSqlDatabase(&local_30);
  if (*local_38 == 0) {
LAB_00211c80:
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
    if (iVar2 + -1 == 0) goto LAB_00211c80;
  }
  local_30 = piVar4;
  QSqlDatabase::QSqlDatabase(auStack_64);
  QSqlQuery::QSqlQuery(auStack_68,&local_30,auStack_64);
  QSqlDatabase::~QSqlDatabase(auStack_64);
  if (*local_30 == 0) {
LAB_00211ca0:
    QArrayData::deallocate(local_30,2,4);
  }
  else if (*local_30 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_30;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_00211ca0;
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_00212214 + 0x21142c,0xe);
  iVar2 = param_1 + 0xc;
  QString::arg(&local_60,&local_30,iVar2,0,0x20);
  if (*local_30 == 0) {
LAB_00211cb0:
    QArrayData::deallocate(local_30,2,4);
  }
  else if (*local_30 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_30;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_00211cb0;
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_00212218 + 0x2114a8,0xe);
  param_1 = param_1 + 0x10;
  QString::arg(&local_5c,&local_30,param_1,0,0x20);
  if (*local_30 == 0) {
LAB_00211c90:
    QArrayData::deallocate(local_30,2,4);
  }
  else if (*local_30 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_30;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_00211c90;
  }
  iVar3 = QSqlQuery::exec(auStack_6c,&local_60);
  if (iVar3 == 0) {
    local_48 = *(int **)(DAT_00212234 + 0x2119c0);
    if (1 < *local_48 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar1);
      *local_48 = *local_48 + 1;
      DataMemoryBarrier(0xf);
    }
    local_38 = (int *)QString::fromAscii_helper(DAT_00212238 + 0x2119c8,10);
    LOG::LOG(&local_40,&local_48,&local_38);
    local_30 = (int *)QString::fromAscii_helper(DAT_0021223c + 0x2119f8,0x10);
    QString::arg(&local_54,&local_30,iVar2,0,0x20);
    LOG::error(&local_40,&local_54);
    if (*local_54 == 0) {
LAB_00211f70:
      QArrayData::deallocate(local_54,2,4);
      iVar2 = *local_30;
      if (iVar2 != 0) goto LAB_00211a78;
LAB_00211f8c:
      QArrayData::deallocate(local_30,2,4);
      iVar2 = *local_3c;
      if (iVar2 == 0) goto LAB_00211fa8;
LAB_00211ab8:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_3c;
          bVar1 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar1);
        *local_3c = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_00211fa8;
      }
      iVar2 = *local_40;
      if (iVar2 != 0) goto LAB_00211af8;
LAB_00211fc4:
      QArrayData::deallocate(local_40,2,4);
      iVar2 = *local_38;
      if (iVar2 == 0) goto LAB_00211fe0;
LAB_00211b38:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_00211fe0;
      }
    }
    else {
      if (*local_54 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_54;
          bVar1 = (bool)hasExclusiveAccess(local_54);
        } while (!bVar1);
        *local_54 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_00211f70;
      }
      iVar2 = *local_30;
      if (iVar2 == 0) goto LAB_00211f8c;
LAB_00211a78:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_00211f8c;
      }
      iVar2 = *local_3c;
      if (iVar2 != 0) goto LAB_00211ab8;
LAB_00211fa8:
      QArrayData::deallocate(local_3c,2,4);
      iVar2 = *local_40;
      if (iVar2 == 0) goto LAB_00211fc4;
LAB_00211af8:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_40;
          bVar1 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar1);
        *local_40 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_00211fc4;
      }
      iVar2 = *local_38;
      if (iVar2 != 0) goto LAB_00211b38;
LAB_00211fe0:
      QArrayData::deallocate(local_38,2,4);
    }
    iVar2 = 0;
    if (*local_48 != 0) {
      if (*local_48 == -1) goto LAB_00211ba8;
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_48 + -1;
        bVar1 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar1);
      *local_48 = iVar3;
LAB_00211b98:
      DataMemoryBarrier(0xf);
      if (iVar3 != 0) goto LAB_00211ba8;
    }
LAB_00211c70:
    QArrayData::deallocate(local_48,2,4);
  }
  else {
    local_40 = *(int **)(DAT_0021221c + 0x21156c);
    if (1 < *local_40 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = *local_40 + 1;
      DataMemoryBarrier(0xf);
    }
    local_38 = (int *)QString::fromAscii_helper(DAT_00212220 + 0x211574,10);
    LOG::LOG(&local_48,&local_40,&local_38);
    local_30 = (int *)QString::fromAscii_helper(DAT_00212224 + 0x2115a4,0x10);
    QString::arg(&local_58,&local_30,iVar2,0,0x20);
    LOG::info(&local_48,&local_58);
    if (*local_58 == 0) {
LAB_00211ed4:
      QArrayData::deallocate(local_58,2,4);
      iVar2 = *local_30;
      if (iVar2 != 0) goto LAB_00211624;
LAB_00211ef0:
      QArrayData::deallocate(local_30,2,4);
      iVar2 = *local_44;
      if (iVar2 == 0) goto LAB_00211f0c;
LAB_00211664:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_44;
          bVar1 = (bool)hasExclusiveAccess(local_44);
        } while (!bVar1);
        *local_44 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_00211f0c;
      }
      iVar2 = *local_48;
      if (iVar2 != 0) goto LAB_002116a4;
LAB_00211f28:
      QArrayData::deallocate(local_48,2,4);
      iVar2 = *local_38;
      if (iVar2 == 0) goto LAB_00211f44;
LAB_002116e4:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_00211f44;
      }
      iVar2 = *local_40;
      if (iVar2 != 0) goto LAB_00211724;
LAB_00211f60:
      QArrayData::deallocate(local_40,2,4);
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
        if (iVar2 + -1 == 0) goto LAB_00211ed4;
      }
      iVar2 = *local_30;
      if (iVar2 == 0) goto LAB_00211ef0;
LAB_00211624:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_00211ef0;
      }
      iVar2 = *local_44;
      if (iVar2 != 0) goto LAB_00211664;
LAB_00211f0c:
      QArrayData::deallocate(local_44,2,4);
      iVar2 = *local_48;
      if (iVar2 == 0) goto LAB_00211f28;
LAB_002116a4:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_48;
          bVar1 = (bool)hasExclusiveAccess(local_48);
        } while (!bVar1);
        *local_48 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_00211f28;
      }
      iVar2 = *local_38;
      if (iVar2 != 0) goto LAB_002116e4;
LAB_00211f44:
      QArrayData::deallocate(local_38,2,4);
      iVar2 = *local_40;
      if (iVar2 == 0) goto LAB_00211f60;
LAB_00211724:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_40;
          bVar1 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar1);
        *local_40 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_00211f60;
      }
    }
    iVar2 = QSqlQuery::exec(auStack_68,&local_5c);
    if (iVar2 == 0) {
      local_48 = *(int **)(DAT_00212240 + 0x211d04);
      if (1 < *local_48 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_48);
        } while (!bVar1);
        *local_48 = *local_48 + 1;
        DataMemoryBarrier(0xf);
      }
      local_40 = (int *)QString::fromAscii_helper(DAT_00212244 + 0x211d0c,10);
      LOG::LOG(&local_30,&local_48,&local_40);
      local_38 = (int *)QString::fromAscii_helper(DAT_00212248 + 0x211d30,0x10);
      QString::arg(&local_4c,&local_38,param_1,0,0x20);
      LOG::error(&local_30,&local_4c);
      if (*local_4c == 0) {
LAB_00212000:
        QArrayData::deallocate(local_4c,2,4);
      }
      else if (*local_4c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_4c;
          bVar1 = (bool)hasExclusiveAccess(local_4c);
        } while (!bVar1);
        *local_4c = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00212000;
      }
      if (*local_38 == 0) {
LAB_00212060:
        QArrayData::deallocate(local_38,2,4);
      }
      else if (*local_38 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00212060;
      }
      if (*local_2c == 0) {
LAB_00212050:
        QArrayData::deallocate(local_2c,2,4);
      }
      else if (*local_2c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_2c;
          bVar1 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar1);
        *local_2c = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00212050;
      }
      if (*local_30 == 0) {
LAB_00212040:
        QArrayData::deallocate(local_30,2,4);
      }
      else if (*local_30 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00212040;
      }
      if (*local_40 == 0) {
LAB_00212030:
        QArrayData::deallocate(local_40,2,4);
      }
      else if (*local_40 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_40;
          bVar1 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar1);
        *local_40 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00212030;
      }
      if (*local_48 == 0) goto LAB_00211c70;
      if (*local_48 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_48 + -1;
          bVar1 = (bool)hasExclusiveAccess(local_48);
        } while (!bVar1);
        *local_48 = iVar3;
        goto LAB_00211b98;
      }
    }
    else {
      local_48 = *(int **)(DAT_00212228 + 0x2117ac);
      if (1 < *local_48 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_48);
        } while (!bVar1);
        *local_48 = *local_48 + 1;
        DataMemoryBarrier(0xf);
      }
      local_40 = (int *)QString::fromAscii_helper(DAT_0021222c + 0x2117b4,10);
      LOG::LOG(&local_38,&local_48,&local_40);
      local_30 = (int *)QString::fromAscii_helper(DAT_00212230 + 0x2117d8,0x10);
      QString::arg(&local_50,&local_30,param_1,0,0x20);
      LOG::info(&local_38,&local_50);
      if (*local_50 == 0) {
LAB_00211ff0:
        QArrayData::deallocate(local_50,2,4);
      }
      else if (*local_50 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_50;
          bVar1 = (bool)hasExclusiveAccess(local_50);
        } while (!bVar1);
        *local_50 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00211ff0;
      }
      if (*local_30 == 0) {
LAB_00212070:
        QArrayData::deallocate(local_30,2,4);
      }
      else if (*local_30 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00212070;
      }
      if (*local_34 == 0) {
LAB_00212020:
        QArrayData::deallocate(local_34,2,4);
      }
      else if (*local_34 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_34;
          bVar1 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar1);
        *local_34 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00212020;
      }
      if (*local_38 == 0) {
LAB_00212010:
        QArrayData::deallocate(local_38,2,4);
      }
      else if (*local_38 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00212010;
      }
      if (*local_40 == 0) {
LAB_00212080:
        QArrayData::deallocate(local_40,2,4);
      }
      else if (*local_40 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_40;
          bVar1 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar1);
        *local_40 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00212080;
      }
      if (*local_48 == 0) goto LAB_00211c70;
      if (*local_48 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_48 + -1;
          bVar1 = (bool)hasExclusiveAccess(local_48);
        } while (!bVar1);
        *local_48 = iVar3;
        goto LAB_00211b98;
      }
    }
  }
LAB_00211ba8:
  if (*local_5c == 0) {
LAB_00211c44:
    QArrayData::deallocate(local_5c,2,4);
    iVar3 = *local_60;
  }
  else {
    if (*local_5c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_5c;
        bVar1 = (bool)hasExclusiveAccess(local_5c);
      } while (!bVar1);
      *local_5c = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00211c44;
    }
    iVar3 = *local_60;
  }
  if (iVar3 != 0) {
    if (iVar3 == -1) goto LAB_00211c28;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_60;
      bVar1 = (bool)hasExclusiveAccess(local_60);
    } while (!bVar1);
    *local_60 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_00211c28;
  }
  QArrayData::deallocate(local_60,2,4);
LAB_00211c28:
  QSqlQuery::~QSqlQuery(auStack_68);
  QSqlQuery::~QSqlQuery(auStack_6c);
  return iVar2;
}

// 0x0021224c  TableAirData::getAirHDInfo(QString)
undefined4 *
TableAirData::getAirHDInfo(undefined4 *param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_70 [4];
  undefined1 auStack_6c [4];
  int *local_68;
  int *local_64;
  int *local_60;
  int *local_5c;
  int *local_58;
  undefined1 auStack_54 [4];
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [4];
  undefined4 local_48 [4];
  int *local_38 [5];

  piVar4 = *(int **)(DAT_00212844 + 0x212260 + DAT_00212848);
  uVar2 = *(undefined4 *)(param_2 + 8);
  param_1[2] = 0x47c34f80;
  param_1[1] = 0x47c34f80;
  param_1[3] = piVar4;
  *param_1 = uVar2;
  QString::operator=(param_1 + 3,param_3);
  local_38[0] = piVar4;
  QSqlDatabase::QSqlDatabase(auStack_6c);
  QSqlQuery::QSqlQuery(auStack_70,local_38,auStack_6c);
  QSqlDatabase::~QSqlDatabase(auStack_6c);
  if (*local_38[0] == 0) {
LAB_002125f8:
    QArrayData::deallocate(local_38[0],2,4);
  }
  else if (*local_38[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_38[0];
      bVar1 = (bool)hasExclusiveAccess(local_38[0]);
    } while (!bVar1);
    *local_38[0] = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_002125f8;
  }
  local_38[0] = (int *)QString::fromAscii_helper(DAT_0021284c + 0x21231c,0x25);
  QString::arg(&local_64,local_38,DAT_00212850 + 0x212370,0,0x20);
  QString::arg(&local_60,&local_64,DAT_00212854 + 0x2123a0,0,0x20);
  QString::arg(&local_5c,&local_60,param_2 + 0x10,0,0x20);
  QString::arg(&local_58,&local_5c,DAT_00212858 + 0x2123fc,0,0x20);
  QString::arg(&local_68,&local_58,param_3,0,0x20);
  if (*local_58 == 0) {
LAB_0021266c:
    QArrayData::deallocate(local_58,2,4);
  }
  else if (*local_58 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_58;
      bVar1 = (bool)hasExclusiveAccess(local_58);
    } while (!bVar1);
    *local_58 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_0021266c;
  }
  if (*local_5c == 0) {
LAB_00212608:
    QArrayData::deallocate(local_5c,2,4);
    iVar3 = *local_60;
    if (iVar3 != 0) goto LAB_00212478;
LAB_00212624:
    QArrayData::deallocate(local_60,2,4);
    iVar3 = *local_64;
    if (iVar3 == 0) goto LAB_00212640;
LAB_002124b8:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_64;
        bVar1 = (bool)hasExclusiveAccess(local_64);
      } while (!bVar1);
      *local_64 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00212640;
    }
    iVar3 = *local_38[0];
    if (iVar3 != 0) goto LAB_002124f8;
LAB_0021265c:
    QArrayData::deallocate(local_38[0],2,4);
  }
  else {
    if (*local_5c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_5c;
        bVar1 = (bool)hasExclusiveAccess(local_5c);
      } while (!bVar1);
      *local_5c = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00212608;
    }
    iVar3 = *local_60;
    if (iVar3 == 0) goto LAB_00212624;
LAB_00212478:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_60;
        bVar1 = (bool)hasExclusiveAccess(local_60);
      } while (!bVar1);
      *local_60 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00212624;
    }
    iVar3 = *local_64;
    if (iVar3 != 0) goto LAB_002124b8;
LAB_00212640:
    QArrayData::deallocate(local_64,2,4);
    iVar3 = *local_38[0];
    if (iVar3 == 0) goto LAB_0021265c;
LAB_002124f8:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_38[0];
        bVar1 = (bool)hasExclusiveAccess(local_38[0]);
      } while (!bVar1);
      *local_38[0] = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0021265c;
    }
  }
  iVar3 = QSqlQuery::exec(auStack_70,&local_68);
  if (iVar3 == 0) {
    local_58 = *(int **)(DAT_0021285c + 0x2126d0);
    if (1 < *local_58 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_58);
      } while (!bVar1);
      *local_58 = *local_58 + 1;
      DataMemoryBarrier(0xf);
    }
    local_48[0] = QString::fromAscii_helper(DAT_00212860 + 0x2126e8,0xc);
    LOG::LOG(auStack_50,&local_58,local_48);
    local_38[0] = (int *)QString::fromAscii_helper(DAT_00212864 + 0x21270c,0x1a);
    QString::arg(auStack_54,local_38,param_2 + 0x10,0,0x20);
    LOG::error(auStack_50,auStack_54);
    QString::~QString(auStack_54);
    QString::~QString(local_38);
    QString::~QString(auStack_4c);
    QString::~QString(auStack_50);
    QString::~QString(local_48);
    QString::~QString(&local_58);
  }
  else {
    while (iVar3 = QSqlQuery::next(auStack_70), iVar3 != 0) {
      QSqlQuery::value(local_48,auStack_70,0);
      uVar2 = QVariant::toFloat(local_48,0);
      param_1[2] = uVar2;
      QVariant::~QVariant(local_48);
      QSqlQuery::value(local_38,auStack_70,1);
      uVar2 = QVariant::toFloat(local_38,0);
      param_1[1] = uVar2;
      QVariant::~QVariant(local_38);
    }
  }
  if (*local_68 != 0) {
    if (*local_68 == -1) goto LAB_002125e4;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_68;
      bVar1 = (bool)hasExclusiveAccess(local_68);
    } while (!bVar1);
    *local_68 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_002125e4;
  }
  QArrayData::deallocate(local_68,2,4);
LAB_002125e4:
  QSqlQuery::~QSqlQuery(auStack_70);
  return param_1;
}

// 0x00212868  TableAirData::getAirHHInfo(QString)
undefined4 *
TableAirData::getAirHHInfo(undefined4 *param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_5c [4];
  undefined1 auStack_58 [4];
  int *local_54;
  int *local_50;
  int *local_4c;
  int *local_48;
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  int *local_38 [5];

  piVar4 = *(int **)(DAT_00212d88 + 0x21287c + DAT_00212d8c);
  uVar2 = *(undefined4 *)(param_2 + 8);
  param_1[1] = 0x47c34f80;
  param_1[2] = piVar4;
  *param_1 = uVar2;
  QString::operator=(param_1 + 2,param_3);
  local_38[0] = piVar4;
  QSqlDatabase::QSqlDatabase(auStack_58);
  QSqlQuery::QSqlQuery(auStack_5c,local_38,auStack_58);
  QSqlDatabase::~QSqlDatabase(auStack_58);
  if (*local_38[0] == 0) {
LAB_00212bc0:
    QArrayData::deallocate(local_38[0],2,4);
  }
  else if (*local_38[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_38[0];
      bVar1 = (bool)hasExclusiveAccess(local_38[0]);
    } while (!bVar1);
    *local_38[0] = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_00212bc0;
  }
  local_38[0] = (int *)QString::fromAscii_helper(DAT_00212d90 + 0x212934,0x21);
  QString::arg(&local_50,local_38,DAT_00212d94 + 0x212994,0,0x20);
  QString::arg(&local_4c,&local_50,param_2 + 0xc,0,0x20);
  QString::arg(&local_48,&local_4c,DAT_00212d98 + 0x2129ec,0,0x20);
  QString::arg(&local_54,&local_48,param_3,0,0x20);
  if (*local_48 == 0) {
LAB_00212bd0:
    QArrayData::deallocate(local_48,2,4);
  }
  else if (*local_48 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_48;
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_00212bd0;
  }
  if (*local_4c == 0) {
LAB_00212b78:
    QArrayData::deallocate(local_4c,2,4);
    iVar3 = *local_50;
    if (iVar3 != 0) goto LAB_00212a64;
LAB_00212b94:
    QArrayData::deallocate(local_50,2,4);
    iVar3 = *local_38[0];
    if (iVar3 == 0) goto LAB_00212bb0;
LAB_00212aa4:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_38[0];
        bVar1 = (bool)hasExclusiveAccess(local_38[0]);
      } while (!bVar1);
      *local_38[0] = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00212bb0;
    }
  }
  else {
    if (*local_4c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_4c;
        bVar1 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar1);
      *local_4c = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00212b78;
    }
    iVar3 = *local_50;
    if (iVar3 == 0) goto LAB_00212b94;
LAB_00212a64:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_50;
        bVar1 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar1);
      *local_50 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00212b94;
    }
    iVar3 = *local_38[0];
    if (iVar3 != 0) goto LAB_00212aa4;
LAB_00212bb0:
    QArrayData::deallocate(local_38[0],2,4);
  }
  iVar3 = QSqlQuery::exec(auStack_5c,&local_54);
  if (iVar3 == 0) {
    local_4c = *(int **)(DAT_00212d9c + 0x212c34);
    if (1 < *local_4c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar1);
      *local_4c = *local_4c + 1;
      DataMemoryBarrier(0xf);
    }
    local_48 = (int *)QString::fromAscii_helper(DAT_00212da0 + 0x212c5c,0xc);
    LOG::LOG(auStack_40,&local_4c,&local_48);
    local_38[0] = (int *)QString::fromAscii_helper(DAT_00212da4 + 0x212c68,0x1a);
    QString::arg(auStack_44,local_38,param_2 + 0xc,0,0x20);
    LOG::error(auStack_40,auStack_44);
    QString::~QString(auStack_44);
    QString::~QString(local_38);
    QString::~QString(auStack_3c);
    QString::~QString(auStack_40);
    QString::~QString(&local_48);
    QString::~QString(&local_4c);
  }
  else {
    while (iVar3 = QSqlQuery::next(auStack_5c), iVar3 != 0) {
      QSqlQuery::value(local_38,auStack_5c,0);
      uVar2 = QVariant::toFloat(local_38,0);
      param_1[1] = uVar2;
      QVariant::~QVariant(local_38);
    }
  }
  if (*local_54 != 0) {
    if (*local_54 == -1) goto LAB_00212b64;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_54;
      bVar1 = (bool)hasExclusiveAccess(local_54);
    } while (!bVar1);
    *local_54 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_00212b64;
  }
  QArrayData::deallocate(local_54,2,4);
LAB_00212b64:
  QSqlQuery::~QSqlQuery(auStack_5c);
  return param_1;
}

// 0x00212da8  TableAirData::isExistDaily(QString, float&, float&)
int TableAirData::isExistDaily
              (int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint in_fpscr;
  undefined1 auStack_70 [4];
  int *local_6c;
  int *local_68;
  int *local_64;
  int *local_60;
  int *local_5c;
  int *local_58 [4];
  int *local_48 [5];
  int *local_34;
  int local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;

  local_48[0] = *(int **)(DAT_002133e8 + 0x212dbc + DAT_002133ec);
  QSqlDatabase::QSqlDatabase(&local_34);
  QSqlQuery::QSqlQuery(auStack_70,local_48,&local_34);
  QSqlDatabase::~QSqlDatabase(&local_34);
  if (*local_48[0] == 0) {
LAB_00213214:
    QArrayData::deallocate(local_48[0],2,4);
  }
  else if (*local_48[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_48[0];
      bVar1 = (bool)hasExclusiveAccess(local_48[0]);
    } while (!bVar1);
    *local_48[0] = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_00213214;
  }
  local_48[0] = (int *)QString::fromAscii_helper(DAT_002133f0 + 0x212e54,0x25);
  local_34 = (int *)(DAT_002133f4 + 0x212ea8);
  local_30 = DAT_002133f4 + 0x212eac;
  local_28 = DAT_002133f4 + 0x212eb0;
  local_2c = param_1 + 0x10;
  local_24 = param_2;
  QString::multiArg(&local_6c,local_48,5,&local_34);
  if (*local_48[0] == 0) {
LAB_00213224:
    QArrayData::deallocate(local_48[0],2,4);
  }
  else if (*local_48[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_48[0];
      bVar1 = (bool)hasExclusiveAccess(local_48[0]);
    } while (!bVar1);
    *local_48[0] = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_00213224;
  }
  iVar4 = QSqlQuery::exec(auStack_70,&local_6c);
  if (iVar4 == 0) {
    local_58[0] = *(int **)(DAT_002133f8 + 0x212f98);
    if (1 < *local_58[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_58[0]);
      } while (!bVar1);
      *local_58[0] = *local_58[0] + 1;
      DataMemoryBarrier(0xf);
    }
    local_48[0] = (int *)QString::fromAscii_helper(DAT_002133fc + 0x212fd0,0xc);
    LOG::LOG(&local_60,local_58,local_48);
    local_34 = (int *)QString::fromAscii_helper(DAT_00213400 + 0x212fd8,0x14);
    QString::arg(&local_68,&local_34,param_1 + 0x10,0,0x20);
    QString::arg(&local_64,&local_68,&local_6c,0,0x20);
    LOG::error(&local_60,&local_64);
    if (*local_64 == 0) {
LAB_00213234:
      QArrayData::deallocate(local_64,2,4);
      iVar4 = *local_68;
      if (iVar4 != 0) goto LAB_00213078;
LAB_00213250:
      QArrayData::deallocate(local_68,2,4);
      iVar4 = *local_34;
      if (iVar4 == 0) goto LAB_0021326c;
LAB_002130b8:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_34;
          bVar1 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar1);
        *local_34 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_0021326c;
      }
      iVar4 = *local_5c;
      if (iVar4 != 0) goto LAB_002130f8;
LAB_00213288:
      QArrayData::deallocate(local_5c,2,4);
      iVar4 = *local_60;
      if (iVar4 == 0) goto LAB_002132a4;
LAB_00213138:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_60;
          bVar1 = (bool)hasExclusiveAccess(local_60);
        } while (!bVar1);
        *local_60 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_002132a4;
      }
      iVar4 = *local_48[0];
      if (iVar4 != 0) goto LAB_00213178;
LAB_002132c0:
      QArrayData::deallocate(local_48[0],2,4);
    }
    else {
      if (*local_64 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_64;
          bVar1 = (bool)hasExclusiveAccess(local_64);
        } while (!bVar1);
        *local_64 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00213234;
      }
      iVar4 = *local_68;
      if (iVar4 == 0) goto LAB_00213250;
LAB_00213078:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_68;
          bVar1 = (bool)hasExclusiveAccess(local_68);
        } while (!bVar1);
        *local_68 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00213250;
      }
      iVar4 = *local_34;
      if (iVar4 != 0) goto LAB_002130b8;
LAB_0021326c:
      QArrayData::deallocate(local_34,2,4);
      iVar4 = *local_5c;
      if (iVar4 == 0) goto LAB_00213288;
LAB_002130f8:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_5c;
          bVar1 = (bool)hasExclusiveAccess(local_5c);
        } while (!bVar1);
        *local_5c = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00213288;
      }
      iVar4 = *local_60;
      if (iVar4 != 0) goto LAB_00213138;
LAB_002132a4:
      QArrayData::deallocate(local_60,2,4);
      iVar4 = *local_48[0];
      if (iVar4 == 0) goto LAB_002132c0;
LAB_00213178:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_48[0];
          bVar1 = (bool)hasExclusiveAccess(local_48[0]);
        } while (!bVar1);
        *local_48[0] = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_002132c0;
      }
    }
    iVar4 = 0;
    if (*local_58[0] != 0) {
      if (*local_58[0] != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_58[0];
          bVar1 = (bool)hasExclusiveAccess(local_58[0]);
        } while (!bVar1);
        *local_58[0] = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_002131e8;
      }
      goto LAB_00212f00;
    }
LAB_002131e8:
    QArrayData::deallocate(local_58[0],2,4);
    iVar3 = *local_6c;
  }
  else {
    iVar4 = QSqlQuery::next(auStack_70);
    if (iVar4 != 0) {
      QSqlQuery::value(local_58,auStack_70,0);
      uVar2 = QVariant::toInt(local_58,0);
      uVar2 = VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
      *param_3 = uVar2;
      QVariant::~QVariant(local_58);
      QSqlQuery::value(local_48,auStack_70,1);
      uVar2 = QVariant::toFloat(local_48,0);
      *param_4 = uVar2;
      QVariant::~QVariant(local_48);
    }
LAB_00212f00:
    iVar3 = *local_6c;
  }
  if (iVar3 != 0) {
    if (iVar3 == -1) goto LAB_00212f40;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_6c;
      bVar1 = (bool)hasExclusiveAccess(local_6c);
    } while (!bVar1);
    *local_6c = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_00212f40;
  }
  QArrayData::deallocate(local_6c,2,4);
LAB_00212f40:
  QSqlQuery::~QSqlQuery(auStack_70);
  return iVar4;
}

// 0x00213404  TableAirData::isExistData(QString)
undefined4 TableAirData::isExistData(int param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_58 [4];
  int *local_54;
  int *local_50;
  int *local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;

  local_40 = *(int **)(DAT_002139a4 + 0x213414 + DAT_002139a8);
  QSqlDatabase::QSqlDatabase(&local_38);
  QSqlQuery::QSqlQuery(auStack_58,&local_40,&local_38);
  QSqlDatabase::~QSqlDatabase(&local_38);
  if (*local_40 == 0) {
LAB_00213854:
    QArrayData::deallocate(local_40,2,4);
  }
  else if (*local_40 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_40;
      bVar1 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar1);
    *local_40 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_00213854;
  }
  local_40 = (int *)QString::fromAscii_helper(DAT_002139ac + 0x2134a4,0x21);
  local_38 = (int *)(DAT_002139b0 + 0x213504);
  local_30 = DAT_002139b0 + 0x213508;
  local_34 = param_1 + 0xc;
  local_2c = param_2;
  QString::multiArg(&local_54,&local_40,4,&local_38);
  if (*local_40 == 0) {
LAB_00213864:
    QArrayData::deallocate(local_40,2,4);
  }
  else if (*local_40 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_40;
      bVar1 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar1);
    *local_40 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_00213864;
  }
  iVar3 = QSqlQuery::exec(auStack_58,&local_54);
  if (iVar3 == 0) {
    local_50 = *(int **)(DAT_002139b4 + 0x2135dc);
    if (1 < *local_50 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar1);
      *local_50 = *local_50 + 1;
      DataMemoryBarrier(0xf);
    }
    local_4c = (int *)QString::fromAscii_helper(DAT_002139b8 + 0x213624,0xb);
    LOG::LOG(&local_40,&local_50,&local_4c);
    local_38 = (int *)QString::fromAscii_helper(DAT_002139bc + 0x213618,0x14);
    QString::arg(&local_48,&local_38,param_1 + 0xc,0,0x20);
    QString::arg(&local_44,&local_48,&local_54,0,0x20);
    LOG::error(&local_40,&local_44);
    if (*local_44 == 0) {
LAB_00213874:
      QArrayData::deallocate(local_44,2,4);
      iVar3 = *local_48;
      if (iVar3 != 0) goto LAB_002136b8;
LAB_00213890:
      QArrayData::deallocate(local_48,2,4);
      iVar3 = *local_38;
      if (iVar3 == 0) goto LAB_002138ac;
LAB_002136f8:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_002138ac;
      }
      iVar3 = *local_3c;
      if (iVar3 != 0) goto LAB_00213738;
LAB_002138c8:
      QArrayData::deallocate(local_3c,2,4);
      iVar3 = *local_40;
      if (iVar3 == 0) goto LAB_002138e4;
LAB_00213778:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_40;
          bVar1 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar1);
        *local_40 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_002138e4;
      }
      iVar3 = *local_4c;
      if (iVar3 != 0) goto LAB_002137b8;
LAB_00213900:
      QArrayData::deallocate(local_4c,2,4);
    }
    else {
      if (*local_44 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_44;
          bVar1 = (bool)hasExclusiveAccess(local_44);
        } while (!bVar1);
        *local_44 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00213874;
      }
      iVar3 = *local_48;
      if (iVar3 == 0) goto LAB_00213890;
LAB_002136b8:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_48;
          bVar1 = (bool)hasExclusiveAccess(local_48);
        } while (!bVar1);
        *local_48 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00213890;
      }
      iVar3 = *local_38;
      if (iVar3 != 0) goto LAB_002136f8;
LAB_002138ac:
      QArrayData::deallocate(local_38,2,4);
      iVar3 = *local_3c;
      if (iVar3 == 0) goto LAB_002138c8;
LAB_00213738:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_3c;
          bVar1 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar1);
        *local_3c = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_002138c8;
      }
      iVar3 = *local_40;
      if (iVar3 != 0) goto LAB_00213778;
LAB_002138e4:
      QArrayData::deallocate(local_40,2,4);
      iVar3 = *local_4c;
      if (iVar3 == 0) goto LAB_00213900;
LAB_002137b8:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_4c;
          bVar1 = (bool)hasExclusiveAccess(local_4c);
        } while (!bVar1);
        *local_4c = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00213900;
      }
    }
    uVar2 = 0;
    if (*local_50 != 0) {
      if (*local_50 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_50;
          bVar1 = (bool)hasExclusiveAccess(local_50);
        } while (!bVar1);
        *local_50 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00213828;
      }
      goto LAB_00213544;
    }
LAB_00213828:
    QArrayData::deallocate(local_50,2,4);
    iVar3 = *local_54;
  }
  else {
    uVar2 = QSqlQuery::next(auStack_58);
LAB_00213544:
    iVar3 = *local_54;
  }
  if (iVar3 != 0) {
    if (iVar3 == -1) goto LAB_00213584;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_54;
      bVar1 = (bool)hasExclusiveAccess(local_54);
    } while (!bVar1);
    *local_54 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_00213584;
  }
  QArrayData::deallocate(local_54,2,4);
LAB_00213584:
  QSqlQuery::~QSqlQuery(auStack_58);
  return uVar2;
}

// 0x002139c0  TableAirData::saveData(unsigned int, float)
void TableAirData::saveData(float param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined1 *puVar5;
  int iVar6;
  int **ppiVar7;
  undefined4 in_stack_fffffd08;
  undefined2 uVar8;
  undefined4 in_stack_fffffd0c;
  undefined2 uVar9;
  int **local_2e4;
  int local_2e0;
  int *local_2cc;
  int *local_2c8;
  undefined1 auStack_2c4 [4];
  undefined1 auStack_2c0 [4];
  undefined1 auStack_2bc [4];
  int *local_2b8;
  int *local_2b4;
  int *local_2b0;
  int *local_2ac;
  int *local_2a8;
  int *local_2a4;
  int *local_2a0;
  int *local_29c;
  undefined1 auStack_298 [4];
  undefined1 auStack_294 [4];
  float local_290;
  float local_28c;
  int *local_288;
  undefined1 auStack_284 [4];
  undefined1 auStack_280 [4];
  undefined1 auStack_27c [4];
  undefined1 auStack_278 [4];
  undefined1 auStack_274 [4];
  undefined1 auStack_270 [4];
  undefined1 auStack_26c [4];
  undefined1 auStack_268 [4];
  int *local_264;
  int *local_260;
  int *local_25c;
  int *local_258;
  int *local_254;
  int *local_250;
  int *local_24c;
  int *local_248;
  int *local_244;
  int *local_240;
  int *local_23c;
  undefined1 auStack_238 [4];
  undefined1 auStack_234 [4];
  int *local_230;
  int *local_22c;
  int *local_228;
  int *local_224;
  undefined1 auStack_220 [16];
  undefined1 auStack_210 [16];
  undefined1 auStack_200 [16];
  undefined1 auStack_1f0 [16];
  undefined1 auStack_1e0 [16];
  undefined1 auStack_1d0 [16];
  undefined1 auStack_1c0 [16];
  undefined1 auStack_1b0 [16];
  undefined1 auStack_1a0 [16];
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [16];
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  int *apiStack_110 [4];
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  int *local_e0 [4];
  int *local_d0 [4];
  int *local_c0 [4];
  int *local_b0 [4];
  int *local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int *local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int *local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int *local_54;
  int *local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;

  uVar9 = (undefined2)((uint)in_stack_fffffd0c >> 0x10);
  uVar8 = (undefined2)((uint)in_stack_fffffd08 >> 0x10);
  iVar6 = DAT_00213d84 + 0x2139ec;
  if (param_1 != DAT_00213d80) {
    QDateTime::fromTime_t(&local_70);
    local_54 = (int *)QString::fromAscii_helper(DAT_00213d94 + 0x213dec,10);
    QDateTime::toString(&local_2cc,&local_70,&local_54);
    if (*local_54 == 0) {
LAB_00214dd8:
      QArrayData::deallocate(local_54,2,4);
    }
    else if (*local_54 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_54;
        bVar1 = (bool)hasExclusiveAccess(local_54);
      } while (!bVar1);
      *local_54 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00214dd8;
    }
    QDateTime::~QDateTime(&local_70);
    QDateTime::fromTime_t(auStack_2c4,param_3);
    local_54 = (int *)QString::fromAscii_helper(DAT_00213d98 + 0x213e74,0x10);
    QDateTime::toString(&local_2c8,auStack_2c4,&local_54);
    if (*local_54 == 0) {
LAB_002153a8:
      QArrayData::deallocate(local_54,2,4);
    }
    else if (*local_54 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_54;
        bVar1 = (bool)hasExclusiveAccess(local_54);
      } while (!bVar1);
      *local_54 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_002153a8;
    }
    QDateTime::~QDateTime(auStack_2c4);
    piVar4 = *(int **)(iVar6 + DAT_00213d9c);
    local_54 = piVar4;
    QSqlDatabase::QSqlDatabase(auStack_2bc);
    QSqlQuery::QSqlQuery(auStack_2c0,&local_54,auStack_2bc);
    QSqlDatabase::~QSqlDatabase(auStack_2bc);
    if (*local_54 == 0) {
LAB_00215690:
      QArrayData::deallocate(local_54,2,4);
    }
    else if (*local_54 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_54;
        bVar1 = (bool)hasExclusiveAccess(local_54);
      } while (!bVar1);
      *local_54 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_00215690;
    }
    local_54 = local_2c8;
    if (1 < *local_2c8 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_2c8);
      } while (!bVar1);
      *local_2c8 = *local_2c8 + 1;
      DataMemoryBarrier(0xf);
    }
    iVar6 = TableAirData::isExistData(param_2,&local_54);
    if (*local_54 == 0) {
LAB_002156a0:
      QArrayData::deallocate(local_54,2,4);
    }
    else if (*local_54 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_54;
        bVar1 = (bool)hasExclusiveAccess(local_54);
      } while (!bVar1);
      *local_54 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_002156a0;
    }
    if (iVar6 == 0) {
      local_54 = (int *)QString::fromAscii_helper(DAT_00213da0 + 0x213fec,0x31);
      local_a0 = (int *)(param_2 + 0xc);
      local_9c = DAT_00213da4 + 0x214054;
      local_98 = DAT_00213da4 + 0x214050;
      local_94 = DAT_00213da4 + 0x21404c;
      local_90 = DAT_00213da4 + 0x214058;
      local_8c = DAT_00213da4 + 0x21405c;
      QString::multiArg(&local_2b8,&local_54,6,&local_a0);
      QSqlQuery::prepare(auStack_2c0,&local_2b8);
      if (*local_2b8 == 0) {
LAB_00214df8:
        QArrayData::deallocate(local_2b8,2,4);
      }
      else if (*local_2b8 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_2b8;
          bVar1 = (bool)hasExclusiveAccess(local_2b8);
        } while (!bVar1);
        *local_2b8 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_00214df8;
      }
      if (*local_54 == 0) {
LAB_002157a0:
        QArrayData::deallocate(local_54,2,4);
      }
      else if (*local_54 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_54;
          bVar1 = (bool)hasExclusiveAccess(local_54);
        } while (!bVar1);
        *local_54 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_002157a0;
      }
      QVariant::QVariant(auStack_220,param_3);
      QSqlQuery::addBindValue
                (auStack_2c0,auStack_220,1);
      QVariant::~QVariant(auStack_220);
      QVariant::QVariant(auStack_210,&local_2c8);
      QSqlQuery::addBindValue
                (auStack_2c0,auStack_210,1);
      QVariant::~QVariant(auStack_210);
      QVariant::QVariant(auStack_200);
      QSqlQuery::addBindValue
                (auStack_2c0,auStack_200,1);
      QVariant::~QVariant(auStack_200);
      QVariant::QVariant(auStack_1f0,0);
      QSqlQuery::addBindValue
                (auStack_2c0,auStack_1f0,1);
      puVar5 = auStack_1e0;
      QVariant::~QVariant(auStack_1f0);
      QVariant::QVariant(puVar5,0);
      QSqlQuery::addBindValue(auStack_2c0,puVar5,1);
    }
    else {
      local_54 = (int *)QString::fromAscii_helper(DAT_00213da8 + 0x2141a4,0x39);
      local_88 = (int *)(param_2 + 0xc);
      local_84 = DAT_00213dac + 0x21420c;
      local_80 = DAT_00213dac + 0x214204;
      local_7c = DAT_00213dac + 0x214210;
      local_78 = DAT_00213dac + 0x214214;
      local_74 = DAT_00213dac + 0x214208;
      QString::multiArg(&local_2b4,&local_54,6,&local_88);
      QSqlQuery::prepare(auStack_2c0,&local_2b4);
      if (*local_2b4 == 0) {
LAB_00214de8:
        QArrayData::deallocate(local_2b4,2,4);
      }
      else if (*local_2b4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_2b4;
          bVar1 = (bool)hasExclusiveAccess(local_2b4);
        } while (!bVar1);
        *local_2b4 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_00214de8;
      }
      if (*local_54 == 0) {
LAB_00215760:
        QArrayData::deallocate(local_54,2,4);
      }
      else if (*local_54 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_54;
          bVar1 = (bool)hasExclusiveAccess(local_54);
        } while (!bVar1);
        *local_54 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_00215760;
      }
      QVariant::QVariant(auStack_1d0,param_3);
      QSqlQuery::addBindValue
                (auStack_2c0,auStack_1d0,1);
      QVariant::~QVariant(auStack_1d0);
      QVariant::QVariant(auStack_1c0);
      QSqlQuery::addBindValue
                (auStack_2c0,auStack_1c0,1);
      QVariant::~QVariant(auStack_1c0);
      QVariant::QVariant(auStack_1b0,0);
      QSqlQuery::addBindValue
                (auStack_2c0,auStack_1b0,1);
      QVariant::~QVariant(auStack_1b0);
      QVariant::QVariant(auStack_1a0,0);
      QSqlQuery::addBindValue
                (auStack_2c0,auStack_1a0,1);
      puVar5 = auStack_190;
      QVariant::~QVariant(auStack_1a0);
      QVariant::QVariant(puVar5,&local_2c8);
      QSqlQuery::addBindValue(auStack_2c0,puVar5,1);
    }
    local_2e0 = param_2 + 0xc;
    QVariant::~QVariant(puVar5);
    iVar6 = QSqlQuery::exec(auStack_2c0);
    if (iVar6 == 0) {
      local_88 = *(int **)(DAT_00215dd0 + 0x214e4c);
      if (1 < *local_88 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_88);
        } while (!bVar1);
        *local_88 = *local_88 + 1;
        DataMemoryBarrier(0xf);
      }
      local_70 = (int *)QString::fromAscii_helper(DAT_00215dd4 + 0x214ea4,8);
      LOG::LOG(&local_240,&local_88,&local_70);
      local_54 = (int *)QString::fromAscii_helper(DAT_00215dd8 + 0x214e88,0x13);
      uVar2 = CONCAT22(uVar8,0x20);
      QString::arg(&local_2a4,&local_54,local_2e0,0,uVar2);
      uVar8 = (undefined2)((uint)uVar2 >> 0x10);
      QSqlQuery::executedQuery(&local_2a0,auStack_2c0);
      uVar2 = CONCAT22(uVar8,0x20);
      QString::arg(&local_29c,&local_2a4,&local_2a0,0,uVar2);
      uVar8 = (undefined2)((uint)uVar2 >> 0x10);
      LOG::error(&local_240,&local_29c);
      if (*local_29c == 0) {
LAB_00215750:
        QArrayData::deallocate(local_29c,2,4);
      }
      else if (*local_29c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_29c;
          bVar1 = (bool)hasExclusiveAccess(local_29c);
        } while (!bVar1);
        *local_29c = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_00215750;
      }
      if (*local_2a0 == 0) {
LAB_00215740:
        QArrayData::deallocate(local_2a0,2,4);
      }
      else if (*local_2a0 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_2a0;
          bVar1 = (bool)hasExclusiveAccess(local_2a0);
        } while (!bVar1);
        *local_2a0 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_00215740;
      }
      if (*local_2a4 == 0) {
LAB_00215730:
        QArrayData::deallocate(local_2a4,2,4);
      }
      else if (*local_2a4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_2a4;
          bVar1 = (bool)hasExclusiveAccess(local_2a4);
        } while (!bVar1);
        *local_2a4 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_00215730;
      }
      if (*local_54 == 0) {
LAB_00215720:
        QArrayData::deallocate(local_54,2,4);
      }
      else if (*local_54 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_54;
          bVar1 = (bool)hasExclusiveAccess(local_54);
        } while (!bVar1);
        *local_54 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_00215720;
      }
      if (*local_23c == 0) {
LAB_00215710:
        QArrayData::deallocate(local_23c,2,4);
      }
      else if (*local_23c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_23c;
          bVar1 = (bool)hasExclusiveAccess(local_23c);
        } while (!bVar1);
        *local_23c = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_00215710;
      }
      if (*local_240 == 0) {
LAB_00215700:
        QArrayData::deallocate(local_240,2,4);
      }
      else if (*local_240 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_240;
          bVar1 = (bool)hasExclusiveAccess(local_240);
        } while (!bVar1);
        *local_240 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_00215700;
      }
      if (*local_70 == 0) {
LAB_002156f0:
        QArrayData::deallocate(local_70,2,4);
      }
      else if (*local_70 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_70;
          bVar1 = (bool)hasExclusiveAccess(local_70);
        } while (!bVar1);
        *local_70 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_002156f0;
      }
      if (*local_88 != 0) {
        if (*local_88 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar6 = *local_88 + -1;
            bVar1 = (bool)hasExclusiveAccess(local_88);
          } while (!bVar1);
          *local_88 = iVar6;
          goto LAB_00214630;
        }
        goto LAB_00214640;
      }
LAB_00215680:
      QArrayData::deallocate(local_88,2,4);
    }
    else {
      local_88 = *(int **)(DAT_00213db0 + 0x2143a4);
      if (1 < *local_88 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_88);
        } while (!bVar1);
        *local_88 = *local_88 + 1;
        DataMemoryBarrier(0xf);
      }
      local_70 = (int *)QString::fromAscii_helper(DAT_00213db4 + 0x2143fc,8);
      LOG::LOG(&local_248,&local_88,&local_70);
      local_54 = (int *)QString::fromAscii_helper(DAT_00213db8 + 0x2143e0,0x13);
      uVar2 = CONCAT22(uVar8,0x20);
      QString::arg(&local_2b0,&local_54,local_2e0,0,uVar2);
      uVar8 = (undefined2)((uint)uVar2 >> 0x10);
      QSqlQuery::executedQuery(&local_2ac,auStack_2c0);
      uVar2 = CONCAT22(uVar8,0x20);
      QString::arg(&local_2a8,&local_2b0,&local_2ac,0,uVar2);
      uVar8 = (undefined2)((uint)uVar2 >> 0x10);
      LOG::info(&local_248,&local_2a8);
      if (*local_2a8 == 0) {
LAB_002157e0:
        QArrayData::deallocate(local_2a8,2,4);
      }
      else if (*local_2a8 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_2a8;
          bVar1 = (bool)hasExclusiveAccess(local_2a8);
        } while (!bVar1);
        *local_2a8 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_002157e0;
      }
      if (*local_2ac == 0) {
LAB_002157d0:
        QArrayData::deallocate(local_2ac,2,4);
      }
      else if (*local_2ac != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_2ac;
          bVar1 = (bool)hasExclusiveAccess(local_2ac);
        } while (!bVar1);
        *local_2ac = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_002157d0;
      }
      if (*local_2b0 == 0) {
LAB_002157c0:
        QArrayData::deallocate(local_2b0,2,4);
      }
      else if (*local_2b0 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_2b0;
          bVar1 = (bool)hasExclusiveAccess(local_2b0);
        } while (!bVar1);
        *local_2b0 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_002157c0;
      }
      if (*local_54 == 0) {
LAB_002157b0:
        QArrayData::deallocate(local_54,2,4);
      }
      else if (*local_54 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_54;
          bVar1 = (bool)hasExclusiveAccess(local_54);
        } while (!bVar1);
        *local_54 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_002157b0;
      }
      if (*local_244 == 0) {
LAB_00215790:
        QArrayData::deallocate(local_244,2,4);
      }
      else if (*local_244 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_244;
          bVar1 = (bool)hasExclusiveAccess(local_244);
        } while (!bVar1);
        *local_244 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_00215790;
      }
      if (*local_248 == 0) {
LAB_00215780:
        QArrayData::deallocate(local_248,2,4);
      }
      else if (*local_248 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_248;
          bVar1 = (bool)hasExclusiveAccess(local_248);
        } while (!bVar1);
        *local_248 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_00215780;
      }
      if (*local_70 == 0) {
LAB_00215770:
        QArrayData::deallocate(local_70,2,4);
      }
      else if (*local_70 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_70;
          bVar1 = (bool)hasExclusiveAccess(local_70);
        } while (!bVar1);
        *local_70 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_00215770;
      }
      if (*local_88 == 0) goto LAB_00215680;
      if (*local_88 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_88 + -1;
          bVar1 = (bool)hasExclusiveAccess(local_88);
        } while (!bVar1);
        *local_88 = iVar6;
LAB_00214630:
        DataMemoryBarrier(0xf);
        if (iVar6 == 0) goto LAB_00215680;
      }
    }
LAB_00214640:
    local_2e4 = &local_88;
    local_54 = piVar4;
    QSqlDatabase::QSqlDatabase(auStack_294);
    QSqlQuery::QSqlQuery(auStack_298,&local_54,auStack_294);
    QSqlDatabase::~QSqlDatabase(auStack_294);
    if (*local_54 == 0) {
LAB_00215670:
      QArrayData::deallocate(local_54,2,4);
    }
    else if (*local_54 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_54;
        bVar1 = (bool)hasExclusiveAccess(local_54);
      } while (!bVar1);
      *local_54 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_00215670;
    }
    local_54 = local_2cc;
    if (1 < *local_2cc + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_2cc);
      } while (!bVar1);
      *local_2cc = *local_2cc + 1;
      DataMemoryBarrier(0xf);
    }
    local_290 = param_1;
    local_28c = param_1;
    iVar6 = TableAirData::isExistDaily(param_2,&local_54,&local_290,&local_28c);
    if (*local_54 == 0) {
LAB_002153b8:
      QArrayData::deallocate(local_54,2,4);
      if (iVar6 == 0) goto LAB_002153cc;
LAB_0021474c:
      if ((local_290 <= param_1) && (param_1 <= local_28c)) {
        local_54 = *(int **)(DAT_00215df8 + 0x215924);
        if (1 < *local_54 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(local_54);
          } while (!bVar1);
          *local_54 = *local_54 + 1;
          DataMemoryBarrier(0xf);
        }
        QString::QString(auStack_278,DAT_00215dfc + 0x215984);
        LOG::LOG(auStack_238,&local_54,auStack_278);
        QString::QString(auStack_274,DAT_00215e00 + 0x215968);
        QString::arg
                  (SUB84((double)param_1,0),auStack_270,auStack_274,0,0x67,0xffffffff,
                   CONCAT22(uVar9,0x20));
        QString::arg
                  (SUB84((double)local_290,0),auStack_26c,auStack_270,0,0x67,0xffffffff,0x20);
        QString::arg
                  (SUB84((double)local_28c,0),auStack_268,auStack_26c,0,0x67,0xffffffff,0x20);
        LOG::info(auStack_238,auStack_268);
        QString::~QString(auStack_268);
        QString::~QString(auStack_26c);
        QString::~QString(auStack_270);
        QString::~QString(auStack_274);
        QString::~QString(auStack_234);
        QString::~QString(auStack_238);
        QString::~QString(auStack_278);
        QString::~QString(&local_54);
        QSqlQuery::~QSqlQuery(auStack_298);
        QSqlQuery::~QSqlQuery(auStack_2c0);
        QString::~QString(&local_2c8);
        QString::~QString(&local_2cc);
        return;
      }
      if (param_1 < local_290) {
        local_290 = param_1;
      }
      if (local_28c < param_1) {
        local_28c = param_1;
      }
      local_54 = (int *)QString::fromAscii_helper(DAT_00213dbc + 0x214780,0x41);
      local_70 = (int *)(param_2 + 0x10);
      local_6c = DAT_00213dc0 + 0x2147fc;
      local_68 = DAT_00213dc0 + 0x2147ec;
      local_64 = DAT_00213dc0 + 0x2147e8;
      local_60 = DAT_00213dc0 + 0x214800;
      local_5c = DAT_00213dc0 + 0x214804;
      local_58 = DAT_00213dc0 + 0x2147f0;
      QString::multiArg(&local_264,&local_54,7,&local_70);
      QSqlQuery::prepare(auStack_298,&local_264);
      if (*local_264 == 0) {
LAB_002156e0:
        QArrayData::deallocate(local_264,2,4);
      }
      else if (*local_264 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_264;
          bVar1 = (bool)hasExclusiveAccess(local_264);
        } while (!bVar1);
        *local_264 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_002156e0;
      }
      if (*local_54 == 0) {
LAB_002156d0:
        QArrayData::deallocate(local_54,2,4);
      }
      else if (*local_54 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_54;
          bVar1 = (bool)hasExclusiveAccess(local_54);
        } while (!bVar1);
        *local_54 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_002156d0;
      }
      QVariant::QVariant(auStack_100,param_3);
      QSqlQuery::addBindValue
                (auStack_298,auStack_100,1);
      QVariant::~QVariant(auStack_100);
      QVariant::QVariant(local_28c,auStack_f0);
      QSqlQuery::addBindValue
                (auStack_298,auStack_f0,1);
      QVariant::~QVariant(auStack_f0);
      QVariant::QVariant(local_290,local_e0);
      QSqlQuery::addBindValue(auStack_298,local_e0,1)
      ;
      QVariant::~QVariant(local_e0);
      QVariant::QVariant(local_d0,0);
      QSqlQuery::addBindValue(auStack_298,local_d0,1)
      ;
      QVariant::~QVariant(local_d0);
      QVariant::QVariant(local_c0,0);
      QSqlQuery::addBindValue(auStack_298,local_c0,1)
      ;
      ppiVar7 = local_b0;
      QVariant::~QVariant(local_c0);
      QVariant::QVariant(ppiVar7,&local_2cc);
      QSqlQuery::addBindValue(auStack_298,ppiVar7,1);
    }
    else {
      if (*local_54 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_54;
          bVar1 = (bool)hasExclusiveAccess(local_54);
        } while (!bVar1);
        *local_54 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_002153b8;
      }
      if (iVar6 != 0) goto LAB_0021474c;
LAB_002153cc:
      local_70 = (int *)QString::fromAscii_helper(DAT_00215de8 + 0x2153dc,0x40);
      local_54 = (int *)(param_2 + 0x10);
      local_50 = (int *)(DAT_00215dec + 0x215444);
      local_4c = DAT_00215dec + 0x215450;
      local_48 = DAT_00215dec + 0x215440;
      local_44 = DAT_00215dec + 0x215438;
      local_40 = DAT_00215dec + 0x215434;
      local_3c = DAT_00215dec + 0x215430;
      local_38 = DAT_00215dec + 0x215448;
      local_34 = DAT_00215dec + 0x21544c;
      QString::multiArg(&local_288,&local_70,9,&local_54);
      QSqlQuery::prepare(auStack_298,&local_288);
      if (*local_288 == 0) {
LAB_002158d0:
        QArrayData::deallocate(local_288,2,4);
      }
      else if (*local_288 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_288;
          bVar1 = (bool)hasExclusiveAccess(local_288);
        } while (!bVar1);
        *local_288 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_002158d0;
      }
      QString::~QString(&local_70);
      QVariant::QVariant(auStack_180,param_3);
      QSqlQuery::addBindValue
                (auStack_298,auStack_180,1);
      QVariant::~QVariant(auStack_180);
      local_54 = (int *)QString::fromAscii_helper(DAT_00215df0 + 0x2154d8,10);
      QDateTime::fromString(auStack_284,&local_2cc,&local_54);
      uVar2 = QDateTime::toTime_t(auStack_284);
      QVariant::QVariant(auStack_170,uVar2);
      QSqlQuery::addBindValue
                (auStack_298,auStack_170,1);
      QVariant::~QVariant(auStack_170);
      QDateTime::~QDateTime(auStack_284);
      QString::~QString(&local_54);
      QDateTime::fromTime_t(auStack_280,param_3);
      local_54 = (int *)QString::fromAscii_helper(DAT_00215df4 + 0x215554,0x13);
      QDateTime::toString(auStack_27c,auStack_280,&local_54);
      QVariant::QVariant(auStack_160,auStack_27c);
      QSqlQuery::addBindValue
                (auStack_298,auStack_160,1);
      QVariant::~QVariant(auStack_160);
      QString::~QString(auStack_27c);
      QString::~QString(&local_54);
      QDateTime::~QDateTime(auStack_280);
      QVariant::QVariant(auStack_150,&local_2cc);
      QSqlQuery::addBindValue
                (auStack_298,auStack_150,1);
      QVariant::~QVariant(auStack_150);
      QVariant::QVariant(local_28c,auStack_140);
      QSqlQuery::addBindValue
                (auStack_298,auStack_140,1);
      QVariant::~QVariant(auStack_140);
      QVariant::QVariant(local_290,auStack_130);
      QSqlQuery::addBindValue
                (auStack_298,auStack_130,1);
      QVariant::~QVariant(auStack_130);
      QVariant::QVariant(auStack_120,0);
      QSqlQuery::addBindValue
                (auStack_298,auStack_120,1);
      ppiVar7 = apiStack_110;
      QVariant::~QVariant(auStack_120);
      QVariant::QVariant(ppiVar7,0);
      QSqlQuery::addBindValue(auStack_298,ppiVar7,1);
    }
    QVariant::~QVariant(ppiVar7);
    iVar6 = QSqlQuery::exec(auStack_298);
    if (iVar6 == 0) {
      local_88 = *(int **)(DAT_00215ddc + 0x215120);
      if (1 < *local_88 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_88);
        } while (!bVar1);
        *local_88 = *local_88 + 1;
        DataMemoryBarrier(0xf);
      }
      local_70 = (int *)QString::fromAscii_helper(DAT_00215de0 + 0x215178,8);
      LOG::LOG(&local_228,local_2e4,&local_70);
      local_54 = (int *)QString::fromAscii_helper(DAT_00215de4 + 0x215154,0x13);
      uVar2 = CONCAT22(uVar8,0x20);
      QString::arg(&local_254,&local_54,local_2e0,0,uVar2);
      uVar8 = (undefined2)((uint)uVar2 >> 0x10);
      QSqlQuery::executedQuery(&local_250,auStack_298);
      QString::arg(&local_24c,&local_254,&local_250,0,CONCAT22(uVar8,0x20));
      LOG::error(&local_228,&local_24c);
      if (*local_24c == 0) {
LAB_00215830:
        QArrayData::deallocate(local_24c,2,4);
      }
      else if (*local_24c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_24c;
          bVar1 = (bool)hasExclusiveAccess(local_24c);
        } while (!bVar1);
        *local_24c = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_00215830;
      }
      if (*local_250 == 0) {
LAB_002158c0:
        QArrayData::deallocate(local_250,2,4);
      }
      else if (*local_250 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_250;
          bVar1 = (bool)hasExclusiveAccess(local_250);
        } while (!bVar1);
        *local_250 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_002158c0;
      }
      if (*local_254 == 0) {
LAB_002158b0:
        QArrayData::deallocate(local_254,2,4);
      }
      else if (*local_254 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_254;
          bVar1 = (bool)hasExclusiveAccess(local_254);
        } while (!bVar1);
        *local_254 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_002158b0;
      }
      if (*local_54 == 0) {
LAB_002158a0:
        QArrayData::deallocate(local_54,2,4);
      }
      else if (*local_54 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_54;
          bVar1 = (bool)hasExclusiveAccess(local_54);
        } while (!bVar1);
        *local_54 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_002158a0;
      }
      if (*local_224 == 0) {
LAB_00215890:
        QArrayData::deallocate(local_224,2,4);
      }
      else if (*local_224 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_224;
          bVar1 = (bool)hasExclusiveAccess(local_224);
        } while (!bVar1);
        *local_224 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_00215890;
      }
      if (*local_228 == 0) {
LAB_00215800:
        QArrayData::deallocate(local_228,2,4);
      }
      else if (*local_228 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_228;
          bVar1 = (bool)hasExclusiveAccess(local_228);
        } while (!bVar1);
        *local_228 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_00215800;
      }
      if (*local_70 == 0) {
LAB_002157f0:
        QArrayData::deallocate(local_70,2,4);
      }
      else if (*local_70 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_70;
          bVar1 = (bool)hasExclusiveAccess(local_70);
        } while (!bVar1);
        *local_70 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_002157f0;
      }
      if (*local_88 != 0) {
        if (*local_88 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar6 = *local_88 + -1;
            bVar1 = (bool)hasExclusiveAccess(local_88);
          } while (!bVar1);
          *local_88 = iVar6;
          goto LAB_00214c4c;
        }
        goto LAB_00214c5c;
      }
LAB_002156b0:
      QArrayData::deallocate(local_88,2,4);
    }
    else {
      local_88 = *(int **)(DAT_00213dc4 + 0x2149c8);
      if (1 < *local_88 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_88);
        } while (!bVar1);
        *local_88 = *local_88 + 1;
        DataMemoryBarrier(0xf);
      }
      local_70 = (int *)QString::fromAscii_helper(DAT_00213dc8 + 0x214a20,8);
      LOG::LOG(&local_230,local_2e4,&local_70);
      local_54 = (int *)QString::fromAscii_helper(DAT_00213dcc + 0x2149fc,0x13);
      uVar2 = CONCAT22(uVar8,0x20);
      QString::arg(&local_260,&local_54,local_2e0,0,uVar2);
      uVar8 = (undefined2)((uint)uVar2 >> 0x10);
      QSqlQuery::executedQuery(&local_25c,auStack_298);
      QString::arg(&local_258,&local_260,&local_25c,0,CONCAT22(uVar8,0x20));
      LOG::info(&local_230,&local_258);
      if (*local_258 == 0) {
LAB_00215840:
        QArrayData::deallocate(local_258,2,4);
      }
      else if (*local_258 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_258;
          bVar1 = (bool)hasExclusiveAccess(local_258);
        } while (!bVar1);
        *local_258 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_00215840;
      }
      if (*local_25c == 0) {
LAB_00215880:
        QArrayData::deallocate(local_25c,2,4);
      }
      else if (*local_25c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_25c;
          bVar1 = (bool)hasExclusiveAccess(local_25c);
        } while (!bVar1);
        *local_25c = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_00215880;
      }
      if (*local_260 == 0) {
LAB_00215870:
        QArrayData::deallocate(local_260,2,4);
      }
      else if (*local_260 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_260;
          bVar1 = (bool)hasExclusiveAccess(local_260);
        } while (!bVar1);
        *local_260 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_00215870;
      }
      if (*local_54 == 0) {
LAB_00215860:
        QArrayData::deallocate(local_54,2,4);
      }
      else if (*local_54 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_54;
          bVar1 = (bool)hasExclusiveAccess(local_54);
        } while (!bVar1);
        *local_54 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_00215860;
      }
      if (*local_22c == 0) {
LAB_00215850:
        QArrayData::deallocate(local_22c,2,4);
      }
      else if (*local_22c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_22c;
          bVar1 = (bool)hasExclusiveAccess(local_22c);
        } while (!bVar1);
        *local_22c = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_00215850;
      }
      if (*local_230 == 0) {
LAB_00215820:
        QArrayData::deallocate(local_230,2,4);
      }
      else if (*local_230 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_230;
          bVar1 = (bool)hasExclusiveAccess(local_230);
        } while (!bVar1);
        *local_230 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_00215820;
      }
      if (*local_70 == 0) {
LAB_00215810:
        QArrayData::deallocate(local_70,2,4);
      }
      else if (*local_70 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_70;
          bVar1 = (bool)hasExclusiveAccess(local_70);
        } while (!bVar1);
        *local_70 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_00215810;
      }
      if (*local_88 == 0) goto LAB_002156b0;
      if (*local_88 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_88 + -1;
          bVar1 = (bool)hasExclusiveAccess(local_88);
        } while (!bVar1);
        *local_88 = iVar6;
LAB_00214c4c:
        DataMemoryBarrier(0xf);
        if (iVar6 == 0) goto LAB_002156b0;
      }
    }
LAB_00214c5c:
    QSqlQuery::~QSqlQuery(auStack_298);
    QSqlQuery::~QSqlQuery(auStack_2c0);
    if (*local_2c8 == 0) {
LAB_002156c0:
      QArrayData::deallocate(local_2c8,2,4);
    }
    else if (*local_2c8 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_2c8;
        bVar1 = (bool)hasExclusiveAccess(local_2c8);
      } while (!bVar1);
      *local_2c8 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_002156c0;
    }
    if (*local_2cc != 0) {
      if (*local_2cc == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_2cc;
        bVar1 = (bool)hasExclusiveAccess(local_2cc);
      } while (!bVar1);
      *local_2cc = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 != 0) {
        return;
      }
    }
    goto LAB_00214cec;
  }
  local_e0[0] = *(int **)(DAT_00213d88 + 0x213a34);
  if (1 < *local_e0[0] + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_e0[0]);
    } while (!bVar1);
    *local_e0[0] = *local_e0[0] + 1;
    DataMemoryBarrier(0xf);
  }
  local_d0[0] = (int *)QString::fromAscii_helper(DAT_00213d8c + 0x213a8c,8);
  LOG::LOG(&local_54,local_e0,local_d0);
  local_c0[0] = (int *)QString::fromAscii_helper(DAT_00213d90 + 0x213a74,0x2c);
  QString::arg(local_b0,local_c0,param_2 + 0xc,0,CONCAT22(uVar8,0x20));
  QString::arg(&local_a0,local_b0,param_2 + 0x10,0,0x20);
  uVar8 = 0;
  QString::arg(&local_88,&local_a0,param_3,0,0,10,0x20);
  QString::arg
            ((int)DAT_00213d78,&local_70,&local_88,0,0x67,0xffffffff,CONCAT22(uVar8,0x20));
  LOG::error(&local_54,&local_70);
  if (*local_70 == 0) {
LAB_00214d04:
    QArrayData::deallocate(local_70,2,4);
    iVar6 = *local_88;
    if (iVar6 != 0) goto LAB_00213b78;
LAB_00214d20:
    QArrayData::deallocate(local_88,2,4);
    iVar6 = *local_a0;
    if (iVar6 == 0) goto LAB_00214d3c;
LAB_00213bb8:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_a0;
        bVar1 = (bool)hasExclusiveAccess(local_a0);
      } while (!bVar1);
      *local_a0 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_00214d3c;
    }
    iVar6 = *local_b0[0];
    if (iVar6 != 0) goto LAB_00213bf8;
LAB_00214d58:
    QArrayData::deallocate(local_b0[0],2,4);
    iVar6 = *local_c0[0];
    if (iVar6 == 0) goto LAB_00214d74;
LAB_00213c38:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_c0[0];
        bVar1 = (bool)hasExclusiveAccess(local_c0[0]);
      } while (!bVar1);
      *local_c0[0] = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_00214d74;
    }
    iVar6 = *local_50;
    if (iVar6 != 0) goto LAB_00213c78;
LAB_00214d90:
    QArrayData::deallocate(local_50,2,4);
    iVar6 = *local_54;
    if (iVar6 == 0) goto LAB_00214dac;
LAB_00213cb8:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_54;
        bVar1 = (bool)hasExclusiveAccess(local_54);
      } while (!bVar1);
      *local_54 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_00214dac;
    }
    iVar6 = *local_d0[0];
    if (iVar6 != 0) goto LAB_00213cf8;
LAB_00214dc8:
    QArrayData::deallocate(local_d0[0],2,4);
  }
  else {
    if (*local_70 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_70;
        bVar1 = (bool)hasExclusiveAccess(local_70);
      } while (!bVar1);
      *local_70 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_00214d04;
    }
    iVar6 = *local_88;
    if (iVar6 == 0) goto LAB_00214d20;
LAB_00213b78:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_88;
        bVar1 = (bool)hasExclusiveAccess(local_88);
      } while (!bVar1);
      *local_88 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_00214d20;
    }
    iVar6 = *local_a0;
    if (iVar6 != 0) goto LAB_00213bb8;
LAB_00214d3c:
    QArrayData::deallocate(local_a0,2,4);
    iVar6 = *local_b0[0];
    if (iVar6 == 0) goto LAB_00214d58;
LAB_00213bf8:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_b0[0];
        bVar1 = (bool)hasExclusiveAccess(local_b0[0]);
      } while (!bVar1);
      *local_b0[0] = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_00214d58;
    }
    iVar6 = *local_c0[0];
    if (iVar6 != 0) goto LAB_00213c38;
LAB_00214d74:
    QArrayData::deallocate(local_c0[0],2,4);
    iVar6 = *local_50;
    if (iVar6 == 0) goto LAB_00214d90;
LAB_00213c78:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_50;
        bVar1 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar1);
      *local_50 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_00214d90;
    }
    iVar6 = *local_54;
    if (iVar6 != 0) goto LAB_00213cb8;
LAB_00214dac:
    QArrayData::deallocate(local_54,2,4);
    iVar6 = *local_d0[0];
    if (iVar6 == 0) goto LAB_00214dc8;
LAB_00213cf8:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_d0[0];
        bVar1 = (bool)hasExclusiveAccess(local_d0[0]);
      } while (!bVar1);
      *local_d0[0] = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_00214dc8;
    }
  }
  local_2cc = local_e0[0];
  if (*local_e0[0] == 0) {
LAB_00214cec:
    QArrayData::deallocate(local_2cc,2,4);
    return;
  }
  if (*local_e0[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_e0[0];
      bVar1 = (bool)hasExclusiveAccess(local_e0[0]);
    } while (!bVar1);
    *local_e0[0] = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00214cec;
  }
  return;
}

// 0x00215e58  TableAirData::containsMiioField(QString)
undefined4 TableAirData::containsMiioField(undefined4 param_1,int *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_4c [4];
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int local_2c;

  local_38 = *(int **)(DAT_0021635c + 0x215e68 + DAT_00216360);
  QSqlDatabase::QSqlDatabase(&local_30);
  QSqlQuery::QSqlQuery(auStack_4c,&local_38,&local_30);
  QSqlDatabase::~QSqlDatabase(&local_30);
  if (*local_38 == 0) {
LAB_00216244:
    QArrayData::deallocate(local_38,2,4);
  }
  else if (*local_38 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_38;
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_00216244;
  }
  local_38 = (int *)QString::fromAscii_helper(DAT_00216364 + 0x215ef4,0x3f);
  local_2c = DAT_00216368 + 0x215f64;
  local_30 = param_2;
  QString::multiArg(&local_48,&local_38,2,&local_30);
  if (*local_38 == 0) {
LAB_00216234:
    QArrayData::deallocate(local_38,2,4);
  }
  else if (*local_38 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_38;
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_00216234;
  }
  iVar3 = QSqlQuery::exec(auStack_4c,&local_48);
  if (iVar3 == 0) {
    local_44 = *(int **)(DAT_0021636c + 0x21601c);
    if (1 < *local_44 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar1);
      *local_44 = *local_44 + 1;
      DataMemoryBarrier(0xf);
    }
    local_40 = (int *)QString::fromAscii_helper(DAT_00216370 + 0x216084,0x11);
    LOG::LOG(&local_38,&local_44,&local_40);
    local_30 = (int *)QString::fromAscii_helper(DAT_00216374 + 0x216058,0xf);
    QString::arg(&local_3c,&local_30,param_2,0,0x20);
    LOG::error(&local_38,&local_3c);
    if (*local_3c == 0) {
LAB_00216254:
      QArrayData::deallocate(local_3c,2,4);
      iVar3 = *local_30;
      if (iVar3 != 0) goto LAB_002160d8;
LAB_00216270:
      QArrayData::deallocate(local_30,2,4);
      iVar3 = *local_34;
      if (iVar3 == 0) goto LAB_0021628c;
LAB_00216118:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_34;
          bVar1 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar1);
        *local_34 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021628c;
      }
      iVar3 = *local_38;
      if (iVar3 != 0) goto LAB_00216158;
LAB_002162a8:
      QArrayData::deallocate(local_38,2,4);
      iVar3 = *local_40;
      if (iVar3 == 0) goto LAB_002162c4;
LAB_00216198:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_40;
          bVar1 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar1);
        *local_40 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_002162c4;
      }
    }
    else {
      if (*local_3c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_3c;
          bVar1 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar1);
        *local_3c = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00216254;
      }
      iVar3 = *local_30;
      if (iVar3 == 0) goto LAB_00216270;
LAB_002160d8:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00216270;
      }
      iVar3 = *local_34;
      if (iVar3 != 0) goto LAB_00216118;
LAB_0021628c:
      QArrayData::deallocate(local_34,2,4);
      iVar3 = *local_38;
      if (iVar3 == 0) goto LAB_002162a8;
LAB_00216158:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_002162a8;
      }
      iVar3 = *local_40;
      if (iVar3 != 0) goto LAB_00216198;
LAB_002162c4:
      QArrayData::deallocate(local_40,2,4);
    }
    uVar2 = 0;
    if (*local_44 != 0) {
      if (*local_44 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_44;
          bVar1 = (bool)hasExclusiveAccess(local_44);
        } while (!bVar1);
        *local_44 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00216208;
      }
      goto LAB_00215f84;
    }
LAB_00216208:
    QArrayData::deallocate(local_44,2,4);
    iVar3 = *local_48;
  }
  else {
    uVar2 = QSqlQuery::next(auStack_4c);
LAB_00215f84:
    iVar3 = *local_48;
  }
  if (iVar3 != 0) {
    if (iVar3 == -1) goto LAB_00215fc4;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_48;
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_00215fc4;
  }
  QArrayData::deallocate(local_48,2,4);
LAB_00215fc4:
  QSqlQuery::~QSqlQuery(auStack_4c);
  return uVar2;
}

// 0x00216378  TableAirData::deleteDataDaily(long)
void TableAirData::deleteDataDaily(int param_1,undefined4 param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 in_stack_ffffff98;
  undefined2 uVar4;
  undefined1 auStack_58 [4];
  int *local_54;
  int *local_50;
  int *local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;

  uVar4 = (undefined2)((uint)in_stack_ffffff98 >> 0x10);
  local_38 = *(int **)(DAT_00216ef8 + 0x216388 + DAT_00216efc);
  QSqlDatabase::QSqlDatabase(&local_30);
  QSqlQuery::QSqlQuery(auStack_58,&local_38,&local_30);
  QSqlDatabase::~QSqlDatabase(&local_30);
  if (*local_38 == 0) {
LAB_00216c24:
    QArrayData::deallocate(local_38,2,4);
  }
  else if (*local_38 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_38;
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_00216c24;
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_00216f00 + 0x216418,0x1c);
  param_1 = param_1 + 0x10;
  QString::arg(&local_50,&local_30,param_1,0,CONCAT22(uVar4,0x20));
  QString::arg(&local_4c,&local_50,DAT_00216f04 + 0x2164a8,0,0x20);
  uVar4 = 0;
  QString::arg(&local_54,&local_4c,param_2,0,0,10,0x20);
  if (*local_4c == 0) {
LAB_00216c54:
    QArrayData::deallocate(local_4c,2,4);
  }
  else if (*local_4c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_4c;
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_00216c54;
  }
  if (*local_50 == 0) {
LAB_00216c44:
    QArrayData::deallocate(local_50,2,4);
  }
  else if (*local_50 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_50;
      bVar1 = (bool)hasExclusiveAccess(local_50);
    } while (!bVar1);
    *local_50 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_00216c44;
  }
  if (*local_30 == 0) {
LAB_00216c34:
    QArrayData::deallocate(local_30,2,4);
  }
  else if (*local_30 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_30;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_00216c34;
  }
  local_44 = *(int **)(DAT_00216f08 + 0x216598);
  if (1 < *local_44 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_44);
    } while (!bVar1);
    *local_44 = *local_44 + 1;
    DataMemoryBarrier(0xf);
  }
  local_38 = (int *)QString::fromAscii_helper(DAT_00216f0c + 0x216618,0xf);
  LOG::LOG(&local_40,&local_44,&local_38);
  local_30 = local_54;
  if (1 < *local_54 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_54);
    } while (!bVar1);
    *local_54 = *local_54 + 1;
    DataMemoryBarrier(0xf);
  }
  LOG::info(&local_40,&local_30);
  if (*local_30 == 0) {
LAB_00216c64:
    QArrayData::deallocate(local_30,2,4);
    iVar3 = *local_3c;
    if (iVar3 != 0) goto LAB_00216650;
LAB_00216c80:
    QArrayData::deallocate(local_3c,2,4);
    iVar3 = *local_40;
    if (iVar3 == 0) goto LAB_00216c9c;
LAB_00216690:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00216c9c;
    }
    iVar3 = *local_38;
    if (iVar3 != 0) goto LAB_002166d0;
LAB_00216cb8:
    QArrayData::deallocate(local_38,2,4);
    iVar3 = *local_44;
    if (iVar3 == 0) goto LAB_00216cd4;
LAB_00216710:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_44;
        bVar1 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar1);
      *local_44 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00216cd4;
    }
  }
  else {
    if (*local_30 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00216c64;
    }
    iVar3 = *local_3c;
    if (iVar3 == 0) goto LAB_00216c80;
LAB_00216650:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_3c;
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00216c80;
    }
    iVar3 = *local_40;
    if (iVar3 != 0) goto LAB_00216690;
LAB_00216c9c:
    QArrayData::deallocate(local_40,2,4);
    iVar3 = *local_38;
    if (iVar3 == 0) goto LAB_00216cb8;
LAB_002166d0:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00216cb8;
    }
    iVar3 = *local_44;
    if (iVar3 != 0) goto LAB_00216710;
LAB_00216cd4:
    QArrayData::deallocate(local_44,2,4);
  }
  iVar3 = QSqlQuery::exec(auStack_58,&local_54);
  if (iVar3 == 0) {
    local_44 = *(int **)(DAT_00216f10 + 0x216798);
    if (1 < *local_44 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar1);
      *local_44 = *local_44 + 1;
      DataMemoryBarrier(0xf);
    }
    local_40 = (int *)QString::fromAscii_helper(DAT_00216f14 + 0x216818,0xf);
    LOG::LOG(&local_38,&local_44,&local_40);
    local_30 = (int *)QString::fromAscii_helper(DAT_00216f18 + 0x2167c8,0x1c);
    QString::arg(&local_48,&local_30,param_1,0,CONCAT22(uVar4,0x20));
    LOG::error(&local_38,&local_48);
    if (*local_48 == 0) {
LAB_00216d64:
      QArrayData::deallocate(local_48,2,4);
      iVar3 = *local_30;
      if (iVar3 != 0) goto LAB_00216848;
LAB_00216d80:
      QArrayData::deallocate(local_30,2,4);
      iVar3 = *local_34;
      if (iVar3 == 0) goto LAB_00216d9c;
LAB_00216888:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_34;
          bVar1 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar1);
        *local_34 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00216d9c;
      }
      iVar3 = *local_38;
      if (iVar3 != 0) goto LAB_002168c8;
LAB_00216db8:
      QArrayData::deallocate(local_38,2,4);
      iVar3 = *local_40;
      if (iVar3 == 0) goto LAB_00216dd4;
LAB_00216908:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_40;
          bVar1 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar1);
        *local_40 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00216dd4;
      }
    }
    else {
      if (*local_48 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_48;
          bVar1 = (bool)hasExclusiveAccess(local_48);
        } while (!bVar1);
        *local_48 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00216d64;
      }
      iVar3 = *local_30;
      if (iVar3 == 0) goto LAB_00216d80;
LAB_00216848:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00216d80;
      }
      iVar3 = *local_34;
      if (iVar3 != 0) goto LAB_00216888;
LAB_00216d9c:
      QArrayData::deallocate(local_34,2,4);
      iVar3 = *local_38;
      if (iVar3 == 0) goto LAB_00216db8;
LAB_002168c8:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00216db8;
      }
      iVar3 = *local_40;
      if (iVar3 != 0) goto LAB_00216908;
LAB_00216dd4:
      QArrayData::deallocate(local_40,2,4);
    }
    piVar2 = local_44;
    if (*local_44 != 0) {
      if (*local_44 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_44;
          bVar1 = (bool)hasExclusiveAccess(local_44);
        } while (!bVar1);
        *local_44 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00216bec;
      }
      goto LAB_00216978;
    }
LAB_00216bec:
    QArrayData::deallocate(piVar2,2,4);
    iVar3 = *local_54;
  }
  else {
    local_48 = *(int **)(DAT_00216f1c + 0x216a0c);
    if (1 < *local_48 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar1);
      *local_48 = *local_48 + 1;
      DataMemoryBarrier(0xf);
    }
    local_40 = (int *)QString::fromAscii_helper(DAT_00216f20 + 0x216a8c,0xf);
    LOG::LOG(&local_30,&local_48,&local_40);
    local_38 = (int *)QString::fromAscii_helper(DAT_00216f24 + 0x216a40,0x1c);
    QString::arg(&local_44,&local_38,param_1,0,CONCAT22(uVar4,0x20));
    LOG::info(&local_30,&local_44);
    if (*local_44 == 0) {
LAB_00216ce4:
      QArrayData::deallocate(local_44,2,4);
      iVar3 = *local_38;
      if (iVar3 != 0) goto LAB_00216abc;
LAB_00216d00:
      QArrayData::deallocate(local_38,2,4);
      iVar3 = *local_2c;
      if (iVar3 == 0) goto LAB_00216d1c;
LAB_00216afc:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_2c;
          bVar1 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar1);
        *local_2c = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00216d1c;
      }
      iVar3 = *local_30;
      if (iVar3 != 0) goto LAB_00216b3c;
LAB_00216d38:
      QArrayData::deallocate(local_30,2,4);
      iVar3 = *local_40;
      if (iVar3 == 0) goto LAB_00216d54;
LAB_00216b7c:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_40;
          bVar1 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar1);
        *local_40 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00216d54;
      }
    }
    else {
      if (*local_44 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_44;
          bVar1 = (bool)hasExclusiveAccess(local_44);
        } while (!bVar1);
        *local_44 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00216ce4;
      }
      iVar3 = *local_38;
      if (iVar3 == 0) goto LAB_00216d00;
LAB_00216abc:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00216d00;
      }
      iVar3 = *local_2c;
      if (iVar3 != 0) goto LAB_00216afc;
LAB_00216d1c:
      QArrayData::deallocate(local_2c,2,4);
      iVar3 = *local_30;
      if (iVar3 == 0) goto LAB_00216d38;
LAB_00216b3c:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00216d38;
      }
      iVar3 = *local_40;
      if (iVar3 != 0) goto LAB_00216b7c;
LAB_00216d54:
      QArrayData::deallocate(local_40,2,4);
    }
    piVar2 = local_48;
    if (*local_48 == 0) goto LAB_00216bec;
    if (*local_48 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_48;
        bVar1 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar1);
      *local_48 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00216bec;
    }
LAB_00216978:
    iVar3 = *local_54;
  }
  if (iVar3 == 0) {
LAB_00216c08:
    QArrayData::deallocate(local_54,2,4);
    QSqlQuery::~QSqlQuery(auStack_58);
    return;
  }
  if (iVar3 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_54;
      bVar1 = (bool)hasExclusiveAccess(local_54);
    } while (!bVar1);
    *local_54 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_00216c08;
  }
  QSqlQuery::~QSqlQuery(auStack_58);
  return;
}

// 0x00216f28  TableAirData::deleteDataHourly(long)
void TableAirData::deleteDataHourly(int param_1,undefined4 param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 in_stack_ffffff98;
  undefined2 uVar4;
  undefined1 auStack_58 [4];
  int *local_54;
  int *local_50;
  int *local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;

  uVar4 = (undefined2)((uint)in_stack_ffffff98 >> 0x10);
  local_38 = *(int **)(DAT_00217aa8 + 0x216f38 + DAT_00217aac);
  QSqlDatabase::QSqlDatabase(&local_30);
  QSqlQuery::QSqlQuery(auStack_58,&local_38,&local_30);
  QSqlDatabase::~QSqlDatabase(&local_30);
  if (*local_38 == 0) {
LAB_002177d4:
    QArrayData::deallocate(local_38,2,4);
  }
  else if (*local_38 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_38;
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_002177d4;
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_00217ab0 + 0x216fc8,0x1c);
  param_1 = param_1 + 0xc;
  QString::arg(&local_50,&local_30,param_1,0,CONCAT22(uVar4,0x20));
  QString::arg(&local_4c,&local_50,DAT_00217ab4 + 0x217058,0,0x20);
  uVar4 = 0;
  QString::arg(&local_54,&local_4c,param_2,0,0,10,0x20);
  if (*local_4c == 0) {
LAB_00217804:
    QArrayData::deallocate(local_4c,2,4);
  }
  else if (*local_4c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_4c;
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_00217804;
  }
  if (*local_50 == 0) {
LAB_002177f4:
    QArrayData::deallocate(local_50,2,4);
  }
  else if (*local_50 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_50;
      bVar1 = (bool)hasExclusiveAccess(local_50);
    } while (!bVar1);
    *local_50 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_002177f4;
  }
  if (*local_30 == 0) {
LAB_002177e4:
    QArrayData::deallocate(local_30,2,4);
  }
  else if (*local_30 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_30;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_002177e4;
  }
  local_44 = *(int **)(DAT_00217ab8 + 0x217148);
  if (1 < *local_44 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_44);
    } while (!bVar1);
    *local_44 = *local_44 + 1;
    DataMemoryBarrier(0xf);
  }
  local_38 = (int *)QString::fromAscii_helper(DAT_00217abc + 0x2171d8,0x10);
  LOG::LOG(&local_40,&local_44,&local_38);
  local_30 = local_54;
  if (1 < *local_54 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_54);
    } while (!bVar1);
    *local_54 = *local_54 + 1;
    DataMemoryBarrier(0xf);
  }
  LOG::info(&local_40,&local_30);
  if (*local_30 == 0) {
LAB_00217814:
    QArrayData::deallocate(local_30,2,4);
    iVar3 = *local_3c;
    if (iVar3 != 0) goto LAB_00217200;
LAB_00217830:
    QArrayData::deallocate(local_3c,2,4);
    iVar3 = *local_40;
    if (iVar3 == 0) goto LAB_0021784c;
LAB_00217240:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0021784c;
    }
    iVar3 = *local_38;
    if (iVar3 != 0) goto LAB_00217280;
LAB_00217868:
    QArrayData::deallocate(local_38,2,4);
    iVar3 = *local_44;
    if (iVar3 == 0) goto LAB_00217884;
LAB_002172c0:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_44;
        bVar1 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar1);
      *local_44 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00217884;
    }
  }
  else {
    if (*local_30 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00217814;
    }
    iVar3 = *local_3c;
    if (iVar3 == 0) goto LAB_00217830;
LAB_00217200:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_3c;
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00217830;
    }
    iVar3 = *local_40;
    if (iVar3 != 0) goto LAB_00217240;
LAB_0021784c:
    QArrayData::deallocate(local_40,2,4);
    iVar3 = *local_38;
    if (iVar3 == 0) goto LAB_00217868;
LAB_00217280:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00217868;
    }
    iVar3 = *local_44;
    if (iVar3 != 0) goto LAB_002172c0;
LAB_00217884:
    QArrayData::deallocate(local_44,2,4);
  }
  iVar3 = QSqlQuery::exec(auStack_58,&local_54);
  if (iVar3 == 0) {
    local_44 = *(int **)(DAT_00217ac0 + 0x217348);
    if (1 < *local_44 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar1);
      *local_44 = *local_44 + 1;
      DataMemoryBarrier(0xf);
    }
    local_40 = (int *)QString::fromAscii_helper(DAT_00217ac4 + 0x2173d8,0x10);
    LOG::LOG(&local_38,&local_44,&local_40);
    local_30 = (int *)QString::fromAscii_helper(DAT_00217ac8 + 0x217378,0x1b);
    QString::arg(&local_48,&local_30,param_1,0,CONCAT22(uVar4,0x20));
    LOG::error(&local_38,&local_48);
    if (*local_48 == 0) {
LAB_00217914:
      QArrayData::deallocate(local_48,2,4);
      iVar3 = *local_30;
      if (iVar3 != 0) goto LAB_002173f8;
LAB_00217930:
      QArrayData::deallocate(local_30,2,4);
      iVar3 = *local_34;
      if (iVar3 == 0) goto LAB_0021794c;
LAB_00217438:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_34;
          bVar1 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar1);
        *local_34 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021794c;
      }
      iVar3 = *local_38;
      if (iVar3 != 0) goto LAB_00217478;
LAB_00217968:
      QArrayData::deallocate(local_38,2,4);
      iVar3 = *local_40;
      if (iVar3 == 0) goto LAB_00217984;
LAB_002174b8:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_40;
          bVar1 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar1);
        *local_40 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00217984;
      }
    }
    else {
      if (*local_48 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_48;
          bVar1 = (bool)hasExclusiveAccess(local_48);
        } while (!bVar1);
        *local_48 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00217914;
      }
      iVar3 = *local_30;
      if (iVar3 == 0) goto LAB_00217930;
LAB_002173f8:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00217930;
      }
      iVar3 = *local_34;
      if (iVar3 != 0) goto LAB_00217438;
LAB_0021794c:
      QArrayData::deallocate(local_34,2,4);
      iVar3 = *local_38;
      if (iVar3 == 0) goto LAB_00217968;
LAB_00217478:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00217968;
      }
      iVar3 = *local_40;
      if (iVar3 != 0) goto LAB_002174b8;
LAB_00217984:
      QArrayData::deallocate(local_40,2,4);
    }
    piVar2 = local_44;
    if (*local_44 != 0) {
      if (*local_44 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_44;
          bVar1 = (bool)hasExclusiveAccess(local_44);
        } while (!bVar1);
        *local_44 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021779c;
      }
      goto LAB_00217528;
    }
LAB_0021779c:
    QArrayData::deallocate(piVar2,2,4);
    iVar3 = *local_54;
  }
  else {
    local_48 = *(int **)(DAT_00217acc + 0x2175bc);
    if (1 < *local_48 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar1);
      *local_48 = *local_48 + 1;
      DataMemoryBarrier(0xf);
    }
    local_40 = (int *)QString::fromAscii_helper(DAT_00217ad0 + 0x21764c,0x10);
    LOG::LOG(&local_30,&local_48,&local_40);
    local_38 = (int *)QString::fromAscii_helper(DAT_00217ad4 + 0x2175f0,0x1b);
    QString::arg(&local_44,&local_38,param_1,0,CONCAT22(uVar4,0x20));
    LOG::info(&local_30,&local_44);
    if (*local_44 == 0) {
LAB_00217894:
      QArrayData::deallocate(local_44,2,4);
      iVar3 = *local_38;
      if (iVar3 != 0) goto LAB_0021766c;
LAB_002178b0:
      QArrayData::deallocate(local_38,2,4);
      iVar3 = *local_2c;
      if (iVar3 == 0) goto LAB_002178cc;
LAB_002176ac:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_2c;
          bVar1 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar1);
        *local_2c = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_002178cc;
      }
      iVar3 = *local_30;
      if (iVar3 != 0) goto LAB_002176ec;
LAB_002178e8:
      QArrayData::deallocate(local_30,2,4);
      iVar3 = *local_40;
      if (iVar3 == 0) goto LAB_00217904;
LAB_0021772c:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_40;
          bVar1 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar1);
        *local_40 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00217904;
      }
    }
    else {
      if (*local_44 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_44;
          bVar1 = (bool)hasExclusiveAccess(local_44);
        } while (!bVar1);
        *local_44 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00217894;
      }
      iVar3 = *local_38;
      if (iVar3 == 0) goto LAB_002178b0;
LAB_0021766c:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_002178b0;
      }
      iVar3 = *local_2c;
      if (iVar3 != 0) goto LAB_002176ac;
LAB_002178cc:
      QArrayData::deallocate(local_2c,2,4);
      iVar3 = *local_30;
      if (iVar3 == 0) goto LAB_002178e8;
LAB_002176ec:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_002178e8;
      }
      iVar3 = *local_40;
      if (iVar3 != 0) goto LAB_0021772c;
LAB_00217904:
      QArrayData::deallocate(local_40,2,4);
    }
    piVar2 = local_48;
    if (*local_48 == 0) goto LAB_0021779c;
    if (*local_48 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_48;
        bVar1 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar1);
      *local_48 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0021779c;
    }
LAB_00217528:
    iVar3 = *local_54;
  }
  if (iVar3 == 0) {
LAB_002177b8:
    QArrayData::deallocate(local_54,2,4);
    QSqlQuery::~QSqlQuery(auStack_58);
    return;
  }
  if (iVar3 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_54;
      bVar1 = (bool)hasExclusiveAccess(local_54);
    } while (!bVar1);
    *local_54 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_002177b8;
  }
  QSqlQuery::~QSqlQuery(auStack_58);
  return;
}

// 0x00217ad8  TableAirData::removeMiioCacheDailyList(QList<airHistoryDailyInfo>)
int TableAirData::removeMiioCacheDailyList
              (int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined1 auStack_7c [4];
  undefined4 local_78;
  int *local_74;
  undefined1 auStack_70 [4];
  undefined1 auStack_6c [4];
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
  undefined1 auStack_60 [4];
  int *local_5c;
  int *local_58;
  undefined1 auStack_54 [4];
  int *local_50;
  undefined1 auStack_4c [4];
  undefined4 local_48 [4];
  int *local_38;
  int local_34;
  int local_30;
  undefined4 *local_2c;

  uVar3 = *(undefined4 *)(DAT_00218108 + 0x217aec + DAT_0021810c);
  local_48[0] = uVar3;
  QSqlDatabase::QSqlDatabase(&local_38);
  QSqlQuery::QSqlQuery(auStack_7c,local_48,&local_38);
  QSqlDatabase::~QSqlDatabase(&local_38);
  QString::~QString(local_48);
  local_78 = uVar3;
  if (0 < *(int *)(*param_2 + 0xc) - *(int *)(*param_2 + 8)) {
    iVar4 = 0;
    iVar5 = DAT_00218110 + 0x217b68;
    iVar7 = DAT_00218114 + 0x217b6c;
    do {
      local_38 = (int *)QString::fromAscii_helper(iVar5,4);
      QString::arg
                (&local_74,&local_38,
                 *(int *)(*param_2 + (iVar4 + *(int *)(*param_2 + 8) + 4) * 4) + 0xc,0,0x20);
      QString::append(&local_78,&local_74);
      if (*local_74 == 0) {
LAB_00217cd4:
        QArrayData::deallocate(local_74,2,4);
        iVar2 = *local_38;
        if (iVar2 == 0) goto LAB_00217cf0;
LAB_00217bac:
        if (iVar2 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar2 = *local_38;
            bVar1 = (bool)hasExclusiveAccess(local_38);
          } while (!bVar1);
          *local_38 = iVar2 + -1;
          DataMemoryBarrier(0xf);
          if (iVar2 + -1 == 0) goto LAB_00217cf0;
        }
      }
      else {
        if (*local_74 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar2 = *local_74;
            bVar1 = (bool)hasExclusiveAccess(local_74);
          } while (!bVar1);
          *local_74 = iVar2 + -1;
          DataMemoryBarrier(0xf);
          if (iVar2 + -1 == 0) goto LAB_00217cd4;
        }
        iVar2 = *local_38;
        if (iVar2 != 0) goto LAB_00217bac;
LAB_00217cf0:
        QArrayData::deallocate(local_38,2,4);
      }
      iVar2 = *(int *)(*param_2 + 0xc) - *(int *)(*param_2 + 8);
      if (iVar4 != iVar2 + -1) {
        QString::fromUtf8_helper(&local_5c,iVar7,1);
        QString::append(&local_78,&local_5c);
        if (*local_5c == 0) {
LAB_00217d00:
          QArrayData::deallocate(local_5c,2,4);
        }
        else if (*local_5c != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar2 = *local_5c;
            bVar1 = (bool)hasExclusiveAccess(local_5c);
          } while (!bVar1);
          *local_5c = iVar2 + -1;
          DataMemoryBarrier(0xf);
          if (iVar2 + -1 == 0) goto LAB_00217d00;
        }
        iVar2 = *(int *)(*param_2 + 0xc) - *(int *)(*param_2 + 8);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2);
  }
  local_48[0] = QString::fromAscii_helper(DAT_00218118 + 0x217d24,0x25);
  piVar6 = (int *)(param_1 + 0x10);
  local_34 = DAT_0021811c + 0x217d94;
  local_30 = DAT_0021811c + 0x217d80;
  local_38 = piVar6;
  local_2c = &local_78;
  QString::multiArg(auStack_70,local_48,4,&local_38);
  QString::~QString(local_48);
  QSqlQuery::prepare(auStack_7c,auStack_70);
  QVariant::QVariant(local_48,1);
  QSqlQuery::addBindValue(auStack_7c,local_48,1);
  QVariant::~QVariant(local_48);
  iVar4 = QSqlQuery::exec(auStack_7c);
  if (iVar4 == 0) {
    local_58 = *(int **)(DAT_0021812c + 0x217f24);
    if (1 < *local_58 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_58);
      } while (!bVar1);
      *local_58 = *local_58 + 1;
      DataMemoryBarrier(0xf);
    }
    local_48[0] = QString::fromAscii_helper(DAT_00218130 + 0x217fcc,0x18);
    LOG::LOG(&local_50,&local_58,local_48);
    local_38 = (int *)QString::fromAscii_helper(DAT_00218134 + 0x217f5c,0x20);
    QString::arg(auStack_64,&local_38,piVar6,0,0x20);
    QString::arg(auStack_60,auStack_64,auStack_70,0,0x20);
    LOG::error(&local_50,auStack_60);
    QString::~QString(auStack_60);
    QString::~QString(auStack_64);
    QString::~QString(&local_38);
    QString::~QString(auStack_4c);
    QString::~QString(&local_50);
    QString::~QString(local_48);
    QString::~QString(&local_58);
  }
  else {
    local_50 = *(int **)(DAT_00218120 + 0x217dfc);
    if (1 < *local_50 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar1);
      *local_50 = *local_50 + 1;
      DataMemoryBarrier(0xf);
    }
    local_48[0] = QString::fromAscii_helper(DAT_00218124 + 0x217ea4,0x18);
    LOG::LOG(&local_58,&local_50,local_48);
    local_38 = (int *)QString::fromAscii_helper(DAT_00218128 + 0x217e34,0x20);
    QString::arg(auStack_6c,&local_38,piVar6,0,0x20);
    QString::arg(auStack_68,auStack_6c,auStack_70,0,0x20);
    LOG::debug(&local_58,auStack_68);
    QString::~QString(auStack_68);
    QString::~QString(auStack_6c);
    QString::~QString(&local_38);
    QString::~QString(auStack_54);
    QString::~QString(&local_58);
    QString::~QString(local_48);
    QString::~QString(&local_50);
  }
  QString::~QString(auStack_70);
  QString::~QString(&local_78);
  QSqlQuery::~QSqlQuery(auStack_7c);
  return iVar4;
}

// 0x00218138  TableAirData::removeMiioCacheHourlyList(QList<airHistoryHourlyInfo>)
int TableAirData::removeMiioCacheHourlyList
              (int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined1 auStack_7c [4];
  undefined4 local_78;
  int *local_74;
  undefined1 auStack_70 [4];
  undefined1 auStack_6c [4];
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
  undefined1 auStack_60 [4];
  int *local_5c;
  int *local_58;
  undefined1 auStack_54 [4];
  int *local_50;
  undefined1 auStack_4c [4];
  undefined4 local_48 [4];
  int *local_38;
  int local_34;
  int local_30;
  undefined4 *local_2c;

  uVar3 = *(undefined4 *)(DAT_00218768 + 0x21814c + DAT_0021876c);
  local_48[0] = uVar3;
  QSqlDatabase::QSqlDatabase(&local_38);
  QSqlQuery::QSqlQuery(auStack_7c,local_48,&local_38);
  QSqlDatabase::~QSqlDatabase(&local_38);
  QString::~QString(local_48);
  local_78 = uVar3;
  if (0 < *(int *)(*param_2 + 0xc) - *(int *)(*param_2 + 8)) {
    iVar4 = 0;
    iVar5 = DAT_00218770 + 0x2181c8;
    iVar7 = DAT_00218774 + 0x2181cc;
    do {
      local_38 = (int *)QString::fromAscii_helper(iVar5,4);
      QString::arg
                (&local_74,&local_38,
                 *(int *)(*param_2 + (iVar4 + *(int *)(*param_2 + 8) + 4) * 4) + 8,0,0x20);
      QString::append(&local_78,&local_74);
      if (*local_74 == 0) {
LAB_00218334:
        QArrayData::deallocate(local_74,2,4);
        iVar2 = *local_38;
        if (iVar2 == 0) goto LAB_00218350;
LAB_0021820c:
        if (iVar2 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar2 = *local_38;
            bVar1 = (bool)hasExclusiveAccess(local_38);
          } while (!bVar1);
          *local_38 = iVar2 + -1;
          DataMemoryBarrier(0xf);
          if (iVar2 + -1 == 0) goto LAB_00218350;
        }
      }
      else {
        if (*local_74 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar2 = *local_74;
            bVar1 = (bool)hasExclusiveAccess(local_74);
          } while (!bVar1);
          *local_74 = iVar2 + -1;
          DataMemoryBarrier(0xf);
          if (iVar2 + -1 == 0) goto LAB_00218334;
        }
        iVar2 = *local_38;
        if (iVar2 != 0) goto LAB_0021820c;
LAB_00218350:
        QArrayData::deallocate(local_38,2,4);
      }
      iVar2 = *(int *)(*param_2 + 0xc) - *(int *)(*param_2 + 8);
      if (iVar4 != iVar2 + -1) {
        QString::fromUtf8_helper(&local_5c,iVar7,1);
        QString::append(&local_78,&local_5c);
        if (*local_5c == 0) {
LAB_00218360:
          QArrayData::deallocate(local_5c,2,4);
        }
        else if (*local_5c != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar2 = *local_5c;
            bVar1 = (bool)hasExclusiveAccess(local_5c);
          } while (!bVar1);
          *local_5c = iVar2 + -1;
          DataMemoryBarrier(0xf);
          if (iVar2 + -1 == 0) goto LAB_00218360;
        }
        iVar2 = *(int *)(*param_2 + 0xc) - *(int *)(*param_2 + 8);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2);
  }
  local_48[0] = QString::fromAscii_helper(DAT_00218778 + 0x218384,0x25);
  piVar6 = (int *)(param_1 + 0xc);
  local_34 = DAT_0021877c + 0x2183f4;
  local_30 = DAT_0021877c + 0x2183e8;
  local_38 = piVar6;
  local_2c = &local_78;
  QString::multiArg(auStack_70,local_48,4,&local_38);
  QString::~QString(local_48);
  QSqlQuery::prepare(auStack_7c,auStack_70);
  QVariant::QVariant(local_48,1);
  QSqlQuery::addBindValue(auStack_7c,local_48,1);
  QVariant::~QVariant(local_48);
  iVar4 = QSqlQuery::exec(auStack_7c);
  if (iVar4 == 0) {
    local_58 = *(int **)(DAT_0021878c + 0x218584);
    if (1 < *local_58 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_58);
      } while (!bVar1);
      *local_58 = *local_58 + 1;
      DataMemoryBarrier(0xf);
    }
    local_48[0] = QString::fromAscii_helper(&UNK_0021864c + DAT_00218790,0x19);
    LOG::LOG(&local_50,&local_58,local_48);
    local_38 = (int *)QString::fromAscii_helper(DAT_00218794 + 0x2185bc,0x20);
    QString::arg(auStack_64,&local_38,piVar6,0,0x20);
    QString::arg(auStack_60,auStack_64,auStack_70,0,0x20);
    LOG::error(&local_50,auStack_60);
    QString::~QString(auStack_60);
    QString::~QString(auStack_64);
    QString::~QString(&local_38);
    QString::~QString(auStack_4c);
    QString::~QString(&local_50);
    QString::~QString(local_48);
    QString::~QString(&local_58);
  }
  else {
    local_50 = *(int **)(DAT_00218780 + 0x21845c);
    if (1 < *local_50 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar1);
      *local_50 = *local_50 + 1;
      DataMemoryBarrier(0xf);
    }
    local_48[0] = QString::fromAscii_helper(DAT_00218784 + 0x218524,0x19);
    LOG::LOG(&local_58,&local_50,local_48);
    local_38 = (int *)QString::fromAscii_helper(DAT_00218788 + 0x218494,0x20);
    QString::arg(auStack_6c,&local_38,piVar6,0,0x20);
    QString::arg(auStack_68,auStack_6c,auStack_70,0,0x20);
    LOG::debug(&local_58,auStack_68);
    QString::~QString(auStack_68);
    QString::~QString(auStack_6c);
    QString::~QString(&local_38);
    QString::~QString(auStack_54);
    QString::~QString(&local_58);
    QString::~QString(local_48);
    QString::~QString(&local_50);
  }
  QString::~QString(auStack_70);
  QString::~QString(&local_78);
  QSqlQuery::~QSqlQuery(auStack_7c);
  return iVar4;
}

// 0x00218798  TableAirData::createTable(QSqlDatabase)
void TableAirData::createTable(int param_1,undefined4 param_2)

{
  bool bVar1;
  int *piVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined1 *puVar9;
  undefined1 auStack_100 [4];
  undefined1 auStack_fc [4];
  undefined1 auStack_f8 [4];
  undefined1 auStack_f4 [4];
  undefined1 auStack_f0 [4];
  undefined1 auStack_ec [4];
  undefined1 auStack_e8 [4];
  int *local_e4;
  int *local_e0;
  int *local_dc;
  int *local_d8;
  undefined1 auStack_d4 [4];
  undefined1 auStack_d0 [4];
  undefined1 auStack_cc [4];
  undefined1 auStack_c8 [4];
  int *local_c4;
  int *local_c0;
  int *local_bc;
  int *local_b8;
  int *local_b4;
  int *local_b0;
  undefined1 auStack_ac [4];
  undefined1 auStack_a8 [4];
  int *local_a4;
  int *local_a0;
  int *local_9c;
  int *local_98;
  undefined1 auStack_94 [4];
  undefined1 auStack_90 [4];
  undefined1 auStack_8c [4];
  undefined1 auStack_88 [4];
  int *local_84;
  int *local_80;
  int *local_7c;
  int *local_78;
  int *local_74;
  undefined1 auStack_70 [4];
  int *local_6c;
  undefined1 auStack_68 [4];
  int *local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int *local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  piVar7 = *(int **)(DAT_002195a0 + 0x2187a8 + DAT_002195a4);
  local_64 = piVar7;
  QSqlDatabase::QSqlDatabase(&local_4c);
  QSqlQuery::QSqlQuery(auStack_100,&local_64,&local_4c);
  QSqlDatabase::~QSqlDatabase(&local_4c);
  if (*local_64 == 0) {
LAB_002192b8:
    QArrayData::deallocate(local_64,2,4);
  }
  else if (*local_64 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_64;
      bVar1 = (bool)hasExclusiveAccess(local_64);
    } while (!bVar1);
    *local_64 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_002192b8;
  }
  local_4c = piVar7;
  QSqlDatabase::QSqlDatabase(auStack_f8);
  QSqlQuery::QSqlQuery(auStack_fc,&local_4c,auStack_f8);
  QSqlDatabase::~QSqlDatabase(auStack_f8);
  if (*local_4c == 0) {
LAB_002192a8:
    QArrayData::deallocate(local_4c,2,4);
  }
  else if (*local_4c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_4c;
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_002192a8;
  }
  local_4c = piVar7;
  QSqlDatabase::QSqlDatabase(auStack_f0);
  QSqlQuery::QSqlQuery(auStack_f4,&local_4c,auStack_f0);
  QSqlDatabase::~QSqlDatabase(auStack_f0);
  if (*local_4c == 0) {
LAB_00219298:
    QArrayData::deallocate(local_4c,2,4);
  }
  else if (*local_4c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_4c;
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_00219298;
  }
  local_4c = piVar7;
  QSqlDatabase::QSqlDatabase(auStack_e8);
  QSqlQuery::QSqlQuery(auStack_ec,&local_4c,auStack_e8);
  QSqlDatabase::~QSqlDatabase(auStack_e8);
  if (*local_4c == 0) {
LAB_00219354:
    QArrayData::deallocate(local_4c,2,4);
  }
  else if (*local_4c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_4c;
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_00219354;
  }
  QSqlDatabase::tables(&local_e4,param_2,1);
  piVar7 = (int *)(param_1 + 0x10);
  iVar5 = QtPrivate::QStringList_contains
                    (&local_e4,piVar7,1);
  if (*local_e4 == 0) {
LAB_002192c8:
    iVar4 = local_e4[2];
    piVar8 = local_e4 + local_e4[3] + 4;
joined_r0x002192e4:
    if (local_e4 + iVar4 + 4 != piVar8) {
      do {
        piVar8 = piVar8 + -1;
        piVar2 = (int *)*piVar8;
        if (*piVar2 != 0) {
          if (*piVar2 == -1) goto joined_r0x002192e4;
          DataMemoryBarrier(0xf);
          do {
            iVar6 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar6 + -1;
          DataMemoryBarrier(0xf);
          if (iVar6 + -1 != 0) goto joined_r0x002192e4;
          piVar2 = (int *)*piVar8;
        }
        QArrayData::deallocate(piVar2,2,4);
        if (local_e4 + iVar4 + 4 == piVar8) break;
      } while( true );
    }
    QListData::dispose(local_e4);
  }
  else if (*local_e4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_e4;
      bVar1 = (bool)hasExclusiveAccess(local_e4);
    } while (!bVar1);
    *local_e4 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_002192c8;
  }
  if (iVar5 == 0) {
    local_64 = (int *)QString::fromAscii_helper(DAT_002195a8 + 0x218a04,0x69);
    local_48 = DAT_002195ac + 0x218a6c;
    local_44 = DAT_002195ac + 0x218a78;
    local_40 = DAT_002195ac + 0x218a68;
    local_3c = DAT_002195ac + 0x218a60;
    local_38 = DAT_002195ac + 0x218a5c;
    local_34 = DAT_002195ac + 0x218a58;
    local_30 = DAT_002195ac + 0x218a70;
    local_2c = DAT_002195ac + 0x218a74;
    local_4c = piVar7;
    QString::multiArg(&local_e0,&local_64,9,&local_4c);
    iVar5 = QSqlQuery::exec(auStack_100,&local_e0);
    if (*local_e0 == 0) {
LAB_00219848:
      QArrayData::deallocate(local_e0,2,4);
      iVar4 = *local_64;
      if (iVar4 != 0) goto LAB_00218acc;
LAB_00219864:
      QArrayData::deallocate(local_64,2,4);
    }
    else {
      if (*local_e0 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_e0;
          bVar1 = (bool)hasExclusiveAccess(local_e0);
        } while (!bVar1);
        *local_e0 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00219848;
      }
      iVar4 = *local_64;
      if (iVar4 == 0) goto LAB_00219864;
LAB_00218acc:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_64;
          bVar1 = (bool)hasExclusiveAccess(local_64);
        } while (!bVar1);
        *local_64 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00219864;
      }
    }
    if (iVar5 == 0) {
      local_6c = *(int **)(DAT_002195b0 + 0x218b48);
      if (1 < *local_6c + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_6c);
        } while (!bVar1);
        *local_6c = *local_6c + 1;
        DataMemoryBarrier(0xf);
      }
      local_64 = (int *)QString::fromAscii_helper(DAT_002195b4 + 0x218c30,0xb);
      LOG::LOG(&local_a4,&local_6c,&local_64);
      local_4c = (int *)QString::fromAscii_helper(DAT_002195b8 + 0x218b80,0x13);
      QString::arg(&local_dc,&local_4c,piVar7,0,0x20);
      LOG::error(&local_a4,&local_dc);
      if (*local_dc == 0) {
LAB_00219a04:
        QArrayData::deallocate(local_dc,2,4);
      }
      else if (*local_dc != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_dc;
          bVar1 = (bool)hasExclusiveAccess(local_dc);
        } while (!bVar1);
        *local_dc = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_00219a04;
      }
      if (*local_4c == 0) {
LAB_00219dec:
        QArrayData::deallocate(local_4c,2,4);
      }
      else if (*local_4c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_4c;
          bVar1 = (bool)hasExclusiveAccess(local_4c);
        } while (!bVar1);
        *local_4c = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_00219dec;
      }
      if (*local_a0 == 0) {
LAB_00219ddc:
        QArrayData::deallocate(local_a0,2,4);
      }
      else if (*local_a0 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_a0;
          bVar1 = (bool)hasExclusiveAccess(local_a0);
        } while (!bVar1);
        *local_a0 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_00219ddc;
      }
      if (*local_a4 == 0) {
LAB_00219dcc:
        QArrayData::deallocate(local_a4,2,4);
      }
      else if (*local_a4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_a4;
          bVar1 = (bool)hasExclusiveAccess(local_a4);
        } while (!bVar1);
        *local_a4 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_00219dcc;
      }
      if (*local_64 == 0) {
LAB_00219dbc:
        QArrayData::deallocate(local_64,2,4);
      }
      else if (*local_64 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_64;
          bVar1 = (bool)hasExclusiveAccess(local_64);
        } while (!bVar1);
        *local_64 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_00219dbc;
      }
      if (*local_6c != 0) {
        if (*local_6c != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar5 = *local_6c + -1;
            bVar1 = (bool)hasExclusiveAccess(local_6c);
          } while (!bVar1);
          *local_6c = iVar5;
          goto LAB_00218d20;
        }
        goto LAB_00218dcc;
      }
    }
    else {
      local_6c = *(int **)(DAT_002195dc + 0x21966c);
      if (1 < *local_6c + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_6c);
        } while (!bVar1);
        *local_6c = *local_6c + 1;
        DataMemoryBarrier(0xf);
      }
      local_64 = (int *)QString::fromAscii_helper(DAT_002195e0 + 0x219754,0xb);
      LOG::LOG(&local_9c,&local_6c,&local_64);
      local_4c = (int *)QString::fromAscii_helper(DAT_002195e4 + 0x2196a4,0x13);
      QString::arg(&local_d8,&local_4c,piVar7,0,0x20);
      LOG::info(&local_9c,&local_d8);
      if (*local_d8 == 0) {
LAB_00219a24:
        QArrayData::deallocate(local_d8,2,4);
      }
      else if (*local_d8 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_d8;
          bVar1 = (bool)hasExclusiveAccess(local_d8);
        } while (!bVar1);
        *local_d8 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_00219a24;
      }
      if (*local_4c == 0) {
LAB_00219d8c:
        QArrayData::deallocate(local_4c,2,4);
      }
      else if (*local_4c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_4c;
          bVar1 = (bool)hasExclusiveAccess(local_4c);
        } while (!bVar1);
        *local_4c = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_00219d8c;
      }
      if (*local_98 == 0) {
LAB_00219d7c:
        QArrayData::deallocate(local_98,2,4);
      }
      else if (*local_98 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_98;
          bVar1 = (bool)hasExclusiveAccess(local_98);
        } while (!bVar1);
        *local_98 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_00219d7c;
      }
      if (*local_9c == 0) {
LAB_00219d6c:
        QArrayData::deallocate(local_9c,2,4);
      }
      else if (*local_9c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_9c;
          bVar1 = (bool)hasExclusiveAccess(local_9c);
        } while (!bVar1);
        *local_9c = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_00219d6c;
      }
      if (*local_64 == 0) {
LAB_00219d5c:
        QArrayData::deallocate(local_64,2,4);
      }
      else if (*local_64 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_64;
          bVar1 = (bool)hasExclusiveAccess(local_64);
        } while (!bVar1);
        *local_64 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_00219d5c;
      }
      if (*local_6c != 0) {
        if (*local_6c == -1) goto LAB_00218dcc;
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_6c + -1;
          bVar1 = (bool)hasExclusiveAccess(local_6c);
        } while (!bVar1);
        *local_6c = iVar5;
LAB_00218d20:
        DataMemoryBarrier(0xf);
        if (iVar5 != 0) goto LAB_00218dcc;
      }
    }
    QArrayData::deallocate(local_6c,2,4);
  }
  else {
    local_4c = *(int **)(param_1 + 0x10);
    if (1 < *local_4c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar1);
      *local_4c = *local_4c + 1;
      DataMemoryBarrier(0xf);
    }
    iVar5 = TableAirData::containsMiioField(param_1,&local_4c);
    if (*local_4c == 0) {
LAB_00219874:
      QArrayData::deallocate(local_4c,2,4);
    }
    else if (*local_4c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_4c;
        bVar1 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar1);
      *local_4c = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00219874;
    }
    if (iVar5 == 0) {
      local_4c = (int *)QString::fromAscii_helper(DAT_002195e8 + 0x219898,0x27);
      QString::arg(auStack_d4,&local_4c,piVar7,0,0x20);
      QString::arg(auStack_d0,auStack_d4,DAT_002195ec + 0x21992c,0,0x20);
      iVar5 = QSqlQuery::exec(auStack_f4,auStack_d0);
      QString::~QString(auStack_d0);
      QString::~QString(auStack_d4);
      QString::~QString(&local_4c);
      if (iVar5 == 0) {
        local_6c = *(int **)(DAT_002195f0 + 0x219958);
        if (1 < *local_6c + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(local_6c);
          } while (!bVar1);
          *local_6c = *local_6c + 1;
          DataMemoryBarrier(0xf);
        }
        local_64 = (int *)QString::fromAscii_helper(DAT_002195f4 + 0x219a40,0xb);
        puVar9 = auStack_94;
        LOG::LOG(puVar9,&local_6c,&local_64);
        local_4c = (int *)QString::fromAscii_helper(DAT_002195f8 + 0x219990,0x13);
        QString::arg(auStack_cc,&local_4c,piVar7,0,0x20);
        LOG::error(puVar9,auStack_cc);
        QString::~QString(auStack_cc);
        QString::~QString(&local_4c);
        puVar3 = auStack_90;
      }
      else {
        local_6c = *(int **)(DAT_0021961c + 0x219ed0);
        if (1 < *local_6c + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(local_6c);
          } while (!bVar1);
          *local_6c = *local_6c + 1;
          DataMemoryBarrier(0xf);
        }
        local_64 = (int *)QString::fromAscii_helper(&UNK_00219fb8 + DAT_00219620,0xb);
        puVar9 = auStack_8c;
        LOG::LOG(puVar9,&local_6c,&local_64);
        local_4c = (int *)QString::fromAscii_helper(DAT_00219624 + 0x219f08,0x13);
        QString::arg(auStack_c8,&local_4c,piVar7,0,0x20);
        LOG::info(puVar9,auStack_c8);
        QString::~QString(auStack_c8);
        QString::~QString(&local_4c);
        puVar3 = auStack_88;
      }
      QString::~QString(puVar3);
      QString::~QString(puVar9);
      QString::~QString(&local_64);
      QString::~QString(&local_6c);
    }
  }
LAB_00218dcc:
  QSqlDatabase::tables(&local_c4,param_2,1);
  piVar7 = (int *)(param_1 + 0xc);
  iVar5 = QtPrivate::QStringList_contains
                    (&local_c4,piVar7,1);
  if (*local_c4 == 0) {
LAB_0021920c:
    iVar4 = local_c4[2];
    piVar8 = local_c4 + local_c4[3] + 4;
joined_r0x00219228:
    if (local_c4 + iVar4 + 4 != piVar8) {
      do {
        piVar8 = piVar8 + -1;
        piVar2 = (int *)*piVar8;
        if (*piVar2 != 0) {
          if (*piVar2 == -1) goto joined_r0x00219228;
          DataMemoryBarrier(0xf);
          do {
            iVar6 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar6 + -1;
          DataMemoryBarrier(0xf);
          if (iVar6 + -1 != 0) goto joined_r0x00219228;
          piVar2 = (int *)*piVar8;
        }
        QArrayData::deallocate(piVar2,2,4);
        if (local_c4 + iVar4 + 4 == piVar8) break;
      } while( true );
    }
    QListData::dispose(local_c4);
  }
  else if (*local_c4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_c4;
      bVar1 = (bool)hasExclusiveAccess(local_c4);
    } while (!bVar1);
    *local_c4 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0021920c;
  }
  if (iVar5 != 0) {
    local_4c = *(int **)(param_1 + 0xc);
    if (1 < *local_4c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar1);
      *local_4c = *local_4c + 1;
      DataMemoryBarrier(0xf);
    }
    iVar5 = TableAirData::containsMiioField(param_1,&local_4c);
    if (*local_4c == 0) {
LAB_00219a44:
      QArrayData::deallocate(local_4c,2,4);
    }
    else if (*local_4c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_4c;
        bVar1 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar1);
      *local_4c = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00219a44;
    }
    if (iVar5 != 0) goto LAB_002191e4;
    local_4c = (int *)QString::fromAscii_helper(DAT_002195fc + 0x219a68,0x27);
    QString::arg(&local_b4,&local_4c,piVar7,0,0x20);
    QString::arg(&local_b0,&local_b4,DAT_00219600 + 0x219afc,0,0x20);
    iVar5 = QSqlQuery::exec(auStack_ec,&local_b0);
    if (*local_b0 == 0) {
LAB_00219e7c:
      QArrayData::deallocate(local_b0,2,4);
    }
    else if (*local_b0 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_b0;
        bVar1 = (bool)hasExclusiveAccess(local_b0);
      } while (!bVar1);
      *local_b0 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00219e7c;
    }
    if (*local_b4 == 0) {
LAB_00219e6c:
      QArrayData::deallocate(local_b4,2,4);
    }
    else if (*local_b4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_b4;
        bVar1 = (bool)hasExclusiveAccess(local_b4);
      } while (!bVar1);
      *local_b4 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00219e6c;
    }
    if (*local_4c == 0) {
LAB_00219e5c:
      QArrayData::deallocate(local_4c,2,4);
    }
    else if (*local_4c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_4c;
        bVar1 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar1);
      *local_4c = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00219e5c;
    }
    if (iVar5 == 0) {
      local_6c = *(int **)(DAT_00219604 + 0x219bd0);
      if (1 < *local_6c + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_6c);
        } while (!bVar1);
        *local_6c = *local_6c + 1;
        DataMemoryBarrier(0xf);
      }
      local_64 = (int *)QString::fromAscii_helper(DAT_00219608 + 0x219cb8,0xb);
      LOG::LOG(&local_74,&local_6c,&local_64);
      local_4c = (int *)QString::fromAscii_helper(DAT_0021960c + 0x219c08,0x13);
      QString::arg(auStack_ac,&local_4c,piVar7,0,0x20);
      LOG::error(&local_74,auStack_ac);
      QString::~QString(auStack_ac);
      QString::~QString(&local_4c);
      QString::~QString(auStack_70);
      QString::~QString(&local_74);
      QString::~QString(&local_64);
      QString::~QString(&local_6c);
    }
    else {
      local_74 = *(int **)(DAT_00219610 + 0x219cc0);
      if (1 < *local_74 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_74);
        } while (!bVar1);
        *local_74 = *local_74 + 1;
        DataMemoryBarrier(0xf);
      }
      local_64 = (int *)QString::fromAscii_helper(DAT_00219614 + 0x219da8,0xb);
      LOG::LOG(&local_6c,&local_74,&local_64);
      local_4c = (int *)QString::fromAscii_helper(DAT_00219618 + 0x219cf8,0x13);
      QString::arg(auStack_a8,&local_4c,piVar7,0,0x20);
      LOG::info(&local_6c,auStack_a8);
      QString::~QString(auStack_a8);
      QString::~QString(&local_4c);
      QString::~QString(auStack_68);
      QString::~QString(&local_6c);
      QString::~QString(&local_64);
      QString::~QString(&local_74);
    }
    goto LAB_002191e4;
  }
  local_4c = (int *)QString::fromAscii_helper(DAT_002195bc + 0x218e50,0x4b);
  local_60 = DAT_002195c0 + 0x218eb8;
  local_5c = DAT_002195c0 + 0x218eb4;
  local_58 = DAT_002195c0 + 0x218eb0;
  local_54 = DAT_002195c0 + 0x218ebc;
  local_50 = DAT_002195c0 + 0x218ec0;
  local_64 = piVar7;
  QString::multiArg(&local_c0,&local_4c,6,&local_64);
  iVar5 = QSqlQuery::exec(auStack_fc,&local_c0);
  if (*local_c0 == 0) {
LAB_00219c6c:
    QArrayData::deallocate(local_c0,2,4);
  }
  else if (*local_c0 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_c0;
      bVar1 = (bool)hasExclusiveAccess(local_c0);
    } while (!bVar1);
    *local_c0 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_00219c6c;
  }
  if (*local_4c == 0) {
LAB_00219a34:
    QArrayData::deallocate(local_4c,2,4);
  }
  else if (*local_4c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_4c;
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_00219a34;
  }
  if (iVar5 == 0) {
    local_6c = *(int **)(DAT_002195c4 + 0x218f7c);
    if (1 < *local_6c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_6c);
      } while (!bVar1);
      *local_6c = *local_6c + 1;
      DataMemoryBarrier(0xf);
    }
    local_64 = (int *)QString::fromAscii_helper(DAT_002195c8 + 0x219064,0xb);
    LOG::LOG(&local_84,&local_6c,&local_64);
    local_4c = (int *)QString::fromAscii_helper(DAT_002195cc + 0x218fb4,0x13);
    QString::arg(&local_bc,&local_4c,piVar7,0,0x20);
    LOG::error(&local_84,&local_bc);
    if (*local_bc == 0) {
LAB_00219a14:
      QArrayData::deallocate(local_bc,2,4);
    }
    else if (*local_bc != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_bc;
        bVar1 = (bool)hasExclusiveAccess(local_bc);
      } while (!bVar1);
      *local_bc = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_00219a14;
    }
    if (*local_4c == 0) {
LAB_00219dac:
      QArrayData::deallocate(local_4c,2,4);
    }
    else if (*local_4c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_4c;
        bVar1 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar1);
      *local_4c = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_00219dac;
    }
    if (*local_80 == 0) {
LAB_00219d9c:
      QArrayData::deallocate(local_80,2,4);
    }
    else if (*local_80 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_80;
        bVar1 = (bool)hasExclusiveAccess(local_80);
      } while (!bVar1);
      *local_80 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_00219d9c;
    }
    if (*local_84 == 0) {
LAB_00219e4c:
      QArrayData::deallocate(local_84,2,4);
    }
    else if (*local_84 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_84;
        bVar1 = (bool)hasExclusiveAccess(local_84);
      } while (!bVar1);
      *local_84 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_00219e4c;
    }
    if (*local_64 == 0) {
LAB_00219e3c:
      QArrayData::deallocate(local_64,2,4);
    }
    else if (*local_64 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_64;
        bVar1 = (bool)hasExclusiveAccess(local_64);
      } while (!bVar1);
      *local_64 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_00219e3c;
    }
    if (*local_6c != 0) {
      if (*local_6c == -1) goto LAB_002191e4;
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_6c + -1;
        bVar1 = (bool)hasExclusiveAccess(local_6c);
      } while (!bVar1);
      *local_6c = iVar5;
LAB_00219580:
      DataMemoryBarrier(0xf);
      if (iVar5 != 0) goto LAB_002191e4;
    }
  }
  else {
    local_6c = *(int **)(DAT_002195d0 + 0x2193a8);
    if (1 < *local_6c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_6c);
      } while (!bVar1);
      *local_6c = *local_6c + 1;
      DataMemoryBarrier(0xf);
    }
    local_64 = (int *)QString::fromAscii_helper(DAT_002195d4 + 0x219490,0xb);
    LOG::LOG(&local_7c,&local_6c,&local_64);
    local_4c = (int *)QString::fromAscii_helper(DAT_002195d8 + 0x2193e0,0x13);
    QString::arg(&local_b8,&local_4c,piVar7,0,0x20);
    LOG::info(&local_7c,&local_b8);
    if (*local_b8 == 0) {
LAB_002199f4:
      QArrayData::deallocate(local_b8,2,4);
    }
    else if (*local_b8 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_b8;
        bVar1 = (bool)hasExclusiveAccess(local_b8);
      } while (!bVar1);
      *local_b8 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_002199f4;
    }
    if (*local_4c == 0) {
LAB_00219e2c:
      QArrayData::deallocate(local_4c,2,4);
    }
    else if (*local_4c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_4c;
        bVar1 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar1);
      *local_4c = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_00219e2c;
    }
    if (*local_78 == 0) {
LAB_00219e1c:
      QArrayData::deallocate(local_78,2,4);
    }
    else if (*local_78 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_78;
        bVar1 = (bool)hasExclusiveAccess(local_78);
      } while (!bVar1);
      *local_78 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_00219e1c;
    }
    if (*local_7c == 0) {
LAB_00219e0c:
      QArrayData::deallocate(local_7c,2,4);
    }
    else if (*local_7c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_7c;
        bVar1 = (bool)hasExclusiveAccess(local_7c);
      } while (!bVar1);
      *local_7c = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_00219e0c;
    }
    if (*local_64 == 0) {
LAB_00219dfc:
      QArrayData::deallocate(local_64,2,4);
    }
    else if (*local_64 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_64;
        bVar1 = (bool)hasExclusiveAccess(local_64);
      } while (!bVar1);
      *local_64 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_00219dfc;
    }
    if (*local_6c != 0) {
      if (*local_6c == -1) goto LAB_002191e4;
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_6c + -1;
        bVar1 = (bool)hasExclusiveAccess(local_6c);
      } while (!bVar1);
      *local_6c = iVar5;
      goto LAB_00219580;
    }
  }
  QArrayData::deallocate(local_6c,2,4);
LAB_002191e4:
  QSqlQuery::~QSqlQuery(auStack_ec);
  QSqlQuery::~QSqlQuery(auStack_f4);
  QSqlQuery::~QSqlQuery(auStack_fc);
  QSqlQuery::~QSqlQuery(auStack_100);
  return;
}

// 0x0021a220  TableAirData::queryAirHistoryDailyList(QList<airHistoryDailyInfo>&)
bool TableAirData::queryAirHistoryDailyList
               (undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  int *local_50;
  int *local_4c;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [12];
  int *local_2c;

  iVar1 = DAT_0021a420 + 0x21a240;
  QList<airHistoryDailyInfo>::clear(param_2);
  uVar3 = 0xffffffe3;
  iVar4 = -1;
  QDate::currentDate(auStack_48);
  do {
    QDate::addDays(auStack_40,auStack_48,uVar3,iVar4);
    local_50 = (int *)QString::fromAscii_helper(iVar1,10);
    QDate::toString(&local_4c,auStack_40,&local_50);
    TableAirData::getAirHDInfo(auStack_38,param_1,&local_4c);
    QList<airHistoryDailyInfo>::append(param_2,auStack_38);
    if (*local_2c == 0) {
LAB_0021a390:
      QArrayData::deallocate(local_2c,2,4);
      iVar2 = *local_4c;
      if (iVar2 == 0) goto LAB_0021a3ac;
LAB_0021a2ac:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_4c;
          bVar5 = (bool)hasExclusiveAccess(local_4c);
        } while (!bVar5);
        *local_4c = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_0021a3ac;
      }
      iVar2 = *local_50;
      if (iVar2 != 0) goto LAB_0021a2ec;
LAB_0021a3c8:
      QArrayData::deallocate(local_50,2,4);
    }
    else {
      if (*local_2c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_2c;
          bVar5 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar5);
        *local_2c = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_0021a390;
      }
      iVar2 = *local_4c;
      if (iVar2 != 0) goto LAB_0021a2ac;
LAB_0021a3ac:
      QArrayData::deallocate(local_4c,2,4);
      iVar2 = *local_50;
      if (iVar2 == 0) goto LAB_0021a3c8;
LAB_0021a2ec:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_50;
          bVar5 = (bool)hasExclusiveAccess(local_50);
        } while (!bVar5);
        *local_50 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_0021a3c8;
      }
    }
    bVar5 = 0xfffffffe < uVar3;
    uVar3 = uVar3 + 1;
    iVar4 = iVar4 + (uint)bVar5;
    if (iVar4 == 0 && uVar3 == 1) {
      return *(int *)(*param_2 + 0xc) - *(int *)(*param_2 + 8) == 0x1e;
    }
  } while( true );
}

// 0x0021a424  TableAirData::queryMiioCacheDailyList(QList<airHistoryDailyInfo>&, int)
int TableAirData::queryMiioCacheDailyList
              (int param_1,int *param_2,int param_3)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 in_stack_ffffff30;
  undefined2 uVar9;
  undefined4 uVar8;
  int local_bc;
  undefined1 auStack_a0 [4];
  undefined1 auStack_9c [4];
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [4];
  undefined1 auStack_90 [4];
  undefined1 auStack_8c [4];
  undefined1 auStack_88 [4];
  undefined1 auStack_84 [4];
  int *local_80;
  undefined1 auStack_7c [4];
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [4];
  undefined1 auStack_6c [4];
  int *local_68 [4];
  int *local_58 [4];
  int *local_48 [4];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int *local_2c;

  uVar9 = (undefined2)((uint)in_stack_ffffff30 >> 0x10);
  piVar4 = *(int **)(DAT_0021ab4c + 0x21a434 + DAT_0021ab50);
  local_48[0] = piVar4;
  QSqlDatabase::QSqlDatabase(&local_38);
  QSqlQuery::QSqlQuery(auStack_a0,local_48,&local_38);
  QSqlDatabase::~QSqlDatabase(&local_38);
  QString::~QString(local_48);
  local_38 = QString::fromAscii_helper(DAT_0021ab54 + 0x21a498,0x49);
  QString::arg(auStack_98,&local_38,DAT_0021ab58 + 0x21a4f4,0,CONCAT22(uVar9,0x20));
  QString::arg(auStack_94,auStack_98,DAT_0021ab5c + 0x21a524,0,0x20);
  QString::arg(auStack_90,auStack_94,DAT_0021ab60 + 0x21a554,0,0x20);
  iVar7 = param_1 + 0x10;
  QString::arg(auStack_8c,auStack_90,iVar7,0,0x20);
  QString::arg(auStack_88,auStack_8c,DAT_0021ab64 + 0x21a5d0,0,0x20);
  QString::arg(auStack_84,auStack_88,DAT_0021ab68 + 0x21a5fc,0,0x20);
  uVar8 = 0;
  QString::arg(auStack_9c,auStack_84,param_3,param_3 >> 0x1f,0,10,0x20);
  QString::~QString(auStack_84);
  QString::~QString(auStack_88);
  QString::~QString(auStack_8c);
  QString::~QString(auStack_90);
  QString::~QString(auStack_94);
  QString::~QString(auStack_98);
  QString::~QString(&local_38);
  QList<airHistoryDailyInfo>::clear(param_2);
  iVar5 = QSqlQuery::exec(auStack_a0,auStack_9c);
  uVar9 = (undefined2)((uint)uVar8 >> 0x10);
  if (iVar5 == 0) {
    local_68[0] = *(int **)(DAT_0021ab78 + 0x21a950);
    if (1 < *local_68[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_68[0]);
      } while (!bVar1);
      *local_68[0] = *local_68[0] + 1;
      DataMemoryBarrier(0xf);
    }
    local_58[0] = (int *)QString::fromAscii_helper(&UNK_0021aa48 + DAT_0021ab7c,0x17);
    LOG::LOG(&local_38,local_68,local_58);
    local_48[0] = (int *)QString::fromAscii_helper(DAT_0021ab80 + 0x21a988,0x22);
    QString::arg(auStack_74,local_48,iVar7,0,CONCAT22(uVar9,0x20));
    LOG::error(&local_38,auStack_74);
    QString::~QString(auStack_74);
    QString::~QString(local_48);
    local_bc = 0;
    QString::~QString(&local_34);
    QString::~QString(&local_38);
    QString::~QString(local_58);
    QString::~QString(local_68);
  }
  else {
LAB_0021a644:
    iVar6 = QSqlQuery::next(auStack_a0);
    uVar9 = (undefined2)((uint)uVar8 >> 0x10);
    if (iVar6 != 0) {
      local_38 = *(undefined4 *)(param_1 + 8);
      local_34 = 0x47c34f80;
      local_30 = 0x47c34f80;
      local_2c = piVar4;
      QSqlQuery::value(local_68,auStack_a0,0);
      QVariant::toString(&local_80,local_68);
      piVar3 = local_2c;
      piVar2 = local_80;
      local_80 = local_2c;
      local_2c = piVar2;
      if (*piVar3 == 0) {
LAB_0021a788:
        QArrayData::deallocate(piVar3,2,4);
      }
      else if (*piVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_0021a788;
      }
      QVariant::~QVariant(local_68);
      QSqlQuery::value(local_58,auStack_a0,1);
      local_34 = QVariant::toFloat(local_58,0);
      QVariant::~QVariant(local_58);
      QSqlQuery::value(local_48,auStack_a0,2);
      local_30 = QVariant::toFloat(local_48,0);
      QVariant::~QVariant(local_48);
      QList<airHistoryDailyInfo>::append(param_2,&local_38);
      if (*local_2c != 0) goto code_r0x0021a748;
      goto LAB_0021a778;
    }
    local_bc = 0;
    if (*(int *)(*param_2 + 0xc) - *(int *)(*param_2 + 8) <= param_3) {
      local_58[0] = *(int **)(DAT_0021ab6c + 0x21a820);
      if (1 < *local_58[0] + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_58[0]);
        } while (!bVar1);
        *local_58[0] = *local_58[0] + 1;
        DataMemoryBarrier(0xf);
      }
      local_48[0] = (int *)QString::fromAscii_helper(DAT_0021ab70 + 0x21a918,0x17);
      LOG::LOG(auStack_70,local_58,local_48);
      local_38 = QString::fromAscii_helper(DAT_0021ab74 + 0x21a858,0x25);
      QString::arg(auStack_7c,&local_38,iVar7,0,CONCAT22(uVar9,0x20));
      iVar7 = *(int *)(*param_2 + 0xc) - *(int *)(*param_2 + 8);
      QString::arg(auStack_78,auStack_7c,iVar7,iVar7 >> 0x1f,0,10,0x20);
      LOG::debug(auStack_70,auStack_78);
      QString::~QString(auStack_78);
      QString::~QString(auStack_7c);
      QString::~QString(&local_38);
      QString::~QString(auStack_6c);
      QString::~QString(auStack_70);
      QString::~QString(local_48);
      QString::~QString(local_58);
      local_bc = iVar5;
    }
  }
  QString::~QString(auStack_9c);
  QSqlQuery::~QSqlQuery(auStack_a0);
  return local_bc;
code_r0x0021a748:
  if (*local_2c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_2c;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
LAB_0021a778:
      QArrayData::deallocate(local_2c,2,4);
    }
  }
  goto LAB_0021a644;
}

// 0x0021ab84  TableAirData::queryMiioCacheHourlyList(QList<airHistoryHourlyInfo>&, int)
int TableAirData::queryMiioCacheHourlyList
              (int param_1,int *param_2,int param_3)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 in_stack_ffffff50;
  undefined2 uVar9;
  undefined4 uVar8;
  undefined1 auStack_88 [4];
  int *local_84;
  int *local_80;
  int *local_7c;
  int *local_78;
  int *local_74;
  int *local_70;
  int *local_6c;
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
  undefined1 auStack_60 [4];
  int *local_5c;
  undefined1 auStack_58 [4];
  int *local_54;
  undefined4 local_50;
  int *local_4c;
  int *local_48 [4];
  int *local_38 [5];

  uVar9 = (undefined2)((uint)in_stack_ffffff50 >> 0x10);
  piVar7 = *(int **)(DAT_0021b47c + 0x21ab94 + DAT_0021b480);
  local_48[0] = piVar7;
  QSqlDatabase::QSqlDatabase(local_38);
  QSqlQuery::QSqlQuery(auStack_88,local_48,local_38);
  QSqlDatabase::~QSqlDatabase(local_38);
  if (*local_48[0] == 0) {
LAB_0021b1cc:
    QArrayData::deallocate(local_48[0],2,4);
  }
  else if (*local_48[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_48[0];
      bVar1 = (bool)hasExclusiveAccess(local_48[0]);
    } while (!bVar1);
    *local_48[0] = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_0021b1cc;
  }
  local_38[0] = (int *)QString::fromAscii_helper(DAT_0021b484 + 0x21ac28,0x47);
  QString::arg(&local_80,local_38,DAT_0021b488 + 0x21ac8c,0,CONCAT22(uVar9,0x20));
  QString::arg(&local_7c,&local_80,DAT_0021b48c + 0x21acbc,0,0x20);
  iVar5 = param_1 + 0xc;
  QString::arg(&local_78,&local_7c,iVar5,0,0x20);
  QString::arg(&local_74,&local_78,DAT_0021b490 + 0x21ad28,0,0x20);
  QString::arg(&local_70,&local_74,DAT_0021b494 + 0x21ad48,0,0x20);
  uVar8 = 0;
  QString::arg(&local_84,&local_70,param_3,param_3 >> 0x1f,0,10,0x20);
  if (*local_70 == 0) {
LAB_0021b244:
    QArrayData::deallocate(local_70,2,4);
  }
  else if (*local_70 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_70;
      bVar1 = (bool)hasExclusiveAccess(local_70);
    } while (!bVar1);
    *local_70 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_0021b244;
  }
  if (*local_74 == 0) {
LAB_0021b234:
    QArrayData::deallocate(local_74,2,4);
  }
  else if (*local_74 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_74;
      bVar1 = (bool)hasExclusiveAccess(local_74);
    } while (!bVar1);
    *local_74 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_0021b234;
  }
  if (*local_78 == 0) {
LAB_0021b1ec:
    QArrayData::deallocate(local_78,2,4);
    iVar6 = *local_7c;
    if (iVar6 != 0) goto LAB_0021ae08;
LAB_0021b208:
    QArrayData::deallocate(local_7c,2,4);
    iVar6 = *local_80;
    if (iVar6 == 0) goto LAB_0021b224;
LAB_0021ae48:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_80;
        bVar1 = (bool)hasExclusiveAccess(local_80);
      } while (!bVar1);
      *local_80 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_0021b224;
    }
  }
  else {
    if (*local_78 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_78;
        bVar1 = (bool)hasExclusiveAccess(local_78);
      } while (!bVar1);
      *local_78 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_0021b1ec;
    }
    iVar6 = *local_7c;
    if (iVar6 == 0) goto LAB_0021b208;
LAB_0021ae08:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_7c;
        bVar1 = (bool)hasExclusiveAccess(local_7c);
      } while (!bVar1);
      *local_7c = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_0021b208;
    }
    iVar6 = *local_80;
    if (iVar6 != 0) goto LAB_0021ae48;
LAB_0021b224:
    QArrayData::deallocate(local_80,2,4);
  }
  if (*local_38[0] == 0) {
LAB_0021b1dc:
    QArrayData::deallocate(local_38[0],2,4);
  }
  else if (*local_38[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_38[0];
      bVar1 = (bool)hasExclusiveAccess(local_38[0]);
    } while (!bVar1);
    *local_38[0] = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_0021b1dc;
  }
  QList<airHistoryHourlyInfo>::clear(param_2);
  iVar6 = QSqlQuery::exec(auStack_88,&local_84);
  uVar9 = (undefined2)((uint)uVar8 >> 0x10);
  if (iVar6 == 0) {
    local_5c = *(int **)(DAT_0021b4a4 + 0x21b298);
    if (1 < *local_5c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_5c);
      } while (!bVar1);
      *local_5c = *local_5c + 1;
      DataMemoryBarrier(0xf);
    }
    local_48[0] = (int *)QString::fromAscii_helper(&UNK_0021b3a8 + DAT_0021b4a8,0x18);
    LOG::LOG(&local_54,&local_5c,local_48);
    local_38[0] = (int *)QString::fromAscii_helper(DAT_0021b4ac + 0x21b2d0,0x28);
    QString::arg(auStack_60,local_38,iVar5,0,CONCAT22(uVar9,0x20));
    LOG::error(&local_54,auStack_60);
    QString::~QString(auStack_60);
    QString::~QString(local_38);
    QString::~QString(&local_50);
    QString::~QString(&local_54);
    QString::~QString(local_48);
    QString::~QString(&local_5c);
LAB_0021b024:
    iVar6 = 0;
    iVar5 = *local_84;
  }
  else {
LAB_0021aee4:
    iVar4 = QSqlQuery::next(auStack_88);
    uVar9 = (undefined2)((uint)uVar8 >> 0x10);
    if (iVar4 != 0) {
      local_54 = *(int **)(param_1 + 8);
      local_50 = 0x47c34f80;
      local_4c = piVar7;
      QSqlQuery::value(local_48,auStack_88,0);
      QVariant::toString(&local_6c,local_48);
      piVar3 = local_4c;
      piVar2 = local_6c;
      local_6c = local_4c;
      local_4c = piVar2;
      if (*piVar3 == 0) {
LAB_0021aff4:
        QArrayData::deallocate(piVar3,2,4);
      }
      else if (*piVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_0021aff4;
      }
      QVariant::~QVariant(local_48);
      QSqlQuery::value(local_38,auStack_88,1);
      local_50 = QVariant::toFloat(local_38,0);
      QVariant::~QVariant(local_38);
      QList<airHistoryHourlyInfo>::append(param_2,&local_54);
      if (*local_4c != 0) goto code_r0x0021afb4;
      goto LAB_0021afe4;
    }
    if (param_3 < *(int *)(*param_2 + 0xc) - *(int *)(*param_2 + 8)) goto LAB_0021b024;
    local_54 = *(int **)(DAT_0021b498 + 0x21b0c4);
    if (1 < *local_54 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_54);
      } while (!bVar1);
      *local_54 = *local_54 + 1;
      DataMemoryBarrier(0xf);
    }
    local_48[0] = (int *)QString::fromAscii_helper(DAT_0021b49c + 0x21b1d4,0x18);
    LOG::LOG(&local_5c,&local_54,local_48);
    local_38[0] = (int *)QString::fromAscii_helper(DAT_0021b4a0 + 0x21b0fc,0x25);
    QString::arg(auStack_68,local_38,iVar5,0,CONCAT22(uVar9,0x20));
    iVar5 = *(int *)(*param_2 + 0xc) - *(int *)(*param_2 + 8);
    QString::arg(auStack_64,auStack_68,iVar5,iVar5 >> 0x1f,0,10,0x20);
    LOG::debug(&local_5c,auStack_64);
    QString::~QString(auStack_64);
    QString::~QString(auStack_68);
    QString::~QString(local_38);
    QString::~QString(auStack_58);
    QString::~QString(&local_5c);
    QString::~QString(local_48);
    QString::~QString(&local_54);
    iVar5 = *local_84;
  }
  if (iVar5 != 0) {
    if (iVar5 == -1) goto LAB_0021b064;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_84;
      bVar1 = (bool)hasExclusiveAccess(local_84);
    } while (!bVar1);
    *local_84 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 != 0) goto LAB_0021b064;
  }
  QArrayData::deallocate(local_84,2,4);
LAB_0021b064:
  QSqlQuery::~QSqlQuery(auStack_88);
  return iVar6;
code_r0x0021afb4:
  if (*local_4c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_4c;
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
LAB_0021afe4:
      QArrayData::deallocate(local_4c,2,4);
    }
  }
  goto LAB_0021aee4;
}

// 0x0021b4b0  TableAirData::queryAirHistoryHourlyList(QList<airHistoryHourlyInfo>&)
bool TableAirData::queryAirHistoryHourlyList
               (undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  uint in_fpscr;
  double dVar6;
  undefined4 in_stack_ffffff98;
  undefined2 uVar7;
  undefined1 auStack_48 [4];
  undefined4 local_44;
  undefined1 auStack_40 [4];
  int *local_3c;
  int *local_38;
  undefined4 local_34 [2];
  int *local_2c;

  uVar7 = (undefined2)((uint)in_stack_ffffff98 >> 0x10);
  QList<airHistoryHourlyInfo>::clear(param_2);
  local_34[0] = QTime::currentTime();
  iVar1 = QTime::minute(local_34);
  dVar6 = (double)VectorSignedToFloat(iVar1 / 0xf,(byte)(in_fpscr >> 0x16) & 3);
  dVar6 = floor(dVar6);
  iVar1 = (int)(longlong)dVar6 * 0xf;
  local_44 = QString::fromAscii_helper(DAT_0021b868 + 0x21b51c,5);
  QDateTime::currentDateTime(auStack_40);
  local_3c = (int *)QString::fromAscii_helper(DAT_0021b86c + 0x21b540,0xd);
  QDateTime::toString(&local_38,auStack_40,&local_3c);
  QString::arg(local_34,&local_44,&local_38,0,CONCAT22(uVar7,0x20));
  QString::arg(auStack_48,local_34,iVar1,iVar1 >> 0x1f,2,10,0x30);
  QString::~QString(local_34);
  QString::~QString(&local_38);
  QString::~QString(&local_3c);
  QDateTime::~QDateTime(auStack_40);
  QString::~QString(&local_44);
  local_34[0] = QString::fromAscii_helper(DAT_0021b870 + 0x21b5e8,0x10);
  QDateTime::fromString(&local_44,auStack_48,local_34);
  iVar4 = -1;
  iVar1 = DAT_0021b874 + 0x21b614;
  uVar3 = 0xfffeb204;
  QString::~QString(local_34);
  do {
    QDateTime::addSecs(auStack_40,&local_44,uVar3,iVar4);
    local_3c = (int *)QString::fromAscii_helper(iVar1,0x10);
    QDateTime::toString(&local_38,auStack_40,&local_3c);
    TableAirData::getAirHHInfo(local_34,param_1,&local_38);
    QList<airHistoryHourlyInfo>::append(param_2,local_34);
    if (*local_2c == 0) {
LAB_0021b74c:
      QArrayData::deallocate(local_2c,2,4);
      iVar2 = *local_38;
      if (iVar2 == 0) goto LAB_0021b768;
LAB_0021b660:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_38;
          bVar5 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar5);
        *local_38 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_0021b768;
      }
      iVar2 = *local_3c;
      if (iVar2 != 0) goto LAB_0021b6a0;
LAB_0021b784:
      QArrayData::deallocate(local_3c,2,4);
    }
    else {
      if (*local_2c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_2c;
          bVar5 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar5);
        *local_2c = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_0021b74c;
      }
      iVar2 = *local_38;
      if (iVar2 != 0) goto LAB_0021b660;
LAB_0021b768:
      QArrayData::deallocate(local_38,2,4);
      iVar2 = *local_3c;
      if (iVar2 == 0) goto LAB_0021b784;
LAB_0021b6a0:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_3c;
          bVar5 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar5);
        *local_3c = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_0021b784;
      }
    }
    bVar5 = 0xfffffc7b < uVar3;
    uVar3 = uVar3 + 900;
    iVar4 = iVar4 + (uint)bVar5;
    QDateTime::~QDateTime(auStack_40);
    if (iVar4 == 0 && uVar3 == 900) {
      iVar1 = *(int *)(*param_2 + 0xc);
      iVar4 = *(int *)(*param_2 + 8);
      QDateTime::~QDateTime(&local_44);
      QString::~QString(auStack_48);
      return iVar1 - iVar4 == 0x60;
    }
  } while( true );
}

// 0x002a0e68  TableAirData::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void TableAirData::qt_static_metacall(void)

{
  return;
}

// 0x002a0e6c  TableAirData::metaObject() const
undefined4 TableAirData::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_002a0e94 + 0x2a0e80 + DAT_002a0e98);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x002a0e9c  TableAirData::qt_metacast(char const*)
undefined4
TableAirData::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_002a0ee8 + 0x2a0ed0));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x002a0eec  TableAirData::qt_metacall(QMetaObject::Call, int, void**)
void TableAirData::qt_metacall(void)

{
  (*(code *)PTR__ZN7QObject11qt_metacallEN11QMetaObject4CallEiPPv_003f564c)();
  return;
}

// 0x002a0ef0  TableAirData::~TableAirData()
int * TableAirData::~TableAirData(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)param_1[4];
  *param_1 = *(int *)(DAT_002a0fc0 + 0x2a0f00 + DAT_002a0fc4) + 8;
  if (*piVar2 == 0) {
LAB_002a0fb0:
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
      piVar2 = (int *)param_1[4];
      goto LAB_002a0fb0;
    }
  }
  piVar2 = (int *)param_1[3];
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_002a0f90;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_002a0f90;
    piVar2 = (int *)param_1[3];
  }
  QArrayData::deallocate(piVar2,2,4);
LAB_002a0f90:
  QObject::~QObject(param_1);
  return param_1;
}

// 0x002a0fc8  TableAirData::~TableAirData()
int * TableAirData::~TableAirData(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)param_1[4];
  *param_1 = *(int *)(DAT_002a10a0 + 0x2a0fd8 + DAT_002a10a4) + 8;
  if (*piVar2 == 0) {
LAB_002a1090:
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
      piVar2 = (int *)param_1[4];
      goto LAB_002a1090;
    }
  }
  piVar2 = (int *)param_1[3];
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_002a1068;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_002a1068;
    piVar2 = (int *)param_1[3];
  }
  QArrayData::deallocate(piVar2,2,4);
LAB_002a1068:
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}
