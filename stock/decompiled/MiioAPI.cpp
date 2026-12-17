// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x002325ec  MiioAPI::MiioAPI(QObject*)
int * MiioAPI::MiioAPI(int *param_1)

{
  int iVar1;

  iVar1 = DAT_0023261c;
  QObject::QObject();
  *param_1 = *(int *)(iVar1 + 0x23260c + DAT_00232620) + 8;
  return param_1;
}

// 0x00232624  MiioAPI::restartHelper()
int MiioAPI::restartHelper(void)

{
  bool bVar1;
  int *piVar2;
  char *__s;
  size_t sVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  int *local_64;
  int *local_60;
  int *local_5c;
  int *local_58;
  int *local_54;
  int *local_50;
  int *local_4c;
  undefined1 auStack_48 [8];
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;

  iVar8 = DAT_00233358 + 0x232644;
  QProcess::QProcess(auStack_48,0);
  local_64 = (int *)QString::fromAscii_helper(DAT_0023335c + 0x232654,0x25);
  local_4c = *(int **)(DAT_00233360 + 0x232864);
  piVar5 = *(int **)(iVar8 + DAT_00233364);
  if (1 < *local_4c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = *local_4c + 1;
    DataMemoryBarrier(0xf);
  }
  local_60 = piVar5;
  local_38 = (int *)QString::fromAscii_helper(DAT_00233368 + 0x2326b4,0xd);
  LOG::LOG(&local_40,&local_4c,&local_38);
  local_30 = (int *)QString::fromAscii_helper(DAT_0023336c + 0x2326e4,0x20);
  QString::arg(&local_5c,&local_30,&local_64,0,0x20);
  LOG::debug(&local_40,&local_5c);
  if (*local_5c == 0) {
LAB_00233048:
    QArrayData::deallocate(local_5c,2,4);
    iVar6 = *local_30;
    if (iVar6 != 0) goto LAB_00232770;
LAB_00233064:
    QArrayData::deallocate(local_30,2,4);
    iVar6 = *local_3c;
    if (iVar6 == 0) goto LAB_00233080;
LAB_002327b0:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_3c;
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_00233080;
    }
    iVar6 = *local_40;
    if (iVar6 != 0) goto LAB_002327f0;
LAB_0023309c:
    QArrayData::deallocate(local_40,2,4);
    iVar6 = *local_38;
    if (iVar6 == 0) goto LAB_002330b8;
LAB_00232830:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_002330b8;
    }
    iVar6 = *local_4c;
    if (iVar6 != 0) goto LAB_00232870;
LAB_002330d4:
    QArrayData::deallocate(local_4c,2,4);
  }
  else {
    if (*local_5c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_5c;
        bVar1 = (bool)hasExclusiveAccess(local_5c);
      } while (!bVar1);
      *local_5c = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_00233048;
    }
    iVar6 = *local_30;
    if (iVar6 == 0) goto LAB_00233064;
LAB_00232770:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_00233064;
    }
    iVar6 = *local_3c;
    if (iVar6 != 0) goto LAB_002327b0;
LAB_00233080:
    QArrayData::deallocate(local_3c,2,4);
    iVar6 = *local_40;
    if (iVar6 == 0) goto LAB_0023309c;
LAB_002327f0:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_0023309c;
    }
    iVar6 = *local_38;
    if (iVar6 != 0) goto LAB_00232830;
LAB_002330b8:
    QArrayData::deallocate(local_38,2,4);
    iVar6 = *local_4c;
    if (iVar6 == 0) goto LAB_002330d4;
LAB_00232870:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_4c;
        bVar1 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar1);
      *local_4c = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_002330d4;
    }
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_00233370 + 0x2328b4,7);
  local_40 = *(int **)(iVar8 + DAT_00233374);
  local_38 = (int *)QString::fromAscii_helper(DAT_00233378 + 0x2328d0,2);
  QList<QString>::append(&local_40,&local_38);
  QList<QString>::append(&local_40,&local_64);
  QProcess::start
            (auStack_48,&local_30,&local_40,3);
  if (*local_38 == 0) {
LAB_002330f4:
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
    if (iVar8 + -1 == 0) goto LAB_002330f4;
  }
  QList<QString>::~QList(&local_40);
  if (*local_30 == 0) {
LAB_002330e4:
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
    if (iVar8 + -1 == 0) goto LAB_002330e4;
  }
  iVar8 = QProcess::waitForFinished(auStack_48,3000);
  if (iVar8 == 0) {
LAB_00232a48:
    iVar8 = 0;
LAB_00232a4c:
    iVar6 = *local_60;
    if (iVar6 == 0) goto LAB_0023301c;
LAB_00232a5c:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_60;
        bVar1 = (bool)hasExclusiveAccess(local_60);
      } while (!bVar1);
      *local_60 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_0023301c;
    }
    iVar6 = *local_64;
  }
  else {
    QProcess::readAllStandardOutput(&local_58,auStack_48);
    QByteArray::trimmed_helper(&local_54,&local_58);
    iVar6 = QByteArray::isNull(&local_54);
    if (iVar6 == 0) {
      __s = (char *)((int)local_54 + local_54[3]);
      if (__s == (char *)0x0) {
        sVar3 = 0;
      }
      else {
        sVar3 = 0;
        if (local_54[1] != 0) {
          if (*(char *)((int)local_54 + local_54[3]) == '\0') {
            sVar3 = 0;
          }
          else {
            pcVar7 = __s;
            do {
              pcVar7 = pcVar7 + 1;
              sVar3 = (int)pcVar7 - (int)__s;
              if (pcVar7 == __s + local_54[1]) break;
            } while (*pcVar7 != '\0');
            if (sVar3 == 0xffffffff) {
              sVar3 = strlen(__s);
            }
          }
        }
      }
      QString::fromUtf8_helper(&local_4c,__s,sVar3);
      piVar5 = local_4c;
    }
    piVar2 = local_60;
    local_4c = local_60;
    if (*local_60 == 0) {
LAB_00233130:
      local_60 = piVar5;
      QArrayData::deallocate(piVar2,2,4);
      piVar5 = local_60;
    }
    else if (*local_60 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_60;
        bVar1 = (bool)hasExclusiveAccess(local_60);
      } while (!bVar1);
      *local_60 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_00233130;
    }
    local_60 = piVar5;
    if (*local_54 == 0) {
LAB_00233104:
      QArrayData::deallocate(local_54,1,4);
      iVar6 = *local_58;
      if (iVar6 != 0) goto LAB_00232b78;
LAB_00233120:
      QArrayData::deallocate(local_58,1,4);
    }
    else {
      if (*local_54 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_54;
          bVar1 = (bool)hasExclusiveAccess(local_54);
        } while (!bVar1);
        *local_54 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_00233104;
      }
      iVar6 = *local_58;
      if (iVar6 == 0) goto LAB_00233120;
LAB_00232b78:
      if (iVar6 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_58;
          bVar1 = (bool)hasExclusiveAccess(local_58);
        } while (!bVar1);
        *local_58 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_00233120;
      }
    }
    local_4c = *(int **)(DAT_0023337c + 0x232db4);
    if (1 < *local_4c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar1);
      *local_4c = *local_4c + 1;
      DataMemoryBarrier(0xf);
    }
    local_40 = (int *)QString::fromAscii_helper(DAT_00233380 + 0x232bf4,0xd);
    LOG::LOG(&local_38,&local_4c,&local_40);
    local_30 = (int *)QString::fromAscii_helper(DAT_00233384 + 0x232c18,0x15);
    QString::arg(&local_50,&local_30,&local_60,0,0x20);
    LOG::info(&local_38,&local_50);
    if (*local_50 == 0) {
LAB_002331a4:
      QArrayData::deallocate(local_50,2,4);
    }
    else if (*local_50 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_50;
        bVar1 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar1);
      *local_50 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_002331a4;
    }
    if (*local_30 == 0) {
LAB_00233194:
      QArrayData::deallocate(local_30,2,4);
    }
    else if (*local_30 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_00233194;
    }
    if (*local_34 == 0) {
LAB_00233184:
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
      if (iVar6 + -1 == 0) goto LAB_00233184;
    }
    if (*local_38 == 0) {
LAB_00233174:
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
      if (iVar6 + -1 == 0) goto LAB_00233174;
    }
    if (*local_40 == 0) {
LAB_00233164:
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
      if (iVar6 + -1 == 0) goto LAB_00233164;
    }
    if (*local_4c == 0) {
LAB_00233154:
      QArrayData::deallocate(local_4c,2,4);
    }
    else if (*local_4c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_4c;
        bVar1 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar1);
      *local_4c = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_00233154;
    }
    local_30 = (int *)QString::fromAscii_helper(DAT_00233388 + 0x232ddc,0x16);
    iVar6 = QString::indexOf(&local_60,&local_30,0,1);
    if (*local_30 == 0) {
LAB_00233144:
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
      if (iVar4 + -1 == 0) goto LAB_00233144;
    }
    if (iVar6 == -1) goto LAB_00232a48;
    local_4c = *(int **)(DAT_0023338c + 0x23304c);
    if (1 < *local_4c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar1);
      *local_4c = *local_4c + 1;
      DataMemoryBarrier(0xf);
    }
    local_40 = (int *)QString::fromAscii_helper(DAT_00233390 + 0x232e8c,0xd);
    LOG::LOG(&local_30,&local_4c,&local_40);
    local_38 = (int *)QString::fromAscii_helper(DAT_00233394 + 0x232eb0,0x17);
    LOG::debug(&local_30,&local_38);
    if (*local_38 == 0) {
LAB_00233200:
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
      if (iVar6 + -1 == 0) goto LAB_00233200;
    }
    if (*local_2c == 0) {
LAB_002331f0:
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
      if (iVar6 + -1 == 0) goto LAB_002331f0;
    }
    if (*local_30 == 0) {
LAB_002331c4:
      QArrayData::deallocate(local_30,2,4);
      iVar6 = *local_40;
      if (iVar6 != 0) goto LAB_00232f90;
LAB_002331e0:
      QArrayData::deallocate(local_40,2,4);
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
        if (iVar6 + -1 == 0) goto LAB_002331c4;
      }
      iVar6 = *local_40;
      if (iVar6 == 0) goto LAB_002331e0;
LAB_00232f90:
      if (iVar6 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_40;
          bVar1 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar1);
        *local_40 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_002331e0;
      }
    }
    if (*local_4c != 0) {
      if (*local_4c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_4c;
          bVar1 = (bool)hasExclusiveAccess(local_4c);
        } while (!bVar1);
        *local_4c = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_00233000;
      }
      goto LAB_00232a4c;
    }
LAB_00233000:
    QArrayData::deallocate(local_4c,2,4);
    iVar6 = *local_60;
    if (iVar6 != 0) goto LAB_00232a5c;
LAB_0023301c:
    QArrayData::deallocate(local_60,2,4);
    iVar6 = *local_64;
  }
  if (iVar6 != 0) {
    if (iVar6 == -1) goto LAB_00232acc;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_64;
      bVar1 = (bool)hasExclusiveAccess(local_64);
    } while (!bVar1);
    *local_64 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 != 0) goto LAB_00232acc;
  }
  QArrayData::deallocate(local_64,2,4);
LAB_00232acc:
  QProcess::~QProcess(auStack_48);
  return iVar8;
}

// 0x00233398  MiioAPI::restartClient()
int MiioAPI::restartClient(void)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  int iVar6;
  int *piVar7;
  char *__s;
  char *pcVar8;
  int *local_64;
  int *local_60;
  int *local_5c;
  int *local_58;
  int *local_54;
  int *local_50;
  int *local_4c;
  int *local_48 [2];
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;

  local_48[0] = *(int **)(DAT_002342f0 + 0x2335ac);
  iVar6 = DAT_002342f4 + 0x2333b8;
  if (1 < *local_48[0] + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_48[0]);
    } while (!bVar1);
    *local_48[0] = *local_48[0] + 1;
    DataMemoryBarrier(0xf);
  }
  local_40 = (int *)QString::fromAscii_helper(DAT_002342f8 + 0x233404,0xd);
  LOG::LOG(&local_30,local_48,&local_40);
  local_38 = (int *)QString::fromAscii_helper(DAT_002342fc + 0x23342c,0x25);
  LOG::debug(&local_30,&local_38);
  if (*local_38 == 0) {
LAB_00234080:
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
    if (iVar4 + -1 == 0) goto LAB_00234080;
  }
  if (*local_2c == 0) {
LAB_00234070:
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
    if (iVar4 + -1 == 0) goto LAB_00234070;
  }
  if (*local_30 == 0) {
LAB_00234060:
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
    if (iVar4 + -1 == 0) goto LAB_00234060;
  }
  if (*local_40 == 0) {
LAB_00234050:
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
    if (iVar4 + -1 == 0) goto LAB_00234050;
  }
  if (*local_48[0] == 0) {
LAB_00234040:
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
    if (iVar4 + -1 == 0) goto LAB_00234040;
  }
  system((char *)(DAT_00234300 + 0x23358c));
  QProcess::QProcess(local_48,0);
  local_64 = (int *)QString::fromAscii_helper(DAT_00234304 + 0x2335a8,0x25);
  local_4c = *(int **)(DAT_00234308 + 0x2337b8);
  piVar7 = *(int **)(iVar6 + DAT_0023430c);
  if (1 < *local_4c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = *local_4c + 1;
    DataMemoryBarrier(0xf);
  }
  local_60 = piVar7;
  local_38 = (int *)QString::fromAscii_helper(DAT_00234310 + 0x233614,0xd);
  LOG::LOG(&local_40,&local_4c,&local_38);
  local_30 = (int *)QString::fromAscii_helper(DAT_00234314 + 0x233634,0x20);
  QString::arg(&local_5c,&local_30,&local_64,0,0x20);
  LOG::debug(&local_40,&local_5c);
  if (*local_5c == 0) {
LAB_002340a0:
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
    if (iVar4 + -1 == 0) goto LAB_002340a0;
  }
  if (*local_30 == 0) {
LAB_00234090:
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
    if (iVar4 + -1 == 0) goto LAB_00234090;
  }
  if (*local_3c == 0) {
LAB_00234010:
    QArrayData::deallocate(local_3c,2,4);
  }
  else if (*local_3c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_3c;
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_00234010;
  }
  if (*local_40 == 0) {
LAB_00234000:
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
    if (iVar4 + -1 == 0) goto LAB_00234000;
  }
  if (*local_38 == 0) {
LAB_00233ff0:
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
    if (iVar4 + -1 == 0) goto LAB_00233ff0;
  }
  if (*local_4c == 0) {
LAB_00233fe0:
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
    if (iVar4 + -1 == 0) goto LAB_00233fe0;
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_00234318 + 0x2337fc,7);
  local_40 = *(int **)(iVar6 + DAT_0023431c);
  local_38 = (int *)QString::fromAscii_helper(DAT_00234320 + 0x233818,2);
  QList<QString>::append(&local_40,&local_38);
  QList<QString>::append(&local_40,&local_64);
  QProcess::start
            (local_48,&local_30,&local_40,3);
  if (*local_38 == 0) {
LAB_00234030:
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
    if (iVar6 + -1 == 0) goto LAB_00234030;
  }
  QList<QString>::~QList(&local_40);
  if (*local_30 == 0) {
LAB_00234020:
    QArrayData::deallocate(local_30,2,4);
  }
  else if (*local_30 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_30;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00234020;
  }
  iVar6 = QProcess::waitForFinished(local_48,3000);
  if (iVar6 == 0) {
LAB_00233f30:
    iVar6 = 0;
LAB_00233f34:
    iVar4 = *local_60;
    if (iVar4 == 0) goto LAB_00233ed0;
LAB_00233f44:
    if (iVar4 == -1) goto LAB_00233edc;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_60;
      bVar1 = (bool)hasExclusiveAccess(local_60);
    } while (!bVar1);
    *local_60 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_00233ed0;
    iVar4 = *local_64;
  }
  else {
    QProcess::readAllStandardOutput(&local_58,local_48);
    QByteArray::trimmed_helper(&local_54,&local_58);
    iVar4 = QByteArray::isNull(&local_54);
    if (iVar4 == 0) {
      __s = (char *)((int)local_54 + local_54[3]);
      if (__s == (char *)0x0) {
        sVar5 = 0;
      }
      else if (local_54[1] == 0) {
        sVar5 = 0;
      }
      else {
        sVar5 = 0;
        if (*(char *)((int)local_54 + local_54[3]) != '\0') {
          pcVar8 = __s;
          do {
            pcVar8 = pcVar8 + 1;
            sVar5 = (int)pcVar8 - (int)__s;
            if (pcVar8 == __s + local_54[1]) break;
          } while (*pcVar8 != '\0');
          if (sVar5 == 0xffffffff) {
            sVar5 = strlen(__s);
          }
        }
      }
      QString::fromUtf8_helper(&local_4c,__s,sVar5);
      piVar7 = local_4c;
    }
    piVar2 = local_60;
    local_4c = local_60;
    if (*local_60 == 0) {
LAB_00233f94:
      local_60 = piVar7;
      QArrayData::deallocate(piVar2,2,4);
      iVar4 = *local_54;
      if (iVar4 != 0) goto LAB_002339e0;
LAB_00233fb4:
      QArrayData::deallocate(local_54,1,4);
      iVar4 = *local_58;
      if (iVar4 == 0) goto LAB_00233fd0;
LAB_00233a20:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_58;
          bVar1 = (bool)hasExclusiveAccess(local_58);
        } while (!bVar1);
        *local_58 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00233fd0;
      }
    }
    else {
      if (*local_60 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_60;
          bVar1 = (bool)hasExclusiveAccess(local_60);
        } while (!bVar1);
        *local_60 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00233f94;
      }
      iVar4 = *local_54;
      local_60 = piVar7;
      if (iVar4 == 0) goto LAB_00233fb4;
LAB_002339e0:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_54;
          bVar1 = (bool)hasExclusiveAccess(local_54);
        } while (!bVar1);
        *local_54 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00233fb4;
      }
      iVar4 = *local_58;
      if (iVar4 != 0) goto LAB_00233a20;
LAB_00233fd0:
      QArrayData::deallocate(local_58,1,4);
    }
    local_4c = *(int **)(DAT_00234324 + 0x233c5c);
    if (1 < *local_4c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar1);
      *local_4c = *local_4c + 1;
      DataMemoryBarrier(0xf);
    }
    local_40 = (int *)QString::fromAscii_helper(DAT_00234328 + 0x233aac,0xd);
    LOG::LOG(&local_38,&local_4c,&local_40);
    local_30 = (int *)QString::fromAscii_helper(DAT_0023432c + 0x233ac4,0x15);
    QString::arg(&local_50,&local_30,&local_60,0,0x20);
    LOG::debug(&local_38,&local_50);
    if (*local_50 == 0) {
LAB_00234110:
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
      if (iVar4 + -1 == 0) goto LAB_00234110;
    }
    if (*local_30 == 0) {
LAB_00234100:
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
      if (iVar4 + -1 == 0) goto LAB_00234100;
    }
    if (*local_34 == 0) {
LAB_002340f0:
      QArrayData::deallocate(local_34,2,4);
    }
    else if (*local_34 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_002340f0;
    }
    if (*local_38 == 0) {
LAB_002340e0:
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
      if (iVar4 + -1 == 0) goto LAB_002340e0;
    }
    if (*local_40 == 0) {
LAB_002340d0:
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
      if (iVar4 + -1 == 0) goto LAB_002340d0;
    }
    if (*local_4c == 0) {
LAB_002340c0:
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
      if (iVar4 + -1 == 0) goto LAB_002340c0;
    }
    local_30 = (int *)QString::fromAscii_helper(DAT_00234330 + 0x233c8c,0x16);
    iVar4 = QString::indexOf(&local_60,&local_30,0,1);
    if (*local_30 == 0) {
LAB_002340b0:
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
      if (iVar3 + -1 == 0) goto LAB_002340b0;
    }
    if (iVar4 == -1) goto LAB_00233f30;
    local_4c = *(int **)(DAT_00234334 + 0x233efc);
    if (1 < *local_4c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar1);
      *local_4c = *local_4c + 1;
      DataMemoryBarrier(0xf);
    }
    local_40 = (int *)QString::fromAscii_helper(DAT_00234338 + 0x233d4c,0xd);
    LOG::LOG(&local_30,&local_4c,&local_40);
    local_38 = (int *)QString::fromAscii_helper(DAT_0023433c + 0x233d64,0x17);
    LOG::debug(&local_30,&local_38);
    if (*local_38 == 0) {
LAB_00234160:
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
      if (iVar4 + -1 == 0) goto LAB_00234160;
    }
    if (*local_2c == 0) {
LAB_00234150:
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
      if (iVar4 + -1 == 0) goto LAB_00234150;
    }
    if (*local_30 == 0) {
LAB_00234140:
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
      if (iVar4 + -1 == 0) goto LAB_00234140;
    }
    if (*local_40 == 0) {
LAB_00234130:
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
      if (iVar4 + -1 == 0) goto LAB_00234130;
    }
    if (*local_4c != 0) {
      if (*local_4c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_4c;
          bVar1 = (bool)hasExclusiveAccess(local_4c);
        } while (!bVar1);
        *local_4c = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00233eb4;
      }
      goto LAB_00233f34;
    }
LAB_00233eb4:
    QArrayData::deallocate(local_4c,2,4);
    iVar4 = *local_60;
    if (iVar4 != 0) goto LAB_00233f44;
LAB_00233ed0:
    QArrayData::deallocate(local_60,2,4);
LAB_00233edc:
    iVar4 = *local_64;
  }
  if (iVar4 != 0) {
    if (iVar4 == -1) goto LAB_00233f1c;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_64;
      bVar1 = (bool)hasExclusiveAccess(local_64);
    } while (!bVar1);
    *local_64 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 != 0) goto LAB_00233f1c;
  }
  QArrayData::deallocate(local_64,2,4);
LAB_00233f1c:
  QProcess::~QProcess(local_48);
  return iVar6;
}

// 0x00234340  MiioAPI::restoreMiio()
int MiioAPI::restoreMiio(void)

{
  bool bVar1;
  int *piVar2;
  size_t sVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  char *__s;
  int iVar7;
  int *local_60;
  int *local_5c;
  int *local_58;
  int *local_54;
  int *local_50;
  int *local_4c;
  int *local_48 [2];
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;

  local_48[0] = *(int **)(DAT_002352c0 + 0x234554);
  iVar7 = DAT_002352c4 + 0x234360;
  if (1 < *local_48[0] + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_48[0]);
    } while (!bVar1);
    *local_48[0] = *local_48[0] + 1;
    DataMemoryBarrier(0xf);
  }
  local_40 = (int *)QString::fromAscii_helper(DAT_002352c8 + 0x2343bc,0xb);
  LOG::LOG(&local_30,local_48,&local_40);
  local_38 = (int *)QString::fromAscii_helper(DAT_002352cc + 0x2343d0,0x1f);
  LOG::debug(&local_30,&local_38);
  if (*local_38 == 0) {
LAB_00234e6c:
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
    if (iVar4 + -1 == 0) goto LAB_00234e6c;
  }
  if (*local_2c == 0) {
LAB_00234e5c:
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
    if (iVar4 + -1 == 0) goto LAB_00234e5c;
  }
  if (*local_30 == 0) {
LAB_00234e14:
    QArrayData::deallocate(local_30,2,4);
    iVar4 = *local_40;
    if (iVar4 != 0) goto LAB_002344b4;
LAB_00234e30:
    QArrayData::deallocate(local_40,2,4);
    iVar4 = *local_48[0];
    if (iVar4 == 0) goto LAB_00234e4c;
LAB_002344f4:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_48[0];
        bVar1 = (bool)hasExclusiveAccess(local_48[0]);
      } while (!bVar1);
      *local_48[0] = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00234e4c;
    }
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
      if (iVar4 + -1 == 0) goto LAB_00234e14;
    }
    iVar4 = *local_40;
    if (iVar4 == 0) goto LAB_00234e30;
LAB_002344b4:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00234e30;
    }
    iVar4 = *local_48[0];
    if (iVar4 != 0) goto LAB_002344f4;
LAB_00234e4c:
    QArrayData::deallocate(local_48[0],2,4);
  }
  system((char *)(DAT_002352d0 + 0x234530));
  QProcess::QProcess(local_48,0);
  local_60 = (int *)QString::fromAscii_helper(DAT_002352d4 + 0x23454c,0x23);
  local_4c = *(int **)(DAT_002352d8 + 0x23475c);
  piVar5 = *(int **)(iVar7 + DAT_002352dc);
  if (1 < *local_4c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = *local_4c + 1;
    DataMemoryBarrier(0xf);
  }
  local_5c = piVar5;
  local_38 = (int *)QString::fromAscii_helper(DAT_002352e0 + 0x2345cc,0xb);
  LOG::LOG(&local_40,&local_4c,&local_38);
  local_30 = (int *)QString::fromAscii_helper(DAT_002352e4 + 0x2345d8,0xf);
  QString::arg(&local_58,&local_30,&local_60,0,0x20);
  LOG::debug(&local_40,&local_58);
  if (*local_58 == 0) {
LAB_00234e04:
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
    if (iVar4 + -1 == 0) goto LAB_00234e04;
  }
  if (*local_30 == 0) {
LAB_00234df4:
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
    if (iVar4 + -1 == 0) goto LAB_00234df4;
  }
  if (*local_3c == 0) {
LAB_00234de4:
    QArrayData::deallocate(local_3c,2,4);
  }
  else if (*local_3c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_3c;
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_00234de4;
  }
  if (*local_40 == 0) {
LAB_00234d9c:
    QArrayData::deallocate(local_40,2,4);
    iVar4 = *local_38;
    if (iVar4 != 0) goto LAB_0023471c;
LAB_00234db8:
    QArrayData::deallocate(local_38,2,4);
    iVar4 = *local_4c;
    if (iVar4 == 0) goto LAB_00234dd4;
LAB_0023475c:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_4c;
        bVar1 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar1);
      *local_4c = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00234dd4;
    }
  }
  else {
    if (*local_40 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00234d9c;
    }
    iVar4 = *local_38;
    if (iVar4 == 0) goto LAB_00234db8;
LAB_0023471c:
    if (iVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00234db8;
    }
    iVar4 = *local_4c;
    if (iVar4 != 0) goto LAB_0023475c;
LAB_00234dd4:
    QArrayData::deallocate(local_4c,2,4);
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_002352e8 + 0x2347a0,7);
  local_40 = *(int **)(iVar7 + DAT_002352ec);
  local_38 = (int *)QString::fromAscii_helper(DAT_002352f0 + 0x2347bc,2);
  QList<QString>::append(&local_40,&local_38);
  QList<QString>::append(&local_40,&local_60);
  QProcess::start
            (local_48,&local_30,&local_40,3);
  if (*local_38 == 0) {
LAB_00234d8c:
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
    if (iVar7 + -1 == 0) goto LAB_00234d8c;
  }
  QList<QString>::~QList(&local_40);
  if (*local_30 == 0) {
LAB_00234d7c:
    QArrayData::deallocate(local_30,2,4);
  }
  else if (*local_30 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_30;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) goto LAB_00234d7c;
  }
  iVar7 = QProcess::waitForFinished(local_48,3000);
  if (iVar7 == 0) {
LAB_00234cc4:
    iVar7 = 0;
  }
  else {
    QProcess::readAllStandardOutput(&local_54,local_48);
    iVar7 = QByteArray::isNull(&local_54);
    if (iVar7 == 0) {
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
      piVar5 = local_4c;
    }
    piVar2 = local_5c;
    local_4c = local_5c;
    if (*local_5c == 0) {
LAB_00234f0c:
      local_5c = piVar5;
      QArrayData::deallocate(piVar2,2,4);
      piVar5 = local_5c;
    }
    else if (*local_5c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_5c;
        bVar1 = (bool)hasExclusiveAccess(local_5c);
      } while (!bVar1);
      *local_5c = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_00234f0c;
    }
    local_5c = piVar5;
    if (*local_54 == 0) {
LAB_00234efc:
      QArrayData::deallocate(local_54,1,4);
    }
    else if (*local_54 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_54;
        bVar1 = (bool)hasExclusiveAccess(local_54);
      } while (!bVar1);
      *local_54 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_00234efc;
    }
    local_54 = *(int **)(DAT_002352f4 + 0x234bb0);
    if (1 < *local_54 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_54);
      } while (!bVar1);
      *local_54 = *local_54 + 1;
      DataMemoryBarrier(0xf);
    }
    local_4c = (int *)QString::fromAscii_helper(DAT_002352f8 + 0x234a10,0xb);
    LOG::LOG(&local_38,&local_54,&local_4c);
    local_40 = (int *)QString::fromAscii_helper(DAT_002352fc + 0x234a18,0x15);
    local_30 = local_5c;
    if (1 < *local_5c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_5c);
      } while (!bVar1);
      *local_5c = *local_5c + 1;
      DataMemoryBarrier(0xf);
    }
    QString::arg(&local_50,&local_40,&local_30,0,0x20);
    LOG::debug(&local_38,&local_50);
    if (*local_50 == 0) {
LAB_00234eec:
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
      if (iVar7 + -1 == 0) goto LAB_00234eec;
    }
    if (*local_30 == 0) {
LAB_00234edc:
      QArrayData::deallocate(local_30,2,4);
    }
    else if (*local_30 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_00234edc;
    }
    if (*local_40 == 0) {
LAB_00234ecc:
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
      if (iVar7 + -1 == 0) goto LAB_00234ecc;
    }
    if (*local_34 == 0) {
LAB_00234ebc:
      QArrayData::deallocate(local_34,2,4);
    }
    else if (*local_34 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_00234ebc;
    }
    if (*local_38 == 0) {
LAB_00234eac:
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
      if (iVar7 + -1 == 0) goto LAB_00234eac;
    }
    if (*local_4c == 0) {
LAB_00234e9c:
      QArrayData::deallocate(local_4c,2,4);
    }
    else if (*local_4c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_4c;
        bVar1 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar1);
      *local_4c = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_00234e9c;
    }
    if (*local_54 == 0) {
LAB_00234e8c:
      QArrayData::deallocate(local_54,2,4);
    }
    else if (*local_54 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_54;
        bVar1 = (bool)hasExclusiveAccess(local_54);
      } while (!bVar1);
      *local_54 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_00234e8c;
    }
    local_30 = (int *)QString::fromAscii_helper(DAT_00235300 + 0x234c50,0x14);
    iVar7 = QString::indexOf(&local_5c,&local_30,0,1);
    if (*local_30 == 0) {
LAB_00234e7c:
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
      if (iVar4 + -1 == 0) goto LAB_00234e7c;
    }
    if ((iVar7 == -1) || (iVar7 = MiioAPI::restartClient(), iVar7 == 0)) goto LAB_00234cc4;
    local_4c = *(int **)(DAT_00235304 + 0x23512c);
    if (1 < *local_4c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar1);
      *local_4c = *local_4c + 1;
      DataMemoryBarrier(0xf);
    }
    local_40 = (int *)QString::fromAscii_helper(DAT_00235308 + 0x234f8c,0xb);
    LOG::LOG(&local_30,&local_4c,&local_40);
    local_38 = (int *)QString::fromAscii_helper(DAT_0023530c + 0x234f94,0x12);
    LOG::debug(&local_30,&local_38);
    if (*local_38 == 0) {
LAB_00235134:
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
      if (iVar4 + -1 == 0) goto LAB_00235134;
    }
    if (*local_2c == 0) {
LAB_00235124:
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
      if (iVar4 + -1 == 0) goto LAB_00235124;
    }
    if (*local_30 == 0) {
LAB_00235114:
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
      if (iVar4 + -1 == 0) goto LAB_00235114;
    }
    if (*local_40 == 0) {
LAB_00235104:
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
      if (iVar4 + -1 == 0) goto LAB_00235104;
    }
    if (*local_4c == 0) {
LAB_002350e4:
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
      if (iVar4 + -1 == 0) goto LAB_002350e4;
    }
  }
  if (*local_5c == 0) {
LAB_00234d6c:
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
    if (iVar4 + -1 == 0) goto LAB_00234d6c;
  }
  if (*local_60 != 0) {
    if (*local_60 == -1) goto LAB_00234d48;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_60;
      bVar1 = (bool)hasExclusiveAccess(local_60);
    } while (!bVar1);
    *local_60 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 != 0) goto LAB_00234d48;
  }
  QArrayData::deallocate(local_60,2,4);
LAB_00234d48:
  QProcess::~QProcess(local_48);
  return iVar7;
}

// 0x002a481c  MiioAPI::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void MiioAPI::qt_static_metacall(void)

{
  return;
}

// 0x002a4820  MiioAPI::metaObject() const
undefined4 MiioAPI::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_002a4848 + 0x2a4834 + DAT_002a484c);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x002a4850  MiioAPI::qt_metacast(char const*)
undefined4
MiioAPI::qt_metacast(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_002a489c + 0x2a4884));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x002a48a0  MiioAPI::qt_metacall(QMetaObject::Call, int, void**)
void MiioAPI::qt_metacall(void)

{
  (*(code *)PTR__ZN7QObject11qt_metacallEN11QMetaObject4CallEiPPv_003f564c)();
  return;
}

// 0x002a48a4  MiioAPI::~MiioAPI()
int * MiioAPI::~MiioAPI(int *param_1)

{
  *param_1 = *(int *)(DAT_002a48d0 + 0x2a48b4 + DAT_002a48d4) + 8;
  QObject::~QObject();
  return param_1;
}

// 0x002a48d8  MiioAPI::~MiioAPI()
int * MiioAPI::~MiioAPI(int *param_1)

{
  *param_1 = *(int *)(DAT_002a490c + 0x2a48e8 + DAT_002a4910) + 8;
  QObject::~QObject();
  operator delete(param_1);
  return param_1;
}
