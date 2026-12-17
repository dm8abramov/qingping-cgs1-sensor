// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00144808  PM25API::dataInvalid()
void PM25API::dataInvalid(int param_1)

{
  *(undefined4 *)(param_1 + 0x18) = 0x47c34f80;
  *(undefined4 *)(param_1 + 0x1c) = 0x47c34f80;
  *(undefined4 *)(param_1 + 0x20) = 0x47c34f80;
  return;
}

// 0x00144820  PM25API::serialError(QSerialPort::SerialPortError)
void PM25API::serialError(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;

  local_38 = *(int **)(DAT_00144b1c + 0x144834);
  if (1 < *local_38 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = *local_38 + 1;
    DataMemoryBarrier(0xf);
  }
  local_34 = (int *)QString::fromAscii_helper(DAT_00144b20 + 0x144878,0xb);
  LOG::LOG(&local_28,&local_38,&local_34);
  local_30 = (int *)QString::fromAscii_helper(DAT_00144b24 + 0x1448a8,0x14);
  QString::arg(&local_2c,&local_30,param_2,param_2 >> 0x1f,0,10,0x20);
  LOG::debug(&local_28,&local_2c);
  if (*local_2c == 0) {
LAB_00144ac4:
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
    if (iVar2 + -1 == 0) goto LAB_00144ac4;
  }
  if (*local_30 == 0) {
LAB_00144ab4:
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
    if (iVar2 + -1 == 0) goto LAB_00144ab4;
  }
  if (*local_24 == 0) {
LAB_00144aa4:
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
    if (iVar2 + -1 == 0) goto LAB_00144aa4;
  }
  if (*local_28 == 0) {
LAB_00144a94:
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
    if (iVar2 + -1 == 0) goto LAB_00144a94;
  }
  if (*local_34 == 0) {
LAB_00144a84:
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
    if (iVar2 + -1 == 0) goto LAB_00144a84;
  }
  if (*local_38 == 0) {
LAB_00144a70:
    QArrayData::deallocate(local_38,2,4);
    return;
  }
  if (*local_38 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_38;
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_00144a70;
  }
  return;
}

// 0x00144b28  PM25API::reciveData()
void PM25API::reciveData(int param_1)

{
  bool bVar1;
  int iVar2;
  int *local_14 [2];

  if (*(int *)(*(int *)(param_1 + 0x24) + 4) == 0) {
    QTimer::start(*(undefined4 *)(param_1 + 8));
  }
  QIODevice::readAll(local_14,*(undefined4 *)(param_1 + 0x2c));
  QByteArray::append(param_1 + 0x24,local_14);
  if (*local_14[0] == 0) {
LAB_00144ba8:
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
    if (iVar2 + -1 == 0) goto LAB_00144ba8;
  }
  return;
}

// 0x00144bd4  PM25API::updateValue(float&, float&, float&)
bool PM25API::updateValue
               (int param_1,float *param_2,undefined4 *param_3,undefined4 *param_4)

{
  bool bVar1;
  float fVar2;

  fVar2 = *(float *)(param_1 + 0x18);
  bVar1 = fVar2 != DAT_00144c08;
  if (bVar1) {
    *param_2 = fVar2;
    *param_3 = *(undefined4 *)(param_1 + 0x1c);
    *param_4 = *(undefined4 *)(param_1 + 0x20);
  }
  return bVar1;
}

// 0x00144c0c  PM25API::dataHandle(QByteArray, float&, float&, float&)
undefined4
PM25API::dataHandle
          (int param_1,int *param_2,float *param_3,float *param_4,float *param_5)

{
  byte *pbVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint in_fpscr;
  float fVar12;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;

  fVar12 = DAT_001451b0;
  iVar5 = 0;
  iVar9 = *param_2;
  uVar10 = 0;
  iVar8 = 1;
  iVar6 = *(int *)(iVar9 + 4);
  iVar7 = 2;
  do {
    if (iVar5 < iVar6) {
      uVar11 = (uint)*(byte *)(iVar9 + iVar5 + *(int *)(iVar9 + 0xc));
    }
    else {
      uVar11 = 0;
    }
    iVar5 = iVar5 + 4;
    if (iVar8 < iVar6) {
      uVar3 = (uint)*(byte *)(iVar9 + iVar8 + *(int *)(iVar9 + 0xc));
    }
    else {
      uVar3 = 0;
    }
    iVar8 = iVar8 + 4;
    if (iVar7 < iVar6) {
      iVar4 = (uint)*(byte *)(iVar9 + iVar7 + *(int *)(iVar9 + 0xc)) << 8;
    }
    else {
      iVar4 = 0;
    }
    iVar7 = iVar7 + 4;
    uVar10 = uVar11 + uVar3 + iVar4 + uVar10 & 0xffff;
  } while (iVar5 != 0x38);
  if (iVar6 < 0x3b) {
    uVar11 = 0;
  }
  else {
    uVar3 = iVar9 + *(int *)(iVar9 + 0xc);
    pbVar1 = (byte *)(uVar3 + 0x3a);
    if (iVar6 != 0x3b) {
      uVar3 = (uint)*(byte *)(uVar3 + 0x3b);
    }
    uVar11 = (uint)*pbVar1 * 0x100;
    if (iVar6 != 0x3b) {
      uVar11 = uVar11 + uVar3;
    }
  }
  if (uVar10 != uVar11) {
    local_38 = *(int **)(DAT_001451b4 + 0x144cd4);
    if (1 < *local_38 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar2);
      *local_38 = *local_38 + 1;
      DataMemoryBarrier(0xf);
    }
    local_34 = (int *)QString::fromAscii_helper(DAT_001451b8 + 0x144d20,10);
    LOG::LOG(&local_28,&local_38,&local_34);
    local_30 = (int *)QString::fromAscii_helper(DAT_001451bc + 0x144d44,0x1f);
    QString::arg(&local_2c,&local_30,uVar10,0,0,10,0x20);
    LOG::debug(&local_28,&local_2c);
    if (*local_2c == 0) {
LAB_00144dc4:
      QArrayData::deallocate(local_2c,2,4);
    }
    else if (*local_2c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_2c;
        bVar2 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar2);
      *local_2c = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_00144dc4;
    }
    if (*local_30 == 0) {
LAB_00145090:
      QArrayData::deallocate(local_30,2,4);
    }
    else if (*local_30 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_30;
        bVar2 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar2);
      *local_30 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_00145090;
    }
    if (*local_24 == 0) {
LAB_00145080:
      QArrayData::deallocate(local_24,2,4);
    }
    else if (*local_24 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_24;
        bVar2 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar2);
      *local_24 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_00145080;
    }
    if (*local_28 == 0) {
LAB_00145070:
      QArrayData::deallocate(local_28,2,4);
    }
    else if (*local_28 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_28;
        bVar2 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar2);
      *local_28 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_00145070;
    }
    if (*local_34 == 0) {
LAB_00145044:
      QArrayData::deallocate(local_34,2,4);
      iVar5 = *local_38;
    }
    else {
      if (*local_34 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_34;
          bVar2 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar2);
        *local_34 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_00145044;
      }
      iVar5 = *local_38;
    }
    if (iVar5 != 0) {
      if (iVar5 == -1) {
        return 0;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_38;
        bVar2 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar2);
      *local_38 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 != 0) {
        return 0;
      }
    }
    QArrayData::deallocate(local_38,2,4);
    return 0;
  }
  if (iVar6 < 0x14) {
    if (iVar6 == 0x13) {
      iVar7 = *(int *)(iVar9 + 0xc);
      iVar5 = 0;
      iVar8 = iVar9 + iVar7;
      goto LAB_00144f34;
    }
    if (iVar6 == 0x12) {
      iVar7 = *(int *)(iVar9 + 0xc);
      iVar5 = 0;
      iVar8 = iVar9 + iVar7;
      goto LAB_00144f3c;
    }
    if (iVar6 != 0x11) {
      *param_3 = DAT_001451b0;
      *param_3 = *(float *)(param_1 + 0x28) * fVar12;
      goto LAB_00145014;
    }
    fVar12 = (float)VectorSignedToFloat((uint)*(byte *)(iVar9 + *(int *)(iVar9 + 0xc) + 0x10),
                                        (byte)(in_fpscr >> 0x16) & 3);
    *param_3 = fVar12;
    *param_3 = fVar12 * *(float *)(param_1 + 0x28);
LAB_00145024:
    *param_4 = 0.0;
LAB_0014502c:
    if (iVar6 == 0x22) {
      iVar5 = 0;
      iVar8 = iVar9 + *(int *)(iVar9 + 0xc);
      goto LAB_00144fb8;
    }
    if (iVar6 != 0x21) goto LAB_0014503c;
    iVar5 = 0;
    iVar8 = iVar9 + *(int *)(iVar9 + 0xc);
  }
  else {
    iVar7 = *(int *)(iVar9 + 0xc);
    iVar8 = iVar9 + iVar7;
    iVar5 = (uint)*(byte *)(iVar8 + 0x13) << 0x18;
LAB_00144f34:
    iVar5 = iVar5 + (uint)*(byte *)(iVar8 + 0x12) * 0x10000;
LAB_00144f3c:
    fVar12 = (float)VectorSignedToFloat((uint)*(byte *)(iVar8 + 0x10) +
                                        iVar5 + (uint)*(byte *)(iVar8 + 0x11) * 0x100,
                                        (byte)(in_fpscr >> 0x16) & 3);
    *param_3 = fVar12;
    *param_3 = fVar12 * *(float *)(param_1 + 0x28);
    if (iVar6 < 0x1c) {
      if (0x1a < iVar6) {
        iVar8 = iVar9 + iVar7;
        iVar5 = 0;
        goto LAB_00144f74;
      }
LAB_00145014:
      if (iVar6 == 0x1a) {
        iVar7 = *(int *)(iVar9 + 0xc);
        iVar5 = 0;
        iVar8 = iVar9 + iVar7;
        goto LAB_00144f7c;
      }
      if (iVar6 != 0x19) goto LAB_00145024;
      fVar12 = (float)VectorSignedToFloat((uint)*(byte *)(iVar9 + *(int *)(iVar9 + 0xc) + 0x18),
                                          (byte)(in_fpscr >> 0x16) & 3);
      *param_4 = fVar12 / DAT_001451ac;
LAB_0014503c:
      fVar12 = DAT_001451b0;
      goto LAB_00144fd8;
    }
    iVar5 = (uint)*(byte *)(iVar8 + 0x1b) << 0x18;
LAB_00144f74:
    iVar5 = iVar5 + (uint)*(byte *)(iVar8 + 0x1a) * 0x10000;
LAB_00144f7c:
    fVar12 = (float)VectorSignedToFloat((uint)*(byte *)(iVar8 + 0x18) +
                                        iVar5 + (uint)*(byte *)(iVar8 + 0x19) * 0x100,
                                        (byte)(in_fpscr >> 0x16) & 3);
    *param_4 = fVar12 / DAT_001451ac;
    if (iVar6 < 0x24) {
      if (iVar6 < 0x23) goto LAB_0014502c;
      iVar8 = iVar9 + iVar7;
      iVar5 = 0;
    }
    else {
      iVar5 = (uint)*(byte *)(iVar8 + 0x23) << 0x18;
    }
    iVar5 = iVar5 + (uint)*(byte *)(iVar8 + 0x22) * 0x10000;
LAB_00144fb8:
    iVar5 = iVar5 + (uint)*(byte *)(iVar8 + 0x21) * 0x100;
  }
  fVar12 = (float)VectorSignedToFloat(iVar5 + (uint)*(byte *)(iVar8 + 0x20),
                                      (byte)(in_fpscr >> 0x16) & 3);
  fVar12 = fVar12 / DAT_001451ac;
LAB_00144fd8:
  *param_5 = fVar12;
  return 1;
}

// 0x001451c0  PM25API::processingCacheData()
void PM25API::processingCacheData(int param_1)

{
  uint uVar1;
  float fVar2;
  bool bVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  uint in_fpscr;
  uint uVar8;
  undefined4 uVar9;
  float fVar10;
  double dVar11;
  undefined4 in_stack_ffffff70;
  undefined2 uVar13;
  float *pfVar12;
  float local_7c;
  float local_78;
  float local_74;
  int *local_70;
  int local_6c;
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
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;

  uVar13 = (undefined2)((uint)in_stack_ffffff70 >> 0x10);
  local_70 = *(int **)(param_1 + 0x24);
  local_7c = 99999.0;
  local_78 = 99999.0;
  local_74 = 99999.0;
  if (1 < *local_70 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar3 = (bool)hasExclusiveAccess(local_70);
    } while (!bVar3);
    *local_70 = *local_70 + 1;
    DataMemoryBarrier(0xf);
  }
  QByteArray::clear(param_1 + 0x24);
  if (((local_70[1] == 0x3c) && (*(char *)((int)local_70 + local_70[3]) == 'Z')) &&
     (*(char *)((int)local_70 + local_70[3] + 1) == -0x5b)) {
    local_44 = local_70;
    if (1 < *local_70 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar3 = (bool)hasExclusiveAccess(local_70);
      } while (!bVar3);
      *local_70 = *local_70 + 1;
      DataMemoryBarrier(0xf);
    }
    pfVar12 = &local_74;
    iVar7 = PM25API::dataHandle
                      (param_1,&local_44,&local_7c,&local_78,pfVar12);
    uVar13 = (undefined2)((uint)pfVar12 >> 0x10);
    if (*local_44 == 0) {
LAB_00145a80:
      QArrayData::deallocate(local_44,1,4);
    }
    else if (*local_44 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_44;
        bVar3 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar3);
      *local_44 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_00145a80;
    }
    if (iVar7 != 0) {
      if (local_7c == DAT_00145ac8) {
        local_34 = DAT_00145ae8 + 0x145b10;
        local_44 = (int *)&DAT_00000002;
        local_40 = (int *)0x0;
        local_3c = 0;
        local_38 = 0;
        QMessageLogger::debug(&local_6c,&local_44);
        local_4c = (int *)QString::fromAscii_helper(DAT_00145aec + 0x145b3c,0xe);
        QByteArray::toHex(&local_68,&local_70);
        pcVar4 = (char *)((int)local_68 + local_68[3]);
        if (pcVar4 == (char *)0x0) {
          iVar7 = 0;
        }
        else {
          iVar7 = 0;
          if (local_68[1] != 0) {
            if (*(char *)((int)local_68 + local_68[3]) == '\0') {
              iVar7 = 0;
            }
            else {
              pcVar6 = pcVar4;
              do {
                pcVar6 = pcVar6 + 1;
                iVar7 = (int)pcVar6 - (int)pcVar4;
                if (pcVar6 == pcVar4 + local_68[1]) break;
              } while (*pcVar6 != '\0');
            }
          }
        }
        local_48 = (int *)QString::fromAscii_helper(pcVar4,iVar7);
        QString::arg(&local_64,&local_4c,&local_48,0,CONCAT22(uVar13,0x20));
        QDebug::putString(&local_6c,(int)local_64 + local_64[3],local_64[1]);
        if (*(char *)(local_6c + 0x14) != '\0') {
          QTextStream::operator<<(local_6c,0x20);
        }
        if (*local_64 == 0) {
LAB_00145db8:
          QArrayData::deallocate(local_64,2,4);
        }
        else if (*local_64 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar7 = *local_64;
            bVar3 = (bool)hasExclusiveAccess(local_64);
          } while (!bVar3);
          *local_64 = iVar7 + -1;
          DataMemoryBarrier(0xf);
          if (iVar7 + -1 == 0) goto LAB_00145db8;
        }
        if (*local_48 == 0) {
LAB_00145da8:
          QArrayData::deallocate(local_48,2,4);
        }
        else if (*local_48 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar7 = *local_48;
            bVar3 = (bool)hasExclusiveAccess(local_48);
          } while (!bVar3);
          *local_48 = iVar7 + -1;
          DataMemoryBarrier(0xf);
          if (iVar7 + -1 == 0) goto LAB_00145da8;
        }
        if (*local_68 == 0) {
LAB_00145d98:
          QArrayData::deallocate(local_68,1,4);
        }
        else if (*local_68 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar7 = *local_68;
            bVar3 = (bool)hasExclusiveAccess(local_68);
          } while (!bVar3);
          *local_68 = iVar7 + -1;
          DataMemoryBarrier(0xf);
          if (iVar7 + -1 == 0) goto LAB_00145d98;
        }
        if (*local_4c == 0) {
LAB_00145d88:
          QArrayData::deallocate(local_4c,2,4);
        }
        else if (*local_4c != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar7 = *local_4c;
            bVar3 = (bool)hasExclusiveAccess(local_4c);
          } while (!bVar3);
          *local_4c = iVar7 + -1;
          DataMemoryBarrier(0xf);
          if (iVar7 + -1 == 0) goto LAB_00145d88;
        }
        QDebug::~QDebug(&local_6c);
      }
      else {
        local_7c = local_7c / DAT_00145acc;
        uVar1 = in_fpscr & 0xfffffff | (uint)(local_7c == DAT_00145ad0) << 0x1e;
        uVar8 = uVar1 | (uint)(DAT_00145ad0 <= local_7c) << 0x1d;
        if (!(bool)((byte)(uVar8 >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) {
          fVar10 = local_7c * DAT_00145af0;
          fVar2 = local_7c * local_7c * DAT_00145af4;
          iVar7 = qrand();
          dVar11 = (double)VectorSignedToFloat(iVar7 % 100,(byte)(uVar8 >> 0x16) & 3);
          local_7c = (float)((double)(fVar10 + fVar2) + dVar11 / DAT_00145f18);
        }
        else {
          local_7c = local_7c + DAT_00145ad4;
        }
        if (local_7c < 0.0) {
          uVar9 = (undefined4)DAT_00145f20;
          local_7c = 99999.0;
        }
        else if (local_7c <= DAT_00145ad8) {
          uVar9 = SUB84((double)local_7c,0);
        }
        else {
          uVar9 = (undefined4)DAT_00145ac0;
          local_7c = DAT_00145ad8;
        }
        QString::number(uVar9,&local_60,0x66,1);
        local_7c = (float)QString::toFloat(&local_60,0);
        if (*local_60 == 0) {
LAB_00145d0c:
          QArrayData::deallocate(local_60,2,4);
        }
        else if (*local_60 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar7 = *local_60;
            bVar3 = (bool)hasExclusiveAccess(local_60);
          } while (!bVar3);
          *local_60 = iVar7 + -1;
          DataMemoryBarrier(0xf);
          if (iVar7 + -1 == 0) goto LAB_00145d0c;
        }
      }
      QString::number(SUB84((double)local_7c,0),&local_5c,0x66,0);
      local_7c = (float)QString::toFloat(&local_5c,0);
      if (*local_5c == 0) {
LAB_00145aa0:
        QArrayData::deallocate(local_5c,2,4);
      }
      else if (*local_5c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_5c;
          bVar3 = (bool)hasExclusiveAccess(local_5c);
        } while (!bVar3);
        *local_5c = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_00145aa0;
      }
      QString::number(SUB84((double)local_78,0),&local_54,0x66,0);
      local_78 = (float)QString::toFloat(&local_54,0);
      if (*local_54 == 0) {
LAB_00145a90:
        QArrayData::deallocate(local_54,2,4);
      }
      else if (*local_54 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_54;
          bVar3 = (bool)hasExclusiveAccess(local_54);
        } while (!bVar3);
        *local_54 = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_00145a90;
      }
      QString::number(SUB84((double)local_74,0),&local_4c,0x66,0);
      local_74 = (float)QString::toFloat(&local_4c,0);
      if (*local_4c == 0) {
LAB_00145ab0:
        QArrayData::deallocate(local_4c,2,4);
      }
      else if (*local_4c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_4c;
          bVar3 = (bool)hasExclusiveAccess(local_4c);
        } while (!bVar3);
        *local_4c = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_00145ab0;
      }
      *(float *)(param_1 + 0x18) = local_7c;
      *(float *)(param_1 + 0x1c) = local_78;
      *(float *)(param_1 + 0x20) = local_74;
      QTimer::start(*(undefined4 *)(param_1 + 0x10));
    }
    goto LAB_0014560c;
  }
  local_64 = *(int **)(DAT_00145adc + 0x14523c);
  if (1 < *local_64 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar3 = (bool)hasExclusiveAccess(local_64);
    } while (!bVar3);
    *local_64 = *local_64 + 1;
    DataMemoryBarrier(0xf);
  }
  local_60 = (int *)QString::fromAscii_helper(DAT_00145ae0 + 0x145298,0x13);
  LOG::LOG(&local_44,&local_64,&local_60);
  local_5c = (int *)QString::fromAscii_helper(DAT_00145ae4 + 0x1452b0,0x14);
  QByteArray::toHex(&local_58,&local_70);
  pcVar4 = (char *)((int)local_58 + local_58[3]);
  if (pcVar4 == (char *)0x0) {
    iVar7 = 0;
  }
  else {
    iVar7 = 0;
    if (local_58[1] != 0) {
      if (*(char *)((int)local_58 + local_58[3]) == '\0') {
        iVar7 = 0;
      }
      else {
        pcVar6 = pcVar4;
        do {
          pcVar6 = pcVar6 + 1;
          iVar7 = (int)pcVar6 - (int)pcVar4;
          if (pcVar6 == pcVar4 + local_58[1]) break;
        } while (*pcVar6 != '\0');
      }
    }
  }
  local_54 = (int *)QString::fromAscii_helper(pcVar4,iVar7);
  uVar9 = CONCAT22(uVar13,0x20);
  QString::arg(&local_50,&local_5c,&local_54,0,uVar9);
  uVar13 = (undefined2)((uint)uVar9 >> 0x10);
  pcVar4 = (char *)((int)local_70 + local_70[3]);
  if (pcVar4 == (char *)0x0) {
    iVar7 = 0;
  }
  else {
    iVar7 = 0;
    if (local_70[1] != 0) {
      if (*(char *)((int)local_70 + local_70[3]) == '\0') {
        iVar7 = 0;
      }
      else {
        pcVar6 = pcVar4;
        do {
          pcVar6 = pcVar6 + 1;
          iVar7 = (int)pcVar6 - (int)pcVar4;
          if (pcVar6 == pcVar4 + local_70[1]) break;
        } while (*pcVar6 != '\0');
      }
    }
  }
  local_4c = (int *)QString::fromAscii_helper(pcVar4,iVar7);
  QString::arg(&local_48,&local_50,&local_4c,0,CONCAT22(uVar13,0x20));
  LOG::debug(&local_44,&local_48);
  if (*local_48 == 0) {
LAB_00145a68:
    QArrayData::deallocate(local_48,2,4);
  }
  else if (*local_48 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_48;
      bVar3 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar3);
    *local_48 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) goto LAB_00145a68;
  }
  if (*local_4c == 0) {
LAB_00145a58:
    QArrayData::deallocate(local_4c,2,4);
  }
  else if (*local_4c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_4c;
      bVar3 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar3);
    *local_4c = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) goto LAB_00145a58;
  }
  if (*local_50 == 0) {
LAB_00145a48:
    QArrayData::deallocate(local_50,2,4);
  }
  else if (*local_50 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_50;
      bVar3 = (bool)hasExclusiveAccess(local_50);
    } while (!bVar3);
    *local_50 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) goto LAB_00145a48;
  }
  if (*local_54 == 0) {
LAB_00145a00:
    QArrayData::deallocate(local_54,2,4);
    iVar7 = *local_58;
    if (iVar7 != 0) goto LAB_0014549c;
LAB_00145a1c:
    QArrayData::deallocate(local_58,1,4);
    iVar7 = *local_5c;
    if (iVar7 == 0) goto LAB_00145a38;
LAB_001454dc:
    if (iVar7 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_5c;
        bVar3 = (bool)hasExclusiveAccess(local_5c);
      } while (!bVar3);
      *local_5c = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_00145a38;
    }
  }
  else {
    if (*local_54 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_54;
        bVar3 = (bool)hasExclusiveAccess(local_54);
      } while (!bVar3);
      *local_54 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_00145a00;
    }
    iVar7 = *local_58;
    if (iVar7 == 0) goto LAB_00145a1c;
LAB_0014549c:
    if (iVar7 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_58;
        bVar3 = (bool)hasExclusiveAccess(local_58);
      } while (!bVar3);
      *local_58 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_00145a1c;
    }
    iVar7 = *local_5c;
    if (iVar7 != 0) goto LAB_001454dc;
LAB_00145a38:
    QArrayData::deallocate(local_5c,2,4);
  }
  if (*local_40 == 0) {
LAB_001459f0:
    QArrayData::deallocate(local_40,2,4);
  }
  else if (*local_40 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_40;
      bVar3 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar3);
    *local_40 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) goto LAB_001459f0;
  }
  if (*local_44 == 0) {
LAB_001459a8:
    QArrayData::deallocate(local_44,2,4);
    iVar7 = *local_60;
    if (iVar7 != 0) goto LAB_0014559c;
LAB_001459c4:
    QArrayData::deallocate(local_60,2,4);
    iVar7 = *local_64;
    if (iVar7 == 0) goto LAB_001459e0;
LAB_001455dc:
    if (iVar7 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_64;
        bVar3 = (bool)hasExclusiveAccess(local_64);
      } while (!bVar3);
      *local_64 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_001459e0;
    }
  }
  else {
    if (*local_44 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_44;
        bVar3 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar3);
      *local_44 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_001459a8;
    }
    iVar7 = *local_60;
    if (iVar7 == 0) goto LAB_001459c4;
LAB_0014559c:
    if (iVar7 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_60;
        bVar3 = (bool)hasExclusiveAccess(local_60);
      } while (!bVar3);
      *local_60 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_001459c4;
    }
    iVar7 = *local_64;
    if (iVar7 != 0) goto LAB_001455dc;
LAB_001459e0:
    QArrayData::deallocate(local_64,2,4);
  }
LAB_0014560c:
  if (*local_70 == 0) {
LAB_00145658:
    QArrayData::deallocate(local_70,1,4);
    return;
  }
  if (*local_70 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_70;
      bVar3 = (bool)hasExclusiveAccess(local_70);
    } while (!bVar3);
    *local_70 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) goto LAB_00145658;
  }
  return;
}

// 0x00145f28  PM25API::openPort()
int PM25API::openPort(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;

  local_2c = *(int **)(DAT_00146658 + 0x145f3c);
  if (1 < *local_2c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = *local_2c + 1;
    DataMemoryBarrier(0xf);
  }
  local_28 = (int *)QString::fromAscii_helper(DAT_0014665c + 0x145fb8,8);
  LOG::LOG(&local_20,&local_2c,&local_28);
  local_24 = (int *)QString::fromAscii_helper(DAT_00146660 + 0x145fb4,0xc);
  LOG::debug(&local_20,&local_24);
  if (*local_24 == 0) {
LAB_00146524:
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
    if (iVar2 + -1 == 0) goto LAB_00146524;
  }
  if (*local_1c == 0) {
LAB_00146514:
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
    if (iVar2 + -1 == 0) goto LAB_00146514;
  }
  if (*local_20 == 0) {
LAB_001464cc:
    QArrayData::deallocate(local_20,2,4);
    iVar2 = *local_28;
    if (iVar2 != 0) goto LAB_00146098;
LAB_001464e8:
    QArrayData::deallocate(local_28,2,4);
    iVar2 = *local_2c;
    if (iVar2 == 0) goto LAB_00146504;
LAB_001460d8:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00146504;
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
      if (iVar2 + -1 == 0) goto LAB_001464cc;
    }
    iVar2 = *local_28;
    if (iVar2 == 0) goto LAB_001464e8;
LAB_00146098:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_28;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001464e8;
    }
    iVar2 = *local_2c;
    if (iVar2 != 0) goto LAB_001460d8;
LAB_00146504:
    QArrayData::deallocate(local_2c,2,4);
  }
  (**(code **)(**(int **)(param_1 + 0x2c) + 0x38))();
  iVar2 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x34))(*(int **)(param_1 + 0x2c),3);
  if (iVar2 == 0) {
    local_2c = *(int **)(DAT_00146670 + 0x14630c);
    if (1 < *local_2c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = *local_2c + 1;
      DataMemoryBarrier(0xf);
    }
    local_28 = (int *)QString::fromAscii_helper(DAT_00146674 + 0x146380,8);
    LOG::LOG(&local_20,&local_2c,&local_28);
    local_24 = (int *)QString::fromAscii_helper(DAT_00146678 + 0x146370,0x12);
    LOG::debug(&local_20,&local_24);
    if (*local_24 == 0) {
LAB_00146534:
      QArrayData::deallocate(local_24,2,4);
      iVar3 = *local_1c;
      if (iVar3 != 0) goto LAB_001463d0;
LAB_00146550:
      QArrayData::deallocate(local_1c,2,4);
      iVar3 = *local_20;
      if (iVar3 == 0) goto LAB_0014656c;
LAB_00146410:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_20;
          bVar1 = (bool)hasExclusiveAccess(local_20);
        } while (!bVar1);
        *local_20 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0014656c;
      }
      iVar3 = *local_28;
      if (iVar3 != 0) goto LAB_00146450;
LAB_00146588:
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
        if (iVar3 + -1 == 0) goto LAB_00146534;
      }
      iVar3 = *local_1c;
      if (iVar3 == 0) goto LAB_00146550;
LAB_001463d0:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_1c;
          bVar1 = (bool)hasExclusiveAccess(local_1c);
        } while (!bVar1);
        *local_1c = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00146550;
      }
      iVar3 = *local_20;
      if (iVar3 != 0) goto LAB_00146410;
LAB_0014656c:
      QArrayData::deallocate(local_20,2,4);
      iVar3 = *local_28;
      if (iVar3 == 0) goto LAB_00146588;
LAB_00146450:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_28;
          bVar1 = (bool)hasExclusiveAccess(local_28);
        } while (!bVar1);
        *local_28 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_00146588;
      }
    }
    if (*local_2c == 0) goto LAB_001464b4;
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
    local_2c = *(int **)(DAT_00146664 + 0x146140);
    if (1 < *local_2c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = *local_2c + 1;
      DataMemoryBarrier(0xf);
    }
    local_28 = (int *)QString::fromAscii_helper(DAT_00146668 + 0x1461b4,8);
    LOG::LOG(&local_20,&local_2c,&local_28);
    local_24 = (int *)QString::fromAscii_helper(DAT_0014666c + 0x1461a4,0x12);
    LOG::debug(&local_20,&local_24);
    if (*local_24 == 0) {
LAB_00146598:
      QArrayData::deallocate(local_24,2,4);
      iVar3 = *local_1c;
      if (iVar3 != 0) goto LAB_00146204;
LAB_001465b4:
      QArrayData::deallocate(local_1c,2,4);
      iVar3 = *local_20;
      if (iVar3 == 0) goto LAB_001465d0;
LAB_00146244:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_20;
          bVar1 = (bool)hasExclusiveAccess(local_20);
        } while (!bVar1);
        *local_20 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001465d0;
      }
      iVar3 = *local_28;
      if (iVar3 != 0) goto LAB_00146284;
LAB_001465ec:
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
        if (iVar3 + -1 == 0) goto LAB_00146598;
      }
      iVar3 = *local_1c;
      if (iVar3 == 0) goto LAB_001465b4;
LAB_00146204:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_1c;
          bVar1 = (bool)hasExclusiveAccess(local_1c);
        } while (!bVar1);
        *local_1c = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001465b4;
      }
      iVar3 = *local_20;
      if (iVar3 != 0) goto LAB_00146244;
LAB_001465d0:
      QArrayData::deallocate(local_20,2,4);
      iVar3 = *local_28;
      if (iVar3 == 0) goto LAB_001465ec;
LAB_00146284:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_28;
          bVar1 = (bool)hasExclusiveAccess(local_28);
        } while (!bVar1);
        *local_28 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001465ec;
      }
    }
    if (*local_2c == 0) goto LAB_001464b4;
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
LAB_001464b4:
  QArrayData::deallocate(local_2c,2,4);
  return iVar2;
}

// 0x0014667c  PM25API::closePort()
undefined4 PM25API::closePort(int param_1)

{
  bool bVar1;
  int iVar2;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;

  local_2c = *(int **)(DAT_00146904 + 0x146690);
  if (1 < *local_2c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = *local_2c + 1;
    DataMemoryBarrier(0xf);
  }
  local_28 = (int *)QString::fromAscii_helper(DAT_00146908 + 0x14671c,9);
  LOG::LOG(&local_20,&local_2c,&local_28);
  local_24 = (int *)QString::fromAscii_helper(DAT_0014690c + 0x146708,0xc);
  LOG::debug(&local_20,&local_24);
  if (*local_24 == 0) {
LAB_001468b8:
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
    if (iVar2 + -1 == 0) goto LAB_001468b8;
  }
  if (*local_1c == 0) {
LAB_001468a8:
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
    if (iVar2 + -1 == 0) goto LAB_001468a8;
  }
  if (*local_20 == 0) {
LAB_00146898:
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
    if (iVar2 + -1 == 0) goto LAB_00146898;
  }
  if (*local_28 == 0) {
LAB_00146888:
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
    if (iVar2 + -1 == 0) goto LAB_00146888;
  }
  if (*local_2c != 0) {
    if (*local_2c == -1) goto LAB_0014685c;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_2c;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_0014685c;
  }
  QArrayData::deallocate(local_2c,2,4);
LAB_0014685c:
  (**(code **)(**(int **)(param_1 + 0x2c) + 0x38))();
  return 1;
}

// 0x00146910  PM25API::PM25API(QObject*)
int * PM25API::PM25API(int *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int iVar14;
  float fVar15;
  undefined4 extraout_s1;
  undefined2 uVar16;
  undefined2 uVar17;
  undefined1 auStack_90 [4];
  undefined1 auStack_8c [4];
  int *local_88;
  int *local_84;
  int *local_80;
  int *local_7c;
  int *local_78;
  int *local_74;
  undefined1 auStack_70 [8];
  int *local_68;
  int *local_64;
  int *local_60;
  int *local_5c;
  int *local_58;
  int *local_54;
  int *local_50;
  int *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  iVar7 = DAT_00147900;
  AirAPI::AirAPI();
  iVar4 = DAT_00147908;
  iVar7 = iVar7 + 0x14692c;
  iVar14 = *(int *)(iVar7 + DAT_00147904);
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = iVar14 + 8;
  param_1[4] = 0;
  param_1[5] = 0;
  iVar4 = *(int *)(iVar7 + iVar4);
  param_1[0xb] = 0;
  param_1[9] = iVar4;
  param_1[0xc] = 0;
  param_1[6] = 0x47c34f80;
  param_1[7] = 0x47c34f80;
  param_1[8] = 0x47c34f80;
  iVar14 = operator new(0x18);
  QTimer::QTimer(iVar14,param_1);
  puVar2 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_0014790c;
  puVar2[3] = iVar14;
  uVar12 = *(undefined4 *)(iVar7 + iVar4);
  puVar2[2] = uVar12;
  puVar2[1] = 1;
  *puVar2 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar2,iVar14,1);
  piVar9 = (int *)param_1[3];
  param_1[2] = iVar14;
  param_1[3] = (int)puVar2;
  if (piVar9 != (int *)0x0) {
    piVar6 = piVar9 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar9[2])(piVar9);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar9);
    }
    iVar14 = param_1[2];
  }
  *(byte *)(iVar14 + 0x14) = *(byte *)(iVar14 + 0x14) | 1;
  QTimer::setInterval(param_1[2],0x96);
  uVar13 = *(undefined4 *)(iVar7 + DAT_00147910);
  local_44 = 0;
  local_40 = *(undefined4 *)(iVar7 + DAT_00147914);
  iVar10 = param_1[2];
  local_3c = 0;
  local_48 = uVar13;
  puVar2 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_00147918;
  *puVar2 = 1;
  iVar14 = DAT_0014791c;
  uVar8 = *(undefined4 *)(iVar7 + iVar4);
  puVar2[2] = local_40;
  puVar2[3] = local_3c;
  puVar2[1] = uVar8;
  uVar11 = *(undefined4 *)(iVar7 + iVar14);
  QObject::connectImpl
            (auStack_90,iVar10,&local_48,param_1,&local_40,puVar2,0,0,uVar11);
  QMetaObject::Connection::~Connection(auStack_90);
  iVar4 = operator new(0x18);
  QTimer::QTimer(iVar4,param_1);
  puVar2 = (undefined4 *)operator new(0x10);
  puVar2[3] = iVar4;
  puVar2[2] = uVar12;
  puVar2[1] = 1;
  *puVar2 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar2,iVar4,1);
  piVar9 = (int *)param_1[5];
  param_1[4] = iVar4;
  param_1[5] = (int)puVar2;
  if (piVar9 != (int *)0x0) {
    piVar6 = piVar9 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar9[2])(piVar9);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar9);
    }
    iVar4 = param_1[4];
  }
  *(byte *)(iVar4 + 0x14) = *(byte *)(iVar4 + 0x14) | 1;
  QTimer::setInterval(param_1[4],10000);
  local_34 = 0;
  local_30 = *(undefined4 *)(iVar7 + DAT_00147920);
  iVar4 = param_1[4];
  local_2c = 0;
  local_38 = uVar13;
  puVar2 = (undefined4 *)operator new(0x10);
  puVar2[3] = local_2c;
  puVar2[2] = local_30;
  *puVar2 = 1;
  puVar2[1] = uVar8;
  QObject::connectImpl
            (auStack_8c,iVar4,&local_38,param_1,&local_30,puVar2,0,0,uVar11);
  QMetaObject::Connection::~Connection(auStack_8c);
  iVar14 = operator new(0xc);
  QSerialPort::QSerialPort(iVar14,param_1);
  puVar2 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_00147924;
  puVar2[3] = iVar14;
  puVar2[2] = *(undefined4 *)(iVar7 + iVar4);
  puVar2[1] = 1;
  *puVar2 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar2,iVar14,1);
  piVar9 = (int *)param_1[0xc];
  param_1[0xb] = iVar14;
  param_1[0xc] = (int)puVar2;
  if (piVar9 != (int *)0x0) {
    piVar6 = piVar9 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) {
      (*(code *)piVar9[2])(piVar9);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) {
      operator delete(piVar9);
    }
    iVar14 = param_1[0xb];
  }
  local_50 = (int *)QString::fromAscii_helper(DAT_00147928 + 0x146ce8,5);
  QSerialPort::setPortName(iVar14,&local_50);
  if (*local_50 == 0) {
LAB_001475a4:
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
    if (iVar7 + -1 == 0) goto LAB_001475a4;
  }
  QSerialPort::setBaudRate(param_1[0xb],0x2580,3);
  QSerialPort::setParity(param_1[0xb],0);
  QSerialPort::setDataBits(param_1[0xb],8);
  QSerialPort::setStopBits(param_1[0xb],1);
  QSerialPort::setFlowControl(param_1[0xb],0);
  QObject::connect
            (&local_88,param_1[0xb],DAT_00147930 + 0x146dac,param_1,DAT_0014792c + 0x146da0,0);
  QMetaObject::Connection::~Connection(&local_88);
  uVar17 = 0;
  iVar7 = DAT_00147934 + 0x146dd8;
  QObject::connect
            (auStack_70,param_1[0xb],DAT_00147938 + 0x146de4,param_1,iVar7,0);
  uVar16 = (undefined2)((uint)iVar7 >> 0x10);
  QMetaObject::Connection::~Connection(auStack_70);
  iVar7 = DAT_0014793c;
  param_1[10] = 0x3f800000;
  QFile::QFile(auStack_70,iVar7 + 0x146fac);
  iVar7 = QFile::exists(auStack_70);
  if ((iVar7 == 0) ||
     (iVar7 = QFile::open(auStack_70,1), iVar7 == 0)) {
    local_68 = *(int **)(DAT_00147940 + 0x146e24);
    if (1 < *local_68 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_68);
      } while (!bVar1);
      *local_68 = *local_68 + 1;
      DataMemoryBarrier(0xf);
    }
    local_60 = (int *)QString::fromAscii_helper(DAT_00147944 + 0x146eb8,7);
    LOG::LOG(&local_50,&local_68,&local_60);
    local_58 = (int *)QString::fromAscii_helper(DAT_00147948 + 0x146e94,0x2c);
    LOG::debug(&local_50,&local_58);
    if (*local_58 == 0) {
LAB_0014765c:
      QArrayData::deallocate(local_58,2,4);
      iVar7 = *local_4c;
      if (iVar7 != 0) goto LAB_00146ef8;
LAB_00147678:
      QArrayData::deallocate(local_4c,2,4);
      iVar7 = *local_50;
      if (iVar7 == 0) goto LAB_00147694;
LAB_00146f38:
      if (iVar7 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_50;
          bVar1 = (bool)hasExclusiveAccess(local_50);
        } while (!bVar1);
        *local_50 = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_00147694;
      }
      iVar7 = *local_60;
      if (iVar7 != 0) goto LAB_00146f78;
LAB_001476b0:
      QArrayData::deallocate(local_60,2,4);
    }
    else {
      if (*local_58 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_58;
          bVar1 = (bool)hasExclusiveAccess(local_58);
        } while (!bVar1);
        *local_58 = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_0014765c;
      }
      iVar7 = *local_4c;
      if (iVar7 == 0) goto LAB_00147678;
LAB_00146ef8:
      if (iVar7 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_4c;
          bVar1 = (bool)hasExclusiveAccess(local_4c);
        } while (!bVar1);
        *local_4c = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_00147678;
      }
      iVar7 = *local_50;
      if (iVar7 != 0) goto LAB_00146f38;
LAB_00147694:
      QArrayData::deallocate(local_50,2,4);
      iVar7 = *local_60;
      if (iVar7 == 0) goto LAB_001476b0;
LAB_00146f78:
      if (iVar7 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_60;
          bVar1 = (bool)hasExclusiveAccess(local_60);
        } while (!bVar1);
        *local_60 = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_001476b0;
      }
    }
    piVar9 = local_68;
    if (*local_68 != 0) {
      if (*local_68 == -1) goto LAB_00146fe8;
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_68;
        bVar1 = (bool)hasExclusiveAccess(local_68);
      } while (!bVar1);
      *local_68 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 != 0) goto LAB_00146fe8;
    }
  }
  else {
    QIODevice::readAll(&local_84,auStack_70);
    pcVar3 = (char *)((int)local_84 + local_84[3]);
    if (pcVar3 == (char *)0x0) {
      iVar7 = 0;
    }
    else {
      iVar7 = 0;
      if (local_84[1] != 0) {
        if (*(char *)((int)local_84 + local_84[3]) == '\0') {
          iVar7 = 0;
        }
        else {
          pcVar5 = pcVar3;
          do {
            pcVar5 = pcVar5 + 1;
            iVar7 = (int)pcVar5 - (int)pcVar3;
            if (pcVar5 == pcVar3 + local_84[1]) break;
          } while (*pcVar5 != '\0');
        }
      }
    }
    local_88 = (int *)QString::fromAscii_helper(pcVar3,iVar7);
    if (*local_84 == 0) {
LAB_00147a00:
      QArrayData::deallocate(local_84,1,4);
    }
    else if (*local_84 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_84;
        bVar1 = (bool)hasExclusiveAccess(local_84);
      } while (!bVar1);
      *local_84 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_00147a00;
    }
    QString::trimmed_helper(&local_80,&local_88);
    piVar6 = local_80;
    piVar9 = local_88;
    local_80 = local_88;
    local_88 = piVar6;
    if (*piVar9 == 0) {
LAB_001479bc:
      QArrayData::deallocate(piVar9,2,4);
    }
    else if (*piVar9 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *piVar9;
        bVar1 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar1);
      *piVar9 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_001479bc;
    }
    QFileDevice::close(auStack_70);
    local_60 = *(int **)(DAT_0014794c + 0x1470b0);
    if (1 < *local_60 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_60);
      } while (!bVar1);
      *local_60 = *local_60 + 1;
      DataMemoryBarrier(0xf);
    }
    local_58 = (int *)QString::fromAscii_helper(DAT_00147950 + 0x147144,7);
    LOG::LOG(&local_68,&local_60,&local_58);
    local_50 = (int *)QString::fromAscii_helper(DAT_00147954 + 0x147124,0x12);
    QString::arg(&local_7c,&local_50,&local_88,0,CONCAT22(uVar16,0x20));
    LOG::debug(&local_68,&local_7c);
    if (*local_7c == 0) {
LAB_001479f0:
      QArrayData::deallocate(local_7c,2,4);
    }
    else if (*local_7c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_7c;
        bVar1 = (bool)hasExclusiveAccess(local_7c);
      } while (!bVar1);
      *local_7c = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_001479f0;
    }
    if (*local_50 == 0) {
LAB_001479e0:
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
      if (iVar7 + -1 == 0) goto LAB_001479e0;
    }
    if (*local_64 == 0) {
LAB_001479d0:
      QArrayData::deallocate(local_64,2,4);
    }
    else if (*local_64 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_64;
        bVar1 = (bool)hasExclusiveAccess(local_64);
      } while (!bVar1);
      *local_64 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_001479d0;
    }
    if (*local_68 == 0) {
LAB_00147974:
      QArrayData::deallocate(local_68,2,4);
      iVar7 = *local_58;
      if (iVar7 != 0) goto LAB_00147264;
LAB_00147990:
      QArrayData::deallocate(local_58,2,4);
      iVar7 = *local_60;
      if (iVar7 == 0) goto LAB_001479ac;
LAB_001472a4:
      if (iVar7 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_60;
          bVar1 = (bool)hasExclusiveAccess(local_60);
        } while (!bVar1);
        *local_60 = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_001479ac;
      }
    }
    else {
      if (*local_68 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_68;
          bVar1 = (bool)hasExclusiveAccess(local_68);
        } while (!bVar1);
        *local_68 = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_00147974;
      }
      iVar7 = *local_58;
      if (iVar7 == 0) goto LAB_00147990;
LAB_00147264:
      if (iVar7 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_58;
          bVar1 = (bool)hasExclusiveAccess(local_58);
        } while (!bVar1);
        *local_58 = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_00147990;
      }
      iVar7 = *local_60;
      if (iVar7 != 0) goto LAB_001472a4;
LAB_001479ac:
      QArrayData::deallocate(local_60,2,4);
    }
    local_84 = (int *)((uint)local_84 & 0xffffff00);
    uVar12 = QString::toDouble(&local_88,&local_84);
    fVar15 = (float)(double)CONCAT44(extraout_s1,uVar12);
    param_1[10] = (int)fVar15;
    iVar7 = DAT_00147958;
    if ((((char)local_84 == '\0') || (2.5 <= fVar15)) || ((double)fVar15 <= DAT_001478f8)) {
      param_1[10] = 0x3f800000;
      local_68 = *(int **)(iVar7 + 0x147320);
      if (1 < *local_68 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_68);
        } while (!bVar1);
        *local_68 = *local_68 + 1;
        DataMemoryBarrier(0xf);
      }
      local_60 = (int *)QString::fromAscii_helper(DAT_0014795c + 0x1473b8,7);
      LOG::LOG(&local_58,&local_68,&local_60);
      local_50 = (int *)QString::fromAscii_helper(DAT_00147960 + 0x147388,0x20);
      QString::arg
                (SUB84((double)(float)param_1[10],0),&local_74,&local_50,0,0x67,0xffffffff,
                 CONCAT22(uVar17,0x20));
      LOG::debug(&local_58,&local_74);
      if (*local_74 == 0) {
LAB_00147a6c:
        QArrayData::deallocate(local_74,2,4);
      }
      else if (*local_74 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_74;
          bVar1 = (bool)hasExclusiveAccess(local_74);
        } while (!bVar1);
        *local_74 = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_00147a6c;
      }
      if (*local_50 == 0) {
LAB_00147a24:
        QArrayData::deallocate(local_50,2,4);
        iVar7 = *local_54;
        if (iVar7 != 0) goto LAB_00147458;
LAB_00147a40:
        QArrayData::deallocate(local_54,2,4);
        iVar7 = *local_58;
        if (iVar7 == 0) goto LAB_00147a5c;
LAB_00147498:
        if (iVar7 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar7 = *local_58;
            bVar1 = (bool)hasExclusiveAccess(local_58);
          } while (!bVar1);
          *local_58 = iVar7 + -1;
          DataMemoryBarrier(0xf);
          if (iVar7 + -1 == 0) goto LAB_00147a5c;
        }
      }
      else {
        if (*local_50 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar7 = *local_50;
            bVar1 = (bool)hasExclusiveAccess(local_50);
          } while (!bVar1);
          *local_50 = iVar7 + -1;
          DataMemoryBarrier(0xf);
          if (iVar7 + -1 == 0) goto LAB_00147a24;
        }
        iVar7 = *local_54;
        if (iVar7 == 0) goto LAB_00147a40;
LAB_00147458:
        if (iVar7 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar7 = *local_54;
            bVar1 = (bool)hasExclusiveAccess(local_54);
          } while (!bVar1);
          *local_54 = iVar7 + -1;
          DataMemoryBarrier(0xf);
          if (iVar7 + -1 == 0) goto LAB_00147a40;
        }
        iVar7 = *local_58;
        if (iVar7 != 0) goto LAB_00147498;
LAB_00147a5c:
        QArrayData::deallocate(local_58,2,4);
      }
      if (*local_60 == 0) {
LAB_00147a14:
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
        if (iVar7 + -1 == 0) goto LAB_00147a14;
      }
      if (*local_68 != 0) {
        if (*local_68 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar7 = *local_68 + -1;
            bVar1 = (bool)hasExclusiveAccess(local_68);
          } while (!bVar1);
          *local_68 = iVar7;
          goto LAB_00147538;
        }
        goto LAB_00147554;
      }
LAB_00147548:
      QArrayData::deallocate(local_68,2,4);
    }
    else {
      local_68 = *(int **)(DAT_00147964 + 0x1476e0);
      if (1 < *local_68 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_68);
        } while (!bVar1);
        *local_68 = *local_68 + 1;
        DataMemoryBarrier(0xf);
      }
      local_58 = (int *)QString::fromAscii_helper(DAT_00147968 + 0x147774,7);
      LOG::LOG(&local_60,&local_68,&local_58);
      local_50 = (int *)QString::fromAscii_helper(DAT_0014796c + 0x147744,0x20);
      QString::arg
                (SUB84((double)(float)param_1[10],0),&local_78,&local_50,0,0x67,0xffffffff,
                 CONCAT22(uVar17,0x20));
      LOG::debug(&local_60,&local_78);
      if (*local_78 == 0) {
LAB_00147a7c:
        QArrayData::deallocate(local_78,2,4);
      }
      else if (*local_78 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_78;
          bVar1 = (bool)hasExclusiveAccess(local_78);
        } while (!bVar1);
        *local_78 = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_00147a7c;
      }
      if (*local_50 == 0) {
LAB_00147abc:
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
        if (iVar7 + -1 == 0) goto LAB_00147abc;
      }
      if (*local_5c == 0) {
LAB_00147aac:
        QArrayData::deallocate(local_5c,2,4);
      }
      else if (*local_5c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_5c;
          bVar1 = (bool)hasExclusiveAccess(local_5c);
        } while (!bVar1);
        *local_5c = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_00147aac;
      }
      if (*local_60 == 0) {
LAB_00147a9c:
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
        if (iVar7 + -1 == 0) goto LAB_00147a9c;
      }
      if (*local_58 == 0) {
LAB_00147a8c:
        QArrayData::deallocate(local_58,2,4);
      }
      else if (*local_58 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_58;
          bVar1 = (bool)hasExclusiveAccess(local_58);
        } while (!bVar1);
        *local_58 = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_00147a8c;
      }
      if (*local_68 == 0) goto LAB_00147548;
      if (*local_68 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_68 + -1;
          bVar1 = (bool)hasExclusiveAccess(local_68);
        } while (!bVar1);
        *local_68 = iVar7;
LAB_00147538:
        DataMemoryBarrier(0xf);
        if (iVar7 == 0) goto LAB_00147548;
      }
    }
LAB_00147554:
    piVar9 = local_88;
    if (*local_88 != 0) {
      if (*local_88 == -1) goto LAB_00146fe8;
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_88;
        bVar1 = (bool)hasExclusiveAccess(local_88);
      } while (!bVar1);
      *local_88 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 != 0) goto LAB_00146fe8;
    }
  }
  QArrayData::deallocate(piVar9,2,4);
LAB_00146fe8:
  QFile::~QFile(auStack_70);
  return param_1;
}

// 0x00147c58  PM25API::powerOn()
int * PM25API::powerOn(void)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int local_bc;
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
  int local_80;
  int *local_7c;
  int *local_78;
  undefined1 auStack_74 [8];
  undefined1 auStack_6c [8];
  undefined1 auStack_64 [8];
  undefined1 auStack_5c [8];
  int *local_54 [2];
  int *local_4c;
  int *local_48;
  int *local_44 [2];
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int local_2c;

  iVar5 = DAT_00148c54;
  iVar6 = DAT_00148c58 + 0x147c80;
  QFile::QFile(auStack_74,DAT_00148c54 + 0x147e24);
  QFile::QFile(auStack_6c,iVar5 + 0x147e28);
  QFile::QFile(auStack_64,DAT_00148c5c + 0x147e58);
  QFile::QFile(auStack_5c,DAT_00148c60 + 0x147e74);
  local_2c = DAT_00148c64 + 0x147cd8;
  local_3c = (int *)&DAT_00000002;
  local_38 = (int *)0x0;
  local_34 = (int *)0x0;
  local_30 = (int *)0x0;
  QMessageLogger::debug(&local_bc,&local_3c);
  iVar5 = local_bc;
  QString::fromUtf8_helper(&local_7c,DAT_00148c68 + 0x147d10,0xc);
  QTextStream::operator<<(iVar5,&local_7c);
  if (*local_7c == 0) {
LAB_00148084:
    QArrayData::deallocate(local_7c,2,4);
    cVar1 = *(char *)(local_bc + 0x14);
  }
  else {
    if (*local_7c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_7c;
        bVar2 = (bool)hasExclusiveAccess(local_7c);
      } while (!bVar2);
      *local_7c = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_00148084;
    }
    cVar1 = *(char *)(local_bc + 0x14);
  }
  if (cVar1 != '\0') {
    QTextStream::operator<<(local_bc,0x20);
  }
  QDebug::~QDebug(&local_bc);
  iVar5 = QFile::exists(auStack_74);
  if ((iVar5 == 0) || (piVar3 = (int *)QFile::exists(auStack_6c), piVar3 == (int *)0x0)) {
    piVar3 = (int *)QFile::exists(auStack_74);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)QFile::exists(auStack_64);
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)QFile::exists(auStack_5c);
        if (piVar3 == (int *)0x0) {
          local_2c = DAT_00148ccc + 0x148cec;
          local_3c = (int *)&DAT_00000002;
          local_38 = piVar3;
          local_34 = piVar3;
          local_30 = piVar3;
          QMessageLogger::debug(&local_80,&local_3c);
          iVar5 = local_80;
          QString::fromUtf8_helper(&local_78,DAT_00148cd0 + 0x148d1c,0x12);
          QTextStream::operator<<(iVar5,&local_78);
          if (*local_78 == 0) {
LAB_00148d98:
            QArrayData::deallocate(local_78,2,4);
          }
          else if (*local_78 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar5 = *local_78;
              bVar2 = (bool)hasExclusiveAccess(local_78);
            } while (!bVar2);
            *local_78 = iVar5 + -1;
            DataMemoryBarrier(0xf);
            if (iVar5 + -1 == 0) goto LAB_00148d98;
          }
          if (*(char *)(local_80 + 0x14) != '\0') {
            QTextStream::operator<<(local_80,0x20);
          }
          QDebug::~QDebug(&local_80);
          goto LAB_00147f0c;
        }
        local_3c = (int *)QString::fromAscii_helper(DAT_00148c7c + 0x147f68,0xb);
        QString::arg(&local_88,&local_3c,DAT_00148c80 + 0x148138,0,0x20);
        if (local_88 == *(int **)(iVar6 + DAT_00148c78)) {
          iVar5 = 0;
        }
        else {
          iVar5 = (int)local_88 + local_88[3];
        }
        QString::toLocal8Bit_helper(&local_84,iVar5,local_88[1]);
        system((char *)((int)local_84 + local_84[3]));
        if (*local_84 == 0) {
LAB_00148d88:
          QArrayData::deallocate(local_84,1,4);
        }
        else if (*local_84 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar5 = *local_84;
            bVar2 = (bool)hasExclusiveAccess(local_84);
          } while (!bVar2);
          *local_84 = iVar5 + -1;
          DataMemoryBarrier(0xf);
          if (iVar5 + -1 == 0) goto LAB_00148d88;
        }
        if (*local_88 == 0) {
LAB_00148da8:
          QArrayData::deallocate(local_88,2,4);
        }
        else if (*local_88 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar5 = *local_88;
            bVar2 = (bool)hasExclusiveAccess(local_88);
          } while (!bVar2);
          *local_88 = iVar5 + -1;
          DataMemoryBarrier(0xf);
          if (iVar5 + -1 == 0) goto LAB_00148da8;
        }
        if (*local_3c != 0) {
          if (*local_3c == -1) goto LAB_00147f0c;
          DataMemoryBarrier(0xf);
          do {
            iVar5 = *local_3c + -1;
            bVar2 = (bool)hasExclusiveAccess(local_3c);
          } while (!bVar2);
          *local_3c = iVar5;
          goto LAB_00147efc;
        }
      }
      else {
        local_3c = (int *)QString::fromAscii_helper(DAT_00148cb0 + 0x14868c,0xb);
        QString::arg(&local_90,&local_3c,DAT_00148cb4 + 0x148858,0,0x20);
        if (local_90 == *(int **)(iVar6 + DAT_00148c78)) {
          iVar5 = 0;
        }
        else {
          iVar5 = (int)local_90 + local_90[3];
        }
        QString::toLocal8Bit_helper(&local_8c,iVar5,local_90[1]);
        system((char *)((int)local_8c + local_8c[3]));
        if (*local_8c == 0) {
LAB_00148734:
          QArrayData::deallocate(local_8c,1,4);
        }
        else if (*local_8c != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar5 = *local_8c;
            bVar2 = (bool)hasExclusiveAccess(local_8c);
          } while (!bVar2);
          *local_8c = iVar5 + -1;
          DataMemoryBarrier(0xf);
          if (iVar5 + -1 == 0) goto LAB_00148734;
        }
        if (*local_90 == 0) {
LAB_00148780:
          QArrayData::deallocate(local_90,2,4);
        }
        else if (*local_90 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar5 = *local_90;
            bVar2 = (bool)hasExclusiveAccess(local_90);
          } while (!bVar2);
          *local_90 = iVar5 + -1;
          DataMemoryBarrier(0xf);
          if (iVar5 + -1 == 0) goto LAB_00148780;
        }
        if (*local_3c != 0) {
          if (*local_3c == -1) goto LAB_00147f0c;
          DataMemoryBarrier(0xf);
          do {
            iVar5 = *local_3c + -1;
            bVar2 = (bool)hasExclusiveAccess(local_3c);
          } while (!bVar2);
          *local_3c = iVar5;
LAB_00147efc:
          DataMemoryBarrier(0xf);
          if (iVar5 != 0) goto LAB_00147f0c;
        }
      }
    }
    else {
      QFile::QFile(local_44,DAT_00148c6c + 0x147f6c);
      iVar5 = QFile::exists(local_44);
      QFile::~QFile(local_44);
      if (iVar5 != 0) {
        local_54[0] = *(int **)(DAT_00148cb8 + 0x1487cc);
        if (1 < *local_54[0] + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar2 = (bool)hasExclusiveAccess(local_54[0]);
          } while (!bVar2);
          *local_54[0] = *local_54[0] + 1;
          DataMemoryBarrier(0xf);
        }
        local_4c = (int *)QString::fromAscii_helper(DAT_00148cbc + 0x148868,7);
        LOG::LOG(&local_3c,local_54);
        local_44[0] = (int *)QString::fromAscii_helper(DAT_00148cc0 + 0x14883c,0x28);
        LOG::info(&local_3c,local_44);
        if (*local_44[0] == 0) {
LAB_0014888c:
          QArrayData::deallocate(local_44[0],2,4);
        }
        else if (*local_44[0] != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar5 = *local_44[0];
            bVar2 = (bool)hasExclusiveAccess(local_44[0]);
          } while (!bVar2);
          *local_44[0] = iVar5 + -1;
          DataMemoryBarrier(0xf);
          if (iVar5 + -1 == 0) goto LAB_0014888c;
        }
        if (*local_38 == 0) {
LAB_001488d8:
          QArrayData::deallocate(local_38,2,4);
        }
        else if (*local_38 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar5 = *local_38;
            bVar2 = (bool)hasExclusiveAccess(local_38);
          } while (!bVar2);
          *local_38 = iVar5 + -1;
          DataMemoryBarrier(0xf);
          if (iVar5 + -1 == 0) goto LAB_001488d8;
        }
        if (*local_3c == 0) {
LAB_00148924:
          QArrayData::deallocate(local_3c,2,4);
        }
        else if (*local_3c != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar5 = *local_3c;
            bVar2 = (bool)hasExclusiveAccess(local_3c);
          } while (!bVar2);
          *local_3c = iVar5 + -1;
          DataMemoryBarrier(0xf);
          if (iVar5 + -1 == 0) goto LAB_00148924;
        }
        if (*local_4c == 0) {
LAB_00148970:
          QArrayData::deallocate(local_4c,2,4);
        }
        else if (*local_4c != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar5 = *local_4c;
            bVar2 = (bool)hasExclusiveAccess(local_4c);
          } while (!bVar2);
          *local_4c = iVar5 + -1;
          DataMemoryBarrier(0xf);
          if (iVar5 + -1 == 0) goto LAB_00148970;
        }
        if (*local_54[0] == 0) {
LAB_001489bc:
          QArrayData::deallocate(local_54[0],2,4);
        }
        else if (*local_54[0] != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar5 = *local_54[0];
            bVar2 = (bool)hasExclusiveAccess(local_54[0]);
          } while (!bVar2);
          *local_54[0] = iVar5 + -1;
          DataMemoryBarrier(0xf);
          if (iVar5 + -1 == 0) goto LAB_001489bc;
        }
        local_3c = (int *)QString::fromAscii_helper(DAT_00148cc4 + 0x1489d8,0xb);
        QString::arg(&local_a0,&local_3c,DAT_00148cc8 + 0x148bb0,0,0x20);
        if (local_a0 == *(int **)(iVar6 + DAT_00148c78)) {
          iVar5 = 0;
        }
        else {
          iVar5 = (int)local_a0 + local_a0[3];
        }
        QString::toLocal8Bit_helper(&local_9c,iVar5,local_a0[1]);
        system((char *)((int)local_9c + local_9c[3]));
        if (*local_9c == 0) {
LAB_00148a84:
          QArrayData::deallocate(local_9c,1,4);
        }
        else if (*local_9c != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar5 = *local_9c;
            bVar2 = (bool)hasExclusiveAccess(local_9c);
          } while (!bVar2);
          *local_9c = iVar5 + -1;
          DataMemoryBarrier(0xf);
          if (iVar5 + -1 == 0) goto LAB_00148a84;
        }
        if (*local_a0 == 0) {
LAB_00148ad0:
          QArrayData::deallocate(local_a0,2,4);
        }
        else if (*local_a0 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar5 = *local_a0;
            bVar2 = (bool)hasExclusiveAccess(local_a0);
          } while (!bVar2);
          *local_a0 = iVar5 + -1;
          DataMemoryBarrier(0xf);
          if (iVar5 + -1 == 0) goto LAB_00148ad0;
        }
        if (*local_3c == 0) {
LAB_00148b1c:
          QArrayData::deallocate(local_3c,2,4);
        }
        else if (*local_3c != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar5 = *local_3c;
            bVar2 = (bool)hasExclusiveAccess(local_3c);
          } while (!bVar2);
          *local_3c = iVar5 + -1;
          DataMemoryBarrier(0xf);
          if (iVar5 + -1 == 0) goto LAB_00148b1c;
        }
      }
      local_3c = (int *)QString::fromAscii_helper(DAT_00148c70 + 0x147de4,0xb);
      QString::arg(&local_98,&local_3c,DAT_00148c74 + 0x147fa8,0,0x20);
      if (local_98 == *(int **)(iVar6 + DAT_00148c78)) {
        iVar5 = 0;
      }
      else {
        iVar5 = (int)local_98 + local_98[3];
      }
      QString::toLocal8Bit_helper(&local_94,iVar5,local_98[1]);
      system((char *)((int)local_94 + local_94[3]));
      if (*local_94 == 0) {
LAB_00148b2c:
        QArrayData::deallocate(local_94,1,4);
      }
      else if (*local_94 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_94;
          bVar2 = (bool)hasExclusiveAccess(local_94);
        } while (!bVar2);
        *local_94 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_00148b2c;
      }
      if (*local_98 == 0) {
LAB_00148bc4:
        QArrayData::deallocate(local_98,2,4);
      }
      else if (*local_98 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_98;
          bVar2 = (bool)hasExclusiveAccess(local_98);
        } while (!bVar2);
        *local_98 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_00148bc4;
      }
      if (*local_3c != 0) {
        if (*local_3c == -1) goto LAB_00147f0c;
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_3c + -1;
          bVar2 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar2);
        *local_3c = iVar5;
        goto LAB_00147efc;
      }
    }
    QArrayData::deallocate(local_3c,2,4);
    goto LAB_00147f0c;
  }
  QFile::QFile(local_54,DAT_00148c84 + 0x148290);
  iVar5 = QFile::exists(local_54);
  QFile::~QFile(local_54);
  if (iVar5 != 0) {
    local_54[0] = *(int **)(DAT_00148c88 + 0x148100);
    if (1 < *local_54[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_54[0]);
      } while (!bVar2);
      *local_54[0] = *local_54[0] + 1;
      DataMemoryBarrier(0xf);
    }
    local_44[0] = (int *)QString::fromAscii_helper(DAT_00148c8c + 0x14819c,7);
    LOG::LOG(&local_4c,local_54,local_44);
    local_3c = (int *)QString::fromAscii_helper(DAT_00148c90 + 0x148170,0x28);
    LOG::info(&local_4c,&local_3c);
    if (*local_3c == 0) {
LAB_00148c34:
      QArrayData::deallocate(local_3c,2,4);
    }
    else if (*local_3c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_3c;
        bVar2 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar2);
      *local_3c = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_00148c34;
    }
    if (*local_48 == 0) {
LAB_00148c24:
      QArrayData::deallocate(local_48,2,4);
    }
    else if (*local_48 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_48;
        bVar2 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar2);
      *local_48 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_00148c24;
    }
    if (*local_4c == 0) {
LAB_00148c14:
      QArrayData::deallocate(local_4c,2,4);
    }
    else if (*local_4c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_4c;
        bVar2 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar2);
      *local_4c = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_00148c14;
    }
    if (*local_44[0] == 0) {
LAB_00148c04:
      QArrayData::deallocate(local_44[0],2,4);
    }
    else if (*local_44[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_44[0];
        bVar2 = (bool)hasExclusiveAccess(local_44[0]);
      } while (!bVar2);
      *local_44[0] = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_00148c04;
    }
    if (*local_54[0] == 0) {
LAB_00148bf4:
      QArrayData::deallocate(local_54[0],2,4);
    }
    else if (*local_54[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_54[0];
        bVar2 = (bool)hasExclusiveAccess(local_54[0]);
      } while (!bVar2);
      *local_54[0] = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_00148bf4;
    }
    local_3c = (int *)QString::fromAscii_helper(DAT_00148c94 + 0x1482d0,0xb);
    QString::arg(&local_b8,&local_3c,DAT_00148c98 + 0x1484a8,0,0x20);
    if (local_b8 == *(int **)(iVar6 + DAT_00148c78)) {
      iVar5 = 0;
    }
    else {
      iVar5 = (int)local_b8 + local_b8[3];
    }
    QString::toLocal8Bit_helper(&local_b4,iVar5,local_b8[1]);
    system((char *)((int)local_b4 + local_b4[3]));
    if (*local_b4 == 0) {
LAB_00148be4:
      QArrayData::deallocate(local_b4,1,4);
    }
    else if (*local_b4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_b4;
        bVar2 = (bool)hasExclusiveAccess(local_b4);
      } while (!bVar2);
      *local_b4 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_00148be4;
    }
    if (*local_b8 == 0) {
LAB_00148bd4:
      QArrayData::deallocate(local_b8,2,4);
    }
    else if (*local_b8 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_b8;
        bVar2 = (bool)hasExclusiveAccess(local_b8);
      } while (!bVar2);
      *local_b8 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_00148bd4;
    }
    if (*local_3c == 0) {
LAB_00148c44:
      QArrayData::deallocate(local_3c,2,4);
    }
    else if (*local_3c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_3c;
        bVar2 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar2);
      *local_3c = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_00148c44;
    }
  }
  local_3c = (int *)QString::fromAscii_helper(DAT_00148c9c + 0x14840c,0xb);
  QString::arg(&local_b0,&local_3c,DAT_00148ca0 + 0x1485d0,0,0x20);
  piVar4 = *(int **)(iVar6 + DAT_00148c78);
  if (local_b0 == piVar4) {
    iVar5 = 0;
  }
  else {
    iVar5 = local_b0[3];
  }
  if (local_b0 != piVar4) {
    iVar5 = (int)local_b0 + iVar5;
  }
  QString::toLocal8Bit_helper(&local_ac,iVar5,local_b0[1]);
  system((char *)((int)local_ac + local_ac[3]));
  if (*local_ac == 0) {
LAB_00148ba4:
    QArrayData::deallocate(local_ac,1,4);
  }
  else if (*local_ac != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_ac;
      bVar2 = (bool)hasExclusiveAccess(local_ac);
    } while (!bVar2);
    *local_ac = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_00148ba4;
  }
  if (*local_b0 == 0) {
LAB_00148b94:
    QArrayData::deallocate(local_b0,2,4);
  }
  else if (*local_b0 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_b0;
      bVar2 = (bool)hasExclusiveAccess(local_b0);
    } while (!bVar2);
    *local_b0 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_00148b94;
  }
  if (*local_3c == 0) {
LAB_00148b84:
    QArrayData::deallocate(local_3c,2,4);
  }
  else if (*local_3c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_3c;
      bVar2 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar2);
    *local_3c = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_00148b84;
  }
  local_3c = (int *)QString::fromAscii_helper(DAT_00148ca4 + 0x148548,0xb);
  QString::arg(&local_a8,&local_3c,DAT_00148ca8 + 0x148710,0,0x20);
  if (local_a8 == piVar4) {
    iVar5 = 0;
  }
  else {
    iVar5 = (int)local_a8 + local_a8[3];
  }
  QString::toLocal8Bit_helper(&local_a4,iVar5,local_a8[1]);
  system((char *)((int)local_a4 + local_a4[3]));
  if (*local_a4 == 0) {
LAB_00148b3c:
    QArrayData::deallocate(local_a4,1,4);
    iVar5 = *local_a8;
    if (iVar5 != 0) goto LAB_001485fc;
LAB_00148b58:
    QArrayData::deallocate(local_a8,2,4);
    iVar5 = *local_3c;
    if (iVar5 == 0) goto LAB_00148b74;
LAB_0014863c:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_3c;
        bVar2 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar2);
      *local_3c = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_00148b74;
    }
  }
  else {
    if (*local_a4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_a4;
        bVar2 = (bool)hasExclusiveAccess(local_a4);
      } while (!bVar2);
      *local_a4 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_00148b3c;
    }
    iVar5 = *local_a8;
    if (iVar5 == 0) goto LAB_00148b58;
LAB_001485fc:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_a8;
        bVar2 = (bool)hasExclusiveAccess(local_a8);
      } while (!bVar2);
      *local_a8 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_00148b58;
    }
    iVar5 = *local_3c;
    if (iVar5 != 0) goto LAB_0014863c;
LAB_00148b74:
    QArrayData::deallocate(local_3c,2,4);
  }
  system((char *)(DAT_00148cac + 0x148678));
LAB_00147f0c:
  QFile::~QFile(auStack_5c);
  QFile::~QFile(auStack_64);
  QFile::~QFile(auStack_6c);
  QFile::~QFile(auStack_74);
  return piVar3;
}

// 0x00148f38  PM25API::staticPowerOff()
int * PM25API::staticPowerOff(void)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int local_bc;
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
  int local_80;
  int *local_7c;
  int *local_78;
  undefined1 auStack_74 [8];
  undefined1 auStack_6c [8];
  undefined1 auStack_64 [8];
  undefined1 auStack_5c [8];
  int *local_54 [2];
  int *local_4c;
  int *local_48;
  int *local_44 [2];
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int local_2c;

  iVar4 = DAT_00149ef8;
  iVar5 = DAT_00149efc + 0x148f60;
  QFile::QFile(auStack_74,DAT_00149ef8 + 0x149104);
  QFile::QFile(auStack_6c,iVar4 + 0x149108);
  QFile::QFile(auStack_64,DAT_00149f00 + 0x149138);
  QFile::QFile(auStack_5c,DAT_00149f04 + 0x149154);
  local_2c = DAT_00149f08 + 0x148fb8;
  local_3c = (int *)0x2;
  local_38 = (int *)0x0;
  local_34 = (int *)0x0;
  local_30 = (int *)0x0;
  QMessageLogger::debug(&local_bc,&local_3c);
  iVar4 = local_bc;
  QString::fromUtf8_helper(&local_7c,DAT_00149f0c + 0x148ff0,0xc);
  QTextStream::operator<<(iVar4,&local_7c);
  if (*local_7c == 0) {
LAB_0014936c:
    QArrayData::deallocate(local_7c,2,4);
    cVar1 = *(char *)(local_bc + 0x14);
  }
  else {
    if (*local_7c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_7c;
        bVar2 = (bool)hasExclusiveAccess(local_7c);
      } while (!bVar2);
      *local_7c = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0014936c;
    }
    cVar1 = *(char *)(local_bc + 0x14);
  }
  if (cVar1 != '\0') {
    QTextStream::operator<<(local_bc,0x20);
  }
  QDebug::~QDebug(&local_bc);
  iVar4 = QFile::exists(auStack_74);
  if ((iVar4 == 0) || (iVar4 = QFile::exists(auStack_6c), iVar4 == 0)) {
    iVar4 = QFile::exists(auStack_74);
    if (iVar4 == 0) {
      piVar3 = (int *)QFile::exists(auStack_64);
      if (piVar3 != (int *)0x0) {
        local_3c = (int *)QString::fromAscii_helper(DAT_00149f54 + 0x149968,0xb);
        QString::arg(&local_90,&local_3c,DAT_00149f58 + 0x149b34,0,0x20);
        if (local_90 == *(int **)(iVar5 + DAT_00149f18)) {
          iVar4 = 0;
        }
        else {
          iVar4 = (int)local_90 + local_90[3];
        }
        QString::toLocal8Bit_helper(&local_8c,iVar4,local_90[1]);
        system((char *)((int)local_8c + local_8c[3]));
        if (*local_8c == 0) {
LAB_00149a10:
          QArrayData::deallocate(local_8c,1,4);
        }
        else if (*local_8c != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *local_8c;
            bVar2 = (bool)hasExclusiveAccess(local_8c);
          } while (!bVar2);
          *local_8c = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 == 0) goto LAB_00149a10;
        }
        if (*local_90 == 0) {
LAB_00149a5c:
          QArrayData::deallocate(local_90,2,4);
        }
        else if (*local_90 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *local_90;
            bVar2 = (bool)hasExclusiveAccess(local_90);
          } while (!bVar2);
          *local_90 = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 == 0) goto LAB_00149a5c;
        }
        if (*local_3c == 0) goto LAB_00149948;
        if (*local_3c == -1) goto LAB_001491f4;
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_3c + -1;
          bVar2 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar2);
        *local_3c = iVar4;
        goto LAB_00149938;
      }
      piVar3 = (int *)QFile::exists(auStack_5c);
      if (piVar3 == (int *)0x0) {
        local_2c = DAT_00149f70 + 0x149f90;
        local_3c = (int *)&DAT_00000002;
        local_38 = piVar3;
        local_34 = piVar3;
        local_30 = piVar3;
        QMessageLogger::debug(&local_80,&local_3c);
        iVar4 = local_80;
        QString::fromUtf8_helper(&local_78,DAT_00149f74 + 0x149fc0,0x12);
        QTextStream::operator<<(iVar4,&local_78);
        if (*local_78 == 0) {
LAB_0014a03c:
          QArrayData::deallocate(local_78,2,4);
        }
        else if (*local_78 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *local_78;
            bVar2 = (bool)hasExclusiveAccess(local_78);
          } while (!bVar2);
          *local_78 = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 == 0) goto LAB_0014a03c;
        }
        if (*(char *)(local_80 + 0x14) != '\0') {
          QTextStream::operator<<(local_80,0x20);
        }
        QDebug::~QDebug(&local_80);
        goto LAB_001491f4;
      }
      local_3c = (int *)QString::fromAscii_helper(DAT_00149f20 + 0x149250,0xb);
      QString::arg(&local_88,&local_3c,DAT_00149f24 + 0x149420,0,0x20);
      if (local_88 == *(int **)(iVar5 + DAT_00149f18)) {
        iVar4 = 0;
      }
      else {
        iVar4 = (int)local_88 + local_88[3];
      }
      QString::toLocal8Bit_helper(&local_84,iVar4,local_88[1]);
      system((char *)((int)local_84 + local_84[3]));
      if (*local_84 == 0) {
LAB_0014a02c:
        QArrayData::deallocate(local_84,1,4);
      }
      else if (*local_84 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_84;
          bVar2 = (bool)hasExclusiveAccess(local_84);
        } while (!bVar2);
        *local_84 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_0014a02c;
      }
      if (*local_88 == 0) {
LAB_0014a058:
        QArrayData::deallocate(local_88,2,4);
      }
      else if (*local_88 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_88;
          bVar2 = (bool)hasExclusiveAccess(local_88);
        } while (!bVar2);
        *local_88 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_0014a058;
      }
      if (*local_3c != 0) {
        if (*local_3c == -1) goto LAB_001491f4;
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_3c + -1;
          bVar2 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar2);
        *local_3c = iVar4;
        goto LAB_00149938;
      }
      goto LAB_00149948;
    }
    local_3c = (int *)QString::fromAscii_helper(DAT_00149f10 + 0x14908c,0xb);
    QString::arg(&local_a0,&local_3c,DAT_00149f14 + 0x149250,0,0x20);
    piVar6 = *(int **)(iVar5 + DAT_00149f18);
    if (local_a0 == piVar6) {
      iVar4 = 0;
    }
    else {
      iVar4 = (int)local_a0 + local_a0[3];
    }
    QString::toLocal8Bit_helper(&local_9c,iVar4,local_a0[1]);
    system((char *)((int)local_9c + local_9c[3]));
    if (*local_9c == 0) {
LAB_00149a9c:
      QArrayData::deallocate(local_9c,1,4);
    }
    else if (*local_9c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_9c;
        bVar2 = (bool)hasExclusiveAccess(local_9c);
      } while (!bVar2);
      *local_9c = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00149a9c;
    }
    if (*local_a0 == 0) {
LAB_00149b24:
      QArrayData::deallocate(local_a0,2,4);
    }
    else if (*local_a0 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_a0;
        bVar2 = (bool)hasExclusiveAccess(local_a0);
      } while (!bVar2);
      *local_a0 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00149b24;
    }
    if (*local_3c == 0) {
LAB_00149b34:
      QArrayData::deallocate(local_3c,2,4);
    }
    else if (*local_3c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_3c;
        bVar2 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar2);
      *local_3c = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00149b34;
    }
    QFile::QFile(local_44,DAT_00149f1c + 0x149388);
    piVar3 = (int *)QFile::exists(local_44);
    QFile::~QFile(local_44);
    if (piVar3 != (int *)0x0) {
      local_54[0] = *(int **)(DAT_00149f5c + 0x149b50);
      if (1 < *local_54[0] + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar2 = (bool)hasExclusiveAccess(local_54[0]);
        } while (!bVar2);
        *local_54[0] = *local_54[0] + 1;
        DataMemoryBarrier(0xf);
      }
      local_4c = (int *)QString::fromAscii_helper(DAT_00149f60 + 0x149bf4,0xe);
      LOG::LOG(&local_3c,local_54,&local_4c);
      local_44[0] = (int *)QString::fromAscii_helper(DAT_00149f64 + 0x149bc0,0x28);
      LOG::info(&local_3c,local_44);
      if (*local_44[0] == 0) {
LAB_00149c10:
        QArrayData::deallocate(local_44[0],2,4);
      }
      else if (*local_44[0] != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_44[0];
          bVar2 = (bool)hasExclusiveAccess(local_44[0]);
        } while (!bVar2);
        *local_44[0] = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00149c10;
      }
      if (*local_38 == 0) {
LAB_00149c5c:
        QArrayData::deallocate(local_38,2,4);
      }
      else if (*local_38 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_38;
          bVar2 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar2);
        *local_38 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00149c5c;
      }
      if (*local_3c == 0) {
LAB_00149ca8:
        QArrayData::deallocate(local_3c,2,4);
      }
      else if (*local_3c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_3c;
          bVar2 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar2);
        *local_3c = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00149ca8;
      }
      if (*local_4c == 0) {
LAB_00149cf4:
        QArrayData::deallocate(local_4c,2,4);
      }
      else if (*local_4c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_4c;
          bVar2 = (bool)hasExclusiveAccess(local_4c);
        } while (!bVar2);
        *local_4c = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00149cf4;
      }
      if (*local_54[0] == 0) {
LAB_00149d40:
        QArrayData::deallocate(local_54[0],2,4);
      }
      else if (*local_54[0] != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_54[0];
          bVar2 = (bool)hasExclusiveAccess(local_54[0]);
        } while (!bVar2);
        *local_54[0] = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00149d40;
      }
      local_3c = (int *)QString::fromAscii_helper(DAT_00149f68 + 0x149d5c,0xb);
      QString::arg(&local_98,&local_3c,(int)&DAT_00149f34 + DAT_00149f6c,0,0x20);
      if (local_98 == piVar6) {
        iVar4 = 0;
      }
      else {
        iVar4 = (int)local_98 + local_98[3];
      }
      QString::toLocal8Bit_helper(&local_94,iVar4,local_98[1]);
      system((char *)((int)local_94 + local_94[3]));
      if (*local_94 == 0) {
LAB_00149dfc:
        QArrayData::deallocate(local_94,1,4);
      }
      else if (*local_94 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_94;
          bVar2 = (bool)hasExclusiveAccess(local_94);
        } while (!bVar2);
        *local_94 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00149dfc;
      }
      if (*local_98 == 0) {
LAB_00149e48:
        QArrayData::deallocate(local_98,2,4);
      }
      else if (*local_98 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_98;
          bVar2 = (bool)hasExclusiveAccess(local_98);
        } while (!bVar2);
        *local_98 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00149e48;
      }
      if (*local_3c != 0) {
        if (*local_3c == -1) goto LAB_001491f4;
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_3c + -1;
          bVar2 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar2);
        *local_3c = iVar4;
        goto LAB_00149938;
      }
      goto LAB_00149948;
    }
  }
  else {
    local_3c = (int *)QString::fromAscii_helper(DAT_00149f28 + 0x1493b4,0xb);
    QString::arg(&local_b8,&local_3c,DAT_00149f2c + 0x149578,0,0x20);
    piVar6 = *(int **)(iVar5 + DAT_00149f18);
    if (local_b8 == piVar6) {
      iVar4 = 0;
    }
    else {
      iVar4 = (int)local_b8 + local_b8[3];
    }
    QString::toLocal8Bit_helper(&local_b4,iVar4,local_b8[1]);
    system((char *)((int)local_b4 + local_b4[3]));
    if (*local_b4 == 0) {
LAB_00149aac:
      QArrayData::deallocate(local_b4,1,4);
      iVar4 = *local_b8;
      if (iVar4 != 0) goto LAB_0014946c;
LAB_00149ac8:
      QArrayData::deallocate(local_b8,2,4);
      iVar4 = *local_3c;
      if (iVar4 == 0) goto LAB_00149ae4;
LAB_001494ac:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_3c;
          bVar2 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar2);
        *local_3c = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00149ae4;
      }
    }
    else {
      if (*local_b4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_b4;
          bVar2 = (bool)hasExclusiveAccess(local_b4);
        } while (!bVar2);
        *local_b4 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00149aac;
      }
      iVar4 = *local_b8;
      if (iVar4 == 0) goto LAB_00149ac8;
LAB_0014946c:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_b8;
          bVar2 = (bool)hasExclusiveAccess(local_b8);
        } while (!bVar2);
        *local_b8 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00149ac8;
      }
      iVar4 = *local_3c;
      if (iVar4 != 0) goto LAB_001494ac;
LAB_00149ae4:
      QArrayData::deallocate(local_3c,2,4);
    }
    local_3c = (int *)QString::fromAscii_helper(DAT_00149f30 + 0x1494ec,0xb);
    QString::arg(&local_b0,&local_3c,DAT_00149f34 + 0x1496b4,0,0x20);
    if (local_b0 == piVar6) {
      iVar4 = 0;
    }
    else {
      iVar4 = (int)local_b0 + local_b0[3];
    }
    QString::toLocal8Bit_helper(&local_ac,iVar4,local_b0[1]);
    system((char *)((int)local_ac + local_ac[3]));
    if (*local_ac == 0) {
LAB_00149b14:
      QArrayData::deallocate(local_ac,1,4);
    }
    else if (*local_ac != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_ac;
        bVar2 = (bool)hasExclusiveAccess(local_ac);
      } while (!bVar2);
      *local_ac = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00149b14;
    }
    if (*local_b0 == 0) {
LAB_00149b04:
      QArrayData::deallocate(local_b0,2,4);
    }
    else if (*local_b0 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_b0;
        bVar2 = (bool)hasExclusiveAccess(local_b0);
      } while (!bVar2);
      *local_b0 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00149b04;
    }
    if (*local_3c == 0) {
LAB_00149af4:
      QArrayData::deallocate(local_3c,2,4);
    }
    else if (*local_3c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_3c;
        bVar2 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar2);
      *local_3c = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00149af4;
    }
    system((char *)(DAT_00149f38 + 0x149618));
    QFile::QFile(local_54,DAT_00149f3c + 0x1497e8);
    piVar3 = (int *)QFile::exists(local_54);
    QFile::~QFile(local_54);
    if (piVar3 != (int *)0x0) {
      local_54[0] = *(int **)(DAT_00149f40 + 0x149658);
      if (1 < *local_54[0] + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar2 = (bool)hasExclusiveAccess(local_54[0]);
        } while (!bVar2);
        *local_54[0] = *local_54[0] + 1;
        DataMemoryBarrier(0xf);
      }
      local_44[0] = (int *)QString::fromAscii_helper(DAT_00149f44 + 0x1496fc,0xe);
      LOG::LOG(&local_4c,local_54);
      local_3c = (int *)QString::fromAscii_helper(DAT_00149f48 + 0x1496c8,0x28);
      LOG::info(&local_4c,&local_3c);
      if (*local_3c == 0) {
LAB_00149ea8:
        QArrayData::deallocate(local_3c,2,4);
      }
      else if (*local_3c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_3c;
          bVar2 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar2);
        *local_3c = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00149ea8;
      }
      if (*local_48 == 0) {
LAB_00149e98:
        QArrayData::deallocate(local_48,2,4);
      }
      else if (*local_48 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_48;
          bVar2 = (bool)hasExclusiveAccess(local_48);
        } while (!bVar2);
        *local_48 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00149e98;
      }
      if (*local_4c == 0) {
LAB_00149e88:
        QArrayData::deallocate(local_4c,2,4);
      }
      else if (*local_4c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_4c;
          bVar2 = (bool)hasExclusiveAccess(local_4c);
        } while (!bVar2);
        *local_4c = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00149e88;
      }
      if (*local_44[0] == 0) {
LAB_00149ee8:
        QArrayData::deallocate(local_44[0],2,4);
      }
      else if (*local_44[0] != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_44[0];
          bVar2 = (bool)hasExclusiveAccess(local_44[0]);
        } while (!bVar2);
        *local_44[0] = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00149ee8;
      }
      if (*local_54[0] == 0) {
LAB_00149ed8:
        QArrayData::deallocate(local_54[0],2,4);
      }
      else if (*local_54[0] != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_54[0];
          bVar2 = (bool)hasExclusiveAccess(local_54[0]);
        } while (!bVar2);
        *local_54[0] = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00149ed8;
      }
      local_3c = (int *)QString::fromAscii_helper(DAT_00149f4c + 0x149828,0xb);
      QString::arg(&local_a8,&local_3c,DAT_00149f50 + 0x149a00,0,0x20);
      if (local_a8 == piVar6) {
        iVar4 = 0;
      }
      else {
        iVar4 = (int)local_a8 + local_a8[3];
      }
      QString::toLocal8Bit_helper(&local_a4,iVar4,local_a8[1]);
      system((char *)((int)local_a4 + local_a4[3]));
      if (*local_a4 == 0) {
LAB_00149ec8:
        QArrayData::deallocate(local_a4,1,4);
      }
      else if (*local_a4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_a4;
          bVar2 = (bool)hasExclusiveAccess(local_a4);
        } while (!bVar2);
        *local_a4 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00149ec8;
      }
      if (*local_a8 == 0) {
LAB_00149eb8:
        QArrayData::deallocate(local_a8,2,4);
      }
      else if (*local_a8 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_a8;
          bVar2 = (bool)hasExclusiveAccess(local_a8);
        } while (!bVar2);
        *local_a8 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00149eb8;
      }
      if (*local_3c != 0) {
        if (*local_3c == -1) goto LAB_001491f4;
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_3c + -1;
          bVar2 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar2);
        *local_3c = iVar4;
LAB_00149938:
        DataMemoryBarrier(0xf);
        if (iVar4 != 0) goto LAB_001491f4;
      }
LAB_00149948:
      QArrayData::deallocate(local_3c,2,4);
      goto LAB_001491f4;
    }
  }
  piVar3 = (int *)0x1;
LAB_001491f4:
  QFile::~QFile(auStack_5c);
  QFile::~QFile(auStack_64);
  QFile::~QFile(auStack_6c);
  QFile::~QFile(auStack_74);
  return piVar3;
}

// 0x0014a1c8  PM25API::powerOff()
int * PM25API::powerOff(void)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iStack_bc;
  int *piStack_b8;
  int *piStack_b4;
  int *piStack_b0;
  int *piStack_ac;
  int *piStack_a8;
  int *piStack_a4;
  int *piStack_a0;
  int *piStack_9c;
  int *piStack_98;
  int *piStack_94;
  int *piStack_90;
  int *piStack_8c;
  int *piStack_88;
  int *piStack_84;
  int iStack_80;
  int *piStack_7c;
  int *piStack_78;
  undefined1 auStack_74 [8];
  undefined1 auStack_6c [8];
  undefined1 auStack_64 [8];
  undefined1 auStack_5c [8];
  int *apiStack_54 [2];
  int *piStack_4c;
  int *piStack_48;
  int *apiStack_44 [2];
  int *piStack_3c;
  int *piStack_38;
  int *piStack_34;
  int *piStack_30;
  int iStack_2c;

  iVar4 = DAT_00149ef8;
  iVar5 = DAT_00149efc + 0x148f60;
  QFile::QFile(auStack_74,DAT_00149ef8 + 0x149104);
  QFile::QFile(auStack_6c,iVar4 + 0x149108);
  QFile::QFile(auStack_64,DAT_00149f00 + 0x149138);
  QFile::QFile(auStack_5c,DAT_00149f04 + 0x149154);
  iStack_2c = DAT_00149f08 + 0x148fb8;
  piStack_3c = (int *)0x2;
  piStack_38 = (int *)0x0;
  piStack_34 = (int *)0x0;
  piStack_30 = (int *)0x0;
  QMessageLogger::debug(&iStack_bc,&piStack_3c);
  iVar4 = iStack_bc;
  QString::fromUtf8_helper(&piStack_7c,DAT_00149f0c + 0x148ff0,0xc);
  QTextStream::operator<<(iVar4,&piStack_7c);
  if (*piStack_7c == 0) {
LAB_0014936c:
    QArrayData::deallocate(piStack_7c,2,4);
    cVar1 = *(char *)(iStack_bc + 0x14);
  }
  else {
    if (*piStack_7c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piStack_7c;
        bVar2 = (bool)hasExclusiveAccess(piStack_7c);
      } while (!bVar2);
      *piStack_7c = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0014936c;
    }
    cVar1 = *(char *)(iStack_bc + 0x14);
  }
  if (cVar1 != '\0') {
    QTextStream::operator<<(iStack_bc,0x20);
  }
  QDebug::~QDebug(&iStack_bc);
  iVar4 = QFile::exists(auStack_74);
  if ((iVar4 == 0) || (iVar4 = QFile::exists(auStack_6c), iVar4 == 0)) {
    iVar4 = QFile::exists(auStack_74);
    if (iVar4 == 0) {
      piVar3 = (int *)QFile::exists(auStack_64);
      if (piVar3 != (int *)0x0) {
        piStack_3c = (int *)QString::fromAscii_helper(DAT_00149f54 + 0x149968,0xb);
        QString::arg(&piStack_90,&piStack_3c,DAT_00149f58 + 0x149b34,0,0x20);
        if (piStack_90 == *(int **)(iVar5 + DAT_00149f18)) {
          iVar4 = 0;
        }
        else {
          iVar4 = (int)piStack_90 + piStack_90[3];
        }
        QString::toLocal8Bit_helper(&piStack_8c,iVar4,piStack_90[1]);
        system((char *)((int)piStack_8c + piStack_8c[3]));
        if (*piStack_8c == 0) {
LAB_00149a10:
          QArrayData::deallocate(piStack_8c,1,4);
        }
        else if (*piStack_8c != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *piStack_8c;
            bVar2 = (bool)hasExclusiveAccess(piStack_8c);
          } while (!bVar2);
          *piStack_8c = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 == 0) goto LAB_00149a10;
        }
        if (*piStack_90 == 0) {
LAB_00149a5c:
          QArrayData::deallocate(piStack_90,2,4);
        }
        else if (*piStack_90 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *piStack_90;
            bVar2 = (bool)hasExclusiveAccess(piStack_90);
          } while (!bVar2);
          *piStack_90 = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 == 0) goto LAB_00149a5c;
        }
        if (*piStack_3c == 0) goto LAB_00149948;
        if (*piStack_3c == -1) goto LAB_001491f4;
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *piStack_3c + -1;
          bVar2 = (bool)hasExclusiveAccess(piStack_3c);
        } while (!bVar2);
        *piStack_3c = iVar4;
        goto LAB_00149938;
      }
      piVar3 = (int *)QFile::exists(auStack_5c);
      if (piVar3 == (int *)0x0) {
        iStack_2c = DAT_00149f70 + 0x149f90;
        piStack_3c = (int *)&DAT_00000002;
        piStack_38 = piVar3;
        piStack_34 = piVar3;
        piStack_30 = piVar3;
        QMessageLogger::debug(&iStack_80,&piStack_3c);
        iVar4 = iStack_80;
        QString::fromUtf8_helper(&piStack_78,DAT_00149f74 + 0x149fc0,0x12);
        QTextStream::operator<<(iVar4,&piStack_78);
        if (*piStack_78 == 0) {
LAB_0014a03c:
          QArrayData::deallocate(piStack_78,2,4);
        }
        else if (*piStack_78 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *piStack_78;
            bVar2 = (bool)hasExclusiveAccess(piStack_78);
          } while (!bVar2);
          *piStack_78 = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 == 0) goto LAB_0014a03c;
        }
        if (*(char *)(iStack_80 + 0x14) != '\0') {
          QTextStream::operator<<(iStack_80,0x20);
        }
        QDebug::~QDebug(&iStack_80);
        goto LAB_001491f4;
      }
      piStack_3c = (int *)QString::fromAscii_helper(DAT_00149f20 + 0x149250,0xb);
      QString::arg(&piStack_88,&piStack_3c,DAT_00149f24 + 0x149420,0,0x20);
      if (piStack_88 == *(int **)(iVar5 + DAT_00149f18)) {
        iVar4 = 0;
      }
      else {
        iVar4 = (int)piStack_88 + piStack_88[3];
      }
      QString::toLocal8Bit_helper(&piStack_84,iVar4,piStack_88[1]);
      system((char *)((int)piStack_84 + piStack_84[3]));
      if (*piStack_84 == 0) {
LAB_0014a02c:
        QArrayData::deallocate(piStack_84,1,4);
      }
      else if (*piStack_84 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *piStack_84;
          bVar2 = (bool)hasExclusiveAccess(piStack_84);
        } while (!bVar2);
        *piStack_84 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_0014a02c;
      }
      if (*piStack_88 == 0) {
LAB_0014a058:
        QArrayData::deallocate(piStack_88,2,4);
      }
      else if (*piStack_88 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *piStack_88;
          bVar2 = (bool)hasExclusiveAccess(piStack_88);
        } while (!bVar2);
        *piStack_88 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_0014a058;
      }
      if (*piStack_3c != 0) {
        if (*piStack_3c == -1) goto LAB_001491f4;
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *piStack_3c + -1;
          bVar2 = (bool)hasExclusiveAccess(piStack_3c);
        } while (!bVar2);
        *piStack_3c = iVar4;
        goto LAB_00149938;
      }
      goto LAB_00149948;
    }
    piStack_3c = (int *)QString::fromAscii_helper(DAT_00149f10 + 0x14908c,0xb);
    QString::arg(&piStack_a0,&piStack_3c,DAT_00149f14 + 0x149250,0,0x20);
    piVar6 = *(int **)(iVar5 + DAT_00149f18);
    if (piStack_a0 == piVar6) {
      iVar4 = 0;
    }
    else {
      iVar4 = (int)piStack_a0 + piStack_a0[3];
    }
    QString::toLocal8Bit_helper(&piStack_9c,iVar4,piStack_a0[1]);
    system((char *)((int)piStack_9c + piStack_9c[3]));
    if (*piStack_9c == 0) {
LAB_00149a9c:
      QArrayData::deallocate(piStack_9c,1,4);
    }
    else if (*piStack_9c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piStack_9c;
        bVar2 = (bool)hasExclusiveAccess(piStack_9c);
      } while (!bVar2);
      *piStack_9c = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00149a9c;
    }
    if (*piStack_a0 == 0) {
LAB_00149b24:
      QArrayData::deallocate(piStack_a0,2,4);
    }
    else if (*piStack_a0 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piStack_a0;
        bVar2 = (bool)hasExclusiveAccess(piStack_a0);
      } while (!bVar2);
      *piStack_a0 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00149b24;
    }
    if (*piStack_3c == 0) {
LAB_00149b34:
      QArrayData::deallocate(piStack_3c,2,4);
    }
    else if (*piStack_3c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piStack_3c;
        bVar2 = (bool)hasExclusiveAccess(piStack_3c);
      } while (!bVar2);
      *piStack_3c = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00149b34;
    }
    QFile::QFile(apiStack_44,DAT_00149f1c + 0x149388);
    piVar3 = (int *)QFile::exists(apiStack_44);
    QFile::~QFile(apiStack_44);
    if (piVar3 != (int *)0x0) {
      apiStack_54[0] = *(int **)(DAT_00149f5c + 0x149b50);
      if (1 < *apiStack_54[0] + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar2 = (bool)hasExclusiveAccess(apiStack_54[0]);
        } while (!bVar2);
        *apiStack_54[0] = *apiStack_54[0] + 1;
        DataMemoryBarrier(0xf);
      }
      piStack_4c = (int *)QString::fromAscii_helper(DAT_00149f60 + 0x149bf4,0xe);
      LOG::LOG(&piStack_3c,apiStack_54,&piStack_4c);
      apiStack_44[0] = (int *)QString::fromAscii_helper(DAT_00149f64 + 0x149bc0,0x28);
      LOG::info(&piStack_3c,apiStack_44);
      if (*apiStack_44[0] == 0) {
LAB_00149c10:
        QArrayData::deallocate(apiStack_44[0],2,4);
      }
      else if (*apiStack_44[0] != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *apiStack_44[0];
          bVar2 = (bool)hasExclusiveAccess(apiStack_44[0]);
        } while (!bVar2);
        *apiStack_44[0] = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00149c10;
      }
      if (*piStack_38 == 0) {
LAB_00149c5c:
        QArrayData::deallocate(piStack_38,2,4);
      }
      else if (*piStack_38 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *piStack_38;
          bVar2 = (bool)hasExclusiveAccess(piStack_38);
        } while (!bVar2);
        *piStack_38 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00149c5c;
      }
      if (*piStack_3c == 0) {
LAB_00149ca8:
        QArrayData::deallocate(piStack_3c,2,4);
      }
      else if (*piStack_3c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *piStack_3c;
          bVar2 = (bool)hasExclusiveAccess(piStack_3c);
        } while (!bVar2);
        *piStack_3c = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00149ca8;
      }
      if (*piStack_4c == 0) {
LAB_00149cf4:
        QArrayData::deallocate(piStack_4c,2,4);
      }
      else if (*piStack_4c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *piStack_4c;
          bVar2 = (bool)hasExclusiveAccess(piStack_4c);
        } while (!bVar2);
        *piStack_4c = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00149cf4;
      }
      if (*apiStack_54[0] == 0) {
LAB_00149d40:
        QArrayData::deallocate(apiStack_54[0],2,4);
      }
      else if (*apiStack_54[0] != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *apiStack_54[0];
          bVar2 = (bool)hasExclusiveAccess(apiStack_54[0]);
        } while (!bVar2);
        *apiStack_54[0] = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00149d40;
      }
      piStack_3c = (int *)QString::fromAscii_helper(DAT_00149f68 + 0x149d5c,0xb);
      QString::arg(&piStack_98,&piStack_3c,(int)&DAT_00149f34 + DAT_00149f6c,0,0x20)
      ;
      if (piStack_98 == piVar6) {
        iVar4 = 0;
      }
      else {
        iVar4 = (int)piStack_98 + piStack_98[3];
      }
      QString::toLocal8Bit_helper(&piStack_94,iVar4,piStack_98[1]);
      system((char *)((int)piStack_94 + piStack_94[3]));
      if (*piStack_94 == 0) {
LAB_00149dfc:
        QArrayData::deallocate(piStack_94,1,4);
      }
      else if (*piStack_94 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *piStack_94;
          bVar2 = (bool)hasExclusiveAccess(piStack_94);
        } while (!bVar2);
        *piStack_94 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00149dfc;
      }
      if (*piStack_98 == 0) {
LAB_00149e48:
        QArrayData::deallocate(piStack_98,2,4);
      }
      else if (*piStack_98 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *piStack_98;
          bVar2 = (bool)hasExclusiveAccess(piStack_98);
        } while (!bVar2);
        *piStack_98 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00149e48;
      }
      if (*piStack_3c != 0) {
        if (*piStack_3c == -1) goto LAB_001491f4;
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *piStack_3c + -1;
          bVar2 = (bool)hasExclusiveAccess(piStack_3c);
        } while (!bVar2);
        *piStack_3c = iVar4;
        goto LAB_00149938;
      }
      goto LAB_00149948;
    }
  }
  else {
    piStack_3c = (int *)QString::fromAscii_helper(DAT_00149f28 + 0x1493b4,0xb);
    QString::arg(&piStack_b8,&piStack_3c,DAT_00149f2c + 0x149578,0,0x20);
    piVar6 = *(int **)(iVar5 + DAT_00149f18);
    if (piStack_b8 == piVar6) {
      iVar4 = 0;
    }
    else {
      iVar4 = (int)piStack_b8 + piStack_b8[3];
    }
    QString::toLocal8Bit_helper(&piStack_b4,iVar4,piStack_b8[1]);
    system((char *)((int)piStack_b4 + piStack_b4[3]));
    if (*piStack_b4 == 0) {
LAB_00149aac:
      QArrayData::deallocate(piStack_b4,1,4);
      iVar4 = *piStack_b8;
      if (iVar4 != 0) goto LAB_0014946c;
LAB_00149ac8:
      QArrayData::deallocate(piStack_b8,2,4);
      iVar4 = *piStack_3c;
      if (iVar4 == 0) goto LAB_00149ae4;
LAB_001494ac:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *piStack_3c;
          bVar2 = (bool)hasExclusiveAccess(piStack_3c);
        } while (!bVar2);
        *piStack_3c = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00149ae4;
      }
    }
    else {
      if (*piStack_b4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *piStack_b4;
          bVar2 = (bool)hasExclusiveAccess(piStack_b4);
        } while (!bVar2);
        *piStack_b4 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00149aac;
      }
      iVar4 = *piStack_b8;
      if (iVar4 == 0) goto LAB_00149ac8;
LAB_0014946c:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *piStack_b8;
          bVar2 = (bool)hasExclusiveAccess(piStack_b8);
        } while (!bVar2);
        *piStack_b8 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00149ac8;
      }
      iVar4 = *piStack_3c;
      if (iVar4 != 0) goto LAB_001494ac;
LAB_00149ae4:
      QArrayData::deallocate(piStack_3c,2,4);
    }
    piStack_3c = (int *)QString::fromAscii_helper(DAT_00149f30 + 0x1494ec,0xb);
    QString::arg(&piStack_b0,&piStack_3c,DAT_00149f34 + 0x1496b4,0,0x20);
    if (piStack_b0 == piVar6) {
      iVar4 = 0;
    }
    else {
      iVar4 = (int)piStack_b0 + piStack_b0[3];
    }
    QString::toLocal8Bit_helper(&piStack_ac,iVar4,piStack_b0[1]);
    system((char *)((int)piStack_ac + piStack_ac[3]));
    if (*piStack_ac == 0) {
LAB_00149b14:
      QArrayData::deallocate(piStack_ac,1,4);
    }
    else if (*piStack_ac != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piStack_ac;
        bVar2 = (bool)hasExclusiveAccess(piStack_ac);
      } while (!bVar2);
      *piStack_ac = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00149b14;
    }
    if (*piStack_b0 == 0) {
LAB_00149b04:
      QArrayData::deallocate(piStack_b0,2,4);
    }
    else if (*piStack_b0 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piStack_b0;
        bVar2 = (bool)hasExclusiveAccess(piStack_b0);
      } while (!bVar2);
      *piStack_b0 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00149b04;
    }
    if (*piStack_3c == 0) {
LAB_00149af4:
      QArrayData::deallocate(piStack_3c,2,4);
    }
    else if (*piStack_3c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piStack_3c;
        bVar2 = (bool)hasExclusiveAccess(piStack_3c);
      } while (!bVar2);
      *piStack_3c = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00149af4;
    }
    system((char *)(DAT_00149f38 + 0x149618));
    QFile::QFile(apiStack_54,DAT_00149f3c + 0x1497e8);
    piVar3 = (int *)QFile::exists(apiStack_54);
    QFile::~QFile(apiStack_54);
    if (piVar3 != (int *)0x0) {
      apiStack_54[0] = *(int **)(DAT_00149f40 + 0x149658);
      if (1 < *apiStack_54[0] + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar2 = (bool)hasExclusiveAccess(apiStack_54[0]);
        } while (!bVar2);
        *apiStack_54[0] = *apiStack_54[0] + 1;
        DataMemoryBarrier(0xf);
      }
      apiStack_44[0] = (int *)QString::fromAscii_helper(DAT_00149f44 + 0x1496fc,0xe);
      LOG::LOG(&piStack_4c,apiStack_54);
      piStack_3c = (int *)QString::fromAscii_helper(DAT_00149f48 + 0x1496c8,0x28);
      LOG::info(&piStack_4c,&piStack_3c);
      if (*piStack_3c == 0) {
LAB_00149ea8:
        QArrayData::deallocate(piStack_3c,2,4);
      }
      else if (*piStack_3c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *piStack_3c;
          bVar2 = (bool)hasExclusiveAccess(piStack_3c);
        } while (!bVar2);
        *piStack_3c = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00149ea8;
      }
      if (*piStack_48 == 0) {
LAB_00149e98:
        QArrayData::deallocate(piStack_48,2,4);
      }
      else if (*piStack_48 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *piStack_48;
          bVar2 = (bool)hasExclusiveAccess(piStack_48);
        } while (!bVar2);
        *piStack_48 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00149e98;
      }
      if (*piStack_4c == 0) {
LAB_00149e88:
        QArrayData::deallocate(piStack_4c,2,4);
      }
      else if (*piStack_4c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *piStack_4c;
          bVar2 = (bool)hasExclusiveAccess(piStack_4c);
        } while (!bVar2);
        *piStack_4c = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00149e88;
      }
      if (*apiStack_44[0] == 0) {
LAB_00149ee8:
        QArrayData::deallocate(apiStack_44[0],2,4);
      }
      else if (*apiStack_44[0] != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *apiStack_44[0];
          bVar2 = (bool)hasExclusiveAccess(apiStack_44[0]);
        } while (!bVar2);
        *apiStack_44[0] = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00149ee8;
      }
      if (*apiStack_54[0] == 0) {
LAB_00149ed8:
        QArrayData::deallocate(apiStack_54[0],2,4);
      }
      else if (*apiStack_54[0] != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *apiStack_54[0];
          bVar2 = (bool)hasExclusiveAccess(apiStack_54[0]);
        } while (!bVar2);
        *apiStack_54[0] = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00149ed8;
      }
      piStack_3c = (int *)QString::fromAscii_helper(DAT_00149f4c + 0x149828,0xb);
      QString::arg(&piStack_a8,&piStack_3c,DAT_00149f50 + 0x149a00,0,0x20);
      if (piStack_a8 == piVar6) {
        iVar4 = 0;
      }
      else {
        iVar4 = (int)piStack_a8 + piStack_a8[3];
      }
      QString::toLocal8Bit_helper(&piStack_a4,iVar4,piStack_a8[1]);
      system((char *)((int)piStack_a4 + piStack_a4[3]));
      if (*piStack_a4 == 0) {
LAB_00149ec8:
        QArrayData::deallocate(piStack_a4,1,4);
      }
      else if (*piStack_a4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *piStack_a4;
          bVar2 = (bool)hasExclusiveAccess(piStack_a4);
        } while (!bVar2);
        *piStack_a4 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00149ec8;
      }
      if (*piStack_a8 == 0) {
LAB_00149eb8:
        QArrayData::deallocate(piStack_a8,2,4);
      }
      else if (*piStack_a8 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *piStack_a8;
          bVar2 = (bool)hasExclusiveAccess(piStack_a8);
        } while (!bVar2);
        *piStack_a8 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00149eb8;
      }
      if (*piStack_3c != 0) {
        if (*piStack_3c == -1) goto LAB_001491f4;
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *piStack_3c + -1;
          bVar2 = (bool)hasExclusiveAccess(piStack_3c);
        } while (!bVar2);
        *piStack_3c = iVar4;
LAB_00149938:
        DataMemoryBarrier(0xf);
        if (iVar4 != 0) goto LAB_001491f4;
      }
LAB_00149948:
      QArrayData::deallocate(piStack_3c,2,4);
      goto LAB_001491f4;
    }
  }
  piVar3 = (int *)0x1;
LAB_001491f4:
  QFile::~QFile(auStack_5c);
  QFile::~QFile(auStack_64);
  QFile::~QFile(auStack_6c);
  QFile::~QFile(auStack_74);
  return piVar3;
}

// 0x0014a1cc  PM25API::restart()
int PM25API::restart(int *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int local_34;
  int *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;

  local_1c = DAT_0014a408 + 0x14a1e0;
  local_2c = 2;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  QMessageLogger::debug(&local_34,&local_2c);
  iVar3 = local_34;
  QString::fromUtf8_helper(&local_30,DAT_0014a40c + 0x14a22c,0x1a);
  QTextStream::operator<<(iVar3,&local_30);
  if (*local_30 == 0) {
LAB_0014a36c:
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
      if (iVar3 + -1 == 0) goto LAB_0014a36c;
    }
    cVar1 = *(char *)(local_34 + 0x14);
  }
  if (cVar1 != '\0') {
    QTextStream::operator<<(local_34,0x20);
  }
  QDebug::~QDebug(&local_34);
  if (*(code **)(*param_1 + 0x48) == (code *)(DAT_0014a410 + 0x14a2a4)) {
    iVar3 = PM25API::staticPowerOff();
  }
  else {
    iVar3 = (**(code **)(*param_1 + 0x48))(param_1);
  }
  if ((iVar3 != 0) && (iVar3 = (**(code **)(*param_1 + 0x44))(param_1), iVar3 != 0)) {
    return iVar3;
  }
  local_1c = DAT_0014a414 + 0x14a2c8;
  local_2c = 2;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  QMessageLogger::debug(&local_34,&local_2c);
  iVar3 = local_34;
  QString::fromUtf8_helper(&local_30,DAT_0014a418 + 0x14a2fc,0x20);
  QTextStream::operator<<(iVar3,&local_30);
  if (*local_30 == 0) {
LAB_0014a3c0:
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
      if (iVar3 + -1 == 0) goto LAB_0014a3c0;
    }
    cVar1 = *(char *)(local_34 + 0x14);
  }
  if (cVar1 != '\0') {
    QTextStream::operator<<(local_34,0x20);
  }
  QDebug::~QDebug(&local_34);
  return 0;
}

// 0x0014a41c  PM25API::isAvailable()
undefined4 PM25API::isAvailable(int *param_1)

{
  if (*(code **)(*param_1 + 0x48) == (code *)(DAT_0014a460 + 0x14a430)) {
    PM25API::staticPowerOff();
  }
  else {
    (**(code **)(*param_1 + 0x48))();
  }
  (**(code **)(*param_1 + 0x44))(param_1);
  return 1;
}

// 0x0014a464  PM25API::updatePM25K(float)
void PM25API::updatePM25K(float param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined2 uVar14;
  undefined4 uVar13;
  int local_84;
  int *local_70;
  int *local_6c;
  int *local_68;
  int local_64;
  int local_60;
  int *local_5c;
  int *local_58;
  int *local_54 [2];
  int *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;

  local_3c = DAT_0014a870 + 0x14a47c;
  local_4c = (int *)&DAT_00000002;
  iVar12 = DAT_0014a874 + 0x14a4a4;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  QMessageLogger::debug(&local_5c,&local_4c);
  local_58 = (int *)QString::fromAscii_helper(DAT_0014a878 + 0x14a4c8,0x26);
  QString::arg(SUB84((double)param_1,0),local_54,&local_58,0,0x67,0xffffffff,0x20);
  QDebug::putString(&local_5c,(int)local_54[0] + local_54[0][3],local_54[0][1]);
  if ((char)local_5c[5] != '\0') {
    QTextStream::operator<<(local_5c,0x20);
  }
  if (*local_54[0] == 0) {
LAB_0014a830:
    QArrayData::deallocate(local_54[0],2,4);
    iVar10 = *local_58;
  }
  else {
    if (*local_54[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar10 = *local_54[0];
        bVar1 = (bool)hasExclusiveAccess(local_54[0]);
      } while (!bVar1);
      *local_54[0] = iVar10 + -1;
      DataMemoryBarrier(0xf);
      if (iVar10 + -1 == 0) goto LAB_0014a830;
    }
    iVar10 = *local_58;
  }
  if (iVar10 != 0) {
    if (iVar10 == -1) goto LAB_0014a5a8;
    DataMemoryBarrier(0xf);
    do {
      iVar10 = *local_58;
      bVar1 = (bool)hasExclusiveAccess(local_58);
    } while (!bVar1);
    *local_58 = iVar10 + -1;
    DataMemoryBarrier(0xf);
    if (iVar10 + -1 != 0) goto LAB_0014a5a8;
  }
  QArrayData::deallocate(local_58,2,4);
LAB_0014a5a8:
  QDebug::~QDebug(&local_5c);
  if ((DAT_0014a868 < (double)param_1) && (param_1 < 2.5)) {
    local_84 = 3;
    iVar6 = DAT_0014a87c + 0x14a78c;
    iVar10 = DAT_0014a884 + 0x14a600;
    iVar11 = DAT_0014a880 + 0x14a7a4;
    iVar7 = DAT_0014a888 + 0x14a608;
    *(float *)(param_2 + 0x28) = param_1;
    do {
      local_5c = (int *)QString::fromAscii_helper(iVar10,0xc);
      uVar14 = 0xffff;
      QString::arg
                (SUB84((double)*(float *)(param_2 + 0x28),0),&local_58,&local_5c,0,0x67,0xffffffff,
                 0x20);
      uVar13 = CONCAT22(uVar14,0x20);
      QString::arg(local_54,&local_58,iVar6,0,uVar13);
      uVar14 = (undefined2)((uint)uVar13 >> 0x10);
      if (local_54[0] == *(int **)(iVar12 + DAT_0014a88c)) {
        iVar5 = 0;
      }
      else {
        iVar5 = (int)local_54[0] + local_54[0][3];
      }
      QString::toLocal8Bit_helper(&local_4c,iVar5,local_54[0][1]);
      system((char *)((int)local_4c + local_4c[3]));
      if (*local_4c == 0) {
LAB_0014a820:
        QArrayData::deallocate(local_4c,1,4);
      }
      else if (*local_4c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_4c;
          bVar1 = (bool)hasExclusiveAccess(local_4c);
        } while (!bVar1);
        *local_4c = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_0014a820;
      }
      if (*local_54[0] == 0) {
LAB_0014a810:
        QArrayData::deallocate(local_54[0],2,4);
      }
      else if (*local_54[0] != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_54[0];
          bVar1 = (bool)hasExclusiveAccess(local_54[0]);
        } while (!bVar1);
        *local_54[0] = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_0014a810;
      }
      if (*local_58 == 0) {
LAB_0014a800:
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
        if (iVar5 + -1 == 0) goto LAB_0014a800;
      }
      if (*local_5c == 0) {
LAB_0014a7f0:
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
        if (iVar5 + -1 == 0) goto LAB_0014a7f0;
      }
      QFile::QFile(local_54,iVar11);
      iVar5 = QFile::exists(local_54);
      if ((iVar5 == 0) ||
         (iVar5 = QFile::open(local_54,1), iVar5 == 0))
      goto LAB_0014a7c0;
      QIODevice::readAll(&local_6c,local_54);
      pcVar4 = (char *)((int)local_6c + local_6c[3]);
      if (pcVar4 == (char *)0x0) {
        iVar5 = 0;
      }
      else {
        iVar5 = 0;
        if (local_6c[1] != 0) {
          if (*(char *)((int)local_6c + local_6c[3]) == '\0') {
            iVar5 = 0;
          }
          else {
            pcVar9 = pcVar4;
            do {
              pcVar9 = pcVar9 + 1;
              iVar5 = (int)pcVar9 - (int)pcVar4;
              if (pcVar9 == pcVar4 + local_6c[1]) break;
            } while (*pcVar9 != '\0');
          }
        }
      }
      local_70 = (int *)QString::fromAscii_helper(pcVar4,iVar5);
      if (*local_6c == 0) {
LAB_0014abac:
        QArrayData::deallocate(local_6c,1,4);
      }
      else if (*local_6c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_6c;
          bVar1 = (bool)hasExclusiveAccess(local_6c);
        } while (!bVar1);
        *local_6c = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_0014abac;
      }
      QString::trimmed_helper(&local_68,&local_70);
      piVar3 = local_68;
      piVar2 = local_70;
      local_68 = local_70;
      local_70 = piVar3;
      if (*piVar2 == 0) {
LAB_0014ab98:
        QArrayData::deallocate(piVar2,2,4);
      }
      else if (*piVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *piVar2;
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_0014ab98;
      }
      QFileDevice::close(local_54);
      local_4c = (int *)&DAT_00000002;
      local_48 = 0;
      local_44 = 0;
      local_40 = 0;
      local_3c = iVar7;
      QMessageLogger::debug(&local_64,&local_4c);
      local_58 = (int *)QString::fromAscii_helper(DAT_0014a890 + 0x14a9d8,0x12);
      QString::arg(&local_5c,&local_58,&local_70,0,CONCAT22(uVar14,0x20));
      QDebug::putString(&local_64,(int)local_5c + local_5c[3],local_5c[1]);
      if (*(char *)(local_64 + 0x14) != '\0') {
        QTextStream::operator<<(local_64,0x20);
      }
      if (*local_5c == 0) {
LAB_0014ab88:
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
        if (iVar5 + -1 == 0) goto LAB_0014ab88;
      }
      if (*local_58 == 0) {
LAB_0014ab78:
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
        if (iVar5 + -1 == 0) goto LAB_0014ab78;
      }
      QDebug::~QDebug(&local_64);
      QString::number(SUB84((double)*(float *)(param_2 + 0x28),0),&local_4c,0x67,6);
      iVar5 = operator==(&local_4c,&local_70);
      if (*local_4c == 0) {
LAB_0014ab68:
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
        if (iVar8 + -1 == 0) goto LAB_0014ab68;
      }
      if (iVar5 != 0) {
        system((char *)(DAT_0014a894 + 0x14ac04));
        local_3c = DAT_0014a898 + 0x14ac1c;
        local_4c = (int *)0x2;
        local_48 = 0;
        local_44 = 0;
        local_40 = 0;
        QMessageLogger::debug(&local_60,&local_4c);
        local_5c = (int *)QString::fromAscii_helper(DAT_0014a89c + 0x14ac48,0x20);
        QString::arg
                  (SUB84((double)*(float *)(param_2 + 0x28),0),&local_58,&local_5c,0,0x67,0xffffffff
                   ,0x20);
        QDebug::putString(&local_60,(int)local_58 + local_58[3],local_58[1]);
        if (*(char *)(local_60 + 0x14) != '\0') {
          QTextStream::operator<<(local_60,0x20);
        }
        if (*local_58 == 0) goto LAB_0014ada0;
        if (*local_58 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar12 = *local_58;
            bVar1 = (bool)hasExclusiveAccess(local_58);
          } while (!bVar1);
          *local_58 = iVar12 + -1;
          DataMemoryBarrier(0xf);
          if (iVar12 + -1 == 0) {
LAB_0014ada0:
            QArrayData::deallocate(local_58,2,4);
          }
        }
        if (*local_5c == 0) {
LAB_0014ad90:
          QArrayData::deallocate(local_5c,2,4);
        }
        else if (*local_5c != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar12 = *local_5c;
            bVar1 = (bool)hasExclusiveAccess(local_5c);
          } while (!bVar1);
          *local_5c = iVar12 + -1;
          DataMemoryBarrier(0xf);
          if (iVar12 + -1 == 0) goto LAB_0014ad90;
        }
        QDebug::~QDebug(&local_60);
        PM25API::calibrateResult(param_2,0);
        if (*local_70 != 0) {
          if (*local_70 == -1) goto LAB_0014ad74;
          DataMemoryBarrier(0xf);
          do {
            iVar12 = *local_70;
            bVar1 = (bool)hasExclusiveAccess(local_70);
          } while (!bVar1);
          *local_70 = iVar12 + -1;
          DataMemoryBarrier(0xf);
          if (iVar12 + -1 != 0) goto LAB_0014ad74;
        }
        QArrayData::deallocate(local_70,2,4);
LAB_0014ad74:
        QFile::~QFile(local_54);
        return;
      }
      if (*local_70 == 0) {
LAB_0014ab58:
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
        if (iVar5 + -1 == 0) goto LAB_0014ab58;
      }
LAB_0014a7c0:
      QFile::~QFile(local_54);
      local_84 = local_84 + -1;
    } while (local_84 != 0);
  }
  PM25API::calibrateResult(param_2,0xffffffff);
  return;
}

// 0x0014ae80  PM25API::multiplyPM25K(float)
void PM25API::multiplyPM25K(float param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined2 uVar15;
  undefined4 uVar14;
  int *local_60;
  int *local_5c;
  int *local_58;
  int local_54;
  int local_50;
  int *local_4c;
  int *local_48;
  int *local_44 [2];
  int *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;

  param_1 = param_1 * *(float *)(param_2 + 0x28);
  iVar13 = DAT_0014b130 + 0x14aea4;
  if ((DAT_0014b128 < (double)param_1) && (param_1 < 2.5)) {
    iVar12 = 3;
    iVar7 = DAT_0014b134 + 0x14b07c;
    iVar11 = DAT_0014b138 + 0x14b084;
    iVar5 = DAT_0014b13c + 0x14aef4;
    iVar8 = DAT_0014b140 + 0x14aef8;
    *(float *)(param_2 + 0x28) = param_1;
    do {
      local_4c = (int *)QString::fromAscii_helper(iVar5,0xc);
      uVar15 = 0xffff;
      QString::arg
                (SUB84((double)*(float *)(param_2 + 0x28),0),&local_48,&local_4c,0,0x67,0xffffffff,
                 0x20);
      uVar14 = CONCAT22(uVar15,0x20);
      QString::arg(local_44,&local_48,iVar7,0,uVar14);
      uVar15 = (undefined2)((uint)uVar14 >> 0x10);
      if (local_44[0] == *(int **)(iVar13 + DAT_0014b144)) {
        iVar6 = 0;
      }
      else {
        iVar6 = (int)local_44[0] + local_44[0][3];
      }
      QString::toLocal8Bit_helper(&local_3c,iVar6,local_44[0][1]);
      system((char *)((int)local_3c + local_3c[3]));
      if (*local_3c == 0) {
LAB_0014b114:
        QArrayData::deallocate(local_3c,1,4);
      }
      else if (*local_3c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_3c;
          bVar1 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar1);
        *local_3c = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_0014b114;
      }
      if (*local_44[0] == 0) {
LAB_0014b0e8:
        QArrayData::deallocate(local_44[0],2,4);
        iVar6 = *local_48;
        if (iVar6 != 0) goto LAB_0014b034;
LAB_0014b104:
        QArrayData::deallocate(local_48,2,4);
      }
      else {
        if (*local_44[0] != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar6 = *local_44[0];
            bVar1 = (bool)hasExclusiveAccess(local_44[0]);
          } while (!bVar1);
          *local_44[0] = iVar6 + -1;
          DataMemoryBarrier(0xf);
          if (iVar6 + -1 == 0) goto LAB_0014b0e8;
        }
        iVar6 = *local_48;
        if (iVar6 == 0) goto LAB_0014b104;
LAB_0014b034:
        if (iVar6 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar6 = *local_48;
            bVar1 = (bool)hasExclusiveAccess(local_48);
          } while (!bVar1);
          *local_48 = iVar6 + -1;
          DataMemoryBarrier(0xf);
          if (iVar6 + -1 == 0) goto LAB_0014b104;
        }
      }
      if (*local_4c == 0) {
LAB_0014b0d8:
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
        if (iVar6 + -1 == 0) goto LAB_0014b0d8;
      }
      QFile::QFile(local_44,iVar11);
      iVar6 = QFile::exists(local_44);
      if ((iVar6 == 0) ||
         (iVar6 = QFile::open(local_44,1), iVar6 == 0))
      goto LAB_0014b0c0;
      QIODevice::readAll(&local_5c,local_44);
      pcVar4 = (char *)((int)local_5c + local_5c[3]);
      if (pcVar4 == (char *)0x0) {
        iVar6 = 0;
      }
      else {
        iVar6 = 0;
        if (local_5c[1] != 0) {
          if (*(char *)((int)local_5c + local_5c[3]) == '\0') {
            iVar6 = 0;
          }
          else {
            pcVar10 = pcVar4;
            do {
              pcVar10 = pcVar10 + 1;
              iVar6 = (int)pcVar10 - (int)pcVar4;
              if (pcVar10 == pcVar4 + local_5c[1]) break;
            } while (*pcVar10 != '\0');
          }
        }
      }
      local_60 = (int *)QString::fromAscii_helper(pcVar4,iVar6);
      if (*local_5c == 0) {
LAB_0014b464:
        QArrayData::deallocate(local_5c,1,4);
      }
      else if (*local_5c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_5c;
          bVar1 = (bool)hasExclusiveAccess(local_5c);
        } while (!bVar1);
        *local_5c = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_0014b464;
      }
      QString::trimmed_helper(&local_58,&local_60);
      piVar3 = local_58;
      piVar2 = local_60;
      local_58 = local_60;
      local_60 = piVar3;
      if (*piVar2 == 0) {
LAB_0014b450:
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
        if (iVar6 + -1 == 0) goto LAB_0014b450;
      }
      QFileDevice::close(local_44);
      local_3c = (int *)&DAT_00000002;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      local_2c = iVar8;
      QMessageLogger::debug(&local_54,&local_3c);
      local_48 = (int *)QString::fromAscii_helper(DAT_0014b148 + 0x14b290,0x12);
      QString::arg(&local_4c,&local_48,&local_60,0,CONCAT22(uVar15,0x20));
      QDebug::putString(&local_54,(int)local_4c + local_4c[3],local_4c[1]);
      if (*(char *)(local_54 + 0x14) != '\0') {
        QTextStream::operator<<(local_54,0x20);
      }
      if (*local_4c == 0) {
LAB_0014b440:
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
        if (iVar6 + -1 == 0) goto LAB_0014b440;
      }
      if (*local_48 == 0) {
LAB_0014b430:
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
        if (iVar6 + -1 == 0) goto LAB_0014b430;
      }
      QDebug::~QDebug(&local_54);
      QString::number(SUB84((double)*(float *)(param_2 + 0x28),0),&local_3c,0x67,6);
      iVar6 = operator==(&local_3c,&local_60);
      if (*local_3c == 0) {
LAB_0014b420:
        QArrayData::deallocate(local_3c,2,4);
      }
      else if (*local_3c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *local_3c;
          bVar1 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar1);
        *local_3c = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 + -1 == 0) goto LAB_0014b420;
      }
      if (iVar6 != 0) {
        system((char *)(DAT_0014b14c + 0x14b4bc));
        local_2c = DAT_0014b150 + 0x14b4d4;
        local_3c = (int *)0x2;
        local_38 = 0;
        local_34 = 0;
        local_30 = 0;
        QMessageLogger::debug(&local_50,&local_3c);
        local_4c = (int *)QString::fromAscii_helper(DAT_0014b154 + 0x14b500,0x20);
        QString::arg
                  (SUB84((double)*(float *)(param_2 + 0x28),0),&local_48,&local_4c,0,0x67,0xffffffff
                   ,0x20);
        QDebug::putString(&local_50,(int)local_48 + local_48[3],local_48[1]);
        if (*(char *)(local_50 + 0x14) != '\0') {
          QTextStream::operator<<(local_50,0x20);
        }
        if (*local_48 == 0) goto LAB_0014b64c;
        if (*local_48 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar13 = *local_48;
            bVar1 = (bool)hasExclusiveAccess(local_48);
          } while (!bVar1);
          *local_48 = iVar13 + -1;
          DataMemoryBarrier(0xf);
          if (iVar13 + -1 == 0) {
LAB_0014b64c:
            QArrayData::deallocate(local_48,2,4);
          }
        }
        if (*local_4c == 0) {
LAB_0014b63c:
          QArrayData::deallocate(local_4c,2,4);
        }
        else if (*local_4c != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar13 = *local_4c;
            bVar1 = (bool)hasExclusiveAccess(local_4c);
          } while (!bVar1);
          *local_4c = iVar13 + -1;
          DataMemoryBarrier(0xf);
          if (iVar13 + -1 == 0) goto LAB_0014b63c;
        }
        QDebug::~QDebug(&local_50);
        if (*local_60 != 0) {
          if (*local_60 == -1) goto LAB_0014b620;
          DataMemoryBarrier(0xf);
          do {
            iVar13 = *local_60;
            bVar1 = (bool)hasExclusiveAccess(local_60);
          } while (!bVar1);
          *local_60 = iVar13 + -1;
          DataMemoryBarrier(0xf);
          if (iVar13 + -1 != 0) goto LAB_0014b620;
        }
        QArrayData::deallocate(local_60,2,4);
LAB_0014b620:
        QFile::~QFile(local_44);
        return;
      }
      if (*local_60 == 0) {
LAB_0014b410:
        QArrayData::deallocate(local_60,2,4);
      }
      else if (*local_60 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_60;
          bVar1 = (bool)hasExclusiveAccess(local_60);
        } while (!bVar1);
        *local_60 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_0014b410;
      }
LAB_0014b0c0:
      QFile::~QFile(local_44);
      iVar12 = iVar12 + -1;
    } while (iVar12 != 0);
  }
  return;
}

// 0x00277038  PM25API::metaObject() const
undefined4 PM25API::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_00277060 + 0x27704c + DAT_00277064);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x00277068  PM25API::qt_metacast(char const*)
undefined4
PM25API::qt_metacast(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar1 = strcmp(param_2,(char *)(DAT_002770b4 + 0x27713c));
  if (iVar1 == 0) {
    return param_1;
  }
  uVar2 = AirAPI::qt_metacast(param_1,param_2,extraout_r2,param_4);
  return uVar2;
}

// 0x002770b8  PM25API::calibrateResult(int)
void PM25API::calibrateResult(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = 0;
  local_14 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002770fc + 0x2770d0 + DAT_00277100),0,&local_10);
  return;
}

// 0x00277104  PM25API::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void PM25API::qt_static_metacall
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      PM25API::calibrateResult(param_1,*(undefined4 *)param_4[1]);
      return;
    case 1:
      PM25API::reciveData();
      return;
    case 2:
      PM25API::processingCacheData();
      return;
    case 3:
      PM25API::serialError(param_1,*(undefined4 *)param_4[1]);
      return;
    case 4:
      PM25API::dataInvalid();
      return;
    case 5:
      PM25API::updatePM25K(*(undefined4 *)param_4[1]);
      return;
    case 6:
      PM25API::multiplyPM25K(*(undefined4 *)param_4[1]);
      return;
    }
  }
  else {
    if (param_2 != 10) {
      return;
    }
    if (*(int *)param_4[1] != *(int *)(DAT_002771b0 + 0x277114 + DAT_002771b4)) {
      return;
    }
    if (((int *)param_4[1])[1] != 0) {
      return;
    }
    *(undefined4 *)*param_4 = 0;
  }
  return;
}

// 0x002771b8  PM25API::qt_metacall(QMetaObject::Call, int, void**)
int PM25API::qt_metacall
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = param_4;
  iVar1 = AirAPI::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 7) {
        PM25API::qt_static_metacall
                  (param_1,0,iVar1,param_4,puVar2);
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 < 7) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -7;
  }
  return iVar1;
}

// 0x00277224  PM25API::~PM25API()
int * PM25API::~PM25API(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  iVar5 = DAT_0027740c + 0x27723c;
  piVar4 = (int *)param_1[0xc];
  *param_1 = *(int *)(iVar5 + DAT_00277410) + 8;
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
  piVar4 = (int *)param_1[9];
  if (*piVar4 != 0) {
    if (*piVar4 == -1) goto LAB_002772e4;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_002772e4;
    piVar4 = (int *)param_1[9];
  }
  QArrayData::deallocate(piVar4,1,4);
LAB_002772e4:
  piVar4 = (int *)param_1[5];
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
  *param_1 = *(int *)(iVar5 + DAT_00277414) + 8;
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}

// 0x00277418  PM25API::~PM25API()
int * PM25API::~PM25API(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  iVar5 = DAT_002775f8 + 0x277430;
  piVar4 = (int *)param_1[0xc];
  *param_1 = *(int *)(iVar5 + DAT_002775fc) + 8;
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
  piVar4 = (int *)param_1[9];
  if (*piVar4 != 0) {
    if (*piVar4 == -1) goto LAB_002774d8;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_002774d8;
    piVar4 = (int *)param_1[9];
  }
  QArrayData::deallocate(piVar4,1,4);
LAB_002774d8:
  piVar4 = (int *)param_1[5];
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
  *param_1 = *(int *)(iVar5 + DAT_00277600) + 8;
  QObject::~QObject(param_1);
  return param_1;
}
