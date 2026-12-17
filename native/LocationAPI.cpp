// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x001b1210  LocationAPI::LocationAPI(QObject*)
int * LocationAPI::LocationAPI(int *param_1)

{
  int iVar1;

  iVar1 = DAT_001b1240;
  QObject::QObject();
  *param_1 = *(int *)(iVar1 + 0x1b1230 + DAT_001b1244) + 8;
  return param_1;
}

// 0x001b1248  LocationAPI::parseJsonToCity(QJsonObject, cityInfo&)
undefined4
LocationAPI::parseJsonToCity(undefined4 param_1,int *param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined2 uVar7;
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
  undefined1 auStack_a0 [4];
  undefined1 auStack_9c [4];
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  int *local_38 [4];
  int *local_28 [4];

  local_cc = *(int **)(DAT_001b214c + 0x1b1258 + DAT_001b2150);
  local_c8 = local_cc;
  local_c4 = local_cc;
  iVar3 = QJsonObject::isEmpty();
  if (iVar3 == 0) {
    local_28[0] = (int *)QString::fromAscii_helper(DAT_001b2154 + 0x1b1290,7);
    iVar3 = QJsonObject::contains(param_1,local_28);
    if (*local_28[0] == 0) {
LAB_001b1d10:
      QArrayData::deallocate(local_28[0],2,4);
    }
    else if (*local_28[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_28[0];
        bVar1 = (bool)hasExclusiveAccess(local_28[0]);
      } while (!bVar1);
      *local_28[0] = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001b1d10;
    }
    if (iVar3 != 0) {
      local_28[0] = (int *)QString::fromAscii_helper(DAT_001b2158 + 0x1b1300,7);
      QJsonObject::value(auStack_98,param_1,local_28);
      QJsonValue::toString(&local_c0,auStack_98);
      piVar5 = (int *)*param_2;
      *param_2 = (int)local_c0;
      local_c0 = piVar5;
      if (*piVar5 == 0) {
LAB_001b1e28:
        QArrayData::deallocate(piVar5,2,4);
      }
      else if (*piVar5 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001b1e28;
      }
      QJsonValue::~QJsonValue(auStack_98);
      if (*local_28[0] == 0) {
LAB_001b1f64:
        QArrayData::deallocate(local_28[0],2,4);
      }
      else if (*local_28[0] != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_28[0];
          bVar1 = (bool)hasExclusiveAccess(local_28[0]);
        } while (!bVar1);
        *local_28[0] = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001b1f64;
      }
    }
    local_28[0] = (int *)QString::fromAscii_helper(DAT_001b215c + 0x1b13c4,4);
    iVar3 = QJsonObject::contains(param_1,local_28);
    if (*local_28[0] == 0) {
LAB_001b1d88:
      QArrayData::deallocate(local_28[0],2,4);
    }
    else if (*local_28[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_28[0];
        bVar1 = (bool)hasExclusiveAccess(local_28[0]);
      } while (!bVar1);
      *local_28[0] = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001b1d88;
    }
    if (iVar3 != 0) {
      local_28[0] = (int *)QString::fromAscii_helper(DAT_001b2160 + 0x1b1430,4);
      QJsonObject::value(auStack_88,param_1,local_28);
      QJsonValue::toString(&local_bc,auStack_88);
      piVar5 = (int *)param_2[1];
      param_2[1] = (int)local_bc;
      local_bc = piVar5;
      if (*piVar5 == 0) {
LAB_001b1e14:
        QArrayData::deallocate(piVar5,2,4);
      }
      else if (*piVar5 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001b1e14;
      }
      QJsonValue::~QJsonValue(auStack_88);
      if (*local_28[0] == 0) {
LAB_001b1f84:
        QArrayData::deallocate(local_28[0],2,4);
      }
      else if (*local_28[0] != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_28[0];
          bVar1 = (bool)hasExclusiveAccess(local_28[0]);
        } while (!bVar1);
        *local_28[0] = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001b1f84;
      }
      QString::operator=(&local_cc,param_2 + 1);
    }
    local_28[0] = (int *)QString::fromAscii_helper(DAT_001b2164 + 0x1b1500,7);
    iVar3 = QJsonObject::contains(param_1,local_28);
    if (*local_28[0] == 0) {
LAB_001b1dc8:
      QArrayData::deallocate(local_28[0],2,4);
    }
    else if (*local_28[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_28[0];
        bVar1 = (bool)hasExclusiveAccess(local_28[0]);
      } while (!bVar1);
      *local_28[0] = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001b1dc8;
    }
    if (iVar3 != 0) {
      local_28[0] = (int *)QString::fromAscii_helper(DAT_001b2168 + 0x1b156c,7);
      QJsonObject::value(auStack_78,param_1,local_28);
      QJsonValue::toString(&local_b8,auStack_78);
      piVar5 = (int *)param_2[3];
      param_2[3] = (int)local_b8;
      local_b8 = piVar5;
      if (*piVar5 == 0) {
LAB_001b1e00:
        QArrayData::deallocate(piVar5,2,4);
      }
      else if (*piVar5 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001b1e00;
      }
      QJsonValue::~QJsonValue(auStack_78);
      if (*local_28[0] == 0) {
LAB_001b1f44:
        QArrayData::deallocate(local_28[0],2,4);
      }
      else if (*local_28[0] != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_28[0];
          bVar1 = (bool)hasExclusiveAccess(local_28[0]);
        } while (!bVar1);
        *local_28[0] = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001b1f44;
      }
    }
    local_28[0] = (int *)QString::fromAscii_helper(DAT_001b216c + 0x1b1630,7);
    iVar3 = QJsonObject::contains(param_1,local_28);
    if (*local_28[0] == 0) {
LAB_001b1db8:
      QArrayData::deallocate(local_28[0],2,4);
    }
    else if (*local_28[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_28[0];
        bVar1 = (bool)hasExclusiveAccess(local_28[0]);
      } while (!bVar1);
      *local_28[0] = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001b1db8;
    }
    if (iVar3 != 0) {
      local_28[0] = (int *)QString::fromAscii_helper(DAT_001b2170 + 0x1b169c,7);
      QJsonObject::value(auStack_68,param_1,local_28);
      QJsonValue::toString(&local_b4,auStack_68);
      piVar5 = (int *)param_2[2];
      param_2[2] = (int)local_b4;
      local_b4 = piVar5;
      if (*piVar5 == 0) {
LAB_001b1dd8:
        QArrayData::deallocate(piVar5,2,4);
      }
      else if (*piVar5 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001b1dd8;
      }
      QJsonValue::~QJsonValue(auStack_68);
      if (*local_28[0] == 0) {
LAB_001b1f94:
        QArrayData::deallocate(local_28[0],2,4);
      }
      else if (*local_28[0] != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_28[0];
          bVar1 = (bool)hasExclusiveAccess(local_28[0]);
        } while (!bVar1);
        *local_28[0] = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001b1f94;
      }
    }
    local_28[0] = (int *)QString::fromAscii_helper(DAT_001b2174 + 0x1b1760,10);
    iVar3 = QJsonObject::contains(param_1,local_28);
    if (*local_28[0] == 0) {
LAB_001b1da8:
      QArrayData::deallocate(local_28[0],2,4);
    }
    else if (*local_28[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_28[0];
        bVar1 = (bool)hasExclusiveAccess(local_28[0]);
      } while (!bVar1);
      *local_28[0] = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001b1da8;
    }
    if (iVar3 != 0) {
      local_28[0] = (int *)QString::fromAscii_helper(DAT_001b2178 + 0x1b17cc,10);
      QJsonObject::value(auStack_58,param_1,local_28);
      QJsonValue::toString(&local_b0,auStack_58);
      piVar5 = (int *)param_2[4];
      param_2[4] = (int)local_b0;
      local_b0 = piVar5;
      if (*piVar5 == 0) {
LAB_001b1e64:
        QArrayData::deallocate(piVar5,2,4);
      }
      else if (*piVar5 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001b1e64;
      }
      QJsonValue::~QJsonValue(auStack_58);
      if (*local_28[0] == 0) {
LAB_001b1fa4:
        QArrayData::deallocate(local_28[0],2,4);
      }
      else if (*local_28[0] != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_28[0];
          bVar1 = (bool)hasExclusiveAccess(local_28[0]);
        } while (!bVar1);
        *local_28[0] = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001b1fa4;
      }
    }
    local_28[0] = (int *)QString::fromAscii_helper(DAT_001b217c + 0x1b1890,8);
    iVar3 = QJsonObject::contains(param_1,local_28);
    if (*local_28[0] == 0) {
LAB_001b1d98:
      QArrayData::deallocate(local_28[0],2,4);
    }
    else if (*local_28[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_28[0];
        bVar1 = (bool)hasExclusiveAccess(local_28[0]);
      } while (!bVar1);
      *local_28[0] = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001b1d98;
    }
    if (iVar3 != 0) {
      local_28[0] = (int *)QString::fromAscii_helper(DAT_001b2180 + 0x1b18fc,8);
      QJsonObject::value(auStack_48,param_1,local_28);
      QJsonValue::toString(&local_ac,auStack_48);
      piVar5 = (int *)param_2[6];
      param_2[6] = (int)local_ac;
      local_ac = piVar5;
      if (*piVar5 == 0) {
LAB_001b1e50:
        QArrayData::deallocate(piVar5,2,4);
      }
      else if (*piVar5 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001b1e50;
      }
      QJsonValue::~QJsonValue(auStack_48);
      if (*local_28[0] == 0) {
LAB_001b1f74:
        QArrayData::deallocate(local_28[0],2,4);
      }
      else if (*local_28[0] != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_28[0];
          bVar1 = (bool)hasExclusiveAccess(local_28[0]);
        } while (!bVar1);
        *local_28[0] = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001b1f74;
      }
    }
    local_28[0] = (int *)QString::fromAscii_helper(DAT_001b2184 + 0x1b19c0,7);
    iVar3 = QJsonObject::contains(param_1,local_28);
    if (*local_28[0] == 0) {
LAB_001b1d78:
      QArrayData::deallocate(local_28[0],2,4);
    }
    else if (*local_28[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_28[0];
        bVar1 = (bool)hasExclusiveAccess(local_28[0]);
      } while (!bVar1);
      *local_28[0] = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001b1d78;
    }
    if (iVar3 != 0) {
      local_28[0] = (int *)QString::fromAscii_helper(DAT_001b2188 + 0x1b1a2c,7);
      QJsonObject::value(local_38,param_1,local_28);
      QJsonValue::toString(&local_a8,local_38);
      piVar2 = local_a8;
      piVar5 = local_c4;
      local_a8 = local_c4;
      local_c4 = piVar2;
      if (*piVar5 == 0) {
LAB_001b1dec:
        QArrayData::deallocate(piVar5,2,4);
      }
      else if (*piVar5 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001b1dec;
      }
      QJsonValue::~QJsonValue(local_38);
      if (*local_28[0] == 0) {
LAB_001b1f54:
        QArrayData::deallocate(local_28[0],2,4);
      }
      else if (*local_28[0] != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_28[0];
          bVar1 = (bool)hasExclusiveAccess(local_28[0]);
        } while (!bVar1);
        *local_28[0] = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001b1f54;
      }
    }
    local_28[0] = (int *)QString::fromAscii_helper(DAT_001b218c + 0x1b1af0,10);
    iVar3 = QJsonObject::contains(param_1,local_28);
    if (*local_28[0] == 0) {
LAB_001b1d68:
      QArrayData::deallocate(local_28[0],2,4);
    }
    else if (*local_28[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_28[0];
        bVar1 = (bool)hasExclusiveAccess(local_28[0]);
      } while (!bVar1);
      *local_28[0] = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_001b1d68;
    }
    if (iVar3 != 0) {
      local_38[0] = (int *)QString::fromAscii_helper(DAT_001b2190 + 0x1b1b5c,10);
      QJsonObject::value(local_28,param_1,local_38);
      QJsonValue::toString(&local_a4,local_28);
      piVar2 = local_a4;
      piVar5 = local_c8;
      local_a4 = local_c8;
      local_c8 = piVar2;
      if (*piVar5 == 0) {
LAB_001b1e3c:
        QArrayData::deallocate(piVar5,2,4);
      }
      else if (*piVar5 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001b1e3c;
      }
      QJsonValue::~QJsonValue(local_28);
      if (*local_38[0] == 0) {
LAB_001b1fb4:
        QArrayData::deallocate(local_38[0],2,4);
      }
      else if (*local_38[0] != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_38[0];
          bVar1 = (bool)hasExclusiveAccess(local_38[0]);
        } while (!bVar1);
        *local_38[0] = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001b1fb4;
      }
    }
    iVar3 = *param_2;
    iVar3 = QString::compare_helper
                      (iVar3 + *(int *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 4),
                       DAT_001b2194 + 0x1b1c30,0xffffffff,1);
    if (iVar3 != 0) {
      iVar3 = param_2[1];
      uVar7 = 0;
      iVar3 = QString::compare_helper
                        (iVar3 + *(int *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 4),
                         DAT_001b2198 + 0x1b1e98,0xffffffff,1);
      if (iVar3 != 0) {
        piVar5 = param_2 + 5;
        QString::operator=(piVar5,param_2 + 1);
        if (local_c8[1] != 0) {
          local_28[0] = (int *)QString::fromAscii_helper(DAT_001b21a0 + 0x1b1fd4,4);
          uVar6 = CONCAT22(uVar7,0x20);
          QString::arg(auStack_a0,local_28,&local_c8,0,uVar6);
          uVar7 = (undefined2)((uint)uVar6 >> 0x10);
          QString::append(piVar5,auStack_a0);
          QString::~QString(auStack_a0);
          if (*local_28[0] == 0) {
LAB_001b2050:
            QArrayData::deallocate(local_28[0],2,4);
          }
          else if (*local_28[0] != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar3 = *local_28[0];
              bVar1 = (bool)hasExclusiveAccess(local_28[0]);
            } while (!bVar1);
            *local_28[0] = iVar3 + -1;
            DataMemoryBarrier(0xf);
            if (iVar3 + -1 == 0) goto LAB_001b2050;
          }
        }
        if (local_c4[1] == 0) {
          uVar6 = 1;
        }
        else {
          local_28[0] = (int *)QString::fromAscii_helper(DAT_001b219c + 0x1b1ef0,4);
          QString::arg(auStack_9c,local_28,&local_c4,0,CONCAT22(uVar7,0x20));
          QString::append(piVar5,auStack_9c);
          uVar6 = 1;
          QString::~QString(auStack_9c);
          QString::~QString(local_28);
        }
        goto LAB_001b1c48;
      }
    }
    uVar6 = 0;
  }
  else {
    uVar6 = 0;
  }
LAB_001b1c48:
  if (*local_c4 == 0) {
LAB_001b1d48:
    QArrayData::deallocate(local_c4,2,4);
  }
  else if (*local_c4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_c4;
      bVar1 = (bool)hasExclusiveAccess(local_c4);
    } while (!bVar1);
    *local_c4 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_001b1d48;
  }
  if (*local_c8 == 0) {
LAB_001b1d38:
    QArrayData::deallocate(local_c8,2,4);
  }
  else if (*local_c8 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_c8;
      bVar1 = (bool)hasExclusiveAccess(local_c8);
    } while (!bVar1);
    *local_c8 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_001b1d38;
  }
  if (*local_cc == 0) {
LAB_001b1d20:
    QArrayData::deallocate(local_cc,2,4);
    return uVar6;
  }
  if (*local_cc != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_cc;
      bVar1 = (bool)hasExclusiveAccess(local_cc);
    } while (!bVar1);
    *local_cc = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_001b1d20;
  }
  return uVar6;
}

// 0x001b21a4  LocationAPI::requestCityInfo(cityInfo&)
undefined4 LocationAPI::requestCityInfo(undefined4 param_1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  code *pcVar6;
  int local_58;
  int *local_54;
  int *local_50;
  int *local_4c;
  undefined1 auStack_48 [8];
  int *local_40 [4];
  int *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;

  piVar3 = *(int **)(DAT_001b26e4 + 0x1b21b8);
  if (1 < *piVar3 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar2 = (int *)operator new(0x88);
  HttpHandler::HttpHandler(piVar2,0);
  local_50 = (int *)QtSharedPointer::ExternalRefCountData::getAndRef(piVar2);
  local_4c = piVar2;
  if ((local_50 == (int *)0x0) || (local_50[1] == 0)) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)software_udf(0,0x1b263c);
    (*pcVar6)();
  }
  pcVar6 = *(code **)(*piVar2 + 0x38);
  if (1 < *piVar3 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    DataMemoryBarrier(0xf);
  }
  local_30 = piVar3;
  QVariant::QVariant(local_40,DAT_001b26e8 + 0x1b2274);
  (*pcVar6)(piVar2,&local_30,local_40);
  QVariant::~QVariant(local_40);
  if (*local_30 == 0) {
LAB_001b25b0:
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
    if (iVar4 + -1 == 0) goto LAB_001b25b0;
  }
  if ((local_50 == (int *)0x0) || (local_50[1] == 0)) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = local_4c;
  }
  iVar4 = HandlerBaseClass::waitForFinished(piVar2,10000);
  if (iVar4 == 0) {
LAB_001b24b0:
    uVar5 = 0;
  }
  else {
    local_20 = DAT_001b26ec + 0x1b2314;
    local_30 = (int *)&DAT_00000002;
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    QMessageLogger::debug(&local_58,&local_30);
    if ((local_50 == (int *)0x0) || (local_50[1] == 0)) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = local_4c;
    }
    (**(code **)(*piVar2 + 0x34))(&local_54);
    QDebug::putString(&local_58,(int)local_54 + local_54[3],local_54[1]);
    if (*(char *)(local_58 + 0x14) != '\0') {
      QTextStream::operator<<(local_58,0x20);
    }
    if ((local_50 == (int *)0x0) || (local_50[1] == 0)) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)software_udf(0,0x1b2650);
      (*pcVar6)();
    }
    local_40[0] = (int *)local_4c[0x1a];
    if (1 < *local_40[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_40[0]);
      } while (!bVar1);
      *local_40[0] = *local_40[0] + 1;
      DataMemoryBarrier(0xf);
    }
    QDebug::putString(&local_58,(int)local_40[0] + local_40[0][3],local_40[0][1]);
    if (*(char *)(local_58 + 0x14) == '\0') {
      iVar4 = *local_40[0];
      if (iVar4 != 0) goto LAB_001b2410;
LAB_001b253c:
      QArrayData::deallocate(local_40[0],2,4);
      iVar4 = *local_54;
      if (iVar4 == 0) goto LAB_001b2558;
LAB_001b2450:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_54;
          bVar1 = (bool)hasExclusiveAccess(local_54);
        } while (!bVar1);
        *local_54 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_001b2558;
      }
    }
    else {
      QTextStream::operator<<(local_58,0x20);
      iVar4 = *local_40[0];
      if (iVar4 == 0) goto LAB_001b253c;
LAB_001b2410:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_40[0];
          bVar1 = (bool)hasExclusiveAccess(local_40[0]);
        } while (!bVar1);
        *local_40[0] = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_001b253c;
      }
      iVar4 = *local_54;
      if (iVar4 != 0) goto LAB_001b2450;
LAB_001b2558:
      QArrayData::deallocate(local_54,2,4);
    }
    QDebug::~QDebug(&local_58);
    if (local_50 == (int *)0x0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)software_udf(0,0x1b2658);
      (*pcVar6)();
    }
    if (local_50[1] == 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)software_udf(0,0x1b2594);
      (*pcVar6)();
    }
    if ((char)local_4c[0xd] == '\0') goto LAB_001b24b0;
    piVar2 = local_4c;
    if (local_50[1] == 0) {
      piVar2 = (int *)0x0;
    }
    QVariant::QVariant(&local_30,piVar2 + 0x16);
    QVariant::toJsonObject(local_40,&local_30);
    QVariant::~QVariant(&local_30);
    QJsonObject::QJsonObject(auStack_48,local_40);
    uVar5 = LocationAPI::parseJsonToCity(auStack_48,param_1);
    QJsonObject::~QJsonObject(auStack_48);
    QJsonObject::~QJsonObject(local_40);
  }
  if (local_50 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_50;
      bVar1 = (bool)hasExclusiveAccess(local_50);
    } while (!bVar1);
    *local_50 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if ((iVar4 + -1 == 0) && (local_50 != (int *)0x0)) {
      operator delete();
    }
  }
  if (*piVar3 == 0) {
LAB_001b2598:
    QArrayData::deallocate(piVar3,2,4);
    return uVar5;
  }
  if (*piVar3 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001b2598;
  }
  return uVar5;
}

// 0x001b26f0  LocationAPI::requestWeatherInfo(QString, weatherInfo&)
int LocationAPI::requestWeatherInfo(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  code *pcVar9;
  undefined1 *puVar10;
  uint in_fpscr;
  uint uVar11;
  undefined4 extraout_s1;
  double dVar12;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  double dVar13;
  int local_20c;
  int local_208;
  int *local_1f8;
  int *local_1f4;
  int local_1f0;
  int *local_1ec;
  undefined4 local_1e8;
  undefined1 auStack_1e4 [4];
  undefined4 local_1e0;
  undefined1 auStack_1dc [4];
  undefined1 auStack_1d8 [4];
  undefined1 auStack_1d4 [4];
  undefined1 auStack_1d0 [4];
  undefined4 local_1cc;
  undefined1 auStack_1c8 [4];
  undefined1 auStack_1c4 [4];
  undefined1 auStack_1c0 [4];
  undefined1 auStack_1bc [4];
  undefined1 auStack_1b8 [4];
  undefined1 auStack_1b4 [4];
  undefined1 auStack_1b0 [4];
  undefined1 auStack_1ac [4];
  undefined1 auStack_1a8 [4];
  undefined1 auStack_1a4 [4];
  undefined1 auStack_1a0 [4];
  undefined1 auStack_19c [4];
  undefined1 auStack_198 [4];
  undefined1 auStack_194 [4];
  undefined1 auStack_190 [4];
  undefined1 auStack_18c [4];
  undefined1 auStack_188 [4];
  int *local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined1 auStack_178 [4];
  int *local_174;
  undefined1 auStack_170 [8];
  undefined1 auStack_168 [8];
  undefined1 auStack_160 [8];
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
  undefined1 auStack_60 [16];
  int *local_50 [4];
  int *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;

  if (*(int *)(*param_1 + 4) == 0) {
    return 0;
  }
  QJsonObject::QJsonObject(auStack_170);
  local_40 = (int *)QString::fromAscii_helper(DAT_001b3150 + 0x1b2738,7);
  QJsonValue::QJsonValue(auStack_150,param_1);
  QJsonObject::insert(auStack_168,auStack_170,&local_40,auStack_150);
  QJsonValue::~QJsonValue(auStack_150);
  if (*local_40 == 0) {
LAB_001b3268:
    QArrayData::deallocate(local_40,2,4);
  }
  else if (*local_40 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_40;
      bVar2 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar2);
    *local_40 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_001b3268;
  }
  QJsonObject::QJsonObject(auStack_160,auStack_170);
  HttpHandler::jsonToString(&local_1f4,auStack_160);
  local_1f8 = *(int **)(DAT_001b3154 + 0x1b27dc);
  if (1 < *local_1f8 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar2 = (bool)hasExclusiveAccess(local_1f8);
    } while (!bVar2);
    *local_1f8 = *local_1f8 + 1;
    DataMemoryBarrier(0xf);
  }
  QString::append(&local_1f8,&local_1f4);
  if (*local_1f4 == 0) {
LAB_001b3288:
    QArrayData::deallocate(local_1f4,2,4);
  }
  else if (*local_1f4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_1f4;
      bVar2 = (bool)hasExclusiveAccess(local_1f4);
    } while (!bVar2);
    *local_1f4 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_001b3288;
  }
  QJsonObject::~QJsonObject(auStack_160);
  piVar3 = (int *)operator new(0x88);
  HttpHandler::HttpHandler(piVar3,0);
  local_158 = (int *)QtSharedPointer::ExternalRefCountData::getAndRef(piVar3);
  local_154 = piVar3;
  if ((local_158 == (int *)0x0) || (local_158[1] == 0)) {
                    /* WARNING: Does not return */
    pcVar9 = (code *)software_udf(0,0x1b331c);
    (*pcVar9)();
  }
  pcVar9 = *(code **)(*piVar3 + 0x38);
  local_40 = local_1f8;
  if (1 < *local_1f8 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar2 = (bool)hasExclusiveAccess(local_1f8);
    } while (!bVar2);
    *local_1f8 = *local_1f8 + 1;
    DataMemoryBarrier(0xf);
  }
  QVariant::QVariant(auStack_140,DAT_001b3158 + 0x1b28e8);
  (*pcVar9)(piVar3,&local_40,auStack_140);
  QVariant::~QVariant(auStack_140);
  if (*local_40 == 0) {
LAB_001b3298:
    QArrayData::deallocate(local_40,2,4);
  }
  else if (*local_40 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_40;
      bVar2 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar2);
    *local_40 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_001b3298;
  }
  if ((local_158 == (int *)0x0) || (local_158[1] == 0)) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = local_154;
  }
  iVar6 = HandlerBaseClass::waitForFinished(piVar3,10000);
  if (iVar6 == 0) {
LAB_001b31cc:
    iVar6 = 0;
  }
  else {
    local_30 = DAT_001b315c + 0x1b2984;
    local_40 = (int *)&DAT_00000002;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    QMessageLogger::debug(&local_1f0,&local_40);
    if ((local_158 == (int *)0x0) || (local_158[1] == 0)) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = local_154;
    }
    (**(code **)(*piVar3 + 0x34))(&local_1ec);
    QDebug::putString(&local_1f0,(int)local_1ec + local_1ec[3],local_1ec[1]);
    if (*(char *)(local_1f0 + 0x14) != '\0') {
      QTextStream::operator<<(local_1f0,0x20);
    }
    if ((local_158 == (int *)0x0) || (local_158[1] == 0)) {
                    /* WARNING: Does not return */
      pcVar9 = (code *)software_udf(0,0x1b3328);
      (*pcVar9)();
    }
    local_50[0] = (int *)local_154[0x1a];
    if (1 < *local_50[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_50[0]);
      } while (!bVar2);
      *local_50[0] = *local_50[0] + 1;
      DataMemoryBarrier(0xf);
    }
    QDebug::putString(&local_1f0,(int)local_50[0] + local_50[0][3],local_50[0][1]);
    if (*(char *)(local_1f0 + 0x14) != '\0') {
      QTextStream::operator<<(local_1f0,0x20);
    }
    if (*local_50[0] == 0) {
LAB_001b32c4:
      QArrayData::deallocate(local_50[0],2,4);
    }
    else if (*local_50[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_50[0];
        bVar2 = (bool)hasExclusiveAccess(local_50[0]);
      } while (!bVar2);
      *local_50[0] = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_001b32c4;
    }
    if (*local_1ec == 0) {
LAB_001b32a8:
      QArrayData::deallocate(local_1ec,2,4);
    }
    else if (*local_1ec != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_1ec;
        bVar2 = (bool)hasExclusiveAccess(local_1ec);
      } while (!bVar2);
      *local_1ec = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_001b32a8;
    }
    QDebug::~QDebug(&local_1f0);
    if (local_158 == (int *)0x0) {
                    /* WARNING: Does not return */
      pcVar9 = (code *)software_udf(0,0x1b3338);
      (*pcVar9)();
    }
    if (local_158[1] == 0) {
                    /* WARNING: Does not return */
      pcVar9 = (code *)software_udf(0,0x1b3264);
      (*pcVar9)();
    }
    if ((char)local_154[0xd] == '\0') goto LAB_001b31cc;
    piVar3 = local_154;
    if (local_158[1] == 0) {
      piVar3 = (int *)0x0;
    }
    QVariant::QVariant(auStack_130,piVar3 + 0x16);
    QVariant::toJsonObject(auStack_140,auStack_130);
    QVariant::~QVariant(auStack_130);
    local_40 = (int *)QString::fromAscii_helper(DAT_001b3160 + 0x1b2b68,7);
    iVar6 = QJsonObject::contains(auStack_140,&local_40);
    if (*local_40 == 0) {
LAB_001b32e8:
      QArrayData::deallocate(local_40,2,4);
    }
    else if (*local_40 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_40;
        bVar2 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar2);
      *local_40 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_001b32e8;
    }
    if (iVar6 == 0) {
LAB_001b3300:
      iVar6 = 0;
      QJsonObject::~QJsonObject(auStack_140);
    }
    else {
      local_40 = (int *)QString::fromAscii_helper(DAT_001b3164 + 0x1b2bd4,7);
      QJsonObject::value(auStack_120,auStack_140,&local_40);
      QJsonValue::toObject(auStack_130,auStack_120);
      QJsonValue::~QJsonValue(auStack_120);
      QString::~QString(&local_40);
      local_1e8 = QString::fromAscii_helper(DAT_001b3168 + 0x1b2c18,6);
      iVar7 = QJsonObject::contains(auStack_130,&local_1e8);
      if (iVar7 == 0) {
        iVar6 = 0;
      }
      else {
        QString::QString(auStack_1e4,DAT_001b31ac + 0x1b335c);
        local_20c = QJsonObject::contains(auStack_130,auStack_1e4);
        if (local_20c == 0) {
          iVar6 = 0;
        }
        else {
          local_1e0 = QString::fromAscii_helper(DAT_001b31b0 + 0x1b3388,3);
          iVar7 = QJsonObject::contains(auStack_130);
          if (iVar7 == 0) {
            iVar6 = 0;
          }
          else {
            QString::QString(auStack_1dc,DAT_001b3968 + 0x1b3694);
            iVar6 = QJsonObject::contains(auStack_130,auStack_1dc);
            local_20c = iVar7;
            if (iVar6 != 0) {
              QString::QString(auStack_1d8,DAT_001b3974 + 0x1b3828);
              local_208 = QJsonObject::contains(auStack_130,auStack_1d8);
              if (local_208 == 0) {
                iVar7 = iVar6;
                if (iVar6 == 0) goto LAB_001b2c38;
                iVar7 = 0;
                local_208 = iVar6;
              }
              else {
                QString::QString(auStack_1d4,DAT_001b3978 + 0x1b3880);
                iVar6 = QJsonObject::contains(auStack_130,auStack_1d4);
                if (iVar6 == 0) {
                  iVar7 = 0;
                }
                else {
                  QString::QString(auStack_1d0,DAT_001b397c + 0x1b3994);
                  iVar7 = QJsonObject::contains(auStack_130,auStack_1d0);
                  QString::~QString(auStack_1d0);
                }
                QString::~QString(auStack_1d4);
              }
              QString::~QString(auStack_1d8);
              iVar6 = iVar7;
              local_20c = local_208;
            }
            if (local_20c != 0) {
              QString::~QString(auStack_1dc);
            }
          }
          iVar7 = local_20c;
          if (local_20c != 0) {
            QString::~QString(&local_1e0);
          }
        }
      }
LAB_001b2c38:
      if (iVar7 != 0) {
        QString::~QString(auStack_1e4);
      }
      QString::~QString(&local_1e8);
      iVar7 = DAT_001b316c;
      if (iVar6 == 0) {
        QJsonObject::~QJsonObject(auStack_130);
        goto LAB_001b3300;
      }
      *(undefined1 *)(param_2 + 10) = 0;
      QString::fromUtf8_helper(&local_180,iVar7 + 0x1b2c68);
      uVar8 = *param_2;
      *param_2 = local_180;
      local_180 = uVar8;
      QString::~QString(&local_180);
      QString::fromUtf8_helper(&local_17c,DAT_001b3170 + 0x1b2c9c,0);
      uVar8 = param_2[0xb];
      param_2[0xb] = local_17c;
      local_17c = uVar8;
      QString::~QString(&local_17c);
      iVar7 = DAT_001b3174 + 0x1b2ccc;
      param_2[1] = 99999;
      param_2[2] = 99999;
      param_2[3] = 99999;
      param_2[7] = 99999;
      param_2[8] = 99999;
      param_2[9] = 99999;
      param_2[4] = 99999;
      param_2[5] = 99999;
      param_2[6] = 99999;
      local_40 = (int *)QString::fromAscii_helper(iVar7,6);
      QJsonObject::value(auStack_110,auStack_130,&local_40);
      QJsonValue::toString(&local_1cc,auStack_110);
      uVar8 = *param_2;
      *param_2 = local_1cc;
      local_1cc = uVar8;
      QString::~QString(&local_1cc);
      QJsonValue::~QJsonValue(auStack_110);
      QString::~QString(&local_40);
      QString::QString(auStack_1c8,DAT_001b3178 + 0x1b2d54);
      QJsonObject::value(auStack_100,auStack_130,auStack_1c8);
      uVar8 = QJsonValue::toDouble((int)DAT_001b3148,auStack_100);
      dVar12 = (double)CONCAT44(extraout_s1,uVar8);
      uVar1 = in_fpscr & 0xfffffff | (uint)(dVar12 < 0.0) << 0x1f;
      uVar11 = uVar1 | (uint)NAN(dVar12) << 0x1c;
      if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar11 >> 0x1c) & 1)) {
        uVar8 = (undefined4)(longlong)(dVar12 + 0.5);
      }
      else {
        uVar8 = _Z6qRoundd_part_0();
      }
      param_2[3] = uVar8;
      QJsonValue::~QJsonValue(auStack_100);
      QString::~QString(auStack_1c8);
      QString::QString(auStack_1c4,DAT_001b317c + 0x1b2db8);
      QJsonObject::value(auStack_f0,auStack_130,auStack_1c4);
      uVar8 = QJsonValue::toDouble((int)DAT_001b3148,auStack_f0);
      dVar12 = (double)CONCAT44(extraout_s1_00,uVar8);
      uVar1 = uVar11 & 0xfffffff | (uint)(dVar12 < 0.0) << 0x1f;
      uVar11 = uVar1 | (uint)NAN(dVar12) << 0x1c;
      if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar11 >> 0x1c) & 1)) {
        uVar8 = (undefined4)(longlong)(dVar12 + 0.5);
      }
      else {
        uVar8 = _Z6qRoundd_part_0();
      }
      param_2[7] = uVar8;
      QJsonValue::~QJsonValue(auStack_f0);
      QString::~QString(auStack_1c4);
      QString::QString(auStack_1c0,DAT_001b3180 + 0x1b2e1c);
      QJsonObject::value(auStack_e0,auStack_130,auStack_1c0);
      uVar8 = QJsonValue::toDouble((int)DAT_001b3148,auStack_e0);
      dVar12 = (double)CONCAT44(extraout_s1_01,uVar8);
      uVar1 = uVar11 & 0xfffffff | (uint)(dVar12 < 0.0) << 0x1f;
      uVar11 = uVar1 | (uint)NAN(dVar12) << 0x1c;
      if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar11 >> 0x1c) & 1)) {
        uVar8 = (undefined4)(longlong)(dVar12 + 0.5);
      }
      else {
        uVar8 = _Z6qRoundd_part_0();
      }
      param_2[8] = uVar8;
      QJsonValue::~QJsonValue(auStack_e0);
      QString::~QString(auStack_1c0);
      QString::QString(auStack_1bc,DAT_001b3184 + 0x1b2e80);
      QJsonObject::value(auStack_d0,auStack_130,auStack_1bc);
      uVar8 = QJsonValue::toDouble((int)DAT_001b3148,auStack_d0);
      dVar12 = (double)CONCAT44(extraout_s1_02,uVar8);
      uVar1 = uVar11 & 0xfffffff | (uint)(dVar12 < 0.0) << 0x1f;
      uVar11 = uVar1 | (uint)NAN(dVar12) << 0x1c;
      if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar11 >> 0x1c) & 1)) {
        uVar8 = (undefined4)(longlong)(dVar12 + 0.5);
      }
      else {
        uVar8 = _Z6qRoundd_part_0();
      }
      param_2[1] = uVar8;
      QJsonValue::~QJsonValue(auStack_d0);
      QString::~QString(auStack_1bc);
      QString::QString(auStack_1b8,DAT_001b3188 + 0x1b2ee4);
      QJsonObject::value(auStack_c0,auStack_130,auStack_1b8);
      uVar8 = QJsonValue::toDouble((int)DAT_001b3148,auStack_c0);
      dVar12 = (double)CONCAT44(extraout_s1_03,uVar8);
      uVar1 = uVar11 & 0xfffffff | (uint)(dVar12 < 0.0) << 0x1f;
      uVar11 = uVar1 | (uint)NAN(dVar12) << 0x1c;
      if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar11 >> 0x1c) & 1)) {
        uVar8 = (undefined4)(longlong)(dVar12 + 0.5);
      }
      else {
        uVar8 = _Z6qRoundd_part_0();
      }
      param_2[2] = uVar8;
      QJsonValue::~QJsonValue(auStack_c0);
      QString::~QString(auStack_1b8);
      local_40 = (int *)QString::fromAscii_helper(DAT_001b318c + 0x1b2f44,0xb);
      QJsonObject::value(auStack_b0,auStack_130,&local_40);
      uVar8 = QJsonValue::toDouble((int)DAT_001b3148,auStack_b0);
      dVar12 = (double)CONCAT44(extraout_s1_04,uVar8);
      uVar1 = uVar11 & 0xfffffff | (uint)(dVar12 < 0.0) << 0x1f;
      if (SUB41(uVar1 >> 0x1f,0) == NAN(dVar12)) {
        iVar7 = (int)(longlong)(dVar12 + 0.5);
      }
      else {
        iVar7 = (int)(longlong)(dVar12 - 1.0);
        dVar13 = (double)VectorSignedToFloat(iVar7,(byte)(uVar1 >> 0x16) & 3);
        iVar7 = iVar7 + (int)(longlong)((dVar12 - dVar13) + 0.5);
      }
      param_2[9] = iVar7;
      QJsonValue::~QJsonValue(auStack_b0);
      puVar10 = auStack_1b4;
      QString::~QString(&local_40);
      QString::QString(puVar10,DAT_001b3190 + 0x1b2fac);
      iVar7 = QJsonObject::contains(auStack_130,puVar10);
      if (iVar7 == 0) {
LAB_001b2fc0:
        QString::~QString(puVar10);
      }
      else {
        QString::QString(auStack_1b0,DAT_001b31b4 + 0x1b33dc);
        iVar7 = QJsonObject::contains(auStack_130,auStack_1b0);
        if (iVar7 == 0) {
          QString::~QString(auStack_1b0);
          QString::~QString(puVar10);
        }
        else {
          QString::QString(auStack_1ac,DAT_001b31c0 + 0x1b3504);
          iVar7 = QJsonObject::contains(auStack_130,auStack_1ac);
          QString::~QString(auStack_1ac);
          QString::~QString(auStack_1b0);
          QString::~QString(puVar10);
          if (iVar7 != 0) {
            QString::QString(auStack_1a8,DAT_001b31c4 + 0x1b354c);
            QJsonObject::value(auStack_a0,auStack_130,auStack_1a8);
            uVar8 = QJsonValue::toDouble((int)DAT_001b3958,auStack_a0);
            if ((double)CONCAT44(extraout_s1_05,uVar8) < 0.0) {
              uVar8 = _Z6qRoundd_part_0();
            }
            else {
              uVar8 = (undefined4)(longlong)((double)CONCAT44(extraout_s1_05,uVar8) + 0.5);
            }
            param_2[4] = uVar8;
            QJsonValue::~QJsonValue(auStack_a0);
            QString::~QString(auStack_1a8);
            QString::QString(auStack_1a4,DAT_001b3960 + 0x1b35b0);
            QJsonObject::value(auStack_90,auStack_130,auStack_1a4);
            uVar8 = QJsonValue::toDouble((int)DAT_001b3958,auStack_90);
            if ((double)CONCAT44(extraout_s1_06,uVar8) < 0.0) {
              uVar8 = _Z6qRoundd_part_0();
            }
            else {
              uVar8 = (undefined4)(longlong)((double)CONCAT44(extraout_s1_06,uVar8) + 0.5);
            }
            param_2[5] = uVar8;
            QJsonValue::~QJsonValue(auStack_90);
            puVar10 = auStack_1a0;
            QString::~QString(auStack_1a4);
            QString::QString(puVar10,DAT_001b3964 + 0x1b3614);
            QJsonObject::value(auStack_80,auStack_130,puVar10);
            uVar8 = QJsonValue::toDouble((int)DAT_001b3958,auStack_80);
            if ((double)CONCAT44(extraout_s1_07,uVar8) < 0.0) {
              uVar8 = _Z6qRoundd_part_0();
            }
            else {
              uVar8 = (undefined4)(longlong)((double)CONCAT44(extraout_s1_07,uVar8) + 0.5);
            }
            param_2[6] = uVar8;
            QJsonValue::~QJsonValue(auStack_80);
            goto LAB_001b2fc0;
          }
        }
      }
      QString::QString(auStack_19c,DAT_001b3194 + 0x1b2fdc);
      iVar7 = QJsonObject::contains(auStack_130,auStack_19c);
      QString::~QString(auStack_19c);
      if (iVar7 != 0) {
        QString::QString(auStack_198,DAT_001b3198 + 0x1b3010);
        QJsonObject::value(auStack_70,auStack_130,auStack_198);
        QJsonValue::toObject(auStack_80,auStack_70);
        QJsonValue::~QJsonValue(auStack_70);
        QString::~QString(auStack_198);
        QString::QString(auStack_194,DAT_001b319c + 0x1b3064);
        iVar7 = QJsonObject::contains(auStack_80,auStack_194);
        QString::~QString(auStack_194);
        if (iVar7 != 0) {
          QString::QString(auStack_190,DAT_001b31a0 + 0x1b3098);
          QJsonObject::value(auStack_60,auStack_80,auStack_190);
          QJsonValue::toString(auStack_70,auStack_60);
          QJsonValue::~QJsonValue(auStack_60);
          QString::~QString(auStack_190);
          iVar4 = operator==(DAT_001b31a4 + 0x1b30d8,auStack_70);
          iVar7 = DAT_001b31a8;
          if (iVar4 == 0) {
            iVar4 = operator==(DAT_001b31b8 + 0x1b346c,auStack_70);
            iVar7 = DAT_001b31bc;
            if (iVar4 == 0) {
              *(undefined1 *)(param_2 + 10) = 0;
            }
            else {
              *(undefined1 *)(param_2 + 10) = 1;
              QString::fromUtf8_helper(&local_174,iVar7 + 0x1b3490,4);
              piVar3 = (int *)param_2[0xb];
              param_2[0xb] = local_174;
              local_174 = piVar3;
              if (*piVar3 == 0) {
LAB_001b34dc:
                QArrayData::deallocate(piVar3,2,4);
              }
              else if (*piVar3 != -1) {
                DataMemoryBarrier(0xf);
                do {
                  iVar7 = *piVar3;
                  bVar2 = (bool)hasExclusiveAccess(piVar3);
                } while (!bVar2);
                *piVar3 = iVar7 + -1;
                DataMemoryBarrier(0xf);
                if (iVar7 + -1 == 0) goto LAB_001b34dc;
              }
            }
          }
          else {
            *(undefined1 *)(param_2 + 10) = 1;
            QString::QString(auStack_18c,iVar7 + 0x1b30f8);
            iVar7 = QJsonObject::contains(auStack_80,auStack_18c);
            QString::~QString(auStack_18c);
            if (iVar7 != 0) {
              QString::QString(auStack_188,DAT_001b396c + 0x1b36e0);
              QJsonObject::value(local_50,auStack_80,auStack_188);
              QJsonValue::toArray(auStack_60,local_50);
              iVar7 = DAT_001b3970 + 0x1b3714;
              QJsonValue::~QJsonValue(local_50);
              QString::~QString(auStack_188);
              for (iVar4 = 0; iVar5 = QJsonArray::size(auStack_60), iVar4 < iVar5;
                  iVar4 = iVar4 + 1) {
                QJsonArray::at(&local_40,auStack_60,iVar4);
                QJsonValue::toString(&local_184,&local_40);
                QString::append(param_2 + 0xb,&local_184);
                if (*local_184 == 0) {
LAB_001b37f4:
                  QArrayData::deallocate(local_184,2,4);
                }
                else if (*local_184 != -1) {
                  DataMemoryBarrier(0xf);
                  do {
                    iVar5 = *local_184;
                    bVar2 = (bool)hasExclusiveAccess(local_184);
                  } while (!bVar2);
                  *local_184 = iVar5 + -1;
                  DataMemoryBarrier(0xf);
                  if (iVar5 + -1 == 0) goto LAB_001b37f4;
                }
                QJsonValue::~QJsonValue(&local_40);
                iVar5 = QJsonArray::size(auStack_60);
                if (iVar4 != iVar5 + -1) {
                  QString::fromUtf8_helper(auStack_178,iVar7,2);
                  QString::append(param_2 + 0xb,auStack_178);
                  QString::~QString(auStack_178);
                }
              }
              QJsonArray::~QJsonArray(auStack_60);
            }
          }
          QString::~QString(auStack_70);
        }
        QJsonObject::~QJsonObject(auStack_80);
      }
      QJsonObject::~QJsonObject(auStack_130);
      QJsonObject::~QJsonObject(auStack_140);
    }
  }
  if (local_158 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_158;
      bVar2 = (bool)hasExclusiveAccess(local_158);
    } while (!bVar2);
    *local_158 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if ((iVar7 + -1 == 0) && (local_158 != (int *)0x0)) {
      operator delete();
    }
  }
  if (*local_1f8 != 0) {
    if (*local_1f8 == -1) goto LAB_001b324c;
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_1f8;
      bVar2 = (bool)hasExclusiveAccess(local_1f8);
    } while (!bVar2);
    *local_1f8 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 != 0) goto LAB_001b324c;
  }
  QArrayData::deallocate(local_1f8,2,4);
LAB_001b324c:
  QJsonObject::~QJsonObject(auStack_170);
  return iVar6;
}

// 0x001b3cd8  LocationAPI::requestCityList(QString, QList<cityInfo>&)
undefined4
LocationAPI::requestCityList(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  code *pcVar6;
  int iVar7;
  int *local_c0;
  int *local_bc;
  int local_b8;
  int *local_b4;
  undefined1 auStack_b0 [8];
  undefined1 auStack_a8 [8];
  undefined1 auStack_a0 [8];
  int *local_98;
  int *local_94;
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  int *local_58 [4];
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;

  iVar7 = DAT_001b4794 + 0x1b3cf8;
  QJsonObject::QJsonObject(auStack_b0);
  local_48 = (int *)QString::fromAscii_helper(DAT_001b4798 + 0x1b3d0c,4);
  QJsonValue::QJsonValue(auStack_88,param_1);
  QJsonObject::insert(auStack_a8,auStack_b0,&local_48,auStack_88);
  QJsonValue::~QJsonValue(auStack_88);
  if (*local_48 == 0) {
LAB_001b420c:
    QArrayData::deallocate(local_48,2,4);
  }
  else if (*local_48 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_48;
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001b420c;
  }
  QJsonObject::QJsonObject(auStack_a0,auStack_b0);
  HttpHandler::jsonToString(&local_bc,auStack_a0);
  local_c0 = *(int **)(DAT_001b479c + 0x1b3db4);
  if (1 < *local_c0 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_c0);
    } while (!bVar1);
    *local_c0 = *local_c0 + 1;
    DataMemoryBarrier(0xf);
  }
  QString::append(&local_c0,&local_bc);
  if (*local_bc == 0) {
LAB_001b41fc:
    QArrayData::deallocate(local_bc,2,4);
  }
  else if (*local_bc != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_bc;
      bVar1 = (bool)hasExclusiveAccess(local_bc);
    } while (!bVar1);
    *local_bc = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001b41fc;
  }
  QJsonObject::~QJsonObject(auStack_a0);
  piVar2 = (int *)operator new(0x88);
  HttpHandler::HttpHandler(piVar2,0);
  local_98 = (int *)QtSharedPointer::ExternalRefCountData::getAndRef(piVar2);
  local_94 = piVar2;
  if ((local_98 == (int *)0x0) || (local_98[1] == 0)) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)software_udf(0,0x1b4660);
    (*pcVar6)();
  }
  pcVar6 = *(code **)(*piVar2 + 0x38);
  local_48 = local_c0;
  if (1 < *local_c0 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_c0);
    } while (!bVar1);
    *local_c0 = *local_c0 + 1;
    DataMemoryBarrier(0xf);
  }
  QVariant::QVariant(auStack_78,DAT_001b47a0 + 0x1b3ec0);
  (*pcVar6)(piVar2,&local_48,auStack_78);
  QVariant::~QVariant(auStack_78);
  if (*local_48 == 0) {
LAB_001b41ec:
    QArrayData::deallocate(local_48,2,4);
  }
  else if (*local_48 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_48;
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001b41ec;
  }
  if ((local_98 == (int *)0x0) || (local_98[1] == 0)) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = local_94;
  }
  iVar4 = HandlerBaseClass::waitForFinished(piVar2,10000);
  if (iVar4 == 0) {
LAB_001b40fc:
    uVar5 = 0;
  }
  else {
    local_38 = (int *)(DAT_001b47a4 + 0x1b3f60);
    local_48 = (int *)&DAT_00000002;
    local_44 = (int *)0x0;
    local_40 = (int *)0x0;
    local_3c = (int *)0x0;
    QMessageLogger::debug(&local_b8,&local_48);
    if ((local_98 == (int *)0x0) || (local_98[1] == 0)) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = local_94;
    }
    (**(code **)(*piVar2 + 0x34))(&local_b4);
    QDebug::putString(&local_b8,(int)local_b4 + local_b4[3],local_b4[1]);
    if (*(char *)(local_b8 + 0x14) != '\0') {
      QTextStream::operator<<(local_b8,0x20);
    }
    if ((local_98 == (int *)0x0) || (local_98[1] == 0)) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)software_udf(0,0x1b466c);
      (*pcVar6)();
    }
    local_58[0] = (int *)local_94[0x1a];
    if (1 < *local_58[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_58[0]);
      } while (!bVar1);
      *local_58[0] = *local_58[0] + 1;
      DataMemoryBarrier(0xf);
    }
    QDebug::putString(&local_b8,(int)local_58[0] + local_58[0][3],local_58[0][1]);
    if (*(char *)(local_b8 + 0x14) == '\0') {
      iVar4 = *local_58[0];
      if (iVar4 != 0) goto LAB_001b405c;
LAB_001b4190:
      QArrayData::deallocate(local_58[0],2,4);
      iVar4 = *local_b4;
      if (iVar4 == 0) goto LAB_001b41ac;
LAB_001b409c:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_b4;
          bVar1 = (bool)hasExclusiveAccess(local_b4);
        } while (!bVar1);
        *local_b4 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_001b41ac;
      }
    }
    else {
      QTextStream::operator<<(local_b8,0x20);
      iVar4 = *local_58[0];
      if (iVar4 == 0) goto LAB_001b4190;
LAB_001b405c:
      if (iVar4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_58[0];
          bVar1 = (bool)hasExclusiveAccess(local_58[0]);
        } while (!bVar1);
        *local_58[0] = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_001b4190;
      }
      iVar4 = *local_b4;
      if (iVar4 != 0) goto LAB_001b409c;
LAB_001b41ac:
      QArrayData::deallocate(local_b4,2,4);
    }
    QDebug::~QDebug(&local_b8);
    if (local_98 == (int *)0x0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)software_udf(0,0x1b467c);
      (*pcVar6)();
    }
    if (local_98[1] == 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)software_udf(0,0x1b41e8);
      (*pcVar6)();
    }
    if ((char)local_94[0xd] == '\0') goto LAB_001b40fc;
    piVar2 = local_94;
    if (local_98[1] == 0) {
      piVar2 = (int *)0x0;
    }
    QVariant::QVariant(auStack_68,piVar2 + 0x16);
    QVariant::toJsonObject(auStack_78,auStack_68);
    QVariant::~QVariant(auStack_68);
    local_48 = (int *)QString::fromAscii_helper(DAT_001b47a8 + 0x1b4278,6);
    iVar4 = QJsonObject::contains(auStack_78,&local_48);
    if (*local_48 == 0) {
LAB_001b4624:
      QArrayData::deallocate(local_48,2,4);
    }
    else if (*local_48 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_48;
        bVar1 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar1);
      *local_48 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_001b4624;
    }
    uVar5 = 0;
    if (iVar4 != 0) {
      local_58[0] = (int *)QString::fromAscii_helper(DAT_001b47ac + 0x1b42e4,6);
      QJsonObject::value(&local_48,auStack_78,local_58);
      QJsonValue::toArray(auStack_68,&local_48);
      QJsonValue::~QJsonValue(&local_48);
      QString::~QString(local_58);
      for (iVar4 = 0; iVar3 = QJsonArray::size(auStack_68), iVar4 < iVar3; iVar4 = iVar4 + 1)
      {
        local_48 = *(int **)(iVar7 + DAT_001b47b0);
        local_44 = local_48;
        local_40 = local_48;
        local_3c = local_48;
        local_38 = local_48;
        local_34 = local_48;
        local_30 = local_48;
        QJsonArray::at(local_58,auStack_68,iVar4);
        QJsonValue::toObject(auStack_90,local_58);
        iVar3 = LocationAPI::parseJsonToCity(auStack_90,&local_48);
        QJsonObject::~QJsonObject(auStack_90);
        QJsonValue::~QJsonValue(local_58);
        if (iVar3 != 0) {
          QList<cityInfo>::append(param_2,&local_48);
        }
        if (*local_30 == 0) {
LAB_001b456c:
          QArrayData::deallocate(local_30,2,4);
          iVar3 = *local_34;
          if (iVar3 != 0) goto LAB_001b4364;
LAB_001b4588:
          QArrayData::deallocate(local_34,2,4);
          iVar3 = *local_38;
          if (iVar3 == 0) goto LAB_001b45a4;
LAB_001b43a4:
          if (iVar3 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar3 = *local_38;
              bVar1 = (bool)hasExclusiveAccess(local_38);
            } while (!bVar1);
            *local_38 = iVar3 + -1;
            DataMemoryBarrier(0xf);
            if (iVar3 + -1 == 0) goto LAB_001b45a4;
          }
          iVar3 = *local_3c;
          if (iVar3 != 0) goto LAB_001b43e4;
LAB_001b45c0:
          QArrayData::deallocate(local_3c,2,4);
          iVar3 = *local_40;
          if (iVar3 == 0) goto LAB_001b45dc;
LAB_001b4424:
          if (iVar3 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar3 = *local_40;
              bVar1 = (bool)hasExclusiveAccess(local_40);
            } while (!bVar1);
            *local_40 = iVar3 + -1;
            DataMemoryBarrier(0xf);
            if (iVar3 + -1 == 0) goto LAB_001b45dc;
          }
          iVar3 = *local_44;
          if (iVar3 != 0) goto LAB_001b4464;
LAB_001b45f8:
          QArrayData::deallocate(local_44,2,4);
          iVar3 = *local_48;
          if (iVar3 == 0) goto LAB_001b4614;
LAB_001b44a4:
          if (iVar3 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar3 = *local_48;
              bVar1 = (bool)hasExclusiveAccess(local_48);
            } while (!bVar1);
            *local_48 = iVar3 + -1;
            DataMemoryBarrier(0xf);
            if (iVar3 + -1 == 0) goto LAB_001b4614;
          }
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
            if (iVar3 + -1 == 0) goto LAB_001b456c;
          }
          iVar3 = *local_34;
          if (iVar3 == 0) goto LAB_001b4588;
LAB_001b4364:
          if (iVar3 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar3 = *local_34;
              bVar1 = (bool)hasExclusiveAccess(local_34);
            } while (!bVar1);
            *local_34 = iVar3 + -1;
            DataMemoryBarrier(0xf);
            if (iVar3 + -1 == 0) goto LAB_001b4588;
          }
          iVar3 = *local_38;
          if (iVar3 != 0) goto LAB_001b43a4;
LAB_001b45a4:
          QArrayData::deallocate(local_38,2,4);
          iVar3 = *local_3c;
          if (iVar3 == 0) goto LAB_001b45c0;
LAB_001b43e4:
          if (iVar3 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar3 = *local_3c;
              bVar1 = (bool)hasExclusiveAccess(local_3c);
            } while (!bVar1);
            *local_3c = iVar3 + -1;
            DataMemoryBarrier(0xf);
            if (iVar3 + -1 == 0) goto LAB_001b45c0;
          }
          iVar3 = *local_40;
          if (iVar3 != 0) goto LAB_001b4424;
LAB_001b45dc:
          QArrayData::deallocate(local_40,2,4);
          iVar3 = *local_44;
          if (iVar3 == 0) goto LAB_001b45f8;
LAB_001b4464:
          if (iVar3 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar3 = *local_44;
              bVar1 = (bool)hasExclusiveAccess(local_44);
            } while (!bVar1);
            *local_44 = iVar3 + -1;
            DataMemoryBarrier(0xf);
            if (iVar3 + -1 == 0) goto LAB_001b45f8;
          }
          iVar3 = *local_48;
          if (iVar3 != 0) goto LAB_001b44a4;
LAB_001b4614:
          QArrayData::deallocate(local_48,2,4);
        }
      }
      uVar5 = 1;
      QJsonArray::~QJsonArray(auStack_68);
    }
    QJsonObject::~QJsonObject(auStack_78);
  }
  if (local_98 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_98;
      bVar1 = (bool)hasExclusiveAccess(local_98);
    } while (!bVar1);
    *local_98 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if ((iVar7 + -1 == 0) && (local_98 != (int *)0x0)) {
      operator delete();
    }
  }
  if (*local_c0 != 0) {
    if (*local_c0 == -1) goto LAB_001b417c;
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_c0;
      bVar1 = (bool)hasExclusiveAccess(local_c0);
    } while (!bVar1);
    *local_c0 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 != 0) goto LAB_001b417c;
  }
  QArrayData::deallocate(local_c0,2,4);
LAB_001b417c:
  QJsonObject::~QJsonObject(auStack_b0);
  return uVar5;
}

// 0x001b47b4  LocationAPI::requestWeatherFDList(QString, QList<weatherForecastDailyInfo>&)
bool LocationAPI::requestWeatherFDList
               (int *param_1,int *param_2)

{
  uint uVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  code *pcVar15;
  int iVar16;
  int *piVar17;
  int *piVar18;
  uint in_fpscr;
  uint uVar19;
  undefined4 uVar20;
  undefined4 extraout_s1;
  double dVar21;
  undefined4 extraout_s1_00;
  double dVar22;
  int *local_180;
  int *local_17c;
  int local_178;
  int *local_174;
  int *local_170;
  int *local_16c;
  int *local_168;
  int *local_164;
  int *local_160;
  int *local_15c;
  undefined1 auStack_158 [8];
  undefined1 auStack_150 [8];
  undefined1 auStack_148 [8];
  undefined1 auStack_140 [8];
  int *local_138;
  int *local_134;
  undefined1 auStack_130 [8];
  undefined1 auStack_128 [8];
  undefined1 auStack_120 [8];
  undefined1 auStack_118 [8];
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [8];
  undefined4 local_f8;
  undefined4 local_f4;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  int *local_80 [4];
  int *local_70 [4];
  int *local_60 [4];
  int *local_50 [4];
  int *local_40;
  int *local_3c;
  int local_38;
  int local_34;
  int *local_30;

  iVar7 = DAT_001b51d4 + 0x1b47c8;
  if (*(int *)(*param_1 + 4) == 0) {
    return false;
  }
  piVar18 = (int *)*param_2;
  piVar17 = *(int **)(iVar7 + DAT_001b51d8);
  *param_2 = (int)piVar17;
  if (*piVar18 == 0) {
LAB_001b4c78:
    iVar8 = piVar18[2];
    piVar4 = piVar18 + piVar18[3] + 4;
    while (piVar18 + iVar8 + 4 != piVar4) {
      piVar4 = piVar4 + -1;
      puVar14 = (undefined4 *)*piVar4;
      if (puVar14 != (undefined4 *)0x0) {
        piVar3 = (int *)puVar14[4];
        if (*piVar3 == 0) {
LAB_001b4d78:
          QArrayData::deallocate(piVar3,2,4);
          piVar3 = (int *)puVar14[1];
          iVar9 = *piVar3;
          if (iVar9 != 0) goto LAB_001b4cdc;
LAB_001b4d94:
          QArrayData::deallocate(piVar3,2,4);
          piVar3 = (int *)*puVar14;
          iVar9 = *piVar3;
          if (iVar9 == 0) goto LAB_001b4db0;
LAB_001b4d1c:
          if (iVar9 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar9 = *piVar3;
              bVar2 = (bool)hasExclusiveAccess(piVar3);
            } while (!bVar2);
            *piVar3 = iVar9 + -1;
            DataMemoryBarrier(0xf);
            if (iVar9 + -1 == 0) {
              piVar3 = (int *)*puVar14;
              goto LAB_001b4db0;
            }
          }
        }
        else {
          if (*piVar3 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar9 = *piVar3;
              bVar2 = (bool)hasExclusiveAccess(piVar3);
            } while (!bVar2);
            *piVar3 = iVar9 + -1;
            DataMemoryBarrier(0xf);
            if (iVar9 + -1 == 0) {
              piVar3 = (int *)puVar14[4];
              goto LAB_001b4d78;
            }
          }
          piVar3 = (int *)puVar14[1];
          iVar9 = *piVar3;
          if (iVar9 == 0) goto LAB_001b4d94;
LAB_001b4cdc:
          if (iVar9 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar9 = *piVar3;
              bVar2 = (bool)hasExclusiveAccess(piVar3);
            } while (!bVar2);
            *piVar3 = iVar9 + -1;
            DataMemoryBarrier(0xf);
            if (iVar9 + -1 == 0) {
              piVar3 = (int *)puVar14[1];
              goto LAB_001b4d94;
            }
          }
          piVar3 = (int *)*puVar14;
          iVar9 = *piVar3;
          if (iVar9 != 0) goto LAB_001b4d1c;
LAB_001b4db0:
          QArrayData::deallocate(piVar3,2,4);
        }
        operator delete(puVar14);
      }
    }
    QListData::dispose(piVar18);
  }
  else if (*piVar18 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *piVar18;
      bVar2 = (bool)hasExclusiveAccess(piVar18);
    } while (!bVar2);
    *piVar18 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_001b4c78;
  }
  if (*piVar17 == 0) {
LAB_001b4df8:
    iVar8 = piVar17[2];
    piVar18 = piVar17 + piVar17[3] + 4;
    while (piVar17 + iVar8 + 4 != piVar18) {
      piVar18 = piVar18 + -1;
      puVar14 = (undefined4 *)*piVar18;
      if (puVar14 != (undefined4 *)0x0) {
        piVar4 = (int *)puVar14[4];
        if (*piVar4 == 0) {
LAB_001b4ef8:
          QArrayData::deallocate(piVar4,2,4);
          piVar4 = (int *)puVar14[1];
          iVar9 = *piVar4;
          if (iVar9 != 0) goto LAB_001b4e5c;
LAB_001b4f14:
          QArrayData::deallocate(piVar4,2,4);
          piVar4 = (int *)*puVar14;
          iVar9 = *piVar4;
          if (iVar9 == 0) goto LAB_001b4f30;
LAB_001b4e9c:
          if (iVar9 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar9 = *piVar4;
              bVar2 = (bool)hasExclusiveAccess(piVar4);
            } while (!bVar2);
            *piVar4 = iVar9 + -1;
            DataMemoryBarrier(0xf);
            if (iVar9 + -1 == 0) {
              piVar4 = (int *)*puVar14;
              goto LAB_001b4f30;
            }
          }
        }
        else {
          if (*piVar4 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar9 = *piVar4;
              bVar2 = (bool)hasExclusiveAccess(piVar4);
            } while (!bVar2);
            *piVar4 = iVar9 + -1;
            DataMemoryBarrier(0xf);
            if (iVar9 + -1 == 0) {
              piVar4 = (int *)puVar14[4];
              goto LAB_001b4ef8;
            }
          }
          piVar4 = (int *)puVar14[1];
          iVar9 = *piVar4;
          if (iVar9 == 0) goto LAB_001b4f14;
LAB_001b4e5c:
          if (iVar9 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar9 = *piVar4;
              bVar2 = (bool)hasExclusiveAccess(piVar4);
            } while (!bVar2);
            *piVar4 = iVar9 + -1;
            DataMemoryBarrier(0xf);
            if (iVar9 + -1 == 0) {
              piVar4 = (int *)puVar14[1];
              goto LAB_001b4f14;
            }
          }
          piVar4 = (int *)*puVar14;
          iVar9 = *piVar4;
          if (iVar9 != 0) goto LAB_001b4e9c;
LAB_001b4f30:
          QArrayData::deallocate(piVar4,2,4);
        }
        operator delete(puVar14);
      }
    }
    QListData::dispose(piVar17);
  }
  else if (*piVar17 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *piVar17;
      bVar2 = (bool)hasExclusiveAccess(piVar17);
    } while (!bVar2);
    *piVar17 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_001b4df8;
  }
  QJsonObject::QJsonObject(auStack_158);
  local_40 = (int *)QString::fromAscii_helper(DAT_001b51dc + 0x1b48a0,7);
  QJsonValue::QJsonValue(auStack_110,param_1);
  QJsonObject::insert(auStack_150,auStack_158,&local_40,auStack_110);
  QJsonValue::~QJsonValue(auStack_110);
  if (*local_40 == 0) {
LAB_001b4f40:
    QArrayData::deallocate(local_40,2,4);
  }
  else if (*local_40 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_40;
      bVar2 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar2);
    *local_40 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_001b4f40;
  }
  local_40 = (int *)QString::fromAscii_helper(DAT_001b51e0 + 0x1b4928,6);
  local_f8 = 0;
  local_f4 = 3;
  QString::fromUtf8_helper(&local_15c,DAT_001b51e4 + 0x1b4948,7);
  QJsonValue::stringDataFromQStringHelper(auStack_100,&local_15c);
  if (*local_15c == 0) {
LAB_001b4de8:
    QArrayData::deallocate(local_15c,2,4);
  }
  else if (*local_15c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_15c;
      bVar2 = (bool)hasExclusiveAccess(local_15c);
    } while (!bVar2);
    *local_15c = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_001b4de8;
  }
  QJsonObject::insert(auStack_148,auStack_158,&local_40,auStack_100);
  QJsonValue::~QJsonValue(auStack_100);
  if (*local_40 == 0) {
LAB_001b4f60:
    QArrayData::deallocate(local_40,2,4);
  }
  else if (*local_40 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_40;
      bVar2 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar2);
    *local_40 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_001b4f60;
  }
  QJsonObject::QJsonObject(auStack_140,auStack_158);
  HttpHandler::jsonToString(&local_17c,auStack_140);
  local_180 = *(int **)(DAT_001b51e8 + 0x1b4a38);
  if (1 < *local_180 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar2 = (bool)hasExclusiveAccess(local_180);
    } while (!bVar2);
    *local_180 = *local_180 + 1;
    DataMemoryBarrier(0xf);
  }
  QString::append(&local_180,&local_17c);
  if (*local_17c == 0) {
LAB_001b4f50:
    QArrayData::deallocate(local_17c,2,4);
  }
  else if (*local_17c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_17c;
      bVar2 = (bool)hasExclusiveAccess(local_17c);
    } while (!bVar2);
    *local_17c = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_001b4f50;
  }
  QJsonObject::~QJsonObject(auStack_140);
  piVar17 = (int *)operator new(0x88);
  HttpHandler::HttpHandler(piVar17,0);
  local_138 = (int *)QtSharedPointer::ExternalRefCountData::getAndRef(piVar17);
  local_134 = piVar17;
  if ((local_138 == (int *)0x0) || (local_138[1] == 0)) {
                    /* WARNING: Does not return */
    pcVar15 = (code *)software_udf(0,0x1b5c00);
    (*pcVar15)();
  }
  pcVar15 = *(code **)(*piVar17 + 0x38);
  local_40 = local_180;
  if (1 < *local_180 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar2 = (bool)hasExclusiveAccess(local_180);
    } while (!bVar2);
    *local_180 = *local_180 + 1;
    DataMemoryBarrier(0xf);
  }
  QVariant::QVariant(auStack_f0,DAT_001b51ec + 0x1b4b3c);
  (*pcVar15)(piVar17,&local_40,auStack_f0);
  QVariant::~QVariant(auStack_f0);
  if (*local_40 == 0) {
LAB_001b4dd8:
    QArrayData::deallocate(local_40,2,4);
  }
  else if (*local_40 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_40;
      bVar2 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar2);
    *local_40 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_001b4dd8;
  }
  if ((local_138 == (int *)0x0) || (local_138[1] == 0)) {
    piVar17 = (int *)0x0;
  }
  else {
    piVar17 = local_134;
  }
  iVar8 = HandlerBaseClass::waitForFinished(piVar17,10000);
  if (iVar8 != 0) {
    local_30 = (int *)(DAT_001b51f0 + 0x1b4fa0);
    local_40 = (int *)&DAT_00000002;
    local_3c = (int *)0x0;
    local_38 = 0;
    local_34 = 0;
    QMessageLogger::debug(&local_178,&local_40);
    if ((local_138 == (int *)0x0) || (local_138[1] == 0)) {
      piVar17 = (int *)0x0;
    }
    else {
      piVar17 = local_134;
    }
    (**(code **)(*piVar17 + 0x34))(&local_174);
    QDebug::putString(&local_178,(int)local_174 + local_174[3],local_174[1]);
    if (*(char *)(local_178 + 0x14) != '\0') {
      QTextStream::operator<<(local_178,0x20);
    }
    if ((local_138 == (int *)0x0) || (local_138[1] == 0)) {
                    /* WARNING: Does not return */
      pcVar15 = (code *)software_udf(0,0x1b5c20);
      (*pcVar15)();
    }
    local_50[0] = (int *)local_134[0x1a];
    if (1 < *local_50[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_50[0]);
      } while (!bVar2);
      *local_50[0] = *local_50[0] + 1;
      DataMemoryBarrier(0xf);
    }
    QDebug::putString(&local_178,(int)local_50[0] + local_50[0][3],local_50[0][1]);
    if (*(char *)(local_178 + 0x14) != '\0') {
      QTextStream::operator<<(local_178,0x20);
    }
    if (*local_50[0] == 0) {
LAB_001b50cc:
      QArrayData::deallocate(local_50[0],2,4);
    }
    else if (*local_50[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_50[0];
        bVar2 = (bool)hasExclusiveAccess(local_50[0]);
      } while (!bVar2);
      *local_50[0] = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_001b50cc;
    }
    if (*local_174 == 0) {
LAB_001b5118:
      QArrayData::deallocate(local_174,2,4);
    }
    else if (*local_174 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_174;
        bVar2 = (bool)hasExclusiveAccess(local_174);
      } while (!bVar2);
      *local_174 = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_001b5118;
    }
    QDebug::~QDebug(&local_178);
    if (local_138 == (int *)0x0) {
                    /* WARNING: Does not return */
      pcVar15 = (code *)software_udf(0,0x1b5c28);
      (*pcVar15)();
    }
    if (local_138[1] == 0) {
                    /* WARNING: Does not return */
      pcVar15 = (code *)software_udf(0,0x1b595c);
      (*pcVar15)();
    }
    if ((char)local_134[0xd] != '\0') {
      piVar17 = local_134;
      if (local_138[1] == 0) {
        piVar17 = (int *)0x0;
      }
      QVariant::QVariant(&local_40,piVar17 + 0x16);
      QVariant::toJsonArray(auStack_100,&local_40);
      iVar8 = DAT_001b51f4 + 0x1b5190;
      QVariant::~QVariant(&local_40);
      iVar9 = DAT_001b51f8 + 0x1b51a0;
      iVar10 = DAT_001b51fc + 0x1b51ac;
      iVar11 = DAT_001b5200 + 0x1b51b8;
      iVar12 = DAT_001b5204 + 0x1b51c4;
      iVar13 = DAT_001b5208 + 0x1b51d0;
      for (iVar16 = 0; iVar5 = QJsonArray::size(auStack_100), iVar16 < iVar5;
          iVar16 = iVar16 + 1) {
        local_40 = *(int **)(iVar7 + DAT_001b59b8);
        local_3c = local_40;
        local_30 = local_40;
        QJsonArray::at(auStack_e0,auStack_100,iVar16);
        QJsonValue::toObject(auStack_f0,auStack_e0);
        QJsonValue::~QJsonValue(auStack_e0);
        local_170 = (int *)QString::fromAscii_helper(iVar8,4);
        iVar6 = QJsonObject::contains(auStack_f0);
        iVar5 = 0;
        if (iVar6 != 0) {
          local_16c = (int *)QString::fromAscii_helper(iVar9,6);
          iVar6 = QJsonObject::contains(auStack_f0,&local_16c);
          iVar5 = 0;
          if (iVar6 != 0) {
            local_50[0] = (int *)QString::fromAscii_helper(iVar10,0xb);
            iVar5 = QJsonObject::contains(auStack_f0,local_50);
            if (*local_50[0] == 0) {
LAB_001b5bcc:
              QArrayData::deallocate(local_50[0],2,4);
            }
            else if (*local_50[0] != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar6 = *local_50[0];
                bVar2 = (bool)hasExclusiveAccess(local_50[0]);
              } while (!bVar2);
              *local_50[0] = iVar6 + -1;
              DataMemoryBarrier(0xf);
              if (iVar6 + -1 == 0) goto LAB_001b5bcc;
            }
          }
          if (*local_16c == 0) {
LAB_001b5b58:
            QArrayData::deallocate(local_16c,2,4);
          }
          else if (*local_16c != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar6 = *local_16c;
              bVar2 = (bool)hasExclusiveAccess(local_16c);
            } while (!bVar2);
            *local_16c = iVar6 + -1;
            DataMemoryBarrier(0xf);
            if (iVar6 + -1 == 0) goto LAB_001b5b58;
          }
        }
        if (*local_170 == 0) {
LAB_001b5948:
          QArrayData::deallocate(local_170,2,4);
        }
        else if (*local_170 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar6 = *local_170;
            bVar2 = (bool)hasExclusiveAccess(local_170);
          } while (!bVar2);
          *local_170 = iVar6 + -1;
          DataMemoryBarrier(0xf);
          if (iVar6 + -1 == 0) goto LAB_001b5948;
        }
        if (iVar5 != 0) {
          local_50[0] = (int *)QString::fromAscii_helper(iVar11,4);
          QJsonObject::value(auStack_d0,auStack_f0,local_50);
          QJsonValue::toString(&local_168,auStack_d0);
          piVar18 = local_30;
          piVar17 = local_168;
          local_168 = local_30;
          local_30 = piVar17;
          if (*piVar18 == 0) {
LAB_001b5ae4:
            QArrayData::deallocate(piVar18,2,4);
          }
          else if (*piVar18 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar5 = *piVar18;
              bVar2 = (bool)hasExclusiveAccess(piVar18);
            } while (!bVar2);
            *piVar18 = iVar5 + -1;
            DataMemoryBarrier(0xf);
            if (iVar5 + -1 == 0) goto LAB_001b5ae4;
          }
          QJsonValue::~QJsonValue(auStack_d0);
          if (*local_50[0] == 0) {
LAB_001b5ad4:
            QArrayData::deallocate(local_50[0],2,4);
          }
          else if (*local_50[0] != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar5 = *local_50[0];
              bVar2 = (bool)hasExclusiveAccess(local_50[0]);
            } while (!bVar2);
            *local_50[0] = iVar5 + -1;
            DataMemoryBarrier(0xf);
            if (iVar5 + -1 == 0) goto LAB_001b5ad4;
          }
          local_60[0] = (int *)QString::fromAscii_helper(iVar12,6);
          QJsonObject::value(auStack_c0,auStack_f0,local_60);
          QJsonValue::toObject(auStack_130,auStack_c0);
          local_50[0] = (int *)QString::fromAscii_helper(iVar13,3);
          QJsonObject::value(auStack_b0,auStack_130,local_50);
          QJsonValue::toString(&local_164,auStack_b0);
          piVar18 = local_40;
          piVar17 = local_164;
          local_164 = local_40;
          local_40 = piVar17;
          if (*piVar18 == 0) {
LAB_001b5ac0:
            QArrayData::deallocate(piVar18,2,4);
          }
          else if (*piVar18 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar5 = *piVar18;
              bVar2 = (bool)hasExclusiveAccess(piVar18);
            } while (!bVar2);
            *piVar18 = iVar5 + -1;
            DataMemoryBarrier(0xf);
            if (iVar5 + -1 == 0) goto LAB_001b5ac0;
          }
          QJsonValue::~QJsonValue(auStack_b0);
          if (*local_50[0] == 0) {
LAB_001b5ab0:
            QArrayData::deallocate(local_50[0],2,4);
          }
          else if (*local_50[0] != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar5 = *local_50[0];
              bVar2 = (bool)hasExclusiveAccess(local_50[0]);
            } while (!bVar2);
            *local_50[0] = iVar5 + -1;
            DataMemoryBarrier(0xf);
            if (iVar5 + -1 == 0) goto LAB_001b5ab0;
          }
          QJsonObject::~QJsonObject(auStack_130);
          QJsonValue::~QJsonValue(auStack_c0);
          if (*local_60[0] == 0) {
LAB_001b5aa0:
            QArrayData::deallocate(local_60[0],2,4);
          }
          else if (*local_60[0] != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar5 = *local_60[0];
              bVar2 = (bool)hasExclusiveAccess(local_60[0]);
            } while (!bVar2);
            *local_60[0] = iVar5 + -1;
            DataMemoryBarrier(0xf);
            if (iVar5 + -1 == 0) goto LAB_001b5aa0;
          }
          local_60[0] = (int *)QString::fromAscii_helper(DAT_001b520c + 0x1b5470,6);
          QJsonObject::value(auStack_a0,auStack_f0,local_60);
          QJsonValue::toObject(auStack_128,auStack_a0);
          local_50[0] = (int *)QString::fromAscii_helper(DAT_001b5210 + 0x1b54a8,5);
          QJsonObject::value(auStack_90,auStack_128,local_50);
          QJsonValue::toString(&local_160,auStack_90);
          piVar18 = local_3c;
          piVar17 = local_160;
          local_160 = local_3c;
          local_3c = piVar17;
          if (*piVar18 == 0) {
LAB_001b5a8c:
            QArrayData::deallocate(piVar18,2,4);
          }
          else if (*piVar18 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar5 = *piVar18;
              bVar2 = (bool)hasExclusiveAccess(piVar18);
            } while (!bVar2);
            *piVar18 = iVar5 + -1;
            DataMemoryBarrier(0xf);
            if (iVar5 + -1 == 0) goto LAB_001b5a8c;
          }
          QJsonValue::~QJsonValue(auStack_90);
          if (*local_50[0] == 0) {
LAB_001b5a7c:
            QArrayData::deallocate(local_50[0],2,4);
          }
          else if (*local_50[0] != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar5 = *local_50[0];
              bVar2 = (bool)hasExclusiveAccess(local_50[0]);
            } while (!bVar2);
            *local_50[0] = iVar5 + -1;
            DataMemoryBarrier(0xf);
            if (iVar5 + -1 == 0) goto LAB_001b5a7c;
          }
          QJsonObject::~QJsonObject(auStack_128);
          QJsonValue::~QJsonValue(auStack_a0);
          if (*local_60[0] == 0) {
LAB_001b5a6c:
            QArrayData::deallocate(local_60[0],2,4);
          }
          else if (*local_60[0] != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar5 = *local_60[0];
              bVar2 = (bool)hasExclusiveAccess(local_60[0]);
            } while (!bVar2);
            *local_60[0] = iVar5 + -1;
            DataMemoryBarrier(0xf);
            if (iVar5 + -1 == 0) goto LAB_001b5a6c;
          }
          local_60[0] = (int *)QString::fromAscii_helper(DAT_001b5214 + 0x1b55bc,0xb);
          QJsonObject::value(local_80,auStack_f0,local_60);
          QJsonValue::toObject(auStack_120,local_80);
          local_50[0] = (int *)QString::fromAscii_helper(DAT_001b5218 + 0x1b55f4,3);
          QJsonObject::value(local_70,auStack_120,local_50);
          uVar20 = QJsonValue::toDouble((int)DAT_001b59a8,local_70);
          dVar21 = (double)CONCAT44(extraout_s1,uVar20);
          uVar1 = in_fpscr & 0xfffffff | (uint)(dVar21 < 0.0) << 0x1f;
          uVar19 = uVar1 | (uint)NAN(dVar21) << 0x1c;
          if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar19 >> 0x1c) & 1)) {
            local_38 = (int)(longlong)(dVar21 + 0.5);
          }
          else {
            local_38 = (int)(longlong)(dVar21 - 1.0);
            dVar22 = (double)VectorSignedToFloat(local_38,(byte)(uVar19 >> 0x16) & 3);
            local_38 = local_38 + (int)(longlong)((dVar21 - dVar22) + 0.5);
          }
          QJsonValue::~QJsonValue(local_70);
          if (*local_50[0] == 0) {
LAB_001b5a5c:
            QArrayData::deallocate(local_50[0],2,4);
          }
          else if (*local_50[0] != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar5 = *local_50[0];
              bVar2 = (bool)hasExclusiveAccess(local_50[0]);
            } while (!bVar2);
            *local_50[0] = iVar5 + -1;
            DataMemoryBarrier(0xf);
            if (iVar5 + -1 == 0) goto LAB_001b5a5c;
          }
          QJsonObject::~QJsonObject(auStack_120);
          QJsonValue::~QJsonValue(local_80);
          if (*local_60[0] == 0) {
LAB_001b5a4c:
            QArrayData::deallocate(local_60[0],2,4);
          }
          else if (*local_60[0] != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar5 = *local_60[0];
              bVar2 = (bool)hasExclusiveAccess(local_60[0]);
            } while (!bVar2);
            *local_60[0] = iVar5 + -1;
            DataMemoryBarrier(0xf);
            if (iVar5 + -1 == 0) goto LAB_001b5a4c;
          }
          local_80[0] = (int *)QString::fromAscii_helper(DAT_001b59b0 + 0x1b56e0,0xb);
          QJsonObject::value(local_60,auStack_f0,local_80);
          QJsonValue::toObject(auStack_118,local_60);
          local_70[0] = (int *)QString::fromAscii_helper(DAT_001b59b4 + 0x1b5714,3);
          QJsonObject::value(local_50,auStack_118,local_70);
          uVar20 = QJsonValue::toDouble((int)DAT_001b59a8,local_50);
          dVar21 = (double)CONCAT44(extraout_s1_00,uVar20);
          uVar1 = uVar19 & 0xfffffff | (uint)(dVar21 < 0.0) << 0x1f;
          in_fpscr = uVar1 | (uint)NAN(dVar21) << 0x1c;
          if ((byte)(uVar1 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
            local_34 = (int)(longlong)(dVar21 + 0.5);
          }
          else {
            local_34 = (int)(longlong)(dVar21 - 1.0);
            dVar22 = (double)VectorSignedToFloat(local_34,(byte)(in_fpscr >> 0x16) & 3);
            local_34 = local_34 + (int)(longlong)((dVar21 - dVar22) + 0.5);
          }
          QJsonValue::~QJsonValue(local_50);
          if (*local_70[0] == 0) {
LAB_001b5a3c:
            QArrayData::deallocate(local_70[0],2,4);
          }
          else if (*local_70[0] != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar5 = *local_70[0];
              bVar2 = (bool)hasExclusiveAccess(local_70[0]);
            } while (!bVar2);
            *local_70[0] = iVar5 + -1;
            DataMemoryBarrier(0xf);
            if (iVar5 + -1 == 0) goto LAB_001b5a3c;
          }
          QJsonObject::~QJsonObject(auStack_118);
          QJsonValue::~QJsonValue(local_60);
          if (*local_80[0] == 0) {
LAB_001b5a2c:
            QArrayData::deallocate(local_80[0],2,4);
          }
          else if (*local_80[0] != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar5 = *local_80[0];
              bVar2 = (bool)hasExclusiveAccess(local_80[0]);
            } while (!bVar2);
            *local_80[0] = iVar5 + -1;
            DataMemoryBarrier(0xf);
            if (iVar5 + -1 == 0) goto LAB_001b5a2c;
          }
          QList<weatherForecastDailyInfo>::append(param_2,&local_40);
        }
        QJsonObject::~QJsonObject(auStack_f0);
        if (*local_30 == 0) {
LAB_001b5994:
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
          if (iVar5 + -1 == 0) goto LAB_001b5994;
        }
        if (*local_3c == 0) {
LAB_001b5968:
          QArrayData::deallocate(local_3c,2,4);
          iVar5 = *local_40;
          if (iVar5 != 0) goto LAB_001b5890;
LAB_001b5984:
          QArrayData::deallocate(local_40,2,4);
        }
        else {
          if (*local_3c != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar5 = *local_3c;
              bVar2 = (bool)hasExclusiveAccess(local_3c);
            } while (!bVar2);
            *local_3c = iVar5 + -1;
            DataMemoryBarrier(0xf);
            if (iVar5 + -1 == 0) goto LAB_001b5968;
          }
          iVar5 = *local_40;
          if (iVar5 == 0) goto LAB_001b5984;
LAB_001b5890:
          if (iVar5 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar5 = *local_40;
              bVar2 = (bool)hasExclusiveAccess(local_40);
            } while (!bVar2);
            *local_40 = iVar5 + -1;
            DataMemoryBarrier(0xf);
            if (iVar5 + -1 == 0) goto LAB_001b5984;
          }
        }
      }
      QJsonArray::~QJsonArray(auStack_100);
    }
  }
  iVar8 = *(int *)(*param_2 + 8);
  iVar7 = *(int *)(*param_2 + 0xc);
  if (local_138 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      iVar9 = *local_138;
      bVar2 = (bool)hasExclusiveAccess(local_138);
    } while (!bVar2);
    *local_138 = iVar9 + -1;
    DataMemoryBarrier(0xf);
    if ((iVar9 + -1 == 0) && (local_138 != (int *)0x0)) {
      operator delete();
    }
  }
  if (*local_180 == 0) {
LAB_001b4dc0:
    QArrayData::deallocate(local_180,2,4);
    QJsonObject::~QJsonObject(auStack_158);
  }
  else {
    if (*local_180 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar9 = *local_180;
        bVar2 = (bool)hasExclusiveAccess(local_180);
      } while (!bVar2);
      *local_180 = iVar9 + -1;
      DataMemoryBarrier(0xf);
      if (iVar9 + -1 == 0) goto LAB_001b4dc0;
    }
    QJsonObject::~QJsonObject(auStack_158);
  }
  return iVar7 - iVar8 == 0xf;
}

// 0x001b5e50  LocationAPI::requestWeatherFHList(QString, QList<weatherForecastHourlyInfo>&)
bool LocationAPI::requestWeatherFHList
               (int *param_1,int *param_2)

{
  uint uVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  int iVar15;
  code *pcVar16;
  int *piVar17;
  int *piVar18;
  uint in_fpscr;
  undefined4 uVar19;
  undefined4 extraout_s1;
  double dVar20;
  undefined4 extraout_s1_00;
  double dVar21;
  int *local_140;
  int *local_13c;
  int local_138;
  int *local_134;
  int *local_130;
  int *local_12c;
  int *local_128;
  int *local_124;
  undefined4 local_120;
  int *local_11c;
  undefined1 auStack_118 [8];
  undefined1 auStack_110 [8];
  undefined1 auStack_108 [8];
  undefined1 auStack_100 [8];
  int *local_f8;
  int *local_f4;
  undefined1 auStack_f0 [8];
  undefined1 auStack_e8 [8];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [8];
  undefined4 local_c8;
  undefined4 local_c4;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  int *local_80 [4];
  undefined1 auStack_70 [16];
  int *local_60 [4];
  int *local_50 [4];
  int *local_40;
  int local_3c;
  int *local_38;
  undefined4 local_34;
  int local_30;

  iVar7 = DAT_001b6e40 + 0x1b5e64;
  if (*(int *)(*param_1 + 4) == 0) {
    return false;
  }
  piVar18 = (int *)*param_2;
  piVar17 = *(int **)(iVar7 + DAT_001b6e44);
  *param_2 = (int)piVar17;
  if (*piVar18 == 0) {
LAB_001b6314:
    iVar8 = piVar18[2];
    piVar4 = piVar18 + piVar18[3] + 4;
    while (piVar18 + iVar8 + 4 != piVar4) {
      piVar4 = piVar4 + -1;
      puVar14 = (undefined4 *)*piVar4;
      if (puVar14 != (undefined4 *)0x0) {
        QDateTime::~QDateTime(puVar14 + 3);
        piVar3 = (int *)puVar14[2];
        if (*piVar3 == 0) {
LAB_001b63dc:
          QArrayData::deallocate(piVar3,2,4);
          piVar3 = (int *)*puVar14;
          iVar9 = *piVar3;
          if (iVar9 != 0) goto LAB_001b6378;
LAB_001b63f8:
          QArrayData::deallocate(piVar3,2,4);
        }
        else {
          if (*piVar3 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar9 = *piVar3;
              bVar2 = (bool)hasExclusiveAccess(piVar3);
            } while (!bVar2);
            *piVar3 = iVar9 + -1;
            DataMemoryBarrier(0xf);
            if (iVar9 + -1 == 0) {
              piVar3 = (int *)puVar14[2];
              goto LAB_001b63dc;
            }
          }
          piVar3 = (int *)*puVar14;
          iVar9 = *piVar3;
          if (iVar9 == 0) goto LAB_001b63f8;
LAB_001b6378:
          if (iVar9 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar9 = *piVar3;
              bVar2 = (bool)hasExclusiveAccess(piVar3);
            } while (!bVar2);
            *piVar3 = iVar9 + -1;
            DataMemoryBarrier(0xf);
            if (iVar9 + -1 == 0) {
              piVar3 = (int *)*puVar14;
              goto LAB_001b63f8;
            }
          }
        }
        operator delete(puVar14);
      }
    }
    QListData::dispose(piVar18);
  }
  else if (*piVar18 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *piVar18;
      bVar2 = (bool)hasExclusiveAccess(piVar18);
    } while (!bVar2);
    *piVar18 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_001b6314;
  }
  if (*piVar17 == 0) {
LAB_001b6440:
    iVar8 = piVar17[2];
    piVar18 = piVar17 + piVar17[3] + 4;
    while (piVar17 + iVar8 + 4 != piVar18) {
      piVar18 = piVar18 + -1;
      puVar14 = (undefined4 *)*piVar18;
      if (puVar14 != (undefined4 *)0x0) {
        QDateTime::~QDateTime(puVar14 + 3);
        piVar4 = (int *)puVar14[2];
        if (*piVar4 == 0) {
LAB_001b6508:
          QArrayData::deallocate(piVar4,2,4);
          piVar4 = (int *)*puVar14;
          iVar9 = *piVar4;
          if (iVar9 != 0) goto LAB_001b64a4;
LAB_001b6524:
          QArrayData::deallocate(piVar4,2,4);
        }
        else {
          if (*piVar4 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar9 = *piVar4;
              bVar2 = (bool)hasExclusiveAccess(piVar4);
            } while (!bVar2);
            *piVar4 = iVar9 + -1;
            DataMemoryBarrier(0xf);
            if (iVar9 + -1 == 0) {
              piVar4 = (int *)puVar14[2];
              goto LAB_001b6508;
            }
          }
          piVar4 = (int *)*puVar14;
          iVar9 = *piVar4;
          if (iVar9 == 0) goto LAB_001b6524;
LAB_001b64a4:
          if (iVar9 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar9 = *piVar4;
              bVar2 = (bool)hasExclusiveAccess(piVar4);
            } while (!bVar2);
            *piVar4 = iVar9 + -1;
            DataMemoryBarrier(0xf);
            if (iVar9 + -1 == 0) {
              piVar4 = (int *)*puVar14;
              goto LAB_001b6524;
            }
          }
        }
        operator delete(puVar14);
      }
    }
    QListData::dispose(piVar17);
  }
  else if (*piVar17 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *piVar17;
      bVar2 = (bool)hasExclusiveAccess(piVar17);
    } while (!bVar2);
    *piVar17 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_001b6440;
  }
  QJsonObject::QJsonObject(auStack_118);
  local_40 = (int *)QString::fromAscii_helper(DAT_001b6e48 + 0x1b5f3c,7);
  QJsonValue::QJsonValue(auStack_e0,param_1);
  QJsonObject::insert(auStack_110,auStack_118,&local_40,auStack_e0);
  QJsonValue::~QJsonValue(auStack_e0);
  if (*local_40 == 0) {
LAB_001b6534:
    QArrayData::deallocate(local_40,2,4);
  }
  else if (*local_40 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_40;
      bVar2 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar2);
    *local_40 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_001b6534;
  }
  local_40 = (int *)QString::fromAscii_helper(DAT_001b6e4c + 0x1b5fc4,6);
  local_c8 = 0;
  local_c4 = 3;
  QString::fromUtf8_helper(&local_11c,DAT_001b6e50 + 0x1b5fe4,7);
  QJsonValue::stringDataFromQStringHelper(auStack_d0,&local_11c);
  if (*local_11c == 0) {
LAB_001b6430:
    QArrayData::deallocate(local_11c,2,4);
  }
  else if (*local_11c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_11c;
      bVar2 = (bool)hasExclusiveAccess(local_11c);
    } while (!bVar2);
    *local_11c = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_001b6430;
  }
  QJsonObject::insert(auStack_108,auStack_118,&local_40,auStack_d0);
  QJsonValue::~QJsonValue(auStack_d0);
  if (*local_40 == 0) {
LAB_001b6554:
    QArrayData::deallocate(local_40,2,4);
  }
  else if (*local_40 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_40;
      bVar2 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar2);
    *local_40 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_001b6554;
  }
  QJsonObject::QJsonObject(auStack_100,auStack_118);
  HttpHandler::jsonToString(&local_13c,auStack_100);
  local_140 = *(int **)(DAT_001b6e54 + 0x1b60d8);
  if (1 < *local_140 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar2 = (bool)hasExclusiveAccess(local_140);
    } while (!bVar2);
    *local_140 = *local_140 + 1;
    DataMemoryBarrier(0xf);
  }
  QString::append(&local_140,&local_13c);
  if (*local_13c == 0) {
LAB_001b6544:
    QArrayData::deallocate(local_13c,2,4);
  }
  else if (*local_13c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_13c;
      bVar2 = (bool)hasExclusiveAccess(local_13c);
    } while (!bVar2);
    *local_13c = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_001b6544;
  }
  QJsonObject::~QJsonObject(auStack_100);
  piVar17 = (int *)operator new(0x88);
  HttpHandler::HttpHandler(piVar17,0);
  local_f8 = (int *)QtSharedPointer::ExternalRefCountData::getAndRef(piVar17);
  local_f4 = piVar17;
  if ((local_f8 == (int *)0x0) || (local_f8[1] == 0)) {
                    /* WARNING: Does not return */
    pcVar16 = (code *)software_udf(0,0x1b6f60);
    (*pcVar16)();
  }
  pcVar16 = *(code **)(*piVar17 + 0x38);
  local_40 = local_140;
  if (1 < *local_140 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar2 = (bool)hasExclusiveAccess(local_140);
    } while (!bVar2);
    *local_140 = *local_140 + 1;
    DataMemoryBarrier(0xf);
  }
  QVariant::QVariant(auStack_c0,DAT_001b6e58 + 0x1b61d8);
  (*pcVar16)(piVar17,&local_40,auStack_c0);
  QVariant::~QVariant(auStack_c0);
  if (*local_40 == 0) {
LAB_001b6420:
    QArrayData::deallocate(local_40,2,4);
  }
  else if (*local_40 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_40;
      bVar2 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar2);
    *local_40 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_001b6420;
  }
  if ((local_f8 == (int *)0x0) || (local_f8[1] == 0)) {
    piVar17 = (int *)0x0;
  }
  else {
    piVar17 = local_f4;
  }
  iVar8 = HandlerBaseClass::waitForFinished(piVar17,10000);
  if (iVar8 != 0) {
    local_30 = DAT_001b6e5c + 0x1b6594;
    local_40 = (int *)&DAT_00000002;
    local_3c = 0;
    local_38 = (int *)0x0;
    local_34 = 0;
    QMessageLogger::debug(&local_138,&local_40);
    if ((local_f8 == (int *)0x0) || (local_f8[1] == 0)) {
      piVar17 = (int *)0x0;
    }
    else {
      piVar17 = local_f4;
    }
    (**(code **)(*piVar17 + 0x34))(&local_134);
    QDebug::putString(&local_138,(int)local_134 + local_134[3],local_134[1]);
    if (*(char *)(local_138 + 0x14) != '\0') {
      QTextStream::operator<<(local_138,0x20);
    }
    if ((local_f8 == (int *)0x0) || (local_f8[1] == 0)) {
                    /* WARNING: Does not return */
      pcVar16 = (code *)software_udf(0,0x1b6f80);
      (*pcVar16)();
    }
    local_50[0] = (int *)local_f4[0x1a];
    if (1 < *local_50[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_50[0]);
      } while (!bVar2);
      *local_50[0] = *local_50[0] + 1;
      DataMemoryBarrier(0xf);
    }
    QDebug::putString(&local_138,(int)local_50[0] + local_50[0][3],local_50[0][1]);
    if (*(char *)(local_138 + 0x14) != '\0') {
      QTextStream::operator<<(local_138,0x20);
    }
    if (*local_50[0] == 0) {
LAB_001b66c0:
      QArrayData::deallocate(local_50[0],2,4);
    }
    else if (*local_50[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_50[0];
        bVar2 = (bool)hasExclusiveAccess(local_50[0]);
      } while (!bVar2);
      *local_50[0] = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_001b66c0;
    }
    if (*local_134 == 0) {
LAB_001b670c:
      QArrayData::deallocate(local_134,2,4);
    }
    else if (*local_134 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_134;
        bVar2 = (bool)hasExclusiveAccess(local_134);
      } while (!bVar2);
      *local_134 = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_001b670c;
    }
    QDebug::~QDebug(&local_138);
    if (local_f8 == (int *)0x0) {
                    /* WARNING: Does not return */
      pcVar16 = (code *)software_udf(0,0x1b6f88);
      (*pcVar16)();
    }
    if (local_f8[1] == 0) {
                    /* WARNING: Does not return */
      pcVar16 = (code *)software_udf(0,0x1b6d14);
      (*pcVar16)();
    }
    if ((char)local_f4[0xd] != '\0') {
      piVar17 = local_f4;
      if (local_f8[1] == 0) {
        piVar17 = (int *)0x0;
      }
      QVariant::QVariant(&local_40,piVar17 + 0x16);
      QVariant::toJsonArray(auStack_d0,&local_40);
      iVar8 = DAT_001b6e60 + 0x1b6784;
      QVariant::~QVariant(&local_40);
      iVar9 = DAT_001b6e64 + 0x1b6794;
      iVar10 = DAT_001b6e68 + 0x1b67a0;
      iVar11 = DAT_001b6e6c + 0x1b67ac;
      iVar12 = DAT_001b6e70 + 0x1b67b8;
      iVar13 = DAT_001b6e74 + 0x1b67c4;
      for (iVar15 = 0; iVar5 = QJsonArray::size(auStack_d0), iVar15 < iVar5;
          iVar15 = iVar15 + 1) {
        local_40 = *(int **)(iVar7 + DAT_001b6e84);
        local_38 = local_40;
        QDateTime::QDateTime(&local_34);
        QJsonArray::at(auStack_b0,auStack_d0,iVar15);
        QJsonValue::toObject(auStack_c0,auStack_b0);
        QJsonValue::~QJsonValue(auStack_b0);
        local_130 = (int *)QString::fromAscii_helper(iVar8,4);
        iVar6 = QJsonObject::contains(auStack_c0);
        iVar5 = 0;
        if (iVar6 != 0) {
          local_12c = (int *)QString::fromAscii_helper(iVar9,6);
          iVar6 = QJsonObject::contains(auStack_c0,&local_12c);
          iVar5 = 0;
          if (iVar6 != 0) {
            local_50[0] = (int *)QString::fromAscii_helper(iVar10,0xb);
            iVar5 = QJsonObject::contains(auStack_c0,local_50);
            if (*local_50[0] == 0) {
LAB_001b6f2c:
              QArrayData::deallocate(local_50[0],2,4);
            }
            else if (*local_50[0] != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar6 = *local_50[0];
                bVar2 = (bool)hasExclusiveAccess(local_50[0]);
              } while (!bVar2);
              *local_50[0] = iVar6 + -1;
              DataMemoryBarrier(0xf);
              if (iVar6 + -1 == 0) goto LAB_001b6f2c;
            }
          }
          if (*local_12c == 0) {
LAB_001b6eb8:
            QArrayData::deallocate(local_12c,2,4);
          }
          else if (*local_12c != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar6 = *local_12c;
              bVar2 = (bool)hasExclusiveAccess(local_12c);
            } while (!bVar2);
            *local_12c = iVar6 + -1;
            DataMemoryBarrier(0xf);
            if (iVar6 + -1 == 0) goto LAB_001b6eb8;
          }
        }
        if (*local_130 == 0) {
LAB_001b6d00:
          QArrayData::deallocate(local_130,2,4);
        }
        else if (*local_130 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar6 = *local_130;
            bVar2 = (bool)hasExclusiveAccess(local_130);
          } while (!bVar2);
          *local_130 = iVar6 + -1;
          DataMemoryBarrier(0xf);
          if (iVar6 + -1 == 0) goto LAB_001b6d00;
        }
        if (iVar5 != 0) {
          local_50[0] = (int *)QString::fromAscii_helper(iVar11,4);
          QJsonObject::value(auStack_a0,auStack_c0,local_50);
          QJsonValue::toString(&local_128,auStack_a0);
          piVar18 = local_38;
          piVar17 = local_128;
          local_128 = local_38;
          local_38 = piVar17;
          if (*piVar18 == 0) {
LAB_001b6dd0:
            QArrayData::deallocate(piVar18,2,4);
          }
          else if (*piVar18 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar5 = *piVar18;
              bVar2 = (bool)hasExclusiveAccess(piVar18);
            } while (!bVar2);
            *piVar18 = iVar5 + -1;
            DataMemoryBarrier(0xf);
            if (iVar5 + -1 == 0) goto LAB_001b6dd0;
          }
          QJsonValue::~QJsonValue(auStack_a0);
          if (*local_50[0] == 0) {
LAB_001b6dc0:
            QArrayData::deallocate(local_50[0],2,4);
          }
          else if (*local_50[0] != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar5 = *local_50[0];
              bVar2 = (bool)hasExclusiveAccess(local_50[0]);
            } while (!bVar2);
            *local_50[0] = iVar5 + -1;
            DataMemoryBarrier(0xf);
            if (iVar5 + -1 == 0) goto LAB_001b6dc0;
          }
          local_60[0] = (int *)QString::fromAscii_helper(iVar12,6);
          QJsonObject::value(auStack_90,auStack_c0,local_60);
          QJsonValue::toObject(auStack_f0,auStack_90);
          local_50[0] = (int *)QString::fromAscii_helper(iVar13,5);
          QJsonObject::value(local_80,auStack_f0,local_50);
          QJsonValue::toString(&local_124,local_80);
          piVar18 = local_40;
          piVar17 = local_124;
          local_124 = local_40;
          local_40 = piVar17;
          if (*piVar18 == 0) {
LAB_001b6e04:
            QArrayData::deallocate(piVar18,2,4);
          }
          else if (*piVar18 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar5 = *piVar18;
              bVar2 = (bool)hasExclusiveAccess(piVar18);
            } while (!bVar2);
            *piVar18 = iVar5 + -1;
            DataMemoryBarrier(0xf);
            if (iVar5 + -1 == 0) goto LAB_001b6e04;
          }
          QJsonValue::~QJsonValue(local_80);
          if (*local_50[0] == 0) {
LAB_001b6df4:
            QArrayData::deallocate(local_50[0],2,4);
          }
          else if (*local_50[0] != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar5 = *local_50[0];
              bVar2 = (bool)hasExclusiveAccess(local_50[0]);
            } while (!bVar2);
            *local_50[0] = iVar5 + -1;
            DataMemoryBarrier(0xf);
            if (iVar5 + -1 == 0) goto LAB_001b6df4;
          }
          QJsonObject::~QJsonObject(auStack_f0);
          QJsonValue::~QJsonValue(auStack_90);
          if (*local_60[0] == 0) {
LAB_001b6de4:
            QArrayData::deallocate(local_60[0],2,4);
          }
          else if (*local_60[0] != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar5 = *local_60[0];
              bVar2 = (bool)hasExclusiveAccess(local_60[0]);
            } while (!bVar2);
            *local_60[0] = iVar5 + -1;
            DataMemoryBarrier(0xf);
            if (iVar5 + -1 == 0) goto LAB_001b6de4;
          }
          local_80[0] = (int *)QString::fromAscii_helper(DAT_001b6e78 + 0x1b6a1c,0xb);
          QJsonObject::value(auStack_70,auStack_c0,local_80);
          QJsonValue::toObject(auStack_e8,auStack_70);
          local_50[0] = (int *)QString::fromAscii_helper(DAT_001b6e7c + 0x1b6a54,5);
          QJsonObject::value(local_60,auStack_e8,local_50);
          uVar19 = QJsonValue::toDouble((int)DAT_001b6e38,local_60);
          dVar20 = (double)CONCAT44(extraout_s1,uVar19);
          uVar1 = in_fpscr & 0xfffffff | (uint)(dVar20 < 0.0) << 0x1f;
          in_fpscr = uVar1 | (uint)NAN(dVar20) << 0x1c;
          if ((byte)(uVar1 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
            local_3c = (int)(longlong)(dVar20 + 0.5);
          }
          else {
            local_3c = (int)(longlong)(dVar20 - 1.0);
            dVar21 = (double)VectorSignedToFloat(local_3c,(byte)(in_fpscr >> 0x16) & 3);
            local_3c = local_3c + (int)(longlong)((dVar20 - dVar21) + 0.5);
          }
          QJsonValue::~QJsonValue(local_60);
          if (*local_50[0] == 0) {
LAB_001b6e28:
            QArrayData::deallocate(local_50[0],2,4);
          }
          else if (*local_50[0] != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar5 = *local_50[0];
              bVar2 = (bool)hasExclusiveAccess(local_50[0]);
            } while (!bVar2);
            *local_50[0] = iVar5 + -1;
            DataMemoryBarrier(0xf);
            if (iVar5 + -1 == 0) goto LAB_001b6e28;
          }
          QJsonObject::~QJsonObject(auStack_e8);
          QJsonValue::~QJsonValue(auStack_70);
          if (*local_80[0] == 0) {
LAB_001b6e18:
            QArrayData::deallocate(local_80[0],2,4);
          }
          else if (*local_80[0] != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar5 = *local_80[0];
              bVar2 = (bool)hasExclusiveAccess(local_80[0]);
            } while (!bVar2);
            *local_80[0] = iVar5 + -1;
            DataMemoryBarrier(0xf);
            if (iVar5 + -1 == 0) goto LAB_001b6e18;
          }
          local_60[0] = (int *)QString::fromAscii_helper(DAT_001b6e80 + 0x1b6b3c,9);
          QJsonObject::value(local_50,auStack_c0,local_60);
          uVar19 = QJsonValue::toDouble((int)DAT_001b6e38,local_50);
          QDateTime::fromTime_t
                    (&local_120,
                     (uint)(0.0 < (double)CONCAT44(extraout_s1_00,uVar19)) *
                     (int)(longlong)(double)CONCAT44(extraout_s1_00,uVar19));
          uVar19 = local_34;
          local_34 = local_120;
          local_120 = uVar19;
          QDateTime::~QDateTime(&local_120);
          QJsonValue::~QJsonValue(local_50);
          if (*local_60[0] == 0) {
LAB_001b6db0:
            QArrayData::deallocate(local_60[0],2,4);
          }
          else if (*local_60[0] != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar5 = *local_60[0];
              bVar2 = (bool)hasExclusiveAccess(local_60[0]);
            } while (!bVar2);
            *local_60[0] = iVar5 + -1;
            DataMemoryBarrier(0xf);
            if (iVar5 + -1 == 0) goto LAB_001b6db0;
          }
          QList<weatherForecastHourlyInfo>::append(param_2,&local_40);
        }
        QJsonObject::~QJsonObject(auStack_c0);
        QDateTime::~QDateTime(&local_34);
        if (*local_38 == 0) {
LAB_001b6d30:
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
          if (iVar5 + -1 == 0) goto LAB_001b6d30;
        }
        if (*local_40 == 0) {
LAB_001b6d20:
          QArrayData::deallocate(local_40,2,4);
        }
        else if (*local_40 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar5 = *local_40;
            bVar2 = (bool)hasExclusiveAccess(local_40);
          } while (!bVar2);
          *local_40 = iVar5 + -1;
          DataMemoryBarrier(0xf);
          if (iVar5 + -1 == 0) goto LAB_001b6d20;
        }
      }
      QJsonArray::~QJsonArray(auStack_d0);
    }
  }
  iVar8 = *(int *)(*param_2 + 8);
  iVar7 = *(int *)(*param_2 + 0xc);
  if (local_f8 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      iVar9 = *local_f8;
      bVar2 = (bool)hasExclusiveAccess(local_f8);
    } while (!bVar2);
    *local_f8 = iVar9 + -1;
    DataMemoryBarrier(0xf);
    if ((iVar9 + -1 == 0) && (local_f8 != (int *)0x0)) {
      operator delete();
    }
  }
  if (*local_140 == 0) {
LAB_001b6408:
    QArrayData::deallocate(local_140,2,4);
    QJsonObject::~QJsonObject(auStack_118);
  }
  else {
    if (*local_140 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar9 = *local_140;
        bVar2 = (bool)hasExclusiveAccess(local_140);
      } while (!bVar2);
      *local_140 = iVar9 + -1;
      DataMemoryBarrier(0xf);
      if (iVar9 + -1 == 0) goto LAB_001b6408;
    }
    QJsonObject::~QJsonObject(auStack_118);
  }
  return iVar7 - iVar8 == 0x18;
}

// 0x001b7194  LocationAPI::requestAQIFDList(QString, QList<aqiForecastDailyInfo>&)
uint LocationAPI::requestAQIFDList
               (int *param_1,undefined4 *param_2)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  code *pcVar15;
  undefined4 *puVar16;
  int iVar17;
  int *piVar18;
  uint in_fpscr;
  uint uVar19;
  undefined4 uVar20;
  undefined4 extraout_s1;
  double dVar21;
  undefined4 extraout_s1_00;
  double dVar22;
  uint local_12c;
  int *local_114;
  int *local_110;
  int local_10c;
  int local_108;
  int *local_104;
  int *local_100;
  int *local_fc;
  undefined1 auStack_f8 [4];
  int *local_f4;
  undefined1 auStack_f0 [8];
  undefined1 auStack_e8 [8];
  undefined1 auStack_e0 [8];
  undefined1 auStack_d8 [8];
  undefined1 auStack_d0 [8];
  int *local_c8;
  int *local_c4;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [8];
  undefined4 local_a8;
  undefined4 local_a4;
  undefined1 auStack_a0 [8];
  undefined4 local_98;
  undefined4 local_94;
  undefined1 auStack_90 [16];
  int *local_80;
  int local_7c;
  int local_78;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  int *local_50 [4];
  int *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;

  iVar17 = DAT_001b7c78 + 0x1b71b4;
  if (*(int *)(*param_1 + 4) == 0) {
    return 0;
  }
  piVar18 = (int *)*param_2;
  piVar14 = *(int **)(iVar17 + DAT_001b7c7c);
  *param_2 = piVar14;
  if (*piVar18 == 0) {
LAB_001b7d60:
    iVar7 = piVar18[2];
    piVar6 = piVar18 + piVar18[3] + 4;
    while (piVar18 + iVar7 + 4 != piVar6) {
      piVar6 = piVar6 + -1;
      puVar16 = (undefined4 *)*piVar6;
      if (puVar16 != (undefined4 *)0x0) {
        piVar5 = (int *)*puVar16;
        if (*piVar5 == 0) {
LAB_001b7de0:
          QArrayData::deallocate(piVar5,2,4);
        }
        else if (*piVar5 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar8 = *piVar5;
            bVar2 = (bool)hasExclusiveAccess(piVar5);
          } while (!bVar2);
          *piVar5 = iVar8 + -1;
          DataMemoryBarrier(0xf);
          if (iVar8 + -1 == 0) {
            piVar5 = (int *)*puVar16;
            goto LAB_001b7de0;
          }
        }
        operator delete(puVar16);
      }
    }
    QListData::dispose(piVar18);
    iVar7 = *piVar14;
    if (iVar7 != 0) goto LAB_001b7220;
LAB_001b7e04:
    iVar7 = piVar14[2];
    piVar18 = piVar14 + piVar14[3] + 4;
    while (piVar14 + iVar7 + 4 != piVar18) {
      piVar18 = piVar18 + -1;
      puVar16 = (undefined4 *)*piVar18;
      if (puVar16 != (undefined4 *)0x0) {
        piVar6 = (int *)*puVar16;
        if (*piVar6 == 0) {
LAB_001b7e84:
          QArrayData::deallocate(piVar6,2,4);
        }
        else if (*piVar6 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar8 = *piVar6;
            bVar2 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar2);
          *piVar6 = iVar8 + -1;
          DataMemoryBarrier(0xf);
          if (iVar8 + -1 == 0) {
            piVar6 = (int *)*puVar16;
            goto LAB_001b7e84;
          }
        }
        operator delete(puVar16);
      }
    }
    QListData::dispose(piVar14);
  }
  else {
    if (*piVar18 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *piVar18;
        bVar2 = (bool)hasExclusiveAccess(piVar18);
      } while (!bVar2);
      *piVar18 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_001b7d60;
    }
    iVar7 = *piVar14;
    if (iVar7 == 0) goto LAB_001b7e04;
LAB_001b7220:
    if (iVar7 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *piVar14;
        bVar2 = (bool)hasExclusiveAccess(piVar14);
      } while (!bVar2);
      *piVar14 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_001b7e04;
    }
  }
  QJsonObject::QJsonObject(auStack_f0);
  local_40 = (int *)QString::fromAscii_helper(DAT_001b7c80 + 0x1b7270,7);
  QJsonValue::QJsonValue(auStack_c0,param_1);
  QJsonObject::insert(auStack_e8,auStack_f0,&local_40,auStack_c0);
  QJsonValue::~QJsonValue(auStack_c0);
  if (*local_40 == 0) {
LAB_001b7ed0:
    QArrayData::deallocate(local_40,2,4);
  }
  else if (*local_40 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_40;
      bVar2 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar2);
    *local_40 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) goto LAB_001b7ed0;
  }
  piVar14 = (int *)GlobalController::getInstance();
  if (*(int *)(*piVar14 + 0x30) == 0x4001) {
    local_40 = (int *)QString::fromAscii_helper(DAT_001b7cb4 + 0x1b7f00,6);
    local_a8 = 0;
    local_a4 = 3;
    QString::fromUtf8_helper(auStack_f8,DAT_001b7cb8 + 0x1b7f20,6);
    QJsonValue::stringDataFromQStringHelper(auStack_b0,auStack_f8);
    QString::~QString(auStack_f8);
    QJsonObject::insert(auStack_e0,auStack_f0,&local_40,auStack_b0);
    QJsonValue::~QJsonValue(auStack_b0);
    QString::~QString(&local_40);
  }
  else {
    local_40 = (int *)QString::fromAscii_helper(DAT_001b7c84 + 0x1b730c,6);
    local_94 = 3;
    local_98 = 0;
    QString::fromUtf8_helper(&local_f4,DAT_001b7c88 + 0x1b7324);
    QJsonValue::stringDataFromQStringHelper(auStack_a0,&local_f4);
    if (*local_f4 == 0) {
LAB_001b7ab4:
      QArrayData::deallocate(local_f4,2,4);
    }
    else if (*local_f4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_f4;
        bVar2 = (bool)hasExclusiveAccess(local_f4);
      } while (!bVar2);
      *local_f4 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_001b7ab4;
    }
    QJsonObject::insert(auStack_d8,auStack_f0,&local_40,auStack_a0);
    QJsonValue::~QJsonValue(auStack_a0);
    if (*local_40 == 0) {
LAB_001b7ee0:
      QArrayData::deallocate(local_40,2,4);
    }
    else if (*local_40 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_40;
        bVar2 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar2);
      *local_40 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_001b7ee0;
    }
  }
  QJsonObject::QJsonObject(auStack_d0,auStack_f0);
  HttpHandler::jsonToString(&local_110,auStack_d0);
  local_114 = *(int **)(DAT_001b7c8c + 0x1b7418);
  if (1 < *local_114 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar2 = (bool)hasExclusiveAccess(local_114);
    } while (!bVar2);
    *local_114 = *local_114 + 1;
    DataMemoryBarrier(0xf);
  }
  QString::append(&local_114,&local_110);
  if (*local_110 == 0) {
LAB_001b7ea4:
    QArrayData::deallocate(local_110,2,4);
  }
  else if (*local_110 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_110;
      bVar2 = (bool)hasExclusiveAccess(local_110);
    } while (!bVar2);
    *local_110 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) goto LAB_001b7ea4;
  }
  QJsonObject::~QJsonObject(auStack_d0);
  piVar14 = (int *)operator new(0x88);
  HttpHandler::HttpHandler(piVar14,0);
  local_c8 = (int *)QtSharedPointer::ExternalRefCountData::getAndRef(piVar14);
  local_c4 = piVar14;
  if ((local_c8 == (int *)0x0) || (local_c8[1] == 0)) {
                    /* WARNING: Does not return */
    pcVar15 = (code *)software_udf(0,0x1b7fc4);
    (*pcVar15)();
  }
  pcVar15 = *(code **)(*piVar14 + 0x38);
  local_40 = local_114;
  if (1 < *local_114 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar2 = (bool)hasExclusiveAccess(local_114);
    } while (!bVar2);
    *local_114 = *local_114 + 1;
    DataMemoryBarrier(0xf);
  }
  QVariant::QVariant(auStack_90,DAT_001b7c90 + 0x1b7520);
  (*pcVar15)(piVar14,&local_40,auStack_90);
  QVariant::~QVariant(auStack_90);
  if (*local_40 == 0) {
LAB_001b7e94:
    QArrayData::deallocate(local_40,2,4);
  }
  else if (*local_40 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_40;
      bVar2 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar2);
    *local_40 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 == 0) goto LAB_001b7e94;
  }
  if ((local_c8 == (int *)0x0) || (local_c8[1] == 0)) {
    piVar14 = (int *)0x0;
  }
  else {
    piVar14 = local_c4;
  }
  local_12c = HandlerBaseClass::waitForFinished(piVar14,10000);
  if (local_12c != 0) {
    local_30 = DAT_001b7c94 + 0x1b75c0;
    local_40 = (int *)&DAT_00000002;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    QMessageLogger::debug(&local_10c,&local_40);
    if ((local_c8 == (int *)0x0) || (local_c8[1] == 0)) {
      piVar14 = (int *)0x0;
    }
    else {
      piVar14 = local_c4;
    }
    (**(code **)(*piVar14 + 0x34))(&local_108);
    QDebug::putString
              (&local_10c,local_108 + *(int *)(local_108 + 0xc),*(undefined4 *)(local_108 + 4));
    if (*(char *)(local_10c + 0x14) != '\0') {
      QTextStream::operator<<(local_10c,0x20);
    }
    if ((local_c8 == (int *)0x0) || (local_c8[1] == 0)) {
                    /* WARNING: Does not return */
      pcVar15 = (code *)software_udf(0,0x1b7fd0);
      (*pcVar15)();
    }
    local_50[0] = (int *)local_c4[0x1a];
    if (1 < *local_50[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_50[0]);
      } while (!bVar2);
      *local_50[0] = *local_50[0] + 1;
      DataMemoryBarrier(0xf);
    }
    QDebug::putString(&local_10c,(int)local_50[0] + local_50[0][3],local_50[0][1]);
    if (*(char *)(local_10c + 0x14) != '\0') {
      QTextStream::operator<<(local_10c,0x20);
    }
    if (*local_50[0] == 0) {
LAB_001b7f8c:
      QArrayData::deallocate(local_50[0],2,4);
    }
    else if (*local_50[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_50[0];
        bVar2 = (bool)hasExclusiveAccess(local_50[0]);
      } while (!bVar2);
      *local_50[0] = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_001b7f8c;
    }
    QString::~QString(&local_108);
    QDebug::~QDebug(&local_10c);
    if (local_c8 == (int *)0x0) {
                    /* WARNING: Does not return */
      pcVar15 = (code *)software_udf(0,0x1b7fe8);
      (*pcVar15)();
    }
    if (local_c8[1] == 0) {
                    /* WARNING: Does not return */
      pcVar15 = (code *)software_udf(0,0x1b7d5c);
      (*pcVar15)();
    }
    if ((char)local_c4[0xd] == '\0') {
      if (local_c8[1] == 0) {
                    /* WARNING: Does not return */
        pcVar15 = (code *)software_udf(0,0x1b7fe0);
        (*pcVar15)();
      }
      local_12c = (uint)(local_c4[0x1e] == 0);
    }
    else {
      piVar14 = local_c4;
      if (local_c8[1] == 0) {
        piVar14 = (int *)0x0;
      }
      QVariant::QVariant(&local_80,piVar14 + 0x16);
      QVariant::toJsonArray(auStack_a0,&local_80);
      iVar7 = DAT_001b7c98 + 0x1b776c;
      QVariant::~QVariant(&local_80);
      iVar8 = DAT_001b7c9c + 0x1b777c;
      iVar9 = DAT_001b7ca0 + 0x1b7788;
      iVar10 = DAT_001b7ca4 + 0x1b7794;
      iVar11 = DAT_001b7ca8 + 0x1b77a0;
      iVar12 = DAT_001b7cac + 0x1b77ac;
      for (iVar13 = 0; iVar3 = QJsonArray::size(auStack_a0), iVar13 < iVar3;
          iVar13 = iVar13 + 1) {
        local_80 = *(int **)(iVar17 + DAT_001b7cb0);
        QJsonArray::at(auStack_70,auStack_a0,iVar13);
        QJsonValue::toObject(auStack_90,auStack_70);
        QJsonValue::~QJsonValue(auStack_70);
        local_104 = (int *)QString::fromAscii_helper(iVar7,4);
        iVar4 = QJsonObject::contains(auStack_90);
        iVar3 = 0;
        if (iVar4 != 0) {
          local_100 = (int *)QString::fromAscii_helper(iVar8,3);
          iVar4 = QJsonObject::contains(auStack_90,&local_100);
          iVar3 = 0;
          if (iVar4 != 0) {
            local_40 = (int *)QString::fromAscii_helper(iVar9,3);
            iVar3 = QJsonObject::contains(auStack_90,&local_40);
            if (*local_40 == 0) {
LAB_001b7c58:
              QArrayData::deallocate(local_40,2,4);
            }
            else if (*local_40 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar4 = *local_40;
                bVar2 = (bool)hasExclusiveAccess(local_40);
              } while (!bVar2);
              *local_40 = iVar4 + -1;
              DataMemoryBarrier(0xf);
              if (iVar4 + -1 == 0) goto LAB_001b7c58;
            }
          }
          if (*local_100 == 0) {
LAB_001b7be8:
            QArrayData::deallocate(local_100,2,4);
          }
          else if (*local_100 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar4 = *local_100;
              bVar2 = (bool)hasExclusiveAccess(local_100);
            } while (!bVar2);
            *local_100 = iVar4 + -1;
            DataMemoryBarrier(0xf);
            if (iVar4 + -1 == 0) goto LAB_001b7be8;
          }
        }
        if (*local_104 == 0) {
LAB_001b7aa4:
          QArrayData::deallocate(local_104,2,4);
        }
        else if (*local_104 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *local_104;
            bVar2 = (bool)hasExclusiveAccess(local_104);
          } while (!bVar2);
          *local_104 = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 == 0) goto LAB_001b7aa4;
        }
        if (iVar3 != 0) {
          local_40 = (int *)QString::fromAscii_helper(iVar10,4);
          QJsonObject::value(auStack_60,auStack_90,&local_40);
          QJsonValue::toString(&local_fc,auStack_60);
          piVar18 = local_80;
          piVar14 = local_fc;
          local_fc = local_80;
          local_80 = piVar14;
          if (*piVar18 == 0) {
LAB_001b7b54:
            QArrayData::deallocate(piVar18,2,4);
          }
          else if (*piVar18 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar3 = *piVar18;
              bVar2 = (bool)hasExclusiveAccess(piVar18);
            } while (!bVar2);
            *piVar18 = iVar3 + -1;
            DataMemoryBarrier(0xf);
            if (iVar3 + -1 == 0) goto LAB_001b7b54;
          }
          QJsonValue::~QJsonValue(auStack_60);
          if (*local_40 == 0) {
LAB_001b7b78:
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
            if (iVar3 + -1 == 0) goto LAB_001b7b78;
          }
          local_40 = (int *)QString::fromAscii_helper(iVar11,3);
          QJsonObject::value(local_50,auStack_90,&local_40);
          uVar20 = QJsonValue::toDouble((int)DAT_001b7c70,local_50);
          dVar21 = (double)CONCAT44(extraout_s1,uVar20);
          uVar1 = in_fpscr & 0xfffffff | (uint)(dVar21 < 0.0) << 0x1f;
          uVar19 = uVar1 | (uint)NAN(dVar21) << 0x1c;
          if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar19 >> 0x1c) & 1)) {
            local_7c = (int)(longlong)(dVar21 + 0.5);
          }
          else {
            local_7c = (int)(longlong)(dVar21 - 1.0);
            dVar22 = (double)VectorSignedToFloat(local_7c,(byte)(uVar19 >> 0x16) & 3);
            local_7c = local_7c + (int)(longlong)((dVar21 - dVar22) + 0.5);
          }
          QJsonValue::~QJsonValue(local_50);
          if (*local_40 == 0) {
LAB_001b7b68:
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
            if (iVar3 + -1 == 0) goto LAB_001b7b68;
          }
          local_50[0] = (int *)QString::fromAscii_helper(iVar12,3);
          QJsonObject::value(&local_40,auStack_90,local_50);
          uVar20 = QJsonValue::toDouble((int)DAT_001b7c70,&local_40);
          dVar21 = (double)CONCAT44(extraout_s1_00,uVar20);
          uVar1 = uVar19 & 0xfffffff | (uint)(dVar21 < 0.0) << 0x1f;
          in_fpscr = uVar1 | (uint)NAN(dVar21) << 0x1c;
          if ((byte)(uVar1 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
            local_78 = (int)(longlong)(dVar21 + 0.5);
          }
          else {
            local_78 = (int)(longlong)(dVar21 - 1.0);
            dVar22 = (double)VectorSignedToFloat(local_78,(byte)(in_fpscr >> 0x16) & 3);
            local_78 = local_78 + (int)(longlong)((dVar21 - dVar22) + 0.5);
          }
          QJsonValue::~QJsonValue(&local_40);
          if (*local_50[0] == 0) {
LAB_001b7b44:
            QArrayData::deallocate(local_50[0],2,4);
          }
          else if (*local_50[0] != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar3 = *local_50[0];
              bVar2 = (bool)hasExclusiveAccess(local_50[0]);
            } while (!bVar2);
            *local_50[0] = iVar3 + -1;
            DataMemoryBarrier(0xf);
            if (iVar3 + -1 == 0) goto LAB_001b7b44;
          }
          QList<aqiForecastDailyInfo>::append(param_2,&local_80);
        }
        QJsonObject::~QJsonObject(auStack_90);
        if (*local_80 == 0) {
LAB_001b7ac4:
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
          if (iVar3 + -1 == 0) goto LAB_001b7ac4;
        }
      }
      QJsonArray::~QJsonArray(auStack_a0);
    }
  }
  if (local_c8 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      iVar17 = *local_c8;
      bVar2 = (bool)hasExclusiveAccess(local_c8);
    } while (!bVar2);
    *local_c8 = iVar17 + -1;
    DataMemoryBarrier(0xf);
    if ((iVar17 + -1 == 0) && (local_c8 != (int *)0x0)) {
      operator delete();
    }
  }
  if (*local_114 != 0) {
    if (*local_114 == -1) goto LAB_001b7d44;
    DataMemoryBarrier(0xf);
    do {
      iVar17 = *local_114;
      bVar2 = (bool)hasExclusiveAccess(local_114);
    } while (!bVar2);
    *local_114 = iVar17 + -1;
    DataMemoryBarrier(0xf);
    if (iVar17 + -1 != 0) goto LAB_001b7d44;
  }
  QArrayData::deallocate(local_114,2,4);
LAB_001b7d44:
  QJsonObject::~QJsonObject(auStack_f0);
  return local_12c;
}

// 0x001b8188  LocationAPI::requestAQIFHList(QString, QList<aqiForecastHourlyInfo>&)
uint LocationAPI::requestAQIFHList
               (int *param_1,undefined4 *param_2)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  code *pcVar14;
  int *piVar15;
  int *piVar16;
  uint in_fpscr;
  undefined4 uVar17;
  undefined4 extraout_s1;
  double dVar18;
  undefined4 extraout_s1_00;
  double dVar19;
  uint local_130;
  int *local_11c;
  int *local_118;
  int local_114;
  int local_110;
  int *local_10c;
  int *local_108;
  undefined4 local_104;
  int *local_100;
  int *local_fc;
  undefined1 auStack_f8 [8];
  undefined1 auStack_f0 [8];
  undefined1 auStack_e8 [8];
  undefined1 auStack_e0 [8];
  undefined1 auStack_d8 [8];
  int *local_d0;
  int *local_cc;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [8];
  undefined4 local_b0;
  undefined4 local_ac;
  undefined1 auStack_a8 [8];
  undefined4 local_a0;
  undefined4 local_9c;
  undefined1 auStack_98 [16];
  int local_88;
  int *local_84;
  undefined4 local_80 [2];
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  int *local_58 [4];
  int *local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;

  iVar7 = DAT_001b8c90 + 0x1b81b0;
  if (*(int *)(*param_1 + 4) == 0) {
    return 0;
  }
  piVar16 = (int *)*param_2;
  piVar15 = *(int **)(iVar7 + DAT_001b8c94);
  *param_2 = piVar15;
  if (*piVar16 == 0) {
LAB_001b8d50:
    iVar8 = piVar16[2];
    piVar5 = piVar16 + piVar16[3] + 4;
    while (piVar16 + iVar8 + 4 != piVar5) {
      piVar5 = piVar5 + -1;
      iVar9 = *piVar5;
      if (iVar9 != 0) {
        QDateTime::~QDateTime(iVar9 + 8);
        piVar6 = *(int **)(iVar9 + 4);
        if (*piVar6 == 0) {
LAB_001b8dd8:
          QArrayData::deallocate(piVar6,2,4);
        }
        else if (*piVar6 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar10 = *piVar6;
            bVar2 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar2);
          *piVar6 = iVar10 + -1;
          DataMemoryBarrier(0xf);
          if (iVar10 + -1 == 0) {
            piVar6 = *(int **)(iVar9 + 4);
            goto LAB_001b8dd8;
          }
        }
        operator delete(iVar9);
      }
    }
    QListData::dispose(piVar16);
  }
  else if (*piVar16 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *piVar16;
      bVar2 = (bool)hasExclusiveAccess(piVar16);
    } while (!bVar2);
    *piVar16 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_001b8d50;
  }
  if (*piVar15 == 0) {
LAB_001b8c64:
    iVar8 = piVar15[2];
    piVar16 = piVar15 + piVar15[3] + 4;
    while (piVar15 + iVar8 + 4 != piVar16) {
      piVar16 = piVar16 + -1;
      iVar9 = *piVar16;
      if (iVar9 != 0) {
        QDateTime::~QDateTime(iVar9 + 8);
        piVar5 = *(int **)(iVar9 + 4);
        if (*piVar5 == 0) {
LAB_001b8d34:
          QArrayData::deallocate(piVar5,2,4);
        }
        else if (*piVar5 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar10 = *piVar5;
            bVar2 = (bool)hasExclusiveAccess(piVar5);
          } while (!bVar2);
          *piVar5 = iVar10 + -1;
          DataMemoryBarrier(0xf);
          if (iVar10 + -1 == 0) {
            piVar5 = *(int **)(iVar9 + 4);
            goto LAB_001b8d34;
          }
        }
        operator delete(iVar9);
      }
    }
    QListData::dispose(piVar15);
  }
  else if (*piVar15 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *piVar15;
      bVar2 = (bool)hasExclusiveAccess(piVar15);
    } while (!bVar2);
    *piVar15 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_001b8c64;
  }
  QJsonObject::QJsonObject(auStack_f8);
  local_48 = (int *)QString::fromAscii_helper(DAT_001b8c98 + 0x1b826c,7);
  QJsonValue::QJsonValue(auStack_c8,param_1);
  QJsonObject::insert(auStack_f0,auStack_f8,&local_48,auStack_c8);
  QJsonValue::~QJsonValue(auStack_c8);
  if (*local_48 == 0) {
LAB_001b8c54:
    QArrayData::deallocate(local_48,2,4);
  }
  else if (*local_48 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_48;
      bVar2 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar2);
    *local_48 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_001b8c54;
  }
  piVar15 = (int *)GlobalController::getInstance();
  if (*(int *)(*piVar15 + 0x30) == 0x4001) {
    local_48 = (int *)QString::fromAscii_helper(DAT_001b8cc8 + 0x1b8e34,6);
    local_b0 = 0;
    local_ac = 3;
    QString::fromUtf8_helper(&local_100,DAT_001b8ccc + 0x1b8e54,6);
    QJsonValue::stringDataFromQStringHelper(auStack_b8,&local_100);
    if (*local_100 == 0) {
LAB_001b8eb0:
      QArrayData::deallocate(local_100,2,4);
    }
    else if (*local_100 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_100;
        bVar2 = (bool)hasExclusiveAccess(local_100);
      } while (!bVar2);
      *local_100 = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_001b8eb0;
    }
    QJsonObject::insert(auStack_e8,auStack_f8,&local_48,auStack_b8);
    QJsonValue::~QJsonValue(auStack_b8);
    QString::~QString(&local_48);
  }
  else {
    local_48 = (int *)QString::fromAscii_helper(DAT_001b8c9c + 0x1b8308,6);
    local_9c = 3;
    local_a0 = 0;
    QString::fromUtf8_helper(&local_fc,DAT_001b8ca0 + 0x1b8320);
    QJsonValue::stringDataFromQStringHelper(auStack_a8,&local_fc);
    if (*local_fc == 0) {
LAB_001b8a9c:
      QArrayData::deallocate(local_fc,2,4);
    }
    else if (*local_fc != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_fc;
        bVar2 = (bool)hasExclusiveAccess(local_fc);
      } while (!bVar2);
      *local_fc = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_001b8a9c;
    }
    QJsonObject::insert(auStack_e0,auStack_f8,&local_48,auStack_a8);
    QJsonValue::~QJsonValue(auStack_a8);
    if (*local_48 == 0) {
LAB_001b8e14:
      QArrayData::deallocate(local_48,2,4);
    }
    else if (*local_48 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_48;
        bVar2 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar2);
      *local_48 = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_001b8e14;
    }
  }
  QJsonObject::QJsonObject(auStack_d8,auStack_f8);
  HttpHandler::jsonToString(&local_118,auStack_d8);
  local_11c = *(int **)(DAT_001b8ca4 + 0x1b8418);
  if (1 < *local_11c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar2 = (bool)hasExclusiveAccess(local_11c);
    } while (!bVar2);
    *local_11c = *local_11c + 1;
    DataMemoryBarrier(0xf);
  }
  QString::append(&local_11c,&local_118);
  if (*local_118 == 0) {
LAB_001b8e04:
    QArrayData::deallocate(local_118,2,4);
  }
  else if (*local_118 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_118;
      bVar2 = (bool)hasExclusiveAccess(local_118);
    } while (!bVar2);
    *local_118 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_001b8e04;
  }
  QJsonObject::~QJsonObject(auStack_d8);
  piVar15 = (int *)operator new(0x88);
  HttpHandler::HttpHandler(piVar15,0);
  local_d0 = (int *)QtSharedPointer::ExternalRefCountData::getAndRef(piVar15);
  local_cc = piVar15;
  if ((local_d0 == (int *)0x0) || (local_d0[1] == 0)) {
                    /* WARNING: Does not return */
    pcVar14 = (code *)software_udf(0,0x1b8f2c);
    (*pcVar14)();
  }
  pcVar14 = *(code **)(*piVar15 + 0x38);
  local_48 = local_11c;
  if (1 < *local_11c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar2 = (bool)hasExclusiveAccess(local_11c);
    } while (!bVar2);
    *local_11c = *local_11c + 1;
    DataMemoryBarrier(0xf);
  }
  QVariant::QVariant(auStack_98,DAT_001b8ca8 + 0x1b851c);
  (*pcVar14)(piVar15,&local_48,auStack_98);
  QVariant::~QVariant(auStack_98);
  if (*local_48 == 0) {
LAB_001b8df4:
    QArrayData::deallocate(local_48,2,4);
  }
  else if (*local_48 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_48;
      bVar2 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar2);
    *local_48 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_001b8df4;
  }
  if ((local_d0 == (int *)0x0) || (local_d0[1] == 0)) {
    piVar15 = (int *)0x0;
  }
  else {
    piVar15 = local_cc;
  }
  local_130 = HandlerBaseClass::waitForFinished(piVar15,10000);
  if (local_130 != 0) {
    local_38 = DAT_001b8cac + 0x1b85bc;
    local_48 = (int *)&DAT_00000002;
    local_44 = 0;
    local_40 = 0;
    local_3c = 0;
    QMessageLogger::debug(&local_114,&local_48);
    if ((local_d0 == (int *)0x0) || (local_d0[1] == 0)) {
      piVar15 = (int *)0x0;
    }
    else {
      piVar15 = local_cc;
    }
    (**(code **)(*piVar15 + 0x34))(&local_110);
    QDebug::putString
              (&local_114,local_110 + *(int *)(local_110 + 0xc),*(undefined4 *)(local_110 + 4));
    if (*(char *)(local_114 + 0x14) != '\0') {
      QTextStream::operator<<(local_114,0x20);
    }
    if ((local_d0 == (int *)0x0) || (local_d0[1] == 0)) {
                    /* WARNING: Does not return */
      pcVar14 = (code *)software_udf(0,0x1b8f38);
      (*pcVar14)();
    }
    local_58[0] = (int *)local_cc[0x1a];
    if (1 < *local_58[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_58[0]);
      } while (!bVar2);
      *local_58[0] = *local_58[0] + 1;
      DataMemoryBarrier(0xf);
    }
    QDebug::putString(&local_114,(int)local_58[0] + local_58[0][3],local_58[0][1]);
    if (*(char *)(local_114 + 0x14) != '\0') {
      QTextStream::operator<<(local_114,0x20);
    }
    QString::~QString(local_58);
    QString::~QString(&local_110);
    QDebug::~QDebug(&local_114);
    if (local_d0 == (int *)0x0) {
                    /* WARNING: Does not return */
      pcVar14 = (code *)software_udf(0,0x1b8f50);
      (*pcVar14)();
    }
    if (local_d0[1] == 0) {
                    /* WARNING: Does not return */
      pcVar14 = (code *)software_udf(0,0x1b8c40);
      (*pcVar14)();
    }
    if ((char)local_cc[0xd] == '\0') {
      if (local_d0[1] == 0) {
                    /* WARNING: Does not return */
        pcVar14 = (code *)software_udf(0,0x1b8f48);
        (*pcVar14)();
      }
      local_130 = (uint)(local_cc[0x1e] == 0);
    }
    else {
      piVar15 = local_cc;
      if (local_d0[1] == 0) {
        piVar15 = (int *)0x0;
      }
      QVariant::QVariant(&local_88,piVar15 + 0x16);
      QVariant::toJsonArray(auStack_a8,&local_88);
      iVar8 = DAT_001b8cb0 + 0x1b873c;
      QVariant::~QVariant(&local_88);
      iVar9 = DAT_001b8cb4 + 0x1b874c;
      iVar10 = DAT_001b8cb8 + 0x1b8758;
      iVar11 = DAT_001b8cbc + 0x1b8764;
      iVar12 = DAT_001b8cc0 + 0x1b8770;
      for (iVar13 = 0; iVar3 = QJsonArray::size(auStack_a8), iVar13 < iVar3;
          iVar13 = iVar13 + 1) {
        local_84 = *(int **)(iVar7 + DAT_001b8cc4);
        QDateTime::QDateTime(local_80);
        QJsonArray::at(auStack_78,auStack_a8,iVar13);
        QJsonValue::toObject(auStack_98,auStack_78);
        QJsonValue::~QJsonValue(auStack_78);
        local_10c = (int *)QString::fromAscii_helper(iVar8,8);
        iVar4 = QJsonObject::contains(auStack_98,&local_10c);
        iVar3 = 0;
        if (iVar4 != 0) {
          local_48 = (int *)QString::fromAscii_helper(iVar9,5);
          iVar3 = QJsonObject::contains(auStack_98,&local_48);
          if (*local_48 == 0) {
LAB_001b8b1c:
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
            if (iVar4 + -1 == 0) goto LAB_001b8b1c;
          }
        }
        if (*local_10c == 0) {
LAB_001b8a8c:
          QArrayData::deallocate(local_10c,2,4);
        }
        else if (*local_10c != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *local_10c;
            bVar2 = (bool)hasExclusiveAccess(local_10c);
          } while (!bVar2);
          *local_10c = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 == 0) goto LAB_001b8a8c;
        }
        if (iVar3 != 0) {
          local_48 = (int *)QString::fromAscii_helper(iVar10,8);
          QJsonObject::value(auStack_68,auStack_98,&local_48);
          QJsonValue::toString(&local_108,auStack_68);
          piVar16 = local_84;
          piVar15 = local_108;
          local_108 = local_84;
          local_84 = piVar15;
          if (*piVar16 == 0) {
LAB_001b8b4c:
            QArrayData::deallocate(piVar16,2,4);
          }
          else if (*piVar16 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar3 = *piVar16;
              bVar2 = (bool)hasExclusiveAccess(piVar16);
            } while (!bVar2);
            *piVar16 = iVar3 + -1;
            DataMemoryBarrier(0xf);
            if (iVar3 + -1 == 0) goto LAB_001b8b4c;
          }
          QJsonValue::~QJsonValue(auStack_68);
          if (*local_48 == 0) {
LAB_001b8b3c:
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
            if (iVar3 + -1 == 0) goto LAB_001b8b3c;
          }
          local_48 = (int *)QString::fromAscii_helper(iVar11,5);
          QJsonObject::value(local_58,auStack_98,&local_48);
          uVar17 = QJsonValue::toDouble((int)DAT_001b8c88,local_58);
          dVar18 = (double)CONCAT44(extraout_s1,uVar17);
          uVar1 = in_fpscr & 0xfffffff | (uint)(dVar18 < 0.0) << 0x1f;
          in_fpscr = uVar1 | (uint)NAN(dVar18) << 0x1c;
          if ((byte)(uVar1 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
            local_88 = (int)(longlong)(dVar18 + 0.5);
          }
          else {
            local_88 = (int)(longlong)(dVar18 - 1.0);
            dVar19 = (double)VectorSignedToFloat(local_88,(byte)(in_fpscr >> 0x16) & 3);
            local_88 = local_88 + (int)(longlong)((dVar18 - dVar19) + 0.5);
          }
          QJsonValue::~QJsonValue(local_58);
          if (*local_48 == 0) {
LAB_001b8b60:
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
            if (iVar3 + -1 == 0) goto LAB_001b8b60;
          }
          local_58[0] = (int *)QString::fromAscii_helper(iVar12,9);
          QJsonObject::value(&local_48,auStack_98,local_58);
          uVar17 = QJsonValue::toDouble((int)DAT_001b8c88,&local_48);
          QDateTime::fromTime_t
                    (&local_104,
                     (uint)(0.0 < (double)CONCAT44(extraout_s1_00,uVar17)) *
                     (int)(longlong)(double)CONCAT44(extraout_s1_00,uVar17));
          uVar17 = local_80[0];
          local_80[0] = local_104;
          local_104 = uVar17;
          QDateTime::~QDateTime(&local_104);
          QJsonValue::~QJsonValue(&local_48);
          if (*local_58[0] == 0) {
LAB_001b8b2c:
            QArrayData::deallocate(local_58[0],2,4);
          }
          else if (*local_58[0] != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar3 = *local_58[0];
              bVar2 = (bool)hasExclusiveAccess(local_58[0]);
            } while (!bVar2);
            *local_58[0] = iVar3 + -1;
            DataMemoryBarrier(0xf);
            if (iVar3 + -1 == 0) goto LAB_001b8b2c;
          }
          QList<aqiForecastHourlyInfo>::append(param_2,&local_88);
        }
        QJsonObject::~QJsonObject(auStack_98);
        QDateTime::~QDateTime(local_80);
        if (*local_84 == 0) {
LAB_001b8aac:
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
          if (iVar3 + -1 == 0) goto LAB_001b8aac;
        }
      }
      QJsonArray::~QJsonArray(auStack_a8);
    }
  }
  if (local_d0 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_d0;
      bVar2 = (bool)hasExclusiveAccess(local_d0);
    } while (!bVar2);
    *local_d0 = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if ((iVar7 + -1 == 0) && (local_d0 != (int *)0x0)) {
      operator delete();
    }
  }
  if (*local_11c != 0) {
    if (*local_11c == -1) goto LAB_001b8c24;
    DataMemoryBarrier(0xf);
    do {
      iVar7 = *local_11c;
      bVar2 = (bool)hasExclusiveAccess(local_11c);
    } while (!bVar2);
    *local_11c = iVar7 + -1;
    DataMemoryBarrier(0xf);
    if (iVar7 + -1 != 0) goto LAB_001b8c24;
  }
  QArrayData::deallocate(local_11c,2,4);
LAB_001b8c24:
  QJsonObject::~QJsonObject(auStack_f8);
  return local_130;
}

// 0x002878d8  LocationAPI::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void LocationAPI::qt_static_metacall(void)

{
  return;
}

// 0x002878dc  LocationAPI::metaObject() const
undefined4 LocationAPI::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_00287904 + 0x2878f0 + DAT_00287908);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x0028790c  LocationAPI::qt_metacast(char const*)
undefined4
LocationAPI::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_00287958 + 0x287940));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x0028795c  LocationAPI::qt_metacall(QMetaObject::Call, int, void**)
void LocationAPI::qt_metacall(void)

{
  (*(code *)PTR__ZN7QObject11qt_metacallEN11QMetaObject4CallEiPPv_003f564c)();
  return;
}

// 0x00287960  LocationAPI::~LocationAPI()
int * LocationAPI::~LocationAPI(int *param_1)

{
  *param_1 = *(int *)(DAT_0028798c + 0x287970 + DAT_00287990) + 8;
  QObject::~QObject();
  return param_1;
}

// 0x00287994  LocationAPI::~LocationAPI()
int * LocationAPI::~LocationAPI(int *param_1)

{
  *param_1 = *(int *)(DAT_002879c8 + 0x2879a4 + DAT_002879cc) + 8;
  QObject::~QObject();
  operator delete(param_1);
  return param_1;
}
