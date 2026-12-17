// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00223704  GoogleRunner::reciveMessage()
void GoogleRunner::reciveMessage(int param_1)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  int *piVar7;
  size_t sVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  undefined1 *in_stack_fffffce0;
  int local_2d0;
  undefined1 auStack_2cc [4];
  int *local_2c8;
  int *local_2c4;
  int *local_2c0;
  int *local_2bc;
  int *local_2b8;
  undefined1 auStack_2b4 [4];
  int *local_2b0;
  int *local_2ac;
  int *local_2a8;
  undefined1 auStack_2a4 [4];
  int *local_2a0;
  undefined1 auStack_29c [4];
  undefined1 auStack_298 [4];
  undefined1 auStack_294 [4];
  undefined1 auStack_290 [4];
  int *local_28c;
  int *local_288;
  undefined1 auStack_284 [4];
  undefined1 auStack_280 [4];
  int *local_27c;
  undefined1 auStack_278 [4];
  undefined1 auStack_274 [4];
  int *local_270;
  undefined1 auStack_26c [4];
  int *local_268;
  undefined1 auStack_264 [4];
  undefined1 auStack_260 [4];
  undefined1 auStack_25c [4];
  undefined1 auStack_258 [4];
  int local_254;
  int *local_250;
  int *local_24c;
  undefined1 auStack_248 [8];
  undefined1 auStack_240 [8];
  undefined1 auStack_238 [8];
  undefined1 auStack_230 [8];
  undefined1 auStack_228 [8];
  undefined1 auStack_220 [8];
  undefined1 auStack_218 [8];
  undefined1 auStack_210 [8];
  undefined1 auStack_208 [8];
  undefined1 auStack_200 [8];
  undefined1 auStack_1f8 [8];
  undefined1 auStack_1f0 [8];
  undefined1 auStack_1e8 [8];
  undefined1 auStack_1e0 [8];
  undefined1 auStack_1d8 [8];
  undefined1 auStack_1d0 [8];
  undefined1 auStack_1c8 [8];
  undefined1 auStack_1c0 [8];
  undefined1 auStack_1b8 [8];
  undefined1 auStack_1b0 [8];
  undefined1 auStack_1a8 [8];
  int *local_1a0;
  undefined1 auStack_19c [4];
  undefined1 auStack_198 [16];
  undefined1 auStack_188 [16];
  undefined1 auStack_178 [16];
  undefined1 auStack_168 [8];
  undefined4 local_160;
  undefined4 local_15c;
  undefined1 auStack_158 [16];
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  int *local_68 [4];
  int *local_58 [4];
  int *local_48 [4];
  int *local_38 [5];

  iVar12 = DAT_002246dc + 0x22371c;
  puVar9 = (undefined4 *)(DAT_002246e0 + 0x22372c);
  iVar13 = DAT_002246e4 + 0x223730;
  iVar10 = DAT_002246e8 + 0x223744;
  iVar14 = DAT_002246ec + 0x223748;
  do {
    uVar2 = (undefined2)((uint)in_stack_fffffce0 >> 0x10);
    iVar3 = QUdpSocket::hasPendingDatagrams(*(undefined4 *)(param_1 + 8));
    if (iVar3 == 0) {
      return;
    }
    QUdpSocket::receiveDatagram
              (&local_2d0,*(undefined4 *)(param_1 + 8),0xffffffff,0xffffffff);
    local_68[0] = (int *)*puVar9;
    if (1 < *local_68[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_68[0]);
      } while (!bVar1);
      *local_68[0] = *local_68[0] + 1;
      DataMemoryBarrier(0xf);
    }
    local_58[0] = (int *)QString::fromAscii_helper(iVar10,0xd);
    LOG::LOG(&local_250,local_68);
    local_48[0] = (int *)QString::fromAscii_helper(iVar13,0x10);
    QNetworkDatagram::senderAddress(auStack_2cc,&local_2d0);
    QHostAddress::toString(&local_2c8,auStack_2cc);
    QString::arg(&local_2c4,local_48,&local_2c8,0,CONCAT22(uVar2,0x20));
    uVar4 = QNetworkDatagram::senderPort(&local_2d0);
    uVar17 = VectorShiftRight(CONCAT44(uVar4,uVar4),0x20);
    uVar2 = 0;
    QString::arg
              (&local_2c0,&local_2c4,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,10,0x20);
    QNetworkDatagram::data(&local_2bc,&local_2d0);
    pcVar5 = (char *)((int)local_2bc + local_2bc[3]);
    if (pcVar5 == (char *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = 0;
      if (local_2bc[1] != 0) {
        if (*(char *)((int)local_2bc + local_2bc[3]) == '\0') {
          iVar3 = 0;
        }
        else {
          pcVar11 = pcVar5;
          do {
            pcVar11 = pcVar11 + 1;
            iVar3 = (int)pcVar11 - (int)pcVar5;
            if (pcVar11 == pcVar5 + local_2bc[1]) break;
          } while (*pcVar11 != '\0');
        }
      }
    }
    local_38[0] = (int *)QString::fromAscii_helper(pcVar5,iVar3);
    in_stack_fffffce0 = (undefined1 *)CONCAT22(uVar2,0x20);
    QString::arg(&local_2b8,&local_2c0,local_38,0,in_stack_fffffce0);
    LOG::debug(&local_250,&local_2b8);
    if (*local_2b8 == 0) {
LAB_00223e94:
      QArrayData::deallocate(local_2b8,2,4);
    }
    else if (*local_2b8 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_2b8;
        bVar1 = (bool)hasExclusiveAccess(local_2b8);
      } while (!bVar1);
      *local_2b8 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00223e94;
    }
    if (*local_38[0] == 0) {
LAB_00223e84:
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
      if (iVar3 + -1 == 0) goto LAB_00223e84;
    }
    if (*local_2bc == 0) {
LAB_00223e74:
      QArrayData::deallocate(local_2bc,1,4);
    }
    else if (*local_2bc != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_2bc;
        bVar1 = (bool)hasExclusiveAccess(local_2bc);
      } while (!bVar1);
      *local_2bc = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00223e74;
    }
    if (*local_2c0 == 0) {
LAB_00223e64:
      QArrayData::deallocate(local_2c0,2,4);
    }
    else if (*local_2c0 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_2c0;
        bVar1 = (bool)hasExclusiveAccess(local_2c0);
      } while (!bVar1);
      *local_2c0 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00223e64;
    }
    if (*local_2c4 == 0) {
LAB_00223e54:
      QArrayData::deallocate(local_2c4,2,4);
    }
    else if (*local_2c4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_2c4;
        bVar1 = (bool)hasExclusiveAccess(local_2c4);
      } while (!bVar1);
      *local_2c4 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00223e54;
    }
    if (*local_2c8 == 0) {
LAB_00223e44:
      QArrayData::deallocate(local_2c8,2,4);
    }
    else if (*local_2c8 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_2c8;
        bVar1 = (bool)hasExclusiveAccess(local_2c8);
      } while (!bVar1);
      *local_2c8 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00223e44;
    }
    QHostAddress::~QHostAddress(auStack_2cc);
    if (*local_48[0] == 0) {
LAB_00223e34:
      QArrayData::deallocate(local_48[0],2,4);
    }
    else if (*local_48[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_48[0];
        bVar1 = (bool)hasExclusiveAccess(local_48[0]);
      } while (!bVar1);
      *local_48[0] = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00223e34;
    }
    if (*local_24c == 0) {
LAB_00223e24:
      QArrayData::deallocate(local_24c,2,4);
    }
    else if (*local_24c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_24c;
        bVar1 = (bool)hasExclusiveAccess(local_24c);
      } while (!bVar1);
      *local_24c = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00223e24;
    }
    if (*local_250 == 0) {
LAB_00223e14:
      QArrayData::deallocate(local_250,2,4);
    }
    else if (*local_250 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_250;
        bVar1 = (bool)hasExclusiveAccess(local_250);
      } while (!bVar1);
      *local_250 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00223e14;
    }
    if (*local_58[0] == 0) {
LAB_00223e04:
      QArrayData::deallocate(local_58[0],2,4);
    }
    else if (*local_58[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_58[0];
        bVar1 = (bool)hasExclusiveAccess(local_58[0]);
      } while (!bVar1);
      *local_58[0] = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00223e04;
    }
    if (*local_68[0] == 0) {
LAB_00223df4:
      QArrayData::deallocate(local_68[0],2,4);
    }
    else if (*local_68[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_68[0];
        bVar1 = (bool)hasExclusiveAccess(local_68[0]);
      } while (!bVar1);
      *local_68[0] = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00223df4;
    }
    QNetworkDatagram::data(&local_2b0,&local_2d0);
    QJsonDocument::fromJson(auStack_2b4,&local_2b0,auStack_258)
    ;
    if (*local_2b0 == 0) {
LAB_00223c6c:
      QArrayData::deallocate(local_2b0,1,4);
    }
    else if (*local_2b0 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_2b0;
        bVar1 = (bool)hasExclusiveAccess(local_2b0);
      } while (!bVar1);
      *local_2b0 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00223c6c;
    }
    if ((local_254 == 0) && (iVar3 = QJsonDocument::isObject(auStack_2b4), iVar3 != 0)) {
      QJsonDocument::object(&local_250,auStack_2b4);
      local_2ac = (int *)QString::fromAscii_helper(iVar14,6);
      iVar6 = QJsonObject::contains(&local_250,&local_2ac);
      iVar3 = 0;
      if (iVar6 != 0) {
        local_38[0] = (int *)QString::fromAscii_helper(DAT_002246f4 + 0x223ec4,2);
        iVar3 = QJsonObject::contains(&local_250,local_38);
        if (*local_38[0] == 0) {
LAB_00223f18:
          QArrayData::deallocate(local_38[0],2,4);
        }
        else if (*local_38[0] != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar6 = *local_38[0];
            bVar1 = (bool)hasExclusiveAccess(local_38[0]);
          } while (!bVar1);
          *local_38[0] = iVar6 + -1;
          DataMemoryBarrier(0xf);
          if (iVar6 + -1 == 0) goto LAB_00223f18;
        }
      }
      if (*local_2ac == 0) {
LAB_00223ea4:
        QArrayData::deallocate(local_2ac,2,4);
      }
      else if (*local_2ac != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_2ac;
          bVar1 = (bool)hasExclusiveAccess(local_2ac);
        } while (!bVar1);
        *local_2ac = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_00223ea4;
      }
      if (iVar3 != 0) {
        local_38[0] = (int *)QString::fromAscii_helper(DAT_002246f0 + 0x223d20,6);
        QJsonObject::value(auStack_198,&local_250,local_38);
        QJsonValue::toString(&local_2a8,auStack_198);
        iVar3 = operator==(iVar12,&local_2a8);
        if (*local_2a8 == 0) {
LAB_00224168:
          QArrayData::deallocate(local_2a8,2,4);
        }
        else if (*local_2a8 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar6 = *local_2a8;
            bVar1 = (bool)hasExclusiveAccess(local_2a8);
          } while (!bVar1);
          *local_2a8 = iVar6 + -1;
          DataMemoryBarrier(0xf);
          if (iVar6 + -1 == 0) goto LAB_00224168;
        }
        QJsonValue::~QJsonValue(auStack_198);
        if (*local_38[0] == 0) {
LAB_00223f30:
          QArrayData::deallocate(local_38[0],2,4);
        }
        else if (*local_38[0] != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar6 = *local_38[0];
            bVar1 = (bool)hasExclusiveAccess(local_38[0]);
          } while (!bVar1);
          *local_38[0] = iVar6 + -1;
          DataMemoryBarrier(0xf);
          if (iVar6 + -1 == 0) goto LAB_00223f30;
        }
        if (iVar3 != 0) {
          local_38[0] = (int *)QString::fromAscii_helper(DAT_002246f8 + 0x223f54,2);
          QJsonObject::value(auStack_188,&local_250,local_38);
          uVar4 = QJsonValue::toInt(auStack_188,0);
          QJsonValue::~QJsonValue(auStack_188);
          QString::~QString(local_38);
          QJsonObject::QJsonObject(auStack_198);
          local_38[0] = (int *)QString::fromAscii_helper(DAT_002246fc + 0x223fac,7);
          piVar7 = (int *)BatteryManager::getInstance();
          QJsonValue::QJsonValue(auStack_178,*(undefined4 *)(*piVar7 + 0xc));
          QJsonObject::insert
                    (auStack_248,auStack_198,local_38,auStack_178);
          QJsonValue::~QJsonValue(auStack_178);
          QString::~QString(local_38);
          local_38[0] = (int *)QString::fromAscii_helper(DAT_00224700 + 0x223ffc,0xd);
          piVar7 = (int *)BatteryManager::getInstance();
          iVar6 = *piVar7;
          iVar3 = *(int *)(iVar6 + 0x18);
          uVar2 = 0;
          iVar3 = QString::compare_helper
                            (iVar3 + *(int *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 4),
                             DAT_00224704 + 0x224020,0xffffffff,1);
          if (iVar3 == 0) {
LAB_00224038:
            pcVar5 = (char *)(DAT_00224708 + 0x224044);
          }
          else {
            iVar3 = *(int *)(iVar6 + 0x18);
            uVar2 = 0;
            iVar3 = QString::compare_helper
                              (iVar3 + *(int *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 4),
                               DAT_00224710 + 0x2241b8,0xffffffff,1);
            if (iVar3 == 0) goto LAB_00224038;
            pcVar5 = (char *)(DAT_00224714 + 0x2241d4);
          }
          local_160 = 0;
          local_15c = 3;
          sVar8 = strlen(pcVar5);
          QString::fromUtf8_helper(&local_268,pcVar5,sVar8);
          QJsonValue::stringDataFromQStringHelper(auStack_168,&local_268);
          if (*local_268 == 0) {
LAB_00224188:
            QArrayData::deallocate(local_268,2,4);
          }
          else if (*local_268 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar3 = *local_268;
              bVar1 = (bool)hasExclusiveAccess(local_268);
            } while (!bVar1);
            *local_268 = iVar3 + -1;
            DataMemoryBarrier(0xf);
            if (iVar3 + -1 == 0) goto LAB_00224188;
          }
          QJsonObject::insert
                    (auStack_240,auStack_198,local_38,auStack_168);
          QJsonValue::~QJsonValue(auStack_168);
          if (*local_38[0] == 0) {
LAB_00224178:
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
            if (iVar3 + -1 == 0) goto LAB_00224178;
          }
          local_38[0] = (int *)QString::fromAscii_helper(DAT_0022470c + 0x224128,0x10);
          piVar7 = (int *)GlobalController::getInstance();
          switch(*(undefined4 *)(*piVar7 + 0x28)) {
          case 0x3001:
            local_48[0] = (int *)QString::fromAscii_helper(DAT_00224818 + 0x225648,1);
            break;
          case 0x3002:
            local_48[0] = (int *)QString::fromAscii_helper(DAT_00224814 + 0x225634,1);
            break;
          case 0x3003:
            local_48[0] = (int *)QString::fromAscii_helper(DAT_00224810 + 0x225620,7);
            break;
          case 0x3004:
            local_48[0] = (int *)QString::fromAscii_helper(DAT_0022480c + 0x22560c,5);
            break;
          case 0x3005:
            local_48[0] = (int *)QString::fromAscii_helper(DAT_00224808 + 0x2255f8,3);
            break;
          case 0x3006:
            local_48[0] = (int *)QString::fromAscii_helper(DAT_00224804 + 0x2255e4,3);
            break;
          case 0x3007:
            local_48[0] = (int *)QString::fromAscii_helper(DAT_00224718 + 0x2241ec,1);
            break;
          default:
            local_48[0] = (int *)QString::fromAscii_helper(DAT_00225bd0 + 0x22585c,0);
          }
          QJsonValue::QJsonValue(auStack_158,local_48);
          QJsonObject::insert
                    (auStack_238,auStack_198,local_38,auStack_158);
          QJsonValue::~QJsonValue(auStack_158);
          QString::~QString(local_48);
          if (*local_38[0] == 0) {
LAB_00225768:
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
            if (iVar3 + -1 == 0) goto LAB_00225768;
          }
          local_38[0] = (int *)QString::fromAscii_helper(DAT_0022471c + 0x224278,9);
          piVar7 = (int *)GlobalController::getInstance();
          switch(*(undefined4 *)(*piVar7 + 0x2c)) {
          case 0x3001:
            local_48[0] = (int *)QString::fromAscii_helper(DAT_00224800 + 0x2255d0,1);
            break;
          case 0x3002:
            local_48[0] = (int *)QString::fromAscii_helper(DAT_002247fc + 0x2255bc,1);
            break;
          case 0x3003:
            local_48[0] = (int *)QString::fromAscii_helper(DAT_002247f8 + 0x2255a8,7);
            break;
          case 0x3004:
            local_48[0] = (int *)QString::fromAscii_helper(DAT_002247f4 + 0x225594,5);
            break;
          case 0x3005:
            local_48[0] = (int *)QString::fromAscii_helper(DAT_002247f0 + 0x225580,3);
            break;
          case 0x3006:
            local_48[0] = (int *)QString::fromAscii_helper(DAT_002247ec + 0x22556c,3);
            break;
          case 0x3007:
            local_48[0] = (int *)QString::fromAscii_helper(DAT_00224720 + 0x2242c8,1);
            break;
          default:
            local_48[0] = (int *)QString::fromAscii_helper(DAT_00225bcc + 0x225848,0);
          }
          QJsonValue::QJsonValue(auStack_148,local_48);
          QJsonObject::insert
                    (auStack_230,auStack_198,local_38,auStack_148);
          QJsonValue::~QJsonValue(auStack_148);
          if (*local_48[0] == 0) {
LAB_00225758:
            QArrayData::deallocate(local_48[0],2,4);
          }
          else if (*local_48[0] != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar3 = *local_48[0];
              bVar1 = (bool)hasExclusiveAccess(local_48[0]);
            } while (!bVar1);
            *local_48[0] = iVar3 + -1;
            DataMemoryBarrier(0xf);
            if (iVar3 + -1 == 0) goto LAB_00225758;
          }
          if (*local_38[0] == 0) {
LAB_00225748:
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
            if (iVar3 + -1 == 0) goto LAB_00225748;
          }
          local_38[0] = (int *)QString::fromAscii_helper(DAT_00224724 + 0x224388,4);
          piVar7 = (int *)AirDataController::getInstance();
          uVar16 = SUB84((double)*(float *)(*(int *)(*piVar7 + 0x28) + 0x14),0);
          if (*(int *)(*(int *)(*piVar7 + 0x28) + 0x10) - 4U < 2) {
            QString::number(uVar16,auStack_2a4,0x66,1);
          }
          else {
            QString::number(uVar16,auStack_2a4,0x66,0);
          }
          QJsonValue::QJsonValue(auStack_138,auStack_2a4);
          QJsonObject::insert
                    (auStack_228,auStack_198,local_38,auStack_138);
          QJsonValue::~QJsonValue(auStack_138);
          QString::~QString(auStack_2a4);
          QString::~QString(local_38);
          local_38[0] = (int *)QString::fromAscii_helper(DAT_00224728 + 0x224410,0xb);
          piVar7 = (int *)AirDataController::getInstance();
          uVar16 = SUB84((double)*(float *)(*(int *)(*piVar7 + 0x10) + 0x14),0);
          if (*(int *)(*(int *)(*piVar7 + 0x10) + 0x10) - 4U < 2) {
            QString::number(uVar16,&local_2a0,0x66,1);
          }
          else {
            QString::number(uVar16,&local_2a0,0x66,0);
          }
          QJsonValue::QJsonValue(auStack_128,&local_2a0);
          QJsonObject::insert
                    (auStack_220,auStack_198,local_38,auStack_128);
          QJsonValue::~QJsonValue(auStack_128);
          if (*local_2a0 == 0) {
LAB_002257ac:
            QArrayData::deallocate(local_2a0,2,4);
          }
          else if (*local_2a0 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar3 = *local_2a0;
              bVar1 = (bool)hasExclusiveAccess(local_2a0);
            } while (!bVar1);
            *local_2a0 = iVar3 + -1;
            DataMemoryBarrier(0xf);
            if (iVar3 + -1 == 0) goto LAB_002257ac;
          }
          QString::~QString(local_38);
          local_38[0] = (int *)QString::fromAscii_helper(DAT_0022472c + 0x2244d0,8);
          piVar7 = (int *)AirDataController::getInstance();
          uVar16 = SUB84((double)*(float *)(*(int *)(*piVar7 + 0x18) + 0x14),0);
          if (*(int *)(*(int *)(*piVar7 + 0x18) + 0x10) - 4U < 2) {
            QString::number(uVar16,auStack_29c,0x66,1);
          }
          else {
            QString::number(uVar16,auStack_29c,0x66,0);
          }
          QJsonValue::QJsonValue(auStack_118,auStack_29c);
          QJsonObject::insert
                    (auStack_218,auStack_198,local_38,auStack_118);
          QJsonValue::~QJsonValue(auStack_118);
          QString::~QString(auStack_29c);
          QString::~QString(local_38);
          local_38[0] = (int *)QString::fromAscii_helper(DAT_00224730 + 0x224558,4);
          piVar7 = (int *)AirDataController::getInstance();
          uVar16 = SUB84((double)*(float *)(*(int *)(*piVar7 + 0x20) + 0x14),0);
          if (*(int *)(*(int *)(*piVar7 + 0x20) + 0x10) - 4U < 2) {
            QString::number(uVar16,auStack_298,0x66,1);
          }
          else {
            QString::number(uVar16,auStack_298,0x66,0);
          }
          QJsonValue::QJsonValue(auStack_108,auStack_298);
          QJsonObject::insert
                    (auStack_210,auStack_198,local_38,auStack_108);
          QJsonValue::~QJsonValue(auStack_108);
          QString::~QString(auStack_298);
          QString::~QString(local_38);
          local_38[0] = (int *)QString::fromAscii_helper(DAT_00224734 + 0x2245e0,3);
          piVar7 = (int *)AirDataController::getInstance();
          uVar16 = SUB84((double)*(float *)(*(int *)(*piVar7 + 8) + 0x14),0);
          if (*(int *)(*(int *)(*piVar7 + 8) + 0x10) - 4U < 2) {
            QString::number(uVar16,auStack_294,0x66,1);
          }
          else {
            QString::number(uVar16,auStack_294,0x66,0);
          }
          QJsonValue::QJsonValue(auStack_f8,auStack_294);
          QJsonObject::insert
                    (auStack_208,auStack_198,local_38,auStack_f8);
          QJsonValue::~QJsonValue(auStack_f8);
          QString::~QString(auStack_294);
          if (*local_38[0] == 0) {
LAB_00225778:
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
            if (iVar3 + -1 == 0) goto LAB_00225778;
          }
          local_38[0] = (int *)QString::fromAscii_helper(DAT_00224738 + 0x2246a0,10);
          piVar7 = (int *)AirDataController::getInstance();
          switch(*(undefined4 *)(*(int *)(*piVar7 + 0x28) + 0x38)) {
          case 0x2000:
            local_48[0] = (int *)QString::fromAscii_helper(DAT_002247e8 + 0x225558,4);
            break;
          case 0x2001:
            local_48[0] = (int *)QString::fromAscii_helper(DAT_002247e4 + 0x225544,9);
            break;
          case 0x2002:
            local_48[0] = (int *)QString::fromAscii_helper(DAT_002247e0 + 0x225530,8);
            break;
          case 0x2003:
            local_48[0] = (int *)QString::fromAscii_helper(DAT_002247dc + 0x22551c,7);
            break;
          case 0x2004:
            local_48[0] = (int *)QString::fromAscii_helper(DAT_002247d8 + 0x225508,8);
            break;
          case 0x2005:
            local_48[0] = (int *)QString::fromAscii_helper(DAT_0022473c + 0x22483c,8);
            break;
          default:
            local_48[0] = (int *)QString::fromAscii_helper(DAT_0022481c + 0x2257e4,7);
          }
          QJsonValue::QJsonValue(auStack_e8,local_48);
          QJsonObject::insert
                    (auStack_200,auStack_198,local_38,auStack_e8);
          QJsonValue::~QJsonValue(auStack_e8);
          if (*local_48[0] == 0) {
LAB_0022571c:
            QArrayData::deallocate(local_48[0],2,4);
            iVar3 = *local_38[0];
            if (iVar3 != 0) goto LAB_002248bc;
LAB_00225738:
            QArrayData::deallocate(local_38[0],2,4);
          }
          else {
            if (*local_48[0] != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar3 = *local_48[0];
                bVar1 = (bool)hasExclusiveAccess(local_48[0]);
              } while (!bVar1);
              *local_48[0] = iVar3 + -1;
              DataMemoryBarrier(0xf);
              if (iVar3 + -1 == 0) goto LAB_0022571c;
            }
            iVar3 = *local_38[0];
            if (iVar3 == 0) goto LAB_00225738;
LAB_002248bc:
            if (iVar3 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar3 = *local_38[0];
                bVar1 = (bool)hasExclusiveAccess(local_38[0]);
              } while (!bVar1);
              *local_38[0] = iVar3 + -1;
              DataMemoryBarrier(0xf);
              if (iVar3 + -1 == 0) goto LAB_00225738;
            }
          }
          local_38[0] = (int *)QString::fromAscii_helper(DAT_00224740 + 0x2248fc,0x11);
          piVar7 = (int *)AirDataController::getInstance();
          switch(*(undefined4 *)(*(int *)(*piVar7 + 0x10) + 0x38)) {
          case 0x2000:
            local_48[0] = (int *)QString::fromAscii_helper(DAT_002247d4 + 0x2254f4,4);
            break;
          case 0x2001:
            local_48[0] = (int *)QString::fromAscii_helper(DAT_002247d0 + 0x2254e0,9);
            break;
          case 0x2002:
            local_48[0] = (int *)QString::fromAscii_helper(DAT_002247cc + 0x2254cc,8);
            break;
          case 0x2003:
            local_48[0] = (int *)QString::fromAscii_helper(DAT_002247c8 + 0x2254b8,7);
            break;
          case 0x2004:
            local_48[0] = (int *)QString::fromAscii_helper(DAT_002247c4 + 0x2254a4,8);
            break;
          case 0x2005:
            local_48[0] = (int *)QString::fromAscii_helper(DAT_00224744 + 0x224948,8);
            break;
          default:
            local_48[0] = (int *)QString::fromAscii_helper(DAT_00224820 + 0x2257f8,7);
          }
          QJsonValue::QJsonValue(auStack_d8,local_48);
          QJsonObject::insert
                    (auStack_1f8,auStack_198,local_38,auStack_d8);
          QJsonValue::~QJsonValue(auStack_d8);
          QString::~QString(local_48);
          QString::~QString(local_38);
          local_38[0] = (int *)QString::fromAscii_helper(DAT_00224748 + 0x22499c,0xe);
          piVar7 = (int *)AirDataController::getInstance();
          switch(*(undefined4 *)(*(int *)(*piVar7 + 0x18) + 0x38)) {
          case 0x2000:
            local_48[0] = (int *)QString::fromAscii_helper(DAT_002247c0 + 0x225490,4);
            break;
          case 0x2001:
            local_48[0] = (int *)QString::fromAscii_helper(DAT_002247bc + 0x22547c,9);
            break;
          case 0x2002:
            local_48[0] = (int *)QString::fromAscii_helper(DAT_002247b8 + 0x225468,8);
            break;
          case 0x2003:
            local_48[0] = (int *)QString::fromAscii_helper(DAT_002247b4 + 0x225454,7);
            break;
          case 0x2004:
            local_48[0] = (int *)QString::fromAscii_helper(DAT_002247b0 + 0x225440,8);
            break;
          case 0x2005:
            local_48[0] = (int *)QString::fromAscii_helper(DAT_0022474c + 0x2249e8,8);
            break;
          default:
            local_48[0] = (int *)QString::fromAscii_helper(DAT_00225bc8 + 0x225834,7);
          }
          QJsonValue::QJsonValue(auStack_c8,local_48);
          QJsonObject::insert
                    (auStack_1f0,auStack_198,local_38,auStack_c8);
          QJsonValue::~QJsonValue(auStack_c8);
          QString::~QString(local_48);
          QString::~QString(local_38);
          local_38[0] = (int *)QString::fromAscii_helper(DAT_00224750 + 0x224a3c,10);
          piVar7 = (int *)AirDataController::getInstance();
          switch(*(undefined4 *)(*(int *)(*piVar7 + 0x20) + 0x38)) {
          case 0x2000:
            local_48[0] = (int *)QString::fromAscii_helper(DAT_002247ac + 0x22542c,4);
            break;
          case 0x2001:
            local_48[0] = (int *)QString::fromAscii_helper(DAT_002247a8 + 0x225418,9);
            break;
          case 0x2002:
            local_48[0] = (int *)QString::fromAscii_helper(DAT_002247a4 + 0x225404,8);
            break;
          case 0x2003:
            local_48[0] = (int *)QString::fromAscii_helper(DAT_002247a0 + 0x2253f0,7);
            break;
          case 0x2004:
            local_48[0] = (int *)QString::fromAscii_helper(DAT_0022479c + 0x2253dc,8);
            break;
          case 0x2005:
            local_48[0] = (int *)QString::fromAscii_helper(DAT_00224754 + 0x224a88,8);
            break;
          default:
            local_48[0] = (int *)QString::fromAscii_helper(DAT_00224828 + 0x225820,7);
          }
          QJsonValue::QJsonValue(auStack_b8,local_48);
          QJsonObject::insert
                    (auStack_1e8,auStack_198,local_38,auStack_b8);
          QJsonValue::~QJsonValue(auStack_b8);
          if (*local_48[0] == 0) {
LAB_002256cc:
            QArrayData::deallocate(local_48[0],2,4);
          }
          else if (*local_48[0] != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar3 = *local_48[0];
              bVar1 = (bool)hasExclusiveAccess(local_48[0]);
            } while (!bVar1);
            *local_48[0] = iVar3 + -1;
            DataMemoryBarrier(0xf);
            if (iVar3 + -1 == 0) goto LAB_002256cc;
          }
          QString::~QString(local_38);
          local_38[0] = (int *)QString::fromAscii_helper(DAT_00224758 + 0x224b10,9);
          piVar7 = (int *)AirDataController::getInstance();
          switch(*(undefined4 *)(*(int *)(*piVar7 + 8) + 0x38)) {
          case 0x2000:
            local_48[0] = (int *)QString::fromAscii_helper(DAT_00224798 + 0x2253c8,4);
            break;
          case 0x2001:
            local_48[0] = (int *)QString::fromAscii_helper(DAT_00224794 + 0x2253b4,9);
            break;
          case 0x2002:
            local_48[0] = (int *)QString::fromAscii_helper(DAT_00224790 + 0x2253a0,8);
            break;
          case 0x2003:
            local_48[0] = (int *)QString::fromAscii_helper(DAT_0022478c + 0x22538c,7);
            break;
          case 0x2004:
            local_48[0] = (int *)QString::fromAscii_helper(DAT_00224788 + 0x225378,8);
            break;
          case 0x2005:
            local_48[0] = (int *)QString::fromAscii_helper(DAT_0022475c + 0x224b5c,8);
            break;
          default:
            local_48[0] = (int *)QString::fromAscii_helper(DAT_00224824 + 0x22580c,7);
          }
          QJsonValue::QJsonValue(auStack_a8,local_48);
          QJsonObject::insert
                    (auStack_1e0,auStack_198,local_38,auStack_a8);
          QJsonValue::~QJsonValue(auStack_a8);
          if (*local_48[0] == 0) {
LAB_0022567c:
            QArrayData::deallocate(local_48[0],2,4);
          }
          else if (*local_48[0] != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar3 = *local_48[0];
              bVar1 = (bool)hasExclusiveAccess(local_48[0]);
            } while (!bVar1);
            *local_48[0] = iVar3 + -1;
            DataMemoryBarrier(0xf);
            if (iVar3 + -1 == 0) goto LAB_0022567c;
          }
          QString::~QString(local_38);
          local_38[0] = (int *)QString::fromAscii_helper(DAT_00224760 + 0x224be4,0xe);
          piVar7 = (int *)AirDataController::getInstance();
          iVar15 = *(int *)(*piVar7 + 0x28);
          QDateTime::currentDateTime(auStack_264);
          iVar3 = QDateTime::toTime_t(auStack_264);
          iVar6 = *(int *)(iVar15 + 0x40);
          iVar15 = *(int *)(iVar15 + 0x3c);
          QDateTime::~QDateTime(auStack_264);
          QJsonValue::QJsonValue(auStack_98,iVar3 + (iVar6 - iVar15));
          QJsonObject::insert
                    (auStack_1d8,auStack_198,local_38,auStack_98);
          QJsonValue::~QJsonValue(auStack_98);
          QString::~QString(local_38);
          local_38[0] = (int *)QString::fromAscii_helper(DAT_00224764 + 0x224c64,0xe);
          piVar7 = (int *)AirDataController::getInstance();
          iVar15 = *(int *)(*piVar7 + 0x20);
          QDateTime::currentDateTime(auStack_260);
          iVar3 = QDateTime::toTime_t(auStack_260);
          iVar6 = *(int *)(iVar15 + 0x40);
          iVar15 = *(int *)(iVar15 + 0x3c);
          QDateTime::~QDateTime(auStack_260);
          QJsonValue::QJsonValue(auStack_88,iVar3 + (iVar6 - iVar15));
          QJsonObject::insert
                    (auStack_1d0,auStack_198,local_38,auStack_88);
          QJsonValue::~QJsonValue(auStack_88);
          QString::~QString(local_38);
          local_38[0] = (int *)QString::fromAscii_helper(DAT_00224768 + 0x224ce4,0xd);
          piVar7 = (int *)AirDataController::getInstance();
          QJsonValue::QJsonValue(auStack_78,*(undefined4 *)(*(int *)(*piVar7 + 0x20) + 0x3c));
          QJsonObject::insert
                    (auStack_1c8,auStack_198,local_38,auStack_78);
          QJsonValue::~QJsonValue(auStack_78);
          QString::~QString(local_38);
          local_38[0] = (int *)QString::fromAscii_helper(DAT_0022476c + 0x224d38,0xd);
          piVar7 = (int *)AirDataController::getInstance();
          iVar15 = *(int *)(*piVar7 + 8);
          QDateTime::currentDateTime(auStack_25c);
          iVar3 = QDateTime::toTime_t(auStack_25c);
          iVar6 = *(int *)(iVar15 + 0x40);
          iVar15 = *(int *)(iVar15 + 0x3c);
          QDateTime::~QDateTime(auStack_25c);
          QJsonValue::QJsonValue(local_68,iVar3 + (iVar6 - iVar15));
          QJsonObject::insert
                    (auStack_1c0,auStack_198,local_38,local_68);
          QJsonValue::~QJsonValue(local_68);
          if (*local_38[0] == 0) {
LAB_0022566c:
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
            if (iVar3 + -1 == 0) goto LAB_0022566c;
          }
          local_38[0] = (int *)QString::fromAscii_helper(DAT_00224770 + 0x224df0,0xc);
          piVar7 = (int *)AirDataController::getInstance();
          QJsonValue::QJsonValue(local_58,*(undefined4 *)(*(int *)(*piVar7 + 8) + 0x3c));
          QJsonObject::insert
                    (auStack_1b8,auStack_198,local_38,local_58);
          QJsonValue::~QJsonValue(local_58);
          if (*local_38[0] == 0) {
LAB_0022565c:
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
            if (iVar3 + -1 == 0) goto LAB_0022565c;
          }
          QJsonObject::QJsonObject(auStack_188);
          local_38[0] = (int *)QString::fromAscii_helper(DAT_00224774 + 0x224e88,2);
          QJsonValue::QJsonValue(local_48,uVar4);
          QJsonObject::insert
                    (auStack_1b0,auStack_188,local_38,local_48);
          QJsonValue::~QJsonValue(local_48);
          QString::~QString(local_38);
          local_48[0] = (int *)QString::fromAscii_helper(DAT_00224778 + 0x224ed0,6);
          QJsonValue::QJsonValue(local_38,auStack_198);
          QJsonObject::insert
                    (auStack_1a8,auStack_188,local_48,local_38);
          QJsonValue::~QJsonValue(local_38);
          QString::~QString(local_48);
          local_68[0] = *(int **)(DAT_0022477c + 0x224f10);
          if (1 < *local_68[0] + 1U) {
            DataMemoryBarrier(0xf);
            do {
              bVar1 = (bool)hasExclusiveAccess(local_68[0]);
            } while (!bVar1);
            *local_68[0] = *local_68[0] + 1;
            DataMemoryBarrier(0xf);
          }
          local_58[0] = (int *)QString::fromAscii_helper(DAT_00224780 + 0x224f4c,0xd);
          LOG::LOG(&local_1a0,local_68,local_58);
          local_48[0] = (int *)QString::fromAscii_helper(DAT_00224784 + 0x224f78,0xe);
          QNetworkDatagram::senderAddress(auStack_290,&local_2d0);
          QHostAddress::toString(&local_28c,auStack_290);
          QString::arg(&local_288,local_48,&local_28c,0,CONCAT22(uVar2,0x20));
          uVar4 = QNetworkDatagram::senderPort(&local_2d0);
          uVar17 = VectorShiftRight(CONCAT44(uVar4,uVar4),0x20);
          uVar2 = 0;
          QString::arg
                    (auStack_284,&local_288,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,10,0x20);
          QJsonDocument::QJsonDocument(auStack_280,auStack_188);
          QJsonDocument::toJson(&local_27c,auStack_280,1);
          pcVar5 = (char *)((int)local_27c + local_27c[3]);
          if (pcVar5 == (char *)0x0) {
            iVar3 = 0;
          }
          else {
            iVar3 = 0;
            if (local_27c[1] != 0) {
              if (*(char *)((int)local_27c + local_27c[3]) == '\0') {
                iVar3 = 0;
              }
              else {
                pcVar11 = pcVar5;
                do {
                  pcVar11 = pcVar11 + 1;
                  iVar3 = (int)pcVar11 - (int)pcVar5;
                  if (pcVar11 == pcVar5 + local_27c[1]) break;
                } while (*pcVar11 != '\0');
              }
            }
          }
          local_38[0] = (int *)QString::fromAscii_helper(pcVar5,iVar3);
          QString::arg(auStack_278,auStack_284,local_38,0,CONCAT22(uVar2,0x20));
          LOG::debug(&local_1a0,auStack_278);
          QString::~QString(auStack_278);
          QString::~QString(local_38);
          if (*local_27c == 0) {
LAB_002256ac:
            QArrayData::deallocate(local_27c,1,4);
          }
          else if (*local_27c != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar3 = *local_27c;
              bVar1 = (bool)hasExclusiveAccess(local_27c);
            } while (!bVar1);
            *local_27c = iVar3 + -1;
            DataMemoryBarrier(0xf);
            if (iVar3 + -1 == 0) goto LAB_002256ac;
          }
          QJsonDocument::~QJsonDocument(auStack_280);
          QString::~QString(auStack_284);
          if (*local_288 == 0) {
LAB_0022569c:
            QArrayData::deallocate(local_288,2,4);
          }
          else if (*local_288 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar3 = *local_288;
              bVar1 = (bool)hasExclusiveAccess(local_288);
            } while (!bVar1);
            *local_288 = iVar3 + -1;
            DataMemoryBarrier(0xf);
            if (iVar3 + -1 == 0) goto LAB_0022569c;
          }
          if (*local_28c == 0) {
LAB_0022568c:
            QArrayData::deallocate(local_28c,2,4);
          }
          else if (*local_28c != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar3 = *local_28c;
              bVar1 = (bool)hasExclusiveAccess(local_28c);
            } while (!bVar1);
            *local_28c = iVar3 + -1;
            DataMemoryBarrier(0xf);
            if (iVar3 + -1 == 0) goto LAB_0022568c;
          }
          QHostAddress::~QHostAddress(auStack_290);
          if (*local_48[0] == 0) {
LAB_0022570c:
            QArrayData::deallocate(local_48[0],2,4);
          }
          else if (*local_48[0] != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar3 = *local_48[0];
              bVar1 = (bool)hasExclusiveAccess(local_48[0]);
            } while (!bVar1);
            *local_48[0] = iVar3 + -1;
            DataMemoryBarrier(0xf);
            if (iVar3 + -1 == 0) goto LAB_0022570c;
          }
          QString::~QString(auStack_19c);
          if (*local_1a0 == 0) {
LAB_002256fc:
            QArrayData::deallocate(local_1a0,2,4);
          }
          else if (*local_1a0 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar3 = *local_1a0;
              bVar1 = (bool)hasExclusiveAccess(local_1a0);
            } while (!bVar1);
            *local_1a0 = iVar3 + -1;
            DataMemoryBarrier(0xf);
            if (iVar3 + -1 == 0) goto LAB_002256fc;
          }
          if (*local_58[0] == 0) {
LAB_002256ec:
            QArrayData::deallocate(local_58[0],2,4);
          }
          else if (*local_58[0] != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar3 = *local_58[0];
              bVar1 = (bool)hasExclusiveAccess(local_58[0]);
            } while (!bVar1);
            *local_58[0] = iVar3 + -1;
            DataMemoryBarrier(0xf);
            if (iVar3 + -1 == 0) goto LAB_002256ec;
          }
          if (*local_68[0] == 0) {
LAB_002256dc:
            QArrayData::deallocate(local_68[0],2,4);
          }
          else if (*local_68[0] != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar3 = *local_68[0];
              bVar1 = (bool)hasExclusiveAccess(local_68[0]);
            } while (!bVar1);
            *local_68[0] = iVar3 + -1;
            DataMemoryBarrier(0xf);
            if (iVar3 + -1 == 0) goto LAB_002256dc;
          }
          uVar4 = *(undefined4 *)(param_1 + 8);
          QJsonDocument::QJsonDocument(auStack_274,auStack_188);
          QJsonDocument::toJson(&local_270,auStack_274,1);
          QNetworkDatagram::senderAddress(auStack_26c,&local_2d0);
          uVar2 = QNetworkDatagram::senderPort(&local_2d0);
          in_stack_fffffce0 = auStack_26c;
          QUdpSocket::writeDatagram
                    (uVar4,(int)local_270 + local_270[3],local_270[1],local_270[1] >> 0x1f,
                     auStack_26c,uVar2);
          QHostAddress::~QHostAddress(auStack_26c);
          if (*local_270 == 0) {
LAB_002256bc:
            QArrayData::deallocate(local_270,1,4);
          }
          else if (*local_270 != -1) {
            DataMemoryBarrier(0xf);
            do {
              iVar3 = *local_270;
              bVar1 = (bool)hasExclusiveAccess(local_270);
            } while (!bVar1);
            *local_270 = iVar3 + -1;
            DataMemoryBarrier(0xf);
            if (iVar3 + -1 == 0) goto LAB_002256bc;
          }
          QJsonDocument::~QJsonDocument(auStack_274);
          QJsonObject::~QJsonObject(auStack_188);
          QJsonObject::~QJsonObject(auStack_198);
        }
      }
      QJsonObject::~QJsonObject(&local_250);
    }
    QJsonDocument::~QJsonDocument(auStack_2b4);
    if (local_2d0 != 0) {
      QNetworkDatagram::destroy();
    }
  } while( true );
}

// 0x00225bd4  GoogleRunner::run()
void GoogleRunner::run(int param_1)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 in_stack_ffffff70;
  undefined2 uVar9;
  undefined4 in_stack_ffffff78;
  undefined2 uVar10;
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
  undefined4 local_34;
  int *local_30;
  undefined4 local_2c;

  iVar8 = DAT_002264dc;
  uVar10 = (undefined2)((uint)in_stack_ffffff78 >> 0x10);
  uVar9 = (undefined2)((uint)in_stack_ffffff70 >> 0x10);
  piVar2 = (int *)GlobalController::getInstance();
  iVar8 = iVar8 + 0x225bf4;
  local_3c = *(int **)(*piVar2 + 0x14);
  if (1 < *local_3c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = *local_3c + 1;
    DataMemoryBarrier(0xf);
  }
  local_38 = (int *)QString::fromAscii_helper(DAT_002264e0 + 0x225c34,1);
  local_30 = (int *)QString::fromAscii_helper(DAT_002264e4 + 0x225c48,0);
  puVar3 = (undefined4 *)
           QString::replace(&local_3c,&local_38,&local_30,1);
  local_5c = (int *)*puVar3;
  if (1 < *local_5c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_5c);
    } while (!bVar1);
    *local_5c = *local_5c + 1;
    DataMemoryBarrier(0xf);
  }
  if (*local_30 == 0) {
LAB_00226344:
    QArrayData::deallocate(local_30,2,4);
  }
  else if (*local_30 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_30;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_00226344;
  }
  if (*local_38 == 0) {
LAB_00226334:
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
    if (iVar5 + -1 == 0) goto LAB_00226334;
  }
  if (*local_3c == 0) {
LAB_00226324:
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
    if (iVar5 + -1 == 0) goto LAB_00226324;
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_002264e8 + 0x225d74,6);
  QString::arg(&local_58,&local_30,&local_5c,0,CONCAT22(uVar9,0x20));
  if (*local_30 == 0) {
LAB_00226354:
    QArrayData::deallocate(local_30,2,4);
  }
  else if (*local_30 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_30;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_00226354;
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_002264ec + 0x225df0,7);
  uVar4 = CONCAT22(uVar10,0x20);
  uVar9 = 0;
  QString::arg(&local_54,&local_30,0x1ad4,0,0,10,uVar4);
  uVar10 = (undefined2)((uint)uVar4 >> 0x10);
  if (*local_30 == 0) {
LAB_00226364:
    QArrayData::deallocate(local_30,2,4);
  }
  else if (*local_30 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_30;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_00226364;
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_002264f0 + 0x225e74,0x3c);
  QString::arg(&local_50,&local_30,&local_5c,0,CONCAT22(uVar9,0x20));
  uVar9 = 0;
  QString::arg(&local_4c,&local_50,0x1ad4,0,0,10,CONCAT22(uVar10,0x20));
  QString::arg(&local_48,&local_4c,&local_58,0,CONCAT22(uVar9,0x20));
  QString::arg(&local_44,&local_48,&local_54,0,0x20);
  if (local_44 == *(int **)(iVar8 + DAT_002264f4)) {
    iVar5 = 0;
  }
  else {
    iVar5 = (int)local_44 + local_44[3];
  }
  QString::toLocal8Bit_helper(&local_40,iVar5,local_44[1]);
  system((char *)((int)local_40 + local_40[3]));
  if (*local_40 == 0) {
LAB_002263f4:
    QArrayData::deallocate(local_40,1,4);
  }
  else if (*local_40 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_40;
      bVar1 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar1);
    *local_40 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_002263f4;
  }
  if (*local_44 == 0) {
LAB_00226374:
    QArrayData::deallocate(local_44,2,4);
    iVar5 = *local_48;
    if (iVar5 != 0) goto LAB_00225fd8;
LAB_00226390:
    QArrayData::deallocate(local_48,2,4);
    iVar5 = *local_4c;
    if (iVar5 == 0) goto LAB_002263ac;
LAB_00226018:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_4c;
        bVar1 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar1);
      *local_4c = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_002263ac;
    }
    iVar5 = *local_50;
    if (iVar5 != 0) goto LAB_00226058;
LAB_002263c8:
    QArrayData::deallocate(local_50,2,4);
    iVar5 = *local_30;
    if (iVar5 == 0) goto LAB_002263e4;
LAB_00226098:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_002263e4;
    }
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
      if (iVar5 + -1 == 0) goto LAB_00226374;
    }
    iVar5 = *local_48;
    if (iVar5 == 0) goto LAB_00226390;
LAB_00225fd8:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_48;
        bVar1 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar1);
      *local_48 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_00226390;
    }
    iVar5 = *local_4c;
    if (iVar5 != 0) goto LAB_00226018;
LAB_002263ac:
    QArrayData::deallocate(local_4c,2,4);
    iVar5 = *local_50;
    if (iVar5 == 0) goto LAB_002263c8;
LAB_00226058:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_50;
        bVar1 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar1);
      *local_50 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_002263c8;
    }
    iVar5 = *local_30;
    if (iVar5 != 0) goto LAB_00226098;
LAB_002263e4:
    QArrayData::deallocate(local_30,2,4);
  }
  uVar4 = operator new(8);
  QUdpSocket::QUdpSocket(uVar4,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_002264f8;
  puVar3[3] = uVar4;
  puVar3[2] = *(undefined4 *)(iVar8 + iVar5);
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,uVar4,1);
  piVar2 = *(int **)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 8) = uVar4;
  *(undefined4 **)(param_1 + 0xc) = puVar3;
  if (piVar2 != (int *)0x0) {
    piVar6 = piVar2 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      (*(code *)piVar2[2])(piVar2);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      operator delete(piVar2);
    }
    uVar4 = *(undefined4 *)(param_1 + 8);
  }
  local_38 = *(int **)(iVar8 + DAT_002264fc);
  local_34 = 0;
  local_30 = *(int **)(iVar8 + DAT_00226500);
  local_2c = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_00226504;
  *puVar3 = 1;
  uVar7 = *(undefined4 *)(iVar8 + iVar5);
  puVar3[3] = local_2c;
  iVar5 = DAT_00226508;
  puVar3[1] = uVar7;
  puVar3[2] = local_30;
  QObject::connectImpl
            (&local_3c,uVar4,&local_38,param_1,&local_30,puVar3,0,0,*(undefined4 *)(iVar8 + iVar5));
  QMetaObject::Connection::~Connection(&local_3c);
  QAbstractSocket::bind(*(undefined4 *)(param_1 + 8),0x1ad4,1);
  QThread::exec(param_1);
  if (*local_54 == 0) {
LAB_00226314:
    QArrayData::deallocate(local_54,2,4);
  }
  else if (*local_54 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_54;
      bVar1 = (bool)hasExclusiveAccess(local_54);
    } while (!bVar1);
    *local_54 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_00226314;
  }
  if (*local_58 == 0) {
LAB_002262e4:
    QArrayData::deallocate(local_58,2,4);
    iVar8 = *local_5c;
  }
  else {
    if (*local_58 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *local_58;
        bVar1 = (bool)hasExclusiveAccess(local_58);
      } while (!bVar1);
      *local_58 = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) goto LAB_002262e4;
    }
    iVar8 = *local_5c;
  }
  if (iVar8 == 0) {
LAB_00226300:
    QArrayData::deallocate(local_5c,2,4);
    return;
  }
  if (iVar8 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_5c;
      bVar1 = (bool)hasExclusiveAccess(local_5c);
    } while (!bVar1);
    *local_5c = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_00226300;
  }
  return;
}

// 0x0022650c  GoogleRunner::onWiFiConnectedUpdated(bool)
void GoogleRunner::onWiFiConnectedUpdated(void)

{
  return;
}

// 0x00226510  GoogleRunner::GoogleRunner(QObject*)
int * GoogleRunner::GoogleRunner(int *param_1)

{
  char *__command;
  int iVar1;

  iVar1 = DAT_00226578;
  QThread::QThread();
  iVar1 = *(int *)(iVar1 + 0x226530 + DAT_0022657c);
  __command = (char *)(DAT_00226580 + 0x226540);
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = iVar1 + 8;
  system(__command);
  QObject::moveToThread(param_1,param_1);
  return param_1;
}

// 0x00226584  GoogleRunner::getInstance()
int * GoogleRunner::getInstance(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 in_r3;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;

  iVar7 = DAT_0022667c + 0x226598;
  piVar6 = *(int **)(iVar7 + DAT_00226680);
  if (*piVar6 == 0) {
    iVar3 = operator new(0x10);
    GoogleRunner::GoogleRunner(iVar3,0);
    puVar4 = (undefined4 *)operator new(0x10);
    iVar2 = DAT_00226684;
    puVar4[3] = iVar3;
    puVar4[2] = *(undefined4 *)(iVar7 + iVar2);
    puVar4[1] = 1;
    *puVar4 = 1;
    QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar4,iVar3,1,1,in_r3)
    ;
    piVar8 = (int *)piVar6[1];
    *piVar6 = iVar3;
    piVar6[1] = (int)puVar4;
    if (piVar8 != (int *)0x0) {
      piVar5 = piVar8 + 1;
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) {
        (*(code *)piVar8[2])(piVar8);
      }
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *piVar8;
        bVar1 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar1);
      *piVar8 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) {
        operator delete(piVar8);
      }
    }
  }
  return piVar6;
}

// 0x002a13e8  GoogleRunner::metaObject() const
undefined4 GoogleRunner::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_002a1410 + 0x2a13fc + DAT_002a1414);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x002a1418  GoogleRunner::googleConnectedUpdated(bool)
void GoogleRunner::googleConnectedUpdated(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_11;
  undefined4 local_10;
  undefined1 *local_c;

  local_c = &local_11;
  local_10 = 0;
  local_11 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002a145c + 0x2a1430 + DAT_002a1460),0,&local_10);
  return;
}

// 0x002a1464  GoogleRunner::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void GoogleRunner::qt_static_metacall
               (undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  if (param_2 != 0) {
    if (param_2 != 10) {
      return;
    }
    if (*(int *)param_4[1] != *(int *)(DAT_002a14dc + 0x2a1474 + DAT_002a14e0)) {
      return;
    }
    if (((int *)param_4[1])[1] == 0) {
      *(undefined4 *)*param_4 = 0;
    }
    return;
  }
  if (param_3 == 1) {
    GoogleRunner::onWiFiConnectedUpdated(param_1,*(undefined1 *)param_4[1]);
    return;
  }
  if (param_3 == 2) {
    GoogleRunner::reciveMessage();
    return;
  }
  if (param_3 == 0) {
    GoogleRunner::googleConnectedUpdated(param_1,*(undefined1 *)param_4[1]);
    return;
  }
  return;
}

// 0x002a14e4  GoogleRunner::qt_metacast(char const*)
undefined4
GoogleRunner::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_002a1530 + 0x2a1568));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QThread11qt_metacastEPKc_003f50bc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x002a1534  GoogleRunner::qt_metacall(QMetaObject::Call, int, void**)
int GoogleRunner::qt_metacall
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;

  iVar1 = QThread::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 3) {
        if (iVar1 == 1) {
          GoogleRunner::onWiFiConnectedUpdated(param_1,*(undefined1 *)param_4[1]);
        }
        else if (iVar1 == 2) {
          GoogleRunner::reciveMessage(param_1);
        }
        else {
          GoogleRunner::googleConnectedUpdated(param_1,*(undefined1 *)param_4[1]);
        }
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 < 3) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -3;
  }
  return iVar1;
}

// 0x002a15cc  GoogleRunner::~GoogleRunner()
int * GoogleRunner::~GoogleRunner(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)param_1[3];
  *param_1 = *(int *)(DAT_002a1674 + 0x2a15e4 + DAT_002a1678) + 8;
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
  QThread::~QThread(param_1);
  operator delete(param_1);
  return param_1;
}

// 0x002a167c  GoogleRunner::~GoogleRunner()
int * GoogleRunner::~GoogleRunner(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)param_1[3];
  *param_1 = *(int *)(DAT_002a171c + 0x2a1694 + DAT_002a1720) + 8;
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
  QThread::~QThread(param_1);
  return param_1;
}
