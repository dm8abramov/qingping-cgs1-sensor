// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00143f68  CRC16::CRC16(QObject*)
int * CRC16::CRC16(int *param_1)

{
  int iVar1;

  iVar1 = DAT_00143f98;
  QObject::QObject();
  *param_1 = *(int *)(iVar1 + 0x143f88 + DAT_00143f9c) + 8;
  return param_1;
}

// 0x00143fa0  CRC16::getCRC16(QByteArray)
uint CRC16::getCRC16(int *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar5;
  byte *pbVar4;

  iVar3 = *param_1;
  if (*(int *)(iVar3 + 4) < 1) {
    return 0xffff;
  }
  uVar1 = 0xffff;
  pbVar5 = (byte *)(iVar3 + *(int *)(iVar3 + 0xc));
  do {
    pbVar4 = pbVar5 + 1;
    uVar2 = (int)(uVar1 ^ *pbVar5) >> 1;
    if (((uVar1 ^ *pbVar5) & 1) != 0) {
      uVar2 = uVar2 ^ 0xa001;
    }
    uVar1 = (int)uVar2 >> 1;
    if ((uVar2 & 1) != 0) {
      uVar1 = (int)uVar2 >> 1 ^ 0xa001;
    }
    uVar2 = (int)uVar1 >> 1;
    if ((uVar1 & 1) != 0) {
      uVar2 = (int)uVar1 >> 1 ^ 0xa001;
    }
    uVar1 = (int)uVar2 >> 1;
    if ((uVar2 & 1) != 0) {
      uVar1 = (int)uVar2 >> 1 ^ 0xa001;
    }
    uVar2 = (int)uVar1 >> 1;
    if ((uVar1 & 1) != 0) {
      uVar2 = (int)uVar1 >> 1 ^ 0xa001;
    }
    uVar1 = (int)uVar2 >> 1;
    if ((uVar2 & 1) != 0) {
      uVar1 = (int)uVar2 >> 1 ^ 0xa001;
    }
    uVar2 = (int)uVar1 >> 1;
    if ((uVar1 & 1) != 0) {
      uVar2 = (int)uVar1 >> 1 ^ 0xa001;
    }
    uVar1 = (int)uVar2 >> 1;
    if ((uVar2 & 1) != 0) {
      uVar1 = (int)uVar2 >> 1 ^ 0xa001;
    }
    pbVar5 = pbVar4;
  } while (pbVar4 != (byte *)(iVar3 + *(int *)(iVar3 + 0xc) + *(int *)(iVar3 + 4)));
  return uVar1;
}

// 0x00144080  CRC16::verifyCRC16(QString)
undefined4 CRC16::verifyCRC16(undefined4 param_1)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int *local_60;
  int local_5c;
  int *local_58;
  int local_54;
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

  QString::toLatin1_helper(&local_3c,param_1);
  QByteArray::fromHex(&local_60,&local_3c);
  if (*local_3c == 0) {
LAB_001445f0:
    QArrayData::deallocate(local_3c,1,4);
  }
  else if (*local_3c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_3c;
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_001445f0;
  }
  iVar3 = local_60[1];
  if (iVar3 < 5) {
    uVar7 = 0xffff;
    uVar6 = 0;
LAB_00144100:
    local_2c = DAT_001447f4 + 0x144118;
    local_3c = (int *)0x2;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    QMessageLogger::debug(&local_5c,&local_3c);
    local_44 = (int *)QString::fromAscii_helper(DAT_001447f8 + 0x144144,0xc);
    QByteArray::toHex(&local_58,&local_60);
    pcVar2 = (char *)((int)local_58 + local_58[3]);
    if (pcVar2 == (char *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = 0;
      if (local_58[1] != 0) {
        if (*(char *)((int)local_58 + local_58[3]) == '\0') {
          iVar3 = 0;
        }
        else {
          pcVar4 = pcVar2;
          do {
            pcVar4 = pcVar4 + 1;
            iVar3 = (int)pcVar4 - (int)pcVar2;
            if (pcVar4 == pcVar2 + local_58[1]) break;
          } while (*pcVar4 != '\0');
        }
      }
    }
    local_40 = (int *)QString::fromAscii_helper(pcVar2,iVar3);
    QString::arg(&local_50,&local_44,&local_40,0,0x20);
    QDebug::putString(&local_5c,(int)local_50 + local_50[3],local_50[1]);
    if (*(char *)(local_5c + 0x14) == '\0') {
      iVar3 = *local_50;
      if (iVar3 != 0) goto LAB_001441e0;
LAB_0014458c:
      QArrayData::deallocate(local_50,2,4);
      iVar3 = *local_40;
      if (iVar3 == 0) goto LAB_001445a8;
LAB_00144220:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_40;
          bVar1 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar1);
        *local_40 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001445a8;
      }
      iVar3 = *local_58;
      if (iVar3 != 0) goto LAB_00144260;
LAB_001445c4:
      QArrayData::deallocate(local_58,1,4);
      iVar3 = *local_44;
      if (iVar3 == 0) goto LAB_001445e0;
LAB_001442a0:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_44;
          bVar1 = (bool)hasExclusiveAccess(local_44);
        } while (!bVar1);
        *local_44 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001445e0;
      }
    }
    else {
      QTextStream::operator<<(local_5c,0x20);
      iVar3 = *local_50;
      if (iVar3 == 0) goto LAB_0014458c;
LAB_001441e0:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_50;
          bVar1 = (bool)hasExclusiveAccess(local_50);
        } while (!bVar1);
        *local_50 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_0014458c;
      }
      iVar3 = *local_40;
      if (iVar3 != 0) goto LAB_00144220;
LAB_001445a8:
      QArrayData::deallocate(local_40,2,4);
      iVar3 = *local_58;
      if (iVar3 == 0) goto LAB_001445c4;
LAB_00144260:
      if (iVar3 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_58;
          bVar1 = (bool)hasExclusiveAccess(local_58);
        } while (!bVar1);
        *local_58 = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 == 0) goto LAB_001445c4;
      }
      iVar3 = *local_44;
      if (iVar3 != 0) goto LAB_001442a0;
LAB_001445e0:
      QArrayData::deallocate(local_44,2,4);
    }
    QDebug::~QDebug(&local_5c);
    local_3c = (int *)&DAT_00000002;
    local_2c = DAT_001447fc + 0x1442f4;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    QMessageLogger::debug(&local_54,&local_3c);
    local_50 = (int *)QString::fromAscii_helper(DAT_00144800 + 0x14431c,0x10);
    QString::number(&local_4c,uVar6,0x10);
    QString::arg(&local_48,&local_50,&local_4c,0,0x20);
    QString::number(&local_44,uVar7,0x10);
    QString::arg(&local_40,&local_48,&local_44,0,0x20);
    QDebug::putString(&local_54,(int)local_40 + local_40[3],local_40[1]);
    if (*(char *)(local_54 + 0x14) != '\0') {
      QTextStream::operator<<(local_54,0x20);
    }
    if (*local_40 == 0) {
LAB_00144658:
      QArrayData::deallocate(local_40,2,4);
    }
    else if (*local_40 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00144658;
    }
    if (*local_44 == 0) {
LAB_00144648:
      QArrayData::deallocate(local_44,2,4);
    }
    else if (*local_44 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_44;
        bVar1 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar1);
      *local_44 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00144648;
    }
    if (*local_48 == 0) {
LAB_00144638:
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
      if (iVar3 + -1 == 0) goto LAB_00144638;
    }
    if (*local_4c == 0) {
LAB_00144628:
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
      if (iVar3 + -1 == 0) goto LAB_00144628;
    }
    if (*local_50 == 0) {
LAB_00144618:
      QArrayData::deallocate(local_50,2,4);
    }
    else if (*local_50 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_50;
        bVar1 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar1);
      *local_50 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00144618;
    }
    uVar5 = 0;
    QDebug::~QDebug(&local_54);
  }
  else {
    uVar6 = (uint)CONCAT11(*(undefined1 *)((int)local_60 + local_60[3] + iVar3 + -1),
                           *(undefined1 *)((int)local_60 + local_60[3] + iVar3 + -2));
    QByteArray::remove(&local_60,iVar3 + -2,2);
    local_3c = local_60;
    if (1 < *local_60 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_60);
      } while (!bVar1);
      *local_60 = *local_60 + 1;
      DataMemoryBarrier(0xf);
    }
    uVar7 = CRC16::getCRC16(&local_3c);
    if (*local_3c == 0) {
LAB_00144734:
      QArrayData::deallocate(local_3c,1,4);
    }
    else if (*local_3c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_3c;
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00144734;
    }
    if (uVar6 != uVar7) goto LAB_00144100;
    uVar5 = 1;
  }
  if (*local_60 == 0) {
LAB_00144600:
    QArrayData::deallocate(local_60,1,4);
    return uVar5;
  }
  if (*local_60 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_60;
      bVar1 = (bool)hasExclusiveAccess(local_60);
    } while (!bVar1);
    *local_60 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_00144600;
  }
  return uVar5;
}

// 0x00276f40  CRC16::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void CRC16::qt_static_metacall(void)

{
  return;
}

// 0x00276f44  CRC16::metaObject() const
undefined4 CRC16::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_00276f6c + 0x276f58 + DAT_00276f70);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x00276f74  CRC16::qt_metacast(char const*)
undefined4
CRC16::qt_metacast(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_00276fc0 + 0x276fa8));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x00276fc4  CRC16::qt_metacall(QMetaObject::Call, int, void**)
void CRC16::qt_metacall(void)

{
  (*(code *)PTR__ZN7QObject11qt_metacallEN11QMetaObject4CallEiPPv_003f564c)();
  return;
}

// 0x00276fc8  CRC16::~CRC16()
int * CRC16::~CRC16(int *param_1)

{
  *param_1 = *(int *)(DAT_00276ff4 + 0x276fd8 + DAT_00276ff8) + 8;
  QObject::~QObject();
  return param_1;
}

// 0x00276ffc  CRC16::~CRC16()
int * CRC16::~CRC16(int *param_1)

{
  *param_1 = *(int *)(DAT_00277030 + 0x27700c + DAT_00277034) + 8;
  QObject::~QObject();
  operator delete(param_1);
  return param_1;
}
