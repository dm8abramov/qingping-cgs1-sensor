// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00264084  AppUtils::AppUtils(QObject*)
int * AppUtils::AppUtils(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_18 [4];
  undefined4 local_14;

  iVar1 = DAT_00264128;
  QObject::QObject();
  *param_1 = *(int *)(iVar1 + 0x2640a0 + DAT_0026412c) + 8;
  QTime::QTime(auStack_18,0,0,0,0);
  local_14 = QTime::currentTime();
  QTime::secsTo(auStack_18);
  qsrand();
  iVar2 = qrand();
  **(int **)(iVar1 + 0x2640a0 + DAT_00264130) = iVar2 % 6000;
  return param_1;
}

// 0x00264134  AppUtils::formatMac(QString)
undefined4 * AppUtils::formatMac(undefined4 *param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int *local_18;
  int *local_14;

  piVar3 = (int *)*param_2;
  *param_1 = piVar3;
  if (1 < *piVar3 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    DataMemoryBarrier(0xf);
  }
  local_18 = (int *)QString::fromAscii_helper(DAT_002642e8 + 0x264184,1);
  local_14 = (int *)QString::fromAscii_helper(DAT_002642ec + 0x264198,0);
  uVar2 = QString::replace(param_1,&local_18,&local_14,1);
  QString::operator=(param_1,uVar2);
  if (*local_14 == 0) {
LAB_002642b0:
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
    if (iVar4 + -1 == 0) goto LAB_002642b0;
  }
  if (*local_18 != 0) {
    if (*local_18 == -1) goto LAB_00264244;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_18;
      bVar1 = (bool)hasExclusiveAccess(local_18);
    } while (!bVar1);
    *local_18 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 != 0) goto LAB_00264244;
  }
  QArrayData::deallocate(local_18,2,4);
LAB_00264244:
  QString::insert(param_1,2,0x3a);
  QString::insert(param_1,5,0x3a);
  QString::insert(param_1,8,0x3a);
  QString::insert(param_1,0xb,0x3a);
  QString::insert(param_1,0xe,0x3a);
  return param_1;
}

// 0x002642f0  AppUtils::generateRandomMqttId()
void AppUtils::generateRandomMqttId(void)

{
  int *piVar1;

  piVar1 = *(int **)(DAT_0026432c + 0x264308 + DAT_00264330);
  *piVar1 = (*piVar1 + 1) % 6000;
  return;
}

// 0x00264334  AppUtils::generateRandomId()
int AppUtils::generateRandomId(void)

{
  int iVar1;
  undefined1 auStack_10 [4];
  undefined4 local_c;

  QTime::QTime(auStack_10,0,0,0,0);
  local_c = QTime::currentTime();
  QTime::secsTo(auStack_10);
  qsrand();
  iVar1 = qrand();
  return iVar1 % 100000;
}

// 0x0026439c  AppUtils::unpackPackage(QString, QString)
undefined4 AppUtils::unpackPackage(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;

  iVar3 = DAT_002647f0 + 0x2643c4;
  local_48 = (int *)QString::fromAscii_helper(DAT_002647ec + 0x2643bc,0x10);
  local_34 = (int *)QString::fromAscii_helper(DAT_002647f4 + 0x2643d8,0xf);
  QString::arg(&local_40,&local_34,&local_48,0,0x20);
  QString::arg(&local_3c,&local_40,param_1,0,0x20);
  QString::arg(&local_44,&local_3c,param_2,0,0x20);
  if (*local_3c == 0) {
LAB_0026470c:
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
    if (iVar2 + -1 == 0) goto LAB_0026470c;
  }
  if (*local_40 == 0) {
LAB_002646e0:
    QArrayData::deallocate(local_40,2,4);
    iVar2 = *local_34;
    if (iVar2 != 0) goto LAB_002644d4;
LAB_002646fc:
    QArrayData::deallocate(local_34,2,4);
  }
  else {
    if (*local_40 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_002646e0;
    }
    iVar2 = *local_34;
    if (iVar2 == 0) goto LAB_002646fc;
LAB_002644d4:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_002646fc;
    }
  }
  local_24 = DAT_002647f8 + 0x26451c;
  local_34 = (int *)&DAT_00000002;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  QMessageLogger::debug(&local_38,&local_34);
  QDebug::putString(&local_38,(int)local_44 + local_44[3],local_44[1]);
  if ((char)local_38[5] != '\0') {
    QTextStream::operator<<(local_38,0x20);
  }
  QDebug::~QDebug(&local_38);
  local_38 = local_44;
  if (1 < *local_44 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_44);
    } while (!bVar1);
    *local_44 = *local_44 + 1;
    DataMemoryBarrier(0xf);
  }
  if (local_44 == *(int **)(iVar3 + DAT_002647fc)) {
    iVar3 = 0;
  }
  else {
    iVar3 = (int)local_44 + local_44[3];
  }
  QString::toLocal8Bit_helper(&local_34,iVar3,local_44[1]);
  system((char *)((int)local_34 + local_34[3]));
  if (*local_34 == 0) {
LAB_0026476c:
    QArrayData::deallocate(local_34,1,4);
  }
  else if (*local_34 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_34;
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_0026476c;
  }
  if (*local_38 == 0) {
LAB_0026471c:
    QArrayData::deallocate(local_38,2,4);
    iVar3 = *local_44;
    if (iVar3 != 0) goto LAB_00264664;
LAB_00264738:
    QArrayData::deallocate(local_44,2,4);
    iVar3 = *local_48;
  }
  else {
    if (*local_38 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0026471c;
    }
    iVar3 = *local_44;
    if (iVar3 == 0) goto LAB_00264738;
LAB_00264664:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_44;
        bVar1 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar1);
      *local_44 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00264738;
    }
    iVar3 = *local_48;
  }
  if (iVar3 == 0) {
LAB_00264754:
    QArrayData::deallocate(local_48,2,4);
    return 1;
  }
  if (iVar3 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_48;
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_00264754;
  }
  return 1;
}

// 0x00264800  AppUtils::isNumberString(QString)
bool AppUtils::isNumberString(int *param_1)

{
  int iVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;

  iVar4 = *param_1;
  iVar1 = *(int *)(iVar4 + 4);
  if (iVar1 < 1) {
LAB_0026486c:
    return iVar1 != 0;
  }
  iVar2 = *(int *)(iVar4 + 0xc);
  puVar3 = (ushort *)(iVar4 + iVar2);
  if ((*(ushort *)(iVar4 + iVar2) < 0x100) && ((*(ushort *)(iVar4 + iVar2) - 0x30 & 0xff) < 10)) {
    do {
      if (puVar3 == (ushort *)(iVar4 + iVar2 + -2 + iVar1 * 2)) goto LAB_0026486c;
      puVar3 = puVar3 + 1;
    } while ((*puVar3 < 0x100) && ((*puVar3 - 0x30 & 0xff) < 10));
  }
  return false;
}

// 0x00264878  AppUtils::isCharString(QString)
bool AppUtils::isCharString(int *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar6;
  ushort *puVar5;
  int iVar7;
  bool bVar8;
  bool bVar9;

  iVar4 = *param_1;
  iVar7 = *(int *)(iVar4 + 4);
  if (0 < iVar7) {
    puVar5 = (ushort *)(iVar4 + *(int *)(iVar4 + 0xc));
    do {
      puVar6 = puVar5 + 1;
      uVar2 = (uint)*puVar5;
      uVar3 = 0;
      if (uVar2 < 0x100) {
        uVar3 = uVar2 & 0xff;
        uVar1 = uVar3 - 0x30;
        uVar2 = (uVar2 & 0xdf) - 0x41;
        bVar9 = 8 < uVar1;
        bVar8 = uVar1 == 9;
        if (9 < uVar1) {
          bVar9 = 0x18 < uVar2;
          bVar8 = uVar2 == 0x19;
        }
        if ((bVar9 && !bVar8) && (uVar3 != 0x5f)) {
          bVar8 = 0x3f < uVar3;
          if (uVar3 != 0x40) {
            bVar8 = uVar3 != 0x2d;
          }
          if (bVar8 && (uVar3 != 0x40 && uVar3 != 0x2e)) goto LAB_002648a0;
        }
      }
      else {
LAB_002648a0:
        if ((uVar3 & 0xfd) != 0x7c && uVar3 != 0x26) {
          return false;
        }
      }
      puVar5 = puVar6;
    } while (puVar6 != (ushort *)(iVar4 + *(int *)(iVar4 + 0xc) + iVar7 * 2));
  }
  return iVar7 != 0;
}

// 0x00264914  AppUtils::isMacString(QString)
bool AppUtils::isMacString(int *param_1)

{
  uint uVar1;
  ushort *puVar3;
  ushort *puVar2;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;

  iVar4 = *param_1;
  iVar7 = *(int *)(iVar4 + 4);
  if (0 < iVar7) {
    puVar2 = (ushort *)(iVar4 + *(int *)(iVar4 + 0xc));
    do {
      puVar3 = puVar2 + 1;
      uVar5 = (uint)*puVar2;
      uVar1 = (uVar5 & 0xff) - 0x30;
      uVar6 = (uVar5 & 0xdf) - 0x41;
      if (0xff < uVar5) {
        return false;
      }
      bVar9 = 8 < uVar1;
      bVar8 = uVar1 == 9;
      if (9 < uVar1) {
        bVar9 = 4 < uVar6;
        bVar8 = uVar6 == 5;
      }
      if (bVar9 && !bVar8) {
        return false;
      }
      puVar2 = puVar3;
    } while (puVar3 != (ushort *)(iVar4 + *(int *)(iVar4 + 0xc) + iVar7 * 2));
  }
  return iVar7 != 0;
}

// 0x00264984  AppUtils::excuteCmd(QString, QStringList, bool*, int)
undefined4 *
AppUtils::excuteCmd
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4,
          undefined4 param_5)

{
  bool bVar1;
  int *piVar2;
  char *pcVar3;
  size_t sVar4;
  int iVar5;
  char *__s;
  int *local_5c;
  int *local_58;
  int *local_54;
  int *local_50;
  int *local_4c;
  int *local_48;
  int *local_44;
  undefined1 auStack_40 [8];
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;

  piVar2 = *(int **)(DAT_002653f0 + 0x264998 + DAT_002653f4);
  *param_1 = piVar2;
  QProcess::QProcess(auStack_40,0);
  iVar5 = DAT_002653f8;
  *param_4 = 0;
  local_4c = *(int **)(iVar5 + 0x264a84);
  if (1 < *local_4c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = *local_4c + 1;
    DataMemoryBarrier(0xf);
  }
  local_48 = (int *)QString::fromAscii_helper(DAT_002653fc + 0x264a1c,9);
  LOG::LOG(&local_38,&local_4c,&local_48);
  local_44 = (int *)QString::fromAscii_helper(DAT_00265400 + 0x264a4c,0x13);
  QString::arg(&local_5c,&local_44,param_2,0,0x20);
  local_30 = (int *)QString::fromAscii_helper(DAT_00265404 + 0x264a88,1);
  QtPrivate::QStringList_join
            (&local_58,param_3,(int)local_30 + local_30[3],local_30[1]);
  QString::arg(&local_54,&local_5c,&local_58,0,0x20);
  LOG::debug(&local_38,&local_54);
  if (*local_54 == 0) {
LAB_0026519c:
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
    if (iVar5 + -1 == 0) goto LAB_0026519c;
  }
  if (*local_58 == 0) {
LAB_0026511c:
    QArrayData::deallocate(local_58,2,4);
    iVar5 = *local_30;
    if (iVar5 != 0) goto LAB_00264b68;
LAB_00265138:
    QArrayData::deallocate(local_30,2,4);
    iVar5 = *local_5c;
    if (iVar5 == 0) goto LAB_00265154;
LAB_00264ba8:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_5c;
        bVar1 = (bool)hasExclusiveAccess(local_5c);
      } while (!bVar1);
      *local_5c = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_00265154;
    }
    iVar5 = *local_44;
    if (iVar5 != 0) goto LAB_00264be8;
LAB_00265170:
    QArrayData::deallocate(local_44,2,4);
    iVar5 = *local_34;
    if (iVar5 == 0) goto LAB_0026518c;
LAB_00264c28:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_0026518c;
    }
  }
  else {
    if (*local_58 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_58;
        bVar1 = (bool)hasExclusiveAccess(local_58);
      } while (!bVar1);
      *local_58 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_0026511c;
    }
    iVar5 = *local_30;
    if (iVar5 == 0) goto LAB_00265138;
LAB_00264b68:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_00265138;
    }
    iVar5 = *local_5c;
    if (iVar5 != 0) goto LAB_00264ba8;
LAB_00265154:
    QArrayData::deallocate(local_5c,2,4);
    iVar5 = *local_44;
    if (iVar5 == 0) goto LAB_00265170;
LAB_00264be8:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_44;
        bVar1 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar1);
      *local_44 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_00265170;
    }
    iVar5 = *local_34;
    if (iVar5 != 0) goto LAB_00264c28;
LAB_0026518c:
    QArrayData::deallocate(local_34,2,4);
  }
  if (*local_38 == 0) {
LAB_0026510c:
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
    if (iVar5 + -1 == 0) goto LAB_0026510c;
  }
  if (*local_48 == 0) {
LAB_002650fc:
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
    if (iVar5 + -1 == 0) goto LAB_002650fc;
  }
  if (*local_4c == 0) {
LAB_002650ec:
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
    if (iVar5 + -1 == 0) goto LAB_002650ec;
  }
  QProcess::start
            (auStack_40,param_2,param_3,3);
  iVar5 = QProcess::waitForStarted(auStack_40,30000);
  if ((iVar5 != 0) && (iVar5 = QProcess::waitForFinished(auStack_40,param_5), iVar5 != 0)) {
    QProcess::readAllStandardOutput(&local_50,auStack_40);
    iVar5 = QByteArray::isNull(&local_50);
    if (iVar5 == 0) {
      __s = (char *)((int)local_50 + local_50[3]);
      if (__s == (char *)0x0) {
        sVar4 = 0;
      }
      else {
        sVar4 = 0;
        if ((local_50[1] != 0) && (sVar4 = 0, *(char *)((int)local_50 + local_50[3]) != '\0')) {
          pcVar3 = __s;
          do {
            pcVar3 = pcVar3 + 1;
            sVar4 = (int)pcVar3 - (int)__s;
            if (pcVar3 == __s + local_50[1]) break;
          } while (*pcVar3 != '\0');
          if (sVar4 == 0xffffffff) {
            sVar4 = strlen(__s);
          }
        }
      }
      QString::fromUtf8_helper(&local_44,__s,sVar4);
      piVar2 = local_44;
    }
    local_44 = (int *)*param_1;
    *param_1 = piVar2;
    if (*local_44 == 0) {
LAB_002652a0:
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
      if (iVar5 + -1 == 0) goto LAB_002652a0;
    }
    if (*local_50 == 0) {
LAB_00265290:
      QArrayData::deallocate(local_50,1,4);
    }
    else if (*local_50 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_50;
        bVar1 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar1);
      *local_50 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_00265290;
    }
    *param_4 = 1;
  }
  local_54 = *(int **)(DAT_00265408 + 0x264e08);
  if (1 < *local_54 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_54);
    } while (!bVar1);
    *local_54 = *local_54 + 1;
    DataMemoryBarrier(0xf);
  }
  local_50 = (int *)QString::fromAscii_helper(DAT_0026540c + 0x264da0,9);
  LOG::LOG(&local_30,&local_54,&local_50);
  local_44 = (int *)QString::fromAscii_helper(DAT_00265410 + 0x264dcc,0x12);
  QString::arg(&local_4c,&local_44,param_1,0,0x20);
  local_38 = (int *)QString::fromAscii_helper(DAT_00265414 + 0x264dfc,3);
  QString::arg(&local_48,&local_4c,&local_38,0,0x20);
  LOG::debug(&local_30,&local_48);
  if (*local_48 == 0) {
LAB_002650dc:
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
    if (iVar5 + -1 == 0) goto LAB_002650dc;
  }
  if (*local_38 == 0) {
LAB_002650cc:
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
    if (iVar5 + -1 == 0) goto LAB_002650cc;
  }
  if (*local_4c == 0) {
LAB_002650bc:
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
    if (iVar5 + -1 == 0) goto LAB_002650bc;
  }
  if (*local_44 == 0) {
LAB_0026503c:
    QArrayData::deallocate(local_44,2,4);
    iVar5 = *local_2c;
    if (iVar5 != 0) goto LAB_00264f38;
LAB_00265058:
    QArrayData::deallocate(local_2c,2,4);
    iVar5 = *local_30;
    if (iVar5 == 0) goto LAB_00265074;
LAB_00264f78:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_00265074;
    }
    iVar5 = *local_50;
    if (iVar5 != 0) goto LAB_00264fb8;
LAB_00265090:
    QArrayData::deallocate(local_50,2,4);
    iVar5 = *local_54;
  }
  else {
    if (*local_44 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_44;
        bVar1 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar1);
      *local_44 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_0026503c;
    }
    iVar5 = *local_2c;
    if (iVar5 == 0) goto LAB_00265058;
LAB_00264f38:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_00265058;
    }
    iVar5 = *local_30;
    if (iVar5 != 0) goto LAB_00264f78;
LAB_00265074:
    QArrayData::deallocate(local_30,2,4);
    iVar5 = *local_50;
    if (iVar5 == 0) goto LAB_00265090;
LAB_00264fb8:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_50;
        bVar1 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar1);
      *local_50 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_00265090;
    }
    iVar5 = *local_54;
  }
  if (iVar5 != 0) {
    if (iVar5 == -1) goto LAB_00265028;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_54;
      bVar1 = (bool)hasExclusiveAccess(local_54);
    } while (!bVar1);
    *local_54 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 != 0) goto LAB_00265028;
  }
  QArrayData::deallocate(local_54,2,4);
LAB_00265028:
  QProcess::~QProcess(auStack_40);
  return param_1;
}

// 0x00265418  AppUtils::getMd5(QString)
undefined4 * AppUtils::getMd5(undefined4 *param_1,undefined4 param_2)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  undefined4 in_stack_ffffffb8;
  undefined2 uVar7;
  int *local_40;
  int local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  undefined1 auStack_28 [8];

  uVar7 = (undefined2)((uint)in_stack_ffffffb8 >> 0x10);
  iVar6 = DAT_00265ab4 + 0x265438;
  local_40 = *(int **)(iVar6 + DAT_00265ab8);
  *param_1 = local_40;
  QProcess::QProcess(auStack_28,0);
  local_2c = (int *)QString::fromAscii_helper(DAT_00265abc + 0x265460,7);
  local_3c = *(int *)(iVar6 + DAT_00265ac0);
  local_38 = (int *)QString::fromAscii_helper(DAT_00265ac4 + 0x26547c,2);
  QList<QString>::append(&local_3c,&local_38);
  local_34 = (int *)QString::fromAscii_helper(DAT_00265ac8 + 0x2654a8,9);
  QString::arg(&local_30,&local_34,param_2,0,CONCAT22(uVar7,0x20));
  QList<QString>::append(&local_3c,&local_30);
  QProcess::start
            (auStack_28,&local_2c,&local_3c,3);
  if (*local_30 == 0) {
LAB_00265964:
    QArrayData::deallocate(local_30,2,4);
    iVar6 = *local_34;
    if (iVar6 != 0) goto LAB_00265548;
LAB_00265980:
    QArrayData::deallocate(local_34,2,4);
    iVar6 = *local_38;
    if (iVar6 == 0) goto LAB_0026599c;
LAB_00265588:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_0026599c;
    }
  }
  else {
    if (*local_30 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_00265964;
    }
    iVar6 = *local_34;
    if (iVar6 == 0) goto LAB_00265980;
LAB_00265548:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_00265980;
    }
    iVar6 = *local_38;
    if (iVar6 != 0) goto LAB_00265588;
LAB_0026599c:
    QArrayData::deallocate(local_38,2,4);
  }
  QList<QString>::~QList(&local_3c);
  if (*local_2c == 0) {
LAB_002659c4:
    QArrayData::deallocate(local_2c,2,4);
  }
  else if (*local_2c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_2c;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_002659c4;
  }
  iVar6 = QProcess::waitForFinished(auStack_28,30000);
  if (iVar6 != 0) {
    QProcess::readAllStandardOutput(&local_38,auStack_28);
    QByteArray::trimmed_helper(&local_34,&local_38);
    pcVar4 = (char *)((int)local_34 + local_34[3]);
    if (pcVar4 == (char *)0x0) {
      iVar6 = 0;
    }
    else {
      iVar6 = 0;
      if (local_34[1] != 0) {
        if (*(char *)((int)local_34 + local_34[3]) == '\0') {
          iVar6 = 0;
        }
        else {
          pcVar5 = pcVar4;
          do {
            pcVar5 = pcVar5 + 1;
            iVar6 = (int)pcVar5 - (int)pcVar4;
            if (pcVar5 == pcVar4 + local_34[1]) break;
          } while (*pcVar5 != '\0');
        }
      }
    }
    local_30 = (int *)QString::fromAscii_helper(pcVar4,iVar6);
    local_2c = (int *)QString::fromAscii_helper(DAT_00265acc + 0x265660,1);
    QString::split
              (&local_3c,&local_30,&local_2c,0,1);
    if (*local_2c == 0) {
LAB_00265900:
      QArrayData::deallocate(local_2c,2,4);
      iVar6 = *local_30;
      if (iVar6 != 0) goto LAB_002656d0;
LAB_0026591c:
      QArrayData::deallocate(local_30,2,4);
      iVar6 = *local_34;
      if (iVar6 == 0) goto LAB_00265938;
LAB_00265710:
      if (iVar6 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_34;
          bVar1 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar1);
        *local_34 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_00265938;
      }
      iVar6 = *local_38;
      if (iVar6 != 0) goto LAB_00265750;
LAB_00265954:
      QArrayData::deallocate(local_38,1,4);
    }
    else {
      if (*local_2c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_2c;
          bVar1 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar1);
        *local_2c = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_00265900;
      }
      iVar6 = *local_30;
      if (iVar6 == 0) goto LAB_0026591c;
LAB_002656d0:
      if (iVar6 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_0026591c;
      }
      iVar6 = *local_34;
      if (iVar6 != 0) goto LAB_00265710;
LAB_00265938:
      QArrayData::deallocate(local_34,1,4);
      iVar6 = *local_38;
      if (iVar6 == 0) goto LAB_00265954;
LAB_00265750:
      if (iVar6 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_00265954;
      }
    }
    if (1 < *(int *)(local_3c + 0xc) - *(int *)(local_3c + 8)) {
      local_30 = *(int **)(local_3c + (*(int *)(local_3c + 8) + 4) * 4);
      if (1 < *local_30 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = *local_30 + 1;
        DataMemoryBarrier(0xf);
      }
      QString::trimmed_helper(&local_2c,&local_30);
      piVar3 = local_2c;
      piVar2 = local_40;
      local_2c = local_40;
      local_40 = piVar3;
      if (*piVar2 == 0) {
LAB_002659ec:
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
        if (iVar6 + -1 == 0) goto LAB_002659ec;
      }
      if (*local_30 == 0) {
LAB_002659d4:
        QArrayData::deallocate(local_30,2,4);
        QList<QString>::~QList(&local_3c);
        goto LAB_0026586c;
      }
      if (*local_30 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_002659d4;
      }
    }
    QList<QString>::~QList(&local_3c);
  }
LAB_0026586c:
  QString::operator=(param_1,&local_40);
  QProcess::~QProcess(auStack_28);
  if (*local_40 == 0) {
LAB_002659ac:
    QArrayData::deallocate(local_40,2,4);
    return param_1;
  }
  if (*local_40 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_40;
      bVar1 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar1);
    *local_40 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_002659ac;
  }
  return param_1;
}

// 0x00265ad0  AppUtils::checkMd5(QString, QString)
undefined4 AppUtils::checkMd5(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int local_34;
  int *local_30;
  int *local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  QFile::QFile(&local_2c,param_1);
  iVar3 = QFile::exists(&local_2c);
  QFile::~QFile(&local_2c);
  if (iVar3 != 0) {
    local_30 = (int *)*param_1;
    if (1 < *local_30 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar2);
      *local_30 = *local_30 + 1;
      DataMemoryBarrier(0xf);
    }
    AppUtils::getMd5(&local_2c,&local_30);
    uVar4 = operator==(&local_2c,param_2);
    if (*local_2c != 0) {
      if (*local_2c == -1) goto LAB_00265c5c;
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_2c;
        bVar2 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar2);
      *local_2c = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 != 0) goto LAB_00265c5c;
    }
    QArrayData::deallocate(local_2c,2,4);
LAB_00265c5c:
    if (*local_30 != 0) {
      if (*local_30 == -1) {
        return uVar4;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_30;
        bVar2 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar2);
      *local_30 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 != 0) {
        return uVar4;
      }
    }
    QArrayData::deallocate(local_30,2,4);
    return uVar4;
  }
  local_1c = DAT_00265d1c + 0x265b24;
  local_2c = (int *)0x2;
  local_28 = iVar3;
  local_24 = iVar3;
  local_20 = iVar3;
  QMessageLogger::debug(&local_34,&local_2c);
  iVar3 = local_34;
  QString::fromUtf8_helper(&local_30,DAT_00265d20 + 0x265b58,0xf);
  QTextStream::operator<<(iVar3,&local_30);
  if (*local_30 == 0) {
LAB_00265cc4:
    QArrayData::deallocate(local_30,2,4);
    cVar1 = *(char *)(local_34 + 0x14);
  }
  else {
    if (*local_30 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_30;
        bVar2 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar2);
      *local_30 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00265cc4;
    }
    cVar1 = *(char *)(local_34 + 0x14);
  }
  if (cVar1 != '\0') {
    QTextStream::operator<<(local_34,0x20);
  }
  QDebug::~QDebug(&local_34);
  return 0;
}

// 0x00265d24  AppUtils::getFileContent(QString, bool*)
undefined4 *
AppUtils::getFileContent(undefined4 *param_1,undefined4 param_2,undefined1 *param_3)

{
  bool bVar1;
  int iVar2;
  size_t sVar3;
  int *piVar4;
  char *__s;
  char *pcVar5;
  int *local_34;
  int *local_30;
  int *local_2c;
  undefined1 auStack_28 [12];

  piVar4 = *(int **)(DAT_00265f7c + 0x265d38 + DAT_00265f80);
  *param_1 = piVar4;
  QFile::QFile(auStack_28);
  iVar2 = QFile::exists(auStack_28);
  if ((iVar2 == 0) ||
     (iVar2 = QFile::open(auStack_28,1), iVar2 == 0))
  goto LAB_00265d64;
  QIODevice::readAll(&local_34,auStack_28);
  QByteArray::trimmed_helper(&local_30,&local_34);
  iVar2 = QByteArray::isNull(&local_30);
  if (iVar2 == 0) {
    __s = (char *)((int)local_30 + local_30[3]);
    if (__s == (char *)0x0) {
      sVar3 = 0;
    }
    else if (local_30[1] == 0) {
      sVar3 = 0;
    }
    else {
      sVar3 = 0;
      if (*(char *)((int)local_30 + local_30[3]) != '\0') {
        pcVar5 = __s;
        do {
          pcVar5 = pcVar5 + 1;
          sVar3 = (int)pcVar5 - (int)__s;
          if (pcVar5 == __s + local_30[1]) break;
        } while (*pcVar5 != '\0');
        if (sVar3 == 0xffffffff) {
          sVar3 = strlen(__s);
        }
      }
    }
    QString::fromUtf8_helper(&local_2c,__s,sVar3);
    piVar4 = local_2c;
  }
  local_2c = (int *)*param_1;
  *param_1 = piVar4;
  if (*local_2c == 0) {
LAB_00265ee8:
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
    if (iVar2 + -1 == 0) goto LAB_00265ee8;
  }
  if (*local_30 == 0) {
LAB_00265ed8:
    QArrayData::deallocate(local_30,1,4);
  }
  else if (*local_30 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_30;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_00265ed8;
  }
  if (*local_34 == 0) {
LAB_00265ec8:
    QArrayData::deallocate(local_34,1,4);
  }
  else if (*local_34 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_34;
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_00265ec8;
  }
  *param_3 = 1;
  QFileDevice::close(auStack_28);
LAB_00265d64:
  QFile::~QFile(auStack_28);
  return param_1;
}

// 0x002aa860  AppUtils::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void AppUtils::qt_static_metacall(void)

{
  return;
}

// 0x002aa864  AppUtils::metaObject() const
undefined4 AppUtils::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_002aa88c + 0x2aa878 + DAT_002aa890);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x002aa894  AppUtils::qt_metacast(char const*)
undefined4
AppUtils::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_002aa8e0 + 0x2aa8c8));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x002aa8e4  AppUtils::qt_metacall(QMetaObject::Call, int, void**)
void AppUtils::qt_metacall(void)

{
  (*(code *)PTR__ZN7QObject11qt_metacallEN11QMetaObject4CallEiPPv_003f564c)();
  return;
}

// 0x002aa8e8  AppUtils::~AppUtils()
int * AppUtils::~AppUtils(int *param_1)

{
  *param_1 = *(int *)(DAT_002aa914 + 0x2aa8f8 + DAT_002aa918) + 8;
  QObject::~QObject();
  return param_1;
}

// 0x002aa91c  AppUtils::~AppUtils()
int * AppUtils::~AppUtils(int *param_1)

{
  *param_1 = *(int *)(DAT_002aa950 + 0x2aa92c + DAT_002aa954) + 8;
  QObject::~QObject();
  operator delete(param_1);
  return param_1;
}
