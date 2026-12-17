// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x0017cd48  HaierService::log_fun(char const*, ...)
undefined4
HaierService::log_fun
          (char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char acStack_400 [1000];
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  memset(acStack_400,0,1000);
  vsprintf(acStack_400,param_1,&uStack_c);
  return 0;
}

// 0x0017cd90  HaierService::ugw_dev_read_cb(char const*, int, char const*, ugw_dev_comm_param_t*)
undefined4
HaierService::ugw_dev_read_cb
          (char *param_1,int param_2,char *param_3)

{
  bool bVar1;
  size_t sVar2;
  int iVar3;
  undefined4 in_stack_ffffff98;
  undefined2 uVar4;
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

  uVar4 = (undefined2)((uint)in_stack_ffffff98 >> 0x10);
  local_50 = *(int **)(DAT_0017d30c + 0x17cda4);
  if (1 < *local_50 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_50);
    } while (!bVar1);
    *local_50 = *local_50 + 1;
    DataMemoryBarrier(0xf);
  }
  local_4c = (int *)QString::fromAscii_helper(DAT_0017d310 + 0x17cdf0,0xf);
  LOG::LOG(&local_30,&local_50,&local_4c);
  local_48 = (int *)QString::fromAscii_helper(DAT_0017d314 + 0x17ce24,0x28);
  if (param_1 == (char *)0x0) {
    sVar2 = 0xffffffff;
  }
  else {
    sVar2 = strlen(param_1);
  }
  local_44 = (int *)QString::fromAscii_helper(param_1,sVar2);
  QString::arg(&local_40,&local_48,&local_44,0,CONCAT22(uVar4,0x20));
  uVar4 = 0;
  QString::arg(&local_3c,&local_40,param_2,param_2 >> 0x1f,0,10,0x20);
  if (param_3 == (char *)0x0) {
    sVar2 = 0xffffffff;
  }
  else {
    sVar2 = strlen(param_3);
  }
  local_38 = (int *)QString::fromAscii_helper(param_3,sVar2);
  QString::arg(&local_34,&local_3c,&local_38,0,CONCAT22(uVar4,0x20));
  LOG::debug(&local_30,&local_34);
  if (*local_34 == 0) {
LAB_0017d270:
    QArrayData::deallocate(local_34,2,4);
  }
  else if (*local_34 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_34;
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_0017d270;
  }
  if (*local_38 == 0) {
LAB_0017d178:
    QArrayData::deallocate(local_38,2,4);
    iVar3 = *local_3c;
    if (iVar3 != 0) goto LAB_0017cf7c;
LAB_0017d194:
    QArrayData::deallocate(local_3c,2,4);
    iVar3 = *local_40;
    if (iVar3 == 0) goto LAB_0017d1b0;
LAB_0017cfbc:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0017d1b0;
    }
    iVar3 = *local_44;
    if (iVar3 != 0) goto LAB_0017cffc;
LAB_0017d1cc:
    QArrayData::deallocate(local_44,2,4);
    iVar3 = *local_48;
    if (iVar3 == 0) goto LAB_0017d1e8;
LAB_0017d03c:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_48;
        bVar1 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar1);
      *local_48 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0017d1e8;
    }
    iVar3 = *local_2c;
    if (iVar3 != 0) goto LAB_0017d07c;
LAB_0017d204:
    QArrayData::deallocate(local_2c,2,4);
    iVar3 = *local_30;
    if (iVar3 == 0) goto LAB_0017d220;
LAB_0017d0bc:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0017d220;
    }
    iVar3 = *local_4c;
    if (iVar3 != 0) goto LAB_0017d0fc;
LAB_0017d23c:
    QArrayData::deallocate(local_4c,2,4);
    iVar3 = *local_50;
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
      if (iVar3 + -1 == 0) goto LAB_0017d178;
    }
    iVar3 = *local_3c;
    if (iVar3 == 0) goto LAB_0017d194;
LAB_0017cf7c:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_3c;
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0017d194;
    }
    iVar3 = *local_40;
    if (iVar3 != 0) goto LAB_0017cfbc;
LAB_0017d1b0:
    QArrayData::deallocate(local_40,2,4);
    iVar3 = *local_44;
    if (iVar3 == 0) goto LAB_0017d1cc;
LAB_0017cffc:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_44;
        bVar1 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar1);
      *local_44 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0017d1cc;
    }
    iVar3 = *local_48;
    if (iVar3 != 0) goto LAB_0017d03c;
LAB_0017d1e8:
    QArrayData::deallocate(local_48,2,4);
    iVar3 = *local_2c;
    if (iVar3 == 0) goto LAB_0017d204;
LAB_0017d07c:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0017d204;
    }
    iVar3 = *local_30;
    if (iVar3 != 0) goto LAB_0017d0bc;
LAB_0017d220:
    QArrayData::deallocate(local_30,2,4);
    iVar3 = *local_4c;
    if (iVar3 == 0) goto LAB_0017d23c;
LAB_0017d0fc:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_4c;
        bVar1 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar1);
      *local_4c = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_0017d23c;
    }
    iVar3 = *local_50;
  }
  if (iVar3 == 0) {
LAB_0017d258:
    QArrayData::deallocate(local_50,2,4);
    return 0;
  }
  if (iVar3 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_50;
      bVar1 = (bool)hasExclusiveAccess(local_50);
    } while (!bVar1);
    *local_50 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_0017d258;
  }
  return 0;
}

// 0x0017d318  HaierService::ugw_dev_cloud_cb(int)
undefined4 HaierService::ugw_dev_cloud_cb(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;

  piVar3 = *(int **)(DAT_0017d96c + 0x17d32c + DAT_0017d970);
  if (param_1 == 0xfb) {
    if (*(char *)(*piVar3 + 8) != '\0') {
      return 0;
    }
    local_38 = *(int **)(DAT_0017d980 + 0x17d5c0);
    if (1 < *local_38 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = *local_38 + 1;
      DataMemoryBarrier(0xf);
    }
    local_34 = (int *)QString::fromAscii_helper(DAT_0017d984 + 0x17d60c);
    LOG::LOG(&local_28,&local_38,&local_34);
    local_30 = (int *)QString::fromAscii_helper(DAT_0017d988 + 0x17d630,0x1f);
    QString::arg(&local_2c,&local_30,0xfb,0,0,10,0x20);
    LOG::debug(&local_28,&local_2c);
    if (*local_2c == 0) {
LAB_0017d6b0:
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
      if (iVar2 + -1 == 0) goto LAB_0017d6b0;
    }
    if (*local_30 == 0) {
LAB_0017d6fc:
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
      if (iVar2 + -1 == 0) goto LAB_0017d6fc;
    }
    if (*local_24 == 0) {
LAB_0017d748:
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
      if (iVar2 + -1 == 0) goto LAB_0017d748;
    }
    if (*local_28 == 0) {
LAB_0017d794:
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
      if (iVar2 + -1 == 0) goto LAB_0017d794;
    }
    if (*local_34 == 0) {
LAB_0017d7e0:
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
      if (iVar2 + -1 == 0) goto LAB_0017d7e0;
    }
    if (*local_38 != 0) {
      if (*local_38 == -1) goto LAB_0017d838;
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 != 0) goto LAB_0017d838;
    }
    QArrayData::deallocate(local_38,2,4);
LAB_0017d838:
    *(undefined1 *)(*piVar3 + 8) = 1;
    QDateTime::currentDateTime(&local_28);
    QDateTime::toTime_t(&local_28);
    QDateTime::~QDateTime(&local_28);
    return 0;
  }
  if (*(char *)(*piVar3 + 8) == '\0') {
    return 0;
  }
  local_38 = *(int **)(DAT_0017d974 + 0x17d364);
  if (1 < *local_38 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = *local_38 + 1;
    DataMemoryBarrier(0xf);
  }
  local_34 = (int *)QString::fromAscii_helper(DAT_0017d978 + 0x17d3b0);
  LOG::LOG(&local_28,&local_38,&local_34);
  local_30 = (int *)QString::fromAscii_helper(DAT_0017d97c + 0x17d3d4,0x1f);
  QString::arg(&local_2c,&local_30,param_1,param_1 >> 0x1f,0,10,0x20);
  LOG::debug(&local_28,&local_2c);
  if (*local_2c == 0) {
LAB_0017d868:
    QArrayData::deallocate(local_2c,2,4);
    iVar2 = *local_30;
    if (iVar2 != 0) goto LAB_0017d464;
LAB_0017d884:
    QArrayData::deallocate(local_30,2,4);
    iVar2 = *local_24;
    if (iVar2 == 0) goto LAB_0017d8a0;
LAB_0017d4a4:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_24;
        bVar1 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar1);
      *local_24 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0017d8a0;
    }
    iVar2 = *local_28;
    if (iVar2 != 0) goto LAB_0017d4e4;
LAB_0017d8bc:
    QArrayData::deallocate(local_28,2,4);
    iVar2 = *local_34;
    if (iVar2 == 0) goto LAB_0017d8d8;
LAB_0017d524:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0017d8d8;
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
      if (iVar2 + -1 == 0) goto LAB_0017d868;
    }
    iVar2 = *local_30;
    if (iVar2 == 0) goto LAB_0017d884;
LAB_0017d464:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0017d884;
    }
    iVar2 = *local_24;
    if (iVar2 != 0) goto LAB_0017d4a4;
LAB_0017d8a0:
    QArrayData::deallocate(local_24,2,4);
    iVar2 = *local_28;
    if (iVar2 == 0) goto LAB_0017d8bc;
LAB_0017d4e4:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_28;
        bVar1 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar1);
      *local_28 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0017d8bc;
    }
    iVar2 = *local_34;
    if (iVar2 != 0) goto LAB_0017d524;
LAB_0017d8d8:
    QArrayData::deallocate(local_34,2,4);
    iVar2 = *local_38;
  }
  if (iVar2 != 0) {
    if (iVar2 == -1) goto LAB_0017d594;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_38;
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_0017d594;
  }
  QArrayData::deallocate(local_38,2,4);
LAB_0017d594:
  *(undefined1 *)(*piVar3 + 8) = 0;
  return 0;
}

// 0x0017d98c  HaierService::ugw_dev_user_callback_cb(int, int, void*, void*)
undefined4 HaierService::ugw_dev_user_callback_cb(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;

  local_3c = *(int **)(DAT_0017dd38 + 0x17d9a0);
  if (1 < *local_3c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = *local_3c + 1;
    DataMemoryBarrier(0xf);
  }
  local_38 = (int *)QString::fromAscii_helper(DAT_0017dd3c + 0x17da10,0x18);
  LOG::LOG(&local_28,&local_3c,&local_38);
  local_34 = (int *)QString::fromAscii_helper(DAT_0017dd40 + 0x17da1c,0x28);
  QString::arg(&local_30,&local_34,param_1,param_1 >> 0x1f,0,10,0x20);
  QString::arg(&local_2c,&local_30,param_2,param_2 >> 0x1f,0,10,0x20);
  LOG::debug(&local_28,&local_2c);
  if (*local_2c == 0) {
LAB_0017dcd4:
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
    if (iVar2 + -1 == 0) goto LAB_0017dcd4;
  }
  if (*local_30 == 0) {
LAB_0017dcc4:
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
    if (iVar2 + -1 == 0) goto LAB_0017dcc4;
  }
  if (*local_34 == 0) {
LAB_0017dcb4:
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
    if (iVar2 + -1 == 0) goto LAB_0017dcb4;
  }
  if (*local_24 == 0) {
LAB_0017dca4:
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
    if (iVar2 + -1 == 0) goto LAB_0017dca4;
  }
  if (*local_28 == 0) {
LAB_0017dc54:
    QArrayData::deallocate(local_28,2,4);
    iVar2 = *local_38;
    if (iVar2 != 0) goto LAB_0017dbd8;
LAB_0017dc70:
    QArrayData::deallocate(local_38,2,4);
    iVar2 = *local_3c;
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
      if (iVar2 + -1 == 0) goto LAB_0017dc54;
    }
    iVar2 = *local_38;
    if (iVar2 == 0) goto LAB_0017dc70;
LAB_0017dbd8:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0017dc70;
    }
    iVar2 = *local_3c;
  }
  if (iVar2 == 0) {
LAB_0017dc8c:
    QArrayData::deallocate(local_3c,2,4);
    return 0;
  }
  if (iVar2 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_3c;
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_0017dc8c;
  }
  return 0;
}

// 0x0017dd44  HaierService::ugw_dev_unbind_notify(char const*)
undefined4 HaierService::ugw_dev_unbind_notify(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;

  local_2c = *(int **)(DAT_0017dfd4 + 0x17dd58);
  iVar3 = DAT_0017dfd8 + 0x17dd64;
  if (1 < *local_2c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = *local_2c + 1;
    DataMemoryBarrier(0xf);
  }
  local_28 = (int *)QString::fromAscii_helper(DAT_0017dfdc + 0x17dde8,0x15);
  LOG::LOG(&local_20,&local_2c,&local_28);
  local_24 = (int *)QString::fromAscii_helper(DAT_0017dfe0 + 0x17ddd4,0x15);
  LOG::debug(&local_20,&local_24);
  if (*local_24 == 0) {
LAB_0017df88:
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
    if (iVar2 + -1 == 0) goto LAB_0017df88;
  }
  if (*local_1c == 0) {
LAB_0017df78:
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
    if (iVar2 + -1 == 0) goto LAB_0017df78;
  }
  if (*local_20 == 0) {
LAB_0017df68:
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
    if (iVar2 + -1 == 0) goto LAB_0017df68;
  }
  if (*local_28 == 0) {
LAB_0017df58:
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
    if (iVar2 + -1 == 0) goto LAB_0017df58;
  }
  if (*local_2c != 0) {
    if (*local_2c == -1) goto LAB_0017df28;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_2c;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_0017df28;
  }
  QArrayData::deallocate(local_2c,2,4);
LAB_0017df28:
  HaierService::appPairStatusUpdated(**(undefined4 **)(iVar3 + DAT_0017dfe4),0);
  return 0;
}

// 0x0017dfe8  HaierService::ugw_dev_bind_notify(char const*)
undefined4 HaierService::ugw_dev_bind_notify(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;

  local_2c = *(int **)(DAT_0017e278 + 0x17dffc);
  iVar3 = DAT_0017e27c + 0x17e008;
  if (1 < *local_2c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = *local_2c + 1;
    DataMemoryBarrier(0xf);
  }
  local_28 = (int *)QString::fromAscii_helper(DAT_0017e280 + 0x17e0a4,0x13);
  LOG::LOG(&local_20,&local_2c,&local_28);
  local_24 = (int *)QString::fromAscii_helper(DAT_0017e284 + 0x17e078,0x13);
  LOG::debug(&local_20,&local_24);
  if (*local_24 == 0) {
LAB_0017e22c:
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
    if (iVar2 + -1 == 0) goto LAB_0017e22c;
  }
  if (*local_1c == 0) {
LAB_0017e21c:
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
    if (iVar2 + -1 == 0) goto LAB_0017e21c;
  }
  if (*local_20 == 0) {
LAB_0017e20c:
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
    if (iVar2 + -1 == 0) goto LAB_0017e20c;
  }
  if (*local_28 == 0) {
LAB_0017e1fc:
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
    if (iVar2 + -1 == 0) goto LAB_0017e1fc;
  }
  if (*local_2c != 0) {
    if (*local_2c == -1) goto LAB_0017e1cc;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_2c;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_0017e1cc;
  }
  QArrayData::deallocate(local_2c,2,4);
LAB_0017e1cc:
  HaierService::appPairStatusUpdated(**(undefined4 **)(iVar3 + DAT_0017e288),1);
  return 0;
}

// 0x0017e28c  HaierService::ugw_dev_write_cb(char const*, int, char const*, char const*, ugw_dev_comm_param_t*)
undefined4
HaierService::ugw_dev_write_cb
          (char *param_1,int param_2,char *param_3,char *param_4)

{
  bool bVar1;
  size_t sVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 in_stack_ffffff88;
  undefined2 uVar8;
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
  uint *local_30;
  int *local_2c;

  uVar8 = (undefined2)((uint)in_stack_ffffff88 >> 0x10);
  local_58 = *(int **)(DAT_0017f27c + 0x17e2a0);
  if (1 < *local_58 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_58);
    } while (!bVar1);
    *local_58 = *local_58 + 1;
    DataMemoryBarrier(0xf);
  }
  local_54 = (int *)QString::fromAscii_helper(DAT_0017f280 + 0x17e368,0x10);
  LOG::LOG(&local_30,&local_58);
  local_50 = (int *)QString::fromAscii_helper(DAT_0017f284 + 0x17e328,0x32);
  if (param_1 == (char *)0x0) {
    sVar2 = 0xffffffff;
  }
  else {
    sVar2 = strlen(param_1);
  }
  local_4c = (int *)QString::fromAscii_helper(param_1,sVar2);
  QString::arg(&local_48,&local_50,&local_4c,0,CONCAT22(uVar8,0x20));
  uVar8 = 0;
  QString::arg(&local_44,&local_48,param_2,param_2 >> 0x1f,0,10,0x20);
  if (param_3 == (char *)0x0) {
    sVar2 = 0xffffffff;
  }
  else {
    sVar2 = strlen(param_3);
  }
  local_40 = (int *)QString::fromAscii_helper(param_3,sVar2);
  uVar4 = CONCAT22(uVar8,0x20);
  QString::arg(&local_3c,&local_44,&local_40,0,uVar4);
  uVar8 = (undefined2)((uint)uVar4 >> 0x10);
  if (param_4 == (char *)0x0) {
    sVar2 = 0xffffffff;
  }
  else {
    sVar2 = strlen(param_4);
  }
  local_38 = (int *)QString::fromAscii_helper(param_4,sVar2);
  QString::arg(&local_34,&local_3c,&local_38,0,CONCAT22(uVar8,0x20));
  LOG::debug(&local_30,&local_34);
  if (*local_34 == 0) {
LAB_0017e9b0:
    QArrayData::deallocate(local_34,2,4);
    iVar5 = *local_38;
    if (iVar5 != 0) goto LAB_0017e48c;
LAB_0017e9cc:
    QArrayData::deallocate(local_38,2,4);
    iVar5 = *local_3c;
    if (iVar5 == 0) goto LAB_0017e9e8;
LAB_0017e4cc:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_3c;
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_0017e9e8;
    }
    iVar5 = *local_40;
    if (iVar5 != 0) goto LAB_0017e50c;
LAB_0017ea04:
    QArrayData::deallocate(local_40,2,4);
    iVar5 = *local_44;
    if (iVar5 == 0) goto LAB_0017ea20;
LAB_0017e54c:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_44;
        bVar1 = (bool)hasExclusiveAccess(local_44);
      } while (!bVar1);
      *local_44 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_0017ea20;
    }
    iVar5 = *local_48;
    if (iVar5 != 0) goto LAB_0017e58c;
LAB_0017ea3c:
    QArrayData::deallocate(local_48,2,4);
    iVar5 = *local_4c;
    if (iVar5 == 0) goto LAB_0017ea58;
LAB_0017e5cc:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_4c;
        bVar1 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar1);
      *local_4c = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_0017ea58;
    }
    iVar5 = *local_50;
    if (iVar5 != 0) goto LAB_0017e60c;
LAB_0017ea74:
    QArrayData::deallocate(local_50,2,4);
    iVar5 = *local_2c;
    if (iVar5 == 0) goto LAB_0017ea90;
LAB_0017e64c:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_0017ea90;
    }
    uVar6 = *local_30;
    if (uVar6 != 0) goto LAB_0017e68c;
LAB_0017eaac:
    QArrayData::deallocate(local_30,2,4);
    iVar5 = *local_54;
    if (iVar5 == 0) goto LAB_0017eac8;
LAB_0017e6cc:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_54;
        bVar1 = (bool)hasExclusiveAccess(local_54);
      } while (!bVar1);
      *local_54 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_0017eac8;
    }
    iVar5 = *local_58;
    if (iVar5 != 0) goto LAB_0017e70c;
LAB_0017eae4:
    QArrayData::deallocate(local_58,2,4);
  }
  else {
    if (*local_34 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_0017e9b0;
    }
    iVar5 = *local_38;
    if (iVar5 == 0) goto LAB_0017e9cc;
LAB_0017e48c:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_0017e9cc;
    }
    iVar5 = *local_3c;
    if (iVar5 != 0) goto LAB_0017e4cc;
LAB_0017e9e8:
    QArrayData::deallocate(local_3c,2,4);
    iVar5 = *local_40;
    if (iVar5 == 0) goto LAB_0017ea04;
LAB_0017e50c:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_0017ea04;
    }
    iVar5 = *local_44;
    if (iVar5 != 0) goto LAB_0017e54c;
LAB_0017ea20:
    QArrayData::deallocate(local_44,2,4);
    iVar5 = *local_48;
    if (iVar5 == 0) goto LAB_0017ea3c;
LAB_0017e58c:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_48;
        bVar1 = (bool)hasExclusiveAccess(local_48);
      } while (!bVar1);
      *local_48 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_0017ea3c;
    }
    iVar5 = *local_4c;
    if (iVar5 != 0) goto LAB_0017e5cc;
LAB_0017ea58:
    QArrayData::deallocate(local_4c,2,4);
    iVar5 = *local_50;
    if (iVar5 == 0) goto LAB_0017ea74;
LAB_0017e60c:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_50;
        bVar1 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar1);
      *local_50 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_0017ea74;
    }
    iVar5 = *local_2c;
    if (iVar5 != 0) goto LAB_0017e64c;
LAB_0017ea90:
    QArrayData::deallocate(local_2c,2,4);
    uVar6 = *local_30;
    if (uVar6 == 0) goto LAB_0017eaac;
LAB_0017e68c:
    if (uVar6 != 0xffffffff) {
      DataMemoryBarrier(0xf);
      do {
        uVar6 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = uVar6 - 1;
      DataMemoryBarrier(0xf);
      if (uVar6 - 1 == 0) goto LAB_0017eaac;
    }
    iVar5 = *local_54;
    if (iVar5 != 0) goto LAB_0017e6cc;
LAB_0017eac8:
    QArrayData::deallocate(local_54,2,4);
    iVar5 = *local_58;
    if (iVar5 == 0) goto LAB_0017eae4;
LAB_0017e70c:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_58;
        bVar1 = (bool)hasExclusiveAccess(local_58);
      } while (!bVar1);
      *local_58 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_0017eae4;
    }
  }
  iVar5 = strcmp((char *)(DAT_0017f288 + 0x17e74c),param_3);
  if (iVar5 == 0) {
    piVar3 = (int *)AirDataController::getInstance();
    QString::number
              (SUB84((double)*(float *)(*(int *)(*piVar3 + 0x28) + 0x14),0),&local_34,0x66,
               *(int *)(*(int *)(*piVar3 + 0x28) + 0x10) - 4U < 2);
    QString::toLatin1_helper_inplace(&local_30,&local_34);
    if ((1 < *local_30) || (local_30[3] != 0x10)) {
      QByteArray::reallocData
                (&local_30,local_30[1] + 1,(uint)(int)*(char *)((int)local_30 + 0xb) >> 0x1f);
    }
    if (*local_30 == 0) {
LAB_0017edc8:
      QArrayData::deallocate(local_30,1,4);
    }
    else if (*local_30 != 0xffffffff) {
      DataMemoryBarrier(0xf);
      do {
        uVar6 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = uVar6 - 1;
      DataMemoryBarrier(0xf);
      if (uVar6 - 1 == 0) goto LAB_0017edc8;
    }
    if (*local_34 == 0) goto LAB_0017ebe8;
    if (*local_34 == -1) goto LAB_0017e7e4;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_34 + -1;
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = iVar5;
LAB_0017ebd8:
    DataMemoryBarrier(0xf);
    if (iVar5 == 0) {
LAB_0017ebe8:
      QArrayData::deallocate(local_34,2,4);
    }
  }
  else {
    iVar5 = strcmp((char *)(DAT_0017f28c + 0x17e764),param_3);
    if (iVar5 == 0) {
      piVar3 = (int *)AirDataController::getInstance();
      QString::number
                (SUB84((double)*(float *)(*(int *)(*piVar3 + 0x20) + 0x14),0),&local_34,0x66,
                 *(int *)(*(int *)(*piVar3 + 0x20) + 0x10) - 4U < 2);
      QString::toLatin1_helper_inplace(&local_30,&local_34);
      if ((1 < *local_30) || (local_30[3] != 0x10)) {
        QByteArray::reallocData
                  (&local_30,local_30[1] + 1,(uint)(int)*(char *)((int)local_30 + 0xb) >> 0x1f);
      }
      if (*local_30 == 0) {
LAB_0017f04c:
        QArrayData::deallocate(local_30,1,4);
      }
      else if (*local_30 != 0xffffffff) {
        DataMemoryBarrier(0xf);
        do {
          uVar6 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = uVar6 - 1;
        DataMemoryBarrier(0xf);
        if (uVar6 - 1 == 0) goto LAB_0017f04c;
      }
      if (*local_34 != 0) {
        if (*local_34 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar5 = *local_34 + -1;
            bVar1 = (bool)hasExclusiveAccess(local_34);
          } while (!bVar1);
          *local_34 = iVar5;
          goto LAB_0017ebd8;
        }
        goto LAB_0017e7e4;
      }
      goto LAB_0017ebe8;
    }
    iVar5 = strcmp((char *)(DAT_0017f290 + 0x17e77c),param_3);
    if (iVar5 == 0) {
      piVar3 = (int *)AirDataController::getInstance();
      QString::number
                (SUB84((double)*(float *)(*(int *)(*piVar3 + 8) + 0x14),0),&local_34,0x66,
                 *(int *)(*(int *)(*piVar3 + 8) + 0x10) - 4U < 2);
      QString::toLatin1_helper_inplace(&local_30,&local_34);
      if ((1 < *local_30) || (local_30[3] != 0x10)) {
        QByteArray::reallocData
                  (&local_30,local_30[1] + 1,(uint)(int)*(char *)((int)local_30 + 0xb) >> 0x1f);
      }
      if (*local_30 == 0) {
LAB_0017f074:
        QArrayData::deallocate(local_30,1,4);
      }
      else if (*local_30 != 0xffffffff) {
        DataMemoryBarrier(0xf);
        do {
          uVar6 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = uVar6 - 1;
        DataMemoryBarrier(0xf);
        if (uVar6 - 1 == 0) goto LAB_0017f074;
      }
      if (*local_34 == 0) goto LAB_0017ebe8;
      if (*local_34 == -1) goto LAB_0017e7e4;
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_34 + -1;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar5;
      goto LAB_0017ebd8;
    }
    iVar5 = strcmp((char *)(DAT_0017f294 + 0x17e794),param_3);
    if (iVar5 == 0) {
      piVar3 = (int *)AirDataController::getInstance();
      QString::number
                (SUB84((double)*(float *)(*(int *)(*piVar3 + 0x10) + 0x14),0),&local_34,0x66,
                 *(int *)(*(int *)(*piVar3 + 0x10) + 0x10) - 4U < 2);
      QString::toLatin1_helper_inplace(&local_30,&local_34);
      if ((1 < *local_30) || (local_30[3] != 0x10)) {
        QByteArray::reallocData
                  (&local_30,local_30[1] + 1,(uint)(int)*(char *)((int)local_30 + 0xb) >> 0x1f);
      }
      if (*local_30 == 0) {
LAB_0017eff0:
        QArrayData::deallocate(local_30,1,4);
      }
      else if (*local_30 != 0xffffffff) {
        DataMemoryBarrier(0xf);
        do {
          uVar6 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = uVar6 - 1;
        DataMemoryBarrier(0xf);
        if (uVar6 - 1 == 0) goto LAB_0017eff0;
      }
      if (*local_34 == 0) goto LAB_0017ebe8;
      if (*local_34 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_34 + -1;
          bVar1 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar1);
        *local_34 = iVar5;
        goto LAB_0017ebd8;
      }
    }
    else {
      iVar5 = strcmp((char *)(DAT_0017f298 + 0x17e7ac),param_3);
      if (iVar5 == 0) {
        piVar3 = (int *)AirDataController::getInstance();
        QString::number
                  (SUB84((double)*(float *)(*(int *)(*piVar3 + 0x18) + 0x14),0),&local_34,0x66,
                   *(int *)(*(int *)(*piVar3 + 0x18) + 0x10) - 4U < 2);
        QString::toLatin1_helper_inplace(&local_30,&local_34);
        if ((1 < *local_30) || (local_30[3] != 0x10)) {
          QByteArray::reallocData
                    (&local_30,local_30[1] + 1,(uint)(int)*(char *)((int)local_30 + 0xb) >> 0x1f);
        }
        if (*local_30 == 0) {
LAB_0017f14c:
          QArrayData::deallocate(local_30,1,4);
        }
        else if (*local_30 != 0xffffffff) {
          DataMemoryBarrier(0xf);
          do {
            uVar6 = *local_30;
            bVar1 = (bool)hasExclusiveAccess(local_30);
          } while (!bVar1);
          *local_30 = uVar6 - 1;
          DataMemoryBarrier(0xf);
          if (uVar6 - 1 == 0) goto LAB_0017f14c;
        }
        if (*local_34 == 0) goto LAB_0017ebe8;
        if (*local_34 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar5 = *local_34 + -1;
            bVar1 = (bool)hasExclusiveAccess(local_34);
          } while (!bVar1);
          *local_34 = iVar5;
          goto LAB_0017ebd8;
        }
      }
      else {
        iVar5 = strcmp((char *)(DAT_0017f29c + 0x17e7c4),param_3);
        if (iVar5 == 0) {
          piVar3 = (int *)BatteryManager::getInstance();
          QString::number(&local_34,*(undefined4 *)(*piVar3 + 0xc),10);
          QString::toLatin1_helper_inplace(&local_30,&local_34);
          if ((1 < *local_30) || (local_30[3] != 0x10)) {
            QByteArray::reallocData
                      (&local_30,local_30[1] + 1,(uint)(int)*(char *)((int)local_30 + 0xb) >> 0x1f);
          }
          if (*local_30 == 0) {
LAB_0017f2cc:
            QArrayData::deallocate(local_30,1,4);
          }
          else if (*local_30 != 0xffffffff) {
            DataMemoryBarrier(0xf);
            do {
              uVar6 = *local_30;
              bVar1 = (bool)hasExclusiveAccess(local_30);
            } while (!bVar1);
            *local_30 = uVar6 - 1;
            DataMemoryBarrier(0xf);
            if (uVar6 - 1 == 0) goto LAB_0017f2cc;
          }
          if (*local_34 == 0) goto LAB_0017ebe8;
          if (*local_34 == -1) goto LAB_0017e7e4;
          DataMemoryBarrier(0xf);
          do {
            iVar5 = *local_34 + -1;
            bVar1 = (bool)hasExclusiveAccess(local_34);
          } while (!bVar1);
          *local_34 = iVar5;
          goto LAB_0017ebd8;
        }
        iVar5 = strcmp((char *)(DAT_0017f2a0 + 0x17e7dc),param_3);
        if (iVar5 != 0) goto LAB_0017e7e4;
        piVar3 = (int *)BatteryManager::getInstance();
        iVar7 = *piVar3;
        iVar5 = *(int *)(iVar7 + 0x18);
        iVar5 = QString::compare_helper
                          (iVar5 + *(int *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 4),
                           DAT_0017f2b0 + 0x17f1a8,0xffffffff,1);
        if (iVar5 == 0) {
LAB_0017f1c0:
          uVar4 = 3;
        }
        else {
          iVar5 = *(int *)(iVar7 + 0x18);
          iVar5 = QString::compare_helper
                            (iVar5 + *(int *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 4),
                             DAT_0017f2b4 + 0x17f324,0xffffffff,1);
          if (iVar5 == 0) goto LAB_0017f1c0;
          uVar4 = 4;
        }
        QString::number(&local_34,uVar4,10);
        QString::toLatin1_helper_inplace(&local_30,&local_34);
        if ((1 < *local_30) || (local_30[3] != 0x10)) {
          QByteArray::reallocData
                    (&local_30,local_30[1] + 1,(uint)(int)*(char *)((int)local_30 + 0xb) >> 0x1f);
        }
        if (*local_30 == 0) {
LAB_0017f2f4:
          QArrayData::deallocate(local_30,1,4);
        }
        else if (*local_30 != 0xffffffff) {
          DataMemoryBarrier(0xf);
          do {
            uVar6 = *local_30;
            bVar1 = (bool)hasExclusiveAccess(local_30);
          } while (!bVar1);
          *local_30 = uVar6 - 1;
          DataMemoryBarrier(0xf);
          if (uVar6 - 1 == 0) goto LAB_0017f2f4;
        }
        if (*local_34 == 0) goto LAB_0017ebe8;
        if (*local_34 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar5 = *local_34 + -1;
            bVar1 = (bool)hasExclusiveAccess(local_34);
          } while (!bVar1);
          *local_34 = iVar5;
          goto LAB_0017ebd8;
        }
      }
    }
  }
LAB_0017e7e4:
  local_3c = *(int **)(DAT_0017f2a4 + 0x17e7f0);
  if (1 < *local_3c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = *local_3c + 1;
    DataMemoryBarrier(0xf);
  }
  local_38 = (int *)QString::fromAscii_helper(DAT_0017f2a8 + 0x17e8a4,0x10);
  LOG::LOG(&local_30,&local_3c,&local_38);
  local_34 = (int *)QString::fromAscii_helper(DAT_0017f2ac + 0x17e854,0x12);
  LOG::debug(&local_30,&local_34);
  if (*local_34 == 0) {
LAB_0017ef2c:
    QArrayData::deallocate(local_34,2,4);
  }
  else if (*local_34 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_34;
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_0017ef2c;
  }
  if (*local_2c == 0) {
LAB_0017ef1c:
    QArrayData::deallocate(local_2c,2,4);
  }
  else if (*local_2c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_2c;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_0017ef1c;
  }
  if (*local_30 == 0) {
LAB_0017ef0c:
    QArrayData::deallocate(local_30,2,4);
  }
  else if (*local_30 != 0xffffffff) {
    DataMemoryBarrier(0xf);
    do {
      uVar6 = *local_30;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = uVar6 - 1;
    DataMemoryBarrier(0xf);
    if (uVar6 - 1 == 0) goto LAB_0017ef0c;
  }
  if (*local_38 == 0) {
LAB_0017eed8:
    QArrayData::deallocate(local_38,2,4);
    iVar5 = *local_3c;
  }
  else {
    if (*local_38 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_38;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_0017eed8;
    }
    iVar5 = *local_3c;
  }
  if (iVar5 == 0) {
LAB_0017eef4:
    QArrayData::deallocate(local_3c,2,4);
    return 0;
  }
  if (iVar5 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_3c;
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_0017eef4;
  }
  return 0;
}

// 0x0017f468  HaierService::ugw_dev_op_cb(char const*, int, char const*, ugw_dev_pair**, int, ugw_dev_comm_param_t*)
/* WARNING: Type propagation algorithm not settling */

undefined4
HaierService::ugw_dev_op_cb
          (char *param_1,int param_2,char *param_3,int param_4,int param_5)

{
  undefined1 uVar1;
  bool bVar2;
  uint *puVar3;
  int *piVar4;
  void *__ptr;
  int *piVar5;
  int iVar6;
  size_t sVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  char *pcVar18;
  int iVar19;
  int *piVar20;
  undefined2 *puVar21;
  undefined2 uVar22;
  int **local_e0;
  int *local_ac;
  uint *local_a8;
  int *piStack_a4;
  uint *puStack_a0;
  int *piStack_9c;
  uint *puStack_98;
  int *piStack_94;
  uint *puStack_90;
  int *piStack_8c;
  uint *puStack_88;
  int *piStack_84;
  int *local_80;
  uint *local_7c;
  int *local_78;
  uint *local_74;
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
  int local_44 [7];
  int iStack_28;

  local_44[0] = strcmp((char *)(DAT_001803b0 + 0x17f48c),param_3);
  iVar16 = DAT_001803c4;
  iVar6 = DAT_001803b4;
  if (local_44[0] != 0) {
    return 0;
  }
  local_44[1] = local_44[0];
  local_44[2] = local_44[0];
  local_44[3] = local_44[0];
  local_44[4] = local_44[0];
  local_44[5] = local_44[0];
  local_44[6] = local_44[0];
  if (param_1 == (char *)0x0) {
    local_5c = *(int **)(DAT_001803e4 + 0x17ff48);
    if (1 < *local_5c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(local_5c);
      } while (!bVar2);
      *local_5c = *local_5c + 1;
      DataMemoryBarrier(0xf);
    }
    local_58 = (int *)QString::fromAscii_helper(DAT_001803e8 + 0x180014,0xd);
    LOG::LOG(&local_4c,&local_5c,&local_58);
    local_54 = (int *)QString::fromAscii_helper(DAT_001803ec + 0x17ffb8,0xf);
    LOG::debug(&local_4c,&local_54);
    if (*local_54 == 0) {
LAB_00180270:
      QArrayData::deallocate(local_54,2,4);
      iVar6 = *local_48;
      if (iVar6 != 0) goto LAB_0018001c;
LAB_0018028c:
      QArrayData::deallocate(local_48,2,4);
      iVar6 = *local_4c;
      if (iVar6 == 0) goto LAB_001802a8;
LAB_0018005c:
      if (iVar6 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_4c;
          bVar2 = (bool)hasExclusiveAccess(local_4c);
        } while (!bVar2);
        *local_4c = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_001802a8;
      }
      iVar6 = *local_58;
    }
    else {
      if (*local_54 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_54;
          bVar2 = (bool)hasExclusiveAccess(local_54);
        } while (!bVar2);
        *local_54 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_00180270;
      }
      iVar6 = *local_48;
      if (iVar6 == 0) goto LAB_0018028c;
LAB_0018001c:
      if (iVar6 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_48;
          bVar2 = (bool)hasExclusiveAccess(local_48);
        } while (!bVar2);
        *local_48 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_0018028c;
      }
      iVar6 = *local_4c;
      if (iVar6 != 0) goto LAB_0018005c;
LAB_001802a8:
      QArrayData::deallocate(local_4c,2,4);
      iVar6 = *local_58;
    }
    if (iVar6 == 0) {
LAB_001802c4:
      QArrayData::deallocate(local_58,2,4);
      iVar6 = *local_5c;
    }
    else {
      if (iVar6 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_58;
          bVar2 = (bool)hasExclusiveAccess(local_58);
        } while (!bVar2);
        *local_58 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_001802c4;
      }
      iVar6 = *local_5c;
    }
    if (iVar6 != 0) {
      if (iVar6 == -1) {
        return 0xfffff05f;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_5c;
        bVar2 = (bool)hasExclusiveAccess(local_5c);
      } while (!bVar2);
      *local_5c = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 != 0) {
        return 0xfffff05f;
      }
    }
    QArrayData::deallocate(local_5c,2,4);
    return 0xfffff05f;
  }
  puVar10 = (undefined4 *)(DAT_001803b4 + 0x17f4dc);
  iVar11 = DAT_001803b8 + 0x17f4ec;
  iVar12 = DAT_001803c0 + 0x17f508;
  puVar14 = (undefined4 *)(DAT_001803c4 + 0x17f50c);
  piVar4 = (int *)QString::fromAscii_helper(DAT_001803bc + 0x17f510,0);
  iVar19 = 0;
  local_e0 = (int **)local_44;
  do {
    __ptr = malloc(0xa8);
    iVar15 = DAT_001803e0;
    switch(iVar19) {
    case 1:
      uVar8 = *(undefined4 *)(DAT_001803dc + 0x17fcfc);
      uVar13 = *(undefined4 *)(DAT_001803dc + 0x17fd00);
      uVar1 = *(undefined1 *)(DAT_001803dc + 0x17fd04);
      *(undefined4 *)((int)__ptr + 0x21) = *(undefined4 *)(DAT_001803dc + 0x17fcf8);
      *(undefined1 *)((int)__ptr + 0x2d) = uVar1;
      *(undefined4 *)((int)__ptr + 0x25) = uVar8;
      *(undefined4 *)((int)__ptr + 0x29) = uVar13;
      piVar5 = (int *)AirDataController::getInstance();
      uVar8 = SUB84((double)*(float *)(*(int *)(*piVar5 + 0x20) + 0x14),0);
      if (*(int *)(*(int *)(*piVar5 + 0x20) + 0x10) - 4U < 2) {
        QString::number(uVar8,&piStack_a4,0x66,1);
      }
      else {
        QString::number(uVar8,&piStack_a4,0x66,0);
      }
      QString::toLatin1_helper_inplace(&puStack_a0,&piStack_a4);
      if ((*puStack_a0 < 2) && (puStack_a0[3] == 0x10)) {
        uVar9 = 0x10;
      }
      else {
        QByteArray::reallocData
                  (&puStack_a0,puStack_a0[1] + 1,(uint)(int)*(char *)((int)puStack_a0 + 0xb) >> 0x1f
                  );
        uVar9 = puStack_a0[3];
      }
      puVar3 = puStack_a0;
      strcpy((char *)((int)__ptr + 0x41),(char *)((int)puStack_a0 + uVar9));
      if (*puVar3 == 0) {
LAB_00180af0:
        QArrayData::deallocate(puStack_a0,1,4);
      }
      else if (*puVar3 != 0xffffffff) {
        DataMemoryBarrier(0xf);
        do {
          uVar9 = *puVar3;
          bVar2 = (bool)hasExclusiveAccess(puVar3);
        } while (!bVar2);
        *puVar3 = uVar9 - 1;
        DataMemoryBarrier(0xf);
        if (uVar9 - 1 == 0) goto LAB_00180af0;
      }
      piVar5 = piStack_a4;
      if (*piStack_a4 == 0) break;
      if (*piStack_a4 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar15 = *piStack_a4;
          bVar2 = (bool)hasExclusiveAccess(piStack_a4);
        } while (!bVar2);
        *piStack_a4 = iVar15 + -1;
        DataMemoryBarrier(0xf);
        if (iVar15 + -1 == 0) break;
      }
      goto LAB_0017f9c4;
    case 2:
      uVar8 = *(undefined4 *)(DAT_001803d0 + 0x17f8bc);
      uVar1 = *(undefined1 *)(DAT_001803d0 + 0x17f8c0);
      *(undefined4 *)((int)__ptr + 0x21) = *(undefined4 *)(DAT_001803d0 + 0x17f8b8);
      *(undefined1 *)((int)__ptr + 0x29) = uVar1;
      *(undefined4 *)((int)__ptr + 0x25) = uVar8;
      piVar5 = (int *)AirDataController::getInstance();
      uVar8 = SUB84((double)*(float *)(*(int *)(*piVar5 + 8) + 0x14),0);
      if (*(int *)(*(int *)(*piVar5 + 8) + 0x10) - 4U < 2) {
        QString::number(uVar8,&piStack_9c,0x66,1);
      }
      else {
        QString::number(uVar8,&piStack_9c,0x66,0);
      }
      QString::toLatin1_helper_inplace(&puStack_98,&piStack_9c);
      if ((*puStack_98 < 2) && (puStack_98[3] == 0x10)) {
        uVar9 = 0x10;
      }
      else {
        QByteArray::reallocData
                  (&puStack_98,puStack_98[1] + 1,(uint)(int)*(char *)((int)puStack_98 + 0xb) >> 0x1f
                  );
        uVar9 = puStack_98[3];
      }
      puVar3 = puStack_98;
      strcpy((char *)((int)__ptr + 0x41),(char *)((int)puStack_98 + uVar9));
      if (*puVar3 == 0) {
LAB_00180adc:
        QArrayData::deallocate(puStack_98,1,4);
      }
      else if (*puVar3 != 0xffffffff) {
        DataMemoryBarrier(0xf);
        do {
          uVar9 = *puVar3;
          bVar2 = (bool)hasExclusiveAccess(puVar3);
        } while (!bVar2);
        *puVar3 = uVar9 - 1;
        DataMemoryBarrier(0xf);
        if (uVar9 - 1 == 0) goto LAB_00180adc;
      }
      piVar5 = piStack_9c;
      if (*piStack_9c != 0) {
        if (*piStack_9c != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar15 = *piStack_9c;
            bVar2 = (bool)hasExclusiveAccess(piStack_9c);
          } while (!bVar2);
          *piStack_9c = iVar15 + -1;
          DataMemoryBarrier(0xf);
          if (iVar15 + -1 == 0) break;
        }
        goto LAB_0017f9c4;
      }
      break;
    case 3:
      uVar8 = *(undefined4 *)(DAT_001803e0 + 0x17fe24);
      uVar13 = *(undefined4 *)(DAT_001803e0 + 0x17fe28);
      puVar21 = (undefined2 *)(DAT_001803e0 + 0x17fe2c);
      *(undefined4 *)((int)__ptr + 0x21) = *(undefined4 *)(DAT_001803e0 + 0x17fe20);
      *(undefined4 *)((int)__ptr + 0x25) = uVar8;
      uVar22 = *puVar21;
      uVar1 = *(undefined1 *)(iVar15 + 0x17fe2e);
      *(undefined4 *)((int)__ptr + 0x29) = uVar13;
      *(undefined2 *)((int)__ptr + 0x2d) = uVar22;
      *(undefined1 *)((int)__ptr + 0x2f) = uVar1;
      piVar5 = (int *)AirDataController::getInstance();
      uVar8 = SUB84((double)*(float *)(*(int *)(*piVar5 + 0x10) + 0x14),0);
      if (*(int *)(*(int *)(*piVar5 + 0x10) + 0x10) - 4U < 2) {
        QString::number(uVar8,&piStack_94,0x66,1);
      }
      else {
        QString::number(uVar8,&piStack_94,0x66,0);
      }
      QString::toLatin1_helper_inplace(&puStack_90,&piStack_94);
      if ((*puStack_90 < 2) && (puStack_90[3] == 0x10)) {
        uVar9 = 0x10;
      }
      else {
        QByteArray::reallocData
                  (&puStack_90,puStack_90[1] + 1,(uint)(int)*(char *)((int)puStack_90 + 0xb) >> 0x1f
                  );
        uVar9 = puStack_90[3];
      }
      puVar3 = puStack_90;
      strcpy((char *)((int)__ptr + 0x41),(char *)((int)puStack_90 + uVar9));
      if (*puVar3 == 0) {
LAB_00180b04:
        QArrayData::deallocate(puStack_90,1,4);
      }
      else if (*puVar3 != 0xffffffff) {
        DataMemoryBarrier(0xf);
        do {
          uVar9 = *puVar3;
          bVar2 = (bool)hasExclusiveAccess(puVar3);
        } while (!bVar2);
        *puVar3 = uVar9 - 1;
        DataMemoryBarrier(0xf);
        if (uVar9 - 1 == 0) goto LAB_00180b04;
      }
      piVar5 = piStack_94;
      if (*piStack_94 != 0) {
        if (*piStack_94 == -1) goto LAB_0017f9c4;
        DataMemoryBarrier(0xf);
        do {
          iVar15 = *piStack_94 + -1;
          bVar2 = (bool)hasExclusiveAccess(piStack_94);
        } while (!bVar2);
        *piStack_94 = iVar15;
        DataMemoryBarrier(0xf);
joined_r0x0017f898:
        if (iVar15 != 0) goto LAB_0017f9c4;
      }
      break;
    case 4:
      uVar8 = *(undefined4 *)(DAT_001803c8 + 0x17f670);
      uVar13 = *(undefined4 *)(DAT_001803c8 + 0x17f674);
      *(undefined4 *)((int)__ptr + 0x21) = *(undefined4 *)(DAT_001803c8 + 0x17f66c);
      *(undefined4 *)((int)__ptr + 0x25) = uVar8;
      *(undefined4 *)((int)__ptr + 0x29) = uVar13;
      piVar5 = (int *)AirDataController::getInstance();
      uVar8 = SUB84((double)*(float *)(*(int *)(*piVar5 + 0x18) + 0x14),0);
      if (*(int *)(*(int *)(*piVar5 + 0x18) + 0x10) - 4U < 2) {
        QString::number(uVar8,&piStack_8c,0x66,1);
      }
      else {
        QString::number(uVar8,&piStack_8c,0x66,0);
      }
      QString::toLatin1_helper_inplace(&puStack_88,&piStack_8c);
      if ((*puStack_88 < 2) && (puStack_88[3] == 0x10)) {
        uVar9 = 0x10;
      }
      else {
        QByteArray::reallocData
                  (&puStack_88,puStack_88[1] + 1,(uint)(int)*(char *)((int)puStack_88 + 0xb) >> 0x1f
                  );
        uVar9 = puStack_88[3];
      }
      puVar3 = puStack_88;
      strcpy((char *)((int)__ptr + 0x41),(char *)((int)puStack_88 + uVar9));
      if (*puVar3 == 0) {
LAB_00180b18:
        QArrayData::deallocate(puStack_88,1,4);
      }
      else if (*puVar3 != 0xffffffff) {
        DataMemoryBarrier(0xf);
        do {
          uVar9 = *puVar3;
          bVar2 = (bool)hasExclusiveAccess(puVar3);
        } while (!bVar2);
        *puVar3 = uVar9 - 1;
        DataMemoryBarrier(0xf);
        if (uVar9 - 1 == 0) goto LAB_00180b18;
      }
      piVar5 = piStack_8c;
      if (*piStack_8c != 0) {
        if (*piStack_8c == -1) goto LAB_0017f9c4;
        DataMemoryBarrier(0xf);
        do {
          iVar15 = *piStack_8c + -1;
          bVar2 = (bool)hasExclusiveAccess(piStack_8c);
        } while (!bVar2);
        *piStack_8c = iVar15;
        DataMemoryBarrier(0xf);
        goto joined_r0x0017f898;
      }
      break;
    case 5:
      uVar8 = *(undefined4 *)(iVar16 + 0x17f510);
      *(undefined4 *)((int)__ptr + 0x21) = *puVar14;
      *(undefined4 *)((int)__ptr + 0x25) = uVar8;
      piVar5 = (int *)BatteryManager::getInstance();
      QString::number(&piStack_84,*(undefined4 *)(*piVar5 + 0xc),10);
      QString::toLatin1_helper_inplace(&local_7c,&piStack_84);
      if ((*local_7c < 2) && (local_7c[3] == 0x10)) {
        uVar9 = 0x10;
      }
      else {
        QByteArray::reallocData
                  (&local_7c,local_7c[1] + 1,(uint)(int)*(char *)((int)local_7c + 0xb) >> 0x1f);
        uVar9 = local_7c[3];
      }
      puVar3 = local_7c;
      strcpy((char *)((int)__ptr + 0x41),(char *)((int)local_7c + uVar9));
      if (*puVar3 == 0) {
LAB_00180328:
        QArrayData::deallocate(local_7c,1,4);
      }
      else if (*puVar3 != 0xffffffff) {
        DataMemoryBarrier(0xf);
        do {
          uVar9 = *puVar3;
          bVar2 = (bool)hasExclusiveAccess(puVar3);
        } while (!bVar2);
        *puVar3 = uVar9 - 1;
        DataMemoryBarrier(0xf);
        if (uVar9 - 1 == 0) goto LAB_00180328;
      }
      piVar5 = piStack_84;
      if (*piStack_84 != 0) {
        if (*piStack_84 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar15 = *piStack_84;
            bVar2 = (bool)hasExclusiveAccess(piStack_84);
          } while (!bVar2);
          *piStack_84 = iVar15 + -1;
          DataMemoryBarrier(0xf);
          if (iVar15 + -1 == 0) break;
        }
        goto LAB_0017f9c4;
      }
      break;
    case 6:
      uVar8 = *(undefined4 *)(iVar6 + 0x17f4e0);
      uVar13 = *(undefined4 *)(iVar6 + 0x17f4e4);
      uVar22 = *(undefined2 *)(iVar6 + 0x17f4e8);
      *(undefined4 *)((int)__ptr + 0x21) = *puVar10;
      *(undefined2 *)((int)__ptr + 0x2d) = uVar22;
      *(undefined4 *)((int)__ptr + 0x25) = uVar8;
      *(undefined4 *)((int)__ptr + 0x29) = uVar13;
      piVar5 = (int *)BatteryManager::getInstance();
      iVar17 = *piVar5;
      iVar15 = *(int *)(iVar17 + 0x18);
      iVar15 = QString::compare_helper
                         (iVar15 + *(int *)(iVar15 + 0xc),*(undefined4 *)(iVar15 + 4),iVar11,
                          0xffffffff,1);
      if (iVar15 == 0) {
LAB_0018018c:
        uVar8 = 3;
      }
      else {
        iVar15 = *(int *)(iVar17 + 0x18);
        iVar15 = QString::compare_helper
                           (iVar15 + *(int *)(iVar15 + 0xc),*(undefined4 *)(iVar15 + 4),iVar12,
                            0xffffffff,1);
        if (iVar15 == 0) goto LAB_0018018c;
        uVar8 = 4;
      }
      QString::number(&local_78,uVar8,10);
      QString::toLatin1_helper_inplace(&local_74,&local_78);
      if ((*local_74 < 2) && (local_74[3] == 0x10)) {
        uVar9 = 0x10;
      }
      else {
        QByteArray::reallocData
                  (&local_74,local_74[1] + 1,(uint)(int)*(char *)((int)local_74 + 0xb) >> 0x1f);
        uVar9 = local_74[3];
      }
      puVar3 = local_74;
      strcpy((char *)((int)__ptr + 0x41),(char *)((int)local_74 + uVar9));
      if (*puVar3 == 0) {
LAB_00180314:
        QArrayData::deallocate(local_74,1,4);
      }
      else if (*puVar3 != 0xffffffff) {
        DataMemoryBarrier(0xf);
        do {
          uVar9 = *puVar3;
          bVar2 = (bool)hasExclusiveAccess(puVar3);
        } while (!bVar2);
        *puVar3 = uVar9 - 1;
        DataMemoryBarrier(0xf);
        if (uVar9 - 1 == 0) goto LAB_00180314;
      }
      piVar5 = local_78;
      if (*local_78 != 0) {
        if (*local_78 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar15 = *local_78 + -1;
            bVar2 = (bool)hasExclusiveAccess(local_78);
          } while (!bVar2);
          *local_78 = iVar15;
          DataMemoryBarrier(0xf);
          goto joined_r0x0017f898;
        }
        goto LAB_0017f9c4;
      }
      break;
    default:
      uVar8 = *(undefined4 *)(DAT_001803cc + 0x17f790);
      uVar22 = *(undefined2 *)(DAT_001803cc + 0x17f794);
      uVar1 = *(undefined1 *)(DAT_001803cc + 0x17f796);
      *(undefined4 *)((int)__ptr + 0x21) = *(undefined4 *)(DAT_001803cc + 0x17f78c);
      *(undefined4 *)((int)__ptr + 0x25) = uVar8;
      *(undefined2 *)((int)__ptr + 0x29) = uVar22;
      *(undefined1 *)((int)__ptr + 0x2b) = uVar1;
      piVar5 = (int *)AirDataController::getInstance();
      uVar8 = SUB84((double)*(float *)(*(int *)(*piVar5 + 0x28) + 0x14),0);
      if (*(int *)(*(int *)(*piVar5 + 0x28) + 0x10) - 4U < 2) {
        QString::number(uVar8,&local_ac,0x66,1);
      }
      else {
        QString::number(uVar8,&local_ac,0x66,0);
      }
      QString::toLatin1_helper_inplace(&local_a8,&local_ac);
      if ((*local_a8 < 2) && (local_a8[3] == 0x10)) {
        uVar9 = 0x10;
      }
      else {
        QByteArray::reallocData
                  (&local_a8,local_a8[1] + 1,(uint)(int)*(char *)((int)local_a8 + 0xb) >> 0x1f);
        uVar9 = local_a8[3];
      }
      puVar3 = local_a8;
      strcpy((char *)((int)__ptr + 0x41),(char *)((int)local_a8 + uVar9));
      if (*puVar3 == 0) {
LAB_00180ac8:
        QArrayData::deallocate(local_a8,1,4);
      }
      else if (*puVar3 != 0xffffffff) {
        DataMemoryBarrier(0xf);
        do {
          uVar9 = *puVar3;
          bVar2 = (bool)hasExclusiveAccess(puVar3);
        } while (!bVar2);
        *puVar3 = uVar9 - 1;
        DataMemoryBarrier(0xf);
        if (uVar9 - 1 == 0) goto LAB_00180ac8;
      }
      piVar5 = local_ac;
      if (*local_ac != 0) {
        if (*local_ac == -1) goto LAB_0017f9c4;
        DataMemoryBarrier(0xf);
        do {
          iVar15 = *local_ac + -1;
          bVar2 = (bool)hasExclusiveAccess(local_ac);
        } while (!bVar2);
        *local_ac = iVar15;
        DataMemoryBarrier(0xf);
        goto joined_r0x0017f898;
      }
    }
    QArrayData::deallocate(piVar5,2,4);
LAB_0017f9c4:
    iVar15 = ugw_dev_pair_malloc((int)__ptr + 0x21,(int)__ptr + 0x41);
    if (iVar15 == 0) {
      local_5c = *(int **)(DAT_001803fc + 0x180b9c);
      if (1 < *local_5c + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar2 = (bool)hasExclusiveAccess(local_5c);
        } while (!bVar2);
        *local_5c = *local_5c + 1;
        DataMemoryBarrier(0xf);
      }
      local_58 = (int *)QString::fromAscii_helper(DAT_00180400 + 0x180c6c,0xd);
      LOG::LOG(&local_54,&local_5c,&local_58);
      local_4c = (int *)QString::fromAscii_helper(DAT_00180404 + 0x180c10,0x17);
      LOG::debug(&local_54,&local_4c);
      if (*local_4c == 0) {
LAB_00180e28:
        QArrayData::deallocate(local_4c,2,4);
      }
      else if (*local_4c != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_4c;
          bVar2 = (bool)hasExclusiveAccess(local_4c);
        } while (!bVar2);
        *local_4c = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_00180e28;
      }
      if (*local_50 == 0) {
LAB_00180e18:
        QArrayData::deallocate(local_50,2,4);
      }
      else if (*local_50 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_50;
          bVar2 = (bool)hasExclusiveAccess(local_50);
        } while (!bVar2);
        *local_50 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_00180e18;
      }
      if (*local_54 == 0) {
LAB_00180e08:
        QArrayData::deallocate(local_54,2,4);
      }
      else if (*local_54 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_54;
          bVar2 = (bool)hasExclusiveAccess(local_54);
        } while (!bVar2);
        *local_54 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_00180e08;
      }
      if (*local_58 == 0) {
LAB_00180df8:
        QArrayData::deallocate(local_58,2,4);
      }
      else if (*local_58 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_58;
          bVar2 = (bool)hasExclusiveAccess(local_58);
        } while (!bVar2);
        *local_58 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) goto LAB_00180df8;
      }
      if (*local_5c != 0) {
        if (*local_5c == -1) goto LAB_00180d64;
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_5c;
          bVar2 = (bool)hasExclusiveAccess(local_5c);
        } while (!bVar2);
        *local_5c = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 != 0) goto LAB_00180d64;
      }
      QArrayData::deallocate(local_5c,2,4);
LAB_00180d64:
      ugw_dev_op_rsp(param_1,param_2,0,0,0xfffff05d,0xfffff05d);
      if (*piVar4 != 0) {
        if (*piVar4 == -1) {
          return 0xfffff05d;
        }
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *piVar4;
          bVar2 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar2);
        *piVar4 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 != 0) {
          return 0xfffff05d;
        }
      }
      QArrayData::deallocate(piVar4,2,4);
      return 0xfffff05d;
    }
    iVar19 = iVar19 + 1;
    free(__ptr);
    *local_e0 = (int *)iVar15;
    local_e0 = local_e0 + 1;
  } while (iVar19 != 7);
  uVar8 = 0;
  iVar6 = ugw_dev_op_rsp(param_1,param_2,local_44,5,0,0);
  piVar5 = local_44;
  do {
    piVar20 = piVar5 + 1;
    ugw_dev_pair_free(*piVar5);
    piVar5 = piVar20;
  } while (piVar20 != &iStack_28);
  local_80 = (int *)QString::fromAscii_helper(DAT_001803d4 + 0x17fa40,0);
  uVar22 = (undefined2)((uint)uVar8 >> 0x10);
  if (0 < param_5) {
    iVar19 = 0;
    iVar16 = DAT_001803d8 + 0x17fa60;
    piVar5 = (int *)(param_4 + -4);
LAB_0017fbc8:
    do {
      uVar22 = (undefined2)((uint)uVar8 >> 0x10);
      piVar5 = piVar5 + 1;
      puVar10 = (undefined4 *)*piVar5;
      local_58 = (int *)QString::fromAscii_helper(iVar16,0x1d);
      pcVar18 = (char *)*puVar10;
      if (pcVar18 == (char *)0x0) {
        sVar7 = 0xffffffff;
      }
      else {
        sVar7 = strlen(pcVar18);
      }
      local_54 = (int *)QString::fromAscii_helper(pcVar18,sVar7);
      uVar8 = CONCAT22(uVar22,0x20);
      QString::arg(&local_70,&local_58,&local_54,0,uVar8);
      uVar22 = (undefined2)((uint)uVar8 >> 0x10);
      pcVar18 = (char *)puVar10[1];
      if (pcVar18 == (char *)0x0) {
        sVar7 = 0xffffffff;
      }
      else {
        sVar7 = strlen(pcVar18);
      }
      local_4c = (int *)QString::fromAscii_helper(pcVar18,sVar7);
      uVar8 = CONCAT22(uVar22,0x20);
      QString::arg(&local_5c,&local_70,&local_4c,0,uVar8);
      if (*local_4c == 0) {
LAB_0017fc80:
        QArrayData::deallocate(local_4c,2,4);
        iVar11 = *local_70;
        if (iVar11 != 0) goto LAB_0017fab4;
LAB_0017fc9c:
        QArrayData::deallocate(local_70,2,4);
        iVar11 = *local_54;
        if (iVar11 == 0) goto LAB_0017fcb8;
LAB_0017faf4:
        if (iVar11 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar11 = *local_54;
            bVar2 = (bool)hasExclusiveAccess(local_54);
          } while (!bVar2);
          *local_54 = iVar11 + -1;
          DataMemoryBarrier(0xf);
          if (iVar11 + -1 == 0) goto LAB_0017fcb8;
        }
        iVar11 = *local_58;
        if (iVar11 != 0) goto LAB_0017fb34;
LAB_0017fcd4:
        QArrayData::deallocate(local_58,2,4);
      }
      else {
        if (*local_4c != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar11 = *local_4c;
            bVar2 = (bool)hasExclusiveAccess(local_4c);
          } while (!bVar2);
          *local_4c = iVar11 + -1;
          DataMemoryBarrier(0xf);
          if (iVar11 + -1 == 0) goto LAB_0017fc80;
        }
        iVar11 = *local_70;
        if (iVar11 == 0) goto LAB_0017fc9c;
LAB_0017fab4:
        if (iVar11 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar11 = *local_70;
            bVar2 = (bool)hasExclusiveAccess(local_70);
          } while (!bVar2);
          *local_70 = iVar11 + -1;
          DataMemoryBarrier(0xf);
          if (iVar11 + -1 == 0) goto LAB_0017fc9c;
        }
        iVar11 = *local_54;
        if (iVar11 != 0) goto LAB_0017faf4;
LAB_0017fcb8:
        QArrayData::deallocate(local_54,2,4);
        iVar11 = *local_58;
        if (iVar11 == 0) goto LAB_0017fcd4;
LAB_0017fb34:
        if (iVar11 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar11 = *local_58;
            bVar2 = (bool)hasExclusiveAccess(local_58);
          } while (!bVar2);
          *local_58 = iVar11 + -1;
          DataMemoryBarrier(0xf);
          if (iVar11 + -1 == 0) goto LAB_0017fcd4;
        }
      }
      QString::append(&local_80,&local_5c);
      operator delete(puVar10);
      uVar22 = (undefined2)((uint)uVar8 >> 0x10);
      if (*local_5c != 0) {
        if (*local_5c != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar11 = *local_5c;
            bVar2 = (bool)hasExclusiveAccess(local_5c);
          } while (!bVar2);
          *local_5c = iVar11 + -1;
          DataMemoryBarrier(0xf);
          if (iVar11 + -1 == 0) goto LAB_00180408;
        }
        iVar19 = iVar19 + 1;
        if (iVar19 == param_5) break;
        goto LAB_0017fbc8;
      }
LAB_00180408:
      QArrayData::deallocate(local_5c,2,4);
      uVar22 = (undefined2)((uint)uVar8 >> 0x10);
      iVar19 = iVar19 + 1;
    } while (iVar19 != param_5);
  }
  local_e0 = &local_80;
  local_7c = *(uint **)(DAT_001803f0 + 0x180430);
  if (1 < *local_7c + 1) {
    DataMemoryBarrier(0xf);
    do {
      bVar2 = (bool)hasExclusiveAccess(local_7c);
    } while (!bVar2);
    *local_7c = *local_7c + 1;
    DataMemoryBarrier(0xf);
  }
  local_78 = (int *)QString::fromAscii_helper(DAT_001803f4 + 0x1804fc,0xd);
  LOG::LOG(&local_4c,&local_7c,&local_78);
  local_74 = (uint *)QString::fromAscii_helper(DAT_001803f8 + 0x1804a4,0x3f);
  sVar7 = strlen(param_1);
  local_70 = (int *)QString::fromAscii_helper(param_1,sVar7);
  QString::arg(&local_6c,&local_74,&local_70,0,CONCAT22(uVar22,0x20));
  uVar22 = 0;
  QString::arg(&local_68,&local_6c,param_2,param_2 >> 0x1f,0,10,0x20);
  sVar7 = strlen(param_3);
  local_54 = (int *)QString::fromAscii_helper(param_3,sVar7);
  QString::arg(&local_64,&local_68,&local_54,0,CONCAT22(uVar22,0x20));
  QString::arg(&local_60,&local_64,local_e0,0,0x20);
  QString::arg(&local_5c,&local_60,param_5,param_5 >> 0x1f,0,10,0x20);
  QString::arg(&local_58,&local_5c,iVar6,iVar6 >> 0x1f,0,10,0x20);
  LOG::debug(&local_4c,&local_58);
  if (*local_58 == 0) {
LAB_00180ab8:
    QArrayData::deallocate(local_58,2,4);
  }
  else if (*local_58 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_58;
      bVar2 = (bool)hasExclusiveAccess(local_58);
    } while (!bVar2);
    *local_58 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00180ab8;
  }
  if (*local_5c == 0) {
LAB_00180aa8:
    QArrayData::deallocate(local_5c,2,4);
  }
  else if (*local_5c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_5c;
      bVar2 = (bool)hasExclusiveAccess(local_5c);
    } while (!bVar2);
    *local_5c = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00180aa8;
  }
  if (*local_60 == 0) {
LAB_00180a98:
    QArrayData::deallocate(local_60,2,4);
  }
  else if (*local_60 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_60;
      bVar2 = (bool)hasExclusiveAccess(local_60);
    } while (!bVar2);
    *local_60 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00180a98;
  }
  if (*local_64 == 0) {
LAB_00180a88:
    QArrayData::deallocate(local_64,2,4);
  }
  else if (*local_64 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_64;
      bVar2 = (bool)hasExclusiveAccess(local_64);
    } while (!bVar2);
    *local_64 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00180a88;
  }
  if (*local_54 == 0) {
LAB_00180a78:
    QArrayData::deallocate(local_54,2,4);
  }
  else if (*local_54 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_54;
      bVar2 = (bool)hasExclusiveAccess(local_54);
    } while (!bVar2);
    *local_54 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00180a78;
  }
  if (*local_68 == 0) {
LAB_00180a68:
    QArrayData::deallocate(local_68,2,4);
  }
  else if (*local_68 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_68;
      bVar2 = (bool)hasExclusiveAccess(local_68);
    } while (!bVar2);
    *local_68 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00180a68;
  }
  if (*local_6c == 0) {
LAB_00180a58:
    QArrayData::deallocate(local_6c,2,4);
  }
  else if (*local_6c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_6c;
      bVar2 = (bool)hasExclusiveAccess(local_6c);
    } while (!bVar2);
    *local_6c = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00180a58;
  }
  if (*local_70 == 0) {
LAB_00180a48:
    QArrayData::deallocate(local_70,2,4);
  }
  else if (*local_70 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_70;
      bVar2 = (bool)hasExclusiveAccess(local_70);
    } while (!bVar2);
    *local_70 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00180a48;
  }
  if (*local_74 == 0) {
LAB_00180a38:
    QArrayData::deallocate(local_74,2,4);
  }
  else if (*local_74 != 0xffffffff) {
    DataMemoryBarrier(0xf);
    do {
      uVar9 = *local_74;
      bVar2 = (bool)hasExclusiveAccess(local_74);
    } while (!bVar2);
    *local_74 = uVar9 - 1;
    DataMemoryBarrier(0xf);
    if (uVar9 - 1 == 0) goto LAB_00180a38;
  }
  if (*local_48 == 0) {
LAB_00180a28:
    QArrayData::deallocate(local_48,2,4);
  }
  else if (*local_48 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_48;
      bVar2 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar2);
    *local_48 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00180a28;
  }
  if (*local_4c == 0) {
LAB_00180a18:
    QArrayData::deallocate(local_4c,2,4);
  }
  else if (*local_4c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_4c;
      bVar2 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar2);
    *local_4c = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00180a18;
  }
  if (*local_78 == 0) {
LAB_00180a08:
    QArrayData::deallocate(local_78,2,4);
  }
  else if (*local_78 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_78;
      bVar2 = (bool)hasExclusiveAccess(local_78);
    } while (!bVar2);
    *local_78 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00180a08;
  }
  if (*local_7c == 0) {
LAB_001809dc:
    QArrayData::deallocate(local_7c,2,4);
    iVar6 = *local_80;
    if (iVar6 != 0) goto LAB_00180944;
LAB_001809f8:
    QArrayData::deallocate(local_80,2,4);
  }
  else {
    if (*local_7c != 0xffffffff) {
      DataMemoryBarrier(0xf);
      do {
        uVar9 = *local_7c;
        bVar2 = (bool)hasExclusiveAccess(local_7c);
      } while (!bVar2);
      *local_7c = uVar9 - 1;
      DataMemoryBarrier(0xf);
      if (uVar9 - 1 == 0) goto LAB_001809dc;
    }
    iVar6 = *local_80;
    if (iVar6 == 0) goto LAB_001809f8;
LAB_00180944:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_80;
        bVar2 = (bool)hasExclusiveAccess(local_80);
      } while (!bVar2);
      *local_80 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_001809f8;
    }
  }
  if (*piVar4 == 0) {
LAB_001809b4:
    QArrayData::deallocate(piVar4,2,4);
    return 0;
  }
  if (*piVar4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar4;
      bVar2 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar2);
    *piVar4 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_001809b4;
  }
  return 0;
}

// 0x001811d0  HaierService::HaierService(QObject*)
int * HaierService::HaierService(int *param_1)

{
  int iVar1;

  iVar1 = DAT_0018120c;
  QObject::QObject();
  iVar1 = *(int *)(iVar1 + 0x1811f0 + DAT_00181210);
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined1 *)((int)param_1 + 9) = 0;
  *param_1 = iVar1 + 8;
  return param_1;
}

// 0x00181214  HaierService::getInstance()
int * HaierService::getInstance(void)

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

  iVar7 = DAT_0018130c + 0x181228;
  piVar6 = *(int **)(iVar7 + DAT_00181310);
  if (*piVar6 == 0) {
    iVar3 = operator new(0x2c);
    HaierService::HaierService(iVar3,0);
    puVar4 = (undefined4 *)operator new(0x10);
    iVar2 = DAT_00181314;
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

// 0x00181318  HaierService::initService()
undefined4 HaierService::initService(void)

{
  bool bVar1;
  size_t sVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  char *__s;
  int iVar7;
  undefined2 uVar8;
  undefined4 in_stack_ffffff48;
  undefined2 uVar9;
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
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  uVar9 = (undefined2)((uint)in_stack_ffffff48 >> 0x10);
  local_74 = *(int **)(DAT_00182304 + 0x18132c);
  iVar7 = DAT_00182308 + 0x181338;
  if (1 < *local_74 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_74);
    } while (!bVar1);
    *local_74 = *local_74 + 1;
    DataMemoryBarrier(0xf);
  }
  local_70 = (int *)QString::fromAscii_helper(DAT_0018230c + 0x181414,0xb);
  LOG::LOG(&local_64,&local_74,&local_70);
  local_6c = (int *)QString::fromAscii_helper(DAT_00182310 + 0x1813a8,0x12);
  LOG::debug(&local_64,&local_6c);
  if (*local_6c == 0) {
LAB_001817a0:
    QArrayData::deallocate(local_6c,2,4);
  }
  else if (*local_6c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_6c;
      bVar1 = (bool)hasExclusiveAccess(local_6c);
    } while (!bVar1);
    *local_6c = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001817a0;
  }
  if (*local_60 == 0) {
LAB_00181790:
    QArrayData::deallocate(local_60,2,4);
  }
  else if (*local_60 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_60;
      bVar1 = (bool)hasExclusiveAccess(local_60);
    } while (!bVar1);
    *local_60 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_00181790;
  }
  if (*local_64 == 0) {
LAB_00181780:
    QArrayData::deallocate(local_64,2,4);
  }
  else if (*local_64 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_64;
      bVar1 = (bool)hasExclusiveAccess(local_64);
    } while (!bVar1);
    *local_64 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_00181780;
  }
  if (*local_70 == 0) {
LAB_00181770:
    QArrayData::deallocate(local_70,2,4);
  }
  else if (*local_70 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_70;
      bVar1 = (bool)hasExclusiveAccess(local_70);
    } while (!bVar1);
    *local_70 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_00181770;
  }
  if (*local_74 == 0) {
LAB_00181760:
    QArrayData::deallocate(local_74,2,4);
  }
  else if (*local_74 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_74;
      bVar1 = (bool)hasExclusiveAccess(local_74);
    } while (!bVar1);
    *local_74 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_00181760;
  }
  iVar4 = ugw_dev_init(DAT_00182314 + 0x18151c,0xddea,DAT_00182318 + 0x181514,
                       DAT_0018231c + 0x181518);
  local_78 = *(int **)(DAT_00182320 + 0x18152c);
  if (1 < *local_78 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_78);
    } while (!bVar1);
    *local_78 = *local_78 + 1;
    DataMemoryBarrier(0xf);
  }
  local_74 = (int *)QString::fromAscii_helper(DAT_00182324 + 0x181608,0xb);
  LOG::LOG(&local_64,&local_78,&local_74);
  local_70 = (int *)QString::fromAscii_helper(DAT_00182328 + 0x181594,0x13);
  QString::arg(&local_6c,&local_70,iVar4,iVar4 >> 0x1f,0,10,CONCAT22(uVar9,0x20));
  LOG::debug(&local_64,&local_6c);
  if (*local_6c == 0) {
LAB_00181f40:
    QArrayData::deallocate(local_6c,2,4);
  }
  else if (*local_6c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_6c;
      bVar1 = (bool)hasExclusiveAccess(local_6c);
    } while (!bVar1);
    *local_6c = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_00181f40;
  }
  if (*local_70 == 0) {
LAB_00181f30:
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
    if (iVar5 + -1 == 0) goto LAB_00181f30;
  }
  if (*local_60 == 0) {
LAB_00181f20:
    QArrayData::deallocate(local_60,2,4);
  }
  else if (*local_60 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_60;
      bVar1 = (bool)hasExclusiveAccess(local_60);
    } while (!bVar1);
    *local_60 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_00181f20;
  }
  if (*local_64 == 0) {
LAB_00181f10:
    QArrayData::deallocate(local_64,2,4);
  }
  else if (*local_64 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_64;
      bVar1 = (bool)hasExclusiveAccess(local_64);
    } while (!bVar1);
    *local_64 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_00181f10;
  }
  if (*local_74 == 0) {
LAB_00181f00:
    QArrayData::deallocate(local_74,2,4);
  }
  else if (*local_74 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_74;
      bVar1 = (bool)hasExclusiveAccess(local_74);
    } while (!bVar1);
    *local_74 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_00181f00;
  }
  if (*local_78 == 0) {
LAB_001817b0:
    QArrayData::deallocate(local_78,2,4);
  }
  else if (*local_78 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_78;
      bVar1 = (bool)hasExclusiveAccess(local_78);
    } while (!bVar1);
    *local_78 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) goto LAB_001817b0;
  }
  if (iVar4 != 0) {
    return 0;
  }
  local_74 = *(int **)(DAT_0018232c + 0x1817d0);
  if (1 < *local_74 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_74);
    } while (!bVar1);
    *local_74 = *local_74 + 1;
    DataMemoryBarrier(0xf);
  }
  local_70 = (int *)QString::fromAscii_helper(DAT_00182330 + 0x1818ac,0xb);
  LOG::LOG(&local_64,&local_74,&local_70);
  local_6c = (int *)QString::fromAscii_helper(DAT_00182334 + 0x181834,0x23);
  LOG::debug(&local_64,&local_6c);
  if (*local_6c == 0) {
LAB_001821cc:
    QArrayData::deallocate(local_6c,2,4);
  }
  else if (*local_6c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_6c;
      bVar1 = (bool)hasExclusiveAccess(local_6c);
    } while (!bVar1);
    *local_6c = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001821cc;
  }
  if (*local_60 == 0) {
LAB_001821bc:
    QArrayData::deallocate(local_60,2,4);
  }
  else if (*local_60 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_60;
      bVar1 = (bool)hasExclusiveAccess(local_60);
    } while (!bVar1);
    *local_60 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001821bc;
  }
  if (*local_64 == 0) {
LAB_001821ac:
    QArrayData::deallocate(local_64,2,4);
  }
  else if (*local_64 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_64;
      bVar1 = (bool)hasExclusiveAccess(local_64);
    } while (!bVar1);
    *local_64 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001821ac;
  }
  if (*local_70 == 0) {
LAB_0018219c:
    QArrayData::deallocate(local_70,2,4);
  }
  else if (*local_70 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_70;
      bVar1 = (bool)hasExclusiveAccess(local_70);
    } while (!bVar1);
    *local_70 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0018219c;
  }
  if (*local_74 == 0) {
LAB_0018218c:
    QArrayData::deallocate(local_74,2,4);
  }
  else if (*local_74 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_74;
      bVar1 = (bool)hasExclusiveAccess(local_74);
    } while (!bVar1);
    *local_74 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0018218c;
  }
  local_64 = *(int **)(DAT_00182338 + 0x18199c);
  local_60 = *(int **)(DAT_00182338 + 0x1819a0);
  uStack_5c = *(undefined4 *)(DAT_00182338 + 0x1819a4);
  uStack_58 = *(undefined4 *)(DAT_00182338 + 0x1819a8);
  local_54 = *(undefined4 *)(DAT_00182338 + 0x1819ac);
  uStack_50 = *(undefined4 *)(DAT_00182338 + 0x1819b0);
  uVar3 = *(undefined4 *)(DAT_00182338 + 0x1819b4);
  uStack_48 = *(undefined4 *)(DAT_00182338 + 0x1819b8);
  local_44 = *(undefined4 *)(DAT_00182338 + 0x1819bc);
  uStack_40 = *(undefined4 *)(DAT_00182338 + 0x1819c0);
  uStack_3c = *(undefined4 *)(DAT_00182338 + 0x1819c4);
  uStack_38 = *(undefined4 *)(DAT_00182338 + 0x1819c8);
  local_34 = *(undefined4 *)(DAT_00182338 + 0x1819cc);
  uStack_30 = *(undefined4 *)(DAT_00182338 + 0x1819d0);
  uStack_2c = *(undefined4 *)(DAT_00182338 + 0x1819d4);
  uStack_4c = uVar3;
  iVar4 = ugw_dev_register(local_64,local_60,uStack_5c,uStack_58,local_54,uStack_50,uVar3,uStack_48,
                           local_44,uStack_40,uStack_3c,uStack_38,local_34,uStack_30,uStack_2c);
  uVar9 = (undefined2)((uint)uVar3 >> 0x10);
  if (iVar4 != 0) {
    local_7c = *(int **)(DAT_0018236c + 0x181f5c);
    if (1 < *local_7c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_7c);
      } while (!bVar1);
      *local_7c = *local_7c + 1;
      DataMemoryBarrier(0xf);
    }
    local_78 = (int *)QString::fromAscii_helper(DAT_00182370 + 0x182038,0xb);
    LOG::LOG(&local_6c,&local_7c,&local_78);
    local_74 = (int *)QString::fromAscii_helper(DAT_00182374 + 0x181fc4,0x1d);
    QString::arg(&local_70,&local_74,iVar4,iVar4 >> 0x1f,0,10,CONCAT22(uVar9,0x20));
    LOG::debug(&local_6c,&local_70);
    if (*local_70 == 0) {
LAB_001822ec:
      QArrayData::deallocate(local_70,2,4);
    }
    else if (*local_70 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_70;
        bVar1 = (bool)hasExclusiveAccess(local_70);
      } while (!bVar1);
      *local_70 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_001822ec;
    }
    if (*local_74 == 0) {
LAB_001822dc:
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
      if (iVar7 + -1 == 0) goto LAB_001822dc;
    }
    if (*local_68 == 0) {
LAB_001822cc:
      QArrayData::deallocate(local_68,2,4);
    }
    else if (*local_68 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_68;
        bVar1 = (bool)hasExclusiveAccess(local_68);
      } while (!bVar1);
      *local_68 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_001822cc;
    }
    if (*local_6c == 0) {
LAB_001822bc:
      QArrayData::deallocate(local_6c,2,4);
    }
    else if (*local_6c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_6c;
        bVar1 = (bool)hasExclusiveAccess(local_6c);
      } while (!bVar1);
      *local_6c = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_001822bc;
    }
    if (*local_78 != 0) {
      if (*local_78 == -1) goto LAB_0018213c;
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_78;
        bVar1 = (bool)hasExclusiveAccess(local_78);
      } while (!bVar1);
      *local_78 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 != 0) goto LAB_0018213c;
    }
    QArrayData::deallocate(local_78,2,4);
LAB_0018213c:
    if (*local_7c != 0) {
      if (*local_7c == -1) {
        return 0;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_7c;
        bVar1 = (bool)hasExclusiveAccess(local_7c);
      } while (!bVar1);
      *local_7c = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 != 0) {
        return 0;
      }
    }
    QArrayData::deallocate(local_7c,2,4);
    return 0;
  }
  local_78 = *(int **)(DAT_0018233c + 0x1819ec);
  if (1 < *local_78 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_78);
    } while (!bVar1);
    *local_78 = *local_78 + 1;
    DataMemoryBarrier(0xf);
  }
  local_74 = (int *)QString::fromAscii_helper(DAT_00182340 + 0x181ac8,0xb);
  LOG::LOG(&local_6c,&local_78,&local_74);
  local_70 = (int *)QString::fromAscii_helper(DAT_00182344 + 0x181a50,0x28);
  LOG::debug(&local_6c,&local_70);
  if (*local_70 == 0) {
LAB_0018229c:
    QArrayData::deallocate(local_70,2,4);
  }
  else if (*local_70 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_70;
      bVar1 = (bool)hasExclusiveAccess(local_70);
    } while (!bVar1);
    *local_70 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0018229c;
  }
  if (*local_68 == 0) {
LAB_0018228c:
    QArrayData::deallocate(local_68,2,4);
  }
  else if (*local_68 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_68;
      bVar1 = (bool)hasExclusiveAccess(local_68);
    } while (!bVar1);
    *local_68 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0018228c;
  }
  if (*local_6c == 0) {
LAB_0018227c:
    QArrayData::deallocate(local_6c,2,4);
  }
  else if (*local_6c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_6c;
      bVar1 = (bool)hasExclusiveAccess(local_6c);
    } while (!bVar1);
    *local_6c = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0018227c;
  }
  if (*local_74 == 0) {
LAB_0018226c:
    QArrayData::deallocate(local_74,2,4);
  }
  else if (*local_74 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_74;
      bVar1 = (bool)hasExclusiveAccess(local_74);
    } while (!bVar1);
    *local_74 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0018226c;
  }
  if (*local_78 == 0) {
LAB_0018225c:
    QArrayData::deallocate(local_78,2,4);
  }
  else if (*local_78 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_78;
      bVar1 = (bool)hasExclusiveAccess(local_78);
    } while (!bVar1);
    *local_78 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0018225c;
  }
  piVar6 = *(int **)(iVar7 + DAT_00182350);
  iVar4 = *piVar6 + 10;
  iVar7 = ugw_add_device(DAT_00182358 + 0x181bec,DAT_00182354 + 0x181bdc,DAT_00182354 + 0x181bdc,
                         DAT_0018235c + 0x181be0,DAT_00182348 + 0x181bb4,DAT_0018234c + 0x181bb8,
                         iVar4);
  uVar9 = (undefined2)((uint)iVar4 >> 0x10);
  local_84 = *(int **)(DAT_00182360 + 0x181bfc);
  if (1 < *local_84 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_84);
    } while (!bVar1);
    *local_84 = *local_84 + 1;
    DataMemoryBarrier(0xf);
  }
  local_80 = (int *)QString::fromAscii_helper(DAT_00182364 + 0x181cd8,0xb);
  LOG::LOG(&local_6c,&local_84,&local_80);
  local_7c = (int *)QString::fromAscii_helper(DAT_00182368 + 0x181c68,0x25);
  uVar8 = 0;
  QString::arg(&local_78,&local_7c,iVar7,iVar7 >> 0x1f,0,10,CONCAT22(uVar9,0x20));
  __s = (char *)(*piVar6 + 10);
  if (__s == (char *)0x0) {
    sVar2 = 0xffffffff;
  }
  else {
    sVar2 = strlen(__s);
  }
  local_74 = (int *)QString::fromAscii_helper(__s,sVar2);
  QString::arg(&local_70,&local_78,&local_74,0,CONCAT22(uVar8,0x20));
  LOG::debug(&local_6c,&local_70);
  if (*local_70 == 0) {
LAB_0018224c:
    QArrayData::deallocate(local_70,2,4);
  }
  else if (*local_70 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_70;
      bVar1 = (bool)hasExclusiveAccess(local_70);
    } while (!bVar1);
    *local_70 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0018224c;
  }
  if (*local_74 == 0) {
LAB_0018223c:
    QArrayData::deallocate(local_74,2,4);
  }
  else if (*local_74 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_74;
      bVar1 = (bool)hasExclusiveAccess(local_74);
    } while (!bVar1);
    *local_74 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0018223c;
  }
  if (*local_78 == 0) {
LAB_0018222c:
    QArrayData::deallocate(local_78,2,4);
  }
  else if (*local_78 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_78;
      bVar1 = (bool)hasExclusiveAccess(local_78);
    } while (!bVar1);
    *local_78 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0018222c;
  }
  if (*local_7c == 0) {
LAB_0018221c:
    QArrayData::deallocate(local_7c,2,4);
  }
  else if (*local_7c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_7c;
      bVar1 = (bool)hasExclusiveAccess(local_7c);
    } while (!bVar1);
    *local_7c = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0018221c;
  }
  if (*local_68 == 0) {
LAB_0018220c:
    QArrayData::deallocate(local_68,2,4);
  }
  else if (*local_68 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_68;
      bVar1 = (bool)hasExclusiveAccess(local_68);
    } while (!bVar1);
    *local_68 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_0018220c;
  }
  if (*local_6c == 0) {
LAB_001821fc:
    QArrayData::deallocate(local_6c,2,4);
  }
  else if (*local_6c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_6c;
      bVar1 = (bool)hasExclusiveAccess(local_6c);
    } while (!bVar1);
    *local_6c = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001821fc;
  }
  if (*local_80 == 0) {
LAB_001821ec:
    QArrayData::deallocate(local_80,2,4);
  }
  else if (*local_80 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_80;
      bVar1 = (bool)hasExclusiveAccess(local_80);
    } while (!bVar1);
    *local_80 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) goto LAB_001821ec;
  }
  if (*local_84 != 0) {
    if (*local_84 == -1) goto LAB_00181ef0;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_84;
      bVar1 = (bool)hasExclusiveAccess(local_84);
    } while (!bVar1);
    *local_84 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 != 0) goto LAB_00181ef0;
  }
  QArrayData::deallocate(local_84,2,4);
LAB_00181ef0:
  if (iVar7 == 0) {
    return 1;
  }
  return 0;
}

// 0x001824dc  HaierService::startWork()
uint HaierService::startWork(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;

  if (*(byte *)(param_1 + 9) != 0) {
    return (uint)*(byte *)(param_1 + 9);
  }
  iVar2 = ugw_dev_log_func(8,*(undefined4 *)(DAT_00182824 + 0x1824f0 + DAT_00182828));
  local_38 = *(int **)(DAT_0018282c + 0x182524);
  if (1 < *local_38 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = *local_38 + 1;
    DataMemoryBarrier(0xf);
  }
  local_34 = (int *)QString::fromAscii_helper(DAT_00182830 + 0x182610,9);
  LOG::LOG(&local_28,&local_38,&local_34);
  local_30 = (int *)QString::fromAscii_helper(DAT_00182834 + 0x182594,0x12);
  QString::arg(&local_2c,&local_30,iVar2,iVar2 >> 0x1f,0,10,0x20);
  LOG::debug(&local_28,&local_2c);
  if (*local_2c == 0) {
LAB_001827cc:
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
    if (iVar2 + -1 == 0) goto LAB_001827cc;
  }
  if (*local_30 == 0) {
LAB_001827bc:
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
    if (iVar2 + -1 == 0) goto LAB_001827bc;
  }
  if (*local_24 == 0) {
LAB_001827ac:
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
    if (iVar2 + -1 == 0) goto LAB_001827ac;
  }
  if (*local_28 == 0) {
LAB_0018279c:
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
    if (iVar2 + -1 == 0) goto LAB_0018279c;
  }
  if (*local_34 == 0) {
LAB_0018278c:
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
    if (iVar2 + -1 == 0) goto LAB_0018278c;
  }
  if (*local_38 != 0) {
    if (*local_38 == -1) goto LAB_00182754;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_38;
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_00182754;
  }
  QArrayData::deallocate(local_38,2,4);
LAB_00182754:
  uVar3 = (uint)*(byte *)(param_1 + 9);
  if (uVar3 == 0) {
    uVar3 = HaierService::initService(param_1);
    *(char *)(param_1 + 9) = (char)uVar3;
  }
  return uVar3;
}

// 0x00182838  HaierService::updatePairCode(QString&)
bool HaierService::updatePairCode(int param_1,undefined4 param_2)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  size_t sVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  int *local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;

  local_4c = (int *)QString::fromAscii_helper(DAT_00182fe0 + 0x182850,0);
  puVar4 = (undefined4 *)operator new[](0x200);
  iVar11 = 10;
  iVar8 = DAT_00182fe4 + 0x18293c;
  puVar6 = (undefined4 *)(DAT_00182fe8 + 0x182894);
  iVar9 = DAT_00182ff0 + 0x182898;
  iVar12 = DAT_00182fec + 0x18289c;
  while (iVar5 = ugw_dev_get_QRInfo(param_1 + 10,iVar12,puVar4), iVar5 != 0) {
    local_40 = (int *)*puVar6;
    if (1 < *local_40 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar13 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar13);
      *local_40 = *local_40 + 1;
      DataMemoryBarrier(0xf);
    }
    local_3c = (int *)QString::fromAscii_helper(iVar8,0xe);
    LOG::LOG(&local_30,&local_40,&local_3c);
    local_38 = (int *)QString::fromAscii_helper(iVar9,0x11);
    LOG::debug(&local_30,&local_38);
    if (*local_38 == 0) {
LAB_00182a90:
      QArrayData::deallocate(local_38,2,4);
      iVar5 = *local_2c;
      if (iVar5 == 0) goto LAB_00182aac;
LAB_001828e4:
      if (iVar5 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_2c;
          bVar13 = (bool)hasExclusiveAccess(local_2c);
        } while (!bVar13);
        *local_2c = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_00182aac;
      }
      iVar5 = *local_30;
      if (iVar5 != 0) goto LAB_00182924;
LAB_00182ac8:
      QArrayData::deallocate(local_30,2,4);
      iVar5 = *local_3c;
      if (iVar5 == 0) goto LAB_00182ae4;
LAB_00182964:
      if (iVar5 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_3c;
          bVar13 = (bool)hasExclusiveAccess(local_3c);
        } while (!bVar13);
        *local_3c = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_00182ae4;
      }
      iVar5 = *local_40;
      if (iVar5 != 0) goto LAB_001829a4;
LAB_00182b00:
      QArrayData::deallocate(local_40,2,4);
    }
    else {
      if (*local_38 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_38;
          bVar13 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar13);
        *local_38 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_00182a90;
      }
      iVar5 = *local_2c;
      if (iVar5 != 0) goto LAB_001828e4;
LAB_00182aac:
      QArrayData::deallocate(local_2c,2,4);
      iVar5 = *local_30;
      if (iVar5 == 0) goto LAB_00182ac8;
LAB_00182924:
      if (iVar5 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_30;
          bVar13 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar13);
        *local_30 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_00182ac8;
      }
      iVar5 = *local_3c;
      if (iVar5 != 0) goto LAB_00182964;
LAB_00182ae4:
      QArrayData::deallocate(local_3c,2,4);
      iVar5 = *local_40;
      if (iVar5 == 0) goto LAB_00182b00;
LAB_001829a4:
      if (iVar5 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar5 = *local_40;
          bVar13 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar13);
        *local_40 = iVar5 + -1;
        DataMemoryBarrier(0xf);
        if (iVar5 + -1 == 0) goto LAB_00182b00;
      }
    }
    sleep(0x5dc);
    iVar11 = iVar11 + -1;
    if (iVar11 == 0) goto LAB_00182e18;
  }
  pcVar10 = (char *)*puVar4;
  if (pcVar10 == (char *)0x0) {
    sVar7 = 0xffffffff;
  }
  else {
    sVar7 = strlen(pcVar10);
  }
  QString::fromUtf8_helper(&local_3c,pcVar10,sVar7);
  piVar3 = local_3c;
  piVar2 = local_4c;
  local_3c = local_4c;
  local_4c = piVar3;
  if (*piVar2 == 0) goto LAB_00182f04;
  if (*piVar2 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *piVar2;
      bVar13 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar13);
    *piVar2 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) {
LAB_00182f04:
      QArrayData::deallocate(piVar2,2,4);
    }
  }
  local_48 = *(int **)(DAT_00182ff4 + 0x182b90);
  if (1 < *local_48 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar13 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar13);
    *local_48 = *local_48 + 1;
    DataMemoryBarrier(0xf);
  }
  local_44 = (int *)QString::fromAscii_helper(DAT_00182ff8 + 0x182c8c,0xe);
  LOG::LOG(&local_38,&local_48,&local_44);
  local_3c = (int *)QString::fromAscii_helper(DAT_00182ffc + 0x182c00,9);
  pcVar10 = (char *)*puVar4;
  if (pcVar10 == (char *)0x0) {
    sVar7 = 0xffffffff;
  }
  else {
    sVar7 = strlen(pcVar10);
  }
  local_30 = (int *)QString::fromAscii_helper(pcVar10,sVar7);
  QString::arg(&local_40,&local_3c,&local_30,0,0x20);
  LOG::debug(&local_38,&local_40);
  if (*local_40 == 0) {
LAB_00182ef4:
    QArrayData::deallocate(local_40,2,4);
  }
  else if (*local_40 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_40;
      bVar13 = (bool)hasExclusiveAccess(local_40);
    } while (!bVar13);
    *local_40 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_00182ef4;
  }
  if (*local_30 == 0) {
LAB_00182ee4:
    QArrayData::deallocate(local_30,2,4);
  }
  else if (*local_30 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_30;
      bVar13 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar13);
    *local_30 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_00182ee4;
  }
  if (*local_3c == 0) {
LAB_00182ed4:
    QArrayData::deallocate(local_3c,2,4);
  }
  else if (*local_3c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_3c;
      bVar13 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar13);
    *local_3c = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_00182ed4;
  }
  if (*local_34 == 0) {
LAB_00182ec4:
    QArrayData::deallocate(local_34,2,4);
  }
  else if (*local_34 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_34;
      bVar13 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar13);
    *local_34 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_00182ec4;
  }
  if (*local_38 == 0) {
LAB_00182eb4:
    QArrayData::deallocate(local_38,2,4);
  }
  else if (*local_38 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_38;
      bVar13 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar13);
    *local_38 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_00182eb4;
  }
  if (*local_44 == 0) {
LAB_00182e94:
    QArrayData::deallocate(local_44,2,4);
  }
  else if (*local_44 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_44;
      bVar13 = (bool)hasExclusiveAccess(local_44);
    } while (!bVar13);
    *local_44 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_00182e94;
  }
  if (*local_48 == 0) {
LAB_00182ea4:
    QArrayData::deallocate(local_48,2,4);
  }
  else if (*local_48 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_48;
      bVar13 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar13);
    *local_48 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_00182ea4;
  }
LAB_00182e18:
  bVar13 = local_4c[1] != 0;
  if (bVar13) {
    QString::operator=(param_2,&local_4c);
    operator delete[](puVar4);
  }
  if (*local_4c == 0) {
LAB_00182e78:
    QArrayData::deallocate(local_4c,2,4);
    return bVar13;
  }
  if (*local_4c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar8 = *local_4c;
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) goto LAB_00182e78;
  }
  return bVar13;
}

// 0x00183000  HaierService::syncData()
void HaierService::syncData(int param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  bool bVar3;
  uint *puVar4;
  int *piVar5;
  void *__ptr;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int **ppiVar11;
  int **local_140;
  int *local_11c;
  uint *local_118 [35];
  int *local_8c;
  int *local_88;
  int *local_84;
  int *local_80;
  int *local_7c;
  int *local_78;
  int *local_74;
  int *local_70 [19];

  if (*(char *)(param_1 + 8) == '\0') {
    return;
  }
  if (*(char *)(param_1 + 10) != '\0') {
    piVar5 = (int *)QString::fromAscii_helper(DAT_00183f88 + 0x183038,0);
    iVar10 = 0;
    ppiVar11 = &local_74;
    memset(local_70,0,0x48);
    local_140 = ppiVar11;
LAB_00183094:
    __ptr = malloc(0xa8);
    if (iVar10 - 1U < 0x11) {
      return;
    }
    uVar7 = *(undefined4 *)(DAT_00183fe4 + 0x1845b8);
    uVar2 = *(undefined2 *)(DAT_00183fe4 + 0x1845bc);
    uVar1 = *(undefined1 *)(DAT_00183fe4 + 0x1845be);
    *(undefined4 *)((int)__ptr + 0x21) = *(undefined4 *)(DAT_00183fe4 + 0x1845b4);
    *(undefined4 *)((int)__ptr + 0x25) = uVar7;
    *(undefined2 *)((int)__ptr + 0x29) = uVar2;
    *(undefined1 *)((int)__ptr + 0x2b) = uVar1;
    piVar6 = (int *)AirDataController::getInstance();
    uVar7 = SUB84((double)*(float *)(*(int *)(*piVar6 + 0x28) + 0x14),0);
    if (*(int *)(*(int *)(*piVar6 + 0x28) + 0x10) - 4U < 2) {
      QString::number(uVar7,&local_11c,0x66,1);
    }
    else {
      QString::number(uVar7,&local_11c,0x66,0);
    }
    QString::toLatin1_helper_inplace(local_118,&local_11c);
    if ((*local_118[0] < 2) && (local_118[0][3] == 0x10)) {
      uVar8 = 0x10;
    }
    else {
      QByteArray::reallocData
                (local_118,local_118[0][1] + 1,(uint)(int)*(char *)((int)local_118[0] + 0xb) >> 0x1f
                );
      uVar8 = local_118[0][3];
    }
    puVar4 = local_118[0];
    strcpy((char *)((int)__ptr + 0x41),(char *)((int)local_118[0] + uVar8));
    if (*puVar4 == 0) {
LAB_00184ae8:
      QArrayData::deallocate(local_118[0],1,4);
    }
    else if (*puVar4 != 0xffffffff) {
      DataMemoryBarrier(0xf);
      do {
        uVar8 = *puVar4;
        bVar3 = (bool)hasExclusiveAccess(puVar4);
      } while (!bVar3);
      *puVar4 = uVar8 - 1;
      DataMemoryBarrier(0xf);
      if (uVar8 - 1 == 0) goto LAB_00184ae8;
    }
    if (*local_11c == 0) {
LAB_001833d0:
      QArrayData::deallocate(local_11c,2,4);
    }
    else if (*local_11c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar9 = *local_11c;
        bVar3 = (bool)hasExclusiveAccess(local_11c);
      } while (!bVar3);
      *local_11c = iVar9 + -1;
      DataMemoryBarrier(0xf);
      if (iVar9 + -1 == 0) goto LAB_001833d0;
    }
    piVar6 = (int *)ugw_dev_pair_malloc((int)__ptr + 0x21,(char *)((int)__ptr + 0x41));
    if (piVar6 != (int *)0x0) goto code_r0x001847dc;
    local_88 = *(int **)(DAT_00183fec + 0x184bb8);
    if (1 < *local_88 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar3 = (bool)hasExclusiveAccess(local_88);
      } while (!bVar3);
      *local_88 = *local_88 + 1;
      DataMemoryBarrier(0xf);
    }
    local_84 = (int *)QString::fromAscii_helper(DAT_00183ff0 + 0x184cc4,8);
    LOG::LOG(&local_80,&local_88,&local_84);
    local_78 = (int *)QString::fromAscii_helper(DAT_00183ff4 + 0x184c28,0x17);
    LOG::debug(&local_80,&local_78);
    if (*local_78 == 0) {
LAB_00185088:
      QArrayData::deallocate(local_78,2,4);
    }
    else if (*local_78 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar10 = *local_78;
        bVar3 = (bool)hasExclusiveAccess(local_78);
      } while (!bVar3);
      *local_78 = iVar10 + -1;
      DataMemoryBarrier(0xf);
      if (iVar10 + -1 == 0) goto LAB_00185088;
    }
    if (*local_7c == 0) {
LAB_001850b8:
      QArrayData::deallocate(local_7c,2,4);
    }
    else if (*local_7c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar10 = *local_7c;
        bVar3 = (bool)hasExclusiveAccess(local_7c);
      } while (!bVar3);
      *local_7c = iVar10 + -1;
      DataMemoryBarrier(0xf);
      if (iVar10 + -1 == 0) goto LAB_001850b8;
    }
    if (*local_80 == 0) {
LAB_001850d8:
      QArrayData::deallocate(local_80,2,4);
    }
    else if (*local_80 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar10 = *local_80;
        bVar3 = (bool)hasExclusiveAccess(local_80);
      } while (!bVar3);
      *local_80 = iVar10 + -1;
      DataMemoryBarrier(0xf);
      if (iVar10 + -1 == 0) goto LAB_001850d8;
    }
    if (*local_84 == 0) {
LAB_001850c8:
      QArrayData::deallocate(local_84,2,4);
    }
    else if (*local_84 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar10 = *local_84;
        bVar3 = (bool)hasExclusiveAccess(local_84);
      } while (!bVar3);
      *local_84 = iVar10 + -1;
      DataMemoryBarrier(0xf);
      if (iVar10 + -1 == 0) goto LAB_001850c8;
    }
    if (*local_88 == 0) {
LAB_001850a8:
      QArrayData::deallocate(local_88,2,4);
    }
    else if (*local_88 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar10 = *local_88;
        bVar3 = (bool)hasExclusiveAccess(local_88);
      } while (!bVar3);
      *local_88 = iVar10 + -1;
      DataMemoryBarrier(0xf);
      if (iVar10 + -1 == 0) goto LAB_001850a8;
    }
    if (*piVar5 == 0) goto LAB_0018486c;
    if (*piVar5 == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar10 = *piVar5 + -1;
      bVar3 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar3);
    *piVar5 = iVar10;
    goto LAB_0018485c;
  }
  local_84 = *(int **)(DAT_00183f9c + 0x183100);
  if (1 < *local_84 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar3 = (bool)hasExclusiveAccess(local_84);
    } while (!bVar3);
    *local_84 = *local_84 + 1;
    DataMemoryBarrier(0xf);
  }
  local_80 = (int *)QString::fromAscii_helper(DAT_00183fa0 + 0x18320c,8);
  LOG::LOG(local_70,&local_84,&local_80);
  local_78 = (int *)QString::fromAscii_helper(DAT_00183fa4 + 0x183178,0x1b);
  LOG::error(local_70,&local_78);
  if (*local_78 == 0) {
LAB_00184880:
    QArrayData::deallocate(local_78,2,4);
    iVar10 = *local_70[1];
    if (iVar10 != 0) goto LAB_001831dc;
LAB_0018489c:
    QArrayData::deallocate(local_70[1],2,4);
    iVar10 = *local_70[0];
    if (iVar10 == 0) goto LAB_001848b8;
LAB_0018321c:
    if (iVar10 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar10 = *local_70[0];
        bVar3 = (bool)hasExclusiveAccess(local_70[0]);
      } while (!bVar3);
      *local_70[0] = iVar10 + -1;
      DataMemoryBarrier(0xf);
      if (iVar10 + -1 == 0) goto LAB_001848b8;
    }
    iVar10 = *local_80;
    if (iVar10 != 0) goto LAB_0018325c;
LAB_001848d4:
    QArrayData::deallocate(local_80,2,4);
  }
  else {
    if (*local_78 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar10 = *local_78;
        bVar3 = (bool)hasExclusiveAccess(local_78);
      } while (!bVar3);
      *local_78 = iVar10 + -1;
      DataMemoryBarrier(0xf);
      if (iVar10 + -1 == 0) goto LAB_00184880;
    }
    iVar10 = *local_70[1];
    if (iVar10 == 0) goto LAB_0018489c;
LAB_001831dc:
    if (iVar10 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar10 = *local_70[1];
        bVar3 = (bool)hasExclusiveAccess(local_70[1]);
      } while (!bVar3);
      *local_70[1] = iVar10 + -1;
      DataMemoryBarrier(0xf);
      if (iVar10 + -1 == 0) goto LAB_0018489c;
    }
    iVar10 = *local_70[0];
    if (iVar10 != 0) goto LAB_0018321c;
LAB_001848b8:
    QArrayData::deallocate(local_70[0],2,4);
    iVar10 = *local_80;
    if (iVar10 == 0) goto LAB_001848d4;
LAB_0018325c:
    if (iVar10 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar10 = *local_80;
        bVar3 = (bool)hasExclusiveAccess(local_80);
      } while (!bVar3);
      *local_80 = iVar10 + -1;
      DataMemoryBarrier(0xf);
      if (iVar10 + -1 == 0) goto LAB_001848d4;
    }
  }
  piVar5 = local_84;
  if (*local_84 == 0) {
LAB_0018486c:
    QArrayData::deallocate(piVar5,2,4);
    return;
  }
  if (*local_84 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar10 = *local_84;
      bVar3 = (bool)hasExclusiveAccess(local_84);
    } while (!bVar3);
    *local_84 = iVar10 + -1;
    DataMemoryBarrier(0xf);
    if (iVar10 + -1 == 0) goto LAB_0018486c;
  }
  return;
code_r0x001847dc:
  iVar10 = iVar10 + 1;
  free(__ptr);
  local_140 = local_140 + 1;
  *local_140 = piVar6;
  if (iVar10 == 0x12) goto code_r0x001847fc;
  goto LAB_00183094;
code_r0x001847fc:
  iVar10 = ugw_dev_status_report(param_1 + 10,local_70,0x12);
  if (iVar10 != 0) {
    local_8c = *(int **)(DAT_00183ff8 + 0x184dbc);
    if (1 < *local_8c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar3 = (bool)hasExclusiveAccess(local_8c);
      } while (!bVar3);
      *local_8c = *local_8c + 1;
      DataMemoryBarrier(0xf);
    }
    local_84 = (int *)QString::fromAscii_helper(DAT_00183ffc + 0x184ec8,8);
    LOG::LOG(&local_78,&local_8c,&local_84);
    local_80 = (int *)QString::fromAscii_helper(DAT_00184000 + 0x184e2c,0x21);
    QString::arg(&local_88,&local_80,iVar10,iVar10 >> 0x1f,0,10,0x20);
    LOG::error(&local_78,&local_88);
    if (*local_88 == 0) {
LAB_00185098:
      QArrayData::deallocate(local_88,2,4);
    }
    else if (*local_88 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar10 = *local_88;
        bVar3 = (bool)hasExclusiveAccess(local_88);
      } while (!bVar3);
      *local_88 = iVar10 + -1;
      DataMemoryBarrier(0xf);
      if (iVar10 + -1 == 0) goto LAB_00185098;
    }
    if (*local_80 == 0) {
LAB_00185118:
      QArrayData::deallocate(local_80,2,4);
    }
    else if (*local_80 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar10 = *local_80;
        bVar3 = (bool)hasExclusiveAccess(local_80);
      } while (!bVar3);
      *local_80 = iVar10 + -1;
      DataMemoryBarrier(0xf);
      if (iVar10 + -1 == 0) goto LAB_00185118;
    }
    if (*local_74 == 0) {
LAB_001850f8:
      QArrayData::deallocate(local_74,2,4);
    }
    else if (*local_74 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar10 = *local_74;
        bVar3 = (bool)hasExclusiveAccess(local_74);
      } while (!bVar3);
      *local_74 = iVar10 + -1;
      DataMemoryBarrier(0xf);
      if (iVar10 + -1 == 0) goto LAB_001850f8;
    }
    if (*local_78 == 0) {
LAB_001850e8:
      QArrayData::deallocate(local_78,2,4);
    }
    else if (*local_78 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar10 = *local_78;
        bVar3 = (bool)hasExclusiveAccess(local_78);
      } while (!bVar3);
      *local_78 = iVar10 + -1;
      DataMemoryBarrier(0xf);
      if (iVar10 + -1 == 0) goto LAB_001850e8;
    }
    if (*local_84 == 0) {
LAB_00185108:
      QArrayData::deallocate(local_84,2,4);
    }
    else if (*local_84 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar10 = *local_84;
        bVar3 = (bool)hasExclusiveAccess(local_84);
      } while (!bVar3);
      *local_84 = iVar10 + -1;
      DataMemoryBarrier(0xf);
      if (iVar10 + -1 == 0) goto LAB_00185108;
    }
    if (*local_8c == 0) {
LAB_00184fec:
      QArrayData::deallocate(local_8c,2,4);
    }
    else if (*local_8c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar10 = *local_8c;
        bVar3 = (bool)hasExclusiveAccess(local_8c);
      } while (!bVar3);
      *local_8c = iVar10 + -1;
      DataMemoryBarrier(0xf);
      if (iVar10 + -1 == 0) goto LAB_00184fec;
    }
  }
  do {
    ppiVar11 = ppiVar11 + 1;
    ugw_dev_pair_free(*ppiVar11);
  } while (ppiVar11 != local_70 + 0x11);
  if (*piVar5 != 0) {
    if (*piVar5 == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar10 = *piVar5 + -1;
      bVar3 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar3);
    *piVar5 = iVar10;
LAB_0018485c:
    DataMemoryBarrier(0xf);
    if (iVar10 != 0) {
      return;
    }
  }
  goto LAB_0018486c;
}

// 0x001852c8  HaierService::query_bind_status(char*, int, int, int)
void HaierService::query_bind_status
               (undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;

  local_44 = *(int **)(DAT_00185688 + 0x1852dc);
  iVar3 = DAT_0018568c + 0x1852f8;
  if (1 < *local_44 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_44);
    } while (!bVar1);
    *local_44 = *local_44 + 1;
    DataMemoryBarrier(0xf);
  }
  local_40 = (int *)QString::fromAscii_helper(DAT_00185690 + 0x18540c,0x11);
  LOG::LOG(&local_30,&local_44,&local_40);
  local_3c = (int *)QString::fromAscii_helper(DAT_00185694 + 0x185360,0x24);
  QString::arg(&local_38,&local_3c,param_4,param_4 >> 0x1f,0,10,0x20);
  QString::arg(&local_34,&local_38,param_3,param_3 >> 0x1f,0,10,0x20);
  LOG::debug(&local_30,&local_34);
  if (*local_34 == 0) {
LAB_00185624:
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
    if (iVar2 + -1 == 0) goto LAB_00185624;
  }
  if (*local_38 == 0) {
LAB_00185614:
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
    if (iVar2 + -1 == 0) goto LAB_00185614;
  }
  if (*local_3c == 0) {
LAB_00185604:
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
    if (iVar2 + -1 == 0) goto LAB_00185604;
  }
  if (*local_2c == 0) {
LAB_001855f4:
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
    if (iVar2 + -1 == 0) goto LAB_001855f4;
  }
  if (*local_30 == 0) {
LAB_001855ac:
    QArrayData::deallocate(local_30,2,4);
    iVar2 = *local_40;
    if (iVar2 != 0) goto LAB_0018551c;
LAB_001855c8:
    QArrayData::deallocate(local_40,2,4);
    iVar2 = *local_44;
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
      if (iVar2 + -1 == 0) goto LAB_001855ac;
    }
    iVar2 = *local_40;
    if (iVar2 == 0) goto LAB_001855c8;
LAB_0018551c:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_40;
        bVar1 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar1);
      *local_40 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001855c8;
    }
    iVar2 = *local_44;
  }
  if (iVar2 != 0) {
    if (iVar2 == -1) goto LAB_0018558c;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_44;
      bVar1 = (bool)hasExclusiveAccess(local_44);
    } while (!bVar1);
    *local_44 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_0018558c;
  }
  QArrayData::deallocate(local_44,2,4);
LAB_0018558c:
  HaierService::appPairStatusUpdated(**(undefined4 **)(iVar3 + DAT_00185698),param_4 != 0);
  return;
}

// 0x00280978  HaierService::metaObject() const
undefined4 HaierService::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_002809a0 + 0x28098c + DAT_002809a4);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x002809a8  HaierService::appPairStatusUpdated(bool)
void HaierService::appPairStatusUpdated(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_11;
  undefined4 local_10;
  undefined1 *local_c;

  local_c = &local_11;
  local_10 = 0;
  local_11 = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002809ec + 0x2809c0 + DAT_002809f0),0,&local_10);
  return;
}

// 0x002809f4  HaierService::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void HaierService::qt_static_metacall
               (undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  if (param_2 == 0) {
    if (param_3 == 0) {
      HaierService::appPairStatusUpdated(param_1,*(undefined1 *)param_4[1]);
      return;
    }
    return;
  }
  if (param_2 != 10) {
    return;
  }
  if (*(int *)param_4[1] != *(int *)(DAT_00280a4c + 0x280a04 + DAT_00280a50)) {
    return;
  }
  if (((int *)param_4[1])[1] == 0) {
    *(undefined4 *)*param_4 = 0;
  }
  return;
}

// 0x00280a54  HaierService::qt_metacast(char const*)
undefined4
HaierService::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_00280aa0 + 0x280ab8));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x00280aa4  HaierService::qt_metacall(QMetaObject::Call, int, void**)
int HaierService::qt_metacall
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;

  iVar1 = QObject::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 == 0) {
        HaierService::appPairStatusUpdated(param_1,*(undefined1 *)param_4[1]);
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 == 0) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -1;
  }
  return iVar1;
}

// 0x00280b0c  HaierService::~HaierService()
int * HaierService::~HaierService(int *param_1)

{
  *param_1 = *(int *)(DAT_00280b38 + 0x280b1c + DAT_00280b3c) + 8;
  QObject::~QObject();
  return param_1;
}

// 0x00280b40  HaierService::~HaierService()
int * HaierService::~HaierService(int *param_1)

{
  *param_1 = *(int *)(DAT_00280b74 + 0x280b50 + DAT_00280b78) + 8;
  QObject::~QObject();
  operator delete(param_1);
  return param_1;
}
