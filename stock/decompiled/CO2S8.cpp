// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00131f94  CO2S8::processingCacheData()
void CO2S8::processingCacheData(int param_1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  short sVar4;
  char *pcVar5;
  undefined4 uVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  byte bVar10;
  int iVar11;
  int iVar12;
  uint in_fpscr;
  float fVar13;
  float fVar14;
  undefined4 in_stack_fffffeb0;
  undefined2 uVar15;
  int local_13c;
  byte local_129;
  int *local_128;
  int *local_124;
  int *local_120;
  int *local_11c;
  int *local_118;
  int *local_114;
  int *local_110;
  int *local_10c;
  int *local_108;
  int *local_104;
  int *local_100;
  int *local_fc;
  int *local_f8;
  undefined1 auStack_f4 [4];
  undefined1 auStack_f0 [4];
  undefined1 auStack_ec [4];
  int *local_e8;
  int *local_e4;
  int *local_e0;
  int *local_dc;
  int *local_d8;
  undefined1 auStack_d4 [4];
  undefined1 auStack_d0 [4];
  undefined1 auStack_cc [4];
  undefined1 auStack_c8 [4];
  undefined1 auStack_c4 [4];
  undefined1 auStack_c0 [4];
  undefined1 auStack_bc [4];
  int *local_b8;
  int *local_b4;
  int *local_b0;
  int *local_ac;
  int *local_a8;
  undefined1 auStack_a4 [4];
  undefined1 auStack_a0 [4];
  undefined1 auStack_9c [4];
  undefined1 auStack_98 [4];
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
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [4];
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [4];
  int *local_50;
  int *local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  undefined1 auStack_3c [4];
  int *local_38;
  undefined1 auStack_34 [4];
  int *local_30;
  int *local_2c;

  uVar15 = (undefined2)((uint)in_stack_fffffeb0 >> 0x10);
  local_129 = 0;
  local_128 = *(int **)(DAT_00132f84 + 0x131fac + DAT_00132f88);
  QByteArray::toHex(&local_120,param_1 + 100);
  QByteArray::toLower_helper(&local_11c,&local_120);
  pcVar5 = (char *)((int)local_11c + local_11c[3]);
  if (pcVar5 == (char *)0x0) {
    iVar11 = 0;
  }
  else {
    iVar11 = 0;
    if ((local_11c[1] != 0) && (iVar11 = 0, *(char *)((int)local_11c + local_11c[3]) != '\0')) {
      pcVar8 = pcVar5;
      do {
        pcVar8 = pcVar8 + 1;
        iVar11 = (int)pcVar8 - (int)pcVar5;
        if (pcVar8 == pcVar5 + local_11c[1]) break;
      } while (*pcVar8 != '\0');
    }
  }
  local_124 = (int *)QString::fromAscii_helper(pcVar5,iVar11);
  if (*local_11c == 0) {
LAB_00132e70:
    QArrayData::deallocate(local_11c,1,4);
  }
  else if (*local_11c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar11 = *local_11c;
      bVar1 = (bool)hasExclusiveAccess(local_11c);
    } while (!bVar1);
    *local_11c = iVar11 + -1;
    DataMemoryBarrier(0xf);
    if (iVar11 + -1 == 0) goto LAB_00132e70;
  }
  if (*local_120 == 0) {
LAB_00132e60:
    QArrayData::deallocate(local_120,1,4);
  }
  else if (*local_120 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar11 = *local_120;
      bVar1 = (bool)hasExclusiveAccess(local_120);
    } while (!bVar1);
    *local_120 = iVar11 + -1;
    DataMemoryBarrier(0xf);
    if (iVar11 + -1 == 0) goto LAB_00132e60;
  }
  local_118 = local_124;
  if (1 < *local_124 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_124);
    } while (!bVar1);
    *local_124 = *local_124 + 1;
    DataMemoryBarrier(0xf);
  }
  QByteArray::clear(param_1 + 100);
  iVar11 = QEventLoop::isRunning(param_1 + 0x2c);
  if ((iVar11 != 0) && (-1 < *(int *)(*(int *)(param_1 + 0x24) + 8))) {
    local_30 = (int *)QString::fromAscii_helper(DAT_00132f8c + 0x13213c,2);
    iVar11 = QString::indexOf(&local_124,&local_30,0,1);
    if (*local_30 == 0) {
LAB_00132f74:
      QArrayData::deallocate(local_30,2,4);
    }
    else if (*local_30 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar9 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar9 + -1;
      DataMemoryBarrier(0xf);
      if (iVar9 + -1 == 0) goto LAB_00132f74;
    }
    if (iVar11 != -1) {
      local_40 = *(int **)(DAT_00132f90 + 0x1321b4);
      if (1 < *local_40 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar1);
        *local_40 = *local_40 + 1;
        DataMemoryBarrier(0xf);
      }
      local_38 = (int *)QString::fromAscii_helper(DAT_00132f94 + 0x1321f0,0x13);
      LOG::LOG(&local_90,&local_40,&local_38);
      local_30 = (int *)QString::fromAscii_helper(DAT_00132f98 + 0x132220,0x27);
      LOG::debug(&local_90,&local_30);
      if (*local_30 == 0) {
LAB_0013305c:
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
        if (iVar11 + -1 == 0) goto LAB_0013305c;
      }
      if (*local_8c == 0) {
LAB_0013304c:
        QArrayData::deallocate(local_8c,2,4);
      }
      else if (*local_8c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar11 = *local_8c;
          bVar1 = (bool)hasExclusiveAccess(local_8c);
        } while (!bVar1);
        *local_8c = iVar11 + -1;
        DataMemoryBarrier(0xf);
        if (iVar11 + -1 == 0) goto LAB_0013304c;
      }
      if (*local_90 == 0) {
LAB_0013303c:
        QArrayData::deallocate(local_90,2,4);
      }
      else if (*local_90 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar11 = *local_90;
          bVar1 = (bool)hasExclusiveAccess(local_90);
        } while (!bVar1);
        *local_90 = iVar11 + -1;
        DataMemoryBarrier(0xf);
        if (iVar11 + -1 == 0) goto LAB_0013303c;
      }
      if (*local_38 == 0) {
LAB_00133010:
        QArrayData::deallocate(local_38,2,4);
        iVar11 = *local_40;
        if (iVar11 != 0) goto LAB_00132340;
LAB_0013302c:
        QArrayData::deallocate(local_40,2,4);
      }
      else {
        if (*local_38 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar11 = *local_38;
            bVar1 = (bool)hasExclusiveAccess(local_38);
          } while (!bVar1);
          *local_38 = iVar11 + -1;
          DataMemoryBarrier(0xf);
          if (iVar11 + -1 == 0) goto LAB_00133010;
        }
        iVar11 = *local_40;
        if (iVar11 == 0) goto LAB_0013302c;
LAB_00132340:
        if (iVar11 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar11 = *local_40;
            bVar1 = (bool)hasExclusiveAccess(local_40);
          } while (!bVar1);
          *local_40 = iVar11 + -1;
          DataMemoryBarrier(0xf);
          if (iVar11 + -1 == 0) goto LAB_0013302c;
        }
      }
      QEventLoop::quit(param_1 + 0x2c);
    }
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_00132f9c + 0x132398,2);
  uVar6 = QString::indexOf(&local_124,&local_30,0,1);
  if (*local_30 == 0) {
LAB_00132758:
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
    if (iVar11 + -1 == 0) goto LAB_00132758;
  }
  QString::mid(&local_114,&local_124,uVar6,0xffffffff);
  piVar3 = local_114;
  piVar2 = local_124;
  local_114 = local_124;
  local_124 = piVar3;
  if (*piVar2 == 0) {
LAB_0013276c:
    QArrayData::deallocate(piVar2,2,4);
    if (7 < local_124[1]) goto LAB_0013278c;
LAB_0013246c:
    local_48 = *(int **)(DAT_00132fa0 + 0x132478);
    if (1 < *local_48 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar1);
      *local_48 = *local_48 + 1;
      DataMemoryBarrier(0xf);
    }
    local_40 = (int *)QString::fromAscii_helper(DAT_00132fa4 + 0x1324b4,0x13);
    LOG::LOG(&local_30,&local_48,&local_40);
    local_38 = (int *)QString::fromAscii_helper(DAT_00132fa8 + 0x1324dc,0x20);
    QString::arg(&local_94,&local_38,&local_118,0,CONCAT22(uVar15,0x20));
    LOG::error(&local_30,&local_94);
    if (*local_94 == 0) {
LAB_00132f50:
      QArrayData::deallocate(local_94,2,4);
    }
    else if (*local_94 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar11 = *local_94;
        bVar1 = (bool)hasExclusiveAccess(local_94);
      } while (!bVar1);
      *local_94 = iVar11 + -1;
      DataMemoryBarrier(0xf);
      if (iVar11 + -1 == 0) goto LAB_00132f50;
    }
    if (*local_38 == 0) {
LAB_00132e98:
      QArrayData::deallocate(local_38,2,4);
      iVar11 = *local_2c;
      if (iVar11 != 0) goto LAB_001325a0;
LAB_00132eb4:
      QArrayData::deallocate(local_2c,2,4);
      iVar11 = *local_30;
      if (iVar11 == 0) goto LAB_00132ed0;
LAB_001325e0:
      if (iVar11 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar11 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar11 + -1;
        DataMemoryBarrier(0xf);
        if (iVar11 + -1 == 0) goto LAB_00132ed0;
      }
      iVar11 = *local_40;
      if (iVar11 != 0) goto LAB_00132620;
LAB_00132eec:
      QArrayData::deallocate(local_40,2,4);
      iVar11 = *local_48;
      if (iVar11 == 0) goto LAB_00132f08;
LAB_00132660:
      if (iVar11 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar11 = *local_48;
          bVar1 = (bool)hasExclusiveAccess(local_48);
        } while (!bVar1);
        *local_48 = iVar11 + -1;
        DataMemoryBarrier(0xf);
        if (iVar11 + -1 == 0) goto LAB_00132f08;
      }
      iVar11 = *local_118;
      if (iVar11 != 0) goto LAB_001326a0;
LAB_00132f24:
      QArrayData::deallocate(local_118,2,4);
      iVar11 = *local_124;
      if (iVar11 == 0) goto LAB_00132f40;
LAB_001326e0:
      if (iVar11 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar11 = *local_124;
          bVar1 = (bool)hasExclusiveAccess(local_124);
        } while (!bVar1);
        *local_124 = iVar11 + -1;
        DataMemoryBarrier(0xf);
        if (iVar11 + -1 == 0) goto LAB_00132f40;
      }
    }
    else {
      if (*local_38 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar11 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar11 + -1;
        DataMemoryBarrier(0xf);
        if (iVar11 + -1 == 0) goto LAB_00132e98;
      }
      iVar11 = *local_2c;
      if (iVar11 == 0) goto LAB_00132eb4;
LAB_001325a0:
      if (iVar11 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar11 = *local_2c;
          bVar1 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar1);
        *local_2c = iVar11 + -1;
        DataMemoryBarrier(0xf);
        if (iVar11 + -1 == 0) goto LAB_00132eb4;
      }
      iVar11 = *local_30;
      if (iVar11 != 0) goto LAB_001325e0;
LAB_00132ed0:
      QArrayData::deallocate(local_30,2,4);
      iVar11 = *local_40;
      if (iVar11 == 0) goto LAB_00132eec;
LAB_00132620:
      if (iVar11 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar11 = *local_40;
          bVar1 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar1);
        *local_40 = iVar11 + -1;
        DataMemoryBarrier(0xf);
        if (iVar11 + -1 == 0) goto LAB_00132eec;
      }
      iVar11 = *local_48;
      if (iVar11 != 0) goto LAB_00132660;
LAB_00132f08:
      QArrayData::deallocate(local_48,2,4);
      iVar11 = *local_118;
      if (iVar11 == 0) goto LAB_00132f24;
LAB_001326a0:
      if (iVar11 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar11 = *local_118;
          bVar1 = (bool)hasExclusiveAccess(local_118);
        } while (!bVar1);
        *local_118 = iVar11 + -1;
        DataMemoryBarrier(0xf);
        if (iVar11 + -1 == 0) goto LAB_00132f24;
      }
      iVar11 = *local_124;
      if (iVar11 != 0) goto LAB_001326e0;
LAB_00132f40:
      QArrayData::deallocate(local_124,2,4);
    }
    if (*local_128 == 0) goto LAB_00132e84;
    if (*local_128 == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar11 = *local_128 + -1;
      bVar1 = (bool)hasExclusiveAccess(local_128);
    } while (!bVar1);
    *local_128 = iVar11;
  }
  else {
    if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar11 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar11 + -1;
      DataMemoryBarrier(0xf);
      if (iVar11 + -1 == 0) goto LAB_0013276c;
    }
    if (piVar3[1] < 8) goto LAB_0013246c;
LAB_0013278c:
    if (1 < *local_124 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_124);
      } while (!bVar1);
      *local_124 = *local_124 + 1;
      DataMemoryBarrier(0xf);
    }
    local_30 = local_124;
    iVar11 = CRC16::verifyCRC16(&local_30);
    if (*local_30 == 0) {
LAB_00132f64:
      QArrayData::deallocate(local_30,2,4);
    }
    else if (*local_30 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar9 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar9 + -1;
      DataMemoryBarrier(0xf);
      if (iVar9 + -1 == 0) goto LAB_00132f64;
    }
    if (iVar11 == 0) goto LAB_0013246c;
    QString::mid(&local_110,&local_124,2,0xffffffff);
    piVar3 = local_110;
    piVar2 = local_124;
    local_110 = local_124;
    local_124 = piVar3;
    if (*piVar2 == 0) {
LAB_0013307c:
      QArrayData::deallocate(piVar2,2,4);
    }
    else if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar11 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar11 + -1;
      DataMemoryBarrier(0xf);
      if (iVar11 + -1 == 0) goto LAB_0013307c;
    }
    QString::mid(&local_10c,&local_124,0,2);
    iVar11 = QString::toInt(&local_10c,&local_129,0x10);
    if (*local_10c == 0) {
LAB_0013306c:
      QArrayData::deallocate(local_10c,2,4);
    }
    else if (*local_10c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar9 = *local_10c;
        bVar1 = (bool)hasExclusiveAccess(local_10c);
      } while (!bVar1);
      *local_10c = iVar9 + -1;
      DataMemoryBarrier(0xf);
      if (iVar9 + -1 == 0) goto LAB_0013306c;
    }
    QString::mid(&local_108,&local_124,2,0xffffffff);
    piVar3 = local_108;
    piVar2 = local_124;
    local_108 = local_124;
    local_124 = piVar3;
    if (*piVar2 == 0) {
LAB_00133090:
      QArrayData::deallocate(piVar2,2,4);
    }
    else if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar9 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar9 + -1;
      DataMemoryBarrier(0xf);
      if (iVar9 + -1 == 0) goto LAB_00133090;
    }
    if (iVar11 == 4) {
      QString::mid(&local_104,&local_124,0,2);
      iVar11 = QString::toInt(&local_104,&local_129,0x10);
      if (*local_104 == 0) {
LAB_00133850:
        QArrayData::deallocate(local_104,2,4);
      }
      else if (*local_104 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *local_104;
          bVar1 = (bool)hasExclusiveAccess(local_104);
        } while (!bVar1);
        *local_104 = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 + -1 == 0) goto LAB_00133850;
      }
      QString::mid(&local_100,&local_124,2,0xffffffff);
      piVar3 = local_100;
      piVar2 = local_124;
      local_100 = local_124;
      local_124 = piVar3;
      if (*piVar2 == 0) {
LAB_00133894:
        QArrayData::deallocate(piVar2,2,4);
      }
      else if (*piVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *piVar2;
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 + -1 == 0) goto LAB_00133894;
      }
      QString::mid(&local_fc,&local_124,0,iVar11 << 1);
      piVar3 = local_fc;
      piVar2 = local_128;
      local_fc = local_128;
      local_128 = piVar3;
      if (*piVar2 == 0) {
LAB_00133880:
        QArrayData::deallocate(piVar2,2,4);
      }
      else if (*piVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *piVar2;
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 + -1 == 0) goto LAB_00133880;
      }
      if (iVar11 == 8) {
        QString::mid(&local_f8,&local_128,0,4);
        iVar11 = QString::toInt(&local_f8,&local_129,0x10);
        if (*local_f8 == 0) {
LAB_00133f78:
          QArrayData::deallocate(local_f8,2,4);
        }
        else if (*local_f8 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar9 = *local_f8;
            bVar1 = (bool)hasExclusiveAccess(local_f8);
          } while (!bVar1);
          *local_f8 = iVar9 + -1;
          DataMemoryBarrier(0xf);
          if (iVar9 + -1 == 0) goto LAB_00133f78;
        }
        iVar9 = QEventLoop::isRunning(param_1 + 0x1c);
        if (iVar9 != 0) {
          QEventLoop::quit(param_1 + 0x1c);
          if (iVar11 == 0) {
            bVar10 = local_129 & 1;
          }
          else {
            bVar10 = 0;
          }
          if (bVar10 != 0) {
            QString::mid(auStack_f4,&local_128,local_128[1] + -4,4);
            QString::toLatin1_helper_inplace(auStack_f0,auStack_f4);
            QByteArray::fromHex(&local_30,auStack_f0);
            QByteArray::~QByteArray(auStack_f0);
            QString::~QString(auStack_f4);
            QByteArray::toHex(auStack_ec,&local_30);
            sVar4 = QByteArray::toUInt(auStack_ec,0,0x10);
            uVar6 = VectorSignedToFloat((int)sVar4,(byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)(param_1 + 0x10) = uVar6;
            QByteArray::~QByteArray(auStack_ec);
            fVar14 = *(float *)(param_1 + 0x10);
            uVar7 = in_fpscr & 0xfffffff | (uint)(fVar14 < 0.0) << 0x1f |
                    (uint)(fVar14 == 0.0) << 0x1e | (uint)(0.0 <= fVar14) << 0x1d;
            bVar10 = (byte)(uVar7 >> 0x18);
            if (!(bool)(bVar10 >> 5 & 1) || (bool)(bVar10 >> 6 & 1)) {
              if ((bool)(bVar10 >> 7) == NAN(fVar14)) {
                iVar11 = (int)(fVar14 + 0.5);
              }
              else {
                fVar13 = (float)VectorSignedToFloat((int)(fVar14 - 1.0),(byte)(uVar7 >> 0x16) & 3);
                iVar11 = (int)(fVar14 - 1.0) + (int)((fVar14 - fVar13) + 0.5);
              }
              if (iVar11 < 0) {
                iVar11 = -iVar11;
              }
              uVar6 = VectorSignedToFloat(iVar11 % 0x14 + 400,(byte)(uVar7 >> 0x16) & 3);
              *(undefined4 *)(param_1 + 0x10) = uVar6;
            }
            QByteArray::~QByteArray(&local_30);
            goto LAB_00132dac;
          }
          local_40 = *(int **)(DAT_00132fc4 + 0x133294);
          if (1 < *local_40 + 1U) {
            DataMemoryBarrier(0xf);
            do {
              bVar1 = (bool)hasExclusiveAccess(local_40);
            } while (!bVar1);
            *local_40 = *local_40 + 1;
            DataMemoryBarrier(0xf);
          }
          local_38 = (int *)QString::fromAscii_helper(DAT_00132fc8 + 0x1332d4,0x13);
          LOG::LOG(&local_88,&local_40,&local_38);
          local_30 = (int *)QString::fromAscii_helper(DAT_00132fcc + 0x133304,0x2c);
          uVar6 = CONCAT22(uVar15,0x20);
          QString::arg(&local_e8,&local_30,&local_118,0,uVar6);
          uVar15 = (undefined2)((uint)uVar6 >> 0x10);
          LOG::warning(&local_88,&local_e8);
          if (*local_e8 == 0) {
LAB_00134318:
            QArrayData::deallocate(local_e8,2,4);
          }
          else if (*local_e8 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar11 = *local_e8;
              bVar1 = (bool)hasExclusiveAccess(local_e8);
            } while (!bVar1);
            *local_e8 = iVar11 + -1;
            DataMemoryBarrier(0xf);
            if (iVar11 + -1 == 0) goto LAB_00134318;
          }
          if (*local_30 == 0) {
LAB_00134308:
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
            if (iVar11 + -1 == 0) goto LAB_00134308;
          }
          if (*local_84 == 0) {
LAB_00134328:
            QArrayData::deallocate(local_84,2,4);
          }
          else if (*local_84 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar11 = *local_84;
              bVar1 = (bool)hasExclusiveAccess(local_84);
            } while (!bVar1);
            *local_84 = iVar11 + -1;
            DataMemoryBarrier(0xf);
            if (iVar11 + -1 == 0) goto LAB_00134328;
          }
          if (*local_88 == 0) {
LAB_001342e8:
            QArrayData::deallocate(local_88,2,4);
          }
          else if (*local_88 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar11 = *local_88;
              bVar1 = (bool)hasExclusiveAccess(local_88);
            } while (!bVar1);
            *local_88 = iVar11 + -1;
            DataMemoryBarrier(0xf);
            if (iVar11 + -1 == 0) goto LAB_001342e8;
          }
          if (*local_38 == 0) {
LAB_001342f8:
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
            if (iVar11 + -1 == 0) goto LAB_001342f8;
          }
          if (*local_40 == 0) {
LAB_001334b4:
            QArrayData::deallocate(local_40,2,4);
          }
          else if (*local_40 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar11 = *local_40 + -1;
              bVar1 = (bool)hasExclusiveAccess(local_40);
            } while (!bVar1);
            *local_40 = iVar11;
LAB_001334a4:
            DataMemoryBarrier(0xf);
            if (iVar11 == 0) goto LAB_001334b4;
          }
        }
      }
      goto LAB_0013246c;
    }
    if (iVar11 == 6) {
      QString::mid(&local_e4,&local_124,0,4);
      iVar11 = QString::toInt(&local_e4,&local_129,0x10);
      if (*local_e4 == 0) {
LAB_00133860:
        QArrayData::deallocate(local_e4,2,4);
      }
      else if (*local_e4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *local_e4;
          bVar1 = (bool)hasExclusiveAccess(local_e4);
        } while (!bVar1);
        *local_e4 = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 + -1 == 0) goto LAB_00133860;
      }
      QString::mid(&local_e0,&local_124,4,0xffffffff);
      piVar3 = local_e0;
      piVar2 = local_124;
      local_e0 = local_124;
      local_124 = piVar3;
      if (*piVar2 == 0) {
LAB_001338b8:
        QArrayData::deallocate(piVar2,2,4);
      }
      else if (*piVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *piVar2;
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 + -1 == 0) goto LAB_001338b8;
      }
      QString::mid(&local_dc,&local_124,0,4);
      iVar9 = QString::toInt(&local_dc,&local_129,0x10);
      if (*local_dc == 0) {
LAB_001338a8:
        QArrayData::deallocate(local_dc,2,4);
      }
      else if (*local_dc != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar12 = *local_dc;
          bVar1 = (bool)hasExclusiveAccess(local_dc);
        } while (!bVar1);
        *local_dc = iVar12 + -1;
        DataMemoryBarrier(0xf);
        if (iVar12 + -1 == 0) goto LAB_001338a8;
      }
      iVar12 = iVar9 >> 0x1f;
      if (iVar11 != 0) {
        if (iVar11 == 1) {
          local_13c = param_1 + 0x4c;
          iVar11 = QEventLoop::isRunning(local_13c);
          if ((iVar11 != 0) && (-1 < *(int *)(*(int *)(param_1 + 0x44) + 8))) {
            local_30 = *(int **)(DAT_00132ff4 + 0x133de0);
            QtPrivate::RefCount::ref();
            QString::QString(auStack_d4,DAT_00132ff8 + 0x133df8);
            LOG::LOG(auStack_68,&local_30,auStack_d4);
            QString::QString(auStack_d0,DAT_00132ffc + 0x133e20);
            QString::arg(auStack_cc,auStack_d0,iVar9,iVar12,0,10,0x20);
            LOG::debug(auStack_68,auStack_cc);
            QString::~QString(auStack_cc);
            QString::~QString(auStack_d0);
            QString::~QString(auStack_64);
            QString::~QString(auStack_68);
            QString::~QString(auStack_d4);
            QString::~QString(&local_30);
            if (iVar9 == 0x7c06) {
              local_30 = *(int **)(DAT_00134830 + 0x134740);
              QtPrivate::RefCount::ref();
              QString::QString(auStack_c8,DAT_00134834 + 0x134758);
              LOG::LOG(auStack_60,&local_30,auStack_c8);
              QString::QString(auStack_c4,DAT_00134838 + 0x134780);
              LOG::info(auStack_60,auStack_c4);
              QString::~QString(auStack_c4);
              QString::~QString(auStack_5c);
              QString::~QString(auStack_60);
              QString::~QString(auStack_c8);
              QString::~QString(&local_30);
            }
            else {
              local_30 = *(int **)(DAT_00133000 + 0x133ea4);
              QtPrivate::RefCount::ref();
              QString::QString(auStack_c0,DAT_00133004 + 0x133ebc);
              LOG::LOG(auStack_58,&local_30,auStack_c0);
              QString::QString(auStack_bc,DAT_00133008 + 0x133ee4);
              LOG::error(auStack_58,auStack_bc);
              QString::~QString(auStack_bc);
              QString::~QString(auStack_54);
              QString::~QString(auStack_58);
              QString::~QString(auStack_c0);
              QString::~QString(&local_30);
              QTimer::stop(*(undefined4 *)(param_1 + 0x44));
            }
            goto LAB_00133d64;
          }
        }
        else if (iVar11 == 0x1f) {
          local_40 = *(int **)(DAT_00132fd0 + 0x13362c);
          if (1 < *local_40 + 1U) {
            DataMemoryBarrier(0xf);
            do {
              bVar1 = (bool)hasExclusiveAccess(local_40);
            } while (!bVar1);
            *local_40 = *local_40 + 1;
            DataMemoryBarrier(0xf);
          }
          local_38 = (int *)QString::fromAscii_helper(DAT_00132fd4 + 0x13366c,0x13);
          LOG::LOG(&local_50,&local_40,&local_38);
          local_30 = (int *)QString::fromAscii_helper(DAT_00132fd8 + 0x13369c,0xd);
          uVar15 = 0;
          QString::arg(&local_b8,&local_30,iVar9,iVar12,0,10,0x20);
          LOG::debug(&local_50,&local_b8);
          if (*local_b8 == 0) {
LAB_00133fc8:
            QArrayData::deallocate(local_b8,2,4);
          }
          else if (*local_b8 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar11 = *local_b8;
              bVar1 = (bool)hasExclusiveAccess(local_b8);
            } while (!bVar1);
            *local_b8 = iVar11 + -1;
            DataMemoryBarrier(0xf);
            if (iVar11 + -1 == 0) goto LAB_00133fc8;
          }
          if (*local_30 == 0) {
LAB_00133fb8:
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
            if (iVar11 + -1 == 0) goto LAB_00133fb8;
          }
          if (*local_4c == 0) {
LAB_00133fa8:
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
            if (iVar11 + -1 == 0) goto LAB_00133fa8;
          }
          if (*local_50 == 0) {
LAB_00133f98:
            QArrayData::deallocate(local_50,2,4);
          }
          else if (*local_50 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar11 = *local_50;
              bVar1 = (bool)hasExclusiveAccess(local_50);
            } while (!bVar1);
            *local_50 = iVar11 + -1;
            DataMemoryBarrier(0xf);
            if (iVar11 + -1 == 0) goto LAB_00133f98;
          }
          if (*local_38 == 0) {
LAB_00133f88:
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
            if (iVar11 + -1 == 0) goto LAB_00133f88;
          }
          if (*local_40 != 0) {
            if (*local_40 == -1) goto LAB_0013246c;
            DataMemoryBarrier(0xf);
            do {
              iVar11 = *local_40 + -1;
              bVar1 = (bool)hasExclusiveAccess(local_40);
            } while (!bVar1);
            *local_40 = iVar11;
            goto LAB_001334a4;
          }
          goto LAB_001334b4;
        }
        goto LAB_0013246c;
      }
      local_13c = param_1 + 0x3c;
      iVar11 = QEventLoop::isRunning(local_13c);
      if ((iVar11 == 0) || (*(int *)(*(int *)(param_1 + 0x34) + 8) < 0)) goto LAB_0013246c;
      local_40 = *(int **)(DAT_00132fdc + 0x13392c);
      if (1 < *local_40 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar1);
        *local_40 = *local_40 + 1;
        DataMemoryBarrier(0xf);
      }
      local_38 = (int *)QString::fromAscii_helper(DAT_00132fe0 + 0x13396c,0x13);
      LOG::LOG(&local_80,&local_40,&local_38);
      local_30 = (int *)QString::fromAscii_helper(DAT_00132fe4 + 0x13399c,0x1f);
      QString::arg(&local_d8,&local_30,iVar9,iVar12,0,10,0x20);
      LOG::debug(&local_80,&local_d8);
      if (*local_d8 == 0) {
LAB_00134238:
        QArrayData::deallocate(local_d8,2,4);
      }
      else if (*local_d8 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar11 = *local_d8;
          bVar1 = (bool)hasExclusiveAccess(local_d8);
        } while (!bVar1);
        *local_d8 = iVar11 + -1;
        DataMemoryBarrier(0xf);
        if (iVar11 + -1 == 0) goto LAB_00134238;
      }
      if (*local_30 == 0) {
LAB_00134228:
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
        if (iVar11 + -1 == 0) goto LAB_00134228;
      }
      if (*local_7c == 0) {
LAB_00134218:
        QArrayData::deallocate(local_7c,2,4);
      }
      else if (*local_7c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar11 = *local_7c;
          bVar1 = (bool)hasExclusiveAccess(local_7c);
        } while (!bVar1);
        *local_7c = iVar11 + -1;
        DataMemoryBarrier(0xf);
        if (iVar11 + -1 == 0) goto LAB_00134218;
      }
      if (*local_80 == 0) {
LAB_00134208:
        QArrayData::deallocate(local_80,2,4);
      }
      else if (*local_80 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar11 = *local_80;
          bVar1 = (bool)hasExclusiveAccess(local_80);
        } while (!bVar1);
        *local_80 = iVar11 + -1;
        DataMemoryBarrier(0xf);
        if (iVar11 + -1 == 0) goto LAB_00134208;
      }
      if (*local_38 == 0) {
LAB_001341f8:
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
        if (iVar11 + -1 == 0) goto LAB_001341f8;
      }
      if (*local_40 == 0) {
LAB_001341e8:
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
        if (iVar11 + -1 == 0) goto LAB_001341e8;
      }
      if (iVar9 == 0) {
        local_40 = *(int **)(DAT_00132fe8 + 0x133b70);
        if (1 < *local_40 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(local_40);
          } while (!bVar1);
          *local_40 = *local_40 + 1;
          DataMemoryBarrier(0xf);
        }
        local_38 = (int *)QString::fromAscii_helper(DAT_00132fec + 0x133bb0,0x13);
        LOG::LOG(&local_78,&local_40,&local_38);
        local_30 = (int *)QString::fromAscii_helper(DAT_00132ff0 + 0x133bd8,0x1b);
        LOG::info(&local_78,&local_30);
        if (*local_30 == 0) {
LAB_00133c28:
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
          if (iVar11 + -1 == 0) goto LAB_00133c28;
        }
        if (*local_74 == 0) {
LAB_00133c74:
          QArrayData::deallocate(local_74,2,4);
        }
        else if (*local_74 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar11 = *local_74;
            bVar1 = (bool)hasExclusiveAccess(local_74);
          } while (!bVar1);
          *local_74 = iVar11 + -1;
          DataMemoryBarrier(0xf);
          if (iVar11 + -1 == 0) goto LAB_00133c74;
        }
        if (*local_78 == 0) {
LAB_00133cc0:
          QArrayData::deallocate(local_78,2,4);
        }
        else if (*local_78 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar11 = *local_78;
            bVar1 = (bool)hasExclusiveAccess(local_78);
          } while (!bVar1);
          *local_78 = iVar11 + -1;
          DataMemoryBarrier(0xf);
          if (iVar11 + -1 == 0) goto LAB_00133cc0;
        }
        if (*local_38 == 0) {
LAB_00133d0c:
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
          if (iVar11 + -1 == 0) goto LAB_00133d0c;
        }
        if (*local_40 == 0) {
LAB_00133d58:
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
          if (iVar11 + -1 == 0) goto LAB_00133d58;
        }
      }
      else {
        local_40 = *(int **)(DAT_0013300c + 0x133fe4);
        if (1 < *local_40 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(local_40);
          } while (!bVar1);
          *local_40 = *local_40 + 1;
          DataMemoryBarrier(0xf);
        }
        local_38 = (int *)QString::fromAscii_helper(DAT_0013481c + 0x134024,0x13);
        LOG::LOG(&local_70,&local_40,&local_38);
        local_30 = (int *)QString::fromAscii_helper(DAT_00134820 + 0x13404c,0x1b);
        LOG::error(&local_70,&local_30);
        if (*local_30 == 0) {
LAB_0013409c:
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
          if (iVar11 + -1 == 0) goto LAB_0013409c;
        }
        if (*local_6c == 0) {
LAB_001340e8:
          QArrayData::deallocate(local_6c,2,4);
        }
        else if (*local_6c != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar11 = *local_6c;
            bVar1 = (bool)hasExclusiveAccess(local_6c);
          } while (!bVar1);
          *local_6c = iVar11 + -1;
          DataMemoryBarrier(0xf);
          if (iVar11 + -1 == 0) goto LAB_001340e8;
        }
        if (*local_70 == 0) {
LAB_00134134:
          QArrayData::deallocate(local_70,2,4);
        }
        else if (*local_70 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar11 = *local_70;
            bVar1 = (bool)hasExclusiveAccess(local_70);
          } while (!bVar1);
          *local_70 = iVar11 + -1;
          DataMemoryBarrier(0xf);
          if (iVar11 + -1 == 0) goto LAB_00134134;
        }
        if (*local_38 == 0) {
LAB_00134180:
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
          if (iVar11 + -1 == 0) goto LAB_00134180;
        }
        if (*local_40 == 0) {
LAB_001341cc:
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
          if (iVar11 + -1 == 0) goto LAB_001341cc;
        }
        QTimer::stop(*(undefined4 *)(param_1 + 0x34));
      }
LAB_00133d64:
      QEventLoop::quit(local_13c);
    }
    else {
      if (iVar11 != 3) goto LAB_0013246c;
      QString::mid(&local_b4,&local_124,0,2);
      iVar11 = QString::toInt(&local_b4,&local_129,0x10);
      if (*local_b4 == 0) {
LAB_00133870:
        QArrayData::deallocate(local_b4,2,4);
      }
      else if (*local_b4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *local_b4;
          bVar1 = (bool)hasExclusiveAccess(local_b4);
        } while (!bVar1);
        *local_b4 = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 + -1 == 0) goto LAB_00133870;
      }
      QString::mid(&local_b0,&local_124,2,0xffffffff);
      piVar3 = local_b0;
      piVar2 = local_124;
      local_b0 = local_124;
      local_124 = piVar3;
      if (*piVar2 == 0) {
LAB_001338e0:
        QArrayData::deallocate(piVar2,2,4);
      }
      else if (*piVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *piVar2;
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 + -1 == 0) goto LAB_001338e0;
      }
      QString::mid(&local_ac,&local_124,0,iVar11 << 1);
      piVar3 = local_ac;
      piVar2 = local_128;
      local_ac = local_128;
      local_128 = piVar3;
      if (*piVar2 == 0) {
LAB_001338cc:
        QArrayData::deallocate(piVar2,2,4);
      }
      else if (*piVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *piVar2;
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 + -1 == 0) goto LAB_001338cc;
      }
      iVar9 = QEventLoop::isRunning(param_1 + 0x5c);
      if ((iVar9 == 0) || (*(int *)(*(int *)(param_1 + 0x54) + 8) < 0)) goto LAB_0013246c;
      local_40 = *(int **)(DAT_00132fac + 0x132ac4);
      if (1 < *local_40 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar1);
        *local_40 = *local_40 + 1;
        DataMemoryBarrier(0xf);
      }
      local_38 = (int *)QString::fromAscii_helper(DAT_00132fb0 + 0x132b04,0x13);
      LOG::LOG(&local_48,&local_40,&local_38);
      local_30 = (int *)QString::fromAscii_helper(DAT_00132fb4 + 0x132b34,0x19);
      uVar6 = CONCAT22(uVar15,0x20);
      QString::arg(&local_a8,&local_30,&local_128,0,uVar6);
      uVar15 = (undefined2)((uint)uVar6 >> 0x10);
      LOG::debug(&local_48,&local_a8);
      if (*local_a8 == 0) {
LAB_00133d94:
        QArrayData::deallocate(local_a8,2,4);
      }
      else if (*local_a8 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *local_a8;
          bVar1 = (bool)hasExclusiveAccess(local_a8);
        } while (!bVar1);
        *local_a8 = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 + -1 == 0) goto LAB_00133d94;
      }
      if (*local_30 == 0) {
LAB_00133d84:
        QArrayData::deallocate(local_30,2,4);
      }
      else if (*local_30 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 + -1 == 0) goto LAB_00133d84;
      }
      if (*local_44 == 0) {
LAB_00133d74:
        QArrayData::deallocate(local_44,2,4);
      }
      else if (*local_44 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *local_44;
          bVar1 = (bool)hasExclusiveAccess(local_44);
        } while (!bVar1);
        *local_44 = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 + -1 == 0) goto LAB_00133d74;
      }
      if (*local_48 == 0) {
LAB_00133f38:
        QArrayData::deallocate(local_48,2,4);
      }
      else if (*local_48 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *local_48;
          bVar1 = (bool)hasExclusiveAccess(local_48);
        } while (!bVar1);
        *local_48 = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 + -1 == 0) goto LAB_00133f38;
      }
      if (*local_38 == 0) {
LAB_00133f28:
        QArrayData::deallocate(local_38,2,4);
      }
      else if (*local_38 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 + -1 == 0) goto LAB_00133f28;
      }
      if (*local_40 == 0) {
LAB_00133f48:
        QArrayData::deallocate(local_40,2,4);
      }
      else if (*local_40 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *local_40;
          bVar1 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar1);
        *local_40 = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 + -1 == 0) goto LAB_00133f48;
      }
      if (iVar11 != 2) goto LAB_0013246c;
      uVar7 = QString::toInt(&local_128,&local_129,0x10);
      if ((local_129 == 0) || ((uVar7 & 0x20) == 0)) {
        local_30 = *(int **)(DAT_00132fb8 + 0x132d2c);
        QtPrivate::RefCount::ref();
        QString::QString(auStack_9c,DAT_00132fbc + 0x132d44);
        LOG::LOG(&local_38,&local_30,auStack_9c);
        QString::QString(auStack_98,DAT_00132fc0 + 0x132d68);
        LOG::error(&local_38,auStack_98);
        QString::~QString(auStack_98);
        QString::~QString(auStack_34);
        QString::~QString(&local_38);
        QString::~QString(auStack_9c);
        QString::~QString(&local_30);
        QTimer::stop(*(undefined4 *)(param_1 + 0x54));
      }
      else {
        local_30 = *(int **)(DAT_00134824 + 0x134384);
        QtPrivate::RefCount::ref();
        QString::QString(auStack_a4,DAT_00134828 + 0x13439c);
        LOG::LOG(&local_40,&local_30,auStack_a4);
        QString::QString(auStack_a0,DAT_0013482c + 0x1343c0);
        LOG::info(&local_40,auStack_a0);
        QString::~QString(auStack_a0);
        QString::~QString(auStack_3c);
        QString::~QString(&local_40);
        QString::~QString(auStack_a4);
        QString::~QString(&local_30);
      }
      QEventLoop::quit(param_1 + 0x5c);
    }
LAB_00132dac:
    if (*local_118 == 0) {
LAB_00133f68:
      QArrayData::deallocate(local_118,2,4);
    }
    else if (*local_118 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar11 = *local_118;
        bVar1 = (bool)hasExclusiveAccess(local_118);
      } while (!bVar1);
      *local_118 = iVar11 + -1;
      DataMemoryBarrier(0xf);
      if (iVar11 + -1 == 0) goto LAB_00133f68;
    }
    if (*local_124 == 0) {
LAB_00133f58:
      QArrayData::deallocate(local_124,2,4);
    }
    else if (*local_124 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar11 = *local_124;
        bVar1 = (bool)hasExclusiveAccess(local_124);
      } while (!bVar1);
      *local_124 = iVar11 + -1;
      DataMemoryBarrier(0xf);
      if (iVar11 + -1 == 0) goto LAB_00133f58;
    }
    if (*local_128 == 0) goto LAB_00132e84;
    if (*local_128 == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar11 = *local_128 + -1;
      bVar1 = (bool)hasExclusiveAccess(local_128);
    } while (!bVar1);
    *local_128 = iVar11;
  }
  DataMemoryBarrier(0xf);
  if (iVar11 != 0) {
    return;
  }
LAB_00132e84:
  QArrayData::deallocate(local_128,2,4);
  return;
}

// 0x0013483c  CO2S8::packageCommand(CO2S8::CmdType) const
undefined4 *
CO2S8::packageCommand(undefined4 *param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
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
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int *local_14;

  *param_1 = *(undefined4 *)(DAT_0013576c + 0x134850 + DAT_00135770);
  QByteArray::append(param_1,0xfe);
  if (param_3 == 0) {
    QByteArray::append(param_1,4);
    QByteArray::QByteArray(&local_90,DAT_00135774 + 0x1349a0,0xffffffff);
    QByteArray::fromHex(&local_8c,&local_90);
    QByteArray::append(param_1,&local_8c);
    if (*local_8c == 0) {
LAB_00134b00:
      QArrayData::deallocate(local_8c,1,4);
      iVar4 = *local_90;
      if (iVar4 != 0) goto LAB_00134a0c;
LAB_00134b1c:
      QArrayData::deallocate(local_90,1,4);
    }
    else {
      if (*local_8c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_8c;
          bVar1 = (bool)hasExclusiveAccess(local_8c);
        } while (!bVar1);
        *local_8c = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00134b00;
      }
      iVar4 = *local_90;
      if (iVar4 == 0) goto LAB_00134b1c;
LAB_00134a0c:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_90;
          bVar1 = (bool)hasExclusiveAccess(local_90);
        } while (!bVar1);
        *local_90 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00134b1c;
      }
    }
    QByteArray::QByteArray(&local_88,DAT_00135778 + 0x134a54,0xffffffff);
    QByteArray::fromHex(&local_84,&local_88);
    QByteArray::append(param_1,&local_84);
    if (*local_84 == 0) {
LAB_00134cb4:
      QArrayData::deallocate(local_84,1,4);
    }
    else if (*local_84 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_84;
        bVar1 = (bool)hasExclusiveAccess(local_84);
      } while (!bVar1);
      *local_84 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00134cb4;
    }
    local_18 = local_88;
    if (*local_88 == 0) {
LAB_00134af0:
      QArrayData::deallocate(local_18,1,4);
    }
    else if (*local_88 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_88;
        bVar1 = (bool)hasExclusiveAccess(local_88);
      } while (!bVar1);
      *local_88 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00134af0;
    }
  }
  else if (param_3 == 1) {
    QByteArray::append(param_1,4);
    QByteArray::QByteArray(&local_80,DAT_00135784 + 0x134ce8,0xffffffff);
    QByteArray::fromHex(&local_7c,&local_80);
    QByteArray::append(param_1,&local_7c);
    if (*local_7c == 0) {
LAB_00134d44:
      QArrayData::deallocate(local_7c,1,4);
    }
    else if (*local_7c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_7c;
        bVar1 = (bool)hasExclusiveAccess(local_7c);
      } while (!bVar1);
      *local_7c = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00134d44;
    }
    if (*local_80 == 0) {
LAB_00134d90:
      QArrayData::deallocate(local_80,1,4);
    }
    else if (*local_80 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_80;
        bVar1 = (bool)hasExclusiveAccess(local_80);
      } while (!bVar1);
      *local_80 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00134d90;
    }
    QByteArray::QByteArray(&local_78,DAT_00135788 + 0x134db4,0xffffffff);
    QByteArray::fromHex(&local_74,&local_78);
    QByteArray::append(param_1,&local_74);
    if (*local_74 == 0) {
LAB_00134e10:
      QArrayData::deallocate(local_74,1,4);
    }
    else if (*local_74 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_74;
        bVar1 = (bool)hasExclusiveAccess(local_74);
      } while (!bVar1);
      *local_74 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00134e10;
    }
    local_18 = local_78;
    if (*local_78 == 0) goto LAB_00134af0;
    if (*local_78 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_78 + -1;
        bVar1 = (bool)hasExclusiveAccess(local_78);
      } while (!bVar1);
      *local_78 = iVar4;
      DataMemoryBarrier(0xf);
joined_r0x00134e54:
      if (iVar4 == 0) goto LAB_00134af0;
    }
  }
  else if (param_3 == 2) {
    QByteArray::append(param_1,4);
    QByteArray::QByteArray(&local_70,DAT_0013578c + 0x134e84,0xffffffff);
    QByteArray::fromHex(&local_6c,&local_70);
    QByteArray::append(param_1,&local_6c);
    if (*local_6c == 0) {
LAB_00134ee0:
      QArrayData::deallocate(local_6c,1,4);
    }
    else if (*local_6c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_6c;
        bVar1 = (bool)hasExclusiveAccess(local_6c);
      } while (!bVar1);
      *local_6c = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00134ee0;
    }
    if (*local_70 == 0) {
LAB_00134f2c:
      QArrayData::deallocate(local_70,1,4);
    }
    else if (*local_70 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_70;
        bVar1 = (bool)hasExclusiveAccess(local_70);
      } while (!bVar1);
      *local_70 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00134f2c;
    }
    QByteArray::QByteArray(&local_68,DAT_00135790 + 0x134f50,0xffffffff);
    QByteArray::fromHex(&local_64,&local_68);
    QByteArray::append(param_1,&local_64);
    if (*local_64 == 0) {
LAB_00134fac:
      QArrayData::deallocate(local_64,1,4);
    }
    else if (*local_64 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_64;
        bVar1 = (bool)hasExclusiveAccess(local_64);
      } while (!bVar1);
      *local_64 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00134fac;
    }
    local_18 = local_68;
    if (*local_68 == 0) goto LAB_00134af0;
    if (*local_68 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_68 + -1;
        bVar1 = (bool)hasExclusiveAccess(local_68);
      } while (!bVar1);
      *local_68 = iVar4;
      DataMemoryBarrier(0xf);
      goto joined_r0x00134e54;
    }
  }
  else if (param_3 == 3) {
    QByteArray::append(param_1,6);
    QByteArray::QByteArray(&local_60,DAT_0013577c + 0x134b50,0xffffffff);
    QByteArray::fromHex(&local_5c,&local_60);
    QByteArray::append(param_1,&local_5c);
    if (*local_5c == 0) {
LAB_00135484:
      QArrayData::deallocate(local_5c,1,4);
    }
    else if (*local_5c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_5c;
        bVar1 = (bool)hasExclusiveAccess(local_5c);
      } while (!bVar1);
      *local_5c = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00135484;
    }
    if (*local_60 == 0) {
LAB_0013563c:
      QArrayData::deallocate(local_60,1,4);
    }
    else if (*local_60 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_60;
        bVar1 = (bool)hasExclusiveAccess(local_60);
      } while (!bVar1);
      *local_60 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0013563c;
    }
    QByteArray::QByteArray(&local_58,DAT_00135780 + 0x134c04,0xffffffff);
    QByteArray::fromHex(&local_54,&local_58);
    QByteArray::append(param_1,&local_54);
    if (*local_54 == 0) {
LAB_0013562c:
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
      if (iVar4 + -1 == 0) goto LAB_0013562c;
    }
    local_18 = local_58;
    if (*local_58 == 0) goto LAB_00134af0;
    if (*local_58 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_58 + -1;
        bVar1 = (bool)hasExclusiveAccess(local_58);
      } while (!bVar1);
      *local_58 = iVar4;
      DataMemoryBarrier(0xf);
      goto joined_r0x00134e54;
    }
  }
  else if (param_3 == 4) {
    QByteArray::append(param_1,6);
    QByteArray::QByteArray(&local_50,DAT_0013579c + 0x1351b8,0xffffffff);
    QByteArray::fromHex(&local_4c,&local_50);
    QByteArray::append(param_1,&local_4c);
    if (*local_4c == 0) {
LAB_00135494:
      QArrayData::deallocate(local_4c,1,4);
    }
    else if (*local_4c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_4c;
        bVar1 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar1);
      *local_4c = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00135494;
    }
    if (*local_50 == 0) {
LAB_0013564c:
      QArrayData::deallocate(local_50,1,4);
    }
    else if (*local_50 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_50;
        bVar1 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar1);
      *local_50 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0013564c;
    }
    QByteArray::QByteArray(&local_48,DAT_001357a0 + 0x13526c,0xffffffff);
    QByteArray::fromHex(&local_44,&local_48);
    QByteArray::append(param_1,&local_44);
    if (*local_44 == 0) {
LAB_0013565c:
      QArrayData::deallocate(local_44,1,4);
    }
    else if (*local_44 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_44;
        bVar1 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar1);
      *local_44 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0013565c;
    }
    local_18 = local_48;
    if (*local_48 == 0) goto LAB_00134af0;
    if (*local_48 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_48 + -1;
        bVar1 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar1);
      *local_48 = iVar4;
      DataMemoryBarrier(0xf);
      goto joined_r0x00134e54;
    }
  }
  else if (param_3 == 5) {
    QByteArray::append(param_1,6);
    QByteArray::QByteArray(&local_40,DAT_001357a4 + 0x135330,0xffffffff);
    QByteArray::fromHex(&local_3c,&local_40);
    QByteArray::append(param_1,&local_3c);
    if (*local_3c == 0) {
LAB_001354a4:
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
      if (iVar4 + -1 == 0) goto LAB_001354a4;
    }
    if (*local_40 == 0) {
LAB_0013566c:
      QArrayData::deallocate(local_40,1,4);
    }
    else if (*local_40 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0013566c;
    }
    QByteArray::QByteArray(&local_38,DAT_001357a8 + 0x1353e4,0xffffffff);
    QByteArray::fromHex(&local_34,&local_38);
    QByteArray::append(param_1,&local_34);
    if (*local_34 == 0) {
LAB_0013567c:
      QArrayData::deallocate(local_34,1,4);
    }
    else if (*local_34 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0013567c;
    }
    local_18 = local_38;
    if (*local_38 == 0) goto LAB_00134af0;
    if (*local_38 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_38 + -1;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar4;
      DataMemoryBarrier(0xf);
      goto joined_r0x00134e54;
    }
  }
  else if (param_3 == 6) {
    QByteArray::append(param_1,6);
    QByteArray::QByteArray(&local_30,DAT_001357ac + 0x1354d8,0xffffffff);
    QByteArray::fromHex(&local_2c,&local_30);
    QByteArray::append(param_1,&local_2c);
    if (*local_2c == 0) {
LAB_0013569c:
      QArrayData::deallocate(local_2c,1,4);
    }
    else if (*local_2c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0013569c;
    }
    if (*local_30 == 0) {
LAB_0013568c:
      QArrayData::deallocate(local_30,1,4);
    }
    else if (*local_30 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0013568c;
    }
    QByteArray::QByteArray(&local_28,DAT_001357b0 + 0x13558c,0xffffffff);
    QByteArray::fromHex(&local_24,&local_28);
    QByteArray::append(param_1,&local_24);
    if (*local_24 == 0) {
LAB_001356ac:
      QArrayData::deallocate(local_24,1,4);
    }
    else if (*local_24 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_24;
        bVar1 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar1);
      *local_24 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001356ac;
    }
    local_18 = local_28;
    if (*local_28 == 0) goto LAB_00134af0;
    if (*local_28 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_28 + -1;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar4;
      DataMemoryBarrier(0xf);
      goto joined_r0x00134e54;
    }
  }
  else if (param_3 == 7) {
    QByteArray::append(param_1,3);
    QByteArray::QByteArray(&local_20,DAT_00135794 + 0x13501c,0xffffffff);
    QByteArray::fromHex(&local_1c,&local_20);
    QByteArray::append(param_1,&local_1c);
    if (*local_1c == 0) {
LAB_00135078:
      QArrayData::deallocate(local_1c,1,4);
    }
    else if (*local_1c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_1c;
        bVar1 = (bool)hasExclusiveAccess(local_1c);
      } while (!bVar1);
      *local_1c = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00135078;
    }
    if (*local_20 == 0) {
LAB_001350c4:
      QArrayData::deallocate(local_20,1,4);
    }
    else if (*local_20 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_20;
        bVar1 = (bool)hasExclusiveAccess(local_20);
      } while (!bVar1);
      *local_20 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001350c4;
    }
    QByteArray::QByteArray(&local_18,DAT_00135798 + 0x1350e8,0xffffffff);
    QByteArray::fromHex(&local_14,&local_18);
    QByteArray::append(param_1,&local_14);
    if (*local_14 == 0) {
LAB_00135144:
      QArrayData::deallocate(local_14,1,4);
    }
    else if (*local_14 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_14;
        bVar1 = (bool)hasExclusiveAccess(local_14);
      } while (!bVar1);
      *local_14 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00135144;
    }
    if (*local_18 == 0) goto LAB_00134af0;
    if (*local_18 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_18 + -1;
        bVar1 = (bool)hasExclusiveAccess(local_18);
      } while (!bVar1);
      *local_18 = iVar4;
      DataMemoryBarrier(0xf);
      goto joined_r0x00134e54;
    }
  }
  else {
    QByteArray::clear();
  }
  local_14 = (int *)*param_1;
  if (local_14[1] == 0) {
    return param_1;
  }
  if (1 < *local_14 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_14);
    } while (!bVar1);
    *local_14 = *local_14 + 1;
    DataMemoryBarrier(0xf);
  }
  uVar2 = CRC16::getCRC16(&local_14);
  if (*local_14 != 0) {
    if (*local_14 == -1) goto LAB_0013494c;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_14;
      bVar1 = (bool)hasExclusiveAccess(local_14);
    } while (!bVar1);
    *local_14 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 != 0) goto LAB_0013494c;
  }
  QArrayData::deallocate(local_14,1,4);
LAB_0013494c:
  QByteArray::append(param_1,uVar2 & 0xff);
  uVar3 = uVar2 + 0xff;
  if (-1 < (int)uVar2) {
    uVar3 = uVar2;
  }
  QByteArray::append(param_1,(uVar3 & 0xffff) >> 8);
  return param_1;
}

// 0x001357b4  CO2S8::sendCommand(CO2S8::CmdType)
int CO2S8::sendCommand(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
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

  CO2S8::packageCommand(&local_50,param_1,param_2);
  iVar2 = QIODevice::isOpen(*(undefined4 *)(param_1 + 0x70));
  if (iVar2 == 0) {
LAB_00135aec:
    iVar4 = *local_50;
  }
  else {
    iVar4 = local_50[1];
    if (iVar4 != 0) {
      if (2 < param_2) {
        local_4c = *(int **)(DAT_00135d88 + 0x135b2c);
        if (1 < *local_4c + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(local_4c);
          } while (!bVar1);
          *local_4c = *local_4c + 1;
          DataMemoryBarrier(0xf);
        }
        local_48 = (int *)QString::fromAscii_helper(DAT_00135d8c + 0x135b80,0xb);
        LOG::LOG(&local_30,&local_4c,&local_48);
        local_44 = (int *)QString::fromAscii_helper(DAT_00135d90 + 0x135ba0,0x10);
        QByteArray::toHex(&local_40,&local_50);
        QByteArray::trimmed_helper(&local_3c,&local_40);
        pcVar3 = (char *)((int)local_3c + local_3c[3]);
        if (pcVar3 == (char *)0x0) {
          iVar4 = 0;
        }
        else {
          iVar4 = 0;
          if (local_3c[1] != 0) {
            if (*(char *)((int)local_3c + local_3c[3]) == '\0') {
              iVar4 = 0;
            }
            else {
              pcVar5 = pcVar3;
              do {
                pcVar5 = pcVar5 + 1;
                iVar4 = (int)pcVar5 - (int)pcVar3;
                if (pcVar5 == pcVar3 + local_3c[1]) break;
              } while (*pcVar5 != '\0');
            }
          }
        }
        local_38 = (int *)QString::fromAscii_helper(pcVar3,iVar4);
        QString::arg(&local_34,&local_44,&local_38,0,0x20);
        LOG::info(&local_30,&local_34);
        if (*local_34 == 0) {
LAB_00135cf4:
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
          if (iVar4 + -1 == 0) goto LAB_00135cf4;
        }
        if (*local_38 == 0) {
LAB_00135c18:
          QArrayData::deallocate(local_38,2,4);
          iVar4 = *local_3c;
          if (iVar4 != 0) goto LAB_0013591c;
LAB_00135c34:
          QArrayData::deallocate(local_3c,1,4);
          iVar4 = *local_40;
          if (iVar4 == 0) goto LAB_00135c50;
LAB_0013595c:
          if (iVar4 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar4 = *local_40;
              bVar1 = (bool)hasExclusiveAccess(local_40);
            } while (!bVar1);
            *local_40 = iVar4 + -1;
            DataMemoryBarrier(0xf);
            if (iVar4 + -1 == 0) goto LAB_00135c50;
          }
          iVar4 = *local_44;
          if (iVar4 != 0) goto LAB_0013599c;
LAB_00135c6c:
          QArrayData::deallocate(local_44,2,4);
          iVar4 = *local_2c;
          if (iVar4 == 0) goto LAB_00135c88;
LAB_001359dc:
          if (iVar4 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar4 = *local_2c;
              bVar1 = (bool)hasExclusiveAccess(local_2c);
            } while (!bVar1);
            *local_2c = iVar4 + -1;
            DataMemoryBarrier(0xf);
            if (iVar4 + -1 == 0) goto LAB_00135c88;
          }
          iVar4 = *local_30;
          if (iVar4 != 0) goto LAB_00135a1c;
LAB_00135ca4:
          QArrayData::deallocate(local_30,2,4);
          iVar4 = *local_48;
          if (iVar4 == 0) goto LAB_00135cc0;
LAB_00135a5c:
          if (iVar4 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar4 = *local_48;
              bVar1 = (bool)hasExclusiveAccess(local_48);
            } while (!bVar1);
            *local_48 = iVar4 + -1;
            DataMemoryBarrier(0xf);
            if (iVar4 + -1 == 0) goto LAB_00135cc0;
          }
          iVar4 = *local_4c;
        }
        else {
          if (*local_38 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar4 = *local_38;
              bVar1 = (bool)hasExclusiveAccess(local_38);
            } while (!bVar1);
            *local_38 = iVar4 + -1;
            DataMemoryBarrier(0xf);
            if (iVar4 + -1 == 0) goto LAB_00135c18;
          }
          iVar4 = *local_3c;
          if (iVar4 == 0) goto LAB_00135c34;
LAB_0013591c:
          if (iVar4 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar4 = *local_3c;
              bVar1 = (bool)hasExclusiveAccess(local_3c);
            } while (!bVar1);
            *local_3c = iVar4 + -1;
            DataMemoryBarrier(0xf);
            if (iVar4 + -1 == 0) goto LAB_00135c34;
          }
          iVar4 = *local_40;
          if (iVar4 != 0) goto LAB_0013595c;
LAB_00135c50:
          QArrayData::deallocate(local_40,1,4);
          iVar4 = *local_44;
          if (iVar4 == 0) goto LAB_00135c6c;
LAB_0013599c:
          if (iVar4 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar4 = *local_44;
              bVar1 = (bool)hasExclusiveAccess(local_44);
            } while (!bVar1);
            *local_44 = iVar4 + -1;
            DataMemoryBarrier(0xf);
            if (iVar4 + -1 == 0) goto LAB_00135c6c;
          }
          iVar4 = *local_2c;
          if (iVar4 != 0) goto LAB_001359dc;
LAB_00135c88:
          QArrayData::deallocate(local_2c,2,4);
          iVar4 = *local_30;
          if (iVar4 == 0) goto LAB_00135ca4;
LAB_00135a1c:
          if (iVar4 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar4 = *local_30;
              bVar1 = (bool)hasExclusiveAccess(local_30);
            } while (!bVar1);
            *local_30 = iVar4 + -1;
            DataMemoryBarrier(0xf);
            if (iVar4 + -1 == 0) goto LAB_00135ca4;
          }
          iVar4 = *local_48;
          if (iVar4 != 0) goto LAB_00135a5c;
LAB_00135cc0:
          QArrayData::deallocate(local_48,2,4);
          iVar4 = *local_4c;
        }
        if (iVar4 == 0) {
LAB_00135cdc:
          QArrayData::deallocate(local_4c,2,4);
          iVar4 = local_50[1];
        }
        else {
          if (iVar4 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar4 = *local_4c;
              bVar1 = (bool)hasExclusiveAccess(local_4c);
            } while (!bVar1);
            *local_4c = iVar4 + -1;
            DataMemoryBarrier(0xf);
            if (iVar4 + -1 == 0) goto LAB_00135cdc;
          }
          iVar4 = local_50[1];
        }
      }
      QIODevice::write
                (*(undefined4 *)(param_1 + 0x70),(int)local_50 + local_50[3],iVar4,iVar4 >> 0x1f);
      goto LAB_00135aec;
    }
    iVar4 = *local_50;
    iVar2 = 0;
  }
  if (iVar4 == 0) {
LAB_00135afc:
    QArrayData::deallocate(local_50,1,4);
    return iVar2;
  }
  if (iVar4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_50;
      bVar1 = (bool)hasExclusiveAccess(local_50);
    } while (!bVar1);
    *local_50 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_00135afc;
  }
  return iVar2;
}

// 0x00135d94  CO2S8::refreshValue()
void CO2S8::refreshValue(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  iVar1 = CO2S8::sendCommand(param_1,2);
  if (iVar1 != 0) {
    QTimer::start(*(undefined4 *)(param_1 + 0x14));
    QEventLoop::exec(param_1 + 0x1c,0);
    if (-1 < *(int *)(*(int *)(param_1 + 0x14) + 8)) {
      if (*(float *)(param_1 + 0x10) != DAT_00135e2c) {
        *(undefined4 *)(param_1 + 0x6c) = 0;
        QTimer::stop();
        QTimer::start(*(undefined4 *)(param_1 + 8),extraout_r1,extraout_r2,param_4);
        return;
      }
    }
  }
  QTimer::start(*(undefined4 *)(param_1 + 8));
  iVar1 = *(int *)(param_1 + 0x6c);
  *(int *)(param_1 + 0x6c) = iVar1 + 1;
  if (iVar1 < 6) {
    return;
  }
  *(undefined4 *)(param_1 + 0x10) = 0x47c34f80;
  return;
}

// 0x00135e30  CO2S8::retrySend()
void CO2S8::retrySend(int param_1)

{
  bool bVar1;
  int iVar2;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;

  iVar2 = *(int *)(param_1 + 0x68);
  *(int *)(param_1 + 0x68) = iVar2 + 1;
  if (2 < iVar2) {
    *(undefined4 *)(param_1 + 0x68) = 0;
    return;
  }
  local_38 = *(int **)(DAT_00136190 + 0x135e60);
  if (1 < *local_38 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = *local_38 + 1;
    DataMemoryBarrier(0xf);
  }
  local_34 = (int *)QString::fromAscii_helper(DAT_00136194 + 0x135ec8,9);
  LOG::LOG(&local_28,&local_38,&local_34);
  local_30 = (int *)QString::fromAscii_helper(DAT_00136198 + 0x135ed4,0x1a);
  QString::arg
            (&local_2c,&local_30,*(int *)(param_1 + 0x68),*(int *)(param_1 + 0x68) >> 0x1f,0,10,0x20
            );
  LOG::debug(&local_28,&local_2c);
  if (*local_2c == 0) {
LAB_001360ac:
    QArrayData::deallocate(local_2c,2,4);
    iVar2 = *local_30;
    if (iVar2 != 0) goto LAB_00135f68;
LAB_001360c8:
    QArrayData::deallocate(local_30,2,4);
    iVar2 = *local_24;
    if (iVar2 == 0) goto LAB_001360e4;
LAB_00135fa8:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_24;
        bVar1 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar1);
      *local_24 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001360e4;
    }
    iVar2 = *local_28;
    if (iVar2 != 0) goto LAB_00135fe8;
LAB_00136100:
    QArrayData::deallocate(local_28,2,4);
    iVar2 = *local_34;
    if (iVar2 == 0) goto LAB_0013611c;
LAB_00136028:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0013611c;
    }
    iVar2 = *local_38;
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
      if (iVar2 + -1 == 0) goto LAB_001360ac;
    }
    iVar2 = *local_30;
    if (iVar2 == 0) goto LAB_001360c8;
LAB_00135f68:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001360c8;
    }
    iVar2 = *local_24;
    if (iVar2 != 0) goto LAB_00135fa8;
LAB_001360e4:
    QArrayData::deallocate(local_24,2,4);
    iVar2 = *local_28;
    if (iVar2 == 0) goto LAB_00136100;
LAB_00135fe8:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_28;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00136100;
    }
    iVar2 = *local_34;
    if (iVar2 != 0) goto LAB_00136028;
LAB_0013611c:
    QArrayData::deallocate(local_34,2,4);
    iVar2 = *local_38;
  }
  if (iVar2 != 0) {
    if (iVar2 == -1) goto LAB_00136098;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_38;
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_00136098;
  }
  QArrayData::deallocate(local_38,2,4);
LAB_00136098:
  CO2S8::sendCommand(param_1,*(undefined4 *)(param_1 + 0x88));
  return;
}

// 0x0013619c  CO2S8::openPort()
int CO2S8::openPort(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;

  local_2c = *(int **)(DAT_001368cc + 0x1361b0);
  if (1 < *local_2c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = *local_2c + 1;
    DataMemoryBarrier(0xf);
  }
  local_28 = (int *)QString::fromAscii_helper(DAT_001368d0 + 0x13622c,8);
  LOG::LOG(&local_20,&local_2c,&local_28);
  local_24 = (int *)QString::fromAscii_helper(DAT_001368d4 + 0x136228,0xc);
  LOG::debug(&local_20,&local_24);
  if (*local_24 == 0) {
LAB_00136798:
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
    if (iVar2 + -1 == 0) goto LAB_00136798;
  }
  if (*local_1c == 0) {
LAB_00136788:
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
    if (iVar2 + -1 == 0) goto LAB_00136788;
  }
  if (*local_20 == 0) {
LAB_00136740:
    QArrayData::deallocate(local_20,2,4);
    iVar2 = *local_28;
    if (iVar2 != 0) goto LAB_0013630c;
LAB_0013675c:
    QArrayData::deallocate(local_28,2,4);
    iVar2 = *local_2c;
    if (iVar2 == 0) goto LAB_00136778;
LAB_0013634c:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00136778;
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
      if (iVar2 + -1 == 0) goto LAB_00136740;
    }
    iVar2 = *local_28;
    if (iVar2 == 0) goto LAB_0013675c;
LAB_0013630c:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_28;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0013675c;
    }
    iVar2 = *local_2c;
    if (iVar2 != 0) goto LAB_0013634c;
LAB_00136778:
    QArrayData::deallocate(local_2c,2,4);
  }
  (**(code **)(**(int **)(param_1 + 0x70) + 0x38))();
  iVar2 = (**(code **)(**(int **)(param_1 + 0x70) + 0x34))(*(int **)(param_1 + 0x70),3);
  if (iVar2 == 0) {
    local_2c = *(int **)(DAT_001368e4 + 0x136580);
    if (1 < *local_2c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = *local_2c + 1;
      DataMemoryBarrier(0xf);
    }
    local_28 = (int *)QString::fromAscii_helper(DAT_001368e8 + 0x1365f4,8);
    LOG::LOG(&local_20,&local_2c,&local_28);
    local_24 = (int *)QString::fromAscii_helper(DAT_001368ec + 0x1365e4,0x12);
    LOG::error(&local_20,&local_24);
    if (*local_24 == 0) {
LAB_001367a8:
      QArrayData::deallocate(local_24,2,4);
      iVar3 = *local_1c;
      if (iVar3 != 0) goto LAB_00136644;
LAB_001367c4:
      QArrayData::deallocate(local_1c,2,4);
      iVar3 = *local_20;
      if (iVar3 == 0) goto LAB_001367e0;
LAB_00136684:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_20;
          bVar1 = (bool)hasExclusiveAccess(local_20);
        } while (!bVar1);
        *local_20 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001367e0;
      }
      iVar3 = *local_28;
      if (iVar3 != 0) goto LAB_001366c4;
LAB_001367fc:
      QArrayData::deallocate(local_28,2,4);
    }
    else {
      if (*local_24 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_24;
          bVar1 = (bool)hasExclusiveAccess(local_24);
        } while (!bVar1);
        *local_24 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001367a8;
      }
      iVar3 = *local_1c;
      if (iVar3 == 0) goto LAB_001367c4;
LAB_00136644:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_1c;
          bVar1 = (bool)hasExclusiveAccess(local_1c);
        } while (!bVar1);
        *local_1c = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001367c4;
      }
      iVar3 = *local_20;
      if (iVar3 != 0) goto LAB_00136684;
LAB_001367e0:
      QArrayData::deallocate(local_20,2,4);
      iVar3 = *local_28;
      if (iVar3 == 0) goto LAB_001367fc;
LAB_001366c4:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_28;
          bVar1 = (bool)hasExclusiveAccess(local_28);
        } while (!bVar1);
        *local_28 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001367fc;
      }
    }
    if (*local_2c == 0) goto LAB_00136728;
    if (*local_2c == -1) {
      return 0;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_2c + -1;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar3;
  }
  else {
    local_2c = *(int **)(DAT_001368d8 + 0x1363b4);
    if (1 < *local_2c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = *local_2c + 1;
      DataMemoryBarrier(0xf);
    }
    local_28 = (int *)QString::fromAscii_helper(DAT_001368dc + 0x136428,8);
    LOG::LOG(&local_20,&local_2c,&local_28);
    local_24 = (int *)QString::fromAscii_helper(DAT_001368e0 + 0x136418,0x12);
    LOG::debug(&local_20,&local_24);
    if (*local_24 == 0) {
LAB_0013680c:
      QArrayData::deallocate(local_24,2,4);
      iVar3 = *local_1c;
      if (iVar3 != 0) goto LAB_00136478;
LAB_00136828:
      QArrayData::deallocate(local_1c,2,4);
      iVar3 = *local_20;
      if (iVar3 == 0) goto LAB_00136844;
LAB_001364b8:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_20;
          bVar1 = (bool)hasExclusiveAccess(local_20);
        } while (!bVar1);
        *local_20 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00136844;
      }
      iVar3 = *local_28;
      if (iVar3 != 0) goto LAB_001364f8;
LAB_00136860:
      QArrayData::deallocate(local_28,2,4);
    }
    else {
      if (*local_24 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_24;
          bVar1 = (bool)hasExclusiveAccess(local_24);
        } while (!bVar1);
        *local_24 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0013680c;
      }
      iVar3 = *local_1c;
      if (iVar3 == 0) goto LAB_00136828;
LAB_00136478:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_1c;
          bVar1 = (bool)hasExclusiveAccess(local_1c);
        } while (!bVar1);
        *local_1c = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00136828;
      }
      iVar3 = *local_20;
      if (iVar3 != 0) goto LAB_001364b8;
LAB_00136844:
      QArrayData::deallocate(local_20,2,4);
      iVar3 = *local_28;
      if (iVar3 == 0) goto LAB_00136860;
LAB_001364f8:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_28;
          bVar1 = (bool)hasExclusiveAccess(local_28);
        } while (!bVar1);
        *local_28 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00136860;
      }
    }
    if (*local_2c == 0) goto LAB_00136728;
    if (*local_2c == -1) {
      return iVar2;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_2c + -1;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar3;
  }
  DataMemoryBarrier(0xf);
  if (iVar3 != 0) {
    return iVar2;
  }
LAB_00136728:
  QArrayData::deallocate(local_2c,2,4);
  return iVar2;
}

// 0x001368f0  CO2S8::closePort()
undefined4 CO2S8::closePort(int param_1)

{
  bool bVar1;
  int iVar2;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;

  local_2c = *(int **)(DAT_00136b78 + 0x136904);
  if (1 < *local_2c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = *local_2c + 1;
    DataMemoryBarrier(0xf);
  }
  local_28 = (int *)QString::fromAscii_helper(DAT_00136b7c + 0x136990,9);
  LOG::LOG(&local_20,&local_2c,&local_28);
  local_24 = (int *)QString::fromAscii_helper(DAT_00136b80 + 0x13697c,0xc);
  LOG::debug(&local_20,&local_24);
  if (*local_24 == 0) {
LAB_00136b2c:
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
    if (iVar2 + -1 == 0) goto LAB_00136b2c;
  }
  if (*local_1c == 0) {
LAB_00136b1c:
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
    if (iVar2 + -1 == 0) goto LAB_00136b1c;
  }
  if (*local_20 == 0) {
LAB_00136b0c:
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
    if (iVar2 + -1 == 0) goto LAB_00136b0c;
  }
  if (*local_28 == 0) {
LAB_00136afc:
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
    if (iVar2 + -1 == 0) goto LAB_00136afc;
  }
  if (*local_2c != 0) {
    if (*local_2c == -1) goto LAB_00136ad0;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_2c;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_00136ad0;
  }
  QArrayData::deallocate(local_2c,2,4);
LAB_00136ad0:
  (**(code **)(**(int **)(param_1 + 0x70) + 0x38))();
  return 1;
}

// 0x00136b84  CO2S8::isAvailable()
int CO2S8::isAvailable(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = (**(code **)(*param_1 + 0x44))();
  if ((iVar1 == 0) || (iVar1 = CO2S8::openPort(param_1), iVar1 == 0)) goto LAB_00136ba0;
  if (*(code **)(*param_1 + 0x5c) == (code *)(DAT_00136cb4 + 0x136be8)) {
    iVar2 = CO2S8::sendCommand(param_1,2);
    if (iVar2 != 0) {
      QTimer::start(param_1[5]);
      QEventLoop::exec(param_1 + 7,0);
      if ((-1 < *(int *)(param_1[5] + 8)) && ((float)param_1[4] != DAT_00136cb0)) {
        param_1[0x1b] = 0;
        QTimer::stop();
        QTimer::start(param_1[2]);
        goto LAB_00136c4c;
      }
    }
    QTimer::start(param_1[2]);
    iVar2 = param_1[0x1b];
    param_1[0x1b] = iVar2 + 1;
    if (5 < iVar2) {
      param_1[4] = 0x47c34f80;
    }
  }
  else {
    (**(code **)(*param_1 + 0x5c))(param_1);
  }
LAB_00136c4c:
  QTimer::start(param_1[9]);
  QEventLoop::exec(param_1 + 0xb,0);
  if (-1 < *(int *)(param_1[9] + 8)) {
    QTimer::stop();
    return iVar1;
  }
LAB_00136ba0:
  CO2S8::closePort(param_1);
  (**(code **)(*param_1 + 0x48))(param_1);
  return 0;
}

// 0x00136cb8  CO2S8::startWork()
int CO2S8::startWork(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  code *pcVar3;

  iVar1 = (**(code **)(*param_1 + 0x44))();
  if ((iVar1 == 0) || (iVar1 = CO2S8::openPort(param_1), iVar1 == 0)) {
    iVar1 = 0;
    CO2S8::closePort(param_1);
    (**(code **)(*param_1 + 0x48))(param_1);
  }
  else {
    pcVar3 = *(code **)(*param_1 + 0x5c);
    if (pcVar3 == (code *)(DAT_00136dc8 + 0x136d1c)) {
      iVar2 = CO2S8::sendCommand
                        (param_1,2,pcVar3,(code *)(DAT_00136dc8 + 0x136d1c),param_4);
      if (iVar2 != 0) {
        QTimer::start(param_1[5]);
        QEventLoop::exec(param_1 + 7,0);
        if ((-1 < *(int *)(param_1[5] + 8)) && ((float)param_1[4] != DAT_00136dc4)) {
          param_1[0x1b] = 0;
          QTimer::stop();
          QTimer::start(param_1[2]);
          return iVar2;
        }
      }
      QTimer::start(param_1[2]);
      iVar2 = param_1[0x1b];
      param_1[0x1b] = iVar2 + 1;
      if (5 < iVar2) {
        param_1[4] = 0x47c34f80;
        return iVar1;
      }
    }
    else {
      (*pcVar3)(param_1);
    }
  }
  return iVar1;
}

// 0x00136dcc  CO2S8::serialError(QSerialPort::SerialPortError)
void CO2S8::serialError(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;

  local_38 = *(int **)(DAT_0013731c + 0x136de0);
  if (1 < *local_38 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = *local_38 + 1;
    DataMemoryBarrier(0xf);
  }
  local_34 = (int *)QString::fromAscii_helper(DAT_00137320 + 0x136e7c,0xb);
  LOG::LOG(&local_28,&local_38,&local_34);
  local_30 = (int *)QString::fromAscii_helper(DAT_00137324 + 0x136e58,0x10);
  QString::arg(&local_2c,&local_30,param_2,param_2 >> 0x1f,0,10,0x20);
  LOG::error(&local_28,&local_2c);
  if (*local_2c == 0) {
LAB_0013724c:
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
    if (iVar2 + -1 == 0) goto LAB_0013724c;
  }
  if (*local_30 == 0) {
LAB_0013723c:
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
    if (iVar2 + -1 == 0) goto LAB_0013723c;
  }
  if (*local_24 == 0) {
LAB_0013722c:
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
    if (iVar2 + -1 == 0) goto LAB_0013722c;
  }
  if (*local_28 == 0) {
LAB_0013721c:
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
    if (iVar2 + -1 == 0) goto LAB_0013721c;
  }
  if (*local_34 == 0) {
LAB_0013720c:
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
    if (iVar2 + -1 == 0) goto LAB_0013720c;
  }
  if (*local_38 == 0) {
LAB_00137028:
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
    if (iVar2 + -1 == 0) goto LAB_00137028;
  }
  if (param_2 != 9) {
    return;
  }
  local_34 = *(int **)(DAT_00137328 + 0x137048);
  if (1 < *local_34 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = *local_34 + 1;
    DataMemoryBarrier(0xf);
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_0013732c + 0x1370dc,0xb);
  LOG::LOG(&local_28,&local_34,&local_30);
  local_2c = (int *)QString::fromAscii_helper(DAT_00137330 + 0x1370ac,0x21);
  LOG::debug(&local_28,&local_2c);
  if (*local_2c == 0) {
LAB_0013728c:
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
    if (iVar2 + -1 == 0) goto LAB_0013728c;
  }
  if (*local_24 == 0) {
LAB_0013727c:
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
    if (iVar2 + -1 == 0) goto LAB_0013727c;
  }
  if (*local_28 == 0) {
LAB_0013726c:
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
    if (iVar2 + -1 == 0) goto LAB_0013726c;
  }
  if (*local_30 != 0) {
    if (*local_30 == -1) goto LAB_001371bc;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_30;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_001371bc;
  }
  QArrayData::deallocate(local_30,2,4);
LAB_001371bc:
  if (*local_34 != 0) {
    if (*local_34 == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_34;
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) {
      return;
    }
  }
  QArrayData::deallocate(local_34,2,4);
  return;
}

// 0x00137334  CO2S8::reciveData()
void CO2S8::reciveData(int param_1)

{
  bool bVar1;
  int iVar2;
  int *local_14 [2];

  if (*(int *)(*(int *)(param_1 + 100) + 4) == 0) {
    QTimer::start(*(undefined4 *)(param_1 + 0x78));
  }
  QIODevice::readAll(local_14,*(undefined4 *)(param_1 + 0x70));
  QByteArray::append(param_1 + 100,local_14);
  if (*local_14[0] == 0) {
LAB_001373b4:
    QArrayData::deallocate(local_14[0],1,4);
    return;
  }
  if (*local_14[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_14[0];
      bVar1 = (bool)hasExclusiveAccess(local_14[0]);
    } while (!bVar1);
    *local_14[0] = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001373b4;
  }
  return;
}

// 0x001373e0  CO2S8::CO2S8(QObject*)
int * CO2S8::CO2S8(int *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 auStack_bc [4];
  undefined1 auStack_b8 [4];
  undefined1 auStack_b4 [4];
  undefined1 auStack_b0 [4];
  undefined1 auStack_ac [4];
  undefined1 auStack_a8 [4];
  undefined1 auStack_a4 [4];
  undefined1 auStack_a0 [4];
  int *local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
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

  iVar6 = DAT_001381e4;
  CO2API::CO2API();
  iVar6 = iVar6 + 0x1373fc;
  iVar4 = *(int *)(iVar6 + DAT_001381e8);
  param_1[5] = 0;
  param_1[6] = 0;
  *param_1 = iVar4 + 8;
  QEventLoop::QEventLoop(param_1 + 7);
  param_1[9] = 0;
  param_1[10] = 0;
  QEventLoop::QEventLoop(param_1 + 0xb,0);
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  QEventLoop::QEventLoop(param_1 + 0xf,0);
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  QEventLoop::QEventLoop(param_1 + 0x13,0);
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  QEventLoop::QEventLoop(param_1 + 0x17,0);
  param_1[0x19] = *(int *)(iVar6 + DAT_001381ec);
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  iVar2 = operator new(0x18);
  QTimer::QTimer(iVar2,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_001381f0;
  puVar3[3] = iVar2;
  uVar9 = *(undefined4 *)(iVar6 + iVar4);
  puVar3[2] = uVar9;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar2,1);
  piVar10 = (int *)param_1[0x1f];
  param_1[0x1e] = iVar2;
  param_1[0x1f] = (int)puVar3;
  if (piVar10 != (int *)0x0) {
    piVar5 = piVar10 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar10[2])(piVar10);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar10;
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar10);
    }
    iVar2 = param_1[0x1e];
  }
  *(byte *)(iVar2 + 0x14) = *(byte *)(iVar2 + 0x14) | 1;
  QTimer::setInterval(param_1[0x1e],0x96);
  uVar7 = *(undefined4 *)(iVar6 + DAT_001381f4);
  local_94 = 0;
  local_90 = *(undefined4 *)(iVar6 + DAT_001381f8);
  iVar2 = param_1[0x1e];
  local_8c = 0;
  local_98 = uVar7;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_001381fc;
  *puVar3 = 1;
  uVar12 = *(undefined4 *)(iVar6 + iVar4);
  puVar3[3] = local_8c;
  puVar3[2] = local_90;
  puVar3[1] = uVar12;
  uVar8 = *(undefined4 *)(iVar6 + DAT_00138200);
  QObject::connectImpl
            (auStack_bc,iVar2,&local_98,param_1,&local_90,puVar3,0,0,uVar8);
  QMetaObject::Connection::~Connection(auStack_bc);
  iVar4 = operator new(0x18);
  QTimer::QTimer(iVar4,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = iVar4;
  puVar3[2] = uVar9;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar4,1);
  piVar10 = (int *)param_1[0x21];
  param_1[0x20] = iVar4;
  param_1[0x21] = (int)puVar3;
  if (piVar10 != (int *)0x0) {
    piVar5 = piVar10 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar10[2])(piVar10);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar10;
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar10);
    }
    iVar4 = param_1[0x20];
  }
  *(byte *)(iVar4 + 0x14) = *(byte *)(iVar4 + 0x14) | 1;
  QTimer::setInterval(param_1[0x20],2000);
  local_84 = 0;
  local_80 = *(undefined4 *)(iVar6 + DAT_00138204);
  iVar4 = param_1[0x20];
  local_7c = 0;
  local_88 = uVar7;
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[2] = local_80;
  puVar3[3] = local_7c;
  *puVar3 = 1;
  puVar3[1] = uVar12;
  QObject::connectImpl
            (auStack_b8,iVar4,&local_88,param_1,&local_80,puVar3,0,0,uVar8);
  QMetaObject::Connection::~Connection(auStack_b8);
  iVar4 = operator new(0x18);
  QTimer::QTimer(iVar4,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = iVar4;
  puVar3[2] = uVar9;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar4,1);
  piVar10 = (int *)param_1[10];
  param_1[9] = iVar4;
  param_1[10] = (int)puVar3;
  if (piVar10 != (int *)0x0) {
    piVar5 = piVar10 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar10[2])(piVar10);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar10;
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar10);
      iVar4 = param_1[9];
    }
    else {
      iVar4 = param_1[9];
    }
  }
  QTimer::setInterval(iVar4,6000);
  iVar4 = DAT_00138208;
  local_74 = 0;
  *(byte *)(param_1[9] + 0x14) = *(byte *)(param_1[9] + 0x14) | 1;
  uVar12 = *(undefined4 *)(iVar6 + iVar4);
  iVar2 = param_1[9];
  local_6c = 0;
  local_78 = uVar7;
  local_70 = uVar12;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_0013820c;
  *puVar3 = 1;
  uVar11 = *(undefined4 *)(iVar6 + iVar4);
  puVar3[3] = local_6c;
  puVar3[1] = uVar11;
  puVar3[2] = local_70;
  QObject::connectImpl
            (auStack_b4,iVar2,&local_78,param_1 + 0xb,&local_70,puVar3,0,0,uVar8);
  QMetaObject::Connection::~Connection(auStack_b4);
  iVar4 = operator new(0x18);
  QTimer::QTimer(iVar4,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = iVar4;
  puVar3[2] = uVar9;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar4,1);
  piVar10 = (int *)param_1[6];
  param_1[5] = iVar4;
  param_1[6] = (int)puVar3;
  if (piVar10 != (int *)0x0) {
    piVar5 = piVar10 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar10[2])(piVar10);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar10;
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar10);
      iVar4 = param_1[5];
    }
    else {
      iVar4 = param_1[5];
    }
  }
  QTimer::setInterval(iVar4,2000);
  *(byte *)(param_1[5] + 0x14) = *(byte *)(param_1[5] + 0x14) | 1;
  local_64 = 0;
  local_5c = 0;
  iVar4 = param_1[5];
  local_68 = uVar7;
  local_60 = uVar12;
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[2] = local_60;
  puVar3[3] = local_5c;
  *puVar3 = 1;
  puVar3[1] = uVar11;
  QObject::connectImpl
            (auStack_b0,iVar4,&local_68,param_1 + 7,&local_60,puVar3,0,0,uVar8);
  QMetaObject::Connection::~Connection(auStack_b0);
  iVar4 = operator new(0x18);
  QTimer::QTimer(iVar4,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = iVar4;
  puVar3[2] = uVar9;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar4,1);
  piVar10 = (int *)param_1[0xe];
  param_1[0xd] = iVar4;
  param_1[0xe] = (int)puVar3;
  if (piVar10 != (int *)0x0) {
    piVar5 = piVar10 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar10[2])(piVar10);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar10;
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar10);
      iVar4 = param_1[0xd];
    }
    else {
      iVar4 = param_1[0xd];
    }
  }
  QTimer::setInterval(iVar4,6000);
  *(byte *)(param_1[0xd] + 0x14) = *(byte *)(param_1[0xd] + 0x14) | 1;
  local_54 = 0;
  local_4c = 0;
  iVar4 = param_1[0xd];
  local_58 = uVar7;
  local_50 = uVar12;
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[2] = local_50;
  puVar3[3] = local_4c;
  *puVar3 = 1;
  puVar3[1] = uVar11;
  QObject::connectImpl
            (auStack_ac,iVar4,&local_58,param_1 + 0xf,&local_50,puVar3,0,0,uVar8);
  QMetaObject::Connection::~Connection(auStack_ac);
  iVar4 = operator new(0x18);
  QTimer::QTimer(iVar4,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = iVar4;
  puVar3[2] = uVar9;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar4,1);
  piVar10 = (int *)param_1[0x12];
  param_1[0x11] = iVar4;
  param_1[0x12] = (int)puVar3;
  if (piVar10 != (int *)0x0) {
    piVar5 = piVar10 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar10[2])(piVar10);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar10;
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar10);
      iVar4 = param_1[0x11];
    }
    else {
      iVar4 = param_1[0x11];
    }
  }
  QTimer::setInterval(iVar4,6000);
  *(byte *)(param_1[0x11] + 0x14) = *(byte *)(param_1[0x11] + 0x14) | 1;
  local_44 = 0;
  local_3c = 0;
  iVar4 = param_1[0x11];
  local_48 = uVar7;
  local_40 = uVar12;
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[2] = local_40;
  puVar3[3] = local_3c;
  *puVar3 = 1;
  puVar3[1] = uVar11;
  QObject::connectImpl
            (auStack_a8,iVar4,&local_48,param_1 + 0x13,&local_40,puVar3,0,0,uVar8);
  QMetaObject::Connection::~Connection(auStack_a8);
  iVar4 = operator new(0x18);
  QTimer::QTimer(iVar4,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = iVar4;
  puVar3[2] = uVar9;
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar4,1);
  piVar10 = (int *)param_1[0x16];
  param_1[0x15] = iVar4;
  param_1[0x16] = (int)puVar3;
  if (piVar10 != (int *)0x0) {
    piVar5 = piVar10 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar10[2])(piVar10);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar10;
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar10);
      iVar4 = param_1[0x15];
    }
    else {
      iVar4 = param_1[0x15];
    }
  }
  QTimer::setInterval(iVar4,6000);
  *(byte *)(param_1[0x15] + 0x14) = *(byte *)(param_1[0x15] + 0x14) | 1;
  local_34 = 0;
  local_2c = 0;
  iVar4 = param_1[0x15];
  local_38 = uVar7;
  local_30 = uVar12;
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[2] = local_30;
  puVar3[3] = local_2c;
  *puVar3 = 1;
  puVar3[1] = uVar11;
  QObject::connectImpl
            (auStack_a4,iVar4,&local_38,param_1 + 0x17,&local_30,puVar3,0,0,uVar8);
  QMetaObject::Connection::~Connection(auStack_a4);
  iVar2 = operator new(0xc);
  QSerialPort::QSerialPort(iVar2,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_00138210;
  puVar3[3] = iVar2;
  puVar3[2] = *(undefined4 *)(iVar6 + iVar4);
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar2,1);
  piVar10 = (int *)param_1[0x1d];
  param_1[0x1c] = iVar2;
  param_1[0x1d] = (int)puVar3;
  if (piVar10 != (int *)0x0) {
    piVar5 = piVar10 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      (*(code *)piVar10[2])(piVar10);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar10;
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      operator delete(piVar10);
    }
    iVar2 = param_1[0x1c];
  }
  local_9c = (int *)QString::fromAscii_helper(DAT_00138214 + 0x137ed0,5);
  QSerialPort::setPortName(iVar2,&local_9c);
  if (*local_9c != 0) {
    if (*local_9c == -1) goto LAB_00137f24;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_9c;
      bVar1 = (bool)hasExclusiveAccess(local_9c);
    } while (!bVar1);
    *local_9c = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 != 0) goto LAB_00137f24;
  }
  QArrayData::deallocate(local_9c,2,4);
LAB_00137f24:
  QSerialPort::setParity(param_1[0x1c],0);
  QSerialPort::setDataBits(param_1[0x1c],8);
  QSerialPort::setStopBits(param_1[0x1c],1);
  QSerialPort::setFlowControl(param_1[0x1c],0);
  QSerialPort::setBaudRate(param_1[0x1c],0x2580,3);
  QObject::connect
            (auStack_a0,param_1[0x1c],DAT_0013821c + 0x137f94,param_1,DAT_00138218 + 0x137f88,0);
  QMetaObject::Connection::~Connection(auStack_a0);
  QObject::connect
            (&local_9c,param_1[0x1c],DAT_00138224 + 0x137fc8,param_1,DAT_00138220 + 0x137fbc,0);
  QMetaObject::Connection::~Connection(&local_9c);
  return param_1;
}

// 0x00138230  CO2S8::restore()
undefined4 CO2S8::restore(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_48 [8];
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;

  QEventLoop::QEventLoop(auStack_48,0);
  local_38 = *(int **)(DAT_00138c8c + 0x138258);
  if (1 < *local_38 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = *local_38 + 1;
    DataMemoryBarrier(0xf);
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_00138c90 + 0x1382fc,7);
  LOG::LOG(&local_40,&local_38,&local_30);
  local_28 = (int *)QString::fromAscii_helper(DAT_00138c94 + 0x1382c8,0xc);
  LOG::info(&local_40,&local_28);
  if (*local_28 == 0) {
LAB_00138b04:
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
    if (iVar2 + -1 == 0) goto LAB_00138b04;
  }
  if (*local_3c == 0) {
LAB_00138af4:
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
    if (iVar2 + -1 == 0) goto LAB_00138af4;
  }
  if (*local_40 == 0) {
LAB_00138ae4:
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
    if (iVar2 + -1 == 0) goto LAB_00138ae4;
  }
  if (*local_30 == 0) {
LAB_00138ab8:
    QArrayData::deallocate(local_30,2,4);
    iVar2 = *local_38;
    if (iVar2 != 0) goto LAB_001383ec;
LAB_00138ad4:
    QArrayData::deallocate(local_38,2,4);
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
      if (iVar2 + -1 == 0) goto LAB_00138ab8;
    }
    iVar2 = *local_38;
    if (iVar2 == 0) goto LAB_00138ad4;
LAB_001383ec:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00138ad4;
    }
  }
  CO2S8::sendCommand(param_1,5);
  QTimer::start(*(undefined4 *)(param_1 + 0x34));
  QEventLoop::exec(param_1 + 0x3c,0);
  if (-1 < *(int *)(*(int *)(param_1 + 0x34) + 8)) {
    QTimer::stop();
    local_40 = *(int **)(DAT_00138c98 + 0x13845c);
    if (1 < *local_40 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = *local_40 + 1;
      DataMemoryBarrier(0xf);
    }
    local_30 = (int *)QString::fromAscii_helper(DAT_00138c9c + 0x138500,7);
    LOG::LOG(&local_38,&local_40,&local_30);
    local_28 = (int *)QString::fromAscii_helper(DAT_00138ca0 + 0x1384c0,0xc);
    LOG::info(&local_38,&local_28);
    if (*local_28 == 0) {
LAB_00138a38:
      QArrayData::deallocate(local_28,2,4);
      iVar2 = *local_34;
      if (iVar2 != 0) goto LAB_00138520;
LAB_00138a54:
      QArrayData::deallocate(local_34,2,4);
      iVar2 = *local_38;
      if (iVar2 == 0) goto LAB_00138a70;
LAB_00138560:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_00138a70;
      }
      iVar2 = *local_30;
      if (iVar2 != 0) goto LAB_001385a0;
LAB_00138a8c:
      QArrayData::deallocate(local_30,2,4);
      iVar2 = *local_40;
      if (iVar2 == 0) goto LAB_00138aa8;
LAB_001385e0:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_40;
          bVar1 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar1);
        *local_40 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_00138aa8;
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
        if (iVar2 + -1 == 0) goto LAB_00138a38;
      }
      iVar2 = *local_34;
      if (iVar2 == 0) goto LAB_00138a54;
LAB_00138520:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_34;
          bVar1 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar1);
        *local_34 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_00138a54;
      }
      iVar2 = *local_38;
      if (iVar2 != 0) goto LAB_00138560;
LAB_00138a70:
      QArrayData::deallocate(local_38,2,4);
      iVar2 = *local_30;
      if (iVar2 == 0) goto LAB_00138a8c;
LAB_001385a0:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_00138a8c;
      }
      iVar2 = *local_40;
      if (iVar2 != 0) goto LAB_001385e0;
LAB_00138aa8:
      QArrayData::deallocate(local_40,2,4);
    }
    CO2S8::sendCommand(param_1,6);
    QTimer::start(*(undefined4 *)(param_1 + 0x44));
    QEventLoop::exec(param_1 + 0x4c,0);
    if (-1 < *(int *)(*(int *)(param_1 + 0x44) + 8)) {
      QTimer::stop();
      local_40 = *(int **)(DAT_00138ca4 + 0x138650);
      if (1 < *local_40 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar1);
        *local_40 = *local_40 + 1;
        DataMemoryBarrier(0xf);
      }
      local_38 = (int *)QString::fromAscii_helper(DAT_00138ca8 + 0x1386f4,7);
      LOG::LOG(&local_30,&local_40,&local_38);
      local_28 = (int *)QString::fromAscii_helper(DAT_00138cac + 0x1386b4,0x1c);
      LOG::info(&local_30,&local_28);
      if (*local_28 == 0) {
LAB_00138ba4:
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
        if (iVar2 + -1 == 0) goto LAB_00138ba4;
      }
      if (*local_2c == 0) {
LAB_00138b94:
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
        if (iVar2 + -1 == 0) goto LAB_00138b94;
      }
      if (*local_30 == 0) {
LAB_00138b84:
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
        if (iVar2 + -1 == 0) goto LAB_00138b84;
      }
      if (*local_38 == 0) {
LAB_00138b74:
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
        if (iVar2 + -1 == 0) goto LAB_00138b74;
      }
      if (*local_40 == 0) {
LAB_00138b64:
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
        if (iVar2 + -1 == 0) goto LAB_00138b64;
      }
      QTimer::singleShot(6000,auStack_48,DAT_00138cb0 + 0x138818);
      QEventLoop::exec(auStack_48,0);
      local_40 = *(int **)(DAT_00138cb4 + 0x138830);
      if (1 < *local_40 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar1);
        *local_40 = *local_40 + 1;
        DataMemoryBarrier(0xf);
      }
      local_38 = (int *)QString::fromAscii_helper(DAT_00138cb8 + 0x1388d4,7);
      LOG::LOG(&local_28,&local_40,&local_38);
      local_30 = (int *)QString::fromAscii_helper(DAT_00138cbc + 0x138894,0x12);
      LOG::info(&local_28,&local_30);
      if (*local_30 == 0) {
LAB_00138b54:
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
        if (iVar2 + -1 == 0) goto LAB_00138b54;
      }
      if (*local_24 == 0) {
LAB_00138b44:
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
        if (iVar2 + -1 == 0) goto LAB_00138b44;
      }
      if (*local_28 == 0) {
LAB_00138b34:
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
        if (iVar2 + -1 == 0) goto LAB_00138b34;
      }
      if (*local_38 == 0) {
LAB_00138b24:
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
        if (iVar2 + -1 == 0) goto LAB_00138b24;
      }
      if (*local_40 == 0) {
LAB_00138b14:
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
        if (iVar2 + -1 == 0) goto LAB_00138b14;
      }
      CO2S8::sendCommand(param_1,7);
      QTimer::start(*(undefined4 *)(param_1 + 0x54));
      QEventLoop::exec(param_1 + 0x5c,0);
      if (-1 < *(int *)(*(int *)(param_1 + 0x54) + 8)) {
        QTimer::stop();
        uVar3 = 1;
        goto LAB_00138a24;
      }
    }
  }
  uVar3 = 0;
LAB_00138a24:
  QEventLoop::~QEventLoop(auStack_48);
  return uVar3;
}

// 0x00138cc0  CO2S8::powerOn()
int CO2S8::powerOn(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;

  local_34 = *(int **)(DAT_001395c4 + 0x138cd4);
  iVar3 = DAT_001395c8 + 0x138ce0;
  if (1 < *local_34 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = *local_34 + 1;
    DataMemoryBarrier(0xf);
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_001395cc + 0x138d8c,7);
  LOG::LOG(&local_28,&local_34,&local_30);
  local_2c = (int *)QString::fromAscii_helper(DAT_001395d0 + 0x138d50,0xc);
  LOG::debug(&local_28,&local_2c);
  if (*local_2c == 0) {
LAB_001393a8:
    QArrayData::deallocate(local_2c,2,4);
    iVar2 = *local_24;
    if (iVar2 != 0) goto LAB_00138db4;
LAB_001393c4:
    QArrayData::deallocate(local_24,2,4);
    iVar2 = *local_28;
    if (iVar2 == 0) goto LAB_001393e0;
LAB_00138df4:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_28;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001393e0;
    }
    iVar2 = *local_30;
    if (iVar2 != 0) goto LAB_00138e34;
LAB_001393fc:
    QArrayData::deallocate(local_30,2,4);
    iVar2 = *local_34;
    if (iVar2 == 0) goto LAB_00139418;
LAB_00138e74:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00139418;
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
      if (iVar2 + -1 == 0) goto LAB_001393a8;
    }
    iVar2 = *local_24;
    if (iVar2 == 0) goto LAB_001393c4;
LAB_00138db4:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_24;
        bVar1 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar1);
      *local_24 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001393c4;
    }
    iVar2 = *local_28;
    if (iVar2 != 0) goto LAB_00138df4;
LAB_001393e0:
    QArrayData::deallocate(local_28,2,4);
    iVar2 = *local_30;
    if (iVar2 == 0) goto LAB_001393fc;
LAB_00138e34:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001393fc;
    }
    iVar2 = *local_34;
    if (iVar2 != 0) goto LAB_00138e74;
LAB_00139418:
    QArrayData::deallocate(local_34,2,4);
  }
  QFile::QFile(&local_28,DAT_001395d4 + 0x13905c);
  iVar2 = QFile::exists(&local_28);
  QFile::~QFile(&local_28);
  if (iVar2 == 0) {
    local_34 = *(int **)(DAT_001395f0 + 0x1391dc);
    if (1 < *local_34 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = *local_34 + 1;
      DataMemoryBarrier(0xf);
    }
    local_30 = (int *)QString::fromAscii_helper(DAT_001395f4 + 0x139288,7);
    LOG::LOG(&local_28,&local_34,&local_30);
    local_2c = (int *)QString::fromAscii_helper(DAT_001395f8 + 0x139240,0x12);
    LOG::error(&local_28,&local_2c);
    if (*local_2c == 0) {
LAB_00139428:
      QArrayData::deallocate(local_2c,2,4);
      iVar3 = *local_24;
      if (iVar3 != 0) goto LAB_001392a0;
LAB_00139444:
      QArrayData::deallocate(local_24,2,4);
      iVar3 = *local_28;
      if (iVar3 == 0) goto LAB_00139460;
LAB_001392e0:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_28;
          bVar1 = (bool)hasExclusiveAccess(local_28);
        } while (!bVar1);
        *local_28 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00139460;
      }
      iVar3 = *local_30;
      if (iVar3 != 0) goto LAB_00139320;
LAB_0013947c:
      QArrayData::deallocate(local_30,2,4);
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
        if (iVar3 + -1 == 0) goto LAB_00139428;
      }
      iVar3 = *local_24;
      if (iVar3 == 0) goto LAB_00139444;
LAB_001392a0:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_24;
          bVar1 = (bool)hasExclusiveAccess(local_24);
        } while (!bVar1);
        *local_24 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00139444;
      }
      iVar3 = *local_28;
      if (iVar3 != 0) goto LAB_001392e0;
LAB_00139460:
      QArrayData::deallocate(local_28,2,4);
      iVar3 = *local_30;
      if (iVar3 == 0) goto LAB_0013947c;
LAB_00139320:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0013947c;
      }
    }
    if (*local_34 == 0) goto LAB_00139390;
    if (*local_34 == -1) {
      return 0;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_34 + -1;
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = iVar3;
    DataMemoryBarrier(0xf);
  }
  else {
    local_30 = (int *)QString::fromAscii_helper(DAT_001395d8 + 0x138ee4,0xb);
    QString::arg(&local_2c,&local_30,DAT_001395dc + 0x1390a4,0,0x20);
    if (local_2c == *(int **)(iVar3 + DAT_001395e0)) {
      iVar3 = 0;
    }
    else {
      iVar3 = (int)local_2c + local_2c[3];
    }
    QString::toLocal8Bit_helper(&local_28,iVar3,local_2c[1]);
    system((char *)((int)local_28 + local_28[3]));
    if (*local_28 == 0) {
LAB_0013948c:
      QArrayData::deallocate(local_28,1,4);
      iVar3 = *local_2c;
      if (iVar3 != 0) goto LAB_00138f94;
LAB_001394a8:
      QArrayData::deallocate(local_2c,2,4);
      iVar3 = *local_30;
      if (iVar3 == 0) goto LAB_001394c4;
LAB_00138fd4:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001394c4;
      }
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
        if (iVar3 + -1 == 0) goto LAB_0013948c;
      }
      iVar3 = *local_2c;
      if (iVar3 == 0) goto LAB_001394a8;
LAB_00138f94:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_2c;
          bVar1 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar1);
        *local_2c = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001394a8;
      }
      iVar3 = *local_30;
      if (iVar3 != 0) goto LAB_00138fd4;
LAB_001394c4:
      QArrayData::deallocate(local_30,2,4);
    }
    local_34 = *(int **)(DAT_001395e4 + 0x139010);
    if (1 < *local_34 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = *local_34 + 1;
      DataMemoryBarrier(0xf);
    }
    local_30 = (int *)QString::fromAscii_helper(DAT_001395e8 + 0x1390bc,7);
    LOG::LOG(&local_28,&local_34,&local_30);
    local_2c = (int *)QString::fromAscii_helper(DAT_001395ec + 0x139074,0x12);
    LOG::debug(&local_28,&local_2c);
    if (*local_2c == 0) {
LAB_001394d4:
      QArrayData::deallocate(local_2c,2,4);
      iVar3 = *local_24;
      if (iVar3 != 0) goto LAB_001390d4;
LAB_001394f0:
      QArrayData::deallocate(local_24,2,4);
      iVar3 = *local_28;
      if (iVar3 == 0) goto LAB_0013950c;
LAB_00139114:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_28;
          bVar1 = (bool)hasExclusiveAccess(local_28);
        } while (!bVar1);
        *local_28 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0013950c;
      }
      iVar3 = *local_30;
      if (iVar3 != 0) goto LAB_00139154;
LAB_00139528:
      QArrayData::deallocate(local_30,2,4);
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
        if (iVar3 + -1 == 0) goto LAB_001394d4;
      }
      iVar3 = *local_24;
      if (iVar3 == 0) goto LAB_001394f0;
LAB_001390d4:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_24;
          bVar1 = (bool)hasExclusiveAccess(local_24);
        } while (!bVar1);
        *local_24 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001394f0;
      }
      iVar3 = *local_28;
      if (iVar3 != 0) goto LAB_00139114;
LAB_0013950c:
      QArrayData::deallocate(local_28,2,4);
      iVar3 = *local_30;
      if (iVar3 == 0) goto LAB_00139528;
LAB_00139154:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00139528;
      }
    }
    if (*local_34 == 0) goto LAB_00139390;
    if (*local_34 == -1) {
      return iVar2;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_34 + -1;
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = iVar3;
    DataMemoryBarrier(0xf);
  }
  if (iVar3 != 0) {
    return iVar2;
  }
LAB_00139390:
  QArrayData::deallocate(local_34,2,4);
  return iVar2;
}

// 0x001395fc  CO2S8::powerOff()
int CO2S8::powerOff(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;

  local_34 = *(int **)(DAT_00139f00 + 0x139610);
  iVar3 = DAT_00139f04 + 0x13961c;
  if (1 < *local_34 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = *local_34 + 1;
    DataMemoryBarrier(0xf);
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_00139f08 + 0x1396d0,8);
  LOG::LOG(&local_28,&local_34,&local_30);
  local_2c = (int *)QString::fromAscii_helper(DAT_00139f0c + 0x13968c,0xc);
  LOG::debug(&local_28,&local_2c);
  if (*local_2c == 0) {
LAB_00139ce4:
    QArrayData::deallocate(local_2c,2,4);
    iVar2 = *local_24;
    if (iVar2 != 0) goto LAB_001396f0;
LAB_00139d00:
    QArrayData::deallocate(local_24,2,4);
    iVar2 = *local_28;
    if (iVar2 == 0) goto LAB_00139d1c;
LAB_00139730:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_28;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00139d1c;
    }
    iVar2 = *local_30;
    if (iVar2 != 0) goto LAB_00139770;
LAB_00139d38:
    QArrayData::deallocate(local_30,2,4);
    iVar2 = *local_34;
    if (iVar2 == 0) goto LAB_00139d54;
LAB_001397b0:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00139d54;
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
      if (iVar2 + -1 == 0) goto LAB_00139ce4;
    }
    iVar2 = *local_24;
    if (iVar2 == 0) goto LAB_00139d00;
LAB_001396f0:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_24;
        bVar1 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar1);
      *local_24 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00139d00;
    }
    iVar2 = *local_28;
    if (iVar2 != 0) goto LAB_00139730;
LAB_00139d1c:
    QArrayData::deallocate(local_28,2,4);
    iVar2 = *local_30;
    if (iVar2 == 0) goto LAB_00139d38;
LAB_00139770:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00139d38;
    }
    iVar2 = *local_34;
    if (iVar2 != 0) goto LAB_001397b0;
LAB_00139d54:
    QArrayData::deallocate(local_34,2,4);
  }
  QFile::QFile(&local_28,DAT_00139f10 + 0x139998);
  iVar2 = QFile::exists(&local_28);
  QFile::~QFile(&local_28);
  if (iVar2 == 0) {
    local_34 = *(int **)(DAT_00139f2c + 0x139b18);
    if (1 < *local_34 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = *local_34 + 1;
      DataMemoryBarrier(0xf);
    }
    local_30 = (int *)QString::fromAscii_helper(DAT_00139f30 + 0x139bcc,8);
    LOG::LOG(&local_28,&local_34,&local_30);
    local_2c = (int *)QString::fromAscii_helper(DAT_00139f34 + 0x139b7c,0x12);
    LOG::error(&local_28,&local_2c);
    if (*local_2c == 0) {
LAB_00139d64:
      QArrayData::deallocate(local_2c,2,4);
      iVar3 = *local_24;
      if (iVar3 != 0) goto LAB_00139bdc;
LAB_00139d80:
      QArrayData::deallocate(local_24,2,4);
      iVar3 = *local_28;
      if (iVar3 == 0) goto LAB_00139d9c;
LAB_00139c1c:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_28;
          bVar1 = (bool)hasExclusiveAccess(local_28);
        } while (!bVar1);
        *local_28 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00139d9c;
      }
      iVar3 = *local_30;
      if (iVar3 != 0) goto LAB_00139c5c;
LAB_00139db8:
      QArrayData::deallocate(local_30,2,4);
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
        if (iVar3 + -1 == 0) goto LAB_00139d64;
      }
      iVar3 = *local_24;
      if (iVar3 == 0) goto LAB_00139d80;
LAB_00139bdc:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_24;
          bVar1 = (bool)hasExclusiveAccess(local_24);
        } while (!bVar1);
        *local_24 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00139d80;
      }
      iVar3 = *local_28;
      if (iVar3 != 0) goto LAB_00139c1c;
LAB_00139d9c:
      QArrayData::deallocate(local_28,2,4);
      iVar3 = *local_30;
      if (iVar3 == 0) goto LAB_00139db8;
LAB_00139c5c:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00139db8;
      }
    }
    if (*local_34 == 0) goto LAB_00139ccc;
    if (*local_34 == -1) {
      return 0;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_34 + -1;
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = iVar3;
    DataMemoryBarrier(0xf);
  }
  else {
    local_30 = (int *)QString::fromAscii_helper(DAT_00139f14 + 0x139820,0xb);
    QString::arg(&local_2c,&local_30,DAT_00139f18 + 0x1399e0,0,0x20);
    if (local_2c == *(int **)(iVar3 + DAT_00139f1c)) {
      iVar3 = 0;
    }
    else {
      iVar3 = (int)local_2c + local_2c[3];
    }
    QString::toLocal8Bit_helper(&local_28,iVar3,local_2c[1]);
    system((char *)((int)local_28 + local_28[3]));
    if (*local_28 == 0) {
LAB_00139dc8:
      QArrayData::deallocate(local_28,1,4);
      iVar3 = *local_2c;
      if (iVar3 != 0) goto LAB_001398d0;
LAB_00139de4:
      QArrayData::deallocate(local_2c,2,4);
      iVar3 = *local_30;
      if (iVar3 == 0) goto LAB_00139e00;
LAB_00139910:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00139e00;
      }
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
        if (iVar3 + -1 == 0) goto LAB_00139dc8;
      }
      iVar3 = *local_2c;
      if (iVar3 == 0) goto LAB_00139de4;
LAB_001398d0:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_2c;
          bVar1 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar1);
        *local_2c = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00139de4;
      }
      iVar3 = *local_30;
      if (iVar3 != 0) goto LAB_00139910;
LAB_00139e00:
      QArrayData::deallocate(local_30,2,4);
    }
    local_34 = *(int **)(DAT_00139f20 + 0x13994c);
    if (1 < *local_34 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = *local_34 + 1;
      DataMemoryBarrier(0xf);
    }
    local_30 = (int *)QString::fromAscii_helper(DAT_00139f24 + 0x139a00,8);
    LOG::LOG(&local_28,&local_34,&local_30);
    local_2c = (int *)QString::fromAscii_helper(DAT_00139f28 + 0x1399b0,0x12);
    LOG::debug(&local_28,&local_2c);
    if (*local_2c == 0) {
LAB_00139e10:
      QArrayData::deallocate(local_2c,2,4);
      iVar3 = *local_24;
      if (iVar3 != 0) goto LAB_00139a10;
LAB_00139e2c:
      QArrayData::deallocate(local_24,2,4);
      iVar3 = *local_28;
      if (iVar3 == 0) goto LAB_00139e48;
LAB_00139a50:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_28;
          bVar1 = (bool)hasExclusiveAccess(local_28);
        } while (!bVar1);
        *local_28 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00139e48;
      }
      iVar3 = *local_30;
      if (iVar3 != 0) goto LAB_00139a90;
LAB_00139e64:
      QArrayData::deallocate(local_30,2,4);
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
        if (iVar3 + -1 == 0) goto LAB_00139e10;
      }
      iVar3 = *local_24;
      if (iVar3 == 0) goto LAB_00139e2c;
LAB_00139a10:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_24;
          bVar1 = (bool)hasExclusiveAccess(local_24);
        } while (!bVar1);
        *local_24 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00139e2c;
      }
      iVar3 = *local_28;
      if (iVar3 != 0) goto LAB_00139a50;
LAB_00139e48:
      QArrayData::deallocate(local_28,2,4);
      iVar3 = *local_30;
      if (iVar3 == 0) goto LAB_00139e64;
LAB_00139a90:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00139e64;
      }
    }
    if (*local_34 == 0) goto LAB_00139ccc;
    if (*local_34 == -1) {
      return iVar2;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_34 + -1;
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = iVar3;
    DataMemoryBarrier(0xf);
  }
  if (iVar3 != 0) {
    return iVar2;
  }
LAB_00139ccc:
  QArrayData::deallocate(local_34,2,4);
  return iVar2;
}

// 0x00275cd0  CO2S8::metaObject() const
undefined4 CO2S8::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_00275cf8 + 0x275ce4 + DAT_00275cfc);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x00275d00  CO2S8::qt_metacast(char const*)
undefined4
CO2S8::qt_metacast(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar1 = strcmp(param_2,(char *)(CO2S8::qt_metacall + DAT_00275d4c + 4
                                 ));
  if (iVar1 == 0) {
    return param_1;
  }
  uVar2 = CO2API::qt_metacast(param_1,param_2,extraout_r2,param_4);
  return uVar2;
}

// 0x00275d50  CO2S8::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void CO2S8::qt_static_metacall
               (int *param_1,int param_2,undefined4 param_3,int param_4)

{
  if (param_2 != 0) {
    return;
  }
  switch(param_3) {
  case 0:
    CO2S8::serialError(param_1,**(undefined4 **)(param_4 + 4));
    return;
  case 1:
    CO2S8::reciveData();
    return;
  case 2:
                    /* WARNING: Could not recover jumptable at 0x00275d98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x5c))();
    return;
  case 3:
    CO2S8::processingCacheData();
    return;
  case 4:
    CO2S8::retrySend();
    return;
  default:
    return;
  }
}

// 0x00275da0  CO2S8::qt_metacall(QMetaObject::Call, int, void**)
int CO2S8::qt_metacall
              (int *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;

  iVar1 = CO2API::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 5) {
        switch(iVar1) {
        case 1:
          CO2S8::reciveData(param_1);
          break;
        case 2:
          (**(code **)(*param_1 + 0x5c))(param_1);
          break;
        case 3:
          CO2S8::processingCacheData(param_1);
          break;
        case 4:
          CO2S8::retrySend(param_1);
          break;
        default:
          CO2S8::serialError(param_1,*(undefined4 *)param_4[1])
          ;
        }
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 < 5) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -5;
  }
  return iVar1;
}

// 0x00275e60  CO2S8::ascOn(bool)
undefined4 CO2S8::ascOn(void)

{
  return 0;
}

// 0x00275e68  CO2S8::setFrc(int)
undefined4 CO2S8::setFrc(void)

{
  return 0;
}

// 0x00275e70  CO2S8::~CO2S8()
int * CO2S8::~CO2S8(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  iVar5 = DAT_00276328 + 0x275e88;
  piVar4 = (int *)param_1[0x21];
  *param_1 = *(int *)(iVar5 + DAT_0027632c) + 8;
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
  piVar4 = (int *)param_1[0x1f];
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
  piVar4 = (int *)param_1[0x1d];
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
  piVar4 = (int *)param_1[0x19];
  if (*piVar4 != 0) {
    if (*piVar4 == -1) goto LAB_00275ff0;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_00275ff0;
    piVar4 = (int *)param_1[0x19];
  }
  QArrayData::deallocate(piVar4,1,4);
LAB_00275ff0:
  QEventLoop::~QEventLoop(param_1 + 0x17);
  piVar4 = (int *)param_1[0x16];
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
  QEventLoop::~QEventLoop(param_1 + 0x13);
  piVar4 = (int *)param_1[0x12];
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
  QEventLoop::~QEventLoop(param_1 + 0xf);
  piVar4 = (int *)param_1[0xe];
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
  QEventLoop::~QEventLoop(param_1 + 0xb);
  piVar4 = (int *)param_1[10];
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
  QEventLoop::~QEventLoop(param_1 + 7);
  piVar4 = (int *)param_1[6];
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
  piVar4 = (int *)param_1[3];
  *param_1 = *(int *)(iVar5 + DAT_00276330) + 8;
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
  *param_1 = *(int *)(iVar5 + DAT_00276334) + 8;
  QObject::~QObject(param_1);
  return param_1;
}

// 0x00276338  CO2S8::~CO2S8()
int * CO2S8::~CO2S8(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  iVar5 = DAT_002767f8 + 0x276350;
  piVar4 = (int *)param_1[0x21];
  *param_1 = *(int *)(iVar5 + DAT_002767fc) + 8;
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
  piVar4 = (int *)param_1[0x1f];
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
  piVar4 = (int *)param_1[0x1d];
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
  piVar4 = (int *)param_1[0x19];
  if (*piVar4 != 0) {
    if (*piVar4 == -1) goto LAB_002764b8;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_002764b8;
    piVar4 = (int *)param_1[0x19];
  }
  QArrayData::deallocate(piVar4,1,4);
LAB_002764b8:
  QEventLoop::~QEventLoop(param_1 + 0x17);
  piVar4 = (int *)param_1[0x16];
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
  QEventLoop::~QEventLoop(param_1 + 0x13);
  piVar4 = (int *)param_1[0x12];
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
  QEventLoop::~QEventLoop(param_1 + 0xf);
  piVar4 = (int *)param_1[0xe];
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
  QEventLoop::~QEventLoop(param_1 + 0xb);
  piVar4 = (int *)param_1[10];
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
  QEventLoop::~QEventLoop(param_1 + 7);
  piVar4 = (int *)param_1[6];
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
  piVar4 = (int *)param_1[3];
  *param_1 = *(int *)(iVar5 + DAT_00276800) + 8;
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
  *param_1 = *(int *)(iVar5 + DAT_00276804) + 8;
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}
