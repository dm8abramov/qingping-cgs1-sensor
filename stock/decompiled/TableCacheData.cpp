// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x0021bc10  TableCacheData::TableCacheData(Global::CacheType, QObject*)
int * TableCacheData::TableCacheData
                (int *param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  iVar5 = DAT_0021bd68;
  QObject::QObject(param_1,param_3);
  iVar2 = DAT_0021bd70;
  *param_1 = *(int *)(iVar5 + 0x21bc30 + DAT_0021bd6c) + 8;
  iVar5 = *(int *)(iVar5 + 0x21bc30 + iVar2);
  param_1[2] = param_2;
  param_1[3] = iVar5;
  if (param_2 == 0) {
    piVar4 = *(int **)(DAT_0021bd78 + 0x21bcec);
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
    if (*piVar3 == 0) goto LAB_0021bd54;
    if (*piVar3 == -1) {
      return param_1;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar3 + -1;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5;
    DataMemoryBarrier(0xf);
  }
  else {
    if (param_2 != 1) {
      return param_1;
    }
    piVar4 = *(int **)(DAT_0021bd74 + 0x21bc70);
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
    if (*piVar3 == 0) goto LAB_0021bd54;
    if (*piVar3 == -1) {
      return param_1;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar3 + -1;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5;
    DataMemoryBarrier(0xf);
  }
  if (iVar5 != 0) {
    return param_1;
  }
LAB_0021bd54:
  QArrayData::deallocate(piVar3,2,4);
  return param_1;
}

// 0x0021bd7c  TableCacheData::removeCacheDataList(QList<cacheDataInfo>)
undefined4
TableCacheData::removeCacheDataList(int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *local_68;
  int *local_64;
  int *local_60;
  int *local_5c;
  int *local_58;
  undefined1 auStack_54 [4];
  undefined1 auStack_50 [4];
  int *local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;

  iVar4 = *param_2;
  piVar6 = *(int **)(DAT_0021c950 + 0x21bd9c + DAT_0021c954);
  iVar3 = *(int *)(iVar4 + 8);
  local_68 = piVar6;
  if (0 < *(int *)(iVar4 + 0xc) - iVar3) {
    iVar5 = 0;
    iVar7 = DAT_0021c958 + 0x21bdd0;
    do {
      QString::number
                (&local_64,*(undefined4 *)(*(int *)(iVar4 + (iVar5 + iVar3 + 4) * 4) + 4),10);
      QString::append(&local_68,&local_64);
      if (*local_64 == 0) {
LAB_0021bed0:
        QArrayData::deallocate(local_64,2,4);
      }
      else if (*local_64 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_64;
          bVar1 = (bool)hasExclusiveAccess(local_64);
        } while (!bVar1);
        *local_64 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021bed0;
      }
      iVar4 = *param_2;
      iVar3 = *(int *)(iVar4 + 8);
      iVar2 = *(int *)(iVar4 + 0xc) - iVar3;
      if (iVar5 != iVar2 + -1) {
        QString::fromUtf8_helper(&local_3c,iVar7,1);
        QString::append(&local_68,&local_3c);
        if (*local_3c == 0) {
LAB_0021bee0:
          QArrayData::deallocate(local_3c,2,4);
        }
        else if (*local_3c != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar3 = *local_3c;
            bVar1 = (bool)hasExclusiveAccess(local_3c);
          } while (!bVar1);
          *local_3c = iVar3 + -1;
          DataMemoryBarrier(0xf);
          if (iVar3 + -1 == 0) goto LAB_0021bee0;
        }
        iVar4 = *param_2;
        iVar3 = *(int *)(iVar4 + 8);
        iVar2 = *(int *)(iVar4 + 0xc) - iVar3;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar2);
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_0021c95c + 0x21bf04,0x1f);
  param_1 = param_1 + 0xc;
  QString::arg(&local_5c,&local_30,param_1,0,0x20);
  QString::arg(&local_58,&local_5c,DAT_0021c960 + 0x21bf50,0,0x20);
  QString::arg(&local_60,&local_58,&local_68,0,0x20);
  if (*local_58 == 0) {
LAB_0021c6e4:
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
    if (iVar3 + -1 == 0) goto LAB_0021c6e4;
  }
  if (*local_5c == 0) {
LAB_0021c6b8:
    QArrayData::deallocate(local_5c,2,4);
    iVar3 = *local_30;
    if (iVar3 != 0) goto LAB_0021c008;
LAB_0021c6d4:
    QArrayData::deallocate(local_30,2,4);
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
      if (iVar3 + -1 == 0) goto LAB_0021c6b8;
    }
    iVar3 = *local_30;
    if (iVar3 == 0) goto LAB_0021c6d4;
LAB_0021c008:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0021c6d4;
    }
  }
  local_30 = piVar6;
  QSqlDatabase::QSqlDatabase(auStack_50);
  QSqlQuery::QSqlQuery(auStack_54,&local_30,auStack_50);
  QSqlDatabase::~QSqlDatabase(auStack_50);
  if (*local_30 == 0) {
LAB_0021c6f4:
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
    if (iVar3 + -1 == 0) goto LAB_0021c6f4;
  }
  iVar3 = QSqlQuery::exec(auStack_54,&local_60);
  if (iVar3 == 0) {
    local_48 = *(int **)(DAT_0021c970 + 0x21c400);
    if (1 < *local_48 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar1);
      *local_48 = *local_48 + 1;
      DataMemoryBarrier(0xf);
    }
    local_3c = (int *)QString::fromAscii_helper(DAT_0021c974 + 0x21c434,0x13);
    LOG::LOG(&local_30,&local_48,&local_3c);
    local_38 = (int *)QString::fromAscii_helper(DAT_0021c978 + 0x21c460,0x20);
    QString::arg(&local_44,&local_38,param_1,0,0x20);
    QString::arg(&local_40,&local_44,&local_60,0,0x20);
    LOG::error(&local_30,&local_40);
    if (*local_40 == 0) {
LAB_0021c7a0:
      QArrayData::deallocate(local_40,2,4);
      iVar3 = *local_44;
      if (iVar3 != 0) goto LAB_0021c510;
LAB_0021c7bc:
      QArrayData::deallocate(local_44,2,4);
      iVar3 = *local_38;
      if (iVar3 == 0) goto LAB_0021c7d8;
LAB_0021c550:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021c7d8;
      }
      iVar3 = *local_2c;
      if (iVar3 != 0) goto LAB_0021c590;
LAB_0021c7f4:
      QArrayData::deallocate(local_2c,2,4);
      iVar3 = *local_30;
      if (iVar3 == 0) goto LAB_0021c810;
LAB_0021c5d0:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021c810;
      }
      iVar3 = *local_3c;
      if (iVar3 != 0) goto LAB_0021c610;
LAB_0021c82c:
      QArrayData::deallocate(local_3c,2,4);
    }
    else {
      if (*local_40 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_40;
          bVar1 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar1);
        *local_40 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021c7a0;
      }
      iVar3 = *local_44;
      if (iVar3 == 0) goto LAB_0021c7bc;
LAB_0021c510:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_44;
          bVar1 = (bool)hasExclusiveAccess(local_44);
        } while (!bVar1);
        *local_44 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021c7bc;
      }
      iVar3 = *local_38;
      if (iVar3 != 0) goto LAB_0021c550;
LAB_0021c7d8:
      QArrayData::deallocate(local_38,2,4);
      iVar3 = *local_2c;
      if (iVar3 == 0) goto LAB_0021c7f4;
LAB_0021c590:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_2c;
          bVar1 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar1);
        *local_2c = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021c7f4;
      }
      iVar3 = *local_30;
      if (iVar3 != 0) goto LAB_0021c5d0;
LAB_0021c810:
      QArrayData::deallocate(local_30,2,4);
      iVar3 = *local_3c;
      if (iVar3 == 0) goto LAB_0021c82c;
LAB_0021c610:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_3c;
          bVar1 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar1);
        *local_3c = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021c82c;
      }
    }
    piVar6 = local_48;
    if (*local_48 != 0) {
      if (*local_48 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_48;
          bVar1 = (bool)hasExclusiveAccess(local_48);
        } while (!bVar1);
        *local_48 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021c680;
      }
      goto LAB_0021c354;
    }
LAB_0021c680:
    QArrayData::deallocate(piVar6,2,4);
  }
  else {
    local_40 = *(int **)(DAT_0021c964 + 0x21c0d0);
    if (1 < *local_40 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = *local_40 + 1;
      DataMemoryBarrier(0xf);
    }
    local_3c = (int *)QString::fromAscii_helper(DAT_0021c968 + 0x21c104,0x13);
    LOG::LOG(&local_38,&local_40,&local_3c);
    local_30 = (int *)QString::fromAscii_helper(DAT_0021c96c + 0x21c138,0x20);
    QString::arg(&local_4c,&local_30,param_1,0,0x20);
    QString::arg(&local_48,&local_4c,&local_60,0,0x20);
    LOG::debug(&local_38,&local_48);
    if (*local_48 == 0) {
LAB_0021c704:
      QArrayData::deallocate(local_48,2,4);
      iVar3 = *local_4c;
      if (iVar3 != 0) goto LAB_0021c1e4;
LAB_0021c720:
      QArrayData::deallocate(local_4c,2,4);
      iVar3 = *local_30;
      if (iVar3 == 0) goto LAB_0021c73c;
LAB_0021c224:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021c73c;
      }
      iVar3 = *local_34;
      if (iVar3 != 0) goto LAB_0021c264;
LAB_0021c758:
      QArrayData::deallocate(local_34,2,4);
      iVar3 = *local_38;
      if (iVar3 == 0) goto LAB_0021c774;
LAB_0021c2a4:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021c774;
      }
      iVar3 = *local_3c;
      if (iVar3 != 0) goto LAB_0021c2e4;
LAB_0021c790:
      QArrayData::deallocate(local_3c,2,4);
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
        if (iVar3 + -1 == 0) goto LAB_0021c704;
      }
      iVar3 = *local_4c;
      if (iVar3 == 0) goto LAB_0021c720;
LAB_0021c1e4:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_4c;
          bVar1 = (bool)hasExclusiveAccess(local_4c);
        } while (!bVar1);
        *local_4c = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021c720;
      }
      iVar3 = *local_30;
      if (iVar3 != 0) goto LAB_0021c224;
LAB_0021c73c:
      QArrayData::deallocate(local_30,2,4);
      iVar3 = *local_34;
      if (iVar3 == 0) goto LAB_0021c758;
LAB_0021c264:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_34;
          bVar1 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar1);
        *local_34 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021c758;
      }
      iVar3 = *local_38;
      if (iVar3 != 0) goto LAB_0021c2a4;
LAB_0021c774:
      QArrayData::deallocate(local_38,2,4);
      iVar3 = *local_3c;
      if (iVar3 == 0) goto LAB_0021c790;
LAB_0021c2e4:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_3c;
          bVar1 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar1);
        *local_3c = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021c790;
      }
    }
    piVar6 = local_40;
    if (*local_40 == 0) goto LAB_0021c680;
    if (*local_40 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0021c680;
    }
  }
LAB_0021c354:
  QSqlQuery::~QSqlQuery(auStack_54);
  if (*local_60 == 0) {
LAB_0021c6a8:
    QArrayData::deallocate(local_60,2,4);
  }
  else if (*local_60 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_60;
      bVar1 = (bool)hasExclusiveAccess(local_60);
    } while (!bVar1);
    *local_60 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_0021c6a8;
  }
  if (*local_68 == 0) {
LAB_0021c690:
    QArrayData::deallocate(local_68,2,4);
    return 0;
  }
  if (*local_68 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_68;
      bVar1 = (bool)hasExclusiveAccess(local_68);
    } while (!bVar1);
    *local_68 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_0021c690;
  }
  return 0;
}

// 0x0021c97c  TableCacheData::clearTable()
int TableCacheData::clearTable(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_4c [4];
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;

  local_38 = *(int **)(DAT_0021d154 + 0x21c98c + DAT_0021d158);
  QSqlDatabase::QSqlDatabase(&local_30);
  QSqlQuery::QSqlQuery(auStack_4c,&local_38,&local_30);
  QSqlDatabase::~QSqlDatabase(&local_30);
  if (*local_38 == 0) {
LAB_0021cf80:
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
    if (iVar2 + -1 == 0) goto LAB_0021cf80;
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_0021d15c + 0x21ca18,0xe);
  param_1 = param_1 + 0xc;
  QString::arg(&local_48,&local_30,param_1,0,0x20);
  if (*local_30 == 0) {
LAB_0021cf70:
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
    if (iVar2 + -1 == 0) goto LAB_0021cf70;
  }
  iVar2 = QSqlQuery::exec(auStack_4c,&local_48);
  if (iVar2 == 0) {
    local_44 = *(int **)(DAT_0021d16c + 0x21cd30);
    if (1 < *local_44 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar1);
      *local_44 = *local_44 + 1;
      DataMemoryBarrier(0xf);
    }
    local_40 = (int *)QString::fromAscii_helper(DAT_0021d170 + 0x21cd7c,10);
    LOG::LOG(&local_30,&local_44,&local_40);
    local_38 = (int *)QString::fromAscii_helper(DAT_0021d174 + 0x21cd94,0x10);
    QString::arg(&local_3c,&local_38,param_1,0,0x20);
    LOG::error(&local_30,&local_3c);
    if (*local_3c == 0) {
LAB_0021d010:
      QArrayData::deallocate(local_3c,2,4);
      iVar3 = *local_38;
      if (iVar3 != 0) goto LAB_0021ce14;
LAB_0021d02c:
      QArrayData::deallocate(local_38,2,4);
      iVar3 = *local_2c;
      if (iVar3 == 0) goto LAB_0021d048;
LAB_0021ce54:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_2c;
          bVar1 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar1);
        *local_2c = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021d048;
      }
      iVar3 = *local_30;
      if (iVar3 != 0) goto LAB_0021ce94;
LAB_0021d064:
      QArrayData::deallocate(local_30,2,4);
      iVar3 = *local_40;
      if (iVar3 == 0) goto LAB_0021d080;
LAB_0021ced4:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_40;
          bVar1 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar1);
        *local_40 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021d080;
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
        if (iVar3 + -1 == 0) goto LAB_0021d010;
      }
      iVar3 = *local_38;
      if (iVar3 == 0) goto LAB_0021d02c;
LAB_0021ce14:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021d02c;
      }
      iVar3 = *local_2c;
      if (iVar3 != 0) goto LAB_0021ce54;
LAB_0021d048:
      QArrayData::deallocate(local_2c,2,4);
      iVar3 = *local_30;
      if (iVar3 == 0) goto LAB_0021d064;
LAB_0021ce94:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021d064;
      }
      iVar3 = *local_40;
      if (iVar3 != 0) goto LAB_0021ced4;
LAB_0021d080:
      QArrayData::deallocate(local_40,2,4);
    }
    if (*local_44 != 0) {
      if (*local_44 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_44 + -1;
          bVar1 = (bool)hasExclusiveAccess(local_44);
        } while (!bVar1);
        *local_44 = iVar3;
        DataMemoryBarrier(0xf);
        goto joined_r0x0021cf3c;
      }
      goto LAB_0021ccc4;
    }
LAB_0021cf44:
    QArrayData::deallocate(local_44,2,4);
    iVar3 = *local_48;
  }
  else {
    local_44 = *(int **)(DAT_0021d160 + 0x21cab0);
    if (1 < *local_44 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar1);
      *local_44 = *local_44 + 1;
      DataMemoryBarrier(0xf);
    }
    local_3c = (int *)QString::fromAscii_helper(DAT_0021d164 + 0x21cafc,10);
    LOG::LOG(&local_38,&local_44,&local_3c);
    local_30 = (int *)QString::fromAscii_helper(DAT_0021d168 + 0x21cb14,0x10);
    QString::arg(&local_40,&local_30,param_1,0,0x20);
    LOG::debug(&local_38,&local_40);
    if (*local_40 == 0) {
LAB_0021cf90:
      QArrayData::deallocate(local_40,2,4);
      iVar3 = *local_30;
      if (iVar3 != 0) goto LAB_0021cb94;
LAB_0021cfac:
      QArrayData::deallocate(local_30,2,4);
      iVar3 = *local_34;
      if (iVar3 == 0) goto LAB_0021cfc8;
LAB_0021cbd4:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_34;
          bVar1 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar1);
        *local_34 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021cfc8;
      }
      iVar3 = *local_38;
      if (iVar3 != 0) goto LAB_0021cc14;
LAB_0021cfe4:
      QArrayData::deallocate(local_38,2,4);
      iVar3 = *local_3c;
      if (iVar3 == 0) goto LAB_0021d000;
LAB_0021cc54:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_3c;
          bVar1 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar1);
        *local_3c = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021d000;
      }
    }
    else {
      if (*local_40 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_40;
          bVar1 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar1);
        *local_40 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021cf90;
      }
      iVar3 = *local_30;
      if (iVar3 == 0) goto LAB_0021cfac;
LAB_0021cb94:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021cfac;
      }
      iVar3 = *local_34;
      if (iVar3 != 0) goto LAB_0021cbd4;
LAB_0021cfc8:
      QArrayData::deallocate(local_34,2,4);
      iVar3 = *local_38;
      if (iVar3 == 0) goto LAB_0021cfe4;
LAB_0021cc14:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021cfe4;
      }
      iVar3 = *local_3c;
      if (iVar3 != 0) goto LAB_0021cc54;
LAB_0021d000:
      QArrayData::deallocate(local_3c,2,4);
    }
    if (*local_44 == 0) goto LAB_0021cf44;
    if (*local_44 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_44 + -1;
        bVar1 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar1);
      *local_44 = iVar3;
      DataMemoryBarrier(0xf);
joined_r0x0021cf3c:
      if (iVar3 == 0) goto LAB_0021cf44;
    }
LAB_0021ccc4:
    iVar3 = *local_48;
  }
  if (iVar3 != 0) {
    if (iVar3 == -1) goto LAB_0021cd04;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_48;
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_0021cd04;
  }
  QArrayData::deallocate(local_48,2,4);
LAB_0021cd04:
  QSqlQuery::~QSqlQuery(auStack_4c);
  return iVar2;
}

// 0x0021d178  TableCacheData::isExistData(int)
undefined4 TableCacheData::isExistData(int param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 in_stack_ffffff98;
  undefined2 uVar4;
  undefined1 auStack_4c [4];
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;

  uVar4 = (undefined2)((uint)in_stack_ffffff98 >> 0x10);
  local_34 = *(int **)(DAT_0021d89c + 0x21d188 + DAT_0021d8a0);
  QSqlDatabase::QSqlDatabase(&local_30);
  QSqlQuery::QSqlQuery(auStack_4c,&local_34,&local_30);
  QSqlDatabase::~QSqlDatabase(&local_30);
  if (*local_34 == 0) {
LAB_0021d6e4:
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
    if (iVar3 + -1 == 0) goto LAB_0021d6e4;
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_0021d8a4 + 0x21d218,0x21);
  QString::arg(&local_44,&local_30,DAT_0021d8a8 + 0x21d240,0,CONCAT22(uVar4,0x20));
  QString::arg(&local_40,&local_44,param_1 + 0xc,0,0x20);
  QString::arg(&local_3c,&local_40,DAT_0021d8ac + 0x21d28c,0,0x20);
  uVar4 = 0;
  QString::arg(&local_48,&local_3c,param_2,param_2 >> 0x1f,0,10,0x20);
  if (*local_3c == 0) {
LAB_0021d73c:
    QArrayData::deallocate(local_3c,2,4);
  }
  else if (*local_3c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_3c;
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_0021d73c;
  }
  if (*local_40 == 0) {
LAB_0021d6f4:
    QArrayData::deallocate(local_40,2,4);
    iVar3 = *local_44;
    if (iVar3 != 0) goto LAB_0021d350;
LAB_0021d710:
    QArrayData::deallocate(local_44,2,4);
    iVar3 = *local_30;
    if (iVar3 == 0) goto LAB_0021d72c;
LAB_0021d390:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0021d72c;
    }
  }
  else {
    if (*local_40 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0021d6f4;
    }
    iVar3 = *local_44;
    if (iVar3 == 0) goto LAB_0021d710;
LAB_0021d350:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_44;
        bVar1 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar1);
      *local_44 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0021d710;
    }
    iVar3 = *local_30;
    if (iVar3 != 0) goto LAB_0021d390;
LAB_0021d72c:
    QArrayData::deallocate(local_30,2,4);
  }
  iVar3 = QSqlQuery::exec(auStack_4c,&local_48);
  if (iVar3 == 0) {
    local_44 = *(int **)(DAT_0021d8b0 + 0x21d44c);
    if (1 < *local_44 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar1);
      *local_44 = *local_44 + 1;
      DataMemoryBarrier(0xf);
    }
    local_40 = (int *)QString::fromAscii_helper(DAT_0021d8b4 + 0x21d4a8,0xb);
    LOG::LOG(&local_30,&local_44,&local_40);
    local_3c = (int *)QString::fromAscii_helper(DAT_0021d8b8 + 0x21d4a8,0x14);
    QString::arg(&local_38,&local_3c,param_1 + 0xc,0,CONCAT22(uVar4,0x20));
    QString::arg(&local_34,&local_38,&local_48,0,0x20);
    LOG::error(&local_30,&local_34);
    if (*local_34 == 0) {
LAB_0021d74c:
      QArrayData::deallocate(local_34,2,4);
      iVar3 = *local_38;
      if (iVar3 != 0) goto LAB_0021d548;
LAB_0021d768:
      QArrayData::deallocate(local_38,2,4);
      iVar3 = *local_3c;
      if (iVar3 == 0) goto LAB_0021d784;
LAB_0021d588:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_3c;
          bVar1 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar1);
        *local_3c = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021d784;
      }
      iVar3 = *local_2c;
      if (iVar3 != 0) goto LAB_0021d5c8;
LAB_0021d7a0:
      QArrayData::deallocate(local_2c,2,4);
      iVar3 = *local_30;
      if (iVar3 == 0) goto LAB_0021d7bc;
LAB_0021d608:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021d7bc;
      }
      iVar3 = *local_40;
      if (iVar3 != 0) goto LAB_0021d648;
LAB_0021d7d8:
      QArrayData::deallocate(local_40,2,4);
    }
    else {
      if (*local_34 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_34;
          bVar1 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar1);
        *local_34 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021d74c;
      }
      iVar3 = *local_38;
      if (iVar3 == 0) goto LAB_0021d768;
LAB_0021d548:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021d768;
      }
      iVar3 = *local_3c;
      if (iVar3 != 0) goto LAB_0021d588;
LAB_0021d784:
      QArrayData::deallocate(local_3c,2,4);
      iVar3 = *local_2c;
      if (iVar3 == 0) goto LAB_0021d7a0;
LAB_0021d5c8:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_2c;
          bVar1 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar1);
        *local_2c = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021d7a0;
      }
      iVar3 = *local_30;
      if (iVar3 != 0) goto LAB_0021d608;
LAB_0021d7bc:
      QArrayData::deallocate(local_30,2,4);
      iVar3 = *local_40;
      if (iVar3 == 0) goto LAB_0021d7d8;
LAB_0021d648:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_40;
          bVar1 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar1);
        *local_40 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021d7d8;
      }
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
        if (iVar3 + -1 == 0) goto LAB_0021d6b8;
      }
      goto LAB_0021d3e0;
    }
LAB_0021d6b8:
    QArrayData::deallocate(local_44,2,4);
    iVar3 = *local_48;
  }
  else {
    uVar2 = QSqlQuery::next(auStack_4c);
LAB_0021d3e0:
    iVar3 = *local_48;
  }
  if (iVar3 != 0) {
    if (iVar3 == -1) goto LAB_0021d420;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_48;
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_0021d420;
  }
  QArrayData::deallocate(local_48,2,4);
LAB_0021d420:
  QSqlQuery::~QSqlQuery(auStack_4c);
  return uVar2;
}

// 0x0021d8bc  TableCacheData::saveData(int, cacheDataInfo)
void TableCacheData::saveData
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
               undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
               undefined4 param_17,undefined4 param_18,undefined4 param_19,undefined4 param_20,
               undefined4 param_21)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int local_250;
  undefined1 auStack_218 [4];
  int *local_214;
  int *local_210;
  int *local_20c;
  int *local_208;
  int *local_204;
  int *local_200;
  int *local_1fc;
  int *local_1f8;
  int *local_1f4;
  int *local_1f0;
  int *local_1ec;
  int *local_1e8;
  int *local_1e4;
  int *local_1e0;
  int *local_1dc;
  int *local_1d8;
  int *local_1d4;
  int *local_1d0;
  int *local_1cc;
  int *local_1c8;
  int *local_1c4;
  int *local_1c0;
  int *local_1bc;
  int *local_1b8;
  int *local_1b4;
  int *local_1b0;
  int *local_1ac;
  int *local_1a8;
  int *local_1a4;
  int *local_1a0;
  int *local_19c;
  int *local_198;
  int *local_194;
  int *local_190;
  int *local_18c;
  int *local_188;
  int *local_184;
  int *local_180;
  int *local_17c;
  int *local_178;
  int *local_174;
  int *local_170;
  int *local_16c;
  int *local_168;
  int *local_164;
  int *local_160;
  int *local_15c;
  int *local_158;
  int *local_154;
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  int *local_60 [4];
  int *local_50 [4];
  int *local_40 [5];

  piVar4 = *(int **)(DAT_0021e80c + 0x21d8d4 + DAT_0021e810);
  local_50[0] = piVar4;
  QSqlDatabase::QSqlDatabase(local_40,param_2,param_3,DAT_0021e80c + 0x21d8d4);
  QSqlQuery::QSqlQuery(auStack_218,local_50,local_40);
  QSqlDatabase::~QSqlDatabase(local_40);
  if (*local_50[0] == 0) {
LAB_0021f448:
    QArrayData::deallocate(local_50[0],2,4);
  }
  else if (*local_50[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_50[0];
      bVar1 = (bool)hasExclusiveAccess(local_50[0]);
    } while (!bVar1);
    *local_50[0] = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_0021f448;
  }
  local_214 = piVar4;
  iVar3 = TableCacheData::isExistData(param_1,param_2);
  if (iVar3 == 0) {
    local_40[0] = (int *)QString::fromAscii_helper(DAT_0021e814 + 0x21d98c,0x89);
    QString::arg(&local_210,local_40,param_1 + 0xc,0,0x20);
    QString::arg(&local_20c,&local_210,DAT_0021e818 + 0x21d9e0,0,0x20);
    QString::arg(&local_208,&local_20c,DAT_0021e81c + 0x21da18,0,0x20);
    QString::arg(&local_204,&local_208,DAT_0021e820 + 0x21da4c,0,0x20);
    QString::arg(&local_200,&local_204,DAT_0021e824 + 0x21da80,0,0x20);
    QString::arg(&local_1fc,&local_200,DAT_0021e828 + 0x21dab4,0,0x20);
    QString::arg(&local_1f8,&local_1fc,DAT_0021e82c + 0x21dae8,0,0x20);
    QString::arg(&local_1f4,&local_1f8,DAT_0021e830 + 0x21db1c,0,0x20);
    QString::arg(&local_1f0,&local_1f4,DAT_0021e834 + 0x21db50,0,0x20);
    QString::arg(&local_1ec,&local_1f0,DAT_0021e838 + 0x21db84,0,0x20);
    QString::arg(&local_1e8,&local_1ec,DAT_0021e83c + 0x21dbb8,0,0x20);
    QString::arg(&local_1e4,&local_1e8,DAT_0021e840 + 0x21dbec,0,0x20);
    QString::arg(&local_1e0,&local_1e4,DAT_0021e844 + 0x21dc20,0,0x20);
    QString::arg(&local_1dc,&local_1e0,DAT_0021e848 + 0x21dc4c,0,0x20);
    QString::arg(&local_1d8,&local_1dc,DAT_0021e84c + 0x21dc78,0,0x20);
    QString::arg(&local_1d4,&local_1d8,DAT_0021e850 + 0x21dca4,0,0x20);
    QString::arg(&local_1d0,&local_1d4,DAT_0021e854 + 0x21dcd0,0,0x20);
    QString::arg(&local_1cc,&local_1d0,DAT_0021e858 + 0x21dd00,0,0x20);
    QString::arg(&local_1c8,&local_1cc,DAT_0021e85c + 0x21dd2c,0,0x20);
    piVar2 = local_1c8;
    piVar4 = local_214;
    local_1c8 = local_214;
    local_214 = piVar2;
    if (*piVar4 == 0) {
LAB_0021f664:
      QArrayData::deallocate(piVar4,2,4);
      iVar3 = *local_1cc;
      if (iVar3 != 0) goto LAB_0021dd40;
LAB_0021f684:
      QArrayData::deallocate(local_1cc,2,4);
      iVar3 = *local_1d0;
      if (iVar3 == 0) goto LAB_0021f6a0;
LAB_0021dd80:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_1d0;
          bVar1 = (bool)hasExclusiveAccess(local_1d0);
        } while (!bVar1);
        *local_1d0 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021f6a0;
      }
      iVar3 = *local_1d4;
      if (iVar3 != 0) goto LAB_0021ddc0;
LAB_0021f6bc:
      QArrayData::deallocate(local_1d4,2,4);
      iVar3 = *local_1d8;
      if (iVar3 == 0) goto LAB_0021f6d8;
LAB_0021de00:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_1d8;
          bVar1 = (bool)hasExclusiveAccess(local_1d8);
        } while (!bVar1);
        *local_1d8 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021f6d8;
      }
      iVar3 = *local_1dc;
      if (iVar3 != 0) goto LAB_0021de40;
LAB_0021f6f4:
      QArrayData::deallocate(local_1dc,2,4);
      iVar3 = *local_1e0;
      if (iVar3 == 0) goto LAB_0021f710;
LAB_0021de80:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_1e0;
          bVar1 = (bool)hasExclusiveAccess(local_1e0);
        } while (!bVar1);
        *local_1e0 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021f710;
      }
      iVar3 = *local_1e4;
      if (iVar3 != 0) goto LAB_0021dec0;
LAB_0021f72c:
      QArrayData::deallocate(local_1e4,2,4);
      iVar3 = *local_1e8;
      if (iVar3 == 0) goto LAB_0021f748;
LAB_0021df00:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_1e8;
          bVar1 = (bool)hasExclusiveAccess(local_1e8);
        } while (!bVar1);
        *local_1e8 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021f748;
      }
      iVar3 = *local_1ec;
      if (iVar3 != 0) goto LAB_0021df40;
LAB_0021f764:
      QArrayData::deallocate(local_1ec,2,4);
      iVar3 = *local_1f0;
      if (iVar3 == 0) goto LAB_0021f780;
LAB_0021df80:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_1f0;
          bVar1 = (bool)hasExclusiveAccess(local_1f0);
        } while (!bVar1);
        *local_1f0 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021f780;
      }
      iVar3 = *local_1f4;
      if (iVar3 != 0) goto LAB_0021dfc0;
LAB_0021f79c:
      QArrayData::deallocate(local_1f4,2,4);
      iVar3 = *local_1f8;
      if (iVar3 == 0) goto LAB_0021f7b8;
LAB_0021e000:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_1f8;
          bVar1 = (bool)hasExclusiveAccess(local_1f8);
        } while (!bVar1);
        *local_1f8 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021f7b8;
      }
      iVar3 = *local_1fc;
      if (iVar3 != 0) goto LAB_0021e040;
LAB_0021f7d4:
      QArrayData::deallocate(local_1fc,2,4);
      iVar3 = *local_200;
      if (iVar3 == 0) goto LAB_0021f7f0;
LAB_0021e080:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_200;
          bVar1 = (bool)hasExclusiveAccess(local_200);
        } while (!bVar1);
        *local_200 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021f7f0;
      }
      iVar3 = *local_204;
      if (iVar3 != 0) goto LAB_0021e0c0;
LAB_0021f80c:
      QArrayData::deallocate(local_204,2,4);
      iVar3 = *local_208;
      if (iVar3 == 0) goto LAB_0021f828;
LAB_0021e100:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_208;
          bVar1 = (bool)hasExclusiveAccess(local_208);
        } while (!bVar1);
        *local_208 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021f828;
      }
      iVar3 = *local_20c;
      if (iVar3 != 0) goto LAB_0021e140;
LAB_0021f844:
      QArrayData::deallocate(local_20c,2,4);
      iVar3 = *local_210;
      if (iVar3 == 0) goto LAB_0021f860;
LAB_0021e180:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_210;
          bVar1 = (bool)hasExclusiveAccess(local_210);
        } while (!bVar1);
        *local_210 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021f860;
      }
    }
    else {
      if (*piVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021f664;
      }
      iVar3 = *local_1cc;
      if (iVar3 == 0) goto LAB_0021f684;
LAB_0021dd40:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_1cc;
          bVar1 = (bool)hasExclusiveAccess(local_1cc);
        } while (!bVar1);
        *local_1cc = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021f684;
      }
      iVar3 = *local_1d0;
      if (iVar3 != 0) goto LAB_0021dd80;
LAB_0021f6a0:
      QArrayData::deallocate(local_1d0,2,4);
      iVar3 = *local_1d4;
      if (iVar3 == 0) goto LAB_0021f6bc;
LAB_0021ddc0:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_1d4;
          bVar1 = (bool)hasExclusiveAccess(local_1d4);
        } while (!bVar1);
        *local_1d4 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021f6bc;
      }
      iVar3 = *local_1d8;
      if (iVar3 != 0) goto LAB_0021de00;
LAB_0021f6d8:
      QArrayData::deallocate(local_1d8,2,4);
      iVar3 = *local_1dc;
      if (iVar3 == 0) goto LAB_0021f6f4;
LAB_0021de40:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_1dc;
          bVar1 = (bool)hasExclusiveAccess(local_1dc);
        } while (!bVar1);
        *local_1dc = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021f6f4;
      }
      iVar3 = *local_1e0;
      if (iVar3 != 0) goto LAB_0021de80;
LAB_0021f710:
      QArrayData::deallocate(local_1e0,2,4);
      iVar3 = *local_1e4;
      if (iVar3 == 0) goto LAB_0021f72c;
LAB_0021dec0:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_1e4;
          bVar1 = (bool)hasExclusiveAccess(local_1e4);
        } while (!bVar1);
        *local_1e4 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021f72c;
      }
      iVar3 = *local_1e8;
      if (iVar3 != 0) goto LAB_0021df00;
LAB_0021f748:
      QArrayData::deallocate(local_1e8,2,4);
      iVar3 = *local_1ec;
      if (iVar3 == 0) goto LAB_0021f764;
LAB_0021df40:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_1ec;
          bVar1 = (bool)hasExclusiveAccess(local_1ec);
        } while (!bVar1);
        *local_1ec = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021f764;
      }
      iVar3 = *local_1f0;
      if (iVar3 != 0) goto LAB_0021df80;
LAB_0021f780:
      QArrayData::deallocate(local_1f0,2,4);
      iVar3 = *local_1f4;
      if (iVar3 == 0) goto LAB_0021f79c;
LAB_0021dfc0:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_1f4;
          bVar1 = (bool)hasExclusiveAccess(local_1f4);
        } while (!bVar1);
        *local_1f4 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021f79c;
      }
      iVar3 = *local_1f8;
      if (iVar3 != 0) goto LAB_0021e000;
LAB_0021f7b8:
      QArrayData::deallocate(local_1f8,2,4);
      iVar3 = *local_1fc;
      if (iVar3 == 0) goto LAB_0021f7d4;
LAB_0021e040:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_1fc;
          bVar1 = (bool)hasExclusiveAccess(local_1fc);
        } while (!bVar1);
        *local_1fc = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021f7d4;
      }
      iVar3 = *local_200;
      if (iVar3 != 0) goto LAB_0021e080;
LAB_0021f7f0:
      QArrayData::deallocate(local_200,2,4);
      iVar3 = *local_204;
      if (iVar3 == 0) goto LAB_0021f80c;
LAB_0021e0c0:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_204;
          bVar1 = (bool)hasExclusiveAccess(local_204);
        } while (!bVar1);
        *local_204 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021f80c;
      }
      iVar3 = *local_208;
      if (iVar3 != 0) goto LAB_0021e100;
LAB_0021f828:
      QArrayData::deallocate(local_208,2,4);
      iVar3 = *local_20c;
      if (iVar3 == 0) goto LAB_0021f844;
LAB_0021e140:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_20c;
          bVar1 = (bool)hasExclusiveAccess(local_20c);
        } while (!bVar1);
        *local_20c = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021f844;
      }
      iVar3 = *local_210;
      if (iVar3 != 0) goto LAB_0021e180;
LAB_0021f860:
      QArrayData::deallocate(local_210,2,4);
    }
    if (*local_40[0] != 0) {
      if (*local_40[0] != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_40[0] + -1;
          bVar1 = (bool)hasExclusiveAccess(local_40[0]);
        } while (!bVar1);
        *local_40[0] = iVar3;
        goto LAB_0021e1e0;
      }
      goto LAB_0021e1f0;
    }
LAB_0021f438:
    QArrayData::deallocate(local_40[0],2,4);
  }
  else {
    local_40[0] = (int *)QString::fromAscii_helper(DAT_0021e86c + 0x21e8d8,0xa8);
    QString::arg(&local_1c4,local_40,param_1 + 0xc,0,0x20);
    QString::arg(&local_1c0,&local_1c4,DAT_0021e870 + 0x21e92c,0,0x20);
    QString::arg(&local_1bc,&local_1c0,DAT_0021e874 + 0x21e964,0,0x20);
    QString::arg(&local_1b8,&local_1bc,DAT_0021e878 + 0x21e998,0,0x20);
    QString::arg(&local_1b4,&local_1b8,DAT_0021e87c + 0x21e9cc,0,0x20);
    QString::arg(&local_1b0,&local_1b4,DAT_0021e880 + 0x21ea00,0,0x20);
    QString::arg(&local_1ac,&local_1b0,DAT_0021e884 + 0x21ea34,0,0x20);
    QString::arg(&local_1a8,&local_1ac,DAT_0021e888 + 0x21ea68,0,0x20);
    QString::arg(&local_1a4,&local_1a8,DAT_0021e88c + 0x21ea9c,0,0x20);
    QString::arg(&local_1a0,&local_1a4,DAT_0021e890 + 0x21ead0,0,0x20);
    QString::arg(&local_19c,&local_1a0,DAT_0021e894 + 0x21eb04,0,0x20);
    QString::arg(&local_198,&local_19c,DAT_0021e898 + 0x21eb38,0,0x20);
    QString::arg(&local_194,&local_198,DAT_0021e89c + 0x21eb6c,0,0x20);
    QString::arg(&local_190,&local_194,DAT_0021e8a0 + 0x21eb98,0,0x20);
    QString::arg(&local_18c,&local_190,DAT_0021e8a4 + 0x21ebc4,0,0x20);
    QString::arg(&local_188,&local_18c,DAT_0021e8a8 + 0x21ebf0,0,0x20);
    QString::arg(&local_184,&local_188,DAT_0021e8ac + 0x21ec1c,0,0x20);
    QString::arg(&local_180,&local_184,DAT_0021e8b0 + 0x21ec4c,0,0x20);
    QString::arg(&local_17c,&local_180,DAT_0021e8b4 + 0x21ec78,0,0x20);
    piVar2 = local_17c;
    piVar4 = local_214;
    local_17c = local_214;
    local_214 = piVar2;
    if (*piVar4 == 0) {
LAB_0021f458:
      QArrayData::deallocate(piVar4,2,4);
      iVar3 = *local_180;
      if (iVar3 != 0) goto LAB_0021ec8c;
LAB_0021f478:
      QArrayData::deallocate(local_180,2,4);
      iVar3 = *local_184;
      if (iVar3 == 0) goto LAB_0021f494;
LAB_0021eccc:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_184;
          bVar1 = (bool)hasExclusiveAccess(local_184);
        } while (!bVar1);
        *local_184 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021f494;
      }
      iVar3 = *local_188;
      if (iVar3 != 0) goto LAB_0021ed0c;
LAB_0021f4b0:
      QArrayData::deallocate(local_188,2,4);
      iVar3 = *local_18c;
      if (iVar3 == 0) goto LAB_0021f4cc;
LAB_0021ed4c:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_18c;
          bVar1 = (bool)hasExclusiveAccess(local_18c);
        } while (!bVar1);
        *local_18c = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021f4cc;
      }
      iVar3 = *local_190;
      if (iVar3 != 0) goto LAB_0021ed8c;
LAB_0021f4e8:
      QArrayData::deallocate(local_190,2,4);
      iVar3 = *local_194;
      if (iVar3 == 0) goto LAB_0021f504;
LAB_0021edcc:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_194;
          bVar1 = (bool)hasExclusiveAccess(local_194);
        } while (!bVar1);
        *local_194 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021f504;
      }
      iVar3 = *local_198;
      if (iVar3 != 0) goto LAB_0021ee0c;
LAB_0021f520:
      QArrayData::deallocate(local_198,2,4);
      iVar3 = *local_19c;
      if (iVar3 == 0) goto LAB_0021f53c;
LAB_0021ee4c:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_19c;
          bVar1 = (bool)hasExclusiveAccess(local_19c);
        } while (!bVar1);
        *local_19c = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021f53c;
      }
      iVar3 = *local_1a0;
      if (iVar3 != 0) goto LAB_0021ee8c;
LAB_0021f558:
      QArrayData::deallocate(local_1a0,2,4);
      iVar3 = *local_1a4;
      if (iVar3 == 0) goto LAB_0021f574;
LAB_0021eecc:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_1a4;
          bVar1 = (bool)hasExclusiveAccess(local_1a4);
        } while (!bVar1);
        *local_1a4 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021f574;
      }
      iVar3 = *local_1a8;
      if (iVar3 != 0) goto LAB_0021ef0c;
LAB_0021f590:
      QArrayData::deallocate(local_1a8,2,4);
      iVar3 = *local_1ac;
      if (iVar3 == 0) goto LAB_0021f5ac;
LAB_0021ef4c:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_1ac;
          bVar1 = (bool)hasExclusiveAccess(local_1ac);
        } while (!bVar1);
        *local_1ac = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021f5ac;
      }
      iVar3 = *local_1b0;
      if (iVar3 != 0) goto LAB_0021ef8c;
LAB_0021f5c8:
      QArrayData::deallocate(local_1b0,2,4);
      iVar3 = *local_1b4;
      if (iVar3 == 0) goto LAB_0021f5e4;
LAB_0021efcc:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_1b4;
          bVar1 = (bool)hasExclusiveAccess(local_1b4);
        } while (!bVar1);
        *local_1b4 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021f5e4;
      }
      iVar3 = *local_1b8;
      if (iVar3 != 0) goto LAB_0021f00c;
LAB_0021f600:
      QArrayData::deallocate(local_1b8,2,4);
      iVar3 = *local_1bc;
      if (iVar3 == 0) goto LAB_0021f61c;
LAB_0021f04c:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_1bc;
          bVar1 = (bool)hasExclusiveAccess(local_1bc);
        } while (!bVar1);
        *local_1bc = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021f61c;
      }
      iVar3 = *local_1c0;
      if (iVar3 != 0) goto LAB_0021f08c;
LAB_0021f638:
      QArrayData::deallocate(local_1c0,2,4);
      iVar3 = *local_1c4;
      if (iVar3 == 0) goto LAB_0021f654;
LAB_0021f0cc:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_1c4;
          bVar1 = (bool)hasExclusiveAccess(local_1c4);
        } while (!bVar1);
        *local_1c4 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021f654;
      }
    }
    else {
      if (*piVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021f458;
      }
      iVar3 = *local_180;
      if (iVar3 == 0) goto LAB_0021f478;
LAB_0021ec8c:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_180;
          bVar1 = (bool)hasExclusiveAccess(local_180);
        } while (!bVar1);
        *local_180 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021f478;
      }
      iVar3 = *local_184;
      if (iVar3 != 0) goto LAB_0021eccc;
LAB_0021f494:
      QArrayData::deallocate(local_184,2,4);
      iVar3 = *local_188;
      if (iVar3 == 0) goto LAB_0021f4b0;
LAB_0021ed0c:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_188;
          bVar1 = (bool)hasExclusiveAccess(local_188);
        } while (!bVar1);
        *local_188 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021f4b0;
      }
      iVar3 = *local_18c;
      if (iVar3 != 0) goto LAB_0021ed4c;
LAB_0021f4cc:
      QArrayData::deallocate(local_18c,2,4);
      iVar3 = *local_190;
      if (iVar3 == 0) goto LAB_0021f4e8;
LAB_0021ed8c:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_190;
          bVar1 = (bool)hasExclusiveAccess(local_190);
        } while (!bVar1);
        *local_190 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021f4e8;
      }
      iVar3 = *local_194;
      if (iVar3 != 0) goto LAB_0021edcc;
LAB_0021f504:
      QArrayData::deallocate(local_194,2,4);
      iVar3 = *local_198;
      if (iVar3 == 0) goto LAB_0021f520;
LAB_0021ee0c:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_198;
          bVar1 = (bool)hasExclusiveAccess(local_198);
        } while (!bVar1);
        *local_198 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021f520;
      }
      iVar3 = *local_19c;
      if (iVar3 != 0) goto LAB_0021ee4c;
LAB_0021f53c:
      QArrayData::deallocate(local_19c,2,4);
      iVar3 = *local_1a0;
      if (iVar3 == 0) goto LAB_0021f558;
LAB_0021ee8c:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_1a0;
          bVar1 = (bool)hasExclusiveAccess(local_1a0);
        } while (!bVar1);
        *local_1a0 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021f558;
      }
      iVar3 = *local_1a4;
      if (iVar3 != 0) goto LAB_0021eecc;
LAB_0021f574:
      QArrayData::deallocate(local_1a4,2,4);
      iVar3 = *local_1a8;
      if (iVar3 == 0) goto LAB_0021f590;
LAB_0021ef0c:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_1a8;
          bVar1 = (bool)hasExclusiveAccess(local_1a8);
        } while (!bVar1);
        *local_1a8 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021f590;
      }
      iVar3 = *local_1ac;
      if (iVar3 != 0) goto LAB_0021ef4c;
LAB_0021f5ac:
      QArrayData::deallocate(local_1ac,2,4);
      iVar3 = *local_1b0;
      if (iVar3 == 0) goto LAB_0021f5c8;
LAB_0021ef8c:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_1b0;
          bVar1 = (bool)hasExclusiveAccess(local_1b0);
        } while (!bVar1);
        *local_1b0 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021f5c8;
      }
      iVar3 = *local_1b4;
      if (iVar3 != 0) goto LAB_0021efcc;
LAB_0021f5e4:
      QArrayData::deallocate(local_1b4,2,4);
      iVar3 = *local_1b8;
      if (iVar3 == 0) goto LAB_0021f600;
LAB_0021f00c:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_1b8;
          bVar1 = (bool)hasExclusiveAccess(local_1b8);
        } while (!bVar1);
        *local_1b8 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021f600;
      }
      iVar3 = *local_1bc;
      if (iVar3 != 0) goto LAB_0021f04c;
LAB_0021f61c:
      QArrayData::deallocate(local_1bc,2,4);
      iVar3 = *local_1c0;
      if (iVar3 == 0) goto LAB_0021f638;
LAB_0021f08c:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_1c0;
          bVar1 = (bool)hasExclusiveAccess(local_1c0);
        } while (!bVar1);
        *local_1c0 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021f638;
      }
      iVar3 = *local_1c4;
      if (iVar3 != 0) goto LAB_0021f0cc;
LAB_0021f654:
      QArrayData::deallocate(local_1c4,2,4);
    }
    if (*local_40[0] == 0) goto LAB_0021f438;
    if (*local_40[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_40[0] + -1;
        bVar1 = (bool)hasExclusiveAccess(local_40[0]);
      } while (!bVar1);
      *local_40[0] = iVar3;
LAB_0021e1e0:
      DataMemoryBarrier(0xf);
      if (iVar3 == 0) goto LAB_0021f438;
    }
  }
LAB_0021e1f0:
  local_250 = param_1 + 0xc;
  QSqlQuery::prepare(auStack_218,&local_214);
  QVariant::QVariant(auStack_150,param_2);
  QSqlQuery::addBindValue(auStack_218,auStack_150,1);
  QVariant::~QVariant(auStack_150);
  QVariant::QVariant(auStack_140,0);
  QSqlQuery::addBindValue(auStack_218,auStack_140,1);
  QVariant::~QVariant(auStack_140);
  QVariant::QVariant(param_6,auStack_130);
  QSqlQuery::addBindValue(auStack_218,auStack_130,1);
  QVariant::~QVariant(auStack_130);
  QVariant::QVariant(param_8,auStack_120);
  QSqlQuery::addBindValue(auStack_218,auStack_120,1);
  QVariant::~QVariant(auStack_120);
  QVariant::QVariant(param_10,auStack_110);
  QSqlQuery::addBindValue(auStack_218,auStack_110,1);
  QVariant::~QVariant(auStack_110);
  QVariant::QVariant(param_12,auStack_100);
  QSqlQuery::addBindValue(auStack_218,auStack_100,1);
  QVariant::~QVariant(auStack_100);
  QVariant::QVariant(param_14,auStack_f0);
  QSqlQuery::addBindValue(auStack_218,auStack_f0,1);
  QVariant::~QVariant(auStack_f0);
  QVariant::QVariant(param_16,auStack_e0);
  QSqlQuery::addBindValue(auStack_218,auStack_e0,1);
  QVariant::~QVariant(auStack_e0);
  QVariant::QVariant(auStack_d0,param_7);
  QSqlQuery::addBindValue(auStack_218,auStack_d0,1);
  QVariant::~QVariant(auStack_d0);
  QVariant::QVariant(auStack_c0,param_9);
  QSqlQuery::addBindValue(auStack_218,auStack_c0,1);
  QVariant::~QVariant(auStack_c0);
  QVariant::QVariant(auStack_b0,param_11);
  QSqlQuery::addBindValue(auStack_218,auStack_b0,1);
  QVariant::~QVariant(auStack_b0);
  QVariant::QVariant(auStack_a0,param_13);
  QSqlQuery::addBindValue(auStack_218,auStack_a0,1);
  QVariant::~QVariant(auStack_a0);
  QVariant::QVariant(auStack_90,param_15);
  QSqlQuery::addBindValue(auStack_218,auStack_90,1);
  QVariant::~QVariant(auStack_90);
  QVariant::QVariant(auStack_80,param_17);
  QSqlQuery::addBindValue(auStack_218,auStack_80,1);
  QVariant::~QVariant(auStack_80);
  QVariant::QVariant(auStack_70,param_18);
  QSqlQuery::addBindValue(auStack_218,auStack_70,1);
  QVariant::~QVariant(auStack_70);
  QVariant::QVariant(local_60,param_19);
  QSqlQuery::addBindValue(auStack_218,local_60,1);
  QVariant::~QVariant(local_60);
  QVariant::QVariant(local_50,param_20);
  QSqlQuery::addBindValue(auStack_218,local_50,1);
  QVariant::~QVariant(local_50);
  QVariant::QVariant(local_40,param_21);
  QSqlQuery::addBindValue(auStack_218,local_40,1);
  QVariant::~QVariant(local_40);
  iVar3 = QSqlQuery::exec(auStack_218);
  if (iVar3 == 0) {
    local_60[0] = *(int **)(DAT_0021e8b8 + 0x21f148);
    if (1 < *local_60[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_60[0]);
      } while (!bVar1);
      *local_60[0] = *local_60[0] + 1;
      DataMemoryBarrier(0xf);
    }
    local_50[0] = (int *)QString::fromAscii_helper(DAT_0021e8bc + 0x21f1b4,8);
    LOG::LOG(&local_158,local_60,local_50);
    local_40[0] = (int *)QString::fromAscii_helper(DAT_0021e8c0 + 0x21f1a8,0x19);
    QString::arg(&local_16c,local_40,local_250,0,0x20);
    QSqlQuery::executedQuery(&local_168,auStack_218);
    QString::arg(&local_164,&local_16c,&local_168,0,0x20);
    LOG::error(&local_158,&local_164);
    if (*local_164 == 0) {
LAB_0021f9a0:
      QArrayData::deallocate(local_164,2,4);
    }
    else if (*local_164 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_164;
        bVar1 = (bool)hasExclusiveAccess(local_164);
      } while (!bVar1);
      *local_164 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0021f9a0;
    }
    if (*local_168 == 0) {
LAB_0021f990:
      QArrayData::deallocate(local_168,2,4);
    }
    else if (*local_168 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_168;
        bVar1 = (bool)hasExclusiveAccess(local_168);
      } while (!bVar1);
      *local_168 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0021f990;
    }
    if (*local_16c == 0) {
LAB_0021f948:
      QArrayData::deallocate(local_16c,2,4);
      iVar3 = *local_40[0];
      if (iVar3 != 0) goto LAB_0021f2dc;
LAB_0021f964:
      QArrayData::deallocate(local_40[0],2,4);
      iVar3 = *local_154;
      if (iVar3 == 0) goto LAB_0021f980;
LAB_0021f31c:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_154;
          bVar1 = (bool)hasExclusiveAccess(local_154);
        } while (!bVar1);
        *local_154 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021f980;
      }
    }
    else {
      if (*local_16c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_16c;
          bVar1 = (bool)hasExclusiveAccess(local_16c);
        } while (!bVar1);
        *local_16c = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021f948;
      }
      iVar3 = *local_40[0];
      if (iVar3 == 0) goto LAB_0021f964;
LAB_0021f2dc:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_40[0];
          bVar1 = (bool)hasExclusiveAccess(local_40[0]);
        } while (!bVar1);
        *local_40[0] = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021f964;
      }
      iVar3 = *local_154;
      if (iVar3 != 0) goto LAB_0021f31c;
LAB_0021f980:
      QArrayData::deallocate(local_154,2,4);
    }
    if (*local_158 == 0) {
LAB_0021f938:
      QArrayData::deallocate(local_158,2,4);
    }
    else if (*local_158 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_158;
        bVar1 = (bool)hasExclusiveAccess(local_158);
      } while (!bVar1);
      *local_158 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0021f938;
    }
    if (*local_50[0] == 0) {
LAB_0021f928:
      QArrayData::deallocate(local_50[0],2,4);
    }
    else if (*local_50[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_50[0];
        bVar1 = (bool)hasExclusiveAccess(local_50[0]);
      } while (!bVar1);
      *local_50[0] = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0021f928;
    }
    if (*local_60[0] != 0) {
      if (*local_60[0] != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_60[0] + -1;
          bVar1 = (bool)hasExclusiveAccess(local_60[0]);
        } while (!bVar1);
        *local_60[0] = iVar3;
        DataMemoryBarrier(0xf);
        goto joined_r0x0021f404;
      }
      goto LAB_0021e7b4;
    }
LAB_0021f40c:
    QArrayData::deallocate(local_60[0],2,4);
    iVar3 = *local_214;
  }
  else {
    local_60[0] = *(int **)(DAT_0021e860 + 0x21e4f0);
    if (1 < *local_60[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_60[0]);
      } while (!bVar1);
      *local_60[0] = *local_60[0] + 1;
      DataMemoryBarrier(0xf);
    }
    local_50[0] = (int *)QString::fromAscii_helper(DAT_0021e864 + 0x21e55c,8);
    LOG::LOG(&local_160,local_60,local_50);
    local_40[0] = (int *)QString::fromAscii_helper(DAT_0021e868 + 0x21e550,0x19);
    QString::arg(&local_178,local_40,local_250,0,0x20);
    QSqlQuery::executedQuery(&local_174,auStack_218);
    QString::arg(&local_170,&local_178,&local_174,0,0x20);
    LOG::debug(&local_160,&local_170);
    if (*local_170 == 0) {
LAB_0021f870:
      QArrayData::deallocate(local_170,2,4);
      iVar3 = *local_174;
      if (iVar3 != 0) goto LAB_0021e604;
LAB_0021f88c:
      QArrayData::deallocate(local_174,2,4);
      iVar3 = *local_178;
      if (iVar3 == 0) goto LAB_0021f8a8;
LAB_0021e644:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_178;
          bVar1 = (bool)hasExclusiveAccess(local_178);
        } while (!bVar1);
        *local_178 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021f8a8;
      }
      iVar3 = *local_40[0];
      if (iVar3 != 0) goto LAB_0021e684;
LAB_0021f8c4:
      QArrayData::deallocate(local_40[0],2,4);
      iVar3 = *local_15c;
      if (iVar3 == 0) goto LAB_0021f8e0;
LAB_0021e6c4:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_15c;
          bVar1 = (bool)hasExclusiveAccess(local_15c);
        } while (!bVar1);
        *local_15c = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021f8e0;
      }
      iVar3 = *local_160;
      if (iVar3 != 0) goto LAB_0021e704;
LAB_0021f8fc:
      QArrayData::deallocate(local_160,2,4);
      iVar3 = *local_50[0];
      if (iVar3 == 0) goto LAB_0021f918;
LAB_0021e744:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_50[0];
          bVar1 = (bool)hasExclusiveAccess(local_50[0]);
        } while (!bVar1);
        *local_50[0] = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021f918;
      }
    }
    else {
      if (*local_170 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_170;
          bVar1 = (bool)hasExclusiveAccess(local_170);
        } while (!bVar1);
        *local_170 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021f870;
      }
      iVar3 = *local_174;
      if (iVar3 == 0) goto LAB_0021f88c;
LAB_0021e604:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_174;
          bVar1 = (bool)hasExclusiveAccess(local_174);
        } while (!bVar1);
        *local_174 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021f88c;
      }
      iVar3 = *local_178;
      if (iVar3 != 0) goto LAB_0021e644;
LAB_0021f8a8:
      QArrayData::deallocate(local_178,2,4);
      iVar3 = *local_40[0];
      if (iVar3 == 0) goto LAB_0021f8c4;
LAB_0021e684:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_40[0];
          bVar1 = (bool)hasExclusiveAccess(local_40[0]);
        } while (!bVar1);
        *local_40[0] = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021f8c4;
      }
      iVar3 = *local_15c;
      if (iVar3 != 0) goto LAB_0021e6c4;
LAB_0021f8e0:
      QArrayData::deallocate(local_15c,2,4);
      iVar3 = *local_160;
      if (iVar3 == 0) goto LAB_0021f8fc;
LAB_0021e704:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_160;
          bVar1 = (bool)hasExclusiveAccess(local_160);
        } while (!bVar1);
        *local_160 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0021f8fc;
      }
      iVar3 = *local_50[0];
      if (iVar3 != 0) goto LAB_0021e744;
LAB_0021f918:
      QArrayData::deallocate(local_50[0],2,4);
    }
    if (*local_60[0] == 0) goto LAB_0021f40c;
    if (*local_60[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_60[0] + -1;
        bVar1 = (bool)hasExclusiveAccess(local_60[0]);
      } while (!bVar1);
      *local_60[0] = iVar3;
      DataMemoryBarrier(0xf);
joined_r0x0021f404:
      if (iVar3 == 0) goto LAB_0021f40c;
    }
LAB_0021e7b4:
    iVar3 = *local_214;
  }
  if (iVar3 != 0) {
    if (iVar3 == -1) goto LAB_0021e7f4;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_214;
      bVar1 = (bool)hasExclusiveAccess(local_214);
    } while (!bVar1);
    *local_214 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_0021e7f4;
  }
  QArrayData::deallocate(local_214,2,4);
LAB_0021e7f4:
  QSqlQuery::~QSqlQuery(auStack_218);
  return;
}

// 0x0021fc1c  TableCacheData::deleteData()
void TableCacheData::deleteData(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 in_stack_ffffff68;
  undefined2 uVar6;
  undefined1 auStack_78 [4];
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
  int *local_48 [4];
  int *local_38 [5];

  uVar6 = (undefined2)((uint)in_stack_ffffff68 >> 0x10);
  local_48[0] = *(int **)(DAT_00220804 + 0x21fc2c + DAT_00220808);
  QSqlDatabase::QSqlDatabase(local_38);
  QSqlQuery::QSqlQuery(auStack_78,local_48,local_38);
  QSqlDatabase::~QSqlDatabase(local_38);
  if (*local_48[0] == 0) {
LAB_00220448:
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
    if (iVar4 + -1 == 0) goto LAB_00220448;
  }
  local_38[0] = (int *)QString::fromAscii_helper(DAT_0022080c + 0x21fcb8,0x23);
  QString::arg(&local_74,local_38,param_1 + 0xc,0,CONCAT22(uVar6,0x20));
  if (*local_38[0] == 0) {
LAB_00220474:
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
    if (iVar4 + -1 == 0) goto LAB_00220474;
  }
  iVar4 = QSqlQuery::exec(auStack_78,&local_74);
  if ((iVar4 != 0) && (iVar4 = QSqlQuery::next(auStack_78), iVar4 != 0)) {
    QSqlQuery::value(local_48,auStack_78,0);
    iVar4 = QVariant::toInt(local_48,0);
    QVariant::~QVariant(local_48);
    QSqlQuery::value(local_38,auStack_78,1);
    iVar2 = QVariant::toInt(local_38,0);
    QVariant::~QVariant(local_38);
    if (2000 < iVar4) {
      QSqlQuery::clear(auStack_78);
      local_50 = *(int **)(DAT_00220810 + 0x21fe0c);
      if (1 < *local_50 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_50);
        } while (!bVar1);
        *local_50 = *local_50 + 1;
        DataMemoryBarrier(0xf);
      }
      local_48[0] = (int *)QString::fromAscii_helper(DAT_00220814 + 0x21fe88,10);
      LOG::LOG(&local_60,&local_50,local_48);
      local_38[0] = (int *)QString::fromAscii_helper(DAT_00220818 + 0x21fe74,0x26);
      QString::arg(&local_70,local_38,iVar4,iVar4 >> 0x1f,0,10,0x20);
      iVar4 = iVar4 + -2000;
      uVar6 = 0;
      QString::arg(&local_6c,&local_70,iVar4,iVar4 >> 0x1f,0,10,0x20);
      LOG::debug(&local_60,&local_6c);
      if (*local_6c == 0) {
LAB_0021ff38:
        QArrayData::deallocate(local_6c,2,4);
      }
      else if (*local_6c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_6c;
          bVar1 = (bool)hasExclusiveAccess(local_6c);
        } while (!bVar1);
        *local_6c = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_0021ff38;
      }
      if (*local_70 == 0) {
LAB_0021ff84:
        QArrayData::deallocate(local_70,2,4);
      }
      else if (*local_70 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_70;
          bVar1 = (bool)hasExclusiveAccess(local_70);
        } while (!bVar1);
        *local_70 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_0021ff84;
      }
      if (*local_38[0] == 0) {
LAB_0021ffd0:
        QArrayData::deallocate(local_38[0],2,4);
      }
      else if (*local_38[0] != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_38[0];
          bVar1 = (bool)hasExclusiveAccess(local_38[0]);
        } while (!bVar1);
        *local_38[0] = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_0021ffd0;
      }
      if (*local_5c == 0) {
LAB_0022001c:
        QArrayData::deallocate(local_5c,2,4);
      }
      else if (*local_5c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_5c;
          bVar1 = (bool)hasExclusiveAccess(local_5c);
        } while (!bVar1);
        *local_5c = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_0022001c;
      }
      if (*local_60 == 0) {
LAB_00220068:
        QArrayData::deallocate(local_60,2,4);
      }
      else if (*local_60 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_60;
          bVar1 = (bool)hasExclusiveAccess(local_60);
        } while (!bVar1);
        *local_60 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_00220068;
      }
      if (*local_48[0] == 0) {
LAB_002200b4:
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
        if (iVar5 + -1 == 0) goto LAB_002200b4;
      }
      if (*local_50 == 0) {
LAB_00220100:
        QArrayData::deallocate(local_50,2,4);
      }
      else if (*local_50 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_50;
          bVar1 = (bool)hasExclusiveAccess(local_50);
        } while (!bVar1);
        *local_50 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_00220100;
      }
      local_38[0] = (int *)QString::fromAscii_helper(DAT_0022081c + 0x22011c,0x1d);
      QString::arg(&local_68,local_38,param_1 + 0xc,0,CONCAT22(uVar6,0x20));
      QString::arg(&local_64,&local_68,iVar2 + iVar4,iVar2 + iVar4 >> 0x1f,0,10,0x20);
      iVar4 = QSqlQuery::exec(auStack_78,&local_64);
      if (*local_64 == 0) {
LAB_002201c4:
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
        if (iVar2 + -1 == 0) goto LAB_002201c4;
      }
      if (*local_68 == 0) {
LAB_00220210:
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
        if (iVar2 + -1 == 0) goto LAB_00220210;
      }
      if (*local_38[0] == 0) {
LAB_0022025c:
        QArrayData::deallocate(local_38[0],2,4);
      }
      else if (*local_38[0] != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_38[0];
          bVar1 = (bool)hasExclusiveAccess(local_38[0]);
        } while (!bVar1);
        *local_38[0] = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_0022025c;
      }
      if (iVar4 == 0) {
        local_58 = *(int **)(DAT_00220820 + 0x220288);
        if (1 < *local_58 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(local_58);
          } while (!bVar1);
          *local_58 = *local_58 + 1;
          DataMemoryBarrier(0xf);
        }
        local_48[0] = (int *)QString::fromAscii_helper(DAT_00220824 + 0x220304,10);
        LOG::LOG(&local_50,&local_58,local_48);
        local_38[0] = (int *)QString::fromAscii_helper(DAT_00220828 + 0x2202e8,0x12);
        LOG::error(&local_50,local_38);
        if (*local_38[0] == 0) {
LAB_002206c0:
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
          if (iVar4 + -1 == 0) goto LAB_002206c0;
        }
        if (*local_4c == 0) {
LAB_002206b0:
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
          if (iVar4 + -1 == 0) goto LAB_002206b0;
        }
        if (*local_50 == 0) {
LAB_00220690:
          QArrayData::deallocate(local_50,2,4);
        }
        else if (*local_50 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *local_50;
            bVar1 = (bool)hasExclusiveAccess(local_50);
          } while (!bVar1);
          *local_50 = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 == 0) goto LAB_00220690;
        }
        if (*local_48[0] == 0) {
LAB_00220680:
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
          if (iVar4 + -1 == 0) goto LAB_00220680;
        }
        piVar3 = local_58;
        if (*local_58 == 0) goto LAB_00220438;
        if (*local_58 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *local_58;
            bVar1 = (bool)hasExclusiveAccess(local_58);
          } while (!bVar1);
          *local_58 = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 == 0) goto LAB_00220438;
        }
      }
      else {
        local_50 = *(int **)(DAT_0022082c + 0x22049c);
        if (1 < *local_50 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(local_50);
          } while (!bVar1);
          *local_50 = *local_50 + 1;
          DataMemoryBarrier(0xf);
        }
        local_48[0] = (int *)QString::fromAscii_helper(DAT_00220830 + 0x220518,10);
        LOG::LOG(&local_58,&local_50,local_48);
        local_38[0] = (int *)QString::fromAscii_helper(DAT_00220834 + 0x2204fc,0x12);
        LOG::debug(&local_58,local_38);
        if (*local_38[0] == 0) {
LAB_00220670:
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
          if (iVar4 + -1 == 0) goto LAB_00220670;
        }
        if (*local_54 == 0) {
LAB_00220660:
          QArrayData::deallocate(local_54,2,4);
        }
        else if (*local_54 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *local_54;
            bVar1 = (bool)hasExclusiveAccess(local_54);
          } while (!bVar1);
          *local_54 = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 == 0) goto LAB_00220660;
        }
        if (*local_58 == 0) {
LAB_00220650:
          QArrayData::deallocate(local_58,2,4);
        }
        else if (*local_58 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *local_58;
            bVar1 = (bool)hasExclusiveAccess(local_58);
          } while (!bVar1);
          *local_58 = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 == 0) goto LAB_00220650;
        }
        if (*local_48[0] == 0) {
LAB_002206a0:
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
          if (iVar4 + -1 == 0) goto LAB_002206a0;
        }
        piVar3 = local_50;
        if (*local_50 == 0) {
LAB_00220438:
          QArrayData::deallocate(piVar3,2,4);
        }
        else if (*local_50 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *local_50;
            bVar1 = (bool)hasExclusiveAccess(local_50);
          } while (!bVar1);
          *local_50 = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 == 0) goto LAB_00220438;
        }
      }
    }
  }
  if (*local_74 == 0) {
LAB_00220458:
    QArrayData::deallocate(local_74,2,4);
    QSqlQuery::~QSqlQuery(auStack_78);
    return;
  }
  if (*local_74 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_74;
      bVar1 = (bool)hasExclusiveAccess(local_74);
    } while (!bVar1);
    *local_74 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_00220458;
  }
  QSqlQuery::~QSqlQuery(auStack_78);
  return;
}

// 0x00220838  TableCacheData::createTable(QSqlDatabase)
void TableCacheData::createTable(int param_1,undefined4 param_2)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_a0 [4];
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
  int *local_30;
  int *local_2c;

  local_38 = *(int **)(DAT_002217b4 + 0x220848 + DAT_002217b8);
  QSqlDatabase::QSqlDatabase(&local_30);
  QSqlQuery::QSqlQuery(auStack_a0,&local_38,&local_30);
  QSqlDatabase::~QSqlDatabase(&local_30);
  if (*local_38 == 0) {
LAB_00221a9c:
    QArrayData::deallocate(local_38,2,4);
  }
  else if (*local_38 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_38;
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_00221a9c;
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_002217bc + 0x2208dc,0xc9);
  param_1 = param_1 + 0xc;
  QString::arg(&local_98,&local_30,param_1,0,0x20);
  QString::arg(&local_94,&local_98,DAT_002217c0 + 0x220978,0,0x20);
  QString::arg(&local_90,&local_94,DAT_002217c4 + 0x22095c,0,0x20);
  QString::arg(&local_8c,&local_90,DAT_002217c8 + 0x220994,0,0x20);
  QString::arg(&local_88,&local_8c,DAT_002217cc + 0x2209c8,0,0x20);
  QString::arg(&local_84,&local_88,DAT_002217d0 + 0x2209fc,0,0x20);
  QString::arg(&local_80,&local_84,DAT_002217d4 + 0x220a30,0,0x20);
  QString::arg(&local_7c,&local_80,DAT_002217d8 + 0x220a64,0,0x20);
  QString::arg(&local_78,&local_7c,DAT_002217dc + 0x220a98,0,0x20);
  QString::arg(&local_74,&local_78,DAT_002217e0 + 0x220acc,0,0x20);
  QString::arg(&local_70,&local_74,DAT_002217e4 + 0x220b00,0,0x20);
  QString::arg(&local_6c,&local_70,DAT_002217e8 + 0x220b34,0,0x20);
  QString::arg(&local_68,&local_6c,DAT_002217ec + 0x220b68,0,0x20);
  QString::arg(&local_64,&local_68,DAT_002217f0 + 0x220b9c,0,0x20);
  QString::arg(&local_60,&local_64,DAT_002217f4 + 0x220bc8,0,0x20);
  QString::arg(&local_5c,&local_60,DAT_002217f8 + 0x220bf4,0,0x20);
  QString::arg(&local_58,&local_5c,DAT_002217fc + 0x220c20,0,0x20);
  QString::arg(&local_54,&local_58,DAT_00221800 + 0x220c4c,0,0x20);
  QString::arg(&local_50,&local_54,DAT_00221804 + 0x220c80,0,0x20);
  QString::arg(&local_9c,&local_50,DAT_00221808 + 0x220cb0,0,0x20);
  if (*local_50 == 0) {
LAB_00221824:
    QArrayData::deallocate(local_50,2,4);
    iVar4 = *local_54;
    if (iVar4 != 0) goto LAB_00220cc0;
LAB_00221840:
    QArrayData::deallocate(local_54,2,4);
    iVar4 = *local_58;
    if (iVar4 == 0) goto LAB_0022185c;
LAB_00220d00:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_58;
        bVar1 = (bool)hasExclusiveAccess(local_58);
      } while (!bVar1);
      *local_58 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0022185c;
    }
    iVar4 = *local_5c;
    if (iVar4 != 0) goto LAB_00220d40;
LAB_00221878:
    QArrayData::deallocate(local_5c,2,4);
    iVar4 = *local_60;
    if (iVar4 == 0) goto LAB_00221894;
LAB_00220d80:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_60;
        bVar1 = (bool)hasExclusiveAccess(local_60);
      } while (!bVar1);
      *local_60 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00221894;
    }
    iVar4 = *local_64;
    if (iVar4 != 0) goto LAB_00220dc0;
LAB_002218b0:
    QArrayData::deallocate(local_64,2,4);
    iVar4 = *local_68;
    if (iVar4 == 0) goto LAB_002218cc;
LAB_00220e00:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_68;
        bVar1 = (bool)hasExclusiveAccess(local_68);
      } while (!bVar1);
      *local_68 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_002218cc;
    }
    iVar4 = *local_6c;
    if (iVar4 != 0) goto LAB_00220e40;
LAB_002218e8:
    QArrayData::deallocate(local_6c,2,4);
    iVar4 = *local_70;
    if (iVar4 == 0) goto LAB_00221904;
LAB_00220e80:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_70;
        bVar1 = (bool)hasExclusiveAccess(local_70);
      } while (!bVar1);
      *local_70 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00221904;
    }
    iVar4 = *local_74;
    if (iVar4 != 0) goto LAB_00220ec0;
LAB_00221920:
    QArrayData::deallocate(local_74,2,4);
    iVar4 = *local_78;
    if (iVar4 == 0) goto LAB_0022193c;
LAB_00220f00:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_78;
        bVar1 = (bool)hasExclusiveAccess(local_78);
      } while (!bVar1);
      *local_78 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0022193c;
    }
    iVar4 = *local_7c;
    if (iVar4 != 0) goto LAB_00220f40;
LAB_00221958:
    QArrayData::deallocate(local_7c,2,4);
    iVar4 = *local_80;
    if (iVar4 == 0) goto LAB_00221974;
LAB_00220f80:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_80;
        bVar1 = (bool)hasExclusiveAccess(local_80);
      } while (!bVar1);
      *local_80 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00221974;
    }
    iVar4 = *local_84;
    if (iVar4 != 0) goto LAB_00220fc0;
LAB_00221990:
    QArrayData::deallocate(local_84,2,4);
    iVar4 = *local_88;
    if (iVar4 == 0) goto LAB_002219ac;
LAB_00221000:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_88;
        bVar1 = (bool)hasExclusiveAccess(local_88);
      } while (!bVar1);
      *local_88 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_002219ac;
    }
    iVar4 = *local_8c;
    if (iVar4 != 0) goto LAB_00221040;
LAB_002219c8:
    QArrayData::deallocate(local_8c,2,4);
    iVar4 = *local_90;
    if (iVar4 == 0) goto LAB_002219e4;
LAB_00221080:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_90;
        bVar1 = (bool)hasExclusiveAccess(local_90);
      } while (!bVar1);
      *local_90 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_002219e4;
    }
    iVar4 = *local_94;
    if (iVar4 != 0) goto LAB_002210c0;
LAB_00221a00:
    QArrayData::deallocate(local_94,2,4);
  }
  else {
    if (*local_50 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_50;
        bVar1 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar1);
      *local_50 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00221824;
    }
    iVar4 = *local_54;
    if (iVar4 == 0) goto LAB_00221840;
LAB_00220cc0:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_54;
        bVar1 = (bool)hasExclusiveAccess(local_54);
      } while (!bVar1);
      *local_54 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00221840;
    }
    iVar4 = *local_58;
    if (iVar4 != 0) goto LAB_00220d00;
LAB_0022185c:
    QArrayData::deallocate(local_58,2,4);
    iVar4 = *local_5c;
    if (iVar4 == 0) goto LAB_00221878;
LAB_00220d40:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_5c;
        bVar1 = (bool)hasExclusiveAccess(local_5c);
      } while (!bVar1);
      *local_5c = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00221878;
    }
    iVar4 = *local_60;
    if (iVar4 != 0) goto LAB_00220d80;
LAB_00221894:
    QArrayData::deallocate(local_60,2,4);
    iVar4 = *local_64;
    if (iVar4 == 0) goto LAB_002218b0;
LAB_00220dc0:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_64;
        bVar1 = (bool)hasExclusiveAccess(local_64);
      } while (!bVar1);
      *local_64 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_002218b0;
    }
    iVar4 = *local_68;
    if (iVar4 != 0) goto LAB_00220e00;
LAB_002218cc:
    QArrayData::deallocate(local_68,2,4);
    iVar4 = *local_6c;
    if (iVar4 == 0) goto LAB_002218e8;
LAB_00220e40:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_6c;
        bVar1 = (bool)hasExclusiveAccess(local_6c);
      } while (!bVar1);
      *local_6c = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_002218e8;
    }
    iVar4 = *local_70;
    if (iVar4 != 0) goto LAB_00220e80;
LAB_00221904:
    QArrayData::deallocate(local_70,2,4);
    iVar4 = *local_74;
    if (iVar4 == 0) goto LAB_00221920;
LAB_00220ec0:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_74;
        bVar1 = (bool)hasExclusiveAccess(local_74);
      } while (!bVar1);
      *local_74 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00221920;
    }
    iVar4 = *local_78;
    if (iVar4 != 0) goto LAB_00220f00;
LAB_0022193c:
    QArrayData::deallocate(local_78,2,4);
    iVar4 = *local_7c;
    if (iVar4 == 0) goto LAB_00221958;
LAB_00220f40:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_7c;
        bVar1 = (bool)hasExclusiveAccess(local_7c);
      } while (!bVar1);
      *local_7c = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00221958;
    }
    iVar4 = *local_80;
    if (iVar4 != 0) goto LAB_00220f80;
LAB_00221974:
    QArrayData::deallocate(local_80,2,4);
    iVar4 = *local_84;
    if (iVar4 == 0) goto LAB_00221990;
LAB_00220fc0:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_84;
        bVar1 = (bool)hasExclusiveAccess(local_84);
      } while (!bVar1);
      *local_84 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00221990;
    }
    iVar4 = *local_88;
    if (iVar4 != 0) goto LAB_00221000;
LAB_002219ac:
    QArrayData::deallocate(local_88,2,4);
    iVar4 = *local_8c;
    if (iVar4 == 0) goto LAB_002219c8;
LAB_00221040:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_8c;
        bVar1 = (bool)hasExclusiveAccess(local_8c);
      } while (!bVar1);
      *local_8c = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_002219c8;
    }
    iVar4 = *local_90;
    if (iVar4 != 0) goto LAB_00221080;
LAB_002219e4:
    QArrayData::deallocate(local_90,2,4);
    iVar4 = *local_94;
    if (iVar4 == 0) goto LAB_00221a00;
LAB_002210c0:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_94;
        bVar1 = (bool)hasExclusiveAccess(local_94);
      } while (!bVar1);
      *local_94 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00221a00;
    }
  }
  if (*local_98 == 0) {
LAB_002217a4:
    QArrayData::deallocate(local_98,2,4);
  }
  else if (*local_98 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_98;
      bVar1 = (bool)hasExclusiveAccess(local_98);
    } while (!bVar1);
    *local_98 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_002217a4;
  }
  if (*local_30 == 0) {
LAB_00221794:
    QArrayData::deallocate(local_30,2,4);
  }
  else if (*local_30 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_30;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_00221794;
  }
  QSqlDatabase::tables(&local_4c,param_2,1);
  iVar4 = QtPrivate::QStringList_contains
                    (&local_4c,param_1,1);
  if (*local_4c == 0) {
LAB_00221a10:
    iVar5 = local_4c[2];
    piVar2 = local_4c + local_4c[3] + 4;
joined_r0x00221a2c:
    if (local_4c + iVar5 + 4 != piVar2) {
      do {
        piVar2 = piVar2 + -1;
        piVar3 = (int *)*piVar2;
        if (*piVar3 != 0) {
          if (*piVar3 == -1) goto joined_r0x00221a2c;
          DataMemoryBarrier(0xf);
          do {
            iVar6 = *piVar3;
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = iVar6 + -1;
          DataMemoryBarrier(0xf);
          if (iVar6 + -1 != 0) goto joined_r0x00221a2c;
          piVar3 = (int *)*piVar2;
        }
        QArrayData::deallocate(piVar3,2,4);
        if (local_4c + iVar5 + 4 == piVar2) break;
      } while( true );
    }
    QListData::dispose(local_4c);
  }
  else if (*local_4c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_4c;
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_00221a10;
  }
  if (iVar4 != 0) goto LAB_00221480;
  iVar4 = QSqlQuery::exec(auStack_a0,&local_9c);
  if (iVar4 == 0) {
    local_40 = *(int **)(DAT_0022180c + 0x22120c);
    if (1 < *local_40 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = *local_40 + 1;
      DataMemoryBarrier(0xf);
    }
    local_3c = (int *)QString::fromAscii_helper(DAT_00221810 + 0x221298,0xb);
    LOG::LOG(&local_38,&local_40,&local_3c);
    local_30 = (int *)QString::fromAscii_helper(DAT_00221814 + 0x221270,0x16);
    QString::arg(&local_48,&local_30,param_1,0,0x20);
    QString::arg(&local_44,&local_48,&local_9c,0,0x20);
    LOG::error(&local_38,&local_44);
    if (*local_44 == 0) {
LAB_00221aac:
      QArrayData::deallocate(local_44,2,4);
      iVar4 = *local_48;
      if (iVar4 != 0) goto LAB_00221310;
LAB_00221ac8:
      QArrayData::deallocate(local_48,2,4);
      iVar4 = *local_30;
      if (iVar4 == 0) goto LAB_00221ae4;
LAB_00221350:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00221ae4;
      }
      iVar4 = *local_34;
      if (iVar4 != 0) goto LAB_00221390;
LAB_00221b00:
      QArrayData::deallocate(local_34,2,4);
      iVar4 = *local_38;
      if (iVar4 == 0) goto LAB_00221b1c;
LAB_002213d0:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00221b1c;
      }
      iVar4 = *local_3c;
      if (iVar4 != 0) goto LAB_00221410;
LAB_00221b38:
      QArrayData::deallocate(local_3c,2,4);
    }
    else {
      if (*local_44 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_44;
          bVar1 = (bool)hasExclusiveAccess(local_44);
        } while (!bVar1);
        *local_44 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00221aac;
      }
      iVar4 = *local_48;
      if (iVar4 == 0) goto LAB_00221ac8;
LAB_00221310:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_48;
          bVar1 = (bool)hasExclusiveAccess(local_48);
        } while (!bVar1);
        *local_48 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00221ac8;
      }
      iVar4 = *local_30;
      if (iVar4 != 0) goto LAB_00221350;
LAB_00221ae4:
      QArrayData::deallocate(local_30,2,4);
      iVar4 = *local_34;
      if (iVar4 == 0) goto LAB_00221b00;
LAB_00221390:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_34;
          bVar1 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar1);
        *local_34 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00221b00;
      }
      iVar4 = *local_38;
      if (iVar4 != 0) goto LAB_002213d0;
LAB_00221b1c:
      QArrayData::deallocate(local_38,2,4);
      iVar4 = *local_3c;
      if (iVar4 == 0) goto LAB_00221b38;
LAB_00221410:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_3c;
          bVar1 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar1);
        *local_3c = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00221b38;
      }
    }
    piVar2 = local_40;
    if (*local_40 != 0) {
      if (*local_40 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_40;
          bVar1 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar1);
        *local_40 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_0022175c;
      }
      goto LAB_00221480;
    }
LAB_0022175c:
    QArrayData::deallocate(piVar2,2,4);
    iVar4 = *local_9c;
  }
  else {
    local_48 = *(int **)(DAT_00221818 + 0x2214e8);
    if (1 < *local_48 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar1);
      *local_48 = *local_48 + 1;
      DataMemoryBarrier(0xf);
    }
    local_44 = (int *)QString::fromAscii_helper(DAT_0022181c + 0x221574,0xb);
    LOG::LOG(&local_30,&local_48,&local_44);
    local_38 = (int *)QString::fromAscii_helper(DAT_00221820 + 0x22154c,0x16);
    QString::arg(&local_40,&local_38,param_1,0,0x20);
    QString::arg(&local_3c,&local_40,&local_9c,0,0x20);
    LOG::debug(&local_30,&local_3c);
    if (*local_3c == 0) {
LAB_00221b48:
      QArrayData::deallocate(local_3c,2,4);
      iVar4 = *local_40;
      if (iVar4 != 0) goto LAB_002215ec;
LAB_00221b64:
      QArrayData::deallocate(local_40,2,4);
      iVar4 = *local_38;
      if (iVar4 == 0) goto LAB_00221b80;
LAB_0022162c:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00221b80;
      }
      iVar4 = *local_2c;
      if (iVar4 != 0) goto LAB_0022166c;
LAB_00221b9c:
      QArrayData::deallocate(local_2c,2,4);
      iVar4 = *local_30;
      if (iVar4 == 0) goto LAB_00221bb8;
LAB_002216ac:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00221bb8;
      }
      iVar4 = *local_44;
      if (iVar4 != 0) goto LAB_002216ec;
LAB_00221bd4:
      QArrayData::deallocate(local_44,2,4);
    }
    else {
      if (*local_3c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_3c;
          bVar1 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar1);
        *local_3c = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00221b48;
      }
      iVar4 = *local_40;
      if (iVar4 == 0) goto LAB_00221b64;
LAB_002215ec:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_40;
          bVar1 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar1);
        *local_40 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00221b64;
      }
      iVar4 = *local_38;
      if (iVar4 != 0) goto LAB_0022162c;
LAB_00221b80:
      QArrayData::deallocate(local_38,2,4);
      iVar4 = *local_2c;
      if (iVar4 == 0) goto LAB_00221b9c;
LAB_0022166c:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_2c;
          bVar1 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar1);
        *local_2c = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00221b9c;
      }
      iVar4 = *local_30;
      if (iVar4 != 0) goto LAB_002216ac;
LAB_00221bb8:
      QArrayData::deallocate(local_30,2,4);
      iVar4 = *local_44;
      if (iVar4 == 0) goto LAB_00221bd4;
LAB_002216ec:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_44;
          bVar1 = (bool)hasExclusiveAccess(local_44);
        } while (!bVar1);
        *local_44 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00221bd4;
      }
    }
    piVar2 = local_48;
    if (*local_48 == 0) goto LAB_0022175c;
    if (*local_48 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_48;
        bVar1 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar1);
      *local_48 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0022175c;
    }
LAB_00221480:
    iVar4 = *local_9c;
  }
  if (iVar4 == 0) {
LAB_00221778:
    QArrayData::deallocate(local_9c,2,4);
    QSqlQuery::~QSqlQuery(auStack_a0);
    return;
  }
  if (iVar4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_9c;
      bVar1 = (bool)hasExclusiveAccess(local_9c);
    } while (!bVar1);
    *local_9c = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_00221778;
  }
  QSqlQuery::~QSqlQuery(auStack_a0);
  return;
}

// 0x00221dc0  TableCacheData::queryCacheDataList(QList<cacheDataInfo>&, int)
bool TableCacheData::queryCacheDataList
               (int param_1,int *param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 in_stack_fffffde8;
  undefined2 uVar5;
  int *local_1b8;
  undefined1 auStack_1b4 [4];
  undefined1 auStack_1b0 [4];
  int *local_1ac;
  int *local_1a8 [4];
  int *local_198 [4];
  int *local_188 [4];
  int *local_178 [4];
  int *local_168 [4];
  int *local_158 [4];
  int *local_148 [4];
  int *local_138 [4];
  int *local_128 [4];
  int *local_118 [4];
  int *local_108 [4];
  int *local_f8 [4];
  int *local_e8 [4];
  int *local_d8 [4];
  int *local_c8 [4];
  int *local_b8 [4];
  int *local_a8 [4];
  int *local_98 [4];
  int *local_88 [5];
  int *local_74;
  int *local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  iVar4 = DAT_00222d74;
  uVar5 = (undefined2)((uint)in_stack_fffffde8 >> 0x10);
  QList<cacheDataInfo>::clear(param_2);
  local_1ac = (int *)QString::fromAscii_helper(DAT_00222d78 + 0x221df4,0x88);
  QString::arg(local_1a8,&local_1ac,DAT_00222d7c + 0x221e60,0,CONCAT22(uVar5,0x20));
  QString::arg(local_198,local_1a8,DAT_00222d80 + 0x221e50,0,0x20);
  QString::arg(local_188,local_198,DAT_00222d84 + 0x221e88,0,0x20);
  QString::arg(local_178,local_188,DAT_00222d88 + 0x221ebc,0,0x20);
  QString::arg(local_168,local_178,DAT_00222d8c + 0x221ef0,0,0x20);
  QString::arg(local_158,local_168,DAT_00222d90 + 0x221f24,0,0x20);
  QString::arg(local_148,local_158,DAT_00222d94 + 0x221f58,0,0x20);
  QString::arg(local_138,local_148,DAT_00222d98 + 0x221f8c,0,0x20);
  QString::arg(local_128,local_138,DAT_00222d9c + 0x221fc0,0,0x20);
  QString::arg(local_118,local_128,DAT_00222da0 + 0x221ff4,0,0x20);
  QString::arg(local_108,local_118,DAT_00222da4 + 0x222028,0,0x20);
  QString::arg(local_f8,local_108,DAT_00222da8 + 0x22205c,0,0x20);
  QString::arg(local_e8,local_f8,DAT_00222dac + 0x222090,0,0x20);
  QString::arg(local_d8,local_e8,DAT_00222db0 + 0x2220bc,0,0x20);
  QString::arg(local_c8,local_d8,DAT_00222db4 + 0x2220e8,0,0x20);
  QString::arg(local_b8,local_c8,DAT_00222db8 + 0x222114,0,0x20);
  QString::arg(local_a8,local_b8,DAT_00222dbc + 0x222140,0,0x20);
  QString::arg(local_98,local_a8,DAT_00222dc0 + 0x22216c,0,0x20);
  QString::arg(local_88,local_98,DAT_00222dc4 + 0x222198,0,0x20);
  QString::arg(&local_74,local_88,param_1 + 0xc,0,0x20);
  uVar5 = 0;
  QString::arg(&local_1b8,&local_74,param_3,param_3 >> 0x1f,0,10,0x20);
  if (*local_74 == 0) {
LAB_00222d3c:
    QArrayData::deallocate(local_74,2,4);
  }
  else if (*local_74 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_74;
      bVar1 = (bool)hasExclusiveAccess(local_74);
    } while (!bVar1);
    *local_74 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_00222d3c;
  }
  if (*local_88[0] == 0) {
LAB_00222b18:
    QArrayData::deallocate(local_88[0],2,4);
    iVar3 = *local_98[0];
    if (iVar3 != 0) goto LAB_00222244;
LAB_00222b34:
    QArrayData::deallocate(local_98[0],2,4);
    iVar3 = *local_a8[0];
    if (iVar3 == 0) goto LAB_00222b50;
LAB_00222284:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_a8[0];
        bVar1 = (bool)hasExclusiveAccess(local_a8[0]);
      } while (!bVar1);
      *local_a8[0] = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00222b50;
    }
    iVar3 = *local_b8[0];
    if (iVar3 != 0) goto LAB_002222c4;
LAB_00222b6c:
    QArrayData::deallocate(local_b8[0],2,4);
    iVar3 = *local_c8[0];
    if (iVar3 == 0) goto LAB_00222b88;
LAB_00222304:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_c8[0];
        bVar1 = (bool)hasExclusiveAccess(local_c8[0]);
      } while (!bVar1);
      *local_c8[0] = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00222b88;
    }
    iVar3 = *local_d8[0];
    if (iVar3 != 0) goto LAB_00222344;
LAB_00222ba4:
    QArrayData::deallocate(local_d8[0],2,4);
    iVar3 = *local_e8[0];
    if (iVar3 == 0) goto LAB_00222bc0;
LAB_00222384:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_e8[0];
        bVar1 = (bool)hasExclusiveAccess(local_e8[0]);
      } while (!bVar1);
      *local_e8[0] = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00222bc0;
    }
    iVar3 = *local_f8[0];
    if (iVar3 != 0) goto LAB_002223c4;
LAB_00222bdc:
    QArrayData::deallocate(local_f8[0],2,4);
    iVar3 = *local_108[0];
    if (iVar3 == 0) goto LAB_00222bf8;
LAB_00222404:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_108[0];
        bVar1 = (bool)hasExclusiveAccess(local_108[0]);
      } while (!bVar1);
      *local_108[0] = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00222bf8;
    }
    iVar3 = *local_118[0];
    if (iVar3 != 0) goto LAB_00222444;
LAB_00222c14:
    QArrayData::deallocate(local_118[0],2,4);
    iVar3 = *local_128[0];
    if (iVar3 == 0) goto LAB_00222c30;
LAB_00222484:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_128[0];
        bVar1 = (bool)hasExclusiveAccess(local_128[0]);
      } while (!bVar1);
      *local_128[0] = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00222c30;
    }
    iVar3 = *local_138[0];
    if (iVar3 != 0) goto LAB_002224c4;
LAB_00222c4c:
    QArrayData::deallocate(local_138[0],2,4);
    iVar3 = *local_148[0];
    if (iVar3 == 0) goto LAB_00222c68;
LAB_00222504:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_148[0];
        bVar1 = (bool)hasExclusiveAccess(local_148[0]);
      } while (!bVar1);
      *local_148[0] = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00222c68;
    }
    iVar3 = *local_158[0];
    if (iVar3 != 0) goto LAB_00222544;
LAB_00222c84:
    QArrayData::deallocate(local_158[0],2,4);
    iVar3 = *local_168[0];
    if (iVar3 == 0) goto LAB_00222ca0;
LAB_00222584:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_168[0];
        bVar1 = (bool)hasExclusiveAccess(local_168[0]);
      } while (!bVar1);
      *local_168[0] = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00222ca0;
    }
    iVar3 = *local_178[0];
    if (iVar3 != 0) goto LAB_002225c4;
LAB_00222cbc:
    QArrayData::deallocate(local_178[0],2,4);
    iVar3 = *local_188[0];
    if (iVar3 == 0) goto LAB_00222cd8;
LAB_00222604:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_188[0];
        bVar1 = (bool)hasExclusiveAccess(local_188[0]);
      } while (!bVar1);
      *local_188[0] = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00222cd8;
    }
    iVar3 = *local_198[0];
    if (iVar3 != 0) goto LAB_00222644;
LAB_00222cf4:
    QArrayData::deallocate(local_198[0],2,4);
    iVar3 = *local_1a8[0];
    if (iVar3 == 0) goto LAB_00222d10;
LAB_00222684:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_1a8[0];
        bVar1 = (bool)hasExclusiveAccess(local_1a8[0]);
      } while (!bVar1);
      *local_1a8[0] = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00222d10;
    }
    iVar3 = *local_1ac;
    if (iVar3 != 0) goto LAB_002226c4;
LAB_00222d2c:
    QArrayData::deallocate(local_1ac,2,4);
  }
  else {
    if (*local_88[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_88[0];
        bVar1 = (bool)hasExclusiveAccess(local_88[0]);
      } while (!bVar1);
      *local_88[0] = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00222b18;
    }
    iVar3 = *local_98[0];
    if (iVar3 == 0) goto LAB_00222b34;
LAB_00222244:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_98[0];
        bVar1 = (bool)hasExclusiveAccess(local_98[0]);
      } while (!bVar1);
      *local_98[0] = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00222b34;
    }
    iVar3 = *local_a8[0];
    if (iVar3 != 0) goto LAB_00222284;
LAB_00222b50:
    QArrayData::deallocate(local_a8[0],2,4);
    iVar3 = *local_b8[0];
    if (iVar3 == 0) goto LAB_00222b6c;
LAB_002222c4:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_b8[0];
        bVar1 = (bool)hasExclusiveAccess(local_b8[0]);
      } while (!bVar1);
      *local_b8[0] = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00222b6c;
    }
    iVar3 = *local_c8[0];
    if (iVar3 != 0) goto LAB_00222304;
LAB_00222b88:
    QArrayData::deallocate(local_c8[0],2,4);
    iVar3 = *local_d8[0];
    if (iVar3 == 0) goto LAB_00222ba4;
LAB_00222344:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_d8[0];
        bVar1 = (bool)hasExclusiveAccess(local_d8[0]);
      } while (!bVar1);
      *local_d8[0] = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00222ba4;
    }
    iVar3 = *local_e8[0];
    if (iVar3 != 0) goto LAB_00222384;
LAB_00222bc0:
    QArrayData::deallocate(local_e8[0],2,4);
    iVar3 = *local_f8[0];
    if (iVar3 == 0) goto LAB_00222bdc;
LAB_002223c4:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_f8[0];
        bVar1 = (bool)hasExclusiveAccess(local_f8[0]);
      } while (!bVar1);
      *local_f8[0] = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00222bdc;
    }
    iVar3 = *local_108[0];
    if (iVar3 != 0) goto LAB_00222404;
LAB_00222bf8:
    QArrayData::deallocate(local_108[0],2,4);
    iVar3 = *local_118[0];
    if (iVar3 == 0) goto LAB_00222c14;
LAB_00222444:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_118[0];
        bVar1 = (bool)hasExclusiveAccess(local_118[0]);
      } while (!bVar1);
      *local_118[0] = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00222c14;
    }
    iVar3 = *local_128[0];
    if (iVar3 != 0) goto LAB_00222484;
LAB_00222c30:
    QArrayData::deallocate(local_128[0],2,4);
    iVar3 = *local_138[0];
    if (iVar3 == 0) goto LAB_00222c4c;
LAB_002224c4:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_138[0];
        bVar1 = (bool)hasExclusiveAccess(local_138[0]);
      } while (!bVar1);
      *local_138[0] = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00222c4c;
    }
    iVar3 = *local_148[0];
    if (iVar3 != 0) goto LAB_00222504;
LAB_00222c68:
    QArrayData::deallocate(local_148[0],2,4);
    iVar3 = *local_158[0];
    if (iVar3 == 0) goto LAB_00222c84;
LAB_00222544:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_158[0];
        bVar1 = (bool)hasExclusiveAccess(local_158[0]);
      } while (!bVar1);
      *local_158[0] = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00222c84;
    }
    iVar3 = *local_168[0];
    if (iVar3 != 0) goto LAB_00222584;
LAB_00222ca0:
    QArrayData::deallocate(local_168[0],2,4);
    iVar3 = *local_178[0];
    if (iVar3 == 0) goto LAB_00222cbc;
LAB_002225c4:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_178[0];
        bVar1 = (bool)hasExclusiveAccess(local_178[0]);
      } while (!bVar1);
      *local_178[0] = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00222cbc;
    }
    iVar3 = *local_188[0];
    if (iVar3 != 0) goto LAB_00222604;
LAB_00222cd8:
    QArrayData::deallocate(local_188[0],2,4);
    iVar3 = *local_198[0];
    if (iVar3 == 0) goto LAB_00222cf4;
LAB_00222644:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_198[0];
        bVar1 = (bool)hasExclusiveAccess(local_198[0]);
      } while (!bVar1);
      *local_198[0] = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00222cf4;
    }
    iVar3 = *local_1a8[0];
    if (iVar3 != 0) goto LAB_00222684;
LAB_00222d10:
    QArrayData::deallocate(local_1a8[0],2,4);
    iVar3 = *local_1ac;
    if (iVar3 == 0) goto LAB_00222d2c;
LAB_002226c4:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_1ac;
        bVar1 = (bool)hasExclusiveAccess(local_1ac);
      } while (!bVar1);
      *local_1ac = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00222d2c;
    }
  }
  local_74 = *(int **)(iVar4 + 0x221df0 + DAT_00222dc8);
  QSqlDatabase::QSqlDatabase(auStack_1b0);
  QSqlQuery::QSqlQuery(auStack_1b4,&local_74,auStack_1b0);
  QSqlDatabase::~QSqlDatabase(auStack_1b0);
  if (*local_74 == 0) {
LAB_00222d64:
    QArrayData::deallocate(local_74,2,4);
  }
  else if (*local_74 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_74;
      bVar1 = (bool)hasExclusiveAccess(local_74);
    } while (!bVar1);
    *local_74 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_00222d64;
  }
  iVar4 = QSqlQuery::exec(auStack_1b4,&local_1b8);
  if (iVar4 == 0) {
    local_a8[0] = *(int **)(DAT_00222dcc + 0x222df0);
    if (1 < *local_a8[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_a8[0]);
      } while (!bVar1);
      *local_a8[0] = *local_a8[0] + 1;
      DataMemoryBarrier(0xf);
    }
    local_98[0] = (int *)QString::fromAscii_helper(DAT_00222dd0 + 0x222e8c,0x12);
    LOG::LOG(&local_74,local_a8,local_98);
    local_88[0] = (int *)QString::fromAscii_helper(DAT_00222dd4 + 0x222e50,0x1c);
    QString::arg(&local_1ac,local_88,param_1 + 0xc,0,CONCAT22(uVar5,0x20));
    LOG::error(&local_74,&local_1ac);
    if (*local_1ac == 0) {
LAB_00223010:
      QArrayData::deallocate(local_1ac,2,4);
      iVar4 = *local_88[0];
      if (iVar4 != 0) goto LAB_00222ed0;
LAB_0022302c:
      QArrayData::deallocate(local_88[0],2,4);
      iVar4 = *local_70;
      if (iVar4 == 0) goto LAB_00223048;
LAB_00222f10:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_70;
          bVar1 = (bool)hasExclusiveAccess(local_70);
        } while (!bVar1);
        *local_70 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00223048;
      }
      iVar4 = *local_74;
      if (iVar4 != 0) goto LAB_00222f50;
LAB_00223064:
      QArrayData::deallocate(local_74,2,4);
      iVar4 = *local_98[0];
      if (iVar4 == 0) goto LAB_00223080;
LAB_00222f90:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_98[0];
          bVar1 = (bool)hasExclusiveAccess(local_98[0]);
        } while (!bVar1);
        *local_98[0] = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00223080;
      }
    }
    else {
      if (*local_1ac != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_1ac;
          bVar1 = (bool)hasExclusiveAccess(local_1ac);
        } while (!bVar1);
        *local_1ac = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00223010;
      }
      iVar4 = *local_88[0];
      if (iVar4 == 0) goto LAB_0022302c;
LAB_00222ed0:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_88[0];
          bVar1 = (bool)hasExclusiveAccess(local_88[0]);
        } while (!bVar1);
        *local_88[0] = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_0022302c;
      }
      iVar4 = *local_70;
      if (iVar4 != 0) goto LAB_00222f10;
LAB_00223048:
      QArrayData::deallocate(local_70,2,4);
      iVar4 = *local_74;
      if (iVar4 == 0) goto LAB_00223064;
LAB_00222f50:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_74;
          bVar1 = (bool)hasExclusiveAccess(local_74);
        } while (!bVar1);
        *local_74 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00223064;
      }
      iVar4 = *local_98[0];
      if (iVar4 != 0) goto LAB_00222f90;
LAB_00223080:
      QArrayData::deallocate(local_98[0],2,4);
    }
    bVar1 = false;
    if (*local_a8[0] == 0) {
LAB_00223000:
      QArrayData::deallocate(local_a8[0],2,4);
    }
    else if (*local_a8[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_a8[0];
        bVar2 = (bool)hasExclusiveAccess(local_a8[0]);
      } while (!bVar2);
      *local_a8[0] = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00223000;
    }
  }
  else {
    while (iVar4 = QSqlQuery::next(auStack_1b4), iVar4 != 0) {
      QSqlQuery::value(local_1a8,auStack_1b4,0);
      local_74 = (int *)QVariant::toInt(local_1a8,0);
      QVariant::~QVariant(local_1a8);
      QSqlQuery::value(local_198,auStack_1b4,1);
      local_70 = (int *)QVariant::toInt(local_198,0);
      QVariant::~QVariant(local_198);
      QSqlQuery::value(local_188,auStack_1b4,2);
      local_6c = QVariant::toInt(local_188,0);
      QVariant::~QVariant(local_188);
      QSqlQuery::value(local_178,auStack_1b4,3);
      local_68 = QVariant::toFloat(local_178,0);
      QVariant::~QVariant(local_178);
      QSqlQuery::value(local_168,auStack_1b4,4);
      local_60 = QVariant::toFloat(local_168,0);
      QVariant::~QVariant(local_168);
      QSqlQuery::value(local_158,auStack_1b4,5);
      local_58 = QVariant::toFloat(local_158,0);
      QVariant::~QVariant(local_158);
      QSqlQuery::value(local_148,auStack_1b4,6);
      local_50 = QVariant::toFloat(local_148,0);
      QVariant::~QVariant(local_148);
      QSqlQuery::value(local_138,auStack_1b4,7);
      local_48 = QVariant::toFloat(local_138,0);
      QVariant::~QVariant(local_138);
      QSqlQuery::value(local_128,auStack_1b4,8);
      local_40 = QVariant::toFloat(local_128,0);
      QVariant::~QVariant(local_128);
      QSqlQuery::value(local_118,auStack_1b4,9);
      local_64 = QVariant::toInt(local_118,0);
      QVariant::~QVariant(local_118);
      QSqlQuery::value(local_108,auStack_1b4,10);
      local_5c = QVariant::toInt(local_108,0);
      QVariant::~QVariant(local_108);
      QSqlQuery::value(local_f8,auStack_1b4,0xb);
      local_54 = QVariant::toInt(local_f8,0);
      QVariant::~QVariant(local_f8);
      QSqlQuery::value(local_e8,auStack_1b4,0xc);
      local_4c = QVariant::toInt(local_e8,0);
      QVariant::~QVariant(local_e8);
      QSqlQuery::value(local_d8,auStack_1b4,0xd);
      local_44 = QVariant::toInt(local_d8,0);
      QVariant::~QVariant(local_d8);
      QSqlQuery::value(local_c8,auStack_1b4,0xe);
      local_3c = QVariant::toInt(local_c8,0);
      QVariant::~QVariant(local_c8);
      QSqlQuery::value(local_b8,auStack_1b4,0xf);
      local_38 = QVariant::toInt(local_b8,0);
      QVariant::~QVariant(local_b8);
      QSqlQuery::value(local_a8,auStack_1b4,0x10);
      local_34 = QVariant::toInt(local_a8,0);
      QVariant::~QVariant(local_a8);
      QSqlQuery::value(local_98,auStack_1b4,0x11);
      local_30 = QVariant::toInt(local_98,0);
      QVariant::~QVariant(local_98);
      QSqlQuery::value(local_88,auStack_1b4,0x12);
      local_2c = QVariant::toInt(local_88,0);
      QVariant::~QVariant(local_88);
      QList<cacheDataInfo>::append(param_2,&local_74);
    }
    bVar1 = *(int *)(*param_2 + 0xc) - *(int *)(*param_2 + 8) <= param_3;
  }
  QSqlQuery::~QSqlQuery(auStack_1b4);
  if (*local_1b8 == 0) {
LAB_00222d4c:
    QArrayData::deallocate(local_1b8,2,4);
    return bVar1;
  }
  if (*local_1b8 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_1b8;
      bVar2 = (bool)hasExclusiveAccess(local_1b8);
    } while (!bVar2);
    *local_1b8 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_00222d4c;
  }
  return bVar1;
}

// 0x002a10a8  TableCacheData::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void TableCacheData::qt_static_metacall(void)

{
  return;
}

// 0x002a10ac  TableCacheData::metaObject() const
undefined4 TableCacheData::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_002a10d4 + 0x2a10c0 + DAT_002a10d8);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x002a10dc  TableCacheData::qt_metacast(char const*)
undefined4
TableCacheData::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_002a1128 + 0x2a1110));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x002a112c  TableCacheData::qt_metacall(QMetaObject::Call, int, void**)
void TableCacheData::qt_metacall(void)

{
  (*(code *)PTR__ZN7QObject11qt_metacallEN11QMetaObject4CallEiPPv_003f564c)();
  return;
}

// 0x002a1130  TableCacheData::~TableCacheData()
int * TableCacheData::~TableCacheData(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)param_1[3];
  *param_1 = *(int *)(DAT_002a11b0 + 0x2a1140 + DAT_002a11b4) + 8;
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_002a1190;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_002a1190;
    piVar2 = (int *)param_1[3];
  }
  QArrayData::deallocate(piVar2,2,4);
LAB_002a1190:
  QObject::~QObject(param_1);
  return param_1;
}

// 0x002a11b8  TableCacheData::~TableCacheData()
int * TableCacheData::~TableCacheData(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)param_1[3];
  *param_1 = *(int *)(DAT_002a1240 + 0x2a11c8 + DAT_002a1244) + 8;
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_002a1218;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_002a1218;
    piVar2 = (int *)param_1[3];
  }
  QArrayData::deallocate(piVar2,2,4);
LAB_002a1218:
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}
