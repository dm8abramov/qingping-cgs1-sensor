// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00155cb0  TVOCAPI::TVOCAPI(QObject*)
int * TVOCAPI::TVOCAPI(int *param_1)

{
  int iVar1;

  iVar1 = DAT_00155ce8;
  AirAPI::AirAPI();
  iVar1 = *(int *)(iVar1 + 0x155cd0 + DAT_00155cec);
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = iVar1 + 8;
  return param_1;
}

// 0x00155cf0  TVOCAPI::initBaseline()
undefined4 TVOCAPI::initBaseline(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;

  local_2c = *(int **)(DAT_00156124 + 0x155d04);
  iVar3 = DAT_00156128 + 0x155d10;
  if (1 < *local_2c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = *local_2c + 1;
    DataMemoryBarrier(0xf);
  }
  local_28 = (int *)QString::fromAscii_helper(DAT_0015612c + 0x155d4c,0xc);
  LOG::LOG(&local_20,&local_2c,&local_28);
  local_24 = (int *)QString::fromAscii_helper(DAT_00156130 + 0x155d7c,0x11);
  LOG::debug(&local_20,&local_24);
  if (*local_24 == 0) {
LAB_00156064:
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
    if (iVar2 + -1 == 0) goto LAB_00156064;
  }
  if (*local_1c == 0) {
LAB_00156054:
    QArrayData::deallocate(local_1c,2,4);
  }
  else if (*local_1c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_1c;
      bVar1 = (bool)hasExclusiveAccess(local_1c);
    } while (!bVar1);
    *local_1c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_00156054;
  }
  if (*local_20 == 0) {
LAB_0015600c:
    QArrayData::deallocate(local_20,2,4);
    iVar2 = *local_28;
    if (iVar2 != 0) goto LAB_00155e60;
LAB_00156028:
    QArrayData::deallocate(local_28,2,4);
    iVar2 = *local_2c;
    if (iVar2 == 0) goto LAB_00156044;
LAB_00155ea0:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00156044;
    }
  }
  else {
    if (*local_20 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_20;
        bVar1 = (bool)hasExclusiveAccess(local_20);
      } while (!bVar1);
      *local_20 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0015600c;
    }
    iVar2 = *local_28;
    if (iVar2 == 0) goto LAB_00156028;
LAB_00155e60:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_28;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00156028;
    }
    iVar2 = *local_2c;
    if (iVar2 != 0) goto LAB_00155ea0;
LAB_00156044:
    QArrayData::deallocate(local_2c,2,4);
  }
  local_28 = (int *)QString::fromAscii_helper(DAT_00156134 + 0x155ee0,0xb);
  QString::arg(&local_24,&local_28,DAT_00156138 + 0x155efc,0,0x20);
  if (local_24 == *(int **)(iVar3 + DAT_0015613c)) {
    iVar3 = 0;
  }
  else {
    iVar3 = (int)local_24 + local_24[3];
  }
  QString::toLocal8Bit_helper(&local_20,iVar3,local_24[1]);
  system((char *)((int)local_20 + local_20[3]));
  if (*local_20 == 0) {
LAB_00156074:
    QArrayData::deallocate(local_20,1,4);
    iVar3 = *local_24;
    if (iVar3 != 0) goto LAB_00155f90;
LAB_00156090:
    QArrayData::deallocate(local_24,2,4);
    iVar3 = *local_28;
  }
  else {
    if (*local_20 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_20;
        bVar1 = (bool)hasExclusiveAccess(local_20);
      } while (!bVar1);
      *local_20 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00156074;
    }
    iVar3 = *local_24;
    if (iVar3 == 0) goto LAB_00156090;
LAB_00155f90:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_24;
        bVar1 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar1);
      *local_24 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00156090;
    }
    iVar3 = *local_28;
  }
  if (iVar3 == 0) {
LAB_001560ac:
    QArrayData::deallocate(local_28,2,4);
    return 1;
  }
  if (iVar3 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_28;
      bVar1 = (bool)hasExclusiveAccess(local_28);
    } while (!bVar1);
    *local_28 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_001560ac;
  }
  return 1;
}

// 0x00156140  TVOCAPI::isAvailable()
bool TVOCAPI::isAvailable(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  size_t sVar4;
  int *piVar5;
  char *pcVar6;
  bool bVar7;
  char *pcVar8;
  int *piVar9;
  longlong lVar10;
  int *local_50;
  int *local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [12];

  piVar9 = *(int **)(DAT_001566dc + 0x156150 + DAT_001566e0);
  local_50 = piVar9;
  local_4c = piVar9;
  QFile::QFile(auStack_30,DAT_001566e4 + 0x15632c);
  QFile::QFile(auStack_28,DAT_001566e8 + 0x156350);
  iVar3 = QFile::exists(auStack_30);
  if ((iVar3 != 0) &&
     (iVar3 = QFile::open(auStack_30,1), iVar3 != 0)) {
    QIODevice::readAll(&local_48,auStack_30);
    iVar3 = QByteArray::isNull(&local_48);
    if (iVar3 == 0) {
      pcVar8 = (char *)((int)local_48 + local_48[3]);
      if (pcVar8 == (char *)0x0) {
        sVar4 = 0;
      }
      else {
        sVar4 = 0;
        if ((local_48[1] != 0) && (sVar4 = 0, *(char *)((int)local_48 + local_48[3]) != '\0')) {
          pcVar6 = pcVar8;
          do {
            pcVar6 = pcVar6 + 1;
            sVar4 = (int)pcVar6 - (int)pcVar8;
            if (pcVar6 == pcVar8 + local_48[1]) break;
          } while (*pcVar6 != '\0');
          if (sVar4 == 0xffffffff) {
            sVar4 = strlen(pcVar8);
          }
        }
      }
      QString::fromUtf8_helper(&local_38,pcVar8,sVar4);
      piVar5 = local_38;
    }
    else {
      piVar5 = piVar9;
    }
    piVar2 = local_50;
    local_38 = local_50;
    if (*local_50 == 0) {
LAB_0015666c:
      local_50 = piVar5;
      QArrayData::deallocate(piVar2,2,4);
      piVar5 = local_50;
    }
    else if (*local_50 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_50;
        bVar7 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar7);
      *local_50 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0015666c;
    }
    local_50 = piVar5;
    if (*local_48 == 0) {
LAB_0015665c:
      QArrayData::deallocate(local_48,1,4);
    }
    else if (*local_48 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_48;
        bVar7 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar7);
      *local_48 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0015665c;
    }
    QFileDevice::close(auStack_30);
    QString::trimmed_helper(&local_44,&local_50);
    piVar2 = local_44;
    piVar5 = local_50;
    local_44 = local_50;
    local_50 = piVar2;
    if (*piVar5 == 0) {
LAB_00156648:
      QArrayData::deallocate(piVar5,2,4);
    }
    else if (*piVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar5;
        bVar7 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar7);
      *piVar5 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00156648;
    }
    iVar3 = QString::toInt(&local_50,0,10);
    *(bool *)(param_1 + 8) = 0x1f < iVar3;
  }
  iVar3 = QFile::exists(auStack_28);
  if (((iVar3 == 0) ||
      (iVar3 = QFile::open(auStack_28,1), iVar3 == 0)) ||
     (lVar10 = QFile::size(auStack_28), lVar10 == 0)) {
    bVar7 = false;
  }
  else {
    QIODevice::readAll(&local_40,auStack_28);
    iVar3 = QByteArray::isNull(&local_40);
    if (iVar3 == 0) {
      pcVar8 = (char *)((int)local_40 + local_40[3]);
      if (pcVar8 == (char *)0x0) {
        sVar4 = 0;
      }
      else {
        sVar4 = 0;
        if ((local_40[1] != 0) && (sVar4 = 0, *(char *)((int)local_40 + local_40[3]) != '\0')) {
          pcVar6 = pcVar8;
          do {
            pcVar6 = pcVar6 + 1;
            sVar4 = (int)pcVar6 - (int)pcVar8;
            if (pcVar6 == pcVar8 + local_40[1]) break;
          } while (*pcVar6 != '\0');
          if (sVar4 == 0xffffffff) {
            sVar4 = strlen(pcVar8);
          }
        }
      }
      QString::fromUtf8_helper(&local_34,pcVar8,sVar4);
      piVar9 = local_34;
    }
    piVar5 = local_50;
    local_34 = local_50;
    if (*local_50 == 0) {
LAB_00156634:
      local_50 = piVar9;
      QArrayData::deallocate(piVar5,2,4);
      piVar9 = local_50;
    }
    else if (*local_50 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_50;
        bVar7 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar7);
      *local_50 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00156634;
    }
    local_50 = piVar9;
    if (*local_40 == 0) {
LAB_00156624:
      QArrayData::deallocate(local_40,1,4);
    }
    else if (*local_40 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_40;
        bVar7 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar7);
      *local_40 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00156624;
    }
    QString::trimmed_helper(&local_3c,&local_50);
    piVar5 = local_3c;
    piVar9 = local_4c;
    local_3c = local_4c;
    local_4c = piVar5;
    if (*piVar9 == 0) {
LAB_00156610:
      QArrayData::deallocate(piVar9,2,4);
    }
    else if (*piVar9 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar9;
        bVar7 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar7);
      *piVar9 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00156610;
    }
    QFileDevice::close(auStack_28);
    iVar3 = QString::compare_helper
                      ((int)local_4c + local_4c[3],local_4c[1],DAT_001566ec + 0x156434,0xffffffff,1)
    ;
    bVar7 = iVar3 == 0;
  }
  QFile::~QFile(auStack_28);
  QFile::~QFile(auStack_30);
  if (*local_4c == 0) {
LAB_00156274:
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
    if (iVar3 + -1 == 0) goto LAB_00156274;
  }
  if (*local_50 == 0) {
LAB_0015625c:
    QArrayData::deallocate(local_50,2,4);
    return bVar7;
  }
  if (*local_50 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_50;
      bVar1 = (bool)hasExclusiveAccess(local_50);
    } while (!bVar1);
    *local_50 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_0015625c;
  }
  return bVar7;
}

// 0x001566f0  TVOCAPI::updateBaseline(QString&)
int TVOCAPI::updateBaseline(undefined4 param_1,undefined4 *param_2)

{
  bool bVar1;
  int *piVar2;
  size_t sVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  char *__s;
  int *piVar7;
  longlong lVar8;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  undefined1 auStack_30 [8];
  int *local_28;
  int *local_24;

  iVar6 = DAT_00156c44 + 0x156714;
  QFile::QFile(auStack_30,DAT_00156c40 + 0x1568c8);
  piVar7 = *(int **)(iVar6 + DAT_00156c48);
  local_40 = piVar7;
  iVar6 = QFile::exists(auStack_30);
  if (((iVar6 == 0) ||
      (iVar6 = QFile::open(auStack_30,1), iVar6 == 0)) ||
     (lVar8 = QFile::size(auStack_30), lVar8 == 0)) {
    local_3c = *(int **)(DAT_00156c4c + 0x15674c);
    if (1 < *local_3c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = *local_3c + 1;
      DataMemoryBarrier(0xf);
    }
    local_38 = (int *)QString::fromAscii_helper(DAT_00156c50 + 0x156798,0xe);
    LOG::LOG(&local_28,&local_3c,&local_38);
    local_34 = (int *)QString::fromAscii_helper(DAT_00156c54 + 0x1567bc,0x2a);
    LOG::debug(&local_28,&local_34);
    if (*local_34 == 0) {
LAB_00156b0c:
      QArrayData::deallocate(local_34,2,4);
      iVar6 = *local_24;
      if (iVar6 != 0) goto LAB_00156820;
LAB_00156b28:
      QArrayData::deallocate(local_24,2,4);
      iVar6 = *local_28;
      if (iVar6 == 0) goto LAB_00156b44;
LAB_00156860:
      if (iVar6 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_28;
          bVar1 = (bool)hasExclusiveAccess(local_28);
        } while (!bVar1);
        *local_28 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_00156b44;
      }
      iVar6 = *local_38;
      if (iVar6 != 0) goto LAB_001568a0;
LAB_00156b60:
      QArrayData::deallocate(local_38,2,4);
      iVar6 = *local_3c;
      if (iVar6 == 0) goto LAB_00156b7c;
LAB_001568e0:
      if (iVar6 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_3c;
          bVar1 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar1);
        *local_3c = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_00156b7c;
      }
    }
    else {
      if (*local_34 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_34;
          bVar1 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar1);
        *local_34 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_00156b0c;
      }
      iVar6 = *local_24;
      if (iVar6 == 0) goto LAB_00156b28;
LAB_00156820:
      if (iVar6 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_24;
          bVar1 = (bool)hasExclusiveAccess(local_24);
        } while (!bVar1);
        *local_24 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_00156b28;
      }
      iVar6 = *local_28;
      if (iVar6 != 0) goto LAB_00156860;
LAB_00156b44:
      QArrayData::deallocate(local_28,2,4);
      iVar6 = *local_38;
      if (iVar6 == 0) goto LAB_00156b60;
LAB_001568a0:
      if (iVar6 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_00156b60;
      }
      iVar6 = *local_3c;
      if (iVar6 != 0) goto LAB_001568e0;
LAB_00156b7c:
      QArrayData::deallocate(local_3c,2,4);
    }
    iVar6 = 0;
  }
  else {
    QIODevice::readAll(&local_3c,auStack_30);
    iVar4 = QByteArray::isNull(&local_3c);
    if (iVar4 == 0) {
      __s = (char *)((int)local_3c + local_3c[3]);
      if (__s == (char *)0x0) {
        sVar3 = 0;
      }
      else {
        sVar3 = 0;
        if ((local_3c[1] != 0) && (sVar3 = 0, *(char *)((int)local_3c + local_3c[3]) != '\0')) {
          pcVar5 = __s;
          do {
            pcVar5 = pcVar5 + 1;
            sVar3 = (int)pcVar5 - (int)__s;
            if (pcVar5 == __s + local_3c[1]) break;
          } while (*pcVar5 != '\0');
          if (sVar3 == 0xffffffff) {
            sVar3 = strlen(__s);
          }
        }
      }
      QString::fromUtf8_helper(&local_34,__s,sVar3);
      piVar7 = local_34;
    }
    piVar2 = local_40;
    local_34 = local_40;
    if (*local_40 == 0) {
LAB_00156bc0:
      local_40 = piVar7;
      QArrayData::deallocate(piVar2,2,4);
      piVar7 = local_40;
    }
    else if (*local_40 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00156bc0;
    }
    local_40 = piVar7;
    if (*local_3c == 0) {
LAB_00156bb0:
      QArrayData::deallocate(local_3c,1,4);
    }
    else if (*local_3c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_3c;
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00156bb0;
    }
    QString::trimmed_helper(&local_38,&local_40);
    piVar7 = (int *)*param_2;
    *param_2 = local_38;
    local_38 = piVar7;
    if (*piVar7 == 0) {
LAB_00156b9c:
      QArrayData::deallocate(piVar7,2,4);
    }
    else if (*piVar7 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piVar7;
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00156b9c;
    }
    QFileDevice::close(auStack_30);
  }
  if (*local_40 != 0) {
    if (*local_40 == -1) goto LAB_00156954;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_40;
      bVar1 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar1);
    *local_40 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 != 0) goto LAB_00156954;
  }
  QArrayData::deallocate(local_40,2,4);
LAB_00156954:
  QFile::~QFile(auStack_30);
  return iVar6;
}

// 0x00156c58  TVOCAPI::setHumidity(float, float)
bool TVOCAPI::setHumidity(void)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint in_fpscr;
  float fVar8;
  undefined8 in_d0;
  float fVar10;
  double dVar9;
  undefined8 uVar11;
  double dVar12;
  double dVar13;
  undefined4 in_stack_ffffff84;
  undefined2 uVar14;
  int *local_68;
  int *local_64;
  int *local_60;
  int *local_5c;
  int *local_58;
  int *local_54;
  undefined1 auStack_50 [8];
  int *local_48;
  int *local_44;

  uVar14 = (undefined2)((uint)in_stack_ffffff84 >> 0x10);
  fVar8 = (float)in_d0;
  iVar5 = DAT_00157084 + 0x156c7c;
  fVar10 = (float)((ulonglong)in_d0 >> 0x20);
  QProcess::QProcess(auStack_50,0);
  bVar1 = fVar8 != DAT_00157080;
  in_fpscr = in_fpscr & 0xfffffff;
  bVar2 = fVar10 != DAT_00157080;
  if (!bVar2 || !bVar1) goto LAB_001572c0;
  dVar13 = (double)fVar8;
  dVar9 = exp((dVar13 * DAT_00157048) / (dVar13 + DAT_00157050));
  dVar9 = ((((double)fVar10 * DAT_00157058 * DAT_00157060 * dVar9) / DAT_00157068) * DAT_00157070) /
          (dVar13 + DAT_00157078);
  uVar3 = in_fpscr & 0xfffffff | (uint)(dVar9 < 0.0) << 0x1f;
  if (SUB41(uVar3 >> 0x1f,0) == NAN(dVar9)) {
    iVar7 = (int)(longlong)(dVar9 + 0.5);
  }
  else {
    iVar7 = (int)(longlong)(dVar9 - 1.0);
    dVar12 = (double)VectorSignedToFloat(iVar7,(byte)(uVar3 >> 0x16) & 3);
    iVar7 = iVar7 + (int)(longlong)((dVar9 - dVar12) + 0.5);
  }
  local_68 = *(int **)(DAT_00157088 + 0x156d30);
  if (1 < *local_68 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar4 = (bool)hasExclusiveAccess(local_68);
    } while (!bVar4);
    *local_68 = *local_68 + 1;
    DataMemoryBarrier(0xf);
  }
  local_58 = (int *)QString::fromAscii_helper(DAT_0015708c + 0x156d8c,0xb);
  LOG::LOG(&local_48,&local_68,&local_58);
  local_54 = (int *)QString::fromAscii_helper(DAT_00157090 + 0x156da4,0x37);
  QString::arg
            (SUB84(dVar13,0),&local_64,&local_54,0,0x67,0xffffffff,CONCAT22(uVar14,0x20));
  QString::arg(SUB84((double)fVar10,0),&local_60,&local_64,0,0x67,0xffffffff,0x20);
  uVar11 = VectorShiftRight(CONCAT44(iVar7,iVar7),0x20);
  uVar6 = (undefined4)((ulonglong)uVar11 >> 0x20);
  QString::arg(&local_5c,&local_60,(int)uVar11,uVar6,0,10,0x20);
  LOG::debug(&local_48,&local_5c);
  if (*local_5c == 0) {
LAB_001572d8:
    QArrayData::deallocate(local_5c,2,4);
    iVar7 = *local_60;
    if (iVar7 != 0) goto LAB_00156e94;
LAB_001572f4:
    QArrayData::deallocate(local_60,2,4);
    iVar7 = *local_64;
    if (iVar7 == 0) goto LAB_00157310;
LAB_00156ed4:
    if (iVar7 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_64;
        bVar4 = (bool)hasExclusiveAccess(local_64);
      } while (!bVar4);
      *local_64 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_00157310;
    }
    iVar7 = *local_54;
    if (iVar7 != 0) goto LAB_00156f14;
LAB_0015732c:
    QArrayData::deallocate(local_54,2,4);
    iVar7 = *local_44;
    if (iVar7 == 0) goto LAB_00157348;
LAB_00156f54:
    if (iVar7 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_44;
        bVar4 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar4);
      *local_44 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_00157348;
    }
    iVar7 = *local_48;
    if (iVar7 != 0) goto LAB_00156f94;
LAB_00157364:
    QArrayData::deallocate(local_48,2,4);
    iVar7 = *local_58;
    if (iVar7 == 0) goto LAB_00157380;
LAB_00156fd4:
    if (iVar7 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_58;
        bVar4 = (bool)hasExclusiveAccess(local_58);
      } while (!bVar4);
      *local_58 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_00157380;
    }
    iVar7 = *local_68;
    if (iVar7 != 0) goto LAB_00157014;
LAB_0015739c:
    QArrayData::deallocate(local_68,2,4);
  }
  else {
    if (*local_5c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_5c;
        bVar4 = (bool)hasExclusiveAccess(local_5c);
      } while (!bVar4);
      *local_5c = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_001572d8;
    }
    iVar7 = *local_60;
    if (iVar7 == 0) goto LAB_001572f4;
LAB_00156e94:
    if (iVar7 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_60;
        bVar4 = (bool)hasExclusiveAccess(local_60);
      } while (!bVar4);
      *local_60 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_001572f4;
    }
    iVar7 = *local_64;
    if (iVar7 != 0) goto LAB_00156ed4;
LAB_00157310:
    QArrayData::deallocate(local_64,2,4);
    iVar7 = *local_54;
    if (iVar7 == 0) goto LAB_0015732c;
LAB_00156f14:
    if (iVar7 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_54;
        bVar4 = (bool)hasExclusiveAccess(local_54);
      } while (!bVar4);
      *local_54 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_0015732c;
    }
    iVar7 = *local_44;
    if (iVar7 != 0) goto LAB_00156f54;
LAB_00157348:
    QArrayData::deallocate(local_44,2,4);
    iVar7 = *local_48;
    if (iVar7 == 0) goto LAB_00157364;
LAB_00156f94:
    if (iVar7 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_48;
        bVar4 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar4);
      *local_48 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_00157364;
    }
    iVar7 = *local_58;
    if (iVar7 != 0) goto LAB_00156fd4;
LAB_00157380:
    QArrayData::deallocate(local_58,2,4);
    iVar7 = *local_68;
    if (iVar7 == 0) goto LAB_0015739c;
LAB_00157014:
    if (iVar7 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_68;
        bVar4 = (bool)hasExclusiveAccess(local_68);
      } while (!bVar4);
      *local_68 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_0015739c;
    }
  }
  local_48 = (int *)QString::fromAscii_helper(DAT_00157094 + 0x1570b8,7);
  local_64 = *(int **)(iVar5 + DAT_00157098);
  local_60 = (int *)QString::fromAscii_helper(DAT_0015709c + 0x1570d8,2);
  QList<QString>::append(&local_64,&local_60);
  local_5c = (int *)QString::fromAscii_helper(DAT_001570a0 + 0x1570fc,0xc);
  uVar14 = 0;
  QString::arg(&local_58,&local_5c,(int)uVar11,uVar6,0,10,0x20);
  QString::arg(&local_54,&local_58,DAT_001570a4 + 0x157308,0,CONCAT22(uVar14,0x20));
  QList<QString>::append(&local_64,&local_54);
  QProcess::start
            (auStack_50,&local_48,&local_64,3);
  if (*local_54 == 0) {
LAB_001573e8:
    QArrayData::deallocate(local_54,2,4);
  }
  else if (*local_54 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_54;
      bVar4 = (bool)hasExclusiveAccess(local_54);
    } while (!bVar4);
    *local_54 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_001573e8;
  }
  if (*local_58 == 0) {
LAB_001573d8:
    QArrayData::deallocate(local_58,2,4);
  }
  else if (*local_58 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_58;
      bVar4 = (bool)hasExclusiveAccess(local_58);
    } while (!bVar4);
    *local_58 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_001573d8;
  }
  if (*local_5c == 0) {
LAB_001573ac:
    QArrayData::deallocate(local_5c,2,4);
    iVar5 = *local_60;
    if (iVar5 != 0) goto LAB_0015723c;
LAB_001573c8:
    QArrayData::deallocate(local_60,2,4);
  }
  else {
    if (*local_5c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_5c;
        bVar4 = (bool)hasExclusiveAccess(local_5c);
      } while (!bVar4);
      *local_5c = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_001573ac;
    }
    iVar5 = *local_60;
    if (iVar5 == 0) goto LAB_001573c8;
LAB_0015723c:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_60;
        bVar4 = (bool)hasExclusiveAccess(local_60);
      } while (!bVar4);
      *local_60 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_001573c8;
    }
  }
  QList<QString>::~QList(&local_64);
  if (*local_48 == 0) {
LAB_001573f8:
    QArrayData::deallocate(local_48,2,4);
  }
  else if (*local_48 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_48;
      bVar4 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar4);
    *local_48 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_001573f8;
  }
  QProcess::waitForFinished(auStack_50,30000);
LAB_001572c0:
  QProcess::~QProcess(auStack_50);
  return bVar2 && bVar1;
}

// 0x001574ec  TVOCAPI::updateValue(float&, float, float)
/* WARNING: Removing unreachable block (ram,0x001585b8) */

int TVOCAPI::updateValue(int param_1,float *param_2)

{
  bool bVar1;
  float fVar2;
  int *piVar3;
  int *piVar4;
  size_t sVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  char *__s;
  char *pcVar9;
  float fVar10;
  undefined8 in_d0;
  longlong lVar11;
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
  undefined1 auStack_58 [8];
  int *local_50;
  int *local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;

  iVar8 = DAT_00157f48 + 0x15751c;
  QFile::QFile(auStack_58,DAT_00157f44 + 0x1576bc);
  piVar4 = *(int **)(iVar8 + DAT_00157f4c);
  piVar6 = *(int **)(iVar8 + DAT_00157f50);
  local_8c = piVar4;
  local_88 = piVar4;
  local_84 = piVar6;
  local_80 = piVar6;
  if ((*(char *)(param_1 + 8) != '\0') && (iVar8 = TVOCAPI::setHumidity(param_1), iVar8 == 0)
     ) {
    local_48 = *(int **)(DAT_00157f68 + 0x157c7c);
    if (1 < *local_48 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar1);
      *local_48 = *local_48 + 1;
      DataMemoryBarrier(0xf);
    }
    local_40 = (int *)QString::fromAscii_helper(DAT_00157f6c + 0x157ce8,0xb);
    LOG::LOG(&local_50,&local_48,&local_40);
    local_38 = (int *)QString::fromAscii_helper(DAT_00157f70 + 0x157cec,0x1e);
    QString::arg
              (SUB84((double)(float)in_d0,0),&local_7c,&local_38,0,0x67,0xffffffff,0x20);
    QString::arg
              (SUB84((double)(float)((ulonglong)in_d0 >> 0x20),0),&local_78,&local_7c,0,0x67,
               0xffffffff,0x20);
    LOG::debug(&local_50,&local_78);
    if (*local_78 == 0) {
LAB_00158260:
      QArrayData::deallocate(local_78,2,4);
    }
    else if (*local_78 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_78;
        bVar1 = (bool)hasExclusiveAccess(local_78);
      } while (!bVar1);
      *local_78 = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_00158260;
    }
    if (*local_7c == 0) {
LAB_00158250:
      QArrayData::deallocate(local_7c,2,4);
    }
    else if (*local_7c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_7c;
        bVar1 = (bool)hasExclusiveAccess(local_7c);
      } while (!bVar1);
      *local_7c = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_00158250;
    }
    if (*local_38 == 0) {
LAB_00158240:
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
      if (iVar8 + -1 == 0) goto LAB_00158240;
    }
    if (*local_4c == 0) {
LAB_00158230:
      QArrayData::deallocate(local_4c,2,4);
    }
    else if (*local_4c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_4c;
        bVar1 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar1);
      *local_4c = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_00158230;
    }
    if (*local_50 == 0) {
LAB_00158220:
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
      if (iVar8 + -1 == 0) goto LAB_00158220;
    }
    if (*local_40 == 0) {
LAB_00158210:
      QArrayData::deallocate(local_40,2,4);
    }
    else if (*local_40 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_00158210;
    }
    if (*local_48 == 0) {
LAB_00157f18:
      QArrayData::deallocate(local_48,2,4);
    }
    else if (*local_48 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_48;
        bVar1 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar1);
      *local_48 = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_00157f18;
    }
  }
  iVar8 = QFile::exists(auStack_58);
  if (((iVar8 == 0) ||
      (iVar8 = QFile::open(auStack_58,1), iVar8 == 0)) ||
     (lVar11 = QFile::size(auStack_58), lVar11 == 0)) {
    local_50 = *(int **)(DAT_00157f54 + 0x1575a4);
    if (1 < *local_50 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar1);
      *local_50 = *local_50 + 1;
      DataMemoryBarrier(0xf);
    }
    local_48 = (int *)QString::fromAscii_helper(DAT_00157f58 + 0x157610,0xb);
    LOG::LOG(&local_38,&local_50,&local_48);
    local_40 = (int *)QString::fromAscii_helper(DAT_00157f5c + 0x157614,0x35);
    LOG::debug(&local_38,&local_40);
    if (*local_40 == 0) {
LAB_00157c0c:
      QArrayData::deallocate(local_40,2,4);
      iVar8 = *local_34;
      if (iVar8 != 0) goto LAB_00157678;
LAB_00157c28:
      QArrayData::deallocate(local_34,2,4);
      iVar8 = *local_38;
      if (iVar8 == 0) goto LAB_00157c44;
LAB_001576b8:
      if (iVar8 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar8 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar8 + -1;
        DataMemoryBarrier(0xf);
        if (iVar8 + -1 == 0) goto LAB_00157c44;
      }
      iVar8 = *local_48;
      if (iVar8 != 0) goto LAB_001576f8;
LAB_00157c60:
      QArrayData::deallocate(local_48,2,4);
    }
    else {
      if (*local_40 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar8 = *local_40;
          bVar1 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar1);
        *local_40 = iVar8 + -1;
        DataMemoryBarrier(0xf);
        if (iVar8 + -1 == 0) goto LAB_00157c0c;
      }
      iVar8 = *local_34;
      if (iVar8 == 0) goto LAB_00157c28;
LAB_00157678:
      if (iVar8 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar8 = *local_34;
          bVar1 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar1);
        *local_34 = iVar8 + -1;
        DataMemoryBarrier(0xf);
        if (iVar8 + -1 == 0) goto LAB_00157c28;
      }
      iVar8 = *local_38;
      if (iVar8 != 0) goto LAB_001576b8;
LAB_00157c44:
      QArrayData::deallocate(local_38,2,4);
      iVar8 = *local_48;
      if (iVar8 == 0) goto LAB_00157c60;
LAB_001576f8:
      if (iVar8 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar8 = *local_48;
          bVar1 = (bool)hasExclusiveAccess(local_48);
        } while (!bVar1);
        *local_48 = iVar8 + -1;
        DataMemoryBarrier(0xf);
        if (iVar8 + -1 == 0) goto LAB_00157c60;
      }
    }
    if (*local_50 == 0) goto LAB_00157834;
    if (*local_50 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_50 + -1;
        bVar1 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar1);
      *local_50 = iVar8;
LAB_00157758:
      DataMemoryBarrier(0xf);
      if (iVar8 == 0) goto LAB_00157834;
    }
LAB_00157768:
    iVar8 = 0;
  }
  else {
    QIODevice::readAll(&local_74,auStack_58);
    iVar7 = QByteArray::isNull(&local_74);
    if (iVar7 == 0) {
      __s = (char *)((int)local_74 + local_74[3]);
      if (__s == (char *)0x0) {
        sVar5 = 0;
      }
      else {
        sVar5 = 0;
        if ((local_74[1] != 0) && (sVar5 = 0, *(char *)((int)local_74 + local_74[3]) != '\0')) {
          pcVar9 = __s;
          do {
            pcVar9 = pcVar9 + 1;
            sVar5 = (int)pcVar9 - (int)__s;
            if (pcVar9 == __s + local_74[1]) break;
          } while (*pcVar9 != '\0');
          if (sVar5 == 0xffffffff) {
            sVar5 = strlen(__s);
          }
        }
      }
      QString::fromUtf8_helper(&local_5c,__s,sVar5);
      piVar6 = local_5c;
    }
    piVar3 = local_84;
    local_5c = local_84;
    if (*local_84 == 0) {
LAB_00158170:
      local_84 = piVar6;
      QArrayData::deallocate(piVar3,2,4);
      piVar6 = local_84;
    }
    else if (*local_84 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_84;
        bVar1 = (bool)hasExclusiveAccess(local_84);
      } while (!bVar1);
      *local_84 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_00158170;
    }
    local_84 = piVar6;
    if (*local_74 == 0) {
LAB_00158160:
      QArrayData::deallocate(local_74,1,4);
    }
    else if (*local_74 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_74;
        bVar1 = (bool)hasExclusiveAccess(local_74);
      } while (!bVar1);
      *local_74 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_00158160;
    }
    local_40 = (int *)QString::fromAscii_helper(DAT_00157f60 + 0x157990,1);
    QString::split
              (&local_70,&local_84,&local_40,0,1);
    local_38 = local_8c;
    local_8c = local_70;
    local_70 = piVar4;
    QList<QString>::~QList(&local_38);
    QList<QString>::~QList(&local_70);
    if (*local_40 == 0) {
LAB_00158148:
      QArrayData::deallocate(local_40,2,4);
    }
    else if (*local_40 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_00158148;
    }
    QFileDevice::close(auStack_58);
    if (local_8c[3] - local_8c[2] < 2) {
LAB_00157f8c:
      local_50 = *(int **)(DAT_00157f74 + 0x157f98);
      if (1 < *local_50 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_50);
        } while (!bVar1);
        *local_50 = *local_50 + 1;
        DataMemoryBarrier(0xf);
      }
      local_48 = (int *)QString::fromAscii_helper(DAT_00157f78 + 0x158004,0xb);
      LOG::LOG(&local_40,&local_50,&local_48);
      local_38 = (int *)QString::fromAscii_helper(DAT_00157f7c + 0x158004,0x1d);
      LOG::debug(&local_40,&local_38);
      if (*local_38 == 0) {
LAB_001581b4:
        QArrayData::deallocate(local_38,2,4);
        iVar8 = *local_3c;
        if (iVar8 != 0) goto LAB_00158064;
LAB_001581d0:
        QArrayData::deallocate(local_3c,2,4);
        iVar8 = *local_40;
        if (iVar8 == 0) goto LAB_001581ec;
LAB_001580a4:
        if (iVar8 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar8 = *local_40;
            bVar1 = (bool)hasExclusiveAccess(local_40);
          } while (!bVar1);
          *local_40 = iVar8 + -1;
          DataMemoryBarrier(0xf);
          if (iVar8 + -1 == 0) goto LAB_001581ec;
        }
      }
      else {
        if (*local_38 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar8 = *local_38;
            bVar1 = (bool)hasExclusiveAccess(local_38);
          } while (!bVar1);
          *local_38 = iVar8 + -1;
          DataMemoryBarrier(0xf);
          if (iVar8 + -1 == 0) goto LAB_001581b4;
        }
        iVar8 = *local_3c;
        if (iVar8 == 0) goto LAB_001581d0;
LAB_00158064:
        if (iVar8 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar8 = *local_3c;
            bVar1 = (bool)hasExclusiveAccess(local_3c);
          } while (!bVar1);
          *local_3c = iVar8 + -1;
          DataMemoryBarrier(0xf);
          if (iVar8 + -1 == 0) goto LAB_001581d0;
        }
        iVar8 = *local_40;
        if (iVar8 != 0) goto LAB_001580a4;
LAB_001581ec:
        QArrayData::deallocate(local_40,2,4);
      }
      if (*local_48 == 0) {
LAB_001581a4:
        QArrayData::deallocate(local_48,2,4);
      }
      else if (*local_48 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar8 = *local_48;
          bVar1 = (bool)hasExclusiveAccess(local_48);
        } while (!bVar1);
        *local_48 = iVar8 + -1;
        DataMemoryBarrier(0xf);
        if (iVar8 + -1 == 0) goto LAB_001581a4;
      }
      if (*local_50 != 0) {
        if (*local_50 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar8 = *local_50 + -1;
            bVar1 = (bool)hasExclusiveAccess(local_50);
          } while (!bVar1);
          *local_50 = iVar8;
          goto LAB_00157758;
        }
        goto LAB_00157768;
      }
LAB_00157834:
      QArrayData::deallocate(local_50,2,4);
      goto LAB_00157768;
    }
    QString::trimmed_helper(&local_6c,local_8c + local_8c[2] + 4);
    local_40 = (int *)QString::fromAscii_helper(DAT_00157f64 + 0x157a74,1);
    QString::split
              (&local_68,&local_6c,&local_40,0,1);
    local_38 = local_88;
    local_88 = local_68;
    local_68 = piVar4;
    QList<QString>::~QList(&local_38);
    QList<QString>::~QList(&local_68);
    if (*local_40 == 0) {
LAB_00158194:
      QArrayData::deallocate(local_40,2,4);
    }
    else if (*local_40 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_00158194;
    }
    if (*local_6c == 0) {
LAB_00158184:
      QArrayData::deallocate(local_6c,2,4);
    }
    else if (*local_6c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_6c;
        bVar1 = (bool)hasExclusiveAccess(local_6c);
      } while (!bVar1);
      *local_6c = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_00158184;
    }
    if (local_88[3] - local_88[2] < 2) goto LAB_00157f8c;
    QString::trimmed_helper(&local_64,local_88 + local_88[2] + 5);
    piVar4 = local_64;
    piVar6 = local_80;
    local_64 = local_80;
    local_80 = piVar4;
    if (*piVar6 == 0) {
LAB_001581fc:
      QArrayData::deallocate(piVar6,2,4);
    }
    else if (*piVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_001581fc;
    }
    fVar10 = (float)QString::toFloat(&local_80,0);
    fVar2 = DAT_00157f3c;
    fVar10 = fVar10 * DAT_00157f38;
    *param_2 = fVar10;
    if (fVar2 < fVar10) {
      fVar10 = (float)(SQRT((double)fVar10 / DAT_00158700) * DAT_00158700);
      *param_2 = fVar10;
    }
    if (DAT_00157f40 < fVar10) {
      local_50 = *(int **)(DAT_00157f80 + 0x15827c);
      if (1 < *local_50 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_50);
        } while (!bVar1);
        *local_50 = *local_50 + 1;
        DataMemoryBarrier(0xf);
      }
      local_40 = (int *)QString::fromAscii_helper(DAT_00157f84 + 0x1582e8,0xb);
      LOG::LOG(&local_48,&local_50,&local_40);
      local_38 = (int *)QString::fromAscii_helper(DAT_00157f88 + 0x1582e8,0x19);
      QString::arg
                (SUB84((double)*param_2,0),&local_60,&local_38,0,0x67,0xffffffff,0x20);
      LOG::debug(&local_48,&local_60);
      if (*local_60 == 0) {
LAB_001584fc:
        QArrayData::deallocate(local_60,2,4);
      }
      else if (*local_60 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_60;
          bVar1 = (bool)hasExclusiveAccess(local_60);
        } while (!bVar1);
        *local_60 = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_001584fc;
      }
      if (*local_38 == 0) {
LAB_0015850c:
        QArrayData::deallocate(local_38,2,4);
      }
      else if (*local_38 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_0015850c;
      }
      if (*local_44 == 0) {
LAB_0015854c:
        QArrayData::deallocate(local_44,2,4);
      }
      else if (*local_44 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_44;
          bVar1 = (bool)hasExclusiveAccess(local_44);
        } while (!bVar1);
        *local_44 = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_0015854c;
      }
      if (*local_48 == 0) {
LAB_0015853c:
        QArrayData::deallocate(local_48,2,4);
      }
      else if (*local_48 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_48;
          bVar1 = (bool)hasExclusiveAccess(local_48);
        } while (!bVar1);
        *local_48 = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_0015853c;
      }
      if (*local_40 == 0) {
LAB_0015852c:
        QArrayData::deallocate(local_40,2,4);
      }
      else if (*local_40 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_40;
          bVar1 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar1);
        *local_40 = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_0015852c;
      }
      if (*local_50 == 0) {
LAB_0015851c:
        QArrayData::deallocate(local_50,2,4);
      }
      else if (*local_50 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_50;
          bVar1 = (bool)hasExclusiveAccess(local_50);
        } while (!bVar1);
        *local_50 = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_0015851c;
      }
      *param_2 = 2187.0;
    }
    else if (fVar10 < 1.0) {
      *param_2 = 1.0;
    }
  }
  if (*local_80 == 0) {
LAB_00157824:
    QArrayData::deallocate(local_80,2,4);
  }
  else if (*local_80 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_80;
      bVar1 = (bool)hasExclusiveAccess(local_80);
    } while (!bVar1);
    *local_80 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) goto LAB_00157824;
  }
  if (*local_84 != 0) {
    if (*local_84 == -1) goto LAB_001577ec;
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_84;
      bVar1 = (bool)hasExclusiveAccess(local_84);
    } while (!bVar1);
    *local_84 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 != 0) goto LAB_001577ec;
  }
  QArrayData::deallocate(local_84,2,4);
LAB_001577ec:
  QList<QString>::~QList(&local_88);
  QList<QString>::~QList(&local_8c);
  QFile::~QFile(auStack_58);
  return iVar8;
}

// 0x00158708  TVOCAPI::setBaseline(QString)
int TVOCAPI::setBaseline(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  int *piVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int *piVar7;
  char *__s;
  int *local_60;
  int *local_5c;
  int *local_58;
  int *local_54;
  int *local_50;
  int *local_4c;
  int *local_48;
  int *local_44;
  int *local_40 [2];
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;

  piVar7 = *(int **)(DAT_00159254 + 0x158720 + DAT_0015925c);
  local_40[0] = *(int **)(DAT_00159258 + 0x15872c);
  if (1 < *local_40[0] + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_40[0]);
    } while (!bVar1);
    *local_40[0] = *local_40[0] + 1;
    DataMemoryBarrier(0xf);
  }
  local_60 = piVar7;
  local_38 = (int *)QString::fromAscii_helper(DAT_00159260 + 0x1587b4,0xb);
  LOG::LOG(&local_48,local_40,&local_38);
  local_30 = (int *)QString::fromAscii_helper(DAT_00159264 + 0x1587a8,0x14);
  QString::arg(&local_5c,&local_30,param_2,0,0x20);
  LOG::debug(&local_48,&local_5c);
  if (*local_5c == 0) {
LAB_00158c10:
    QArrayData::deallocate(local_5c,2,4);
  }
  else if (*local_5c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_5c;
      bVar1 = (bool)hasExclusiveAccess(local_5c);
    } while (!bVar1);
    *local_5c = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_00158c10;
  }
  if (*local_30 == 0) {
LAB_00158c00:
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
    if (iVar4 + -1 == 0) goto LAB_00158c00;
  }
  if (*local_44 == 0) {
LAB_00158b9c:
    QArrayData::deallocate(local_44,2,4);
    iVar4 = *local_48;
    if (iVar4 != 0) goto LAB_001588ac;
LAB_00158bb8:
    QArrayData::deallocate(local_48,2,4);
    iVar4 = *local_38;
    if (iVar4 == 0) goto LAB_00158bd4;
LAB_001588ec:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00158bd4;
    }
    iVar4 = *local_40[0];
    if (iVar4 != 0) goto LAB_0015892c;
LAB_00158bf0:
    QArrayData::deallocate(local_40[0],2,4);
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
      if (iVar4 + -1 == 0) goto LAB_00158b9c;
    }
    iVar4 = *local_48;
    if (iVar4 == 0) goto LAB_00158bb8;
LAB_001588ac:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_48;
        bVar1 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar1);
      *local_48 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00158bb8;
    }
    iVar4 = *local_38;
    if (iVar4 != 0) goto LAB_001588ec;
LAB_00158bd4:
    QArrayData::deallocate(local_38,2,4);
    iVar4 = *local_40[0];
    if (iVar4 == 0) goto LAB_00158bf0;
LAB_0015892c:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_40[0];
        bVar1 = (bool)hasExclusiveAccess(local_40[0]);
      } while (!bVar1);
      *local_40[0] = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00158bf0;
    }
  }
  QFile::QFile(local_40,DAT_00159268 + 0x158b28);
  iVar4 = QFile::exists(local_40);
  if ((iVar4 == 0) ||
     (iVar4 = QFile::open(local_40,3), iVar4 == 0)) {
LAB_00158980:
    local_4c = *(int **)(DAT_0015926c + 0x15898c);
    if (1 < *local_4c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar1);
      *local_4c = *local_4c + 1;
      DataMemoryBarrier(0xf);
    }
    local_48 = (int *)QString::fromAscii_helper(DAT_00159270 + 0x158a08,0xb);
    LOG::LOG(&local_30,&local_4c,&local_48);
    local_38 = (int *)QString::fromAscii_helper(DAT_00159274 + 0x1589f4,0x14);
    LOG::debug(&local_30,&local_38);
    if (*local_38 == 0) {
LAB_00158c84:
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
      if (iVar4 + -1 == 0) goto LAB_00158c84;
    }
    if (*local_2c == 0) {
LAB_00158c74:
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
      if (iVar4 + -1 == 0) goto LAB_00158c74;
    }
    if (*local_30 == 0) {
LAB_00158c48:
      QArrayData::deallocate(local_30,2,4);
      iVar4 = *local_48;
      if (iVar4 != 0) goto LAB_00158ad4;
LAB_00158c64:
      QArrayData::deallocate(local_48,2,4);
    }
    else {
      if (*local_30 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00158c48;
      }
      iVar4 = *local_48;
      if (iVar4 == 0) goto LAB_00158c64;
LAB_00158ad4:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_48;
          bVar1 = (bool)hasExclusiveAccess(local_48);
        } while (!bVar1);
        *local_48 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00158c64;
      }
    }
    if (*local_4c == 0) {
LAB_00158c38:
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
      if (iVar4 + -1 == 0) goto LAB_00158c38;
    }
    iVar4 = 0;
  }
  else {
    QTextStream::QTextStream(&local_30,local_40);
    QTextStream::operator<<(&local_30,param_2);
    endl();
    QFileDevice::close(local_40);
    iVar4 = QFile::open(local_40,1);
    if (iVar4 == 0) {
LAB_00159084:
      QTextStream::~QTextStream(&local_30);
      goto LAB_00158980;
    }
    QIODevice::readAll(&local_58,local_40);
    QByteArray::trimmed_helper(&local_54,&local_58);
    iVar4 = QByteArray::isNull(&local_54);
    if (iVar4 == 0) {
      __s = (char *)((int)local_54 + local_54[3]);
      if (__s == (char *)0x0) {
        sVar3 = 0;
      }
      else {
        sVar3 = 0;
        if ((local_54[1] != 0) && (sVar3 = 0, *(char *)((int)local_54 + local_54[3]) != '\0')) {
          pcVar6 = __s;
          do {
            pcVar6 = pcVar6 + 1;
            sVar3 = (int)pcVar6 - (int)__s;
            if (pcVar6 == __s + local_54[1]) break;
          } while (*pcVar6 != '\0');
          if (sVar3 == 0xffffffff) {
            sVar3 = strlen(__s);
          }
        }
      }
      QString::fromUtf8_helper(&local_4c,__s,sVar3);
      piVar7 = local_4c;
    }
    piVar2 = local_60;
    local_4c = local_60;
    if (*local_60 == 0) {
LAB_00159090:
      local_60 = piVar7;
      QArrayData::deallocate(piVar2,2,4);
      piVar7 = local_60;
    }
    else if (*local_60 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_60;
        bVar1 = (bool)hasExclusiveAccess(local_60);
      } while (!bVar1);
      *local_60 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00159090;
    }
    local_60 = piVar7;
    if (*local_54 == 0) {
LAB_001590b4:
      QArrayData::deallocate(local_54,1,4);
    }
    else if (*local_54 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_54;
        bVar1 = (bool)hasExclusiveAccess(local_54);
      } while (!bVar1);
      *local_54 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001590b4;
    }
    if (*local_58 == 0) {
LAB_001590a4:
      QArrayData::deallocate(local_58,1,4);
    }
    else if (*local_58 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_58;
        bVar1 = (bool)hasExclusiveAccess(local_58);
      } while (!bVar1);
      *local_58 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001590a4;
    }
    iVar4 = operator==(&local_60,param_2);
    if (iVar4 == 0) goto LAB_00159084;
    local_54 = *(int **)(DAT_00159278 + 0x158e5c);
    if (1 < *local_54 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_54);
      } while (!bVar1);
      *local_54 = *local_54 + 1;
      DataMemoryBarrier(0xf);
    }
    local_4c = (int *)QString::fromAscii_helper(DAT_0015927c + 0x158ed8,0xb);
    LOG::LOG(&local_38,&local_54,&local_4c);
    local_48 = (int *)QString::fromAscii_helper(DAT_00159280 + 0x158ec4,0x1b);
    QString::arg(&local_50,&local_48,&local_60,0,0x20);
    LOG::debug(&local_38,&local_50);
    if (*local_50 == 0) {
LAB_001590c4:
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
      if (iVar5 + -1 == 0) goto LAB_001590c4;
    }
    if (*local_48 == 0) {
LAB_001590f4:
      QArrayData::deallocate(local_48,2,4);
    }
    else if (*local_48 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_48;
        bVar1 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar1);
      *local_48 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_001590f4;
    }
    if (*local_34 == 0) {
LAB_001590e4:
      QArrayData::deallocate(local_34,2,4);
    }
    else if (*local_34 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_001590e4;
    }
    if (*local_38 == 0) {
LAB_00159114:
      QArrayData::deallocate(local_38,2,4);
    }
    else if (*local_38 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_00159114;
    }
    if (*local_4c == 0) {
LAB_00159104:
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
      if (iVar5 + -1 == 0) goto LAB_00159104;
    }
    if (*local_54 == 0) {
LAB_00159124:
      QArrayData::deallocate(local_54,2,4);
    }
    else if (*local_54 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_54;
        bVar1 = (bool)hasExclusiveAccess(local_54);
      } while (!bVar1);
      *local_54 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_00159124;
    }
    QTextStream::~QTextStream(&local_30);
  }
  QFile::~QFile(local_40);
  if (*local_60 == 0) {
LAB_00158c20:
    QArrayData::deallocate(local_60,2,4);
    return iVar4;
  }
  if (*local_60 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_60;
      bVar1 = (bool)hasExclusiveAccess(local_60);
    } while (!bVar1);
    *local_60 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_00158c20;
  }
  return iVar4;
}

// 0x00278804  TVOCAPI::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void TVOCAPI::qt_static_metacall(void)

{
  return;
}

// 0x00278808  TVOCAPI::metaObject() const
undefined4 TVOCAPI::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_00278830 + 0x27881c + DAT_00278834);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x00278838  TVOCAPI::qt_metacast(char const*)
undefined4
TVOCAPI::qt_metacast(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar1 = strcmp(param_2,(char *)(DAT_00278884 + 0x27886c));
  if (iVar1 == 0) {
    return param_1;
  }
  uVar2 = AirAPI::qt_metacast(param_1,param_2,extraout_r2,param_4);
  return uVar2;
}

// 0x00278888  TVOCAPI::qt_metacall(QMetaObject::Call, int, void**)
void TVOCAPI::qt_metacall(void)

{
  (*(code *)PTR__ZN7QObject11qt_metacallEN11QMetaObject4CallEiPPv_003f564c)();
  return;
}

// 0x0027888c  TVOCAPI::~TVOCAPI()
int * TVOCAPI::~TVOCAPI(int *param_1)

{
  *param_1 = *(int *)(DAT_002788b8 + 0x27889c + DAT_002788bc) + 8;
  QObject::~QObject();
  return param_1;
}

// 0x002788c0  TVOCAPI::~TVOCAPI()
int * TVOCAPI::~TVOCAPI(int *param_1)

{
  *param_1 = *(int *)(DAT_002788f4 + 0x2788d0 + DAT_002788f8) + 8;
  QObject::~QObject();
  operator delete(param_1);
  return param_1;
}
