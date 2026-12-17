// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x001e1460  TimezoneConfig::setTimezone(QString)
void TimezoneConfig::setTimezone(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *local_28 [5];

  iVar3 = param_1 + 8;
  iVar4 = DAT_001e1584 + 0x1e1480;
  iVar2 = operator==(param_2,iVar3);
  if (iVar2 != 0) {
    return;
  }
  QString::operator=(iVar3,param_2);
  local_28[0] = *(int **)(param_1 + 8);
  if (1 < *local_28[0] + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_28[0]);
    } while (!bVar1);
    *local_28[0] = *local_28[0] + 1;
    DataMemoryBarrier(0xf);
  }
  TimezoneConfig::timezoneChanged(param_1,local_28);
  if (*local_28[0] != 0) {
    if (*local_28[0] == -1) goto LAB_001e1528;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_28[0];
      bVar1 = (bool)hasExclusiveAccess(local_28[0]);
    } while (!bVar1);
    *local_28[0] = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_001e1528;
  }
  QArrayData::deallocate(local_28[0],2,4);
LAB_001e1528:
  QVariant::QVariant(local_28,iVar3);
  QSettings::setValue
            (*(undefined4 *)(iVar4 + DAT_001e1588),DAT_001e158c + 0x1e154c,local_28);
  QVariant::~QVariant(local_28);
  return;
}

// 0x001e1590  TimezoneConfig::getTimezoneIndex() const
int TimezoneConfig::getTimezoneIndex(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *local_24 [2];

  iVar2 = *(int *)(param_1 + 0xc);
  iVar3 = *(int *)(iVar2 + 8);
  if (*(int *)(iVar2 + 0xc) - iVar3 < 1) {
    return 0;
  }
  uVar5 = *(undefined4 *)(DAT_001e16c4 + 0x1e15a8 + DAT_001e16c8);
  iVar4 = 0;
  do {
    iVar2 = QMetaObject::cast(uVar5,*(undefined4 *)(iVar2 + (iVar4 + iVar3 + 4) * 4))
    ;
    local_24[0] = *(int **)(iVar2 + 8);
    if (1 < *local_24[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_24[0]);
      } while (!bVar1);
      *local_24[0] = *local_24[0] + 1;
      DataMemoryBarrier(0xf);
    }
    iVar2 = operator==(local_24,param_1 + 8);
    if (*local_24[0] == 0) {
LAB_001e1690:
      QArrayData::deallocate(local_24[0],2,4);
    }
    else if (*local_24[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_24[0];
        bVar1 = (bool)hasExclusiveAccess(local_24[0]);
      } while (!bVar1);
      *local_24[0] = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001e1690;
    }
    if (iVar2 != 0) {
      return iVar4;
    }
    iVar2 = *(int *)(param_1 + 0xc);
    iVar4 = iVar4 + 1;
    iVar3 = *(int *)(iVar2 + 8);
    if (*(int *)(iVar2 + 0xc) - iVar3 <= iVar4) {
      return 0;
    }
  } while( true );
}

// 0x001e16cc  TimezoneConfig::setTimezoneIndex(int)
void TimezoneConfig::setTimezoneIndex(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;

  local_48 = *(int **)(DAT_001e1c08 + 0x1e16e4);
  iVar7 = DAT_001e1c0c + 0x1e16f4;
  if (1 < *local_48 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = *local_48 + 1;
    DataMemoryBarrier(0xf);
  }
  local_44 = (int *)QString::fromAscii_helper(DAT_001e1c10 + 0x1e1730,0x10);
  LOG::LOG(&local_38,&local_48,&local_44);
  local_40 = (int *)QString::fromAscii_helper(DAT_001e1c14 + 0x1e1760,0xf);
  QString::arg(&local_3c,&local_40,param_2,param_2 >> 0x1f,0,10,0x20);
  LOG::info(&local_38,&local_3c);
  if (*local_3c == 0) {
LAB_001e1990:
    QArrayData::deallocate(local_3c,2,4);
  }
  else if (*local_3c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_3c;
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_001e1990;
  }
  if (*local_40 == 0) {
LAB_001e1980:
    QArrayData::deallocate(local_40,2,4);
  }
  else if (*local_40 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_40;
      bVar1 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar1);
    *local_40 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_001e1980;
  }
  if (*local_34 == 0) {
LAB_001e1970:
    QArrayData::deallocate(local_34,2,4);
  }
  else if (*local_34 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_34;
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_001e1970;
  }
  if (*local_38 == 0) {
LAB_001e1960:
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
    if (iVar6 + -1 == 0) goto LAB_001e1960;
  }
  if (*local_44 == 0) {
LAB_001e1950:
    QArrayData::deallocate(local_44,2,4);
  }
  else if (*local_44 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_44;
      bVar1 = (bool)hasExclusiveAccess(local_44);
    } while (!bVar1);
    *local_44 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_001e1950;
  }
  if (*local_48 == 0) {
LAB_001e1940:
    QArrayData::deallocate(local_48,2,4);
  }
  else if (*local_48 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_48;
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_001e1940;
  }
  iVar6 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar6 + 0xc) - *(int *)(iVar6 + 8) <= param_2) {
    return;
  }
  iVar6 = QMetaObject::cast
                    (*(undefined4 *)(iVar7 + DAT_001e1c18),
                     *(undefined4 *)(iVar6 + (*(int *)(iVar6 + 8) + param_2 + 4) * 4));
  local_38 = *(int **)(iVar6 + 8);
  if (1 < *local_38 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = *local_38 + 1;
    DataMemoryBarrier(0xf);
  }
  iVar2 = operator==(param_1 + 8,&local_38);
  if (*local_38 == 0) {
LAB_001e1b70:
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
    if (iVar4 + -1 == 0) goto LAB_001e1b70;
  }
  if (iVar2 != 0) {
    return;
  }
  piVar5 = *(int **)(iVar6 + 8);
  if (1 < *piVar5 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar3 = *(int **)(param_1 + 8);
  *(int **)(param_1 + 8) = piVar5;
  if (*piVar3 == 0) {
LAB_001e1b98:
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
    if (iVar6 + -1 == 0) goto LAB_001e1b98;
  }
  local_38 = *(int **)(param_1 + 8);
  if (1 < *local_38 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = *local_38 + 1;
    DataMemoryBarrier(0xf);
  }
  TimezoneConfig::timezoneChanged(param_1,&local_38);
  if (*local_38 != 0) {
    if (*local_38 == -1) goto LAB_001e1b3c;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_38;
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 != 0) goto LAB_001e1b3c;
  }
  QArrayData::deallocate(local_38,2,4);
LAB_001e1b3c:
  QVariant::QVariant(&local_38,param_1 + 8);
  QSettings::setValue
            (*(undefined4 *)(iVar7 + DAT_001e1c1c),DAT_001e1c20 + 0x1e1b60,&local_38);
  QVariant::~QVariant(&local_38);
  return;
}

// 0x001e1c24  TimezoneConfig::getGmt() const
undefined4 * TimezoneConfig::getGmt(undefined4 *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int *local_2c [2];

  iVar2 = *(int *)(param_2 + 0xc);
  iVar5 = *(int *)(iVar2 + 8);
  if (0 < *(int *)(iVar2 + 0xc) - iVar5) {
    iVar6 = 0;
    uVar7 = *(undefined4 *)(DAT_001e1da4 + 0x1e1c50 + DAT_001e1da8);
    do {
      iVar2 = QMetaObject::cast
                        (uVar7,*(undefined4 *)(iVar2 + (iVar6 + iVar5 + 4) * 4));
      local_2c[0] = *(int **)(iVar2 + 8);
      if (1 < *local_2c[0] + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
        } while (!bVar1);
        *local_2c[0] = *local_2c[0] + 1;
        DataMemoryBarrier(0xf);
      }
      iVar5 = operator==(local_2c,param_2 + 8);
      if (*local_2c[0] == 0) {
LAB_001e1d2c:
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
        if (iVar3 + -1 == 0) goto LAB_001e1d2c;
      }
      if (iVar5 != 0) {
        piVar4 = *(int **)(iVar2 + 0xc);
        *param_1 = piVar4;
        if (*piVar4 + 1U < 2) {
          return param_1;
        }
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = *piVar4 + 1;
        DataMemoryBarrier(0xf);
        return param_1;
      }
      iVar6 = iVar6 + 1;
      iVar2 = *(int *)(param_2 + 0xc);
      iVar5 = *(int *)(iVar2 + 8);
    } while (iVar6 < *(int *)(iVar2 + 0xc) - iVar5);
  }
  uVar7 = QString::fromAscii_helper(DAT_001e1dac + 0x1e1d94,5);
  *param_1 = uVar7;
  return param_1;
}

// 0x001e1db0  TimezoneConfig::getDescription() const
undefined4 * TimezoneConfig::getDescription(undefined4 *param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int *local_2c [2];

  iVar3 = *(int *)(param_2 + 0xc);
  iVar5 = *(int *)(iVar3 + 8);
  if (0 < *(int *)(iVar3 + 0xc) - iVar5) {
    iVar6 = 0;
    uVar7 = *(undefined4 *)(DAT_001e1fc8 + 0x1e1ddc + DAT_001e1fcc);
    do {
      iVar3 = QMetaObject::cast
                        (uVar7,*(undefined4 *)(iVar3 + (iVar6 + iVar5 + 4) * 4));
      local_2c[0] = *(int **)(iVar3 + 8);
      if (1 < *local_2c[0] + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
        } while (!bVar1);
        *local_2c[0] = *local_2c[0] + 1;
        DataMemoryBarrier(0xf);
      }
      iVar5 = operator==(local_2c,param_2 + 8);
      if (*local_2c[0] == 0) {
LAB_001e1eb8:
        QArrayData::deallocate(local_2c[0],2,4);
      }
      else if (*local_2c[0] != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_2c[0];
          bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
        } while (!bVar1);
        *local_2c[0] = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_001e1eb8;
      }
      if (iVar5 != 0) {
        piVar2 = (int *)GlobalController::getInstance();
        if (*(int *)(*piVar2 + 0xc) == 0x1001) {
          piVar2 = *(int **)(iVar3 + 0x10);
          *param_1 = piVar2;
          if (*piVar2 + 1U < 2) {
            return param_1;
          }
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = *piVar2 + 1;
        }
        else {
          piVar2 = (int *)GlobalController::getInstance();
          if (*(int *)(*piVar2 + 0xc) == 0x1002) {
            piVar2 = *(int **)(iVar3 + 0x14);
            *param_1 = piVar2;
            if (*piVar2 + 1U < 2) {
              return param_1;
            }
            DataMemoryBarrier(0xf);
            do {
              bVar1 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar1);
            *piVar2 = *piVar2 + 1;
          }
          else {
            piVar2 = *(int **)(iVar3 + 0x18);
            *param_1 = piVar2;
            if (*piVar2 + 1U < 2) {
              return param_1;
            }
            DataMemoryBarrier(0xf);
            do {
              bVar1 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar1);
            *piVar2 = *piVar2 + 1;
          }
        }
        DataMemoryBarrier(0xf);
        return param_1;
      }
      iVar6 = iVar6 + 1;
      iVar3 = *(int *)(param_2 + 0xc);
      iVar5 = *(int *)(iVar3 + 8);
    } while (iVar6 < *(int *)(iVar3 + 0xc) - iVar5);
  }
  uVar7 = QString::fromAscii_helper(DAT_001e1fd0 + 0x1e1f50,7);
  *param_1 = uVar7;
  return param_1;
}

// 0x001e1fd4  TimezoneConfig::TimezoneConfig(QObject*)
int * TimezoneConfig::TimezoneConfig(int *param_1)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  size_t sVar9;
  int *piVar10;
  uint uVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  uint *puVar19;
  undefined4 uVar20;
  char *__s;
  int iVar21;
  uint **local_14c;
  uint *local_114;
  int *local_110;
  int *local_10c;
  int *local_108;
  int *local_104;
  int *local_100;
  int *local_fc;
  int *local_f8;
  int *local_f4;
  int *local_f0;
  int *local_ec;
  int *local_e8;
  int *local_e4;
  int *local_e0 [2];
  int *local_d8;
  int local_d4;
  int *local_d0 [2];
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  int *local_68 [4];
  int *local_58;
  int *local_54;
  int *local_50;
  int *local_4c;
  int *local_48;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;

  iVar17 = DAT_001e2b3c;
  QObject::QObject();
  iVar13 = DAT_001e2b48;
  iVar8 = DAT_001e2b44;
  iVar17 = iVar17 + 0x1e1ff0;
  *param_1 = *(int *)(iVar17 + DAT_001e2b40) + 8;
  iVar14 = DAT_001e2b4c;
  piVar18 = *(int **)(iVar17 + iVar8);
  param_1[2] = (int)piVar18;
  puVar19 = *(uint **)(iVar17 + iVar13);
  param_1[3] = (int)puVar19;
  QString::fromUtf8_helper(&local_d8,iVar14 + 0x1e2030,0xd);
  piVar10 = (int *)param_1[2];
  param_1[2] = (int)local_d8;
  local_d8 = piVar10;
  if (*piVar10 == 0) {
LAB_001e274c:
    QArrayData::deallocate(piVar10,2,4);
  }
  else if (*piVar10 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *piVar10;
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_001e274c;
  }
  uVar20 = *(undefined4 *)(iVar17 + DAT_001e2b50);
  iVar17 = QSettings::contains(uVar20,DAT_001e2b54 + 0x1e2090);
  if (iVar17 == 0) {
    QVariant::QVariant(&local_58,param_1 + 2);
    QSettings::setValue(uVar20,DAT_001e2b5c + 0x1e2168,&local_58);
    QVariant::~QVariant(&local_58);
  }
  else {
    local_38 = (int *)0x80000000;
    local_40 = (int *)0x0;
    QSettings::value(auStack_c8,uVar20,DAT_001e2b58 + 0x1e20d4,&local_40);
    QVariant::toString(local_e0,auStack_c8);
    piVar10 = (int *)param_1[2];
    param_1[2] = (int)local_e0[0];
    local_e0[0] = piVar10;
    if (*piVar10 == 0) {
LAB_001e2828:
      QArrayData::deallocate(piVar10,2,4);
      QVariant::~QVariant(auStack_c8);
      QVariant::~QVariant(&local_40);
    }
    else {
      if (*piVar10 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar17 = *piVar10;
          bVar1 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar1);
        *piVar10 = iVar17 + -1;
        DataMemoryBarrier(0xf);
        if (iVar17 + -1 == 0) goto LAB_001e2828;
      }
      QVariant::~QVariant(auStack_c8);
      QVariant::~QVariant(&local_40);
    }
  }
  local_114 = puVar19;
  local_110 = piVar18;
  local_58 = piVar18;
  local_54 = piVar18;
  local_50 = piVar18;
  local_4c = piVar18;
  local_48 = piVar18;
  local_40 = (int *)QString::fromAscii_helper(DAT_001e2b60 + 0x1e2184,0xf);
  QFile::QFile(local_e0,&local_40);
  if (*local_40 == 0) {
LAB_001e273c:
    QArrayData::deallocate(local_40,2,4);
  }
  else if (*local_40 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar17 = *local_40;
      bVar1 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar1);
    *local_40 = iVar17 + -1;
    DataMemoryBarrier(0xf);
    if (iVar17 + -1 == 0) goto LAB_001e273c;
  }
  iVar17 = QFile::exists(local_e0);
  if ((iVar17 != 0) &&
     (iVar17 = QFile::open(local_e0,1), iVar17 != 0)) {
    QIODevice::readAll(&local_10c,local_e0);
    iVar17 = QByteArray::isNull(&local_10c);
    if (iVar17 == 0) {
      __s = (char *)((int)local_10c + local_10c[3]);
      if (__s == (char *)0x0) {
        sVar9 = 0;
      }
      else if (local_10c[1] == 0) {
        sVar9 = 0;
      }
      else {
        sVar9 = 0;
        if (*(char *)((int)local_10c + local_10c[3]) != '\0') {
          pcVar7 = __s;
          do {
            pcVar7 = pcVar7 + 1;
            sVar9 = (int)pcVar7 - (int)__s;
            if (pcVar7 == __s + local_10c[1]) break;
          } while (*pcVar7 != '\0');
          if (sVar9 == 0xffffffff) {
            sVar9 = strlen(__s);
          }
        }
      }
      QString::fromUtf8_helper(local_d0,__s,sVar9);
      piVar10 = local_d0[0];
    }
    else {
      piVar10 = piVar18;
    }
    piVar2 = local_110;
    local_d0[0] = local_110;
    if (*local_110 == 0) {
LAB_001e29a0:
      local_110 = piVar10;
      QArrayData::deallocate(piVar2,2,4);
      piVar10 = local_110;
    }
    else if (*local_110 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar17 = *local_110;
        bVar1 = (bool)hasExclusiveAccess(local_110);
      } while (!bVar1);
      *local_110 = iVar17 + -1;
      DataMemoryBarrier(0xf);
      if (iVar17 + -1 == 0) goto LAB_001e29a0;
    }
    local_110 = piVar10;
    if (*local_10c == 0) {
LAB_001e2990:
      QArrayData::deallocate(local_10c,1,4);
    }
    else if (*local_10c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar17 = *local_10c;
        bVar1 = (bool)hasExclusiveAccess(local_10c);
      } while (!bVar1);
      *local_10c = iVar17 + -1;
      DataMemoryBarrier(0xf);
      if (iVar17 + -1 == 0) goto LAB_001e2990;
    }
    QFileDevice::close(local_e0);
    if (local_110 == piVar18) {
      iVar17 = 0;
    }
    else {
      iVar17 = (int)local_110 + local_110[3];
    }
    QString::toLocal8Bit_helper(&local_108,iVar17,local_110[1]);
    QJsonDocument::fromJson(&local_10c,&local_108,&local_d8);
    if (*local_108 == 0) {
LAB_001e29b4:
      QArrayData::deallocate(local_108,1,4);
    }
    else if (*local_108 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar17 = *local_108;
        bVar1 = (bool)hasExclusiveAccess(local_108);
      } while (!bVar1);
      *local_108 = iVar17 + -1;
      DataMemoryBarrier(0xf);
      if (iVar17 + -1 == 0) goto LAB_001e29b4;
    }
    iVar17 = QJsonDocument::isNull(&local_10c);
    if (((iVar17 == 0) && (local_d4 == 0)) &&
       (iVar17 = QJsonDocument::isObject(&local_10c), iVar17 != 0)) {
      QJsonDocument::object(local_d0,&local_10c);
      local_40 = (int *)QString::fromAscii_helper(DAT_001e2b64 + 0x1e29fc,4);
      iVar17 = QJsonObject::contains(local_d0,&local_40);
      if (*local_40 == 0) {
LAB_001e34b8:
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
        if (iVar8 + -1 == 0) goto LAB_001e34b8;
      }
      if (iVar17 != 0) {
        local_40 = (int *)QString::fromAscii_helper(DAT_001e2b68 + 0x1e2a74,4);
        QJsonObject::value(auStack_b8,local_d0,&local_40);
        QJsonValue::toArray(auStack_c8,auStack_b8);
        QJsonValue::~QJsonValue(auStack_b8);
        if (*local_40 == 0) {
LAB_001e353c:
          QArrayData::deallocate(local_40,2,4);
        }
        else if (*local_40 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar17 = *local_40;
            bVar1 = (bool)hasExclusiveAccess(local_40);
          } while (!bVar1);
          *local_40 = iVar17 + -1;
          DataMemoryBarrier(0xf);
          if (iVar17 + -1 == 0) goto LAB_001e353c;
        }
        iVar17 = DAT_001e2b6c + 0x1e2af4;
        iVar8 = DAT_001e2b70 + 0x1e2b00;
        iVar13 = DAT_001e2b74 + 0x1e2b14;
        iVar14 = DAT_001e2b78 + 0x1e2b20;
        iVar15 = DAT_001e2b7c + 0x1e2b2c;
        iVar16 = DAT_001e2b80 + 0x1e2b38;
        for (iVar21 = 0; iVar4 = QJsonArray::size(auStack_c8), iVar21 < iVar4;
            iVar21 = iVar21 + 1) {
          QJsonArray::at(auStack_a8,auStack_c8,iVar21);
          QJsonValue::toObject(auStack_b8,auStack_a8);
          QJsonValue::~QJsonValue(auStack_a8);
          local_104 = (int *)QString::fromAscii_helper(iVar17,8);
          iVar4 = QJsonObject::contains(auStack_b8);
          if (iVar4 == 0) {
            iVar5 = 0;
          }
          else {
            local_100 = (int *)QString::fromAscii_helper(iVar8,0xc);
            iVar5 = QJsonObject::contains(auStack_b8);
            iVar6 = iVar5;
            if (iVar5 != 0) {
              local_fc = (int *)QString::fromAscii_helper(iVar13,0xe);
              iVar4 = QJsonObject::contains(auStack_b8);
              if (iVar4 == 0) {
                if (iVar5 == 0) goto LAB_001e3138;
                iVar6 = 0;
                iVar4 = iVar5;
              }
              else {
                local_f8 = (int *)QString::fromAscii_helper(iVar14,0xe);
                iVar5 = QJsonObject::contains(auStack_b8,&local_f8);
                if (iVar5 == 0) {
                  iVar6 = 0;
                }
                else {
                  local_40 = (int *)QString::fromAscii_helper(iVar15,0xe);
                  iVar6 = QJsonObject::contains(auStack_b8,&local_40);
                  if (*local_40 == 0) {
LAB_001e3528:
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
                    if (iVar5 + -1 == 0) goto LAB_001e3528;
                  }
                }
                if (*local_f8 == 0) {
LAB_001e34a8:
                  QArrayData::deallocate(local_f8,2,4);
                }
                else if (*local_f8 != -1) {
                  DataMemoryBarrier(0xf);
                  do {
                    iVar5 = *local_f8;
                    bVar1 = (bool)hasExclusiveAccess(local_f8);
                  } while (!bVar1);
                  *local_f8 = iVar5 + -1;
                  DataMemoryBarrier(0xf);
                  if (iVar5 + -1 == 0) goto LAB_001e34a8;
                }
              }
              if (*local_fc == 0) {
LAB_001e3410:
                QArrayData::deallocate(local_fc,2,4);
              }
              else if (*local_fc != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar5 = *local_fc;
                  bVar1 = (bool)hasExclusiveAccess(local_fc);
                } while (!bVar1);
                *local_fc = iVar5 + -1;
                DataMemoryBarrier(0xf);
                if (iVar5 + -1 == 0) goto LAB_001e3410;
              }
            }
            iVar5 = iVar6;
            if (iVar4 != 0) {
              if (*local_100 == 0) {
LAB_001e31c4:
                QArrayData::deallocate(local_100,2,4);
              }
              else if (*local_100 != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar4 = *local_100;
                  bVar1 = (bool)hasExclusiveAccess(local_100);
                } while (!bVar1);
                *local_100 = iVar4 + -1;
                DataMemoryBarrier(0xf);
                if (iVar4 + -1 == 0) goto LAB_001e31c4;
              }
            }
          }
LAB_001e3138:
          if (*local_104 == 0) {
LAB_001e3148:
            QArrayData::deallocate(local_104,2,4);
          }
          else if (*local_104 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar4 = *local_104;
              bVar1 = (bool)hasExclusiveAccess(local_104);
            } while (!bVar1);
            *local_104 = iVar4 + -1;
            DataMemoryBarrier(0xf);
            if (iVar4 + -1 == 0) goto LAB_001e3148;
          }
          if (iVar5 != 0) {
            local_40 = (int *)QString::fromAscii_helper(iVar16,8);
            QJsonObject::value(auStack_98,auStack_b8,&local_40);
            QJsonValue::toString(&local_f4,auStack_98);
            piVar18 = local_58;
            piVar10 = local_f4;
            local_f4 = local_58;
            local_58 = piVar10;
            if (*piVar18 == 0) {
LAB_001e3388:
              QArrayData::deallocate(piVar18,2,4);
            }
            else if (*piVar18 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar4 = *piVar18;
                bVar1 = (bool)hasExclusiveAccess(piVar18);
              } while (!bVar1);
              *piVar18 = iVar4 + -1;
              DataMemoryBarrier(0xf);
              if (iVar4 + -1 == 0) goto LAB_001e3388;
            }
            QJsonValue::~QJsonValue(auStack_98);
            if (*local_40 == 0) {
LAB_001e3368:
              QArrayData::deallocate(local_40,2,4);
            }
            else if (*local_40 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar4 = *local_40;
                bVar1 = (bool)hasExclusiveAccess(local_40);
              } while (!bVar1);
              *local_40 = iVar4 + -1;
              DataMemoryBarrier(0xf);
              if (iVar4 + -1 == 0) goto LAB_001e3368;
            }
            local_40 = (int *)QString::fromAscii_helper(DAT_001e2b84 + 0x1e2c9c,0xc);
            QJsonObject::value(auStack_88,auStack_b8,&local_40);
            QJsonValue::toString(&local_f0,auStack_88);
            piVar18 = local_54;
            piVar10 = local_f0;
            local_f0 = local_54;
            local_54 = piVar10;
            if (*piVar18 == 0) {
LAB_001e3354:
              QArrayData::deallocate(piVar18,2,4);
            }
            else if (*piVar18 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar4 = *piVar18;
                bVar1 = (bool)hasExclusiveAccess(piVar18);
              } while (!bVar1);
              *piVar18 = iVar4 + -1;
              DataMemoryBarrier(0xf);
              if (iVar4 + -1 == 0) goto LAB_001e3354;
            }
            QJsonValue::~QJsonValue(auStack_88);
            if (*local_40 == 0) {
LAB_001e3344:
              QArrayData::deallocate(local_40,2,4);
            }
            else if (*local_40 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar4 = *local_40;
                bVar1 = (bool)hasExclusiveAccess(local_40);
              } while (!bVar1);
              *local_40 = iVar4 + -1;
              DataMemoryBarrier(0xf);
              if (iVar4 + -1 == 0) goto LAB_001e3344;
            }
            local_40 = (int *)QString::fromAscii_helper(DAT_001e2b88 + 0x1e2d60,0xe);
            QJsonObject::value(auStack_78,auStack_b8,&local_40);
            QJsonValue::toString(&local_ec,auStack_78);
            piVar18 = local_50;
            piVar10 = local_ec;
            local_ec = local_50;
            local_50 = piVar10;
            if (*piVar18 == 0) {
LAB_001e3330:
              QArrayData::deallocate(piVar18,2,4);
            }
            else if (*piVar18 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar4 = *piVar18;
                bVar1 = (bool)hasExclusiveAccess(piVar18);
              } while (!bVar1);
              *piVar18 = iVar4 + -1;
              DataMemoryBarrier(0xf);
              if (iVar4 + -1 == 0) goto LAB_001e3330;
            }
            QJsonValue::~QJsonValue(auStack_78);
            if (*local_40 == 0) {
LAB_001e3320:
              QArrayData::deallocate(local_40,2,4);
            }
            else if (*local_40 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar4 = *local_40;
                bVar1 = (bool)hasExclusiveAccess(local_40);
              } while (!bVar1);
              *local_40 = iVar4 + -1;
              DataMemoryBarrier(0xf);
              if (iVar4 + -1 == 0) goto LAB_001e3320;
            }
            local_40 = (int *)QString::fromAscii_helper(DAT_001e2b8c + 0x1e2e24,0xe);
            QJsonObject::value(local_68,auStack_b8,&local_40);
            QJsonValue::toString(&local_e8,local_68);
            piVar18 = local_4c;
            piVar10 = local_e8;
            local_e8 = local_4c;
            local_4c = piVar10;
            if (*piVar18 == 0) {
LAB_001e330c:
              QArrayData::deallocate(piVar18,2,4);
            }
            else if (*piVar18 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar4 = *piVar18;
                bVar1 = (bool)hasExclusiveAccess(piVar18);
              } while (!bVar1);
              *piVar18 = iVar4 + -1;
              DataMemoryBarrier(0xf);
              if (iVar4 + -1 == 0) goto LAB_001e330c;
            }
            QJsonValue::~QJsonValue(local_68);
            if (*local_40 == 0) {
LAB_001e32fc:
              QArrayData::deallocate(local_40,2,4);
            }
            else if (*local_40 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar4 = *local_40;
                bVar1 = (bool)hasExclusiveAccess(local_40);
              } while (!bVar1);
              *local_40 = iVar4 + -1;
              DataMemoryBarrier(0xf);
              if (iVar4 + -1 == 0) goto LAB_001e32fc;
            }
            local_68[0] = (int *)QString::fromAscii_helper(DAT_001e2b90 + 0x1e2ee8,0xe);
            QJsonObject::value(&local_40,auStack_b8,local_68);
            QJsonValue::toString(&local_e4,&local_40);
            piVar18 = local_48;
            piVar10 = local_e4;
            local_e4 = local_48;
            local_48 = piVar10;
            if (*piVar18 == 0) {
LAB_001e32e8:
              QArrayData::deallocate(piVar18,2,4);
            }
            else if (*piVar18 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar4 = *piVar18;
                bVar1 = (bool)hasExclusiveAccess(piVar18);
              } while (!bVar1);
              *piVar18 = iVar4 + -1;
              DataMemoryBarrier(0xf);
              if (iVar4 + -1 == 0) goto LAB_001e32e8;
            }
            QJsonValue::~QJsonValue(&local_40);
            if (*local_68[0] == 0) {
LAB_001e3378:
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
              if (iVar4 + -1 == 0) goto LAB_001e3378;
            }
          }
          local_14c = &local_114;
          if (*local_114 < 2) {
            puVar12 = (undefined4 *)QListData::prepend(local_14c);
            puVar3 = (undefined4 *)operator new(0x14);
            *puVar3 = local_58;
            if (1 < *local_58 + 1U) {
              DataMemoryBarrier(0xf);
              do {
                bVar1 = (bool)hasExclusiveAccess(local_58);
              } while (!bVar1);
              *local_58 = *local_58 + 1;
              DataMemoryBarrier(0xf);
            }
            puVar3[1] = local_54;
            if (1 < *local_54 + 1U) {
              DataMemoryBarrier(0xf);
              do {
                bVar1 = (bool)hasExclusiveAccess(local_54);
              } while (!bVar1);
              *local_54 = *local_54 + 1;
              DataMemoryBarrier(0xf);
            }
            puVar3[2] = local_50;
            if (1 < *local_50 + 1U) {
              DataMemoryBarrier(0xf);
              do {
                bVar1 = (bool)hasExclusiveAccess(local_50);
              } while (!bVar1);
              *local_50 = *local_50 + 1;
              DataMemoryBarrier(0xf);
            }
            puVar3[3] = local_4c;
            if (1 < *local_4c + 1U) {
              DataMemoryBarrier(0xf);
              do {
                bVar1 = (bool)hasExclusiveAccess(local_4c);
              } while (!bVar1);
              *local_4c = *local_4c + 1;
              DataMemoryBarrier(0xf);
            }
            puVar3[4] = local_48;
            if (1 < *local_48 + 1U) {
              DataMemoryBarrier(0xf);
              do {
                bVar1 = (bool)hasExclusiveAccess(local_48);
              } while (!bVar1);
              *local_48 = *local_48 + 1;
              goto LAB_001e30c4;
            }
          }
          else {
            puVar12 = (undefined4 *)QList<timezoneInfo>::detach_helper_grow(local_14c,0,1);
            puVar3 = (undefined4 *)operator new(0x14);
            *puVar3 = local_58;
            if (1 < *local_58 + 1U) {
              DataMemoryBarrier(0xf);
              do {
                bVar1 = (bool)hasExclusiveAccess(local_58);
              } while (!bVar1);
              *local_58 = *local_58 + 1;
              DataMemoryBarrier(0xf);
            }
            puVar3[1] = local_54;
            if (1 < *local_54 + 1U) {
              DataMemoryBarrier(0xf);
              do {
                bVar1 = (bool)hasExclusiveAccess(local_54);
              } while (!bVar1);
              *local_54 = *local_54 + 1;
              DataMemoryBarrier(0xf);
            }
            puVar3[2] = local_50;
            if (1 < *local_50 + 1U) {
              DataMemoryBarrier(0xf);
              do {
                bVar1 = (bool)hasExclusiveAccess(local_50);
              } while (!bVar1);
              *local_50 = *local_50 + 1;
              DataMemoryBarrier(0xf);
            }
            puVar3[3] = local_4c;
            if (1 < *local_4c + 1U) {
              DataMemoryBarrier(0xf);
              do {
                bVar1 = (bool)hasExclusiveAccess(local_4c);
              } while (!bVar1);
              *local_4c = *local_4c + 1;
              DataMemoryBarrier(0xf);
            }
            puVar3[4] = local_48;
            if (1 < *local_48 + 1U) {
              DataMemoryBarrier(0xf);
              do {
                bVar1 = (bool)hasExclusiveAccess(local_48);
              } while (!bVar1);
              *local_48 = *local_48 + 1;
LAB_001e30c4:
              DataMemoryBarrier(0xf);
            }
          }
          *puVar12 = puVar3;
          QJsonObject::~QJsonObject(auStack_b8);
        }
        QJsonArray::~QJsonArray(auStack_c8);
      }
      QJsonObject::~QJsonObject(local_d0);
    }
    QJsonDocument::~QJsonDocument(&local_10c);
  }
  local_14c = &local_114;
  uVar11 = local_114[2];
  if (0 < (int)(local_114[3] - uVar11)) {
    iVar17 = 0;
    do {
      puVar12 = (undefined4 *)local_114[iVar17 + uVar11 + 4];
      local_40 = (int *)*puVar12;
      if (1 < *local_40 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar1);
        *local_40 = *local_40 + 1;
        DataMemoryBarrier(0xf);
      }
      local_3c = (int *)puVar12[1];
      if (1 < *local_3c + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar1);
        *local_3c = *local_3c + 1;
        DataMemoryBarrier(0xf);
      }
      local_38 = (int *)puVar12[2];
      if (1 < *local_38 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = *local_38 + 1;
        DataMemoryBarrier(0xf);
      }
      local_34 = (int *)puVar12[3];
      if (1 < *local_34 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar1);
        *local_34 = *local_34 + 1;
        DataMemoryBarrier(0xf);
      }
      local_30 = (int *)puVar12[4];
      if (1 < *local_30 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = *local_30 + 1;
        DataMemoryBarrier(0xf);
      }
      piVar10 = (int *)operator new(0x1c);
      TimezoneData::TimezoneData(piVar10,&local_40,0);
      local_68[0] = piVar10;
      QList<QObject*>::append(param_1 + 3,local_68);
      if (*local_30 == 0) {
LAB_001e24c8:
        QArrayData::deallocate(local_30,2,4);
        iVar8 = *local_34;
        if (iVar8 == 0) goto LAB_001e24e4;
LAB_001e2274:
        if (iVar8 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar8 = *local_34;
            bVar1 = (bool)hasExclusiveAccess(local_34);
          } while (!bVar1);
          *local_34 = iVar8 + -1;
          DataMemoryBarrier(0xf);
          if (iVar8 + -1 == 0) goto LAB_001e24e4;
        }
        iVar8 = *local_38;
        if (iVar8 != 0) goto LAB_001e22b4;
LAB_001e2500:
        QArrayData::deallocate(local_38,2,4);
        iVar8 = *local_3c;
        if (iVar8 == 0) goto LAB_001e251c;
LAB_001e22f4:
        if (iVar8 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar8 = *local_3c;
            bVar1 = (bool)hasExclusiveAccess(local_3c);
          } while (!bVar1);
          *local_3c = iVar8 + -1;
          DataMemoryBarrier(0xf);
          if (iVar8 + -1 == 0) goto LAB_001e251c;
        }
        iVar8 = *local_40;
        if (iVar8 != 0) goto LAB_001e2334;
LAB_001e2538:
        QArrayData::deallocate(local_40,2,4);
      }
      else {
        if (*local_30 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar8 = *local_30;
            bVar1 = (bool)hasExclusiveAccess(local_30);
          } while (!bVar1);
          *local_30 = iVar8 + -1;
          DataMemoryBarrier(0xf);
          if (iVar8 + -1 == 0) goto LAB_001e24c8;
        }
        iVar8 = *local_34;
        if (iVar8 != 0) goto LAB_001e2274;
LAB_001e24e4:
        QArrayData::deallocate(local_34,2,4);
        iVar8 = *local_38;
        if (iVar8 == 0) goto LAB_001e2500;
LAB_001e22b4:
        if (iVar8 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar8 = *local_38;
            bVar1 = (bool)hasExclusiveAccess(local_38);
          } while (!bVar1);
          *local_38 = iVar8 + -1;
          DataMemoryBarrier(0xf);
          if (iVar8 + -1 == 0) goto LAB_001e2500;
        }
        iVar8 = *local_3c;
        if (iVar8 != 0) goto LAB_001e22f4;
LAB_001e251c:
        QArrayData::deallocate(local_3c,2,4);
        iVar8 = *local_40;
        if (iVar8 == 0) goto LAB_001e2538;
LAB_001e2334:
        if (iVar8 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar8 = *local_40;
            bVar1 = (bool)hasExclusiveAccess(local_40);
          } while (!bVar1);
          *local_40 = iVar8 + -1;
          DataMemoryBarrier(0xf);
          if (iVar8 + -1 == 0) goto LAB_001e2538;
        }
      }
      iVar17 = iVar17 + 1;
      uVar11 = local_114[2];
    } while (iVar17 < (int)(local_114[3] - uVar11));
  }
  QFile::~QFile(local_e0);
  if (*local_48 == 0) {
LAB_001e2770:
    QArrayData::deallocate(local_48,2,4);
  }
  else if (*local_48 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar17 = *local_48;
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = iVar17 + -1;
    DataMemoryBarrier(0xf);
    if (iVar17 + -1 == 0) goto LAB_001e2770;
  }
  if (*local_4c == 0) {
LAB_001e2760:
    QArrayData::deallocate(local_4c,2,4);
  }
  else if (*local_4c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar17 = *local_4c;
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = iVar17 + -1;
    DataMemoryBarrier(0xf);
    if (iVar17 + -1 == 0) goto LAB_001e2760;
  }
  if (*local_50 == 0) {
LAB_001e272c:
    QArrayData::deallocate(local_50,2,4);
  }
  else if (*local_50 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar17 = *local_50;
      bVar1 = (bool)hasExclusiveAccess(local_50);
    } while (!bVar1);
    *local_50 = iVar17 + -1;
    DataMemoryBarrier(0xf);
    if (iVar17 + -1 == 0) goto LAB_001e272c;
  }
  if (*local_54 == 0) {
LAB_001e26e4:
    QArrayData::deallocate(local_54,2,4);
    iVar17 = *local_58;
    if (iVar17 != 0) goto LAB_001e2660;
LAB_001e2700:
    QArrayData::deallocate(local_58,2,4);
    iVar17 = *local_110;
  }
  else {
    if (*local_54 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar17 = *local_54;
        bVar1 = (bool)hasExclusiveAccess(local_54);
      } while (!bVar1);
      *local_54 = iVar17 + -1;
      DataMemoryBarrier(0xf);
      if (iVar17 + -1 == 0) goto LAB_001e26e4;
    }
    iVar17 = *local_58;
    if (iVar17 == 0) goto LAB_001e2700;
LAB_001e2660:
    if (iVar17 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar17 = *local_58;
        bVar1 = (bool)hasExclusiveAccess(local_58);
      } while (!bVar1);
      *local_58 = iVar17 + -1;
      DataMemoryBarrier(0xf);
      if (iVar17 + -1 == 0) goto LAB_001e2700;
    }
    iVar17 = *local_110;
  }
  if (iVar17 != 0) {
    if (iVar17 == -1) goto LAB_001e26d0;
    DataMemoryBarrier(0xf);
    do {
      iVar17 = *local_110;
      bVar1 = (bool)hasExclusiveAccess(local_110);
    } while (!bVar1);
    *local_110 = iVar17 + -1;
    DataMemoryBarrier(0xf);
    if (iVar17 + -1 != 0) goto LAB_001e26d0;
  }
  QArrayData::deallocate(local_110,2,4);
LAB_001e26d0:
  QList<timezoneInfo>::~QList(local_14c);
  return param_1;
}

// 0x002983f8  TimezoneConfig::metaObject() const
undefined4 TimezoneConfig::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_00298420 + 0x29840c + DAT_00298424);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x00298428  TimezoneConfig::timezoneChanged(QString)
void TimezoneConfig::timezoneChanged(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 0;
  local_c = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00298464 + 0x29843c + DAT_00298468),0,&local_10);
  return;
}

// 0x0029846c  TimezoneConfig::timezoneListChanged()
void TimezoneConfig::timezoneListChanged(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00298488 + 0x298484 + DAT_0029848c),1,0);
  return;
}

// 0x002988ac  TimezoneConfig::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void TimezoneConfig::qt_static_metacall
               (int param_1,int param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  undefined4 uVar2;
  char *__s;
  size_t sVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  uint *puVar12;
  undefined4 *puVar13;
  uint uVar14;
  uint *local_30;
  int *local_2c [2];

  iVar7 = DAT_00298fbc + 0x2988c8;
  if (param_2 == 0) {
    if (param_3 == 1) {
      TimezoneConfig::timezoneListChanged();
      return;
    }
    if (param_3 == 2) {
      uVar2 = TimezoneConfig::getTimezoneIndex();
      if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
        *(undefined4 *)*param_4 = uVar2;
      }
      return;
    }
    if (param_3 != 0) {
      return;
    }
    local_2c[0] = *(int **)param_4[1];
    if (1 < *local_2c[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
      } while (!bVar1);
      *local_2c[0] = *local_2c[0] + 1;
      DataMemoryBarrier(0xf);
    }
    TimezoneConfig::timezoneChanged(param_1,local_2c);
    piVar9 = local_2c[0];
    if (*local_2c[0] != 0) {
      if (*local_2c[0] == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_2c[0] + -1;
        bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
      } while (!bVar1);
      *local_2c[0] = iVar7;
      DataMemoryBarrier(0xf);
joined_r0x002989f0:
      if (iVar7 != 0) {
        return;
      }
      goto LAB_002989f4;
    }
    goto LAB_002989f8;
  }
  if (param_2 == 10) {
    piVar9 = (int *)param_4[1];
    if (*piVar9 == *(int *)(iVar7 + DAT_00298fc0)) {
      if (piVar9[1] != 0) {
        return;
      }
      uVar2 = 0;
    }
    else {
      if (*piVar9 != *(int *)(iVar7 + DAT_00298fc4)) {
        return;
      }
      if (piVar9[1] != 0) {
        return;
      }
      uVar2 = 1;
    }
    *(undefined4 *)*param_4 = uVar2;
    return;
  }
  if (param_2 == 0xb) {
    if (param_3 != 4) {
      *(undefined4 *)*param_4 = 0xffffffff;
      return;
    }
    piVar9 = (int *)*param_4;
    piVar10 = *(int **)(iVar7 + DAT_00298fcc);
    iVar5 = *piVar10;
    if (iVar5 != 0) goto LAB_00298c70;
    __s = (char *)QMetaType::typeName(0x27);
    if (__s == (char *)0x0) {
      uVar14 = 9;
      sVar3 = 0;
    }
    else {
      sVar3 = strlen(__s);
      uVar14 = sVar3 + 9;
    }
    local_30 = *(uint **)(iVar7 + DAT_00298fd0);
    if ((*local_30 < 2) && (uVar14 + 1 <= (local_30[2] & 0x7fffffff))) {
      *(byte *)((int)local_30 + 0xb) = *(byte *)((int)local_30 + 0xb) | 0x80;
    }
    else {
      uVar6 = local_30[1];
      if (uVar6 <= uVar14) {
        uVar6 = uVar14;
      }
      QByteArray::reallocData(&local_30,uVar6 + 1);
    }
    uVar2 = QByteArray::append(&local_30,DAT_00298fd4 + 0x298cf8,5);
    uVar2 = QByteArray::append(uVar2,0x3c);
    QByteArray::append(uVar2,__s,sVar3);
    iVar5 = QByteArray::endsWith(&local_30,0x3e);
    if (iVar5 != 0) {
      QByteArray::append(&local_30,0x20);
    }
    QByteArray::append(&local_30,0x3e);
    iVar5 = QMetaType::registerNormalizedType
                      (&local_30,*(undefined4 *)(iVar7 + DAT_00298fd8),
                       *(undefined4 *)(iVar7 + DAT_00298fdc),4,0x107,0);
    if (0 < iVar5) {
      piVar11 = *(int **)(iVar7 + DAT_00298fe0);
      iVar8 = *piVar11;
      DataMemoryBarrier(0xf);
      if (iVar8 == 0) {
        QMetaObject::normalizedType(local_2c,DAT_00298fec + 0x298ecc);
        iVar8 = QMetaType::registerNormalizedType
                          (local_2c,*(undefined4 *)(iVar7 + DAT_00298ff0),
                           *(undefined4 *)(iVar7 + DAT_00298ff4),0x38,0x107,0);
        if (*local_2c[0] == 0) {
LAB_00298f84:
          QArrayData::deallocate(local_2c[0],1,4);
        }
        else if (*local_2c[0] != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *local_2c[0];
            bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
          } while (!bVar1);
          *local_2c[0] = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 == 0) goto LAB_00298f84;
        }
        DataMemoryBarrier(0xf);
        *piVar11 = iVar8;
      }
      iVar4 = QMetaType::hasRegisteredConverterFunction(iVar5,iVar8);
      if (iVar4 == 0) {
        puVar12 = *(uint **)(iVar7 + DAT_00298fe4);
        if (((*puVar12 & 1) == 0) && (iVar4 = __cxa_guard_acquire(puVar12), iVar4 != 0)) {
          puVar13 = *(undefined4 **)(iVar7 + DAT_00298fe8);
          *puVar13 = *(undefined4 *)(iVar7 + DAT_00298ff8);
          __cxa_guard_release(puVar12);
          atexit((_func_void *)(DAT_00298ffc + 0x298f80));
        }
        else {
          puVar13 = *(undefined4 **)(iVar7 + DAT_00298fe8);
        }
        QMetaType::registerConverterFunction
                  (puVar13,iVar5,iVar8);
      }
    }
    DataMemoryBarrier(0xf);
    *piVar10 = iVar5;
    if (*local_30 != 0) {
      if (*local_30 == 0xffffffff) goto LAB_00298c70;
      DataMemoryBarrier(0xf);
      do {
        uVar14 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = uVar14 - 1;
      DataMemoryBarrier(0xf);
      if (uVar14 - 1 != 0) goto LAB_00298c70;
    }
    QArrayData::deallocate(local_30,1,4);
LAB_00298c70:
    *piVar9 = iVar5;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    if (param_3 == 3) {
      TimezoneConfig::setTimezoneIndex(param_1,*(undefined4 *)*param_4);
      return;
    }
    return;
  }
  param_4 = (undefined4 *)*param_4;
  switch(param_3) {
  case 0:
    piVar10 = *(int **)(param_1 + 8);
    if (1 < *piVar10 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar1);
      *piVar10 = *piVar10 + 1;
      DataMemoryBarrier(0xf);
    }
    piVar9 = (int *)*param_4;
    *param_4 = piVar10;
    if (*piVar9 != 0) {
      if (*piVar9 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *piVar9;
        bVar1 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar1);
      *piVar9 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 != 0) {
        return;
      }
    }
    goto LAB_002989f8;
  case 1:
    TimezoneConfig::getGmt(local_2c,param_1);
    piVar9 = (int *)*param_4;
    *param_4 = local_2c[0];
    local_2c[0] = piVar9;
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
LAB_00298bfc:
      DataMemoryBarrier(0xf);
      goto joined_r0x002989f0;
    }
    goto LAB_002989f4;
  case 2:
    TimezoneConfig::getDescription(local_2c,param_1);
    piVar9 = (int *)*param_4;
    *param_4 = local_2c[0];
    local_2c[0] = piVar9;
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
      goto LAB_00298bfc;
    }
LAB_002989f4:
    piVar9 = local_2c[0];
LAB_002989f8:
    QArrayData::deallocate(piVar9,2,4);
    break;
  case 3:
    uVar2 = TimezoneConfig::getTimezoneIndex();
    *param_4 = uVar2;
    break;
  case 4:
    local_2c[0] = *(int **)(param_1 + 0xc);
    if (*local_2c[0] == 0) {
      QListData::detach(local_2c,local_2c[0][1]);
      piVar9 = local_2c[0] + local_2c[0][2] + 4;
      piVar10 = (int *)(*(int *)(param_1 + 0xc) + (*(int *)(*(int *)(param_1 + 0xc) + 8) + 4) * 4);
      if ((piVar9 != piVar10) &&
         (sVar3 = (int)local_2c[0] + ((local_2c[0][3] + 4) * 4 - (int)piVar9), 3 < (int)sVar3)) {
        memcpy(piVar9,piVar10,sVar3);
      }
    }
    else if (*local_2c[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
      } while (!bVar1);
      *local_2c[0] = *local_2c[0] + 1;
      DataMemoryBarrier(0xf);
    }
    piVar10 = *(int **)(iVar7 + DAT_00298fc8);
    piVar9 = (int *)*param_4;
    *param_4 = local_2c[0];
    local_2c[0] = piVar10;
    if (*piVar9 == 0) {
LAB_00298e14:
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
      if (iVar7 + -1 == 0) goto LAB_00298e14;
    }
    if (*local_2c[0] != 0) {
      if (*local_2c[0] == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_2c[0];
        bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
      } while (!bVar1);
      *local_2c[0] = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 != 0) {
        return;
      }
    }
    QListData::dispose(local_2c[0]);
  }
  return;
}

// 0x00299000  TimezoneConfig::qt_metacast(char const*)
undefined4
TimezoneConfig::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_0029904c + 0x2990e4));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x00299050  TimezoneConfig::qt_metacall(QMetaObject::Call, int, void**)
int TimezoneConfig::qt_metacall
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
    if (iVar1 < 3) {
      TimezoneConfig::qt_static_metacall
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
          return iVar1 + -5;
        }
        return iVar1;
      }
      TimezoneConfig::qt_static_metacall
                (param_1,param_2,iVar1,param_4,puVar3);
      return iVar1 + -5;
    }
    if (iVar1 < 3) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
  }
  return iVar1 + -3;
}

// 0x00299124  TimezoneConfig::~TimezoneConfig()
int * TimezoneConfig::~TimezoneConfig(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)param_1[3];
  *param_1 = *(int *)(DAT_002991ec + 0x299134 + DAT_002991f0) + 8;
  if (*piVar2 == 0) {
LAB_002991e4:
    QListData::dispose(piVar2);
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
      piVar2 = (int *)param_1[3];
      goto LAB_002991e4;
    }
  }
  piVar2 = (int *)param_1[2];
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_002991c4;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_002991c4;
    piVar2 = (int *)param_1[2];
  }
  QArrayData::deallocate(piVar2,2,4);
LAB_002991c4:
  QObject::~QObject(param_1);
  return param_1;
}

// 0x002991f4  TimezoneConfig::~TimezoneConfig()
int * TimezoneConfig::~TimezoneConfig(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)param_1[3];
  *param_1 = *(int *)(DAT_002992c4 + 0x299204 + DAT_002992c8) + 8;
  if (*piVar2 == 0) {
LAB_002992bc:
    QListData::dispose(piVar2);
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
      piVar2 = (int *)param_1[3];
      goto LAB_002992bc;
    }
  }
  piVar2 = (int *)param_1[2];
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_00299294;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_00299294;
    piVar2 = (int *)param_1[2];
  }
  QArrayData::deallocate(piVar2,2,4);
LAB_00299294:
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}
