// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x0013a058  CO2SCD30::CO2SCD30(QObject*)
int * CO2SCD30::CO2SCD30(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = DAT_0013a09c;
  CO2API::CO2API();
  iVar1 = DAT_0013a0a4;
  *param_1 = *(int *)(iVar2 + 0x13a078 + DAT_0013a0a0) + 8;
  iVar2 = *(int *)(iVar2 + 0x13a078 + iVar1);
  param_1[5] = iVar2;
  param_1[6] = iVar2;
  param_1[7] = iVar2;
  return param_1;
}

// 0x0013a0a8  CO2SCD30::startWork()
undefined4 CO2SCD30::startWork(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *local_24;
  int *local_20;
  int *local_1c;

  iVar2 = DAT_0013a3e4 + 0x13a0d0;
  local_24 = (int *)QString::fromAscii_helper(DAT_0013a3e0 + 0x13a0c8,0xb);
  QString::arg(&local_20,&local_24,DAT_0013a3e8 + 0x13a0f0,0,0x20);
  piVar3 = *(int **)(iVar2 + DAT_0013a3ec);
  if (local_20 == piVar3) {
    iVar2 = 0;
  }
  else {
    iVar2 = (int)local_20 + local_20[3];
  }
  QString::toLocal8Bit_helper(&local_1c,iVar2,local_20[1]);
  system((char *)((int)local_1c + local_1c[3]));
  if (*local_1c == 0) {
LAB_0013a3a0:
    QArrayData::deallocate(local_1c,1,4);
  }
  else if (*local_1c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_1c;
      bVar1 = (bool)hasExclusiveAccess(local_1c);
    } while (!bVar1);
    *local_1c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_0013a3a0;
  }
  if (*local_20 == 0) {
LAB_0013a390:
    QArrayData::deallocate(local_20,2,4);
  }
  else if (*local_20 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_20;
      bVar1 = (bool)hasExclusiveAccess(local_20);
    } while (!bVar1);
    *local_20 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_0013a390;
  }
  if (*local_24 == 0) {
LAB_0013a380:
    QArrayData::deallocate(local_24,2,4);
  }
  else if (*local_24 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_24;
      bVar1 = (bool)hasExclusiveAccess(local_24);
    } while (!bVar1);
    *local_24 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_0013a380;
  }
  local_24 = (int *)QString::fromAscii_helper(DAT_0013a3f0 + 0x13a204,0xb);
  QString::arg(&local_20,&local_24,DAT_0013a3f4 + 0x13a220,0,0x20);
  if (local_20 == piVar3) {
    iVar2 = 0;
  }
  else {
    iVar2 = (int)local_20 + local_20[3];
  }
  QString::toLocal8Bit_helper(&local_1c,iVar2,local_20[1]);
  system((char *)((int)local_1c + local_1c[3]));
  if (*local_1c == 0) {
LAB_0013a338:
    QArrayData::deallocate(local_1c,1,4);
    iVar2 = *local_20;
    if (iVar2 != 0) goto LAB_0013a2ac;
LAB_0013a354:
    QArrayData::deallocate(local_20,2,4);
    iVar2 = *local_24;
  }
  else {
    if (*local_1c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_1c;
        bVar1 = (bool)hasExclusiveAccess(local_1c);
      } while (!bVar1);
      *local_1c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0013a338;
    }
    iVar2 = *local_20;
    if (iVar2 == 0) goto LAB_0013a354;
LAB_0013a2ac:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_20;
        bVar1 = (bool)hasExclusiveAccess(local_20);
      } while (!bVar1);
      *local_20 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0013a354;
    }
    iVar2 = *local_24;
  }
  if (iVar2 != 0) {
    if (iVar2 == -1) goto LAB_0013a31c;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_24;
      bVar1 = (bool)hasExclusiveAccess(local_24);
    } while (!bVar1);
    *local_24 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_0013a31c;
  }
  QArrayData::deallocate(local_24,2,4);
LAB_0013a31c:
  (**(code **)(*param_1 + 0x5c))(param_1);
  return 1;
}

// 0x0013a3f8  CO2SCD30::isAvailable()
undefined4 CO2SCD30::isAvailable(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int local_50;
  int *local_4c;
  int *local_48 [2];
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;

  local_50 = *(int *)(DAT_0013ad30 + 0x13a408 + DAT_0013ad34);
  QList<QString>::append(&local_50,DAT_0013ad38 + 0x13a5d8);
  QList<QString>::append(&local_50,DAT_0013ad3c + 0x13a5fc);
  QList<QString>::append(&local_50,DAT_0013ad40 + 0x13a614);
  QList<QString>::append(&local_50,DAT_0013ad44 + 0x13a62c);
  QList<QString>::append(&local_50,DAT_0013ad48 + 0x13a478);
  QList<QString>::append(&local_50,DAT_0013ad4c + 0x13a48c);
  QList<QString>::append(&local_50,DAT_0013ad50 + 0x13a658);
  QList<QString>::append(&local_50,DAT_0013ad54 + 0x13a684);
  QList<QString>::append(&local_50,DAT_0013ad58 + 0x13a694);
  iVar2 = *(int *)(local_50 + 8);
  if (0 < *(int *)(local_50 + 0xc) - iVar2) {
    iVar3 = 0;
    do {
      QFile::QFile(local_48,local_50 + (iVar3 + iVar2 + 4) * 4);
      iVar2 = QFile::exists(local_48);
      QFile::~QFile(local_48);
      if (iVar2 == 0) {
        local_48[0] = *(int **)(DAT_0013ad5c + 0x13a6f4);
        if (1 < *local_48[0] + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(local_48[0]);
          } while (!bVar1);
          *local_48[0] = *local_48[0] + 1;
          DataMemoryBarrier(0xf);
        }
        local_38 = (int *)QString::fromAscii_helper(DAT_0013ad60 + 0x13a584,0xb);
        LOG::LOG(&local_40,local_48,&local_38);
        local_30 = (int *)QString::fromAscii_helper(DAT_0013ad64 + 0x13a5b0,0x11);
        QString::arg
                  (&local_4c,&local_30,local_50 + (iVar3 + *(int *)(local_50 + 8) + 4) * 4,0,0x20);
        LOG::error(&local_40,&local_4c);
        if (*local_4c == 0) {
LAB_0013ac6c:
          QArrayData::deallocate(local_4c,2,4);
        }
        else if (*local_4c != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar2 = *local_4c;
            bVar1 = (bool)hasExclusiveAccess(local_4c);
          } while (!bVar1);
          *local_4c = iVar2 + -1;
          DataMemoryBarrier(0xf);
          if (iVar2 + -1 == 0) goto LAB_0013ac6c;
        }
        if (*local_30 == 0) {
LAB_0013abac:
          QArrayData::deallocate(local_30,2,4);
          iVar2 = *local_3c;
          if (iVar2 != 0) goto LAB_0013a684;
LAB_0013abc8:
          QArrayData::deallocate(local_3c,2,4);
          iVar2 = *local_40;
          if (iVar2 == 0) goto LAB_0013abe4;
LAB_0013a6c4:
          if (iVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar2 = *local_40;
              bVar1 = (bool)hasExclusiveAccess(local_40);
            } while (!bVar1);
            *local_40 = iVar2 + -1;
            DataMemoryBarrier(0xf);
            if (iVar2 + -1 == 0) goto LAB_0013abe4;
          }
          iVar2 = *local_38;
          if (iVar2 != 0) goto LAB_0013a704;
LAB_0013ac00:
          QArrayData::deallocate(local_38,2,4);
          iVar2 = *local_48[0];
          if (iVar2 == 0) goto LAB_0013ac1c;
LAB_0013a744:
          if (iVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar2 = *local_48[0];
              bVar1 = (bool)hasExclusiveAccess(local_48[0]);
            } while (!bVar1);
            *local_48[0] = iVar2 + -1;
            DataMemoryBarrier(0xf);
            if (iVar2 + -1 == 0) goto LAB_0013ac1c;
          }
        }
        else {
          if (*local_30 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar2 = *local_30;
              bVar1 = (bool)hasExclusiveAccess(local_30);
            } while (!bVar1);
            *local_30 = iVar2 + -1;
            DataMemoryBarrier(0xf);
            if (iVar2 + -1 == 0) goto LAB_0013abac;
          }
          iVar2 = *local_3c;
          if (iVar2 == 0) goto LAB_0013abc8;
LAB_0013a684:
          if (iVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar2 = *local_3c;
              bVar1 = (bool)hasExclusiveAccess(local_3c);
            } while (!bVar1);
            *local_3c = iVar2 + -1;
            DataMemoryBarrier(0xf);
            if (iVar2 + -1 == 0) goto LAB_0013abc8;
          }
          iVar2 = *local_40;
          if (iVar2 != 0) goto LAB_0013a6c4;
LAB_0013abe4:
          QArrayData::deallocate(local_40,2,4);
          iVar2 = *local_38;
          if (iVar2 == 0) goto LAB_0013ac00;
LAB_0013a704:
          if (iVar2 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar2 = *local_38;
              bVar1 = (bool)hasExclusiveAccess(local_38);
            } while (!bVar1);
            *local_38 = iVar2 + -1;
            DataMemoryBarrier(0xf);
            if (iVar2 + -1 == 0) goto LAB_0013ac00;
          }
          iVar2 = *local_48[0];
          if (iVar2 != 0) goto LAB_0013a744;
LAB_0013ac1c:
          QArrayData::deallocate(local_48[0],2,4);
        }
        local_48[0] = *(int **)(DAT_0013ad68 + 0x13a930);
        if (1 < *local_48[0] + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(local_48[0]);
          } while (!bVar1);
          *local_48[0] = *local_48[0] + 1;
          DataMemoryBarrier(0xf);
        }
        local_40 = (int *)QString::fromAscii_helper(DAT_0013ad6c + 0x13a7c0,0xb);
        LOG::LOG(&local_38,local_48,&local_40);
        local_30 = (int *)QString::fromAscii_helper(DAT_0013ad70 + 0x13a7e4,0x1f);
        LOG::debug(&local_38,&local_30);
        if (*local_30 == 0) {
LAB_0013ac5c:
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
          if (iVar2 + -1 == 0) goto LAB_0013ac5c;
        }
        if (*local_34 == 0) {
LAB_0013ac4c:
          QArrayData::deallocate(local_34,2,4);
        }
        else if (*local_34 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar2 = *local_34;
            bVar1 = (bool)hasExclusiveAccess(local_34);
          } while (!bVar1);
          *local_34 = iVar2 + -1;
          DataMemoryBarrier(0xf);
          if (iVar2 + -1 == 0) goto LAB_0013ac4c;
        }
        if (*local_38 == 0) {
LAB_0013ac3c:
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
          if (iVar2 + -1 == 0) goto LAB_0013ac3c;
        }
        if (*local_40 == 0) {
LAB_0013ac2c:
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
          if (iVar2 + -1 == 0) goto LAB_0013ac2c;
        }
        uVar4 = 0;
        if (*local_48[0] != 0) {
          if (*local_48[0] == -1) goto LAB_0013ab18;
          DataMemoryBarrier(0xf);
          do {
            iVar2 = *local_48[0];
            bVar1 = (bool)hasExclusiveAccess(local_48[0]);
          } while (!bVar1);
          *local_48[0] = iVar2 + -1;
          DataMemoryBarrier(0xf);
          if (iVar2 + -1 != 0) goto LAB_0013ab18;
        }
        QArrayData::deallocate(local_48[0],2,4);
        goto LAB_0013ab18;
      }
      iVar3 = iVar3 + 1;
      iVar2 = *(int *)(local_50 + 8);
    } while (iVar3 < *(int *)(local_50 + 0xc) - iVar2);
  }
  local_48[0] = *(int **)(DAT_0013ad74 + 0x13ab04);
  if (1 < *local_48[0] + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_48[0]);
    } while (!bVar1);
    *local_48[0] = *local_48[0] + 1;
    DataMemoryBarrier(0xf);
  }
  local_40 = (int *)QString::fromAscii_helper(DAT_0013ad78 + 0x13a994,0xb);
  LOG::LOG(&local_30,local_48,&local_40);
  local_38 = (int *)QString::fromAscii_helper(DAT_0013ad7c + 0x13a9c0,0x1f);
  LOG::debug(&local_30,&local_38);
  if (*local_38 == 0) {
LAB_0013ab2c:
    QArrayData::deallocate(local_38,2,4);
    iVar2 = *local_2c;
    if (iVar2 != 0) goto LAB_0013aa24;
LAB_0013ab48:
    QArrayData::deallocate(local_2c,2,4);
    iVar2 = *local_30;
    if (iVar2 == 0) goto LAB_0013ab64;
LAB_0013aa64:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0013ab64;
    }
    iVar2 = *local_40;
    if (iVar2 != 0) goto LAB_0013aaa4;
LAB_0013ab80:
    QArrayData::deallocate(local_40,2,4);
    iVar2 = *local_48[0];
  }
  else {
    if (*local_38 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0013ab2c;
    }
    iVar2 = *local_2c;
    if (iVar2 == 0) goto LAB_0013ab48;
LAB_0013aa24:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0013ab48;
    }
    iVar2 = *local_30;
    if (iVar2 != 0) goto LAB_0013aa64;
LAB_0013ab64:
    QArrayData::deallocate(local_30,2,4);
    iVar2 = *local_40;
    if (iVar2 == 0) goto LAB_0013ab80;
LAB_0013aaa4:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0013ab80;
    }
    iVar2 = *local_48[0];
  }
  if (iVar2 != 0) {
    if (iVar2 == -1) goto LAB_0013ab14;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_48[0];
      bVar1 = (bool)hasExclusiveAccess(local_48[0]);
    } while (!bVar1);
    *local_48[0] = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_0013ab14;
  }
  QArrayData::deallocate(local_48[0],2,4);
LAB_0013ab14:
  uVar4 = 1;
LAB_0013ab18:
  QList<QString>::~QList(&local_50);
  return uVar4;
}

// 0x0013ad80  CO2SCD30::ascOn(bool)
int CO2SCD30::ascOn(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;

  local_40 = *(int **)(DAT_0013b7a0 + 0x13af44);
  iVar3 = DAT_0013b7a4 + 0x13ada4;
  if (1 < *local_40 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar1);
    *local_40 = *local_40 + 1;
    DataMemoryBarrier(0xf);
  }
  local_3c = (int *)QString::fromAscii_helper(DAT_0013b7a8 + 0x13adf0,5);
  LOG::LOG(&local_30,&local_40,&local_3c);
  local_38 = (int *)QString::fromAscii_helper(DAT_0013b7ac + 0x13ae14,0x16);
  QString::arg(&local_34,&local_38,param_2,0,0,10,0x20);
  LOG::debug(&local_30,&local_34);
  if (*local_34 == 0) {
LAB_0013b5cc:
    QArrayData::deallocate(local_34,2,4);
  }
  else if (*local_34 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_34;
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_0013b5cc;
  }
  if (*local_38 == 0) {
LAB_0013b54c:
    QArrayData::deallocate(local_38,2,4);
    iVar2 = *local_2c;
    if (iVar2 != 0) goto LAB_0013aee8;
LAB_0013b568:
    QArrayData::deallocate(local_2c,2,4);
    iVar2 = *local_30;
    if (iVar2 == 0) goto LAB_0013b584;
LAB_0013af28:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0013b584;
    }
    iVar2 = *local_3c;
    if (iVar2 != 0) goto LAB_0013af68;
LAB_0013b5a0:
    QArrayData::deallocate(local_3c,2,4);
    iVar2 = *local_40;
    if (iVar2 == 0) goto LAB_0013b5bc;
LAB_0013afa8:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0013b5bc;
    }
  }
  else {
    if (*local_38 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0013b54c;
    }
    iVar2 = *local_2c;
    if (iVar2 == 0) goto LAB_0013b568;
LAB_0013aee8:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0013b568;
    }
    iVar2 = *local_30;
    if (iVar2 != 0) goto LAB_0013af28;
LAB_0013b584:
    QArrayData::deallocate(local_30,2,4);
    iVar2 = *local_3c;
    if (iVar2 == 0) goto LAB_0013b5a0;
LAB_0013af68:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_3c;
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0013b5a0;
    }
    iVar2 = *local_40;
    if (iVar2 != 0) goto LAB_0013afa8;
LAB_0013b5bc:
    QArrayData::deallocate(local_40,2,4);
  }
  QFile::QFile(&local_30,DAT_0013b7b0 + 0x13b1b4);
  iVar2 = QFile::exists(&local_30);
  QFile::~QFile(&local_30);
  if (iVar2 == 0) {
    local_3c = *(int **)(DAT_0013b7cc + 0x13b52c);
    if (1 < *local_3c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = *local_3c + 1;
      DataMemoryBarrier(0xf);
    }
    local_38 = (int *)QString::fromAscii_helper(DAT_0013b7d0 + 0x13b3cc,5);
    LOG::LOG(&local_30,&local_3c,&local_38);
    local_34 = (int *)QString::fromAscii_helper(DAT_0013b7d4 + 0x13b3e4,0x15);
    LOG::error(&local_30,&local_34);
    if (*local_34 == 0) {
LAB_0013b5dc:
      QArrayData::deallocate(local_34,2,4);
      iVar3 = *local_2c;
      if (iVar3 != 0) goto LAB_0013b444;
LAB_0013b5f8:
      QArrayData::deallocate(local_2c,2,4);
      iVar3 = *local_30;
      if (iVar3 == 0) goto LAB_0013b614;
LAB_0013b484:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0013b614;
      }
      iVar3 = *local_38;
      if (iVar3 != 0) goto LAB_0013b4c4;
LAB_0013b630:
      QArrayData::deallocate(local_38,2,4);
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
        if (iVar3 + -1 == 0) goto LAB_0013b5dc;
      }
      iVar3 = *local_2c;
      if (iVar3 == 0) goto LAB_0013b5f8;
LAB_0013b444:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_2c;
          bVar1 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar1);
        *local_2c = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0013b5f8;
      }
      iVar3 = *local_30;
      if (iVar3 != 0) goto LAB_0013b484;
LAB_0013b614:
      QArrayData::deallocate(local_30,2,4);
      iVar3 = *local_38;
      if (iVar3 == 0) goto LAB_0013b630;
LAB_0013b4c4:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0013b630;
      }
    }
    if (*local_3c == 0) goto LAB_0013b534;
    if (*local_3c == -1) {
      return 0;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_3c + -1;
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = iVar3;
    DataMemoryBarrier(0xf);
  }
  else {
    local_3c = (int *)QString::fromAscii_helper(DAT_0013b7b4 + 0x13b018,0xc);
    uVar4 = 0;
    QString::arg(&local_38,&local_3c,param_2,0,0,10,0x20);
    QString::arg(&local_34,&local_38,DAT_0013b7b8 + 0x13b228,0,CONCAT22(uVar4,0x20))
    ;
    if (local_34 == *(int **)(iVar3 + DAT_0013b7bc)) {
      iVar3 = 0;
    }
    else {
      iVar3 = (int)local_34 + local_34[3];
    }
    QString::toLocal8Bit_helper(&local_30,iVar3,local_34[1]);
    system((char *)((int)local_30 + local_30[3]));
    if (*local_30 == 0) {
LAB_0013b640:
      QArrayData::deallocate(local_30,1,4);
      iVar3 = *local_34;
      if (iVar3 != 0) goto LAB_0013b0f0;
LAB_0013b65c:
      QArrayData::deallocate(local_34,2,4);
      iVar3 = *local_38;
      if (iVar3 == 0) goto LAB_0013b678;
LAB_0013b130:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0013b678;
      }
      iVar3 = *local_3c;
      if (iVar3 != 0) goto LAB_0013b170;
LAB_0013b694:
      QArrayData::deallocate(local_3c,2,4);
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
        if (iVar3 + -1 == 0) goto LAB_0013b640;
      }
      iVar3 = *local_34;
      if (iVar3 == 0) goto LAB_0013b65c;
LAB_0013b0f0:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_34;
          bVar1 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar1);
        *local_34 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0013b65c;
      }
      iVar3 = *local_38;
      if (iVar3 != 0) goto LAB_0013b130;
LAB_0013b678:
      QArrayData::deallocate(local_38,2,4);
      iVar3 = *local_3c;
      if (iVar3 == 0) goto LAB_0013b694;
LAB_0013b170:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_3c;
          bVar1 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar1);
        *local_3c = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0013b694;
      }
    }
    local_3c = *(int **)(DAT_0013b7c0 + 0x13b35c);
    if (1 < *local_3c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = *local_3c + 1;
      DataMemoryBarrier(0xf);
    }
    local_38 = (int *)QString::fromAscii_helper(DAT_0013b7c4 + 0x13b1fc,5);
    LOG::LOG(&local_30,&local_3c,&local_38);
    local_34 = (int *)QString::fromAscii_helper(DAT_0013b7c8 + 0x13b214,0x15);
    LOG::debug(&local_30,&local_34);
    if (*local_34 == 0) {
LAB_0013b6d4:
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
      if (iVar3 + -1 == 0) goto LAB_0013b6d4;
    }
    if (*local_2c == 0) {
LAB_0013b6c4:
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
      if (iVar3 + -1 == 0) goto LAB_0013b6c4;
    }
    if (*local_30 == 0) {
LAB_0013b6b4:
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
      if (iVar3 + -1 == 0) goto LAB_0013b6b4;
    }
    if (*local_38 == 0) {
LAB_0013b6a4:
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
      if (iVar3 + -1 == 0) goto LAB_0013b6a4;
    }
    if (*local_3c == 0) goto LAB_0013b534;
    if (*local_3c == -1) {
      return iVar2;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_3c + -1;
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = iVar3;
    DataMemoryBarrier(0xf);
  }
  if (iVar3 != 0) {
    return iVar2;
  }
LAB_0013b534:
  QArrayData::deallocate(local_3c,2,4);
  return iVar2;
}

// 0x0013b7d8  CO2SCD30::powerOn()
int CO2SCD30::powerOn(void)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;

  local_34 = *(int **)(DAT_0013be90 + 0x13b99c);
  iVar4 = DAT_0013be94 + 0x13b7f8;
  if (1 < *local_34 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = *local_34 + 1;
    DataMemoryBarrier(0xf);
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_0013be98 + 0x13b84c,7);
  LOG::LOG(&local_28,&local_34,&local_30);
  local_2c = (int *)QString::fromAscii_helper(DAT_0013be9c + 0x13b868,0xc);
  LOG::debug(&local_28,&local_2c);
  if (*local_2c == 0) {
LAB_0013bd04:
    QArrayData::deallocate(local_2c,2,4);
    iVar3 = *local_24;
    if (iVar3 != 0) goto LAB_0013b8cc;
LAB_0013bd20:
    QArrayData::deallocate(local_24,2,4);
    iVar3 = *local_28;
    if (iVar3 == 0) goto LAB_0013bd3c;
LAB_0013b90c:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_28;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0013bd3c;
    }
    iVar3 = *local_30;
    if (iVar3 != 0) goto LAB_0013b94c;
LAB_0013bd58:
    QArrayData::deallocate(local_30,2,4);
    iVar3 = *local_34;
    if (iVar3 == 0) goto LAB_0013bd74;
LAB_0013b98c:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0013bd74;
    }
  }
  else {
    if (*local_2c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0013bd04;
    }
    iVar3 = *local_24;
    if (iVar3 == 0) goto LAB_0013bd20;
LAB_0013b8cc:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_24;
        bVar1 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar1);
      *local_24 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0013bd20;
    }
    iVar3 = *local_28;
    if (iVar3 != 0) goto LAB_0013b90c;
LAB_0013bd3c:
    QArrayData::deallocate(local_28,2,4);
    iVar3 = *local_30;
    if (iVar3 == 0) goto LAB_0013bd58;
LAB_0013b94c:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0013bd58;
    }
    iVar3 = *local_34;
    if (iVar3 != 0) goto LAB_0013b98c;
LAB_0013bd74:
    QArrayData::deallocate(local_34,2,4);
  }
  QFile::QFile(&local_28,DAT_0013bea0 + 0x13bba4);
  iVar3 = QFile::exists(&local_28);
  QFile::~QFile(&local_28);
  if (iVar3 == 0) {
    local_34 = *(int **)(DAT_0013beb0 + 0x13bce4);
    if (1 < *local_34 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = *local_34 + 1;
      DataMemoryBarrier(0xf);
    }
    local_30 = (int *)QString::fromAscii_helper(DAT_0013beb4 + 0x13bb8c,7);
    LOG::LOG(&local_28,&local_34,&local_30);
    local_2c = (int *)QString::fromAscii_helper(DAT_0013beb8 + 0x13bb9c,0x12);
    LOG::error(&local_28,&local_2c);
    if (*local_2c == 0) {
LAB_0013bd84:
      QArrayData::deallocate(local_2c,2,4);
      iVar4 = *local_24;
      if (iVar4 != 0) goto LAB_0013bbfc;
LAB_0013bda0:
      QArrayData::deallocate(local_24,2,4);
      iVar4 = *local_28;
      if (iVar4 == 0) goto LAB_0013bdbc;
LAB_0013bc3c:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_28;
          bVar1 = (bool)hasExclusiveAccess(local_28);
        } while (!bVar1);
        *local_28 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_0013bdbc;
      }
      iVar4 = *local_30;
      if (iVar4 != 0) goto LAB_0013bc7c;
LAB_0013bdd8:
      QArrayData::deallocate(local_30,2,4);
    }
    else {
      if (*local_2c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_2c;
          bVar1 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar1);
        *local_2c = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_0013bd84;
      }
      iVar4 = *local_24;
      if (iVar4 == 0) goto LAB_0013bda0;
LAB_0013bbfc:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_24;
          bVar1 = (bool)hasExclusiveAccess(local_24);
        } while (!bVar1);
        *local_24 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_0013bda0;
      }
      iVar4 = *local_28;
      if (iVar4 != 0) goto LAB_0013bc3c;
LAB_0013bdbc:
      QArrayData::deallocate(local_28,2,4);
      iVar4 = *local_30;
      if (iVar4 == 0) goto LAB_0013bdd8;
LAB_0013bc7c:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_0013bdd8;
      }
    }
    piVar2 = local_34;
    if (*local_34 != 0) {
      if (*local_34 == -1) {
        return 0;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 != 0) {
        return 0;
      }
    }
    goto LAB_0013bcec;
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_0013bea4 + 0x13b9fc,0x13);
  QString::arg(&local_2c,&local_30,DAT_0013bea8 + 0x13bbec,0,0x20);
  if (local_2c == *(int **)(iVar4 + DAT_0013beac)) {
    iVar4 = 0;
  }
  else {
    iVar4 = (int)local_2c + local_2c[3];
  }
  QString::toLocal8Bit_helper(&local_28,iVar4,local_2c[1]);
  system((char *)((int)local_28 + local_28[3]));
  if (*local_28 == 0) {
LAB_0013bde8:
    QArrayData::deallocate(local_28,1,4);
    iVar4 = *local_2c;
    if (iVar4 != 0) goto LAB_0013baac;
LAB_0013be04:
    QArrayData::deallocate(local_2c,2,4);
  }
  else {
    if (*local_28 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_28;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0013bde8;
    }
    iVar4 = *local_2c;
    if (iVar4 == 0) goto LAB_0013be04;
LAB_0013baac:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0013be04;
    }
  }
  piVar2 = local_30;
  if (*local_30 == 0) {
LAB_0013bcec:
    QArrayData::deallocate(piVar2,2,4);
    return iVar3;
  }
  if (*local_30 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_30;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0013bcec;
  }
  return iVar3;
}

// 0x0013bebc  CO2SCD30::powerOff()
int CO2SCD30::powerOff(void)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;

  local_34 = *(int **)(DAT_0013c574 + 0x13c080);
  iVar4 = DAT_0013c578 + 0x13bedc;
  if (1 < *local_34 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = *local_34 + 1;
    DataMemoryBarrier(0xf);
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_0013c57c + 0x13bf38,8);
  LOG::LOG(&local_28,&local_34,&local_30);
  local_2c = (int *)QString::fromAscii_helper(DAT_0013c580 + 0x13bf4c,0xc);
  LOG::debug(&local_28,&local_2c);
  if (*local_2c == 0) {
LAB_0013c3e8:
    QArrayData::deallocate(local_2c,2,4);
    iVar3 = *local_24;
    if (iVar3 != 0) goto LAB_0013bfb0;
LAB_0013c404:
    QArrayData::deallocate(local_24,2,4);
    iVar3 = *local_28;
    if (iVar3 == 0) goto LAB_0013c420;
LAB_0013bff0:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_28;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0013c420;
    }
    iVar3 = *local_30;
    if (iVar3 != 0) goto LAB_0013c030;
LAB_0013c43c:
    QArrayData::deallocate(local_30,2,4);
    iVar3 = *local_34;
    if (iVar3 == 0) goto LAB_0013c458;
LAB_0013c070:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0013c458;
    }
  }
  else {
    if (*local_2c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0013c3e8;
    }
    iVar3 = *local_24;
    if (iVar3 == 0) goto LAB_0013c404;
LAB_0013bfb0:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_24;
        bVar1 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar1);
      *local_24 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0013c404;
    }
    iVar3 = *local_28;
    if (iVar3 != 0) goto LAB_0013bff0;
LAB_0013c420:
    QArrayData::deallocate(local_28,2,4);
    iVar3 = *local_30;
    if (iVar3 == 0) goto LAB_0013c43c;
LAB_0013c030:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0013c43c;
    }
    iVar3 = *local_34;
    if (iVar3 != 0) goto LAB_0013c070;
LAB_0013c458:
    QArrayData::deallocate(local_34,2,4);
  }
  QFile::QFile(&local_28,DAT_0013c584 + 0x13c288);
  iVar3 = QFile::exists(&local_28);
  QFile::~QFile(&local_28);
  if (iVar3 == 0) {
    local_34 = *(int **)(DAT_0013c594 + 0x13c3c8);
    if (1 < *local_34 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = *local_34 + 1;
      DataMemoryBarrier(0xf);
    }
    local_30 = (int *)QString::fromAscii_helper(DAT_0013c598 + 0x13c278,8);
    LOG::LOG(&local_28,&local_34,&local_30);
    local_2c = (int *)QString::fromAscii_helper(DAT_0013c59c + 0x13c280,0x12);
    LOG::error(&local_28,&local_2c);
    if (*local_2c == 0) {
LAB_0013c468:
      QArrayData::deallocate(local_2c,2,4);
      iVar4 = *local_24;
      if (iVar4 != 0) goto LAB_0013c2e0;
LAB_0013c484:
      QArrayData::deallocate(local_24,2,4);
      iVar4 = *local_28;
      if (iVar4 == 0) goto LAB_0013c4a0;
LAB_0013c320:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_28;
          bVar1 = (bool)hasExclusiveAccess(local_28);
        } while (!bVar1);
        *local_28 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_0013c4a0;
      }
      iVar4 = *local_30;
      if (iVar4 != 0) goto LAB_0013c360;
LAB_0013c4bc:
      QArrayData::deallocate(local_30,2,4);
    }
    else {
      if (*local_2c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_2c;
          bVar1 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar1);
        *local_2c = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_0013c468;
      }
      iVar4 = *local_24;
      if (iVar4 == 0) goto LAB_0013c484;
LAB_0013c2e0:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_24;
          bVar1 = (bool)hasExclusiveAccess(local_24);
        } while (!bVar1);
        *local_24 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_0013c484;
      }
      iVar4 = *local_28;
      if (iVar4 != 0) goto LAB_0013c320;
LAB_0013c4a0:
      QArrayData::deallocate(local_28,2,4);
      iVar4 = *local_30;
      if (iVar4 == 0) goto LAB_0013c4bc;
LAB_0013c360:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_0013c4bc;
      }
    }
    piVar2 = local_34;
    if (*local_34 != 0) {
      if (*local_34 == -1) {
        return 0;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 != 0) {
        return 0;
      }
    }
    goto LAB_0013c3d0;
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_0013c588 + 0x13c0e0,0x13);
  QString::arg(&local_2c,&local_30,DAT_0013c58c + 0x13c2d0,0,0x20);
  if (local_2c == *(int **)(iVar4 + DAT_0013c590)) {
    iVar4 = 0;
  }
  else {
    iVar4 = (int)local_2c + local_2c[3];
  }
  QString::toLocal8Bit_helper(&local_28,iVar4,local_2c[1]);
  system((char *)((int)local_28 + local_28[3]));
  if (*local_28 == 0) {
LAB_0013c4cc:
    QArrayData::deallocate(local_28,1,4);
    iVar4 = *local_2c;
    if (iVar4 != 0) goto LAB_0013c190;
LAB_0013c4e8:
    QArrayData::deallocate(local_2c,2,4);
  }
  else {
    if (*local_28 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_28;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0013c4cc;
    }
    iVar4 = *local_2c;
    if (iVar4 == 0) goto LAB_0013c4e8;
LAB_0013c190:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0013c4e8;
    }
  }
  piVar2 = local_30;
  if (*local_30 == 0) {
LAB_0013c3d0:
    QArrayData::deallocate(piVar2,2,4);
    return iVar3;
  }
  if (*local_30 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_30;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0013c3d0;
  }
  return iVar3;
}

// 0x0013c5a0  CO2SCD30::refreshValue()
void CO2SCD30::refreshValue(int param_1)

{
  byte *pbVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  size_t sVar6;
  int *piVar7;
  float fVar8;
  uint uVar9;
  float fVar10;
  int *piVar11;
  int iVar12;
  undefined4 uVar13;
  undefined2 uVar14;
  int *local_d4;
  int *local_d0;
  int *local_cc;
  int *local_c8;
  int *local_c4;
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
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [8];
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;

  iVar3 = DAT_0013cf44;
  iVar12 = DAT_0013cf48 + 0x13c5d0;
  QFile::QFile(auStack_68,DAT_0013cf44 + 0x13c770);
  QFile::QFile(auStack_60,iVar3 + 0x13c778);
  QFile::QFile(auStack_58,DAT_0013cf4c + 0x13c7b8);
  QFile::QFile(auStack_50,DAT_0013cf50 + 0x13c7d4);
  piVar11 = *(int **)(iVar12 + DAT_0013cf54);
  local_d0 = piVar11;
  local_cc = piVar11;
  local_c8 = piVar11;
  iVar3 = QFile::exists(auStack_68);
  local_d4 = piVar11;
  if ((iVar3 == 0) ||
     (iVar3 = QFile::open(auStack_68,1), iVar3 == 0)) {
LAB_0013c638:
    QTimer::start(*(undefined4 *)(param_1 + 8));
    if (*local_c8 == 0) {
LAB_0013c7a8:
      QArrayData::deallocate(local_c8,1,4);
    }
    else if (*local_c8 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_c8;
        bVar2 = (bool)hasExclusiveAccess(local_c8);
      } while (!bVar2);
      *local_c8 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0013c7a8;
    }
    if (*local_cc == 0) {
LAB_0013c77c:
      QArrayData::deallocate(local_cc,1,4);
      iVar3 = *local_d0;
      if (iVar3 != 0) goto LAB_0013c6d0;
LAB_0013c798:
      QArrayData::deallocate(local_d0,1,4);
    }
    else {
      if (*local_cc != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_cc;
          bVar2 = (bool)hasExclusiveAccess(local_cc);
        } while (!bVar2);
        *local_cc = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0013c77c;
      }
      iVar3 = *local_d0;
      if (iVar3 == 0) goto LAB_0013c798;
LAB_0013c6d0:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_d0;
          bVar2 = (bool)hasExclusiveAccess(local_d0);
        } while (!bVar2);
        *local_d0 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0013c798;
      }
    }
    if (*local_d4 != 0) {
      if (*local_d4 == -1) goto LAB_0013c740;
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_d4 + -1;
        bVar2 = (bool)hasExclusiveAccess(local_d4);
      } while (!bVar2);
      *local_d4 = iVar3;
LAB_0013c730:
      DataMemoryBarrier(0xf);
      if (iVar3 != 0) goto LAB_0013c740;
    }
  }
  else {
    QIODevice::readAll(&local_c4,auStack_68);
    QByteArray::trimmed_helper(&local_c0,&local_c4);
    iVar3 = QByteArray::isNull(&local_c0);
    if (iVar3 == 0) {
      pcVar5 = (char *)((int)local_c0 + local_c0[3]);
      if (pcVar5 == (char *)0x0) {
        sVar6 = 0;
      }
      else {
        sVar6 = 0;
        if (local_c0[1] != 0) {
          if (*(char *)((int)local_c0 + local_c0[3]) == '\0') {
            sVar6 = 0;
          }
          else {
            pcVar4 = pcVar5;
            do {
              pcVar4 = pcVar4 + 1;
              sVar6 = (int)pcVar4 - (int)pcVar5;
              if (pcVar4 == pcVar5 + local_c0[1]) break;
            } while (*pcVar4 != '\0');
            if (sVar6 == 0xffffffff) {
              sVar6 = strlen(pcVar5);
            }
          }
        }
      }
      QString::fromUtf8_helper(&local_78,pcVar5,sVar6);
      local_d4 = local_78;
    }
    local_78 = piVar11;
    if (*piVar11 == 0) {
LAB_0013ccc8:
      QArrayData::deallocate(piVar11,2,4);
    }
    else if (*piVar11 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar11;
        bVar2 = (bool)hasExclusiveAccess(piVar11);
      } while (!bVar2);
      *piVar11 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0013ccc8;
    }
    if (*local_c0 == 0) {
LAB_0013ccb0:
      QArrayData::deallocate(local_c0,1,4);
    }
    else if (*local_c0 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_c0;
        bVar2 = (bool)hasExclusiveAccess(local_c0);
      } while (!bVar2);
      *local_c0 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0013ccb0;
    }
    if (*local_c4 == 0) {
LAB_0013cca0:
      QArrayData::deallocate(local_c4,1,4);
    }
    else if (*local_c4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_c4;
        bVar2 = (bool)hasExclusiveAccess(local_c4);
      } while (!bVar2);
      *local_c4 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0013cca0;
    }
    QFileDevice::close(auStack_68);
    uVar14 = 0;
    iVar3 = QString::compare_helper
                      ((int)local_d4 + local_d4[3],local_d4[1],DAT_0013cf58 + 0x13c954,0xffffffff,1)
    ;
    if (iVar3 != 0) goto LAB_0013c638;
    local_40 = (int *)QString::fromAscii_helper(DAT_0013cf5c + 0x13c974,0xb);
    QString::arg
              (&local_bc,&local_40,DAT_0013cf60 + 0x13cb48,0,CONCAT22(uVar14,0x20));
    if (local_bc == piVar11) {
      iVar3 = 0;
    }
    else {
      iVar3 = (int)local_bc + local_bc[3];
    }
    QString::toLocal8Bit_helper(&local_b8,iVar3,local_bc[1]);
    system((char *)((int)local_b8 + local_b8[3]));
    if (*local_b8 == 0) {
LAB_0013ccfc:
      QArrayData::deallocate(local_b8,1,4);
    }
    else if (*local_b8 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_b8;
        bVar2 = (bool)hasExclusiveAccess(local_b8);
      } while (!bVar2);
      *local_b8 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0013ccfc;
    }
    if (*local_bc == 0) {
LAB_0013ccec:
      QArrayData::deallocate(local_bc,2,4);
    }
    else if (*local_bc != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_bc;
        bVar2 = (bool)hasExclusiveAccess(local_bc);
      } while (!bVar2);
      *local_bc = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0013ccec;
    }
    if (*local_40 == 0) {
LAB_0013ccdc:
      QArrayData::deallocate(local_40,2,4);
    }
    else if (*local_40 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_40;
        bVar2 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar2);
      *local_40 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0013ccdc;
    }
    iVar3 = QFile::exists(auStack_60);
    if (((iVar3 == 0) || (iVar3 = QFile::exists(auStack_58), iVar3 == 0)) ||
       (iVar3 = QFile::exists(auStack_50), iVar3 == 0)) {
      local_70 = *(int **)(DAT_0013cf64 + 0x13cc6c);
      if (1 < *local_70 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar2 = (bool)hasExclusiveAccess(local_70);
        } while (!bVar2);
        *local_70 = *local_70 + 1;
        DataMemoryBarrier(0xf);
      }
      local_6c = (int *)QString::fromAscii_helper(DAT_0013cf68 + 0x13cb2c,0xc);
      LOG::LOG(&local_40,&local_70,&local_6c);
      local_48 = (int *)QString::fromAscii_helper(DAT_0013cf6c + 0x13cb2c,0x15);
      LOG::error(&local_40,&local_48);
      if (*local_48 == 0) {
LAB_0013cd0c:
        QArrayData::deallocate(local_48,2,4);
      }
      else if (*local_48 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_48;
          bVar2 = (bool)hasExclusiveAccess(local_48);
        } while (!bVar2);
        *local_48 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0013cd0c;
      }
      if (*local_3c == 0) {
LAB_0013cf14:
        QArrayData::deallocate(local_3c,2,4);
      }
      else if (*local_3c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_3c;
          bVar2 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar2);
        *local_3c = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0013cf14;
      }
      if (*local_40 == 0) {
LAB_0013cf34:
        QArrayData::deallocate(local_40,2,4);
      }
      else if (*local_40 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_40;
          bVar2 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar2);
        *local_40 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0013cf34;
      }
      if (*local_6c == 0) {
LAB_0013cf24:
        QArrayData::deallocate(local_6c,2,4);
      }
      else if (*local_6c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_6c;
          bVar2 = (bool)hasExclusiveAccess(local_6c);
        } while (!bVar2);
        *local_6c = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0013cf24;
      }
      if (*local_70 == 0) goto LAB_0013cc80;
      if (*local_70 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_70 + -1;
          bVar2 = (bool)hasExclusiveAccess(local_70);
        } while (!bVar2);
        *local_70 = iVar3;
        goto LAB_0013cc70;
      }
      goto LAB_0013c638;
    }
    iVar3 = QFile::open(auStack_60,1);
    if (((iVar3 == 0) ||
        (iVar3 = QFile::open(auStack_58,1), iVar3 == 0)) ||
       (iVar3 = QFile::open(auStack_50,1), iVar3 == 0)) {
      local_70 = *(int **)(DAT_0013cf70 + 0x13cf0c);
      if (1 < *local_70 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar2 = (bool)hasExclusiveAccess(local_70);
        } while (!bVar2);
        *local_70 = *local_70 + 1;
        DataMemoryBarrier(0xf);
      }
      local_6c = (int *)QString::fromAscii_helper(DAT_0013cf74 + 0x13cdcc,0xc);
      LOG::LOG(&local_48,&local_70,&local_6c);
      local_40 = (int *)QString::fromAscii_helper(DAT_0013cf78 + 0x13cdd0,0x1b);
      LOG::error(&local_48,&local_40);
      if (*local_40 == 0) {
LAB_0013dc28:
        QArrayData::deallocate(local_40,2,4);
      }
      else if (*local_40 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_40;
          bVar2 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar2);
        *local_40 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0013dc28;
      }
      if (*local_44 == 0) {
LAB_0013dc84:
        QArrayData::deallocate(local_44,2,4);
      }
      else if (*local_44 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_44;
          bVar2 = (bool)hasExclusiveAccess(local_44);
        } while (!bVar2);
        *local_44 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0013dc84;
      }
      if (*local_48 == 0) {
LAB_0013dc74:
        QArrayData::deallocate(local_48,2,4);
      }
      else if (*local_48 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_48;
          bVar2 = (bool)hasExclusiveAccess(local_48);
        } while (!bVar2);
        *local_48 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0013dc74;
      }
      if (*local_6c == 0) {
LAB_0013dc18:
        QArrayData::deallocate(local_6c,2,4);
      }
      else if (*local_6c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_6c;
          bVar2 = (bool)hasExclusiveAccess(local_6c);
        } while (!bVar2);
        *local_6c = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0013dc18;
      }
      if (*local_70 != 0) {
        if (*local_70 == -1) goto LAB_0013c638;
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_70 + -1;
          bVar2 = (bool)hasExclusiveAccess(local_70);
        } while (!bVar2);
        *local_70 = iVar3;
LAB_0013cc70:
        DataMemoryBarrier(0xf);
        if (iVar3 != 0) goto LAB_0013c638;
      }
LAB_0013cc80:
      QArrayData::deallocate(local_70,2,4);
      goto LAB_0013c638;
    }
    QIODevice::readAll(&local_b4,auStack_60);
    QByteArray::trimmed_helper(&local_b0,&local_b4);
    iVar3 = QByteArray::isNull(&local_b0);
    if (iVar3 == 0) {
      pcVar5 = (char *)((int)local_b0 + local_b0[3]);
      if (pcVar5 == (char *)0x0) {
        sVar6 = 0;
      }
      else {
        sVar6 = 0;
        if (local_b0[1] != 0) {
          if (*(char *)((int)local_b0 + local_b0[3]) == '\0') {
            sVar6 = 0;
          }
          else {
            pcVar4 = pcVar5;
            do {
              pcVar4 = pcVar4 + 1;
              sVar6 = (int)pcVar4 - (int)pcVar5;
              if (pcVar4 == pcVar5 + local_b0[1]) break;
            } while (*pcVar4 != '\0');
            if (sVar6 == 0xffffffff) {
              sVar6 = strlen(pcVar5);
            }
          }
        }
      }
      QString::fromUtf8_helper(&local_74,pcVar5,sVar6);
      piVar7 = local_74;
    }
    else {
      piVar7 = piVar11;
    }
    local_74 = *(int **)(param_1 + 0x14);
    *(int **)(param_1 + 0x14) = piVar7;
    if (*local_74 == 0) {
LAB_0013dc58:
      QArrayData::deallocate(local_74,2,4);
    }
    else if (*local_74 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_74;
        bVar2 = (bool)hasExclusiveAccess(local_74);
      } while (!bVar2);
      *local_74 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0013dc58;
    }
    if (*local_b0 == 0) {
LAB_0013dc48:
      QArrayData::deallocate(local_b0,1,4);
    }
    else if (*local_b0 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_b0;
        bVar2 = (bool)hasExclusiveAccess(local_b0);
      } while (!bVar2);
      *local_b0 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0013dc48;
    }
    if (*local_b4 == 0) {
LAB_0013dc38:
      QArrayData::deallocate(local_b4,1,4);
    }
    else if (*local_b4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_b4;
        bVar2 = (bool)hasExclusiveAccess(local_b4);
      } while (!bVar2);
      *local_b4 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0013dc38;
    }
    QIODevice::readAll(&local_ac,auStack_58);
    QByteArray::trimmed_helper(&local_a8,&local_ac);
    iVar3 = QByteArray::isNull(&local_a8);
    if (iVar3 == 0) {
      pcVar5 = (char *)((int)local_a8 + local_a8[3]);
      if (pcVar5 == (char *)0x0) {
        sVar6 = 0;
      }
      else {
        sVar6 = 0;
        if (local_a8[1] != 0) {
          if (*(char *)((int)local_a8 + local_a8[3]) == '\0') {
            sVar6 = 0;
          }
          else {
            pcVar4 = pcVar5;
            do {
              pcVar4 = pcVar4 + 1;
              sVar6 = (int)pcVar4 - (int)pcVar5;
              if (pcVar4 == pcVar5 + local_a8[1]) break;
            } while (*pcVar4 != '\0');
            if (sVar6 == 0xffffffff) {
              sVar6 = strlen(pcVar5);
            }
          }
        }
      }
      QString::fromUtf8_helper(&local_70,pcVar5,sVar6);
      piVar7 = local_70;
    }
    else {
      piVar7 = piVar11;
    }
    local_70 = *(int **)(param_1 + 0x18);
    *(int **)(param_1 + 0x18) = piVar7;
    if (*local_70 == 0) {
LAB_0013dcc4:
      QArrayData::deallocate(local_70,2,4);
    }
    else if (*local_70 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_70;
        bVar2 = (bool)hasExclusiveAccess(local_70);
      } while (!bVar2);
      *local_70 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0013dcc4;
    }
    if (*local_a8 == 0) {
LAB_0013dcb4:
      QArrayData::deallocate(local_a8,1,4);
    }
    else if (*local_a8 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_a8;
        bVar2 = (bool)hasExclusiveAccess(local_a8);
      } while (!bVar2);
      *local_a8 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0013dcb4;
    }
    if (*local_ac == 0) {
LAB_0013dc08:
      QArrayData::deallocate(local_ac,1,4);
    }
    else if (*local_ac != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_ac;
        bVar2 = (bool)hasExclusiveAccess(local_ac);
      } while (!bVar2);
      *local_ac = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0013dc08;
    }
    QIODevice::readAll(&local_a4,auStack_50);
    QByteArray::trimmed_helper(&local_a0,&local_a4);
    iVar3 = QByteArray::isNull(&local_a0);
    if (iVar3 == 0) {
      pcVar5 = (char *)((int)local_a0 + local_a0[3]);
      sVar6 = 0;
      if (((pcVar5 != (char *)0x0) && (local_a0[1] != 0)) &&
         (*(char *)((int)local_a0 + local_a0[3]) != '\0')) {
        pcVar4 = pcVar5;
        do {
          pcVar4 = pcVar4 + 1;
          sVar6 = (int)pcVar4 - (int)pcVar5;
          if (pcVar4 == pcVar5 + local_a0[1]) break;
        } while (*pcVar4 != '\0');
        if (sVar6 == 0xffffffff) {
          sVar6 = strlen(pcVar5);
        }
      }
      QString::fromUtf8_helper(&local_6c,pcVar5,sVar6);
      piVar11 = local_6c;
    }
    local_6c = *(int **)(param_1 + 0x1c);
    *(int **)(param_1 + 0x1c) = piVar11;
    if (*local_6c == 0) {
LAB_0013dd20:
      QArrayData::deallocate(local_6c,2,4);
    }
    else if (*local_6c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_6c;
        bVar2 = (bool)hasExclusiveAccess(local_6c);
      } while (!bVar2);
      *local_6c = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0013dd20;
    }
    if (*local_a0 == 0) {
LAB_0013dd10:
      QArrayData::deallocate(local_a0,1,4);
    }
    else if (*local_a0 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_a0;
        bVar2 = (bool)hasExclusiveAccess(local_a0);
      } while (!bVar2);
      *local_a0 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0013dd10;
    }
    if (*local_a4 == 0) {
LAB_0013dd00:
      QArrayData::deallocate(local_a4,1,4);
    }
    else if (*local_a4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_a4;
        bVar2 = (bool)hasExclusiveAccess(local_a4);
      } while (!bVar2);
      *local_a4 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0013dd00;
    }
    QFileDevice::close(auStack_60);
    QFileDevice::close(auStack_58);
    QFileDevice::close(auStack_50);
    local_48 = (int *)QString::fromAscii_helper(DAT_0013cf7c + 0x13d424,2);
    local_40 = (int *)QString::fromAscii_helper(DAT_0013cf80 + 0x13d438,0);
    QString::replace(param_1 + 0x14,&local_48,&local_40,1);
    if (*local_40 == 0) {
LAB_0013dcf0:
      QArrayData::deallocate(local_40,2,4);
    }
    else if (*local_40 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_40;
        bVar2 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar2);
      *local_40 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0013dcf0;
    }
    if (*local_48 == 0) {
LAB_0013dda4:
      QArrayData::deallocate(local_48,2,4);
    }
    else if (*local_48 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_48;
        bVar2 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar2);
      *local_48 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0013dda4;
    }
    local_48 = (int *)QString::fromAscii_helper(DAT_0013cf84 + 0x13d4e4,2);
    local_40 = (int *)QString::fromAscii_helper(DAT_0013cf88 + 0x13d4f8,0);
    QString::replace(param_1 + 0x18,&local_48,&local_40,1);
    if (*local_40 == 0) {
LAB_0013dd94:
      QArrayData::deallocate(local_40,2,4);
    }
    else if (*local_40 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_40;
        bVar2 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar2);
      *local_40 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0013dd94;
    }
    if (*local_48 == 0) {
LAB_0013dd84:
      QArrayData::deallocate(local_48,2,4);
    }
    else if (*local_48 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_48;
        bVar2 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar2);
      *local_48 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0013dd84;
    }
    local_48 = (int *)QString::fromAscii_helper(DAT_0013cf8c + 0x13d5a0,2);
    local_40 = (int *)QString::fromAscii_helper(DAT_0013cf90 + 0x13d5b4,0);
    QString::replace(param_1 + 0x1c,&local_48,&local_40,1);
    if (*local_40 == 0) {
LAB_0013dd74:
      QArrayData::deallocate(local_40,2,4);
    }
    else if (*local_40 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_40;
        bVar2 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar2);
      *local_40 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0013dd74;
    }
    if (*local_48 == 0) {
LAB_0013dd64:
      QArrayData::deallocate(local_48,2,4);
    }
    else if (*local_48 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_48;
        bVar2 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar2);
      *local_48 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0013dd64;
    }
    QString::toLatin1_helper(&local_9c,param_1 + 0x14);
    QByteArray::fromHex(&local_98,&local_9c);
    QByteArray::append(&local_d0,&local_98);
    if (*local_98 == 0) {
LAB_0013dd54:
      QArrayData::deallocate(local_98,1,4);
    }
    else if (*local_98 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_98;
        bVar2 = (bool)hasExclusiveAccess(local_98);
      } while (!bVar2);
      *local_98 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0013dd54;
    }
    if (*local_9c == 0) {
LAB_0013dd44:
      QArrayData::deallocate(local_9c,1,4);
    }
    else if (*local_9c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_9c;
        bVar2 = (bool)hasExclusiveAccess(local_9c);
      } while (!bVar2);
      *local_9c = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0013dd44;
    }
    QString::toLatin1_helper(&local_94,param_1 + 0x18);
    QByteArray::fromHex(&local_90,&local_94);
    QByteArray::append(&local_cc,&local_90);
    if (*local_90 == 0) {
LAB_0013dd34:
      QArrayData::deallocate(local_90,1,4);
    }
    else if (*local_90 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_90;
        bVar2 = (bool)hasExclusiveAccess(local_90);
      } while (!bVar2);
      *local_90 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0013dd34;
    }
    if (*local_94 == 0) {
LAB_0013dbf8:
      QArrayData::deallocate(local_94,1,4);
    }
    else if (*local_94 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_94;
        bVar2 = (bool)hasExclusiveAccess(local_94);
      } while (!bVar2);
      *local_94 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0013dbf8;
    }
    QString::toLatin1_helper(&local_8c,param_1 + 0x1c);
    QByteArray::fromHex(&local_88,&local_8c);
    QByteArray::append(&local_c8,&local_88);
    if (*local_88 == 0) {
LAB_0013dbe8:
      QArrayData::deallocate(local_88,1,4);
    }
    else if (*local_88 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_88;
        bVar2 = (bool)hasExclusiveAccess(local_88);
      } while (!bVar2);
      *local_88 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0013dbe8;
    }
    if (*local_8c == 0) {
LAB_0013dbd8:
      QArrayData::deallocate(local_8c,1,4);
    }
    else if (*local_8c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_8c;
        bVar2 = (bool)hasExclusiveAccess(local_8c);
      } while (!bVar2);
      *local_8c = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0013dbd8;
    }
    iVar3 = local_d0[1];
    if (iVar3 < 1) {
      uVar13 = (undefined4)DAT_0013df68;
    }
    else {
      fVar8 = (float)((uint)*(byte *)((int)local_d0 + local_d0[3]) << 0x18);
      if (iVar3 != 1) {
        uVar9 = (int)local_d0 + local_d0[3];
        fVar8 = (float)((uint)fVar8 | (uint)*(byte *)(uVar9 + 1) << 0x10);
        if (iVar3 != 2) {
          pbVar1 = (byte *)(uVar9 + 2);
          if (iVar3 != 3) {
            uVar9 = (uint)*(byte *)(uVar9 + 3);
          }
          fVar8 = (float)((uint)fVar8 | (uint)*pbVar1 << 8);
          if (iVar3 != 3) {
            fVar8 = (float)((uint)fVar8 | uVar9);
          }
        }
      }
      uVar13 = SUB84((double)fVar8,0);
    }
    iVar3 = local_cc[1];
    if (iVar3 < 1) {
      fVar8 = DAT_0013df70;
    }
    else {
      fVar8 = (float)((uint)*(byte *)((int)local_cc + local_cc[3]) << 0x18);
      if (iVar3 != 1) {
        uVar9 = (int)local_cc + local_cc[3];
        fVar8 = (float)((uint)fVar8 | (uint)*(byte *)(uVar9 + 1) << 0x10);
        if (iVar3 != 2) {
          pbVar1 = (byte *)(uVar9 + 2);
          if (iVar3 != 3) {
            uVar9 = (uint)*(byte *)(uVar9 + 3);
          }
          fVar8 = (float)((uint)fVar8 | (uint)*pbVar1 << 8);
          if (iVar3 != 3) {
            fVar8 = (float)((uint)fVar8 | uVar9);
            goto LAB_0013d8f8;
          }
        }
      }
    }
LAB_0013d8f8:
    iVar3 = local_c8[1];
    if (iVar3 < 1) {
      fVar10 = DAT_0013df70;
    }
    else {
      fVar10 = (float)((uint)*(byte *)((int)local_c8 + local_c8[3]) << 0x18);
      if (iVar3 != 1) {
        uVar9 = (int)local_c8 + local_c8[3];
        fVar10 = (float)((uint)fVar10 | (uint)*(byte *)(uVar9 + 1) << 0x10);
        if (iVar3 != 2) {
          pbVar1 = (byte *)(uVar9 + 2);
          if (iVar3 != 3) {
            uVar9 = (uint)*(byte *)(uVar9 + 3);
          }
          fVar10 = (float)((uint)fVar10 | (uint)*pbVar1 << 8);
          if (iVar3 != 3) {
            fVar10 = (float)((uint)fVar10 | uVar9);
            goto LAB_0013d94c;
          }
        }
      }
    }
LAB_0013d94c:
    QString::number(uVar13,&local_84,0x66,0);
    uVar13 = QString::toFloat(&local_84,0);
    if (*local_84 == 0) {
LAB_0013dbc8:
      QArrayData::deallocate(local_84,2,4);
    }
    else if (*local_84 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_84;
        bVar2 = (bool)hasExclusiveAccess(local_84);
      } while (!bVar2);
      *local_84 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0013dbc8;
    }
    QString::number(SUB84((double)fVar8,0),&local_80,0x66,2);
    QString::toFloat(&local_80,0);
    if (*local_80 == 0) {
LAB_0013dbb8:
      QArrayData::deallocate(local_80,2,4);
    }
    else if (*local_80 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_80;
        bVar2 = (bool)hasExclusiveAccess(local_80);
      } while (!bVar2);
      *local_80 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0013dbb8;
    }
    QString::number(SUB84((double)fVar10,0),&local_7c,0x66,2);
    QString::toFloat(&local_7c,0);
    if (*local_7c == 0) {
LAB_0013dba8:
      QArrayData::deallocate(local_7c,2,4);
    }
    else if (*local_7c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_7c;
        bVar2 = (bool)hasExclusiveAccess(local_7c);
      } while (!bVar2);
      *local_7c = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0013dba8;
    }
    *(undefined4 *)(param_1 + 0x10) = uVar13;
    QTimer::start(*(undefined4 *)(param_1 + 8));
    if (*local_c8 == 0) {
LAB_0013dca4:
      QArrayData::deallocate(local_c8,1,4);
    }
    else if (*local_c8 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_c8;
        bVar2 = (bool)hasExclusiveAccess(local_c8);
      } while (!bVar2);
      *local_c8 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0013dca4;
    }
    if (*local_cc == 0) {
LAB_0013dc94:
      QArrayData::deallocate(local_cc,1,4);
    }
    else if (*local_cc != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_cc;
        bVar2 = (bool)hasExclusiveAccess(local_cc);
      } while (!bVar2);
      *local_cc = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0013dc94;
    }
    if (*local_d0 == 0) {
LAB_0013dcd8:
      QArrayData::deallocate(local_d0,1,4);
    }
    else if (*local_d0 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_d0;
        bVar2 = (bool)hasExclusiveAccess(local_d0);
      } while (!bVar2);
      *local_d0 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0013dcd8;
    }
    if (*local_d4 != 0) {
      if (*local_d4 == -1) goto LAB_0013c740;
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_d4 + -1;
        bVar2 = (bool)hasExclusiveAccess(local_d4);
      } while (!bVar2);
      *local_d4 = iVar3;
      goto LAB_0013c730;
    }
  }
  QArrayData::deallocate(local_d4,2,4);
LAB_0013c740:
  QFile::~QFile(auStack_50);
  QFile::~QFile(auStack_58);
  QFile::~QFile(auStack_60);
  QFile::~QFile(auStack_68);
  return;
}

// 0x0013df74  CO2SCD30::restore()
bool CO2SCD30::restore(void)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  size_t sVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  char *__s;
  bool bVar13;
  undefined2 uVar15;
  undefined4 uVar14;
  uint local_90;
  int iStack_8c;
  int *local_6c;
  int *local_68;
  int *local_64;
  int *local_60;
  int *local_5c;
  int *local_58;
  int local_54;
  int *local_50;
  int *local_4c;
  int *local_48 [2];
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;

  iVar11 = DAT_0013ef54;
  iVar3 = DAT_0013ef48 + 0x13dfcc;
  iVar5 = DAT_0013ef4c + 0x13e168;
  iVar8 = DAT_0013ef50 + 0x13e188;
  iVar6 = DAT_0013ef58 + 0x13dfc4;
  local_90 = 0;
  iStack_8c = 0;
  do {
    local_4c = *(int **)(iVar11 + 0x13e16c);
    if (1 < *local_4c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar13 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar13);
      *local_4c = *local_4c + 1;
      DataMemoryBarrier(0xf);
    }
    local_48[0] = (int *)QString::fromAscii_helper(iVar3,7);
    LOG::LOG(&local_30,&local_4c,local_48);
    local_40 = (int *)QString::fromAscii_helper(DAT_0013ef5c + 0x13e040,0x11);
    uVar15 = 0;
    QString::arg(&local_38,&local_40,local_90,iStack_8c,0,10,0x20);
    LOG::debug(&local_30,&local_38);
    if (*local_38 == 0) {
LAB_0013ea34:
      QArrayData::deallocate(local_38,2,4);
    }
    else if (*local_38 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar9 = *local_38;
        bVar13 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar13);
      *local_38 = iVar9 + -1;
      DataMemoryBarrier(0xf);
      if (iVar9 + -1 == 0) goto LAB_0013ea34;
    }
    if (*local_40 == 0) {
LAB_0013ea24:
      QArrayData::deallocate(local_40,2,4);
    }
    else if (*local_40 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar9 = *local_40;
        bVar13 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar13);
      *local_40 = iVar9 + -1;
      DataMemoryBarrier(0xf);
      if (iVar9 + -1 == 0) goto LAB_0013ea24;
    }
    if (*local_2c == 0) {
LAB_0013ea14:
      QArrayData::deallocate(local_2c,2,4);
    }
    else if (*local_2c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar9 = *local_2c;
        bVar13 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar13);
      *local_2c = iVar9 + -1;
      DataMemoryBarrier(0xf);
      if (iVar9 + -1 == 0) goto LAB_0013ea14;
    }
    if (*local_30 == 0) {
LAB_0013ea04:
      QArrayData::deallocate(local_30,2,4);
    }
    else if (*local_30 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar9 = *local_30;
        bVar13 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar13);
      *local_30 = iVar9 + -1;
      DataMemoryBarrier(0xf);
      if (iVar9 + -1 == 0) goto LAB_0013ea04;
    }
    if (*local_48[0] == 0) {
LAB_0013e9f4:
      QArrayData::deallocate(local_48[0],2,4);
    }
    else if (*local_48[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar9 = *local_48[0];
        bVar13 = (bool)hasExclusiveAccess(local_48[0]);
      } while (!bVar13);
      *local_48[0] = iVar9 + -1;
      DataMemoryBarrier(0xf);
      if (iVar9 + -1 == 0) goto LAB_0013e9f4;
    }
    if (*local_4c == 0) {
LAB_0013e9e4:
      QArrayData::deallocate(local_4c,2,4);
    }
    else if (*local_4c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar9 = *local_4c;
        bVar13 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar13);
      *local_4c = iVar9 + -1;
      DataMemoryBarrier(0xf);
      if (iVar9 + -1 == 0) goto LAB_0013e9e4;
    }
    local_40 = (int *)QString::fromAscii_helper(DAT_0013ef60 + 0x13e20c,0xd);
    uVar14 = CONCAT22(uVar15,0x20);
    QString::arg(&local_38,&local_40,iVar5,0,uVar14);
    uVar15 = (undefined2)((uint)uVar14 >> 0x10);
    piVar12 = *(int **)(iVar6 + DAT_0013ef64);
    if (local_38 == piVar12) {
      iVar9 = 0;
    }
    else {
      iVar9 = (int)local_38 + local_38[3];
    }
    QString::toLocal8Bit_helper(&local_30,iVar9,local_38[1]);
    system((char *)((int)local_30 + local_30[3]));
    if (*local_30 == 0) {
LAB_0013e9d4:
      QArrayData::deallocate(local_30,1,4);
    }
    else if (*local_30 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar9 = *local_30;
        bVar13 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar13);
      *local_30 = iVar9 + -1;
      DataMemoryBarrier(0xf);
      if (iVar9 + -1 == 0) goto LAB_0013e9d4;
    }
    if (*local_38 == 0) {
LAB_0013e9c4:
      QArrayData::deallocate(local_38,2,4);
    }
    else if (*local_38 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar9 = *local_38;
        bVar13 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar13);
      *local_38 = iVar9 + -1;
      DataMemoryBarrier(0xf);
      if (iVar9 + -1 == 0) goto LAB_0013e9c4;
    }
    if (*local_40 == 0) {
LAB_0013e9b4:
      QArrayData::deallocate(local_40,2,4);
    }
    else if (*local_40 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar9 = *local_40;
        bVar13 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar13);
      *local_40 = iVar9 + -1;
      DataMemoryBarrier(0xf);
      if (iVar9 + -1 == 0) goto LAB_0013e9b4;
    }
    QFile::QFile(local_48,iVar8);
    local_6c = piVar12;
    iVar9 = QFile::exists(local_48);
    if ((iVar9 != 0) &&
       (iVar9 = QFile::open(local_48,1), iVar9 != 0)) {
      QIODevice::readAll(&local_68,local_48);
      QByteArray::trimmed_helper(&local_64,&local_68);
      iVar9 = QByteArray::isNull(&local_64);
      if (iVar9 == 0) {
        __s = (char *)((int)local_64 + local_64[3]);
        if (__s == (char *)0x0) {
          sVar7 = 0;
        }
        else {
          sVar7 = 0;
          if ((local_64[1] != 0) && (sVar7 = 0, *(char *)((int)local_64 + local_64[3]) != '\0')) {
            pcVar4 = __s;
            do {
              pcVar4 = pcVar4 + 1;
              sVar7 = (int)pcVar4 - (int)__s;
              if (pcVar4 == __s + local_64[1]) break;
            } while (*pcVar4 != '\0');
            if (sVar7 == 0xffffffff) {
              sVar7 = strlen(__s);
            }
          }
        }
        QString::fromUtf8_helper(&local_4c,__s,sVar7);
        piVar12 = local_4c;
      }
      piVar2 = local_6c;
      local_4c = local_6c;
      if (*local_6c == 0) {
LAB_0013ec34:
        local_6c = piVar12;
        QArrayData::deallocate(piVar2,2,4);
        iVar9 = *local_64;
        if (iVar9 != 0) goto LAB_0013eba8;
LAB_0013ec54:
        QArrayData::deallocate(local_64,1,4);
        iVar9 = *local_68;
        if (iVar9 == 0) goto LAB_0013ec70;
LAB_0013ebe8:
        if (iVar9 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar9 = *local_68;
            bVar13 = (bool)hasExclusiveAccess(local_68);
          } while (!bVar13);
          *local_68 = iVar9 + -1;
          DataMemoryBarrier(0xf);
          if (iVar9 + -1 == 0) goto LAB_0013ec70;
        }
      }
      else {
        if (*local_6c != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar9 = *local_6c;
            bVar13 = (bool)hasExclusiveAccess(local_6c);
          } while (!bVar13);
          *local_6c = iVar9 + -1;
          DataMemoryBarrier(0xf);
          if (iVar9 + -1 == 0) goto LAB_0013ec34;
        }
        iVar9 = *local_64;
        local_6c = piVar12;
        if (iVar9 == 0) goto LAB_0013ec54;
LAB_0013eba8:
        if (iVar9 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar9 = *local_64;
            bVar13 = (bool)hasExclusiveAccess(local_64);
          } while (!bVar13);
          *local_64 = iVar9 + -1;
          DataMemoryBarrier(0xf);
          if (iVar9 + -1 == 0) goto LAB_0013ec54;
        }
        iVar9 = *local_68;
        if (iVar9 != 0) goto LAB_0013ebe8;
LAB_0013ec70:
        QArrayData::deallocate(local_68,1,4);
      }
      QFileDevice::close(local_48);
    }
    local_4c = *(int **)(DAT_0013ef68 + 0x13e504);
    if (1 < *local_4c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar13 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar13);
      *local_4c = *local_4c + 1;
      DataMemoryBarrier(0xf);
    }
    local_38 = (int *)QString::fromAscii_helper(DAT_0013ef6c + 0x13e3d4,7);
    LOG::LOG(&local_40,&local_4c,&local_38);
    local_30 = (int *)QString::fromAscii_helper(DAT_0013ef70 + 0x13e3bc,0x10);
    QString::arg(&local_60,&local_30,&local_6c,0,CONCAT22(uVar15,0x20));
    LOG::info(&local_40,&local_60);
    if (*local_60 == 0) {
LAB_0013e9a4:
      QArrayData::deallocate(local_60,2,4);
    }
    else if (*local_60 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar9 = *local_60;
        bVar13 = (bool)hasExclusiveAccess(local_60);
      } while (!bVar13);
      *local_60 = iVar9 + -1;
      DataMemoryBarrier(0xf);
      if (iVar9 + -1 == 0) goto LAB_0013e9a4;
    }
    if (*local_30 == 0) {
LAB_0013e994:
      QArrayData::deallocate(local_30,2,4);
    }
    else if (*local_30 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar9 = *local_30;
        bVar13 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar13);
      *local_30 = iVar9 + -1;
      DataMemoryBarrier(0xf);
      if (iVar9 + -1 == 0) goto LAB_0013e994;
    }
    if (*local_3c == 0) {
LAB_0013e984:
      QArrayData::deallocate(local_3c,2,4);
    }
    else if (*local_3c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar9 = *local_3c;
        bVar13 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar13);
      *local_3c = iVar9 + -1;
      DataMemoryBarrier(0xf);
      if (iVar9 + -1 == 0) goto LAB_0013e984;
    }
    if (*local_40 == 0) {
LAB_0013e974:
      QArrayData::deallocate(local_40,2,4);
    }
    else if (*local_40 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar9 = *local_40;
        bVar13 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar13);
      *local_40 = iVar9 + -1;
      DataMemoryBarrier(0xf);
      if (iVar9 + -1 == 0) goto LAB_0013e974;
    }
    if (*local_38 == 0) {
LAB_0013e964:
      QArrayData::deallocate(local_38,2,4);
    }
    else if (*local_38 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar9 = *local_38;
        bVar13 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar13);
      *local_38 = iVar9 + -1;
      DataMemoryBarrier(0xf);
      if (iVar9 + -1 == 0) goto LAB_0013e964;
    }
    if (*local_4c == 0) {
LAB_0013e954:
      QArrayData::deallocate(local_4c,2,4);
    }
    else if (*local_4c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar9 = *local_4c;
        bVar13 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar13);
      *local_4c = iVar9 + -1;
      DataMemoryBarrier(0xf);
      if (iVar9 + -1 == 0) goto LAB_0013e954;
    }
    local_5c = (int *)QString::fromAscii_helper(DAT_0013ef74 + 0x13e580,1);
    iVar9 = QString::indexOf(&local_6c,&local_5c,0,1);
    if (iVar9 == -1) {
      bVar13 = false;
      iVar9 = *local_5c;
      if (iVar9 != 0) goto LAB_0013e6bc;
LAB_0013e944:
      QArrayData::deallocate(local_5c,2,4);
    }
    else {
      local_58 = (int *)QString::fromAscii_helper(DAT_0013ef78 + 0x13e5b0,1);
      QString::split
                (&local_54,&local_6c,&local_58,0,1);
      QString::trimmed_helper(&local_50,local_54 + (*(int *)(local_54 + 8) + 5) * 4);
      iVar9 = QString::compare_helper
                        ((int)local_50 + local_50[3],local_50[1],DAT_0013ef7c + 0x13e610,0xffffffff,
                         1);
      if (*local_50 == 0) {
LAB_0013ec24:
        QArrayData::deallocate(local_50,2,4);
      }
      else if (*local_50 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar10 = *local_50;
          bVar13 = (bool)hasExclusiveAccess(local_50);
        } while (!bVar13);
        *local_50 = iVar10 + -1;
        DataMemoryBarrier(0xf);
        if (iVar10 + -1 == 0) goto LAB_0013ec24;
      }
      QList<QString>::~QList(&local_54);
      if (*local_58 == 0) {
LAB_0013ecb8:
        QArrayData::deallocate(local_58,2,4);
      }
      else if (*local_58 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar10 = *local_58;
          bVar13 = (bool)hasExclusiveAccess(local_58);
        } while (!bVar13);
        *local_58 = iVar10 + -1;
        DataMemoryBarrier(0xf);
        if (iVar10 + -1 == 0) goto LAB_0013ecb8;
      }
      bVar13 = iVar9 == 0;
      iVar9 = *local_5c;
      if (iVar9 == 0) goto LAB_0013e944;
LAB_0013e6bc:
      if (iVar9 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *local_5c;
          bVar1 = (bool)hasExclusiveAccess(local_5c);
        } while (!bVar1);
        *local_5c = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 + -1 == 0) goto LAB_0013e944;
      }
    }
    if (bVar13 != false) {
      local_4c = *(int **)(DAT_0013ef8c + 0x13ee94);
      if (1 < *local_4c + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_4c);
        } while (!bVar1);
        *local_4c = *local_4c + 1;
        DataMemoryBarrier(0xf);
      }
      local_40 = (int *)QString::fromAscii_helper(DAT_0013ef90 + 0x13ed64,7);
      LOG::LOG(&local_38,&local_4c,&local_40);
      local_30 = (int *)QString::fromAscii_helper(DAT_0013ef94 + 0x13ed4c,0xc);
      LOG::info(&local_38,&local_30);
      if (*local_30 == 0) {
LAB_0013eee8:
        QArrayData::deallocate(local_30,2,4);
      }
      else if (*local_30 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar11 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar11 + -1;
        DataMemoryBarrier(0xf);
        if (iVar11 + -1 == 0) goto LAB_0013eee8;
      }
      if (*local_34 == 0) {
LAB_0013ef28:
        QArrayData::deallocate(local_34,2,4);
      }
      else if (*local_34 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar11 = *local_34;
          bVar1 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar1);
        *local_34 = iVar11 + -1;
        DataMemoryBarrier(0xf);
        if (iVar11 + -1 == 0) goto LAB_0013ef28;
      }
      if (*local_38 == 0) {
LAB_0013ef18:
        QArrayData::deallocate(local_38,2,4);
      }
      else if (*local_38 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar11 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar11 + -1;
        DataMemoryBarrier(0xf);
        if (iVar11 + -1 == 0) goto LAB_0013ef18;
      }
      if (*local_40 == 0) {
LAB_0013ef08:
        QArrayData::deallocate(local_40,2,4);
      }
      else if (*local_40 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar11 = *local_40;
          bVar1 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar1);
        *local_40 = iVar11 + -1;
        DataMemoryBarrier(0xf);
        if (iVar11 + -1 == 0) goto LAB_0013ef08;
      }
      if (*local_4c == 0) {
LAB_0013eef8:
        QArrayData::deallocate(local_4c,2,4);
      }
      else if (*local_4c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar11 = *local_4c;
          bVar1 = (bool)hasExclusiveAccess(local_4c);
        } while (!bVar1);
        *local_4c = iVar11 + -1;
        DataMemoryBarrier(0xf);
        if (iVar11 + -1 == 0) goto LAB_0013eef8;
      }
      if (*local_6c != 0) {
        if (*local_6c == -1) goto LAB_0013eedc;
        DataMemoryBarrier(0xf);
        do {
          iVar11 = *local_6c;
          bVar1 = (bool)hasExclusiveAccess(local_6c);
        } while (!bVar1);
        *local_6c = iVar11 + -1;
        DataMemoryBarrier(0xf);
        if (iVar11 + -1 != 0) goto LAB_0013eedc;
      }
      QArrayData::deallocate(local_6c,2,4);
LAB_0013eedc:
      QFile::~QFile(local_48);
      return bVar13;
    }
    local_4c = *(int **)(DAT_0013ef80 + 0x13e8b0);
    if (1 < *local_4c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar13 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar13);
      *local_4c = *local_4c + 1;
      DataMemoryBarrier(0xf);
    }
    local_40 = (int *)QString::fromAscii_helper(DAT_0013ef84 + 0x13e780,7);
    LOG::LOG(&local_30,&local_4c,&local_40);
    local_38 = (int *)QString::fromAscii_helper(DAT_0013ef88 + 0x13e768,0xc);
    LOG::error(&local_30,&local_38);
    if (*local_38 == 0) {
LAB_0013ea44:
      QArrayData::deallocate(local_38,2,4);
      iVar9 = *local_2c;
      if (iVar9 != 0) goto LAB_0013e7c8;
LAB_0013ea60:
      QArrayData::deallocate(local_2c,2,4);
      iVar9 = *local_30;
      if (iVar9 == 0) goto LAB_0013ea7c;
LAB_0013e808:
      if (iVar9 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *local_30;
          bVar13 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar13);
        *local_30 = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 + -1 == 0) goto LAB_0013ea7c;
      }
      iVar9 = *local_40;
      if (iVar9 != 0) goto LAB_0013e848;
LAB_0013ea98:
      QArrayData::deallocate(local_40,2,4);
      iVar9 = *local_4c;
      if (iVar9 == 0) goto LAB_0013eab4;
LAB_0013e888:
      if (iVar9 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *local_4c;
          bVar13 = (bool)hasExclusiveAccess(local_4c);
        } while (!bVar13);
        *local_4c = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 + -1 == 0) goto LAB_0013eab4;
      }
      iVar9 = *local_6c;
      if (iVar9 != 0) goto LAB_0013e8c8;
LAB_0013ead0:
      QArrayData::deallocate(local_6c,2,4);
    }
    else {
      if (*local_38 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *local_38;
          bVar13 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar13);
        *local_38 = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 + -1 == 0) goto LAB_0013ea44;
      }
      iVar9 = *local_2c;
      if (iVar9 == 0) goto LAB_0013ea60;
LAB_0013e7c8:
      if (iVar9 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *local_2c;
          bVar13 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar13);
        *local_2c = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 + -1 == 0) goto LAB_0013ea60;
      }
      iVar9 = *local_30;
      if (iVar9 != 0) goto LAB_0013e808;
LAB_0013ea7c:
      QArrayData::deallocate(local_30,2,4);
      iVar9 = *local_40;
      if (iVar9 == 0) goto LAB_0013ea98;
LAB_0013e848:
      if (iVar9 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *local_40;
          bVar13 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar13);
        *local_40 = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 + -1 == 0) goto LAB_0013ea98;
      }
      iVar9 = *local_4c;
      if (iVar9 != 0) goto LAB_0013e888;
LAB_0013eab4:
      QArrayData::deallocate(local_4c,2,4);
      iVar9 = *local_6c;
      if (iVar9 == 0) goto LAB_0013ead0;
LAB_0013e8c8:
      if (iVar9 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *local_6c;
          bVar13 = (bool)hasExclusiveAccess(local_6c);
        } while (!bVar13);
        *local_6c = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 + -1 == 0) goto LAB_0013ead0;
      }
    }
    bVar13 = 0xfffffffe < local_90;
    local_90 = local_90 + 1;
    iStack_8c = iStack_8c + (uint)bVar13;
    QFile::~QFile(local_48);
    if (iStack_8c == 0 && local_90 == 3) {
      return false;
    }
  } while( true );
}

// 0x00276808  CO2SCD30::metaObject() const
undefined4 CO2SCD30::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_00276830 + 0x27681c + DAT_00276834);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x00276838  CO2SCD30::qt_metacast(char const*)
undefined4
CO2SCD30::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar1 = strcmp(param_2,(char *)(CO2SCD30::qt_metacall +
                                 DAT_00276884 + 4));
  if (iVar1 == 0) {
    return param_1;
  }
  uVar2 = CO2API::qt_metacast(param_1,param_2,extraout_r2,param_4);
  return uVar2;
}

// 0x00276888  CO2SCD30::qt_metacall(QMetaObject::Call, int, void**)
int CO2SCD30::qt_metacall
              (int *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;

  iVar1 = CO2API::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 == 0) {
        (**(code **)(*param_1 + 0x5c))(param_1);
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 == 0) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -1;
  }
  return iVar1;
}

// 0x002768f0  CO2SCD30::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void CO2SCD30::qt_static_metacall
               (int *param_1,int param_2,int param_3)

{
  if (param_2 != 0) {
    return;
  }
  if (param_3 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00276908. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x5c))();
    return;
  }
  return;
}

// 0x0027690c  CO2SCD30::setFrc(int)
undefined4 CO2SCD30::setFrc(void)

{
  return 0;
}

// 0x00276914  CO2SCD30::~CO2SCD30()
int * CO2SCD30::~CO2SCD30(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  iVar5 = DAT_00276ad0 + 0x27692c;
  piVar2 = (int *)param_1[7];
  *param_1 = *(int *)(iVar5 + DAT_00276ad4) + 8;
  if (*piVar2 == 0) {
LAB_00276ab0:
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
      piVar2 = (int *)param_1[7];
      goto LAB_00276ab0;
    }
  }
  piVar2 = (int *)param_1[6];
  if (*piVar2 == 0) {
LAB_00276a84:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[5];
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
        piVar2 = (int *)param_1[6];
        goto LAB_00276a84;
      }
    }
    piVar2 = (int *)param_1[5];
    iVar3 = *piVar2;
  }
  if (iVar3 != 0) {
    if (iVar3 == -1) goto LAB_002769f4;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_002769f4;
    piVar2 = (int *)param_1[5];
  }
  QArrayData::deallocate(piVar2,2,4);
LAB_002769f4:
  piVar2 = (int *)param_1[3];
  *param_1 = *(int *)(iVar5 + DAT_00276ad8) + 8;
  if (piVar2 != (int *)0x0) {
    piVar4 = piVar2 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      (*(code *)piVar2[2])(piVar2);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      operator delete(piVar2);
    }
  }
  *param_1 = *(int *)(iVar5 + DAT_00276adc) + 8;
  QObject::~QObject(param_1);
  return param_1;
}

// 0x00276ae0  CO2SCD30::~CO2SCD30()
int * CO2SCD30::~CO2SCD30(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  iVar5 = DAT_00276ca4 + 0x276af8;
  piVar2 = (int *)param_1[7];
  *param_1 = *(int *)(iVar5 + DAT_00276ca8) + 8;
  if (*piVar2 == 0) {
LAB_00276c84:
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
      piVar2 = (int *)param_1[7];
      goto LAB_00276c84;
    }
  }
  piVar2 = (int *)param_1[6];
  if (*piVar2 == 0) {
LAB_00276c58:
    QArrayData::deallocate(piVar2,2,4);
    piVar2 = (int *)param_1[5];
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
        piVar2 = (int *)param_1[6];
        goto LAB_00276c58;
      }
    }
    piVar2 = (int *)param_1[5];
    iVar3 = *piVar2;
  }
  if (iVar3 != 0) {
    if (iVar3 == -1) goto LAB_00276bc0;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_00276bc0;
    piVar2 = (int *)param_1[5];
  }
  QArrayData::deallocate(piVar2,2,4);
LAB_00276bc0:
  piVar2 = (int *)param_1[3];
  *param_1 = *(int *)(iVar5 + DAT_00276cac) + 8;
  if (piVar2 != (int *)0x0) {
    piVar4 = piVar2 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      (*(code *)piVar2[2])(piVar2);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      operator delete(piVar2);
    }
  }
  *param_1 = *(int *)(iVar5 + DAT_00276cb0) + 8;
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}
