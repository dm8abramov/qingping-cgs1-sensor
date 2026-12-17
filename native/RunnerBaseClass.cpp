// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x002635c0  RunnerBaseClass::RunnerBaseClass(QObject*)
int * RunnerBaseClass::RunnerBaseClass(int *param_1)

{
  int iVar1;

  iVar1 = DAT_002635f0;
  QThread::QThread();
  *param_1 = *(int *)(iVar1 + 0x2635e0 + DAT_002635f4) + 8;
  return param_1;
}

// 0x002635f8  RunnerBaseClass::callbackSender(QObject*, QString, bool, QVariant, QString)
undefined4
RunnerBaseClass::callbackSender
          (undefined4 *param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4,
          undefined4 param_5)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined1 local_99 [5];
  int *local_94;
  int *local_90;
  undefined1 auStack_8c [4];
  int *local_88;
  int *local_84;
  undefined1 *local_80;
  int local_7c;
  undefined4 local_78;
  int local_74;
  undefined4 local_70;
  int local_6c;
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
  int *local_30;
  undefined4 local_2c;

  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  local_99[0] = param_3;
  QString::toLatin1_helper(&local_94);
  uVar2 = (**(code **)*param_1)(param_1);
  iVar3 = QMetaObject::indexOfMethod(uVar2,(int)local_94 + local_94[3]);
  if (iVar3 < 0) {
    QMetaObject::normalizedSignature(&local_30,(int)local_94 + local_94[3]);
    uVar2 = (**(code **)*param_1)(param_1);
    iVar3 = QMetaObject::indexOfMethod(uVar2,(int)local_30 + local_30[3]);
    if (*local_30 == 0) {
LAB_00263ba8:
      QArrayData::deallocate(local_30,1,4);
    }
    else if (*local_30 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar10 = *local_30;
        bVar1 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar1);
      *local_30 = iVar10 + -1;
      DataMemoryBarrier(0xf);
      if (iVar10 + -1 == 0) goto LAB_00263ba8;
    }
  }
  uVar2 = (**(code **)*param_1)(param_1);
  QMetaObject::method(&local_30,uVar2,iVar3);
  QMetaMethod::parameterTypes(&local_90,&local_30);
  iVar10 = local_90[3];
  iVar3 = local_90[2];
  if (*local_90 == 0) {
LAB_002638b8:
    iVar6 = local_90[2];
    piVar9 = local_90 + local_90[3] + 4;
joined_r0x002638d8:
    if (local_90 + iVar6 + 4 != piVar9) {
      do {
        piVar9 = piVar9 + -1;
        piVar5 = (int *)*piVar9;
        if (*piVar5 != 0) {
          if (*piVar5 == -1) goto joined_r0x002638d8;
          DataMemoryBarrier(0xf);
          do {
            iVar8 = *piVar5;
            bVar1 = (bool)hasExclusiveAccess(piVar5);
          } while (!bVar1);
          *piVar5 = iVar8 + -1;
          DataMemoryBarrier(0xf);
          if (iVar8 + -1 != 0) goto joined_r0x002638d8;
          piVar5 = (int *)*piVar9;
        }
        QArrayData::deallocate(piVar5,1,4);
        if (local_90 + iVar6 + 4 == piVar9) break;
      } while( true );
    }
    QListData::dispose(local_90);
  }
  else if (*local_90 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_90;
      bVar1 = (bool)hasExclusiveAccess(local_90);
    } while (!bVar1);
    *local_90 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_002638b8;
  }
  local_30 = (int *)QString::fromAscii_helper(DAT_00263c34 + 0x2636d0,6);
  QRegExp::QRegExp(auStack_8c,&local_30,1,0);
  if (*local_30 == 0) {
LAB_00263b0c:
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
    if (iVar6 + -1 == 0) goto LAB_00263b0c;
  }
  pcVar4 = (char *)((int)local_94 + local_94[3]);
  if (pcVar4 == (char *)0x0) {
    iVar6 = 0;
  }
  else {
    iVar6 = 0;
    if (local_94[1] != 0) {
      if (*(char *)((int)local_94 + local_94[3]) == '\0') {
        iVar6 = 0;
      }
      else {
        pcVar7 = pcVar4;
        do {
          pcVar7 = pcVar7 + 1;
          iVar6 = (int)pcVar7 - (int)pcVar4;
          if (pcVar7 == pcVar4 + local_94[1]) break;
        } while (*pcVar7 != '\0');
      }
    }
  }
  local_30 = (int *)QString::fromAscii_helper(pcVar4,iVar6);
  QRegExp::indexIn(auStack_8c,&local_30,0,0);
  if (*local_30 == 0) {
LAB_00263afc:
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
    if (iVar6 + -1 == 0) goto LAB_00263afc;
  }
  QRegExp::cap(&local_88,auStack_8c,0);
  QString::toLatin1_helper_inplace(&local_84,&local_88);
  piVar5 = local_84;
  piVar9 = local_94;
  local_84 = local_94;
  local_94 = piVar5;
  if (*piVar9 == 0) {
LAB_00263ae8:
    QArrayData::deallocate(piVar9,1,4);
  }
  else if (*piVar9 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00263ae8;
  }
  if (*local_88 != 0) {
    if (*local_88 == -1) goto joined_r0x00263958;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_88;
      bVar1 = (bool)hasExclusiveAccess(local_88);
    } while (!bVar1);
    *local_88 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 != 0) goto joined_r0x00263958;
  }
  QArrayData::deallocate(local_88,2,4);
joined_r0x00263958:
  if (iVar10 - iVar3 == 3) {
    local_7c = DAT_00263c38 + 0x263974;
    local_80 = local_99;
    local_74 = DAT_00263c3c + 0x2639a0;
    local_6c = DAT_00263c40 + 0x2639bc;
    local_70 = param_5;
    local_68 = 0;
    local_64 = 0;
    local_60 = 0;
    local_5c = 0;
    local_58 = 0;
    local_54 = 0;
    local_50 = 0;
    local_4c = 0;
    local_48 = 0;
    local_44 = 0;
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    local_30 = (int *)0x0;
    local_2c = 0;
    local_78 = param_4;
    QMetaObject::invokeMethod
              (param_1,(int)local_94 + local_94[3],0,0,0,local_80,local_7c,param_4,local_74,param_5,
               local_6c,0,0,0,0,0,0,0,0,0,0,0,0,0,0);
    QRegExp::~QRegExp(auStack_8c);
    if (*local_94 != 0) {
      if (*local_94 == -1) {
        return 1;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_94;
        bVar1 = (bool)hasExclusiveAccess(local_94);
      } while (!bVar1);
      *local_94 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 != 0) {
        return 1;
      }
    }
    QArrayData::deallocate(local_94,1,4);
    return 1;
  }
  QRegExp::~QRegExp(auStack_8c);
  if (*local_94 != 0) {
    if (*local_94 == -1) {
      return 0;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_94;
      bVar1 = (bool)hasExclusiveAccess(local_94);
    } while (!bVar1);
    *local_94 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) {
      return 0;
    }
  }
  QArrayData::deallocate(local_94,1,4);
  return 0;
}

// 0x00263c44  RunnerBaseClass::callbackSendHandler(QObject*, bool, QVariant, QString)
undefined4
RunnerBaseClass::callbackSendHandler
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *local_30;
  int *local_2c;
  undefined1 auStack_28 [16];

  local_30 = *(int **)(DAT_00263ddc + 0x263c58);
  if (1 < *local_30 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = *local_30 + 1;
    DataMemoryBarrier(0xf);
  }
  QVariant::QVariant(auStack_28,param_3);
  local_2c = (int *)*param_4;
  if (1 < *local_2c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = *local_2c + 1;
    DataMemoryBarrier(0xf);
  }
  uVar2 = RunnerBaseClass::callbackSender
                    (param_1,&local_30,param_2,auStack_28,&local_2c);
  if (*local_2c == 0) {
LAB_00263da8:
    QArrayData::deallocate(local_2c,2,4);
  }
  else if (*local_2c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_2c;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_00263da8;
  }
  QVariant::~QVariant(auStack_28);
  if (*local_30 == 0) {
LAB_00263d90:
    QArrayData::deallocate(local_30,2,4);
    return uVar2;
  }
  if (*local_30 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_30;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_00263d90;
  }
  return uVar2;
}

// 0x00263de0  RunnerBaseClass::callbackReciveHandler(QObject*, bool, QVariant, QString)
undefined4
RunnerBaseClass::callbackReciveHandler
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *local_30;
  int *local_2c;
  undefined1 auStack_28 [16];

  local_30 = *(int **)(DAT_00263f78 + 0x263df8);
  if (1 < *local_30 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = *local_30 + 1;
    DataMemoryBarrier(0xf);
  }
  QVariant::QVariant(auStack_28,param_3);
  local_2c = (int *)*param_4;
  if (1 < *local_2c + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = *local_2c + 1;
    DataMemoryBarrier(0xf);
  }
  uVar2 = RunnerBaseClass::callbackSender
                    (param_1,&local_30,param_2,auStack_28,&local_2c);
  if (*local_2c == 0) {
LAB_00263f44:
    QArrayData::deallocate(local_2c,2,4);
  }
  else if (*local_2c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_2c;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *local_2c = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_00263f44;
  }
  QVariant::~QVariant(auStack_28);
  if (*local_30 == 0) {
LAB_00263f2c:
    QArrayData::deallocate(local_30,2,4);
    return uVar2;
  }
  if (*local_30 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_30;
      bVar1 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar1);
    *local_30 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_00263f2c;
  }
  return uVar2;
}

// 0x002a9eac  RunnerBaseClass::metaObject() const
undefined4 RunnerBaseClass::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_002a9ed4 + 0x2a9ec0 + DAT_002a9ed8);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x002a9edc  RunnerBaseClass::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void RunnerBaseClass::qt_static_metacall
               (int *param_1,int param_2,undefined4 param_3,int *param_4)

{
  bool bVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  code *pcVar7;
  int *local_38;
  int *local_34;
  int *local_30 [5];

  if (param_2 != 0) {
    return;
  }
  switch(param_3) {
  case 0:
    local_34 = *(int **)param_4[1];
    pcVar7 = *(code **)(*param_1 + 0x34);
    if (1 < *local_34 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = *local_34 + 1;
      DataMemoryBarrier(0xf);
    }
    QVariant::QVariant(local_30,param_4[2]);
    (*pcVar7)(param_1,&local_34,local_30);
    QVariant::~QVariant(local_30);
    piVar3 = local_34;
    if (*local_34 != 0) {
      if (*local_34 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 != 0) {
        return;
      }
    }
    goto LAB_002aa19c;
  case 1:
    local_30[0] = *(int **)param_4[1];
    pcVar7 = *(code **)(*param_1 + 0x38);
    if (1 < *local_30[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_30[0]);
      } while (!bVar1);
      *local_30[0] = *local_30[0] + 1;
      DataMemoryBarrier(0xf);
    }
    (*pcVar7)(param_1,local_30,*(undefined1 *)param_4[2]);
    piVar3 = local_30[0];
    if (*local_30[0] == 0) goto LAB_002aa19c;
    if (*local_30[0] == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_30[0] + -1;
      bVar1 = (bool)hasExclusiveAccess(local_30[0]);
    } while (!bVar1);
    *local_30[0] = iVar4;
    goto LAB_002a9fb0;
  case 2:
    local_30[0] = *(int **)param_4[1];
    pcVar7 = *(code **)(*param_1 + 0x38);
    if (1 < *local_30[0] + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_30[0]);
      } while (!bVar1);
      *local_30[0] = *local_30[0] + 1;
      DataMemoryBarrier(0xf);
    }
    (*pcVar7)(param_1,local_30,0);
    piVar3 = local_30[0];
    if (*local_30[0] == 0) goto LAB_002aa19c;
    if (*local_30[0] == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *local_30[0] + -1;
      bVar1 = (bool)hasExclusiveAccess(local_30[0]);
    } while (!bVar1);
    *local_30[0] = iVar4;
LAB_002a9fb0:
    DataMemoryBarrier(0xf);
    if (iVar4 != 0) {
      return;
    }
    piVar3 = local_30[0];
LAB_002aa19c:
    QArrayData::deallocate(piVar3,2,4);
    return;
  case 3:
    (**(code **)(*param_1 + 0x3c))();
    return;
  case 4:
    uVar6 = *(undefined4 *)param_4[1];
    uVar2 = *(undefined1 *)param_4[2];
    QVariant::QVariant(local_30,param_4[3]);
    local_34 = *(int **)param_4[4];
    if (1 < *local_34 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = *local_34 + 1;
      DataMemoryBarrier(0xf);
    }
    uVar2 = RunnerBaseClass::callbackSendHandler
                      (uVar6,uVar2,local_30,&local_34);
    if (*local_34 == 0) {
LAB_002aa2d0:
      QArrayData::deallocate(local_34,2,4);
    }
    else if (*local_34 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_34 + -1;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar4;
LAB_002aa2c0:
      DataMemoryBarrier(0xf);
      if (iVar4 == 0) goto LAB_002aa2d0;
    }
    break;
  case 5:
    uVar6 = *(undefined4 *)param_4[1];
    uVar2 = *(undefined1 *)param_4[2];
    QVariant::QVariant(local_30,param_4[3]);
    local_34 = (int *)QString::fromAscii_helper(DAT_002aa714 + 0x2aa1dc,0);
    uVar2 = RunnerBaseClass::callbackSendHandler
                      (uVar6,uVar2,local_30,&local_34);
    if (*local_34 == 0) goto LAB_002aa2d0;
    if (*local_34 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_34 + -1;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar4;
      goto LAB_002aa2c0;
    }
    break;
  case 6:
    uVar6 = *(undefined4 *)param_4[1];
    uVar2 = *(undefined1 *)param_4[2];
    QVariant::QVariant(local_30,param_4[3]);
    local_34 = *(int **)param_4[4];
    if (1 < *local_34 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = *local_34 + 1;
      DataMemoryBarrier(0xf);
    }
    uVar2 = RunnerBaseClass::callbackReciveHandler
                      (uVar6,uVar2,local_30,&local_34);
    if (*local_34 == 0) goto LAB_002aa2d0;
    if (*local_34 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_34 + -1;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar4;
      goto LAB_002aa2c0;
    }
    break;
  case 7:
    uVar6 = *(undefined4 *)param_4[1];
    uVar2 = *(undefined1 *)param_4[2];
    QVariant::QVariant(local_30,param_4[3]);
    local_34 = (int *)QString::fromAscii_helper(DAT_002aa718 + 0x2aa270,0);
    uVar2 = RunnerBaseClass::callbackReciveHandler
                      (uVar6,uVar2,local_30,&local_34);
    if (*local_34 == 0) goto LAB_002aa2d0;
    if (*local_34 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_34 + -1;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar4;
      goto LAB_002aa2c0;
    }
    break;
  case 8:
    local_38 = *(int **)param_4[2];
    uVar6 = *(undefined4 *)param_4[1];
    if (1 < *local_38 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = *local_38 + 1;
      DataMemoryBarrier(0xf);
    }
    uVar2 = *(undefined1 *)param_4[3];
    QVariant::QVariant(local_30,param_4[4]);
    local_34 = *(int **)param_4[5];
    if (1 < *local_34 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = *local_34 + 1;
      DataMemoryBarrier(0xf);
    }
    uVar2 = RunnerBaseClass::callbackSender
                      (uVar6,&local_38,uVar2,local_30,&local_34);
    if (*local_34 == 0) {
LAB_002aa604:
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
      if (iVar4 + -1 == 0) goto LAB_002aa604;
    }
    QVariant::~QVariant(local_30);
    if (*local_38 == 0) goto LAB_002aa624;
    if (*local_38 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_38 + -1;
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = iVar4;
LAB_002aa0d0:
      DataMemoryBarrier(0xf);
      if (iVar4 == 0) goto LAB_002aa624;
    }
    goto LAB_002aa0e0;
  case 9:
    local_38 = *(int **)param_4[2];
    uVar6 = *(undefined4 *)param_4[1];
    if (1 < *local_38 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar1);
      *local_38 = *local_38 + 1;
      DataMemoryBarrier(0xf);
    }
    uVar2 = *(undefined1 *)param_4[3];
    QVariant::QVariant(local_30,param_4[4]);
    local_34 = (int *)QString::fromAscii_helper(DAT_002aa710 + 0x2aa030,0);
    uVar2 = RunnerBaseClass::callbackSender
                      (uVar6,&local_38,uVar2,local_30,&local_34);
    if (*local_34 == 0) {
LAB_002aa614:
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
      if (iVar4 + -1 == 0) goto LAB_002aa614;
    }
    QVariant::~QVariant(local_30);
    if (*local_38 != 0) {
      if (*local_38 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *local_38 + -1;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar4;
        goto LAB_002aa0d0;
      }
      goto LAB_002aa0e0;
    }
LAB_002aa624:
    QArrayData::deallocate(local_38,2,4);
LAB_002aa0e0:
    puVar5 = (undefined1 *)*param_4;
    goto joined_r0x002aa0e8;
  default:
    goto switchD_002a9ef8_default;
  }
  QVariant::~QVariant(local_30);
  puVar5 = (undefined1 *)*param_4;
joined_r0x002aa0e8:
  if (puVar5 != (undefined1 *)0x0) {
    *puVar5 = uVar2;
    return;
  }
switchD_002a9ef8_default:
  return;
}

// 0x002aa71c  RunnerBaseClass::qt_metacast(char const*)
undefined4
RunnerBaseClass::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_002aa768 + 0x2aa840));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QThread11qt_metacastEPKc_003f50bc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x002aa76c  RunnerBaseClass::qt_metacall(QMetaObject::Call, int, void**)
int RunnerBaseClass::qt_metacall
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = param_4;
  iVar1 = QThread::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 10) {
        RunnerBaseClass::qt_static_metacall
                  (param_1,0,iVar1,param_4,puVar2);
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 < 10) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -10;
  }
  return iVar1;
}
