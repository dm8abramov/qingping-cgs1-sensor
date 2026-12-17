// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x0013f118  CO2SCD40::CO2SCD40(QObject*)
int * CO2SCD40::CO2SCD40(int *param_1)

{
  int iVar1;

  iVar1 = DAT_0013f1e8;
  CO2API::CO2API();
  *param_1 = *(int *)(iVar1 + 0x13f138 + DAT_0013f1ec) + 8;
  QTimer::setInterval(param_1[2],3000);
  return param_1;
}

// 0x0013f1f8  CO2SCD40::startWork()
undefined4 CO2SCD40::startWork(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *local_24;
  int *local_20;
  int *local_1c [2];

  iVar2 = DAT_0013f3c0;
  (**(code **)(*param_1 + 0x44))();
  local_24 = (int *)QString::fromAscii_helper(DAT_0013f3c4 + 0x13f22c,0xb);
  QString::arg(&local_20,&local_24,DAT_0013f3c8 + 0x13f250,0,0x20);
  if (local_20 == *(int **)(iVar2 + 0x13f224 + DAT_0013f3cc)) {
    iVar2 = 0;
  }
  else {
    iVar2 = (int)local_20 + local_20[3];
  }
  QString::toLocal8Bit_helper(local_1c,iVar2,local_20[1]);
  system((char *)((int)local_1c[0] + local_1c[0][3]));
  if (*local_1c[0] == 0) {
LAB_0013f38c:
    QArrayData::deallocate(local_1c[0],1,4);
  }
  else if (*local_1c[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_1c[0];
      bVar1 = (bool)hasExclusiveAccess(local_1c[0]);
    } while (!bVar1);
    *local_1c[0] = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_0013f38c;
  }
  if (*local_20 == 0) {
LAB_0013f37c:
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
    if (iVar2 + -1 == 0) goto LAB_0013f37c;
  }
  if (*local_24 != 0) {
    if (*local_24 == -1) goto LAB_0013f350;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_24;
      bVar1 = (bool)hasExclusiveAccess(local_24);
    } while (!bVar1);
    *local_24 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_0013f350;
  }
  QArrayData::deallocate(local_24,2,4);
LAB_0013f350:
  (**(code **)(*param_1 + 0x5c))(param_1);
  return 1;
}

// 0x0013f3d0  CO2SCD40::ascOn(bool)
undefined4 CO2SCD40::ascOn(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;

  local_38 = *(int **)(DAT_0013f958 + 0x13f3e8);
  if (1 < *local_38 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = *local_38 + 1;
    DataMemoryBarrier(0xf);
  }
  local_34 = (int *)QString::fromAscii_helper(DAT_0013f95c + 0x13f428,5);
  LOG::LOG(&local_28,&local_38,&local_34);
  local_30 = (int *)QString::fromAscii_helper(DAT_0013f960 + 0x13f458,0x16);
  QString::arg(&local_2c,&local_30,param_2,0,0,10,0x20);
  LOG::info(&local_28,&local_2c);
  if (*local_2c == 0) {
LAB_0013f820:
    QArrayData::deallocate(local_2c,2,4);
    iVar2 = *local_30;
    if (iVar2 != 0) goto LAB_0013f4e8;
LAB_0013f83c:
    QArrayData::deallocate(local_30,2,4);
    iVar2 = *local_24;
    if (iVar2 == 0) goto LAB_0013f858;
LAB_0013f528:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_24;
        bVar1 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar1);
      *local_24 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0013f858;
    }
  }
  else {
    if (*local_2c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0013f820;
    }
    iVar2 = *local_30;
    if (iVar2 == 0) goto LAB_0013f83c;
LAB_0013f4e8:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0013f83c;
    }
    iVar2 = *local_24;
    if (iVar2 != 0) goto LAB_0013f528;
LAB_0013f858:
    QArrayData::deallocate(local_24,2,4);
  }
  if (*local_28 == 0) {
LAB_0013f810:
    QArrayData::deallocate(local_28,2,4);
  }
  else if (*local_28 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_28;
      bVar1 = (bool)hasExclusiveAccess(local_28);
    } while (!bVar1);
    *local_28 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_0013f810;
  }
  if (*local_34 == 0) {
LAB_0013f7e4:
    QArrayData::deallocate(local_34,2,4);
    iVar2 = *local_38;
    if (iVar2 != 0) goto LAB_0013f5e8;
LAB_0013f800:
    QArrayData::deallocate(local_38,2,4);
  }
  else {
    if (*local_34 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0013f7e4;
    }
    iVar2 = *local_38;
    if (iVar2 == 0) goto LAB_0013f800;
LAB_0013f5e8:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0013f800;
    }
  }
  local_34 = *(int **)(DAT_0013f964 + 0x13f628);
  if (1 < *local_34 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = *local_34 + 1;
    DataMemoryBarrier(0xf);
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_0013f968 + 0x13f664,5);
  LOG::LOG(&local_28,&local_34,&local_30);
  local_2c = (int *)QString::fromAscii_helper(DAT_0013f96c + 0x13f688,0x15);
  LOG::error(&local_28,&local_2c);
  if (*local_2c == 0) {
LAB_0013f8c8:
    QArrayData::deallocate(local_2c,2,4);
  }
  else if (*local_2c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_2c;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_0013f8c8;
  }
  if (*local_24 == 0) {
LAB_0013f8b8:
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
    if (iVar2 + -1 == 0) goto LAB_0013f8b8;
  }
  if (*local_28 == 0) {
LAB_0013f868:
    QArrayData::deallocate(local_28,2,4);
    iVar2 = *local_30;
    if (iVar2 != 0) goto LAB_0013f768;
LAB_0013f884:
    QArrayData::deallocate(local_30,2,4);
    iVar2 = *local_34;
  }
  else {
    if (*local_28 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_28;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0013f868;
    }
    iVar2 = *local_30;
    if (iVar2 == 0) goto LAB_0013f884;
LAB_0013f768:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0013f884;
    }
    iVar2 = *local_34;
  }
  if (iVar2 == 0) {
LAB_0013f8a0:
    QArrayData::deallocate(local_34,2,4);
    return 0;
  }
  if (iVar2 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_34;
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_0013f8a0;
  }
  return 0;
}

// 0x0013f970  CO2SCD40::resetSensor()
undefined4 CO2SCD40::resetSensor(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;

  local_34 = *(int **)(DAT_0013fdd0 + 0x13f988);
  iVar3 = DAT_0013fdd4 + 0x13f994;
  if (1 < *local_34 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = *local_34 + 1;
    DataMemoryBarrier(0xf);
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_0013fdd8 + 0x13f9d8,0xb);
  LOG::LOG(&local_28,&local_34,&local_30);
  local_2c = (int *)QString::fromAscii_helper(DAT_0013fddc + 0x13fa04,0xb);
  LOG::info(&local_28,&local_2c);
  if (*local_2c == 0) {
LAB_0013fd18:
    QArrayData::deallocate(local_2c,2,4);
  }
  else if (*local_2c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_2c;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_0013fd18;
  }
  if (*local_24 == 0) {
LAB_0013fd08:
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
    if (iVar2 + -1 == 0) goto LAB_0013fd08;
  }
  if (*local_28 == 0) {
LAB_0013fcc0:
    QArrayData::deallocate(local_28,2,4);
    iVar2 = *local_30;
    if (iVar2 != 0) goto LAB_0013fae8;
LAB_0013fcdc:
    QArrayData::deallocate(local_30,2,4);
    iVar2 = *local_34;
    if (iVar2 == 0) goto LAB_0013fcf8;
LAB_0013fb28:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0013fcf8;
    }
  }
  else {
    if (*local_28 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_28;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0013fcc0;
    }
    iVar2 = *local_30;
    if (iVar2 == 0) goto LAB_0013fcdc;
LAB_0013fae8:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0013fcdc;
    }
    iVar2 = *local_34;
    if (iVar2 != 0) goto LAB_0013fb28;
LAB_0013fcf8:
    QArrayData::deallocate(local_34,2,4);
  }
  (**(code **)(*param_1 + 0x48))(param_1);
  (**(code **)(*param_1 + 0x44))(param_1);
  local_30 = (int *)QString::fromAscii_helper(DAT_0013fde0 + 0x13fb88,0xb);
  QString::arg(&local_2c,&local_30,DAT_0013fde4 + 0x13fba8,0,0x20);
  if (local_2c == *(int **)(iVar3 + DAT_0013fde8)) {
    iVar3 = 0;
  }
  else {
    iVar3 = (int)local_2c + local_2c[3];
  }
  QString::toLocal8Bit_helper(&local_28,iVar3,local_2c[1]);
  system((char *)((int)local_28 + local_28[3]));
  if (*local_28 == 0) {
LAB_0013fd28:
    QArrayData::deallocate(local_28,1,4);
    iVar3 = *local_2c;
    if (iVar3 != 0) goto LAB_0013fc34;
LAB_0013fd44:
    QArrayData::deallocate(local_2c,2,4);
    iVar3 = *local_30;
  }
  else {
    if (*local_28 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_28;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0013fd28;
    }
    iVar3 = *local_2c;
    if (iVar3 == 0) goto LAB_0013fd44;
LAB_0013fc34:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0013fd44;
    }
    iVar3 = *local_30;
  }
  if (iVar3 != 0) {
    if (iVar3 == -1) goto LAB_0013fca4;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_30;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_0013fca4;
  }
  QArrayData::deallocate(local_30,2,4);
LAB_0013fca4:
  (**(code **)(*param_1 + 0x5c))(param_1);
  return 1;
}

// 0x0013fdec  CO2SCD40::powerOn()
int CO2SCD40::powerOn(void)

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

  local_34 = *(int **)(DAT_001404a4 + 0x13fe04);
  iVar4 = DAT_001404a8 + 0x13fe0c;
  if (1 < *local_34 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = *local_34 + 1;
    DataMemoryBarrier(0xf);
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_001404ac + 0x13fe60,7);
  LOG::LOG(&local_28,&local_34,&local_30);
  local_2c = (int *)QString::fromAscii_helper(DAT_001404b0 + 0x13fe7c,0xc);
  LOG::info(&local_28,&local_2c);
  if (*local_2c == 0) {
LAB_00140318:
    QArrayData::deallocate(local_2c,2,4);
    iVar3 = *local_24;
    if (iVar3 != 0) goto LAB_0013fee0;
LAB_00140334:
    QArrayData::deallocate(local_24,2,4);
    iVar3 = *local_28;
    if (iVar3 == 0) goto LAB_00140350;
LAB_0013ff20:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_28;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00140350;
    }
    iVar3 = *local_30;
    if (iVar3 != 0) goto LAB_0013ff60;
LAB_0014036c:
    QArrayData::deallocate(local_30,2,4);
    iVar3 = *local_34;
    if (iVar3 == 0) goto LAB_00140388;
LAB_0013ffa0:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00140388;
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
      if (iVar3 + -1 == 0) goto LAB_00140318;
    }
    iVar3 = *local_24;
    if (iVar3 == 0) goto LAB_00140334;
LAB_0013fee0:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_24;
        bVar1 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar1);
      *local_24 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00140334;
    }
    iVar3 = *local_28;
    if (iVar3 != 0) goto LAB_0013ff20;
LAB_00140350:
    QArrayData::deallocate(local_28,2,4);
    iVar3 = *local_30;
    if (iVar3 == 0) goto LAB_0014036c;
LAB_0013ff60:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0014036c;
    }
    iVar3 = *local_34;
    if (iVar3 != 0) goto LAB_0013ffa0;
LAB_00140388:
    QArrayData::deallocate(local_34,2,4);
  }
  QFile::QFile(&local_28,DAT_001404b4 + 0x14018c);
  iVar3 = QFile::exists(&local_28);
  QFile::~QFile(&local_28);
  if (iVar3 == 0) {
    local_34 = *(int **)(DAT_001404c4 + 0x14014c);
    if (1 < *local_34 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = *local_34 + 1;
      DataMemoryBarrier(0xf);
    }
    local_30 = (int *)QString::fromAscii_helper(DAT_001404c8 + 0x1401a0,7);
    LOG::LOG(&local_28,&local_34,&local_30);
    local_2c = (int *)QString::fromAscii_helper(DAT_001404cc + 0x1401b0,0x12);
    LOG::error(&local_28,&local_2c);
    if (*local_2c == 0) {
LAB_00140398:
      QArrayData::deallocate(local_2c,2,4);
      iVar4 = *local_24;
      if (iVar4 != 0) goto LAB_00140210;
LAB_001403b4:
      QArrayData::deallocate(local_24,2,4);
      iVar4 = *local_28;
      if (iVar4 == 0) goto LAB_001403d0;
LAB_00140250:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_28;
          bVar1 = (bool)hasExclusiveAccess(local_28);
        } while (!bVar1);
        *local_28 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_001403d0;
      }
      iVar4 = *local_30;
      if (iVar4 != 0) goto LAB_00140290;
LAB_001403ec:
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
        if (iVar4 + -1 == 0) goto LAB_00140398;
      }
      iVar4 = *local_24;
      if (iVar4 == 0) goto LAB_001403b4;
LAB_00140210:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_24;
          bVar1 = (bool)hasExclusiveAccess(local_24);
        } while (!bVar1);
        *local_24 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_001403b4;
      }
      iVar4 = *local_28;
      if (iVar4 != 0) goto LAB_00140250;
LAB_001403d0:
      QArrayData::deallocate(local_28,2,4);
      iVar4 = *local_30;
      if (iVar4 == 0) goto LAB_001403ec;
LAB_00140290:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_001403ec;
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
    goto LAB_00140300;
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_001404b8 + 0x140010,0xb);
  QString::arg(&local_2c,&local_30,DAT_001404bc + 0x1401d4,0,0x20);
  if (local_2c == *(int **)(iVar4 + DAT_001404c0)) {
    iVar4 = 0;
  }
  else {
    iVar4 = (int)local_2c + local_2c[3];
  }
  QString::toLocal8Bit_helper(&local_28,iVar4,local_2c[1]);
  system((char *)((int)local_28 + local_28[3]));
  if (*local_28 == 0) {
LAB_001403fc:
    QArrayData::deallocate(local_28,1,4);
    iVar4 = *local_2c;
    if (iVar4 != 0) goto LAB_001400c0;
LAB_00140418:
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
      if (iVar4 + -1 == 0) goto LAB_001403fc;
    }
    iVar4 = *local_2c;
    if (iVar4 == 0) goto LAB_00140418;
LAB_001400c0:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00140418;
    }
  }
  piVar2 = local_30;
  if (*local_30 == 0) {
LAB_00140300:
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
    if (iVar4 + -1 == 0) goto LAB_00140300;
  }
  return iVar3;
}

// 0x001404d0  CO2SCD40::powerOff()
int CO2SCD40::powerOff(void)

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

  local_34 = *(int **)(DAT_00140b88 + 0x1404e8);
  iVar4 = DAT_00140b8c + 0x1404f0;
  if (1 < *local_34 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = *local_34 + 1;
    DataMemoryBarrier(0xf);
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_00140b90 + 0x14054c,8);
  LOG::LOG(&local_28,&local_34,&local_30);
  local_2c = (int *)QString::fromAscii_helper(DAT_00140b94 + 0x140560,0xc);
  LOG::info(&local_28,&local_2c);
  if (*local_2c == 0) {
LAB_001409fc:
    QArrayData::deallocate(local_2c,2,4);
    iVar3 = *local_24;
    if (iVar3 != 0) goto LAB_001405c4;
LAB_00140a18:
    QArrayData::deallocate(local_24,2,4);
    iVar3 = *local_28;
    if (iVar3 == 0) goto LAB_00140a34;
LAB_00140604:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_28;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00140a34;
    }
    iVar3 = *local_30;
    if (iVar3 != 0) goto LAB_00140644;
LAB_00140a50:
    QArrayData::deallocate(local_30,2,4);
    iVar3 = *local_34;
    if (iVar3 == 0) goto LAB_00140a6c;
LAB_00140684:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00140a6c;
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
      if (iVar3 + -1 == 0) goto LAB_001409fc;
    }
    iVar3 = *local_24;
    if (iVar3 == 0) goto LAB_00140a18;
LAB_001405c4:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_24;
        bVar1 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar1);
      *local_24 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00140a18;
    }
    iVar3 = *local_28;
    if (iVar3 != 0) goto LAB_00140604;
LAB_00140a34:
    QArrayData::deallocate(local_28,2,4);
    iVar3 = *local_30;
    if (iVar3 == 0) goto LAB_00140a50;
LAB_00140644:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00140a50;
    }
    iVar3 = *local_34;
    if (iVar3 != 0) goto LAB_00140684;
LAB_00140a6c:
    QArrayData::deallocate(local_34,2,4);
  }
  QFile::QFile(&local_28,DAT_00140b98 + 0x140870);
  iVar3 = QFile::exists(&local_28);
  QFile::~QFile(&local_28);
  if (iVar3 == 0) {
    local_34 = *(int **)(DAT_00140ba8 + 0x140830);
    if (1 < *local_34 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = *local_34 + 1;
      DataMemoryBarrier(0xf);
    }
    local_30 = (int *)QString::fromAscii_helper(DAT_00140bac + 0x14088c,8);
    LOG::LOG(&local_28,&local_34,&local_30);
    local_2c = (int *)QString::fromAscii_helper(DAT_00140bb0 + 0x140894,0x12);
    LOG::error(&local_28,&local_2c);
    if (*local_2c == 0) {
LAB_00140a7c:
      QArrayData::deallocate(local_2c,2,4);
      iVar4 = *local_24;
      if (iVar4 != 0) goto LAB_001408f4;
LAB_00140a98:
      QArrayData::deallocate(local_24,2,4);
      iVar4 = *local_28;
      if (iVar4 == 0) goto LAB_00140ab4;
LAB_00140934:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_28;
          bVar1 = (bool)hasExclusiveAccess(local_28);
        } while (!bVar1);
        *local_28 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00140ab4;
      }
      iVar4 = *local_30;
      if (iVar4 != 0) goto LAB_00140974;
LAB_00140ad0:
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
        if (iVar4 + -1 == 0) goto LAB_00140a7c;
      }
      iVar4 = *local_24;
      if (iVar4 == 0) goto LAB_00140a98;
LAB_001408f4:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_24;
          bVar1 = (bool)hasExclusiveAccess(local_24);
        } while (!bVar1);
        *local_24 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00140a98;
      }
      iVar4 = *local_28;
      if (iVar4 != 0) goto LAB_00140934;
LAB_00140ab4:
      QArrayData::deallocate(local_28,2,4);
      iVar4 = *local_30;
      if (iVar4 == 0) goto LAB_00140ad0;
LAB_00140974:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00140ad0;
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
    goto LAB_001409e4;
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_00140b9c + 0x1406f4,0xb);
  QString::arg(&local_2c,&local_30,DAT_00140ba0 + 0x1408b8,0,0x20);
  if (local_2c == *(int **)(iVar4 + DAT_00140ba4)) {
    iVar4 = 0;
  }
  else {
    iVar4 = (int)local_2c + local_2c[3];
  }
  QString::toLocal8Bit_helper(&local_28,iVar4,local_2c[1]);
  system((char *)((int)local_28 + local_28[3]));
  if (*local_28 == 0) {
LAB_00140ae0:
    QArrayData::deallocate(local_28,1,4);
    iVar4 = *local_2c;
    if (iVar4 != 0) goto LAB_001407a4;
LAB_00140afc:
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
      if (iVar4 + -1 == 0) goto LAB_00140ae0;
    }
    iVar4 = *local_2c;
    if (iVar4 == 0) goto LAB_00140afc;
LAB_001407a4:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00140afc;
    }
  }
  piVar2 = local_30;
  if (*local_30 == 0) {
LAB_001409e4:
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
    if (iVar4 + -1 == 0) goto LAB_001409e4;
  }
  return iVar3;
}

// 0x00140bb4  CO2SCD40::refreshValue()
void CO2SCD40::refreshValue(int param_1)

{
  bool bVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;
  char *pcVar5;
  size_t sVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  uint in_fpscr;
  undefined4 in_stack_ffffff78;
  undefined2 uVar12;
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
  undefined1 auStack_38 [8];
  int *local_30;
  int *local_2c;

  uVar12 = (undefined2)((uint)in_stack_ffffff78 >> 0x10);
  iVar10 = DAT_00141bb8 + 0x140bd4;
  piVar8 = *(int **)(iVar10 + DAT_00141bbc);
  local_6c = piVar8;
  QProcess::QProcess(auStack_38,0);
  local_30 = (int *)QString::fromAscii_helper(DAT_00141bc0 + 0x140bf8,6);
  uVar4 = CONCAT22(uVar12,0x20);
  QString::arg(&local_68,&local_30,DAT_00141bc4 + 0x140dc4,0,uVar4);
  uVar12 = (undefined2)((uint)uVar4 >> 0x10);
  if (*local_30 == 0) {
LAB_00141778:
    QArrayData::deallocate(local_30,2,4);
  }
  else if (*local_30 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar9 = *local_30;
      bVar11 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar11);
    *local_30 = iVar9 + -1;
    DataMemoryBarrier(0xf);
    if (iVar9 + -1 == 0) goto LAB_00141778;
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_00141bc8 + 0x140c7c,7);
  local_40 = *(int **)(iVar10 + DAT_00141bcc);
  local_3c = (int *)QString::fromAscii_helper(DAT_00141bd0 + 0x140c98,2);
  QList<QString>::append(&local_40,&local_3c);
  QList<QString>::append(&local_40,&local_68);
  QProcess::start
            (auStack_38,&local_30,&local_40,3);
  if (*local_3c == 0) {
LAB_00141788:
    QArrayData::deallocate(local_3c,2,4);
  }
  else if (*local_3c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar10 = *local_3c;
      bVar11 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar11);
    *local_3c = iVar10 + -1;
    DataMemoryBarrier(0xf);
    if (iVar10 + -1 == 0) goto LAB_00141788;
  }
  QList<QString>::~QList(&local_40);
  if (*local_30 == 0) {
LAB_00141798:
    QArrayData::deallocate(local_30,2,4);
  }
  else if (*local_30 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar10 = *local_30;
      bVar11 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar11);
    *local_30 = iVar10 + -1;
    DataMemoryBarrier(0xf);
    if (iVar10 + -1 == 0) goto LAB_00141798;
  }
  iVar10 = QProcess::waitForFinished(auStack_38,3000);
  if (iVar10 == 0) {
LAB_00141388:
    QProcess::readAllStandardError(&local_4c,auStack_38);
    QByteArray::trimmed_helper(&local_48,&local_4c);
    iVar10 = QByteArray::isNull(&local_48);
    if (iVar10 == 0) {
      pcVar5 = (char *)((int)local_48 + local_48[3]);
      if (pcVar5 == (char *)0x0) {
        sVar6 = 0;
      }
      else {
        sVar6 = 0;
        if (local_48[1] != 0) {
          if (*(char *)((int)local_48 + local_48[3]) == '\0') {
            sVar6 = 0;
          }
          else {
            pcVar3 = pcVar5;
            do {
              pcVar3 = pcVar3 + 1;
              sVar6 = (int)pcVar3 - (int)pcVar5;
              if (pcVar3 == pcVar5 + local_48[1]) break;
            } while (*pcVar3 != '\0');
            if (sVar6 == 0xffffffff) {
              sVar6 = strlen(pcVar5);
            }
          }
        }
      }
      QString::fromUtf8_helper(&local_3c,pcVar5,sVar6);
      piVar8 = local_3c;
    }
    piVar7 = local_6c;
    local_3c = local_6c;
    if (*local_6c == 0) {
LAB_00141820:
      local_6c = piVar8;
      QArrayData::deallocate(piVar7,2,4);
      piVar8 = local_6c;
    }
    else if (*local_6c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar10 = *local_6c;
        bVar11 = (bool)hasExclusiveAccess(local_6c);
      } while (!bVar11);
      *local_6c = iVar10 + -1;
      DataMemoryBarrier(0xf);
      if (iVar10 + -1 == 0) goto LAB_00141820;
    }
    local_6c = piVar8;
    if (*local_48 == 0) {
LAB_001417f4:
      QArrayData::deallocate(local_48,1,4);
      iVar10 = *local_4c;
      if (iVar10 != 0) goto LAB_00141488;
LAB_00141810:
      QArrayData::deallocate(local_4c,1,4);
    }
    else {
      if (*local_48 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar10 = *local_48;
          bVar11 = (bool)hasExclusiveAccess(local_48);
        } while (!bVar11);
        *local_48 = iVar10 + -1;
        DataMemoryBarrier(0xf);
        if (iVar10 + -1 == 0) goto LAB_001417f4;
      }
      iVar10 = *local_4c;
      if (iVar10 == 0) goto LAB_00141810;
LAB_00141488:
      if (iVar10 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar10 = *local_4c;
          bVar11 = (bool)hasExclusiveAccess(local_4c);
        } while (!bVar11);
        *local_4c = iVar10 + -1;
        DataMemoryBarrier(0xf);
        if (iVar10 + -1 == 0) goto LAB_00141810;
      }
    }
    local_48 = *(int **)(DAT_00141c00 + 0x1414c8);
    if (1 < *local_48 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar11 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar11);
      *local_48 = *local_48 + 1;
      DataMemoryBarrier(0xf);
    }
    local_40 = (int *)QString::fromAscii_helper(DAT_00141c04 + 0x141534,0xc);
    LOG::LOG(&local_30,&local_48,&local_40);
    local_3c = (int *)QString::fromAscii_helper(DAT_00141c08 + 0x14152c,0x12);
    QString::arg(&local_44,&local_3c,&local_6c,0,CONCAT22(uVar12,0x20));
    LOG::error(&local_30,&local_44);
    if (*local_44 == 0) {
LAB_0014187c:
      QArrayData::deallocate(local_44,2,4);
    }
    else if (*local_44 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar10 = *local_44;
        bVar11 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar11);
      *local_44 = iVar10 + -1;
      DataMemoryBarrier(0xf);
      if (iVar10 + -1 == 0) goto LAB_0014187c;
    }
    if (*local_3c == 0) {
LAB_00141834:
      QArrayData::deallocate(local_3c,2,4);
      iVar10 = *local_2c;
      if (iVar10 != 0) goto LAB_001415ec;
LAB_00141850:
      QArrayData::deallocate(local_2c,2,4);
      iVar10 = *local_30;
      if (iVar10 == 0) goto LAB_0014186c;
LAB_0014162c:
      if (iVar10 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar10 = *local_30;
          bVar11 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar11);
        *local_30 = iVar10 + -1;
        DataMemoryBarrier(0xf);
        if (iVar10 + -1 == 0) goto LAB_0014186c;
      }
    }
    else {
      if (*local_3c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar10 = *local_3c;
          bVar11 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar11);
        *local_3c = iVar10 + -1;
        DataMemoryBarrier(0xf);
        if (iVar10 + -1 == 0) goto LAB_00141834;
      }
      iVar10 = *local_2c;
      if (iVar10 == 0) goto LAB_00141850;
LAB_001415ec:
      if (iVar10 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar10 = *local_2c;
          bVar11 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar11);
        *local_2c = iVar10 + -1;
        DataMemoryBarrier(0xf);
        if (iVar10 + -1 == 0) goto LAB_00141850;
      }
      iVar10 = *local_30;
      if (iVar10 != 0) goto LAB_0014162c;
LAB_0014186c:
      QArrayData::deallocate(local_30,2,4);
    }
    if (*local_40 == 0) {
LAB_001417dc:
      QArrayData::deallocate(local_40,2,4);
    }
    else if (*local_40 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar10 = *local_40;
        bVar11 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar11);
      *local_40 = iVar10 + -1;
      DataMemoryBarrier(0xf);
      if (iVar10 + -1 == 0) goto LAB_001417dc;
    }
    if (*local_48 == 0) {
LAB_001417cc:
      QArrayData::deallocate(local_48,2,4);
    }
    else if (*local_48 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar10 = *local_48;
        bVar11 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar11);
      *local_48 = iVar10 + -1;
      DataMemoryBarrier(0xf);
      if (iVar10 + -1 == 0) goto LAB_001417cc;
    }
    QTimer::start(*(undefined4 *)(param_1 + 8));
    if (*local_68 == 0) {
LAB_001417bc:
      QArrayData::deallocate(local_68,2,4);
    }
    else if (*local_68 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar10 = *local_68;
        bVar11 = (bool)hasExclusiveAccess(local_68);
      } while (!bVar11);
      *local_68 = iVar10 + -1;
      DataMemoryBarrier(0xf);
      if (iVar10 + -1 == 0) goto LAB_001417bc;
    }
    QProcess::~QProcess(auStack_38);
    if (*local_6c == 0) goto LAB_001417a8;
    if (*local_6c == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar10 = *local_6c + -1;
      bVar11 = (bool)hasExclusiveAccess(local_6c);
    } while (!bVar11);
    *local_6c = iVar10;
  }
  else {
    QProcess::readAllStandardOutput(&local_64,auStack_38);
    QByteArray::trimmed_helper(&local_60,&local_64);
    iVar9 = QByteArray::isNull(&local_60);
    if (iVar9 == 0) {
      pcVar5 = (char *)((int)local_60 + local_60[3]);
      if (pcVar5 == (char *)0x0) {
        sVar6 = 0;
      }
      else {
        sVar6 = 0;
        if (local_60[1] != 0) {
          if (*(char *)((int)local_60 + local_60[3]) == '\0') {
            sVar6 = 0;
          }
          else {
            pcVar3 = pcVar5;
            do {
              pcVar3 = pcVar3 + 1;
              sVar6 = (int)pcVar3 - (int)pcVar5;
              if (pcVar3 == pcVar5 + local_60[1]) break;
            } while (*pcVar3 != '\0');
            if (sVar6 == 0xffffffff) {
              sVar6 = strlen(pcVar5);
            }
          }
        }
      }
      QString::fromUtf8_helper(&local_40,pcVar5,sVar6);
      piVar7 = local_40;
    }
    else {
      piVar7 = piVar8;
    }
    piVar2 = local_6c;
    local_40 = local_6c;
    if (*local_6c == 0) {
LAB_00141934:
      local_6c = piVar7;
      QArrayData::deallocate(piVar2,2,4);
      piVar7 = local_6c;
    }
    else if (*local_6c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar9 = *local_6c;
        bVar11 = (bool)hasExclusiveAccess(local_6c);
      } while (!bVar11);
      *local_6c = iVar9 + -1;
      DataMemoryBarrier(0xf);
      if (iVar9 + -1 == 0) goto LAB_00141934;
    }
    local_6c = piVar7;
    if (*local_60 == 0) {
LAB_00141924:
      QArrayData::deallocate(local_60,1,4);
    }
    else if (*local_60 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar9 = *local_60;
        bVar11 = (bool)hasExclusiveAccess(local_60);
      } while (!bVar11);
      *local_60 = iVar9 + -1;
      DataMemoryBarrier(0xf);
      if (iVar9 + -1 == 0) goto LAB_00141924;
    }
    if (*local_64 == 0) {
LAB_00141914:
      QArrayData::deallocate(local_64,1,4);
    }
    else if (*local_64 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar9 = *local_64;
        bVar11 = (bool)hasExclusiveAccess(local_64);
      } while (!bVar11);
      *local_64 = iVar9 + -1;
      DataMemoryBarrier(0xf);
      if (iVar9 + -1 == 0) goto LAB_00141914;
    }
    local_5c = (int *)QString::fromAscii_helper(DAT_00141bd4 + 0x140eec,1);
    iVar9 = QString::indexOf(&local_6c,&local_5c,0,1);
    if (iVar9 == -1) {
      bVar11 = false;
      iVar10 = *local_5c;
      if (iVar10 != 0) goto LAB_0014108c;
LAB_001418a0:
      QArrayData::deallocate(local_5c,2,4);
    }
    else {
      local_58 = (int *)QString::fromAscii_helper(DAT_00141bd8 + 0x140f20,8);
      iVar9 = QString::indexOf(&local_6c,&local_58,0,1);
      if (iVar9 == -1) {
        bVar11 = false;
        if (iVar10 != 0) {
          bVar11 = false;
          goto LAB_00141024;
        }
      }
      else {
        local_54 = (int *)QString::fromAscii_helper(DAT_00141bdc + 0x140f50,0xc);
        iVar10 = QString::indexOf(&local_6c,&local_54,0,1);
        if (iVar10 == -1) {
          bVar11 = false;
        }
        else {
          local_30 = (int *)QString::fromAscii_helper(DAT_00141be0 + 0x140f84,9);
          iVar10 = QString::indexOf(&local_6c,&local_30,0,1);
          bVar11 = iVar10 != -1;
          if (*local_30 == 0) {
LAB_001419d0:
            QArrayData::deallocate(local_30,2,4);
          }
          else if (*local_30 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar10 = *local_30;
              bVar1 = (bool)hasExclusiveAccess(local_30);
            } while (!bVar1);
            *local_30 = iVar10 + -1;
            DataMemoryBarrier(0xf);
            if (iVar10 + -1 == 0) goto LAB_001419d0;
          }
        }
        if (*local_54 == 0) {
LAB_00141990:
          QArrayData::deallocate(local_54,2,4);
        }
        else if (*local_54 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar10 = *local_54;
            bVar1 = (bool)hasExclusiveAccess(local_54);
          } while (!bVar1);
          *local_54 = iVar10 + -1;
          DataMemoryBarrier(0xf);
          if (iVar10 + -1 == 0) goto LAB_00141990;
        }
LAB_00141024:
        if (*local_58 == 0) {
LAB_00141064:
          QArrayData::deallocate(local_58,2,4);
        }
        else if (*local_58 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar10 = *local_58;
            bVar1 = (bool)hasExclusiveAccess(local_58);
          } while (!bVar1);
          *local_58 = iVar10 + -1;
          DataMemoryBarrier(0xf);
          if (iVar10 + -1 == 0) goto LAB_00141064;
        }
      }
      iVar10 = *local_5c;
      if (iVar10 == 0) goto LAB_001418a0;
LAB_0014108c:
      if (iVar10 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar10 = *local_5c;
          bVar1 = (bool)hasExclusiveAccess(local_5c);
        } while (!bVar1);
        *local_5c = iVar10 + -1;
        DataMemoryBarrier(0xf);
        if (iVar10 + -1 == 0) goto LAB_001418a0;
      }
    }
    if (!bVar11) goto LAB_00141388;
    local_3c = (int *)QString::fromAscii_helper(DAT_00141be4 + 0x1410d4,8);
    local_30 = (int *)QString::fromAscii_helper(DAT_00141be8 + 0x1410e8,0);
    QString::replace(&local_6c,&local_3c,&local_30,1);
    if (*local_30 == 0) {
LAB_001419c0:
      QArrayData::deallocate(local_30,2,4);
    }
    else if (*local_30 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar10 = *local_30;
        bVar11 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar11);
      *local_30 = iVar10 + -1;
      DataMemoryBarrier(0xf);
      if (iVar10 + -1 == 0) goto LAB_001419c0;
    }
    if (*local_3c == 0) {
LAB_00141980:
      QArrayData::deallocate(local_3c,2,4);
    }
    else if (*local_3c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar10 = *local_3c;
        bVar11 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar11);
      *local_3c = iVar10 + -1;
      DataMemoryBarrier(0xf);
      if (iVar10 + -1 == 0) goto LAB_00141980;
    }
    local_3c = (int *)QString::fromAscii_helper(DAT_00141bec + 0x141190,0xc);
    local_30 = (int *)QString::fromAscii_helper(DAT_00141bf0 + 0x1411a4,0);
    QString::replace(&local_6c,&local_3c,&local_30,1);
    if (*local_30 == 0) {
LAB_00141970:
      QArrayData::deallocate(local_30,2,4);
    }
    else if (*local_30 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar10 = *local_30;
        bVar11 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar11);
      *local_30 = iVar10 + -1;
      DataMemoryBarrier(0xf);
      if (iVar10 + -1 == 0) goto LAB_00141970;
    }
    if (*local_3c == 0) {
LAB_00141960:
      QArrayData::deallocate(local_3c,2,4);
    }
    else if (*local_3c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar10 = *local_3c;
        bVar11 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar11);
      *local_3c = iVar10 + -1;
      DataMemoryBarrier(0xf);
      if (iVar10 + -1 == 0) goto LAB_00141960;
    }
    local_3c = (int *)QString::fromAscii_helper(DAT_00141bf4 + 0x14124c,9);
    local_30 = (int *)QString::fromAscii_helper(DAT_00141bf8 + 0x141260,0);
    QString::replace(&local_6c,&local_3c,&local_30,1);
    if (*local_30 == 0) {
LAB_00141950:
      QArrayData::deallocate(local_30,2,4);
    }
    else if (*local_30 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar10 = *local_30;
        bVar11 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar11);
      *local_30 = iVar10 + -1;
      DataMemoryBarrier(0xf);
      if (iVar10 + -1 == 0) goto LAB_00141950;
    }
    if (*local_3c == 0) {
LAB_001419b0:
      QArrayData::deallocate(local_3c,2,4);
    }
    else if (*local_3c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar10 = *local_3c;
        bVar11 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar11);
      *local_3c = iVar10 + -1;
      DataMemoryBarrier(0xf);
      if (iVar10 + -1 == 0) goto LAB_001419b0;
    }
    local_30 = (int *)QString::fromAscii_helper(DAT_00141bfc + 0x141308,1);
    uVar12 = 0;
    QString::split
              (&local_3c,&local_6c,&local_30,0,1);
    if (*local_30 == 0) {
LAB_001419a0:
      QArrayData::deallocate(local_30,2,4);
    }
    else if (*local_30 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar10 = *local_30;
        bVar11 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar11);
      *local_30 = iVar10 + -1;
      DataMemoryBarrier(0xf);
      if (iVar10 + -1 == 0) goto LAB_001419a0;
    }
    if (local_3c[3] - local_3c[2] != 3) {
      QList<QString>::~QList(&local_3c);
      goto LAB_00141388;
    }
    QString::trimmed_helper(&local_50,local_3c + local_3c[2] + 4);
    uVar4 = QString::toInt(&local_50,0,10);
    uVar4 = VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
    *(undefined4 *)(param_1 + 0x10) = uVar4;
    if (*local_50 == 0) {
LAB_00141af8:
      QArrayData::deallocate(local_50,2,4);
    }
    else if (*local_50 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar10 = *local_50;
        bVar11 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar11);
      *local_50 = iVar10 + -1;
      DataMemoryBarrier(0xf);
      if (iVar10 + -1 == 0) goto LAB_00141af8;
    }
    QTimer::start(*(undefined4 *)(param_1 + 8));
    QList<QString>::~QList(&local_3c);
    if (*local_68 == 0) {
LAB_00141ae8:
      QArrayData::deallocate(local_68,2,4);
    }
    else if (*local_68 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar10 = *local_68;
        bVar11 = (bool)hasExclusiveAccess(local_68);
      } while (!bVar11);
      *local_68 = iVar10 + -1;
      DataMemoryBarrier(0xf);
      if (iVar10 + -1 == 0) goto LAB_00141ae8;
    }
    QProcess::~QProcess(auStack_38);
    if (*local_6c == 0) goto LAB_001417a8;
    if (*local_6c == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar10 = *local_6c + -1;
      bVar11 = (bool)hasExclusiveAccess(local_6c);
    } while (!bVar11);
    *local_6c = iVar10;
  }
  DataMemoryBarrier(0xf);
  if (iVar10 != 0) {
    return;
  }
LAB_001417a8:
  QArrayData::deallocate(local_6c,2,4);
  return;
}

// 0x00141cec  CO2SCD40::restore()
undefined4 CO2SCD40::restore(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30 [2];
  int *local_28;
  int *local_24;

  local_38 = *(int **)(DAT_00142434 + 0x141d04);
  iVar3 = DAT_00142438 + 0x141d0c;
  if (1 < *local_38 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = *local_38 + 1;
    DataMemoryBarrier(0xf);
  }
  local_34 = (int *)QString::fromAscii_helper(DAT_0014243c + 0x141d88,7);
  LOG::LOG(&local_28,&local_38,&local_34);
  local_30[0] = (int *)QString::fromAscii_helper(DAT_00142440 + 0x141d7c,0xc);
  LOG::info(&local_28,local_30);
  if (*local_30[0] == 0) {
LAB_001422f0:
    QArrayData::deallocate(local_30[0],2,4);
  }
  else if (*local_30[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_30[0];
      bVar1 = (bool)hasExclusiveAccess(local_30[0]);
    } while (!bVar1);
    *local_30[0] = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001422f0;
  }
  if (*local_24 == 0) {
LAB_001422e0:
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
    if (iVar2 + -1 == 0) goto LAB_001422e0;
  }
  if (*local_28 == 0) {
LAB_001422d0:
    QArrayData::deallocate(local_28,2,4);
  }
  else if (*local_28 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_28;
      bVar1 = (bool)hasExclusiveAccess(local_28);
    } while (!bVar1);
    *local_28 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001422d0;
  }
  if (*local_34 == 0) {
LAB_001422c0:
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
    if (iVar2 + -1 == 0) goto LAB_001422c0;
  }
  if (*local_38 == 0) {
LAB_001422b0:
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
    if (iVar2 + -1 == 0) goto LAB_001422b0;
  }
  QProcess::QProcess(local_30,0);
  local_28 = (int *)QString::fromAscii_helper(DAT_00142444 + 0x141eec,7);
  local_40 = *(undefined4 *)(iVar3 + DAT_00142448);
  local_3c = (int *)QString::fromAscii_helper(DAT_0014244c + 0x141f08,2);
  QList<QString>::append(&local_40,&local_3c);
  local_38 = (int *)QString::fromAscii_helper(DAT_00142450 + 0x141f34,0xd);
  QString::arg(&local_34,&local_38,DAT_00142454 + 0x142104,0,0x20);
  QList<QString>::append(&local_40,&local_34);
  QProcess::start
            (local_30,&local_28,&local_40,3);
  if (*local_34 == 0) {
LAB_00142268:
    QArrayData::deallocate(local_34,2,4);
    iVar3 = *local_38;
    if (iVar3 != 0) goto LAB_00141fcc;
LAB_00142284:
    QArrayData::deallocate(local_38,2,4);
    iVar3 = *local_3c;
    if (iVar3 == 0) goto LAB_001422a0;
LAB_0014200c:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_3c;
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001422a0;
    }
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
      if (iVar3 + -1 == 0) goto LAB_00142268;
    }
    iVar3 = *local_38;
    if (iVar3 == 0) goto LAB_00142284;
LAB_00141fcc:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00142284;
    }
    iVar3 = *local_3c;
    if (iVar3 != 0) goto LAB_0014200c;
LAB_001422a0:
    QArrayData::deallocate(local_3c,2,4);
  }
  QList<QString>::~QList(&local_40);
  if (*local_28 == 0) {
LAB_00142300:
    QArrayData::deallocate(local_28,2,4);
  }
  else if (*local_28 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_28;
      bVar1 = (bool)hasExclusiveAccess(local_28);
    } while (!bVar1);
    *local_28 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_00142300;
  }
  QProcess::waitForFinished(local_30,30000);
  local_3c = *(int **)(DAT_00142458 + 0x1420a0);
  if (1 < *local_3c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = *local_3c + 1;
    DataMemoryBarrier(0xf);
  }
  local_38 = (int *)QString::fromAscii_helper(DAT_0014245c + 0x14211c,7);
  LOG::LOG(&local_28,&local_3c,&local_38);
  local_34 = (int *)QString::fromAscii_helper(DAT_00142460 + 0x142104,0xc);
  LOG::info(&local_28,&local_34);
  if (*local_34 == 0) {
LAB_00142368:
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
    if (iVar3 + -1 == 0) goto LAB_00142368;
  }
  if (*local_24 == 0) {
LAB_00142358:
    QArrayData::deallocate(local_24,2,4);
  }
  else if (*local_24 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_24;
      bVar1 = (bool)hasExclusiveAccess(local_24);
    } while (!bVar1);
    *local_24 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_00142358;
  }
  if (*local_28 == 0) {
LAB_00142310:
    QArrayData::deallocate(local_28,2,4);
    iVar3 = *local_38;
    if (iVar3 != 0) goto LAB_001421e4;
LAB_0014232c:
    QArrayData::deallocate(local_38,2,4);
    iVar3 = *local_3c;
  }
  else {
    if (*local_28 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_28;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00142310;
    }
    iVar3 = *local_38;
    if (iVar3 == 0) goto LAB_0014232c;
LAB_001421e4:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0014232c;
    }
    iVar3 = *local_3c;
  }
  if (iVar3 != 0) {
    if (iVar3 == -1) goto LAB_00142254;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_3c;
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_00142254;
  }
  QArrayData::deallocate(local_3c,2,4);
LAB_00142254:
  QProcess::~QProcess(local_30);
  return 1;
}

// 0x00142464  CO2SCD40::isAvailable()
bool CO2SCD40::isAvailable(int *param_1)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  size_t sVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  char *pcVar15;
  bool bVar16;
  undefined4 in_stack_ffffff30;
  undefined2 uVar18;
  undefined4 uVar17;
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
  int local_60 [2];
  int *local_58;
  int *local_54;
  int *local_50;
  int *local_4c;
  undefined1 auStack_48 [8];
  int *local_40 [2];
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;

  iVar8 = DAT_001433b0;
  uVar18 = (undefined2)((uint)in_stack_ffffff30 >> 0x10);
  (**(code **)(*param_1 + 0x44))();
  local_40[0] = (int *)QString::fromAscii_helper(DAT_001433b4 + 0x14249c,0xb);
  uVar17 = CONCAT22(uVar18,0x20);
  QString::arg(&local_38,local_40,DAT_001433b8 + 0x1424bc,0,uVar17);
  piVar5 = *(int **)(iVar8 + 0x142498 + DAT_001433bc);
  if (local_38 == piVar5) {
    iVar2 = 0;
  }
  else {
    iVar2 = local_38[3];
  }
  if (local_38 != piVar5) {
    iVar2 = (int)local_38 + iVar2;
  }
  QString::toLocal8Bit_helper(&local_30,iVar2,local_38[1]);
  system((char *)((int)local_30 + local_30[3]));
  if (*local_30 == 0) {
LAB_001437c0:
    QArrayData::deallocate(local_30,1,4);
  }
  else if (*local_30 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_30;
      bVar16 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar16);
    *local_30 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001437c0;
  }
  if (*local_38 == 0) {
LAB_001437b0:
    QArrayData::deallocate(local_38,2,4);
  }
  else if (*local_38 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_38;
      bVar16 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar16);
    *local_38 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001437b0;
  }
  if (*local_40[0] == 0) {
LAB_001437a0:
    QArrayData::deallocate(local_40[0],2,4);
  }
  else if (*local_40[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_40[0];
      bVar16 = (bool)hasExclusiveAccess(local_40[0]);
    } while (!bVar16);
    *local_40[0] = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001437a0;
  }
  piVar7 = *(int **)(iVar8 + 0x142498 + DAT_001433c0);
  local_94 = piVar7;
  QList<QString>::append(&local_94,DAT_001433c4 + 0x1425d8);
  QList<QString>::append(&local_94,DAT_001433c8 + 0x1427a8);
  QList<QString>::append(&local_94,DAT_001433cc + 0x1427c0);
  uVar18 = (undefined2)((uint)uVar17 >> 0x10);
  iVar8 = local_94[2];
  if (0 < local_94[3] - iVar8) {
    iVar2 = 0;
    do {
      QFile::QFile(local_60,local_94 + iVar2 + iVar8 + 4);
      iVar8 = QFile::exists(local_60);
      QFile::~QFile(local_60);
      uVar18 = (undefined2)((uint)uVar17 >> 0x10);
      if (iVar8 == 0) {
        local_40[0] = *(int **)(DAT_001433d0 + 0x14268c);
        if (1 < *local_40[0] + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar16 = (bool)hasExclusiveAccess(local_40[0]);
          } while (!bVar16);
          *local_40[0] = *local_40[0] + 1;
          DataMemoryBarrier(0xf);
        }
        local_38 = (int *)QString::fromAscii_helper(DAT_001433d4 + 0x142710,0xb);
        LOG::LOG(&local_58,local_40,&local_38);
        local_30 = (int *)QString::fromAscii_helper(DAT_001433d8 + 0x1426f4,0x11);
        QString::arg
                  (&local_90,&local_30,local_94 + iVar2 + local_94[2] + 4,0,CONCAT22(uVar18,0x20));
        LOG::error(&local_58,&local_90);
        if (*local_90 == 0) {
LAB_001439b8:
          QArrayData::deallocate(local_90,2,4);
        }
        else if (*local_90 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar8 = *local_90;
            bVar16 = (bool)hasExclusiveAccess(local_90);
          } while (!bVar16);
          *local_90 = iVar8 + -1;
          DataMemoryBarrier(0xf);
          if (iVar8 + -1 == 0) goto LAB_001439b8;
        }
        if (*local_30 == 0) {
LAB_001439a8:
          QArrayData::deallocate(local_30,2,4);
        }
        else if (*local_30 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar8 = *local_30;
            bVar16 = (bool)hasExclusiveAccess(local_30);
          } while (!bVar16);
          *local_30 = iVar8 + -1;
          DataMemoryBarrier(0xf);
          if (iVar8 + -1 == 0) goto LAB_001439a8;
        }
        if (*local_54 == 0) {
LAB_00143998:
          QArrayData::deallocate(local_54,2,4);
        }
        else if (*local_54 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar8 = *local_54;
            bVar16 = (bool)hasExclusiveAccess(local_54);
          } while (!bVar16);
          *local_54 = iVar8 + -1;
          DataMemoryBarrier(0xf);
          if (iVar8 + -1 == 0) goto LAB_00143998;
        }
        if (*local_58 == 0) {
LAB_0014393c:
          QArrayData::deallocate(local_58,2,4);
        }
        else if (*local_58 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar8 = *local_58;
            bVar16 = (bool)hasExclusiveAccess(local_58);
          } while (!bVar16);
          *local_58 = iVar8 + -1;
          DataMemoryBarrier(0xf);
          if (iVar8 + -1 == 0) goto LAB_0014393c;
        }
        if (*local_38 == 0) {
LAB_00143910:
          QArrayData::deallocate(local_38,2,4);
          iVar8 = *local_40[0];
          if (iVar8 != 0) goto LAB_00142884;
LAB_0014392c:
          QArrayData::deallocate(local_40[0],2,4);
        }
        else {
          if (*local_38 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar8 = *local_38;
              bVar16 = (bool)hasExclusiveAccess(local_38);
            } while (!bVar16);
            *local_38 = iVar8 + -1;
            DataMemoryBarrier(0xf);
            if (iVar8 + -1 == 0) goto LAB_00143910;
          }
          iVar8 = *local_40[0];
          if (iVar8 == 0) goto LAB_0014392c;
LAB_00142884:
          if (iVar8 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar8 = *local_40[0];
              bVar16 = (bool)hasExclusiveAccess(local_40[0]);
            } while (!bVar16);
            *local_40[0] = iVar8 + -1;
            DataMemoryBarrier(0xf);
            if (iVar8 + -1 == 0) goto LAB_0014392c;
          }
        }
        local_40[0] = *(int **)(DAT_001433dc + 0x1428c4);
        if (1 < *local_40[0] + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar16 = (bool)hasExclusiveAccess(local_40[0]);
          } while (!bVar16);
          *local_40[0] = *local_40[0] + 1;
          DataMemoryBarrier(0xf);
        }
        local_38 = (int *)QString::fromAscii_helper(DAT_001433e0 + 0x142948,0xb);
        LOG::LOG(&local_50,local_40,&local_38);
        local_30 = (int *)QString::fromAscii_helper(DAT_001433e4 + 0x14292c,0x1f);
        LOG::error(&local_50,&local_30);
        if (*local_30 == 0) {
LAB_00143988:
          QArrayData::deallocate(local_30,2,4);
        }
        else if (*local_30 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar8 = *local_30;
            bVar16 = (bool)hasExclusiveAccess(local_30);
          } while (!bVar16);
          *local_30 = iVar8 + -1;
          DataMemoryBarrier(0xf);
          if (iVar8 + -1 == 0) goto LAB_00143988;
        }
        if (*local_4c == 0) {
LAB_00143978:
          QArrayData::deallocate(local_4c,2,4);
        }
        else if (*local_4c != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar8 = *local_4c;
            bVar16 = (bool)hasExclusiveAccess(local_4c);
          } while (!bVar16);
          *local_4c = iVar8 + -1;
          DataMemoryBarrier(0xf);
          if (iVar8 + -1 == 0) goto LAB_00143978;
        }
        if (*local_50 == 0) {
LAB_0014394c:
          QArrayData::deallocate(local_50,2,4);
          iVar8 = *local_38;
          if (iVar8 != 0) goto LAB_00142a0c;
LAB_00143968:
          QArrayData::deallocate(local_38,2,4);
        }
        else {
          if (*local_50 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar8 = *local_50;
              bVar16 = (bool)hasExclusiveAccess(local_50);
            } while (!bVar16);
            *local_50 = iVar8 + -1;
            DataMemoryBarrier(0xf);
            if (iVar8 + -1 == 0) goto LAB_0014394c;
          }
          iVar8 = *local_38;
          if (iVar8 == 0) goto LAB_00143968;
LAB_00142a0c:
          if (iVar8 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar8 = *local_38;
              bVar16 = (bool)hasExclusiveAccess(local_38);
            } while (!bVar16);
            *local_38 = iVar8 + -1;
            DataMemoryBarrier(0xf);
            if (iVar8 + -1 == 0) goto LAB_00143968;
          }
        }
        bVar16 = false;
        if (*local_40[0] != 0) {
          if (*local_40[0] == -1) goto LAB_001430d8;
          DataMemoryBarrier(0xf);
          do {
            iVar8 = *local_40[0];
            bVar1 = (bool)hasExclusiveAccess(local_40[0]);
          } while (!bVar1);
          *local_40[0] = iVar8 + -1;
          DataMemoryBarrier(0xf);
          if (iVar8 + -1 != 0) goto LAB_001430d8;
        }
        QArrayData::deallocate(local_40[0],2,4);
        goto LAB_001430d8;
      }
      iVar2 = iVar2 + 1;
      iVar8 = local_94[2];
    } while (iVar2 < local_94[3] - iVar8);
  }
  QEventLoop::QEventLoop(auStack_48,0);
  QProcess::QProcess(local_40,0);
  local_8c = piVar5;
  local_30 = (int *)QString::fromAscii_helper(DAT_001433e8 + 0x142ac0,6);
  uVar17 = CONCAT22(uVar18,0x20);
  QString::arg(&local_88,&local_30,DAT_001433ec + 0x142c90,0,uVar17);
  if (*local_30 == 0) {
LAB_001437f4:
    QArrayData::deallocate(local_30,2,4);
  }
  else if (*local_30 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_30;
      bVar16 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar16);
    *local_30 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_001437f4;
  }
  iVar14 = 3;
  iVar8 = DAT_001433f0 + 0x142b44;
  iVar2 = DAT_001433f4 + 0x142b50;
  iVar9 = DAT_001433f8 + 0x142b5c;
  iVar10 = DAT_001433fc + 0x142b68;
  iVar11 = DAT_00143400 + 0x142b74;
  iVar12 = DAT_00143404 + 0x142b80;
  do {
    QTimer::singleShot(3000,auStack_48,iVar8);
    QEventLoop::exec(auStack_48,0);
    local_30 = (int *)QString::fromAscii_helper(iVar2,7);
    local_50 = piVar7;
    local_38 = (int *)QString::fromAscii_helper(iVar9,2);
    QList<QString>::append(&local_50,&local_38);
    QList<QString>::append(&local_50,&local_88);
    QProcess::start
              (local_40,&local_30,&local_50,3);
    if (*local_38 == 0) {
LAB_001430fc:
      QArrayData::deallocate(local_38,2,4);
    }
    else if (*local_38 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar13 = *local_38;
        bVar16 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar16);
      *local_38 = iVar13 + -1;
      DataMemoryBarrier(0xf);
      if (iVar13 + -1 == 0) goto LAB_001430fc;
    }
    QList<QString>::~QList(&local_50);
    if (*local_30 == 0) {
LAB_001430ec:
      QArrayData::deallocate(local_30,2,4);
    }
    else if (*local_30 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar13 = *local_30;
        bVar16 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar16);
      *local_30 = iVar13 + -1;
      DataMemoryBarrier(0xf);
      if (iVar13 + -1 == 0) goto LAB_001430ec;
    }
    iVar13 = QProcess::waitForFinished(local_40,3000);
    if (iVar13 == 0) goto LAB_00142ca4;
    QProcess::readAllStandardOutput(&local_84,local_40);
    QByteArray::trimmed_helper(&local_80,&local_84);
    pcVar15 = (char *)((int)local_80 + local_80[3]);
    if (pcVar15 == (char *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = 0;
      if (local_80[1] != 0) {
        if (*(char *)((int)local_80 + local_80[3]) == '\0') {
          iVar4 = 0;
        }
        else {
          pcVar3 = pcVar15;
          do {
            pcVar3 = pcVar3 + 1;
            iVar4 = (int)pcVar3 - (int)pcVar15;
            if (pcVar3 == pcVar15 + local_80[1]) break;
          } while (*pcVar3 != '\0');
        }
      }
    }
    local_64 = (int *)QString::fromAscii_helper(pcVar15,iVar4);
    if (*local_80 == 0) {
LAB_001439d8:
      QArrayData::deallocate(local_80,1,4);
    }
    else if (*local_80 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_80;
        bVar16 = (bool)hasExclusiveAccess(local_80);
      } while (!bVar16);
      *local_80 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001439d8;
    }
    if (*local_84 == 0) {
LAB_001439c8:
      QArrayData::deallocate(local_84,1,4);
    }
    else if (*local_84 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_84;
        bVar16 = (bool)hasExclusiveAccess(local_84);
      } while (!bVar16);
      *local_84 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001439c8;
    }
    local_7c = (int *)QString::fromAscii_helper(iVar10,1);
    iVar4 = QString::indexOf(&local_64,&local_7c,0,1);
    if (iVar4 == -1) {
      bVar16 = false;
      iVar13 = *local_7c;
      if (iVar13 != 0) goto LAB_00143458;
LAB_001437e4:
      QArrayData::deallocate(local_7c,2,4);
    }
    else {
      local_78 = (int *)QString::fromAscii_helper(DAT_00143414 + 0x14324c,8);
      iVar4 = QString::indexOf(&local_64,&local_78,0,1);
      if (iVar4 == -1) {
        bVar16 = false;
        if (iVar13 != 0) {
          bVar16 = false;
          goto LAB_00143360;
        }
      }
      else {
        local_74 = (int *)QString::fromAscii_helper(DAT_00143418 + 0x14327c,0xc);
        iVar13 = QString::indexOf(&local_64,&local_74,0,1);
        if (iVar13 == -1) {
          bVar16 = false;
        }
        else {
          local_30 = (int *)QString::fromAscii_helper(DAT_0014341c + 0x1432b0,9);
          iVar13 = QString::indexOf(&local_64,&local_30,0,1);
          bVar16 = iVar13 != -1;
          if (*local_30 == 0) {
LAB_00143310:
            QArrayData::deallocate(local_30,2,4);
          }
          else if (*local_30 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar13 = *local_30;
              bVar1 = (bool)hasExclusiveAccess(local_30);
            } while (!bVar1);
            *local_30 = iVar13 + -1;
            DataMemoryBarrier(0xf);
            if (iVar13 + -1 == 0) goto LAB_00143310;
          }
        }
        if (*local_74 == 0) {
LAB_00143a54:
          QArrayData::deallocate(local_74,2,4);
        }
        else if (*local_74 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar13 = *local_74;
            bVar1 = (bool)hasExclusiveAccess(local_74);
          } while (!bVar1);
          *local_74 = iVar13 + -1;
          DataMemoryBarrier(0xf);
          if (iVar13 + -1 == 0) goto LAB_00143a54;
        }
LAB_00143360:
        if (*local_78 == 0) {
LAB_001433a0:
          QArrayData::deallocate(local_78,2,4);
        }
        else if (*local_78 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar13 = *local_78;
            bVar1 = (bool)hasExclusiveAccess(local_78);
          } while (!bVar1);
          *local_78 = iVar13 + -1;
          DataMemoryBarrier(0xf);
          if (iVar13 + -1 == 0) goto LAB_001433a0;
        }
      }
      iVar13 = *local_7c;
      if (iVar13 == 0) goto LAB_001437e4;
LAB_00143458:
      if (iVar13 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar13 = *local_7c;
          bVar1 = (bool)hasExclusiveAccess(local_7c);
        } while (!bVar1);
        *local_7c = iVar13 + -1;
        DataMemoryBarrier(0xf);
        if (iVar13 + -1 == 0) goto LAB_001437e4;
      }
    }
    if (bVar16 != false) {
      local_38 = (int *)QString::fromAscii_helper(iVar11,8);
      local_30 = (int *)QString::fromAscii_helper(iVar12,0);
      QString::replace(&local_64,&local_38,&local_30,1);
      if (*local_30 == 0) {
LAB_00143804:
        QArrayData::deallocate(local_30,2,4);
      }
      else if (*local_30 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar13 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar13 + -1;
        DataMemoryBarrier(0xf);
        if (iVar13 + -1 == 0) goto LAB_00143804;
      }
      if (*local_38 == 0) {
LAB_00143a3c:
        QArrayData::deallocate(local_38,2,4);
      }
      else if (*local_38 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar13 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar13 + -1;
        DataMemoryBarrier(0xf);
        if (iVar13 + -1 == 0) goto LAB_00143a3c;
      }
      local_38 = (int *)QString::fromAscii_helper(DAT_00143420 + 0x143554,0xc);
      local_30 = (int *)QString::fromAscii_helper(DAT_00143424 + 0x143568,0);
      QString::replace(&local_64,&local_38,&local_30,1);
      if (*local_30 == 0) {
LAB_00143a2c:
        QArrayData::deallocate(local_30,2,4);
      }
      else if (*local_30 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar13 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar13 + -1;
        DataMemoryBarrier(0xf);
        if (iVar13 + -1 == 0) goto LAB_00143a2c;
      }
      if (*local_38 == 0) {
LAB_00143a1c:
        QArrayData::deallocate(local_38,2,4);
      }
      else if (*local_38 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar13 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar13 + -1;
        DataMemoryBarrier(0xf);
        if (iVar13 + -1 == 0) goto LAB_00143a1c;
      }
      local_38 = (int *)QString::fromAscii_helper(DAT_00143428 + 0x143610,9);
      local_30 = (int *)QString::fromAscii_helper(DAT_0014342c + 0x143624,0);
      QString::replace(&local_64,&local_38,&local_30,1);
      if (*local_30 == 0) {
LAB_00143a0c:
        QArrayData::deallocate(local_30,2,4);
      }
      else if (*local_30 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar13 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar13 + -1;
        DataMemoryBarrier(0xf);
        if (iVar13 + -1 == 0) goto LAB_00143a0c;
      }
      if (*local_38 == 0) {
LAB_001439fc:
        QArrayData::deallocate(local_38,2,4);
      }
      else if (*local_38 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar13 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar13 + -1;
        DataMemoryBarrier(0xf);
        if (iVar13 + -1 == 0) goto LAB_001439fc;
      }
      local_30 = (int *)QString::fromAscii_helper(DAT_00143430 + 0x1436cc,1);
      uVar17 = 0;
      QString::split
                (local_60,&local_64,&local_30,0,1);
      if (*local_30 == 0) {
LAB_001439ec:
        QArrayData::deallocate(local_30,2,4);
      }
      else if (*local_30 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar13 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar13 + -1;
        DataMemoryBarrier(0xf);
        if (iVar13 + -1 == 0) goto LAB_001439ec;
      }
      if (*(int *)(local_60[0] + 0xc) - *(int *)(local_60[0] + 8) != 3) {
        QList<QString>::~QList(local_60);
        goto LAB_00143750;
      }
      local_58 = *(int **)(DAT_00143434 + 0x143a7c);
      if (1 < *local_58 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_58);
        } while (!bVar1);
        *local_58 = *local_58 + 1;
        DataMemoryBarrier(0xf);
      }
      local_50 = (int *)QString::fromAscii_helper(DAT_00143438 + 0x143b00,0xb);
      LOG::LOG(&local_38,&local_58,&local_50);
      local_30 = (int *)QString::fromAscii_helper(DAT_0014343c + 0x143ae4,0x1f);
      LOG::info(&local_38,&local_30);
      if (*local_30 == 0) {
LAB_00143ccc:
        QArrayData::deallocate(local_30,2,4);
      }
      else if (*local_30 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar8 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar8 + -1;
        DataMemoryBarrier(0xf);
        if (iVar8 + -1 == 0) goto LAB_00143ccc;
      }
      if (*local_34 == 0) {
LAB_00143cbc:
        QArrayData::deallocate(local_34,2,4);
      }
      else if (*local_34 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar8 = *local_34;
          bVar1 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar1);
        *local_34 = iVar8 + -1;
        DataMemoryBarrier(0xf);
        if (iVar8 + -1 == 0) goto LAB_00143cbc;
      }
      if (*local_38 == 0) {
LAB_00143cac:
        QArrayData::deallocate(local_38,2,4);
      }
      else if (*local_38 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar8 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar8 + -1;
        DataMemoryBarrier(0xf);
        if (iVar8 + -1 == 0) goto LAB_00143cac;
      }
      if (*local_50 == 0) {
LAB_00143c9c:
        QArrayData::deallocate(local_50,2,4);
      }
      else if (*local_50 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar8 = *local_50;
          bVar1 = (bool)hasExclusiveAccess(local_50);
        } while (!bVar1);
        *local_50 = iVar8 + -1;
        DataMemoryBarrier(0xf);
        if (iVar8 + -1 == 0) goto LAB_00143c9c;
      }
      if (*local_58 == 0) {
LAB_00143c8c:
        QArrayData::deallocate(local_58,2,4);
      }
      else if (*local_58 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar8 = *local_58;
          bVar1 = (bool)hasExclusiveAccess(local_58);
        } while (!bVar1);
        *local_58 = iVar8 + -1;
        DataMemoryBarrier(0xf);
        if (iVar8 + -1 == 0) goto LAB_00143c8c;
      }
      QList<QString>::~QList(local_60);
      if (*local_64 == 0) {
LAB_00143c7c:
        QArrayData::deallocate(local_64,2,4);
      }
      else if (*local_64 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar8 = *local_64;
          bVar1 = (bool)hasExclusiveAccess(local_64);
        } while (!bVar1);
        *local_64 = iVar8 + -1;
        DataMemoryBarrier(0xf);
        if (iVar8 + -1 == 0) goto LAB_00143c7c;
      }
      goto LAB_00143048;
    }
LAB_00143750:
    if (*local_64 == 0) {
LAB_00143790:
      QArrayData::deallocate(local_64,2,4);
    }
    else if (*local_64 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar13 = *local_64;
        bVar16 = (bool)hasExclusiveAccess(local_64);
      } while (!bVar16);
      *local_64 = iVar13 + -1;
      DataMemoryBarrier(0xf);
      if (iVar13 + -1 == 0) goto LAB_00143790;
    }
LAB_00142ca4:
    uVar18 = (undefined2)((uint)uVar17 >> 0x10);
    iVar14 = iVar14 + -1;
  } while (iVar14 != 0);
  QProcess::readAllStandardError(&local_70,local_40);
  QByteArray::trimmed_helper(&local_6c,&local_70);
  iVar8 = QByteArray::isNull(&local_6c);
  if (iVar8 == 0) {
    pcVar15 = (char *)((int)local_6c + local_6c[3]);
    if (pcVar15 == (char *)0x0) {
      sVar6 = 0;
    }
    else {
      sVar6 = 0;
      if ((local_6c[1] != 0) && (sVar6 = 0, *(char *)((int)local_6c + local_6c[3]) != '\0')) {
        pcVar3 = pcVar15;
        do {
          pcVar3 = pcVar3 + 1;
          sVar6 = (int)pcVar3 - (int)pcVar15;
          if (pcVar3 == pcVar15 + local_6c[1]) break;
        } while (*pcVar3 != '\0');
        if (sVar6 == 0xffffffff) {
          sVar6 = strlen(pcVar15);
        }
      }
    }
    QString::fromUtf8_helper(&local_64,pcVar15,sVar6);
    piVar5 = local_64;
  }
  piVar7 = local_8c;
  local_64 = local_8c;
  if (*local_8c == 0) {
LAB_00143844:
    local_8c = piVar5;
    QArrayData::deallocate(piVar7,2,4);
    iVar8 = *local_6c;
    if (iVar8 != 0) goto LAB_00142d98;
LAB_00143864:
    QArrayData::deallocate(local_6c,1,4);
    iVar8 = *local_70;
    if (iVar8 == 0) goto LAB_00143880;
LAB_00142dd8:
    if (iVar8 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_70;
        bVar16 = (bool)hasExclusiveAccess(local_70);
      } while (!bVar16);
      *local_70 = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_00143880;
    }
  }
  else {
    if (*local_8c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_8c;
        bVar16 = (bool)hasExclusiveAccess(local_8c);
      } while (!bVar16);
      *local_8c = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_00143844;
    }
    iVar8 = *local_6c;
    local_8c = piVar5;
    if (iVar8 == 0) goto LAB_00143864;
LAB_00142d98:
    if (iVar8 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_6c;
        bVar16 = (bool)hasExclusiveAccess(local_6c);
      } while (!bVar16);
      *local_6c = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_00143864;
    }
    iVar8 = *local_70;
    if (iVar8 != 0) goto LAB_00142dd8;
LAB_00143880:
    QArrayData::deallocate(local_70,1,4);
  }
  local_58 = *(int **)(DAT_00143408 + 0x142e18);
  if (1 < *local_58 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar16 = (bool)hasExclusiveAccess(local_58);
    } while (!bVar16);
    *local_58 = *local_58 + 1;
    DataMemoryBarrier(0xf);
  }
  local_50 = (int *)QString::fromAscii_helper(DAT_0014340c + 0x142e9c,0xb);
  LOG::LOG(&local_30,&local_58,&local_50);
  local_38 = (int *)QString::fromAscii_helper(DAT_00143410 + 0x142e80,0x22);
  QString::arg(&local_68,&local_38,&local_8c,0,CONCAT22(uVar18,0x20));
  LOG::error(&local_30,&local_68);
  if (*local_68 == 0) {
LAB_001438c0:
    QArrayData::deallocate(local_68,2,4);
    iVar8 = *local_38;
    if (iVar8 != 0) goto LAB_00142f04;
LAB_001438dc:
    QArrayData::deallocate(local_38,2,4);
    iVar8 = *local_2c;
    if (iVar8 == 0) goto LAB_001438f8;
LAB_00142f44:
    if (iVar8 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_2c;
        bVar16 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar16);
      *local_2c = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_001438f8;
    }
  }
  else {
    if (*local_68 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_68;
        bVar16 = (bool)hasExclusiveAccess(local_68);
      } while (!bVar16);
      *local_68 = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_001438c0;
    }
    iVar8 = *local_38;
    if (iVar8 == 0) goto LAB_001438dc;
LAB_00142f04:
    if (iVar8 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_38;
        bVar16 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar16);
      *local_38 = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_001438dc;
    }
    iVar8 = *local_2c;
    if (iVar8 != 0) goto LAB_00142f44;
LAB_001438f8:
    QArrayData::deallocate(local_2c,2,4);
  }
  if (*local_30 == 0) {
LAB_001438b0:
    QArrayData::deallocate(local_30,2,4);
  }
  else if (*local_30 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_30;
      bVar16 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar16);
    *local_30 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_001438b0;
  }
  if (*local_50 == 0) {
LAB_001438a0:
    QArrayData::deallocate(local_50,2,4);
  }
  else if (*local_50 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_50;
      bVar16 = (bool)hasExclusiveAccess(local_50);
    } while (!bVar16);
    *local_50 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_001438a0;
  }
  if (*local_58 == 0) {
LAB_00143890:
    QArrayData::deallocate(local_58,2,4);
  }
  else if (*local_58 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_58;
      bVar16 = (bool)hasExclusiveAccess(local_58);
    } while (!bVar16);
    *local_58 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_00143890;
  }
  (**(code **)(*param_1 + 0x48))();
  bVar16 = false;
LAB_00143048:
  if (*local_88 == 0) {
LAB_00143834:
    QArrayData::deallocate(local_88,2,4);
  }
  else if (*local_88 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_88;
      bVar1 = (bool)hasExclusiveAccess(local_88);
    } while (!bVar1);
    *local_88 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_00143834;
  }
  if (*local_8c != 0) {
    if (*local_8c == -1) goto LAB_001430c8;
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_8c;
      bVar1 = (bool)hasExclusiveAccess(local_8c);
    } while (!bVar1);
    *local_8c = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 != 0) goto LAB_001430c8;
  }
  QArrayData::deallocate(local_8c,2,4);
LAB_001430c8:
  QProcess::~QProcess(local_40);
  QEventLoop::~QEventLoop(auStack_48);
LAB_001430d8:
  QList<QString>::~QList(&local_94);
  return bVar16;
}

// 0x00276cb4  CO2SCD40::metaObject() const
undefined4 CO2SCD40::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_00276cdc + 0x276cc8 + DAT_00276ce0);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x00276ce4  CO2SCD40::qt_metacast(char const*)
undefined4
CO2SCD40::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar1 = strcmp(param_2,(char *)(CO2SCD40::qt_metacall +
                                 DAT_00276d30 + 4));
  if (iVar1 == 0) {
    return param_1;
  }
  uVar2 = CO2API::qt_metacast(param_1,param_2,extraout_r2,param_4);
  return uVar2;
}

// 0x00276d34  CO2SCD40::qt_metacall(QMetaObject::Call, int, void**)
int CO2SCD40::qt_metacall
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

// 0x00276d9c  CO2SCD40::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void CO2SCD40::qt_static_metacall
               (int *param_1,int param_2,int param_3)

{
  if (param_2 != 0) {
    return;
  }
  if (param_3 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00276db4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x5c))();
    return;
  }
  return;
}

// 0x00276db8  CO2SCD40::setFrc(int)
undefined4 CO2SCD40::setFrc(void)

{
  return 0;
}

// 0x00276dc0  CO2SCD40::~CO2SCD40()
int * CO2SCD40::~CO2SCD40(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  iVar5 = DAT_00276e70 + 0x276dd8;
  piVar4 = (int *)param_1[3];
  *param_1 = *(int *)(iVar5 + DAT_00276e74) + 8;
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  *param_1 = *(int *)(iVar5 + DAT_00276e78) + 8;
  QObject::~QObject(param_1);
  return param_1;
}

// 0x00276e7c  CO2SCD40::~CO2SCD40()
int * CO2SCD40::~CO2SCD40(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  iVar5 = DAT_00276f34 + 0x276e94;
  piVar4 = (int *)param_1[3];
  *param_1 = *(int *)(iVar5 + DAT_00276f38) + 8;
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  *param_1 = *(int *)(iVar5 + DAT_00276f3c) + 8;
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}
