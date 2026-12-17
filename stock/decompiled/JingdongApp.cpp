// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x001856b4  JingdongApp::getPairCodeResult(bool, QString)
void JingdongApp::getPairCodeResult(void)

{
  return;
}

// 0x001856b8  JingdongApp::removePairResult(bool)
void JingdongApp::removePairResult(void)

{
  return;
}

// 0x001856bc  JingdongApp::onAppPairStatusUpdated(bool)
void JingdongApp::onAppPairStatusUpdated(void)

{
  return;
}

// 0x001856c0  JingdongApp::JingdongApp(QObject*)
int * JingdongApp::JingdongApp(int *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined1 auStack_8c [4];
  undefined1 auStack_88 [4];
  undefined1 auStack_84 [4];
  undefined1 auStack_80 [4];
  undefined1 auStack_7c [4];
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

  iVar6 = DAT_00185adc;
  BaseApp::BaseApp();
  iVar6 = iVar6 + 0x1856dc;
  iVar4 = *(int *)(iVar6 + DAT_00185ae0);
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *param_1 = iVar4 + 8;
  *(undefined1 *)(param_1 + 2) = 0;
  iVar2 = operator new(0x30);
  JingdongAppRunner::JingdongAppRunner(iVar2,0);
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_00185ae4;
  puVar3[3] = iVar2;
  puVar3[2] = *(undefined4 *)(iVar6 + iVar4);
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar2,1);
  piVar8 = (int *)param_1[0xd];
  param_1[0xc] = iVar2;
  param_1[0xd] = (int)puVar3;
  if (piVar8 != (int *)0x0) {
    piVar5 = piVar8 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar8[2])(piVar8);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar8);
    }
    iVar2 = param_1[0xc];
  }
  local_78 = *(undefined4 *)(iVar6 + DAT_00185ae8);
  local_74 = 0;
  local_70 = 0x44;
  local_6c = 1;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_00185aec;
  *puVar3 = 1;
  iVar11 = DAT_00185af0;
  puVar3[1] = *(undefined4 *)(iVar6 + iVar4);
  puVar3[2] = local_70;
  puVar3[3] = local_6c;
  uVar7 = *(undefined4 *)(iVar6 + iVar11);
  QObject::connectImpl
            (auStack_8c,param_1,&local_78,iVar2,&local_70,puVar3,0,0,uVar7);
  QMetaObject::Connection::~Connection(auStack_8c);
  iVar2 = param_1[0xc];
  local_68 = *(undefined4 *)(iVar6 + DAT_00185af4);
  local_64 = 0;
  local_60 = 0x34;
  local_5c = 1;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_00185af8;
  *puVar3 = 1;
  uVar10 = *(undefined4 *)(iVar6 + iVar4);
  puVar3[2] = local_60;
  puVar3[1] = uVar10;
  puVar3[3] = local_5c;
  QObject::connectImpl
            (auStack_88,param_1,&local_68,iVar2,&local_60,puVar3,0,0,uVar7);
  QMetaObject::Connection::~Connection(auStack_88);
  iVar11 = param_1[0xc];
  local_58 = *(undefined4 *)(iVar6 + DAT_00185afc);
  local_54 = 0;
  local_50 = 0x3c;
  local_4c = 1;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_00185b00;
  *puVar3 = 1;
  iVar2 = DAT_00185b04;
  puVar3[1] = *(undefined4 *)(iVar6 + iVar4);
  puVar3[2] = local_50;
  puVar3[3] = local_4c;
  uVar9 = *(undefined4 *)(iVar6 + iVar2);
  QObject::connectImpl
            (auStack_84,iVar11,&local_58,param_1,&local_50,puVar3,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_84);
  iVar4 = param_1[0xc];
  local_48 = *(undefined4 *)(iVar6 + DAT_00185b08);
  local_44 = 0;
  local_40 = 0x3c;
  local_3c = 1;
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = local_3c;
  puVar3[2] = local_40;
  *puVar3 = 1;
  puVar3[1] = uVar10;
  QObject::connectImpl
            (auStack_80,param_1,&local_48,iVar4,&local_40,puVar3,0,0,uVar7);
  QMetaObject::Connection::~Connection(auStack_80);
  iVar2 = param_1[0xc];
  local_38 = *(undefined4 *)(iVar6 + DAT_00185b0c);
  local_34 = 0;
  local_30 = 0x40;
  local_2c = 1;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_00185b10;
  *puVar3 = 1;
  uVar7 = *(undefined4 *)(iVar6 + iVar4);
  puVar3[2] = local_30;
  puVar3[1] = uVar7;
  puVar3[3] = local_2c;
  QObject::connectImpl
            (auStack_7c,iVar2,&local_38,param_1,&local_30,puVar3,0,0,uVar9);
  QMetaObject::Connection::~Connection(auStack_7c);
  QThread::start(param_1[0xc],7);
  return param_1;
}

// 0x00280b7c  JingdongApp::metaObject() const
undefined4 JingdongApp::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_00280ba4 + 0x280b90 + DAT_00280ba8);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x00280bac  JingdongApp::qt_metacast(char const*)
undefined4
JingdongApp::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar1 = strcmp(param_2,(char *)(DAT_00280bf8 + 0x280c60));
  if (iVar1 == 0) {
    return param_1;
  }
  uVar2 = BaseApp::qt_metacast(param_1,param_2,extraout_r2,param_4);
  return uVar2;
}

// 0x00280bfc  JingdongApp::syncRealTimeData()
void JingdongApp::syncRealTimeData(undefined4 param_1)

{
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_00280c18 + 0x280c14 + DAT_00280c1c),0,0);
  return;
}

// 0x00280c20  JingdongApp::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void JingdongApp::qt_static_metacall
               (int *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  bool bVar2;
  int iVar3;
  code *pcVar4;
  int *local_14 [2];

  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      JingdongApp::syncRealTimeData();
      return;
    case 1:
      (**(code **)(*param_1 + 0x34))(param_1,*(undefined1 *)param_4[1]);
      return;
    case 2:
      local_14[0] = *(int **)param_4[2];
      uVar1 = *(undefined1 *)param_4[1];
      pcVar4 = *(code **)(*param_1 + 0x3c);
      if (1 < *local_14[0] + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar2 = (bool)hasExclusiveAccess(local_14[0]);
        } while (!bVar2);
        *local_14[0] = *local_14[0] + 1;
        DataMemoryBarrier(0xf);
      }
      (*pcVar4)(param_1,uVar1,local_14);
      if (*local_14[0] != 0) {
        if (*local_14[0] == -1) {
          return;
        }
        DataMemoryBarrier(0xf);
        do {
          iVar3 = *local_14[0];
          bVar2 = (bool)hasExclusiveAccess(local_14[0]);
        } while (!bVar2);
        *local_14[0] = iVar3 + -1;
        DataMemoryBarrier(0xf);
        if (iVar3 + -1 != 0) {
          return;
        }
      }
      QArrayData::deallocate(local_14[0],2,4);
      break;
    case 3:
      (**(code **)(*param_1 + 0x40))(param_1,*(undefined1 *)param_4[1]);
      return;
    }
  }
  else if (param_2 == 10) {
    if ((*(int *)param_4[1] == *(int *)(DAT_00280d84 + 0x280c38 + DAT_00280d88)) &&
       (((int *)param_4[1])[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
    }
  }
  return;
}

// 0x00280d8c  JingdongApp::qt_metacall(QMetaObject::Call, int, void**)
int JingdongApp::qt_metacall
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = param_4;
  iVar1 = BaseApp::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 4) {
        JingdongApp::qt_static_metacall
                  (param_1,0,iVar1,param_4,puVar2);
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 < 4) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -4;
  }
  return iVar1;
}

// 0x00280df8  JingdongApp::~JingdongApp()
int * JingdongApp::~JingdongApp(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;

  iVar6 = DAT_002811a4 + 0x280e10;
  piVar4 = (int *)param_1[0xd];
  *param_1 = *(int *)(iVar6 + DAT_002811a8) + 8;
  if (piVar4 != (int *)0x0) {
    piVar5 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  piVar4 = (int *)param_1[0xb];
  *param_1 = *(int *)(iVar6 + DAT_002811ac) + 8;
  if (piVar4 != (int *)0x0) {
    piVar5 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  piVar4 = (int *)param_1[9];
  if (*piVar4 == 0) {
LAB_002810f8:
    iVar6 = piVar4[2];
    piVar5 = piVar4 + piVar4[3] + 4;
joined_r0x00281114:
    if (piVar4 + iVar6 + 4 != piVar5) {
      do {
        piVar5 = piVar5 + -1;
        piVar2 = (int *)*piVar5;
        if (*piVar2 != 0) {
          if (*piVar2 == -1) goto joined_r0x00281114;
          DataMemoryBarrier(0xf);
          do {
            iVar3 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar3 + -1;
          DataMemoryBarrier(0xf);
          if (iVar3 + -1 != 0) goto joined_r0x00281114;
          piVar2 = (int *)*piVar5;
        }
        QArrayData::deallocate(piVar2,2,4);
        if (piVar4 + iVar6 + 4 == piVar5) break;
      } while( true );
    }
    QListData::dispose(piVar4);
  }
  else if (*piVar4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      piVar4 = (int *)param_1[9];
      goto LAB_002810f8;
    }
  }
  piVar4 = (int *)param_1[8];
  if (*piVar4 == 0) {
LAB_00281078:
    QArrayData::deallocate(piVar4,2,4,0,param_4);
    piVar4 = (int *)param_1[7];
    iVar6 = *piVar4;
    if (iVar6 != 0) goto LAB_00280f78;
LAB_00281094:
    QArrayData::deallocate(piVar4,2,4,0,param_4);
    piVar4 = (int *)param_1[6];
    iVar6 = *piVar4;
    if (iVar6 == 0) goto LAB_002810b0;
LAB_00280fb8:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) {
        piVar4 = (int *)param_1[6];
        goto LAB_002810b0;
      }
    }
    piVar4 = (int *)param_1[5];
    iVar6 = *piVar4;
    if (iVar6 != 0) goto LAB_00280ff8;
LAB_002810cc:
    QArrayData::deallocate(piVar4,2,4);
    piVar4 = (int *)param_1[3];
    iVar6 = *piVar4;
  }
  else {
    if (*piVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) {
        piVar4 = (int *)param_1[8];
        goto LAB_00281078;
      }
    }
    piVar4 = (int *)param_1[7];
    iVar6 = *piVar4;
    if (iVar6 == 0) goto LAB_00281094;
LAB_00280f78:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) {
        piVar4 = (int *)param_1[7];
        goto LAB_00281094;
      }
    }
    piVar4 = (int *)param_1[6];
    iVar6 = *piVar4;
    if (iVar6 != 0) goto LAB_00280fb8;
LAB_002810b0:
    QArrayData::deallocate(piVar4,2,4);
    piVar4 = (int *)param_1[5];
    iVar6 = *piVar4;
    if (iVar6 == 0) goto LAB_002810cc;
LAB_00280ff8:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) {
        piVar4 = (int *)param_1[5];
        goto LAB_002810cc;
      }
    }
    piVar4 = (int *)param_1[3];
    iVar6 = *piVar4;
  }
  if (iVar6 != 0) {
    if (iVar6 == -1) goto LAB_00281068;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 != 0) goto LAB_00281068;
    piVar4 = (int *)param_1[3];
  }
  QArrayData::deallocate(piVar4,2,4);
LAB_00281068:
  QObject::~QObject(param_1);
  return param_1;
}

// 0x002811b0  JingdongApp::~JingdongApp()
int * JingdongApp::~JingdongApp(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;

  iVar6 = DAT_00281564 + 0x2811c8;
  piVar4 = (int *)param_1[0xd];
  *param_1 = *(int *)(iVar6 + DAT_00281568) + 8;
  if (piVar4 != (int *)0x0) {
    piVar5 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  piVar4 = (int *)param_1[0xb];
  *param_1 = *(int *)(iVar6 + DAT_0028156c) + 8;
  if (piVar4 != (int *)0x0) {
    piVar5 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  piVar4 = (int *)param_1[9];
  if (*piVar4 == 0) {
LAB_002814b8:
    iVar6 = piVar4[2];
    piVar5 = piVar4 + piVar4[3] + 4;
joined_r0x002814d4:
    if (piVar4 + iVar6 + 4 != piVar5) {
      do {
        piVar5 = piVar5 + -1;
        piVar2 = (int *)*piVar5;
        if (*piVar2 != 0) {
          if (*piVar2 == -1) goto joined_r0x002814d4;
          DataMemoryBarrier(0xf);
          do {
            iVar3 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar3 + -1;
          DataMemoryBarrier(0xf);
          if (iVar3 + -1 != 0) goto joined_r0x002814d4;
          piVar2 = (int *)*piVar5;
        }
        QArrayData::deallocate(piVar2,2,4,0,param_4);
        if (piVar4 + iVar6 + 4 == piVar5) break;
      } while( true );
    }
    QListData::dispose(piVar4);
  }
  else if (*piVar4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      piVar4 = (int *)param_1[9];
      goto LAB_002814b8;
    }
  }
  piVar4 = (int *)param_1[8];
  if (*piVar4 == 0) {
LAB_00281438:
    QArrayData::deallocate(piVar4,2,4,0,param_4);
    piVar4 = (int *)param_1[7];
    iVar6 = *piVar4;
    if (iVar6 != 0) goto LAB_00281330;
LAB_00281454:
    QArrayData::deallocate(piVar4,2,4,0,param_4);
    piVar4 = (int *)param_1[6];
    iVar6 = *piVar4;
    if (iVar6 == 0) goto LAB_00281470;
LAB_00281370:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) {
        piVar4 = (int *)param_1[6];
        goto LAB_00281470;
      }
    }
    piVar4 = (int *)param_1[5];
    iVar6 = *piVar4;
    if (iVar6 != 0) goto LAB_002813b0;
LAB_0028148c:
    QArrayData::deallocate(piVar4,2,4);
    piVar4 = (int *)param_1[3];
    iVar6 = *piVar4;
  }
  else {
    if (*piVar4 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) {
        piVar4 = (int *)param_1[8];
        goto LAB_00281438;
      }
    }
    piVar4 = (int *)param_1[7];
    iVar6 = *piVar4;
    if (iVar6 == 0) goto LAB_00281454;
LAB_00281330:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) {
        piVar4 = (int *)param_1[7];
        goto LAB_00281454;
      }
    }
    piVar4 = (int *)param_1[6];
    iVar6 = *piVar4;
    if (iVar6 != 0) goto LAB_00281370;
LAB_00281470:
    QArrayData::deallocate(piVar4,2,4);
    piVar4 = (int *)param_1[5];
    iVar6 = *piVar4;
    if (iVar6 == 0) goto LAB_0028148c;
LAB_002813b0:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) {
        piVar4 = (int *)param_1[5];
        goto LAB_0028148c;
      }
    }
    piVar4 = (int *)param_1[3];
    iVar6 = *piVar4;
  }
  if (iVar6 != 0) {
    if (iVar6 == -1) goto LAB_00281420;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 != 0) goto LAB_00281420;
    piVar4 = (int *)param_1[3];
  }
  QArrayData::deallocate(piVar4,2,4);
LAB_00281420:
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}
