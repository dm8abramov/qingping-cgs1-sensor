// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x001d2f60  LOG::LOG(QString, QString)
undefined4 * LOG::LOG(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(DAT_001d2fa0 + 0x1d2f70 + DAT_001d2fa4);
  *param_1 = uVar1;
  param_1[1] = uVar1;
  QString::operator=();
  QString::operator=(param_1 + 1,param_3);
  return param_1;
}

// 0x001d2fa8  LOG::levelToString(LOG::Level)
undefined4 LOG::levelToString(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *local_2c;
  int *piStack_28;
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  int *piStack_18;
  int *local_14;

  local_2c = *(int **)(DAT_001d3390 + 0x1d2fb8 + DAT_001d3394);
  switch(param_2) {
  case 0:
    QString::fromUtf8_helper(&piStack_28,DAT_001d33a0 + 0x1d311c,5);
    piVar3 = piStack_28;
    piVar2 = local_2c;
    piStack_28 = local_2c;
    local_2c = piVar3;
    if (*piVar2 == 0) {
LAB_001d3164:
      QArrayData::deallocate(piVar2,2,4);
    }
    else if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001d3164;
    }
    break;
  case 1:
    QString::fromUtf8_helper(&piStack_24,DAT_001d33a4 + 0x1d318c,4);
    piVar3 = piStack_24;
    piVar2 = local_2c;
    piStack_24 = local_2c;
    local_2c = piVar3;
    if (*piVar2 == 0) {
LAB_001d31d4:
      QArrayData::deallocate(piVar2,2,4);
    }
    else if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001d31d4;
    }
    break;
  case 2:
    QString::fromUtf8_helper(&piStack_20,DAT_001d33a8 + 0x1d31fc,7);
    piVar3 = piStack_20;
    piVar2 = local_2c;
    piStack_20 = local_2c;
    local_2c = piVar3;
    if (*piVar2 == 0) {
LAB_001d3244:
      QArrayData::deallocate(piVar2,2,4);
    }
    else if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001d3244;
    }
    break;
  case 3:
    QString::fromUtf8_helper(&piStack_1c,DAT_001d33ac + 0x1d326c,5);
    piVar3 = piStack_1c;
    piVar2 = local_2c;
    piStack_1c = local_2c;
    local_2c = piVar3;
    if (*piVar2 == 0) {
LAB_001d32b4:
      QArrayData::deallocate(piVar2,2,4);
    }
    else if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001d32b4;
    }
    break;
  case 4:
    QString::fromUtf8_helper(&piStack_18,DAT_001d3398 + 0x1d2ffc,5);
    piVar3 = piStack_18;
    piVar2 = local_2c;
    piStack_18 = local_2c;
    local_2c = piVar3;
    if (*piVar2 == 0) {
LAB_001d3360:
      QArrayData::deallocate(piVar2,2,4);
    }
    else if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001d3360;
    }
    break;
  default:
    QString::fromUtf8_helper(&local_14,DAT_001d33b0 + 0x1d3304,7);
    piVar3 = local_14;
    piVar2 = local_2c;
    local_14 = local_2c;
    local_2c = piVar3;
    if (*piVar2 == 0) {
LAB_001d334c:
      QArrayData::deallocate(piVar2,2,4);
    }
    else if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001d334c;
    }
  }
  local_14 = (int *)QString::fromAscii_helper(DAT_001d339c + 0x1d3054,2);
  QString::arg(param_1,&local_14,&local_2c,8,0x23);
  if (*local_14 == 0) {
LAB_001d32e0:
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
    if (iVar4 + -1 == 0) goto LAB_001d32e0;
  }
  if (*local_2c == 0) {
LAB_001d32c8:
    QArrayData::deallocate(local_2c,2,4);
    return param_1;
  }
  if (*local_2c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_2c;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001d32c8;
  }
  return param_1;
}

// 0x001d33b4  LOG::saveToFile(QString)
void LOG::saveToFile(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined8 uVar5;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  undefined1 auStack_38 [8];
  int *local_30 [3];

  iVar3 = DAT_001d389c + 0x1d33d4;
  uVar1 = *(undefined4 *)(iVar3 + DAT_001d38a0);
  QMutex::lock(uVar1);
  QDateTime::currentDateTime(auStack_38);
  local_30[0] = (int *)QString::fromAscii_helper(DAT_001d38a4 + 0x1d33f8,10);
  QDateTime::toString(&local_48,auStack_38,local_30);
  if (*local_30[0] == 0) {
LAB_001d376c:
    QArrayData::deallocate(local_30[0],2,4);
  }
  else if (*local_30[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_30[0];
      bVar4 = (bool)hasExclusiveAccess(local_30[0]);
    } while (!bVar4);
    *local_30[0] = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001d376c;
  }
  QDateTime::~QDateTime(auStack_38);
  local_30[0] = (int *)QString::fromAscii_helper(DAT_001d38a8 + 0x1d346c,9);
  QString::arg(&local_40,local_30,DAT_001d38ac + 0x1d34f8,0,0x20);
  QString::arg(&local_44,&local_40,&local_48,0,0x20);
  if (*local_40 == 0) {
LAB_001d377c:
    QArrayData::deallocate(local_40,2,4);
  }
  else if (*local_40 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_40;
      bVar4 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar4);
    *local_40 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001d377c;
  }
  if (*local_30[0] == 0) {
LAB_001d375c:
    QArrayData::deallocate(local_30[0],2,4);
  }
  else if (*local_30[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_30[0];
      bVar4 = (bool)hasExclusiveAccess(local_30[0]);
    } while (!bVar4);
    *local_30[0] = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001d375c;
  }
  QFile::QFile(auStack_38,&local_44);
  uVar5 = QFile::size(auStack_38);
  if ((int)((ulonglong)uVar5 >> 0x20) < (int)(uint)((uint)uVar5 < 0x200000)) goto LAB_001d3684;
  local_40 = (int *)QString::fromAscii_helper(DAT_001d38b0 + 0x1d3568,0x12);
  QString::arg(&local_3c,&local_40,&local_44,0,0x20);
  if (local_3c == *(int **)(iVar3 + DAT_001d38b4)) {
    iVar3 = 0;
  }
  else {
    iVar3 = (int)local_3c + local_3c[3];
  }
  QString::toLocal8Bit_helper(local_30,iVar3,local_3c[1]);
  system((char *)((int)local_30[0] + local_30[0][3]));
  if (*local_30[0] == 0) {
LAB_001d37d0:
    QArrayData::deallocate(local_30[0],1,4);
    iVar3 = *local_3c;
    if (iVar3 != 0) goto LAB_001d3614;
LAB_001d37ec:
    QArrayData::deallocate(local_3c,2,4);
    iVar3 = *local_40;
    if (iVar3 == 0) goto LAB_001d3808;
LAB_001d3654:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_40;
        bVar4 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar4);
      *local_40 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001d3808;
    }
  }
  else {
    if (*local_30[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_30[0];
        bVar4 = (bool)hasExclusiveAccess(local_30[0]);
      } while (!bVar4);
      *local_30[0] = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001d37d0;
    }
    iVar3 = *local_3c;
    if (iVar3 == 0) goto LAB_001d37ec;
LAB_001d3614:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_3c;
        bVar4 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar4);
      *local_3c = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001d37ec;
    }
    iVar3 = *local_40;
    if (iVar3 != 0) goto LAB_001d3654;
LAB_001d3808:
    QArrayData::deallocate(local_40,2,4);
  }
LAB_001d3684:
  uVar5 = QFile::size(auStack_38);
  iVar3 = (int)((ulonglong)uVar5 >> 0x20);
  bVar4 = 0x200000 < (uint)uVar5;
  if (((int)-(iVar3 + (uint)bVar4) < 0 == (SBORROW4(0,iVar3) != SBORROW4(-iVar3,(uint)bVar4))) &&
     (iVar3 = QFile::open(auStack_38,6), iVar3 != 0)) {
    QTextStream::QTextStream(local_30,auStack_38);
    QTextStream::operator<<(local_30,param_1);
    endl();
    QFileDevice::close(auStack_38);
    QTextStream::~QTextStream(local_30);
  }
  QMutex::unlock(uVar1);
  QFile::~QFile(auStack_38);
  if (*local_44 == 0) {
LAB_001d374c:
    QArrayData::deallocate(local_44,2,4);
  }
  else if (*local_44 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_44;
      bVar4 = (bool)hasExclusiveAccess(local_44);
    } while (!bVar4);
    *local_44 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_001d374c;
  }
  if (*local_48 == 0) {
LAB_001d3738:
    QArrayData::deallocate(local_48,2,4);
    return;
  }
  if (*local_48 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_48;
      bVar4 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar4);
    *local_48 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_001d3738;
  }
  return;
}

// 0x001d38b8  LOG::log(LOG::Level, QString, QString, QString)
void LOG::log
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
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
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;

  QDateTime::currentDateTime(&local_40);
  local_3c = (int *)QString::fromAscii_helper(DAT_001d43c0 + 0x1d38ec,0xc);
  QDateTime::toString(&local_78,&local_40,&local_3c);
  if (*local_3c == 0) {
LAB_001d427c:
    QArrayData::deallocate(local_3c,2,4);
  }
  else if (*local_3c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_3c;
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_001d427c;
  }
  QDateTime::~QDateTime(&local_40);
  LOG::levelToString(&local_74,param_1);
  uVar2 = QThread::currentThreadId();
  QString::number(&local_6c,uVar2,10);
  QString::toLatin1_helper_inplace(&local_68,&local_6c);
  QCryptographicHash::hash(&local_64,&local_68,1);
  QByteArray::toHex(&local_60,&local_64);
  pcVar3 = (char *)((int)local_60 + local_60[3]);
  if (pcVar3 == (char *)0x0) {
    iVar5 = 0;
  }
  else {
    iVar5 = 0;
    if (local_60[1] != 0) {
      if (*(char *)((int)local_60 + local_60[3]) == '\0') {
        iVar5 = 0;
      }
      else {
        pcVar4 = pcVar3;
        do {
          pcVar4 = pcVar4 + 1;
          iVar5 = (int)pcVar4 - (int)pcVar3;
          if (pcVar4 == pcVar3 + local_60[1]) break;
        } while (*pcVar4 != '\0');
      }
    }
  }
  local_70 = (int *)QString::fromAscii_helper(pcVar3,iVar5);
  if (*local_60 == 0) {
LAB_001d414c:
    QArrayData::deallocate(local_60,1,4);
  }
  else if (*local_60 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_60;
      bVar1 = (bool)hasExclusiveAccess(local_60);
    } while (!bVar1);
    *local_60 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_001d414c;
  }
  if (*local_64 == 0) {
LAB_001d413c:
    QArrayData::deallocate(local_64,1,4);
  }
  else if (*local_64 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_64;
      bVar1 = (bool)hasExclusiveAccess(local_64);
    } while (!bVar1);
    *local_64 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_001d413c;
  }
  if (*local_68 == 0) {
LAB_001d412c:
    QArrayData::deallocate(local_68,1,4);
  }
  else if (*local_68 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_68;
      bVar1 = (bool)hasExclusiveAccess(local_68);
    } while (!bVar1);
    *local_68 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_001d412c;
  }
  if (*local_6c == 0) {
LAB_001d411c:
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
    if (iVar5 + -1 == 0) goto LAB_001d411c;
  }
  local_3c = (int *)QString::fromAscii_helper(DAT_001d43c4 + 0x1d3b1c,8);
  QString::arg(&local_58,&local_3c,&local_78,0,0x20);
  QString::arg(&local_5c,&local_58,&local_74,0,0x20);
  if (*local_58 == 0) {
LAB_001d4170:
    QArrayData::deallocate(local_58,2,4);
  }
  else if (*local_58 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_58;
      bVar1 = (bool)hasExclusiveAccess(local_58);
    } while (!bVar1);
    *local_58 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_001d4170;
  }
  if (*local_3c == 0) {
LAB_001d4160:
    QArrayData::deallocate(local_3c,2,4);
  }
  else if (*local_3c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_3c;
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_001d4160;
  }
  local_3c = (int *)QString::fromAscii_helper(DAT_001d43c8 + 0x1d3bf4,4);
  QString::arg(&local_54,&local_3c,param_4,0,0x20);
  QString::append(&local_5c,&local_54);
  if (*local_54 == 0) {
LAB_001d426c:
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
    if (iVar5 + -1 == 0) goto LAB_001d426c;
  }
  if (*local_3c == 0) {
LAB_001d423c:
    QArrayData::deallocate(local_3c,2,4);
  }
  else if (*local_3c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_3c;
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_001d423c;
  }
  local_3c = (int *)QString::fromAscii_helper(DAT_001d43cc + 0x1d3cb8,7);
  QString::mid(&local_50,param_3,0,10);
  QString::arg(&local_4c,&local_3c,&local_50,10,0x23);
  QString::mid(&local_48,&local_70,0,8);
  QString::arg(&local_44,&local_4c,&local_48,0,0x20);
  QString::append(&local_5c,&local_44);
  if (*local_44 == 0) {
LAB_001d425c:
    QArrayData::deallocate(local_44,2,4);
  }
  else if (*local_44 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_44;
      bVar1 = (bool)hasExclusiveAccess(local_44);
    } while (!bVar1);
    *local_44 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_001d425c;
  }
  if (*local_48 == 0) {
LAB_001d424c:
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
    if (iVar5 + -1 == 0) goto LAB_001d424c;
  }
  if (*local_4c == 0) {
LAB_001d41ac:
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
    if (iVar5 + -1 == 0) goto LAB_001d41ac;
  }
  if (*local_50 == 0) {
LAB_001d4180:
    QArrayData::deallocate(local_50,2,4);
    iVar5 = *local_3c;
    if (iVar5 != 0) goto LAB_001d3e4c;
LAB_001d419c:
    QArrayData::deallocate(local_3c,2,4);
  }
  else {
    if (*local_50 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_50;
        bVar1 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar1);
      *local_50 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_001d4180;
    }
    iVar5 = *local_3c;
    if (iVar5 == 0) goto LAB_001d419c;
LAB_001d3e4c:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_3c;
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_001d419c;
    }
  }
  local_40 = (int *)QString::fromAscii_helper(DAT_001d43d0 + 0x1d3e8c,6);
  QString::arg(&local_3c,&local_40,param_2,0,0x20);
  QString::append(&local_5c,&local_3c);
  if (*local_3c == 0) {
LAB_001d41cc:
    QArrayData::deallocate(local_3c,2,4);
  }
  else if (*local_3c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_3c;
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_001d41cc;
  }
  if (*local_40 == 0) {
LAB_001d41bc:
    QArrayData::deallocate(local_40,2,4);
  }
  else if (*local_40 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_40;
      bVar1 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar1);
    *local_40 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_001d41bc;
  }
  local_3c = (int *)0x2;
  local_2c = DAT_001d43d4 + 0x1d3f50;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  QMessageLogger::debug(&local_40,&local_3c);
  QDebug::putString(&local_40,(int)local_5c + local_5c[3],local_5c[1]);
  if ((char)local_40[5] != '\0') {
    QTextStream::operator<<(local_40,0x20);
  }
  QDebug::~QDebug(&local_40);
  local_3c = local_5c;
  if (1 < *local_5c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_5c);
    } while (!bVar1);
    *local_5c = *local_5c + 1;
    DataMemoryBarrier(0xf);
  }
  LOG::saveToFile(&local_3c);
  if (*local_3c == 0) {
LAB_001d422c:
    QArrayData::deallocate(local_3c,2,4);
  }
  else if (*local_3c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_3c;
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_001d422c;
  }
  if (*local_5c == 0) {
LAB_001d421c:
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
    if (iVar5 + -1 == 0) goto LAB_001d421c;
  }
  if (*local_70 == 0) {
LAB_001d420c:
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
    if (iVar5 + -1 == 0) goto LAB_001d420c;
  }
  if (*local_74 == 0) {
LAB_001d41dc:
    QArrayData::deallocate(local_74,2,4);
    iVar5 = *local_78;
  }
  else {
    if (*local_74 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_74;
        bVar1 = (bool)hasExclusiveAccess(local_74);
      } while (!bVar1);
      *local_74 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_001d41dc;
    }
    iVar5 = *local_78;
  }
  if (iVar5 == 0) {
LAB_001d41f8:
    QArrayData::deallocate(local_78,2,4);
    return;
  }
  if (iVar5 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_78;
      bVar1 = (bool)hasExclusiveAccess(local_78);
    } while (!bVar1);
    *local_78 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_001d41f8;
  }
  return;
}

// 0x001d43d8  LOG::debug(QString)
void LOG::debug(undefined4 *param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  int *local_1c;
  int *local_18;
  int *local_14;

  local_1c = (int *)*param_2;
  if (1 < *local_1c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_1c);
    } while (!bVar1);
    *local_1c = *local_1c + 1;
    DataMemoryBarrier(0xf);
  }
  local_18 = (int *)param_1[1];
  if (1 < *local_18 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_18);
    } while (!bVar1);
    *local_18 = *local_18 + 1;
    DataMemoryBarrier(0xf);
  }
  local_14 = (int *)*param_1;
  if (1 < *local_14 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_14);
    } while (!bVar1);
    *local_14 = *local_14 + 1;
    DataMemoryBarrier(0xf);
  }
  LOG::log(0,&local_1c,&local_18,&local_14);
  if (*local_14 == 0) {
LAB_001d4588:
    QArrayData::deallocate(local_14,2,4);
  }
  else if (*local_14 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_14;
      bVar1 = (bool)hasExclusiveAccess(local_14);
    } while (!bVar1);
    *local_14 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001d4588;
  }
  if (*local_18 == 0) {
LAB_001d4578:
    QArrayData::deallocate(local_18,2,4);
  }
  else if (*local_18 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_18;
      bVar1 = (bool)hasExclusiveAccess(local_18);
    } while (!bVar1);
    *local_18 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001d4578;
  }
  if (*local_1c == 0) {
LAB_001d4564:
    QArrayData::deallocate(local_1c,2,4);
    return;
  }
  if (*local_1c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_1c;
      bVar1 = (bool)hasExclusiveAccess(local_1c);
    } while (!bVar1);
    *local_1c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001d4564;
  }
  return;
}

// 0x001d45b4  LOG::info(QString)
void LOG::info(undefined4 *param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  int *local_1c;
  int *local_18;
  int *local_14;

  local_1c = (int *)*param_2;
  if (1 < *local_1c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_1c);
    } while (!bVar1);
    *local_1c = *local_1c + 1;
    DataMemoryBarrier(0xf);
  }
  local_18 = (int *)param_1[1];
  if (1 < *local_18 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_18);
    } while (!bVar1);
    *local_18 = *local_18 + 1;
    DataMemoryBarrier(0xf);
  }
  local_14 = (int *)*param_1;
  if (1 < *local_14 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_14);
    } while (!bVar1);
    *local_14 = *local_14 + 1;
    DataMemoryBarrier(0xf);
  }
  LOG::log(1,&local_1c,&local_18,&local_14);
  if (*local_14 == 0) {
LAB_001d4764:
    QArrayData::deallocate(local_14,2,4);
  }
  else if (*local_14 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_14;
      bVar1 = (bool)hasExclusiveAccess(local_14);
    } while (!bVar1);
    *local_14 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001d4764;
  }
  if (*local_18 == 0) {
LAB_001d4754:
    QArrayData::deallocate(local_18,2,4);
  }
  else if (*local_18 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_18;
      bVar1 = (bool)hasExclusiveAccess(local_18);
    } while (!bVar1);
    *local_18 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001d4754;
  }
  if (*local_1c == 0) {
LAB_001d4740:
    QArrayData::deallocate(local_1c,2,4);
    return;
  }
  if (*local_1c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_1c;
      bVar1 = (bool)hasExclusiveAccess(local_1c);
    } while (!bVar1);
    *local_1c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001d4740;
  }
  return;
}

// 0x001d4790  LOG::warning(QString)
void LOG::warning(undefined4 *param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  int *local_1c;
  int *local_18;
  int *local_14;

  local_1c = (int *)*param_2;
  if (1 < *local_1c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_1c);
    } while (!bVar1);
    *local_1c = *local_1c + 1;
    DataMemoryBarrier(0xf);
  }
  local_18 = (int *)param_1[1];
  if (1 < *local_18 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_18);
    } while (!bVar1);
    *local_18 = *local_18 + 1;
    DataMemoryBarrier(0xf);
  }
  local_14 = (int *)*param_1;
  if (1 < *local_14 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_14);
    } while (!bVar1);
    *local_14 = *local_14 + 1;
    DataMemoryBarrier(0xf);
  }
  LOG::log(2,&local_1c,&local_18,&local_14);
  if (*local_14 == 0) {
LAB_001d4940:
    QArrayData::deallocate(local_14,2,4);
  }
  else if (*local_14 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_14;
      bVar1 = (bool)hasExclusiveAccess(local_14);
    } while (!bVar1);
    *local_14 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001d4940;
  }
  if (*local_18 == 0) {
LAB_001d4930:
    QArrayData::deallocate(local_18,2,4);
  }
  else if (*local_18 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_18;
      bVar1 = (bool)hasExclusiveAccess(local_18);
    } while (!bVar1);
    *local_18 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001d4930;
  }
  if (*local_1c == 0) {
LAB_001d491c:
    QArrayData::deallocate(local_1c,2,4);
    return;
  }
  if (*local_1c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_1c;
      bVar1 = (bool)hasExclusiveAccess(local_1c);
    } while (!bVar1);
    *local_1c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001d491c;
  }
  return;
}

// 0x001d496c  LOG::error(QString)
void LOG::error(undefined4 *param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  int *local_1c;
  int *local_18;
  int *local_14;

  local_1c = (int *)*param_2;
  if (1 < *local_1c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_1c);
    } while (!bVar1);
    *local_1c = *local_1c + 1;
    DataMemoryBarrier(0xf);
  }
  local_18 = (int *)param_1[1];
  if (1 < *local_18 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_18);
    } while (!bVar1);
    *local_18 = *local_18 + 1;
    DataMemoryBarrier(0xf);
  }
  local_14 = (int *)*param_1;
  if (1 < *local_14 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_14);
    } while (!bVar1);
    *local_14 = *local_14 + 1;
    DataMemoryBarrier(0xf);
  }
  LOG::log(3,&local_1c,&local_18,&local_14);
  if (*local_14 == 0) {
LAB_001d4b1c:
    QArrayData::deallocate(local_14,2,4);
  }
  else if (*local_14 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_14;
      bVar1 = (bool)hasExclusiveAccess(local_14);
    } while (!bVar1);
    *local_14 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001d4b1c;
  }
  if (*local_18 == 0) {
LAB_001d4b0c:
    QArrayData::deallocate(local_18,2,4);
  }
  else if (*local_18 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_18;
      bVar1 = (bool)hasExclusiveAccess(local_18);
    } while (!bVar1);
    *local_18 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001d4b0c;
  }
  if (*local_1c == 0) {
LAB_001d4af8:
    QArrayData::deallocate(local_1c,2,4);
    return;
  }
  if (*local_1c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_1c;
      bVar1 = (bool)hasExclusiveAccess(local_1c);
    } while (!bVar1);
    *local_1c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001d4af8;
  }
  return;
}

// 0x001d4b48  LOG::fatal(QString)
void LOG::fatal(undefined4 *param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  int *local_1c;
  int *local_18;
  int *local_14;

  local_1c = (int *)*param_2;
  if (1 < *local_1c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_1c);
    } while (!bVar1);
    *local_1c = *local_1c + 1;
    DataMemoryBarrier(0xf);
  }
  local_18 = (int *)param_1[1];
  if (1 < *local_18 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_18);
    } while (!bVar1);
    *local_18 = *local_18 + 1;
    DataMemoryBarrier(0xf);
  }
  local_14 = (int *)*param_1;
  if (1 < *local_14 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_14);
    } while (!bVar1);
    *local_14 = *local_14 + 1;
    DataMemoryBarrier(0xf);
  }
  LOG::log(4,&local_1c,&local_18,&local_14);
  if (*local_14 == 0) {
LAB_001d4cf8:
    QArrayData::deallocate(local_14,2,4);
  }
  else if (*local_14 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_14;
      bVar1 = (bool)hasExclusiveAccess(local_14);
    } while (!bVar1);
    *local_14 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001d4cf8;
  }
  if (*local_18 == 0) {
LAB_001d4ce8:
    QArrayData::deallocate(local_18,2,4);
  }
  else if (*local_18 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_18;
      bVar1 = (bool)hasExclusiveAccess(local_18);
    } while (!bVar1);
    *local_18 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001d4ce8;
  }
  if (*local_1c == 0) {
LAB_001d4cd4:
    QArrayData::deallocate(local_1c,2,4);
    return;
  }
  if (*local_1c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_1c;
      bVar1 = (bool)hasExclusiveAccess(local_1c);
    } while (!bVar1);
    *local_1c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001d4cd4;
  }
  return;
}
