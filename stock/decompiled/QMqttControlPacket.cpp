// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x000ffd38  QMqttControlPacket::QMqttControlPacket()
void QMqttControlPacket::QMqttControlPacket(undefined1 *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = DAT_000ffd5c;
  iVar2 = DAT_000ffd58 + 0xffd4c;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar2 + iVar1);
  return;
}

// 0x000ffd60  QMqttControlPacket::QMqttControlPacket(unsigned char)
void QMqttControlPacket::QMqttControlPacket(undefined1 *param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = DAT_000ffd80;
  iVar2 = DAT_000ffd7c + 0xffd70;
  *param_1 = param_2;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar2 + iVar1);
  return;
}

// 0x000ffd84  QMqttControlPacket::QMqttControlPacket(unsigned char, QByteArray const&)
void QMqttControlPacket::QMqttControlPacket
               (undefined1 *param_1,undefined1 param_2,undefined4 *param_3)

{
  bool bVar1;
  int *piVar2;

  *param_1 = param_2;
  piVar2 = (int *)*param_3;
  *(int **)(param_1 + 4) = piVar2;
  if (*piVar2 + 1U < 2) {
    return;
  }
  DataMemoryBarrier(0xf);
  do {
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  DataMemoryBarrier(0xf);
  return;
}

// 0x000ffdc0  QMqttControlPacket::clear()
void QMqttControlPacket::clear(undefined1 *param_1)

{
  *param_1 = 0;
  QByteArray::clear(param_1 + 4);
  return;
}

// 0x000ffdcc  QMqttControlPacket::setHeader(unsigned char)
void QMqttControlPacket::setHeader(byte *param_1,byte param_2)

{
  if ((byte)(param_2 - 0x10) < 0xd1) {
    if ((param_2 & 0xf) != 0) {
      param_2 = 0;
    }
  }
  else {
    param_2 = 0;
  }
  *param_1 = param_2;
  return;
}

// 0x000ffdf0  QMqttControlPacket::append(char)
void QMqttControlPacket::append(int param_1)

{
  QByteArray::append(param_1 + 4);
  return;
}

// 0x000ffdf8  QMqttControlPacket::append(unsigned short)
void QMqttControlPacket::append(int param_1,uint param_2)

{
  ushort local_a [3];

  local_a[0] = (ushort)((param_2 & 0xff) << 8) | (ushort)(param_2 >> 8) & 0xff;
  QByteArray::append(param_1 + 4,local_a,2);
  return;
}

// 0x000ffe20  QMqttControlPacket::append(unsigned int)
void QMqttControlPacket::append(int param_1,uint param_2)

{
  uint local_c [2];

  local_c[0] = param_2 << 0x18 | (param_2 >> 8 & 0xff) << 0x10 | (param_2 >> 0x10 & 0xff) << 8 |
               param_2 >> 0x18;
  QByteArray::append(param_1 + 4,local_c,4);
  return;
}

// 0x000ffe48  QMqttControlPacket::append(QByteArray const&)
void QMqttControlPacket::append
               (int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;

  QMqttControlPacket::append(param_1,*(undefined2 *)(*param_2 + 4));
  QByteArray::append(param_1 + 4,param_2,extraout_r2,param_4);
  return;
}

// 0x000ffe70  QMqttControlPacket::appendRaw(QByteArray const&)
void QMqttControlPacket::appendRaw(int param_1)

{
  QByteArray::append(param_1 + 4);
  return;
}

// 0x000ffe78  QMqttControlPacket::appendRawVariableInteger(unsigned int)
void QMqttControlPacket::appendRawVariableInteger(undefined4 param_1,uint param_2)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int *local_38;
  int local_34;
  int *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  local_38 = *(int **)(DAT_00100050 + 0xffe8c + DAT_00100054);
  if ((0xfffffff < param_2) && (iVar4 = lcMqttClient(), *(char *)(iVar4 + 8) != '\0')) {
    iVar4 = lcMqttClient();
    local_1c = *(undefined4 *)(iVar4 + 4);
    local_2c = 2;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    QMessageLogger::debug(&local_34,&local_2c);
    iVar4 = local_34;
    QString::fromUtf8_helper(&local_30,DAT_00100058 + 0xfff94,0x2e);
    QTextStream::operator<<(iVar4,&local_30);
    if (*local_30 == 0) {
LAB_00100000:
      QArrayData::deallocate(local_30,2,4);
      cVar1 = *(char *)(local_34 + 0x14);
    }
    else {
      if (*local_30 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_30;
          bVar2 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar2);
        *local_30 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 + -1 == 0) goto LAB_00100000;
      }
      cVar1 = *(char *)(local_34 + 0x14);
    }
    if (cVar1 != '\0') {
      QTextStream::operator<<(local_34,0x20);
    }
    QDebug::~QDebug(&local_34);
  }
  do {
    uVar3 = param_2 & 0x7f;
    param_2 = param_2 >> 7;
    if (param_2 != 0) {
      uVar3 = uVar3 | 0x80;
    }
    QByteArray::append(&local_38,uVar3);
  } while (param_2 != 0);
  QMqttControlPacket::appendRaw(param_1,&local_38);
  if (*local_38 == 0) {
LAB_000fff18:
    QArrayData::deallocate(local_38,1,4);
    return;
  }
  if (*local_38 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_38;
      bVar2 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar2);
    *local_38 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_000fff18;
  }
  return;
}

// 0x0010005c  QMqttControlPacket::serializePayload() const
undefined4 * QMqttControlPacket::serializePayload(undefined4 *param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int local_3c;
  int *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  *param_1 = *(undefined4 *)(DAT_001001d8 + 0x10006c + DAT_001001dc);
  uVar5 = *(uint *)(*(int *)(param_2 + 4) + 4);
  if ((uVar5 < 0x10000000) || (iVar3 = lcMqttClient(), *(char *)(iVar3 + 8) == '\0'))
  goto LAB_00100090;
  iVar3 = lcMqttClient();
  local_24 = *(undefined4 *)(iVar3 + 4);
  local_34 = 2;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  QMessageLogger::debug(&local_3c,&local_34);
  iVar3 = local_3c;
  QString::fromUtf8_helper(&local_38,DAT_001001e0 + 0x100120,0x2e);
  QTextStream::operator<<(iVar3,&local_38);
  if (*local_38 == 0) {
LAB_0010018c:
    QArrayData::deallocate(local_38,2,4);
    cVar1 = *(char *)(local_3c + 0x14);
  }
  else {
    if (*local_38 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_38;
        bVar2 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar2);
      *local_38 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0010018c;
    }
    cVar1 = *(char *)(local_3c + 0x14);
  }
  if (cVar1 != '\0') {
    QTextStream::operator<<(local_3c,0x20);
  }
  QDebug::~QDebug(&local_3c);
LAB_00100090:
  do {
    uVar4 = uVar5 & 0x7f;
    uVar5 = uVar5 >> 7;
    if (uVar5 != 0) {
      uVar4 = uVar4 | 0x80;
    }
    QByteArray::append(param_1,uVar4);
  } while (uVar5 != 0);
  QByteArray::append(param_1,param_2 + 4);
  return param_1;
}

// 0x001001e4  QMqttControlPacket::serialize() const
undefined4 * QMqttControlPacket::serialize(undefined4 *param_1,undefined1 *param_2)

{
  bool bVar1;
  int iVar2;
  int *local_14;

  *param_1 = *(undefined4 *)(DAT_001002a8 + 0x1001f4 + DAT_001002ac);
  QByteArray::append(param_1,*param_2);
  QMqttControlPacket::serializePayload(&local_14,param_2);
  QByteArray::append(param_1,&local_14);
  if (*local_14 == 0) {
LAB_00100278:
    QArrayData::deallocate(local_14,1,4);
    return param_1;
  }
  if (*local_14 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_14;
      bVar1 = (bool)hasExclusiveAccess(local_14);
    } while (!bVar1);
    *local_14 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_00100278;
  }
  return param_1;
}
