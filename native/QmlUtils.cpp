// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00265f88  QmlUtils::QmlUtils(QObject*)
int * QmlUtils::QmlUtils(int *param_1)

{
  int iVar1;

  iVar1 = DAT_00265fb8;
  QObject::QObject();
  *param_1 = *(int *)(iVar1 + 0x265fa8 + DAT_00265fbc) + 8;
  return param_1;
}

// 0x00265fc0  QmlUtils::quit()
void QmlUtils::quit(void)

{
                    /* WARNING: Subroutine does not return */
  exit(0);
}

// 0x00265fcc  QmlUtils::getMinuteFromMinutes(int)
undefined4 QmlUtils::getMinuteFromMinutes(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int local_18;
  int *local_14 [2];

  local_18 = param_2 * 60000;
  local_14[0] = (int *)QString::fromAscii_helper(DAT_0026607c + 0x265ff0,2);
  QTime::toString(param_1,&local_18,local_14);
  if (*local_14[0] == 0) {
LAB_00266058:
    QArrayData::deallocate(local_14[0],2,4);
    return param_1;
  }
  if (*local_14[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_14[0];
      bVar1 = (bool)hasExclusiveAccess(local_14[0]);
    } while (!bVar1);
    *local_14[0] = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_00266058;
  }
  return param_1;
}

// 0x00266080  QmlUtils::getHourFromMinutes(int)
undefined4 QmlUtils::getHourFromMinutes(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int local_18;
  int *local_14 [2];

  local_18 = param_2 * 60000;
  local_14[0] = (int *)QString::fromAscii_helper(DAT_00266130 + 0x2660a4,2);
  QTime::toString(param_1,&local_18,local_14);
  if (*local_14[0] == 0) {
LAB_0026610c:
    QArrayData::deallocate(local_14[0],2,4);
    return param_1;
  }
  if (*local_14[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_14[0];
      bVar1 = (bool)hasExclusiveAccess(local_14[0]);
    } while (!bVar1);
    *local_14[0] = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_0026610c;
  }
  return param_1;
}

// 0x00266134  QmlUtils::isErrorData(QString)
undefined1 QmlUtils::isErrorData(void)

{
  QString::toFloat();
  return 1;
}

// 0x00266174  QmlUtils::valueValid(Global::AirType, float, bool, bool)
bool QmlUtils::valueValid
               (float param_1,undefined4 param_2,int param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;

  if (param_1 < 0.0) {
    param_1 = -param_1;
  }
  if (param_3 != 0) {
LAB_002661d8:
    if (DAT_00266348 < param_1) {
      return false;
    }
    return true;
  }
  switch(param_2) {
  case 4:
    GlobalController::getInstance();
    piVar3 = (int *)GlobalController::getInstance();
    if (*(int *)(*piVar3 + 0x28) != 0x3002) {
      return param_1 <= DAT_00266350;
    }
    if (param_4 == 0) {
      return param_1 <= DAT_00266368;
    }
    if ((DAT_00266360 < param_1) || (param_1 < 10.0)) {
      return false;
    }
    break;
  case 5:
    goto LAB_002661d8;
  case 6:
    break;
  case 7:
    bVar1 = param_1 == DAT_00266354;
    bVar2 = DAT_00266354 <= param_1;
    if (param_4 == 0) goto LAB_002662fc;
    if (bVar2 && !bVar1) {
      return false;
    }
    if (param_1 < DAT_00266358) {
      return false;
    }
    break;
  case 8:
    break;
  case 9:
    goto LAB_002662a8;
  case 10:
LAB_002662a8:
    return param_1 <= DAT_0026635c;
  case 0xb:
    break;
  case 0xc:
    break;
  case 0xd:
    break;
  case 0xe:
    break;
  case 0xf:
    GlobalController::getInstance();
    piVar3 = (int *)GlobalController::getInstance();
    if (*(int *)(*piVar3 + 0x2c) == 0x3004) {
      return (double)param_1 <= DAT_00266340;
    }
    GlobalController::getInstance();
    piVar3 = (int *)GlobalController::getInstance();
    if (*(int *)(*piVar3 + 0x2c) != 0x3005) {
      return param_1 <= DAT_0026634c;
    }
    bVar1 = param_1 == DAT_00266364;
    bVar2 = DAT_00266364 <= param_1;
LAB_002662fc:
    return !bVar2 || bVar1;
  }
  return true;
}

// 0x0026636c  QmlUtils::getAirRange(Global::AirType, QString, QString, bool)
undefined4 *
QmlUtils::getAirRange
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
          undefined4 *param_5,char param_6)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *local_68;
  int *local_64;
  int *local_60;
  int *local_5c;
  int *local_58;
  int *local_54;
  int *local_50;
  int *piStack_4c;
  int *piStack_48;
  int *piStack_44;
  int *piStack_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c [2];

  iVar6 = DAT_002671c8 + 0x26638c;
  if (param_6 != '\0') {
    uVar5 = *(undefined4 *)(iVar6 + DAT_002671cc);
    QMetaObject::tr(&local_3c,uVar5,DAT_002671d0 + 0x2663b0,0,0xffffffff);
    local_38 = (int *)*param_4;
    if (1 < *local_38 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = *local_38 + 1;
      DataMemoryBarrier(0xf);
    }
    QString::append(&local_38,&local_3c);
    local_34 = local_38;
    if (1 < *local_38 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = *local_38 + 1;
      DataMemoryBarrier(0xf);
    }
    QString::fromUtf8_helper(local_2c,DAT_002671d4 + 0x26644c,9);
    QString::append(&local_34,local_2c);
    if (*local_2c[0] == 0) {
LAB_00266acc:
      QArrayData::deallocate(local_2c[0],2,4);
    }
    else if (*local_2c[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_2c[0];
        bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
      } while (!bVar1);
      *local_2c[0] = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_00266acc;
    }
    QMetaObject::tr(&local_30,uVar5,DAT_002671d8 + 0x2664b4,0,0xffffffff);
    *param_1 = local_34;
    if (1 < *local_34 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = *local_34 + 1;
      DataMemoryBarrier(0xf);
    }
    QString::append(param_1,&local_30);
    if (*local_30 == 0) {
LAB_00266e6c:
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
      if (iVar6 + -1 == 0) goto LAB_00266e6c;
    }
    if (*local_34 == 0) {
LAB_00266e5c:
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
      if (iVar6 + -1 == 0) goto LAB_00266e5c;
    }
    if (*local_38 == 0) {
LAB_00266e4c:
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
      if (iVar6 + -1 == 0) goto LAB_00266e4c;
    }
    piVar3 = local_3c;
    if (*local_3c != 0) {
      if (*local_3c == -1) {
        return param_1;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_3c;
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 != 0) {
        return param_1;
      }
    }
    goto LAB_00266ab4;
  }
  local_68 = (int *)QString::fromAscii_helper(DAT_002671dc + 0x26661c);
  local_64 = (int *)*param_5;
  if (1 < *local_64 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_64);
    } while (!bVar1);
    *local_64 = *local_64 + 1;
    DataMemoryBarrier(0xf);
  }
  switch(param_3) {
  case 4:
    piVar3 = (int *)GlobalController::getInstance();
    switch(*(undefined4 *)(*piVar3 + 0x28)) {
    case 0x3001:
      piVar3 = (int *)QString::fromAscii_helper(DAT_00267234 + 0x266f68,3);
      break;
    case 0x3002:
      piVar3 = (int *)QString::fromAscii_helper(DAT_00267230 + 0x266f54,3);
      break;
    case 0x3003:
      piVar3 = (int *)QString::fromAscii_helper(DAT_0026722c + 0x266f40,7);
      break;
    case 0x3004:
      piVar3 = (int *)QString::fromAscii_helper(DAT_00267228 + 0x266f2c,6);
      break;
    case 0x3005:
      piVar3 = (int *)QString::fromAscii_helper(DAT_00267224 + 0x266f18,3);
      break;
    case 0x3006:
      piVar3 = (int *)QString::fromAscii_helper(DAT_00267220 + 0x266f04,3);
      break;
    case 0x3007:
      piVar3 = (int *)QString::fromAscii_helper(DAT_002671f0 + 0x266aec,1);
      break;
    default:
      piVar3 = (int *)QString::fromAscii_helper(DAT_00267248 + 0x267108,0);
    }
    piVar2 = local_64;
    if (*local_64 == 0) {
LAB_00267060:
      local_64 = piVar3;
      QArrayData::deallocate(piVar2,2,4);
      piVar3 = local_64;
    }
    else if (*local_64 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_64;
        bVar1 = (bool)hasExclusiveAccess(local_64);
      } while (!bVar1);
      *local_64 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00267060;
    }
    local_64 = piVar3;
    GlobalController::getInstance();
    piVar3 = (int *)GlobalController::getInstance();
    if (*(int *)(*piVar3 + 0x28) == 0x3002) {
      QString::fromUtf8_helper(&piStack_40,DAT_00267240 + 0x267088,9);
      piVar2 = piStack_40;
      piVar3 = local_68;
      piStack_40 = local_68;
      local_68 = piVar2;
      if (*piVar3 == 0) {
LAB_002670d0:
        QArrayData::deallocate(piVar3,2,4);
      }
      else if (*piVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_002670d0;
      }
    }
    else {
      QString::fromUtf8_helper(&local_3c,DAT_002671f4 + 0x266b5c,9);
      piVar2 = local_3c;
      piVar3 = local_68;
      local_3c = local_68;
      local_68 = piVar2;
      if (*piVar3 == 0) {
LAB_00266ba4:
        QArrayData::deallocate(piVar3,2,4);
      }
      else if (*piVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00266ba4;
      }
    }
LAB_00266bb4:
    piVar3 = (int *)GlobalController::getInstance();
    switch(*(undefined4 *)(*piVar3 + 0x2c)) {
    case 0x3001:
      piVar3 = (int *)QString::fromAscii_helper(DAT_0026721c + 0x266ef0,3);
      break;
    case 0x3002:
      piVar3 = (int *)QString::fromAscii_helper(DAT_00267218 + 0x266edc,3);
      break;
    case 0x3003:
      piVar3 = (int *)QString::fromAscii_helper(DAT_00267214 + 0x266ec8,7);
      break;
    case 0x3004:
      piVar3 = (int *)QString::fromAscii_helper(DAT_00267210 + 0x266eb4,6);
      break;
    case 0x3005:
      piVar3 = (int *)QString::fromAscii_helper(DAT_0026720c + 0x266ea0,3);
      break;
    case 0x3006:
      piVar3 = (int *)QString::fromAscii_helper(DAT_00267208 + 0x266e8c,3);
      break;
    case 0x3007:
      piVar3 = (int *)QString::fromAscii_helper(DAT_002671e0 + 0x2666a8,1);
      break;
    default:
      piVar3 = (int *)QString::fromAscii_helper(DAT_00267244 + 0x2670f4,0);
    }
    piVar2 = local_64;
    if (*local_64 == 0) {
LAB_00266f6c:
      local_64 = piVar3;
      QArrayData::deallocate(piVar2,2,4);
      piVar3 = local_64;
    }
    else if (*local_64 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_64;
        bVar1 = (bool)hasExclusiveAccess(local_64);
      } while (!bVar1);
      *local_64 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00266f6c;
    }
    local_64 = piVar3;
    GlobalController::getInstance();
    piVar3 = (int *)GlobalController::getInstance();
    if (*(int *)(*piVar3 + 0x2c) == 0x3006) {
      QString::fromUtf8_helper(&local_38,DAT_00267238 + 0x266f94,10);
      piVar2 = local_38;
      piVar3 = local_68;
      local_38 = local_68;
      local_68 = piVar2;
      if (*piVar3 == 0) {
LAB_00266fdc:
        QArrayData::deallocate(piVar3,2,4);
      }
      else if (*piVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00266fdc;
      }
    }
    else {
      GlobalController::getInstance();
      piVar3 = (int *)GlobalController::getInstance();
      if (*(int *)(*piVar3 + 0x2c) == 0x3005) {
        QString::fromUtf8_helper(&local_34,DAT_0026723c + 0x267004,9);
        piVar2 = local_34;
        piVar3 = local_68;
        local_34 = local_68;
        local_68 = piVar2;
        if (*piVar3 == 0) {
LAB_0026704c:
          QArrayData::deallocate(piVar3,2,4);
        }
        else if (*piVar3 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *piVar3;
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 == 0) goto LAB_0026704c;
        }
      }
      else {
        QString::fromUtf8_helper(&local_30,DAT_002671e4 + 0x266734,0xd);
        piVar2 = local_30;
        piVar3 = local_68;
        local_30 = local_68;
        local_68 = piVar2;
        if (*piVar3 == 0) {
LAB_0026677c:
          QArrayData::deallocate(piVar3,2,4);
        }
        else if (*piVar3 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *piVar3;
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 == 0) goto LAB_0026677c;
        }
      }
    }
    goto LAB_0026678c;
  case 5:
    QString::fromUtf8_helper(&piStack_4c,DAT_00267200 + 0x266d20,8);
    piVar2 = piStack_4c;
    piVar3 = local_68;
    piStack_4c = local_68;
    local_68 = piVar2;
    if (*piVar3 == 0) {
LAB_00266d68:
      QArrayData::deallocate(piVar3,2,4);
    }
    else if (*piVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00266d68;
    }
    goto LAB_0026678c;
  case 6:
    break;
  case 7:
    QString::fromUtf8_helper(&piStack_44,DAT_002671f8 + 0x266c04,0xb);
    piVar2 = piStack_44;
    piVar3 = local_68;
    piStack_44 = local_68;
    local_68 = piVar2;
    if (*piVar3 == 0) {
LAB_00266c4c:
      QArrayData::deallocate(piVar3,2,4);
    }
    else if (*piVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00266c4c;
    }
    goto LAB_0026678c;
  case 8:
    break;
  case 9:
    goto LAB_00266c60;
  case 10:
LAB_00266c60:
    QString::fromUtf8_helper(&piStack_48,DAT_002671fc + 0x266c74,8);
    piVar2 = piStack_48;
    piVar3 = local_68;
    piStack_48 = local_68;
    local_68 = piVar2;
    if (*piVar3 == 0) {
LAB_00266cbc:
      QArrayData::deallocate(piVar3,2,4);
    }
    else if (*piVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_00266cbc;
    }
    goto LAB_0026678c;
  case 0xb:
    break;
  case 0xc:
    break;
  case 0xd:
    break;
  case 0xe:
    break;
  case 0xf:
    goto LAB_00266bb4;
  }
  QString::fromUtf8_helper(local_2c,DAT_00267204 + 0x266d90,0);
  piVar2 = local_2c[0];
  piVar3 = local_68;
  local_2c[0] = local_68;
  local_68 = piVar2;
  if (*piVar3 == 0) {
LAB_00266dd8:
    QArrayData::deallocate(piVar3,2,4);
  }
  else if (*piVar3 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_00266dd8;
  }
LAB_0026678c:
  uVar5 = *(undefined4 *)(iVar6 + DAT_002671cc);
  QMetaObject::tr(&local_60,uVar5,DAT_002671e8 + 0x2667b4,0,0xffffffff);
  local_5c = (int *)*param_4;
  if (1 < *local_5c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_5c);
    } while (!bVar1);
    *local_5c = *local_5c + 1;
    DataMemoryBarrier(0xf);
  }
  QString::append(&local_5c,&local_60);
  local_58 = local_5c;
  if (1 < *local_5c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_5c);
    } while (!bVar1);
    *local_5c = *local_5c + 1;
    DataMemoryBarrier(0xf);
  }
  QString::append(&local_58,&local_68);
  local_54 = local_58;
  if (1 < *local_58 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_58);
    } while (!bVar1);
    *local_58 = *local_58 + 1;
    DataMemoryBarrier(0xf);
  }
  QString::append(&local_54,&local_64);
  QMetaObject::tr(&local_50,uVar5,DAT_002671ec + 0x2668a8,0,0xffffffff);
  *param_1 = local_54;
  if (1 < *local_54 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_54);
    } while (!bVar1);
    *local_54 = *local_54 + 1;
    DataMemoryBarrier(0xf);
  }
  QString::append(param_1,&local_50);
  if (*local_50 == 0) {
LAB_00266e3c:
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
    if (iVar6 + -1 == 0) goto LAB_00266e3c;
  }
  if (*local_54 == 0) {
LAB_00266e2c:
    QArrayData::deallocate(local_54,2,4);
  }
  else if (*local_54 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_54;
      bVar1 = (bool)hasExclusiveAccess(local_54);
    } while (!bVar1);
    *local_54 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00266e2c;
  }
  if (*local_58 == 0) {
LAB_00266e1c:
    QArrayData::deallocate(local_58,2,4);
  }
  else if (*local_58 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_58;
      bVar1 = (bool)hasExclusiveAccess(local_58);
    } while (!bVar1);
    *local_58 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00266e1c;
  }
  if (*local_5c == 0) {
LAB_00266e0c:
    QArrayData::deallocate(local_5c,2,4);
  }
  else if (*local_5c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_5c;
      bVar1 = (bool)hasExclusiveAccess(local_5c);
    } while (!bVar1);
    *local_5c = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00266e0c;
  }
  if (*local_60 == 0) {
LAB_00266dfc:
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
    if (iVar6 + -1 == 0) goto LAB_00266dfc;
  }
  if (*local_64 == 0) {
LAB_00266dec:
    QArrayData::deallocate(local_64,2,4);
  }
  else if (*local_64 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_64;
      bVar1 = (bool)hasExclusiveAccess(local_64);
    } while (!bVar1);
    *local_64 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00266dec;
  }
  piVar3 = local_68;
  if (*local_68 == 0) {
LAB_00266ab4:
    QArrayData::deallocate(piVar3,2,4);
    return param_1;
  }
  if (*local_68 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_68;
      bVar1 = (bool)hasExclusiveAccess(local_68);
    } while (!bVar1);
    *local_68 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00266ab4;
  }
  return param_1;
}

// 0x002aa958  QmlUtils::metaObject() const
undefined4 QmlUtils::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_002aa980 + 0x2aa96c + DAT_002aa984);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x002aa988  QmlUtils::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void QmlUtils::qt_static_metacall
               (undefined4 param_1,int param_2,undefined4 param_3,int *param_4)

{
  bool bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  undefined1 *puVar7;
  int *local_1c;
  int *local_18;
  int *local_14;

  if (param_2 != 0) {
    return;
  }
  switch(param_3) {
  case 0:
    QmlUtils::quit();
    break;
  case 1:
    QmlUtils::getHourFromMinutes(&local_14,*(undefined4 *)param_4[1]);
    puVar4 = (undefined4 *)*param_4;
    if (puVar4 == (undefined4 *)0x0) {
    }
    else {
      piVar6 = (int *)*puVar4;
      *puVar4 = local_14;
      local_14 = piVar6;
    }
    if (*local_14 != 0) {
      if (*local_14 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_14 + -1;
        bVar1 = (bool)hasExclusiveAccess(local_14);
      } while (!bVar1);
      *local_14 = iVar5;
LAB_002aae08:
      DataMemoryBarrier(0xf);
      if (iVar5 != 0) {
        return;
      }
    }
    goto LAB_002aae14;
  case 2:
    QmlUtils::getMinuteFromMinutes(&local_14,*(undefined4 *)param_4[1]);
    puVar4 = (undefined4 *)*param_4;
    if (puVar4 == (undefined4 *)0x0) {
    }
    else {
      piVar6 = (int *)*puVar4;
      *puVar4 = local_14;
      local_14 = piVar6;
    }
    if (*local_14 != 0) {
      if (*local_14 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_14 + -1;
        bVar1 = (bool)hasExclusiveAccess(local_14);
      } while (!bVar1);
      *local_14 = iVar5;
      goto LAB_002aae08;
    }
LAB_002aae14:
    QArrayData::deallocate(local_14,2,4);
    break;
  case 3:
    local_14 = *(int **)param_4[1];
    if (1 < *local_14 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_14);
      } while (!bVar1);
      *local_14 = *local_14 + 1;
      DataMemoryBarrier(0xf);
    }
    uVar2 = QmlUtils::isErrorData(&local_14);
    if (*local_14 == 0) {
LAB_002aaec0:
      QArrayData::deallocate(local_14,2,4);
    }
    else if (*local_14 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_14;
        bVar1 = (bool)hasExclusiveAccess(local_14);
      } while (!bVar1);
      *local_14 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_002aaec0;
    }
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar2;
    }
    break;
  case 4:
    uVar2 = QmlUtils::valueValid
                      (*(undefined4 *)param_4[2],*(undefined4 *)param_4[1],*(undefined1 *)param_4[3]
                       ,*(undefined1 *)param_4[4]);
    puVar7 = (undefined1 *)*param_4;
    if (puVar7 == (undefined1 *)0x0) {
      return;
    }
    goto LAB_002aacec;
  case 5:
    uVar2 = QmlUtils::valueValid
                      (*(undefined4 *)param_4[2],*(undefined4 *)param_4[1],*(undefined1 *)param_4[3]
                       ,0);
    puVar7 = (undefined1 *)*param_4;
    goto joined_r0x002aad4c;
  case 6:
    uVar2 = QmlUtils::valueValid
                      (*(undefined4 *)param_4[2],*(undefined4 *)param_4[1],0,0);
    puVar7 = (undefined1 *)*param_4;
joined_r0x002aad4c:
    if (puVar7 != (undefined1 *)0x0) {
LAB_002aacec:
      *puVar7 = uVar2;
      return;
    }
    break;
  case 7:
    local_18 = *(int **)param_4[2];
    uVar3 = *(undefined4 *)param_4[1];
    if (1 < *local_18 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_18);
      } while (!bVar1);
      *local_18 = *local_18 + 1;
      DataMemoryBarrier(0xf);
    }
    local_14 = *(int **)param_4[3];
    if (1 < *local_14 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_14);
      } while (!bVar1);
      *local_14 = *local_14 + 1;
      DataMemoryBarrier(0xf);
    }
    QmlUtils::getAirRange
              (&local_1c,param_1,uVar3,&local_18,&local_14,*(undefined1 *)param_4[4]);
    if (*local_14 == 0) {
LAB_002aaee0:
      QArrayData::deallocate(local_14,2,4);
    }
    else if (*local_14 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_14;
        bVar1 = (bool)hasExclusiveAccess(local_14);
      } while (!bVar1);
      *local_14 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_002aaee0;
    }
    if (*local_18 == 0) {
LAB_002aaf00:
      QArrayData::deallocate(local_18,2,4);
    }
    else if (*local_18 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_18;
        bVar1 = (bool)hasExclusiveAccess(local_18);
      } while (!bVar1);
      *local_18 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_002aaf00;
    }
    puVar4 = (undefined4 *)*param_4;
    if (puVar4 == (undefined4 *)0x0) {
    }
    else {
      piVar6 = (int *)*puVar4;
      *puVar4 = local_1c;
      local_1c = piVar6;
    }
    if (*local_1c != 0) {
      if (*local_1c == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_1c + -1;
        bVar1 = (bool)hasExclusiveAccess(local_1c);
      } while (!bVar1);
      *local_1c = iVar5;
LAB_002aab34:
      DataMemoryBarrier(0xf);
      if (iVar5 != 0) {
        return;
      }
    }
    goto LAB_002aab40;
  case 8:
    local_18 = *(int **)param_4[2];
    uVar3 = *(undefined4 *)param_4[1];
    if (1 < *local_18 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_18);
      } while (!bVar1);
      *local_18 = *local_18 + 1;
      DataMemoryBarrier(0xf);
    }
    local_14 = *(int **)param_4[3];
    if (1 < *local_14 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_14);
      } while (!bVar1);
      *local_14 = *local_14 + 1;
      DataMemoryBarrier(0xf);
    }
    QmlUtils::getAirRange
              (&local_1c,param_1,uVar3,&local_18,&local_14,0);
    if (*local_14 == 0) {
LAB_002aaed0:
      QArrayData::deallocate(local_14,2,4);
    }
    else if (*local_14 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_14;
        bVar1 = (bool)hasExclusiveAccess(local_14);
      } while (!bVar1);
      *local_14 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_002aaed0;
    }
    if (*local_18 == 0) {
LAB_002aaef0:
      QArrayData::deallocate(local_18,2,4);
    }
    else if (*local_18 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_18;
        bVar1 = (bool)hasExclusiveAccess(local_18);
      } while (!bVar1);
      *local_18 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_002aaef0;
    }
    puVar4 = (undefined4 *)*param_4;
    if (puVar4 == (undefined4 *)0x0) {
    }
    else {
      piVar6 = (int *)*puVar4;
      *puVar4 = local_1c;
      local_1c = piVar6;
    }
    if (*local_1c != 0) {
      if (*local_1c == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_1c + -1;
        bVar1 = (bool)hasExclusiveAccess(local_1c);
      } while (!bVar1);
      *local_1c = iVar5;
      goto LAB_002aab34;
    }
LAB_002aab40:
    QArrayData::deallocate(local_1c,2,4);
  }
  return;
}

// 0x002aaf44  QmlUtils::qt_metacast(char const*)
undefined4
QmlUtils::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)((int)&DAT_002ab068 + DAT_002aaf90));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x002aaf94  QmlUtils::qt_metacall(QMetaObject::Call, int, void**)
int QmlUtils::qt_metacall
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = param_4;
  iVar1 = QObject::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 9) {
        QmlUtils::qt_static_metacall
                  (param_1,0,iVar1,param_4,puVar2);
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 < 9) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -9;
  }
  return iVar1;
}

// 0x002ab000  QmlUtils::~QmlUtils()
int * QmlUtils::~QmlUtils(int *param_1)

{
  *param_1 = *(int *)(DAT_002ab02c + 0x2ab010 + DAT_002ab030) + 8;
  QObject::~QObject();
  return param_1;
}

// 0x002ab034  QmlUtils::~QmlUtils()
int * QmlUtils::~QmlUtils(int *param_1)

{
  *param_1 = *(int *)(DAT_002ab068 + 0x2ab044 + DAT_002ab06c) + 8;
  QObject::~QObject();
  operator delete(param_1);
  return param_1;
}
