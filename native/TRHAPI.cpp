// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00151c08  TRHAPI::TRHAPI(QObject*)
int * TRHAPI::TRHAPI(int *param_1)

{
  int iVar1;

  iVar1 = DAT_00151c38;
  AirAPI::AirAPI();
  *param_1 = *(int *)(iVar1 + 0x151c28 + DAT_00151c3c) + 8;
  return param_1;
}

// 0x00151c40  TRHAPI::powerOn()
undefined4 TRHAPI::powerOn(void)

{
  return 1;
}

// 0x00151c48  TRHAPI::powerOff()
undefined4 TRHAPI::powerOff(void)

{
  return 1;
}

// 0x00151c50  TRHAPI::updateValue(float&, float&)
int TRHAPI::updateValue(undefined4 param_1,float *param_2,float *param_3)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  size_t sVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  char *__s;
  int *piVar8;
  float fVar9;
  longlong lVar10;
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
  undefined1 auStack_30 [12];

  iVar7 = DAT_001523b8 + 0x151c7c;
  QFile::QFile(auStack_30,DAT_001523b4 + 0x151e08);
  piVar3 = *(int **)(iVar7 + DAT_001523bc);
  piVar8 = *(int **)(iVar7 + DAT_001523c0);
  local_60 = piVar3;
  local_5c = piVar8;
  local_58 = piVar8;
  local_54 = piVar8;
  iVar7 = QFile::exists(auStack_30);
  if (((iVar7 == 0) ||
      (iVar7 = QFile::open(auStack_30,1), iVar7 == 0)) ||
     (lVar10 = QFile::size(auStack_30), lVar10 == 0)) {
LAB_00151cc4:
    iVar7 = 0;
  }
  else {
    QIODevice::readAll(&local_50,auStack_30);
    QByteArray::trimmed_helper(&local_4c,&local_50);
    iVar5 = QByteArray::isNull(&local_4c);
    if (iVar5 == 0) {
      __s = (char *)((int)local_4c + local_4c[3]);
      if (__s == (char *)0x0) {
        sVar4 = 0;
      }
      else {
        sVar4 = 0;
        if ((local_4c[1] != 0) && (sVar4 = 0, *(char *)((int)local_4c + local_4c[3]) != '\0')) {
          pcVar6 = __s;
          do {
            pcVar6 = pcVar6 + 1;
            sVar4 = (int)pcVar6 - (int)__s;
            if (pcVar6 == __s + local_4c[1]) break;
          } while (*pcVar6 != '\0');
          if (sVar4 == 0xffffffff) {
            sVar4 = strlen(__s);
          }
        }
      }
      QString::fromUtf8_helper(&local_34,__s,sVar4);
      piVar8 = local_34;
    }
    piVar2 = local_5c;
    local_34 = local_5c;
    if (*local_5c == 0) {
LAB_001522c0:
      local_5c = piVar8;
      QArrayData::deallocate(piVar2,2,4);
      piVar8 = local_5c;
    }
    else if (*local_5c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_5c;
        bVar1 = (bool)hasExclusiveAccess(local_5c);
      } while (!bVar1);
      *local_5c = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_001522c0;
    }
    local_5c = piVar8;
    if (*local_4c == 0) {
LAB_001522b0:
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
      if (iVar5 + -1 == 0) goto LAB_001522b0;
    }
    if (*local_50 == 0) {
LAB_001522a0:
      QArrayData::deallocate(local_50,1,4);
    }
    else if (*local_50 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_50;
        bVar1 = (bool)hasExclusiveAccess(local_50);
      } while (!bVar1);
      *local_50 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_001522a0;
    }
    local_38 = (int *)QString::fromAscii_helper(DAT_001523c4 + 0x151f90,1);
    QString::split
              (&local_48,&local_5c,&local_38,0,1);
    local_34 = local_60;
    local_60 = local_48;
    local_48 = piVar3;
    QList<QString>::~QList();
    QList<QString>::~QList(&local_48);
    if (*local_38 == 0) {
LAB_00152290:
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
      if (iVar5 + -1 == 0) goto LAB_00152290;
    }
    QFileDevice::close(auStack_30);
    if (local_60[3] - local_60[2] < 2) goto LAB_00151cc4;
    QString::trimmed_helper(&local_44,local_60 + local_60[2] + 4);
    piVar3 = local_44;
    piVar8 = local_58;
    local_44 = local_58;
    local_58 = piVar3;
    if (*piVar8 == 0) {
LAB_00152308:
      QArrayData::deallocate(piVar8,2,4);
    }
    else if (*piVar8 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *piVar8;
        bVar1 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar1);
      *piVar8 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_00152308;
    }
    QString::trimmed_helper(&local_40,local_60 + local_60[2] + 5);
    piVar3 = local_40;
    piVar8 = local_54;
    local_40 = local_54;
    local_54 = piVar3;
    if (*piVar8 == 0) {
LAB_001522f4:
      QArrayData::deallocate(piVar8,2,4);
    }
    else if (*piVar8 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *piVar8;
        bVar1 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar1);
      *piVar8 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_001522f4;
    }
    fVar9 = (float)QString::toFloat(&local_58,0);
    *param_2 = fVar9 / DAT_001523a8;
    fVar9 = (float)QString::toFloat(&local_54,0);
    *param_3 = fVar9 / DAT_001523a8;
    QString::number(SUB84((double)*param_2,0),&local_3c,0x66,1);
    fVar9 = (float)QString::toFloat(&local_3c,0);
    *param_2 = fVar9;
    if (*local_3c == 0) {
LAB_001522e4:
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
      if (iVar5 + -1 == 0) goto LAB_001522e4;
    }
    QString::number(SUB84((double)*param_3,0),&local_38,0x66,1);
    fVar9 = (float)QString::toFloat(&local_38,0);
    *param_3 = fVar9;
    if (*local_38 == 0) {
LAB_001522d4:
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
      if (iVar5 + -1 == 0) goto LAB_001522d4;
    }
    fVar9 = DAT_001523ac;
    if ((DAT_001523ac < *param_2) || (fVar9 = -20.0, *param_2 < -20.0)) {
      *param_2 = fVar9;
    }
    if (DAT_001523b0 < *param_3) {
      *param_3 = DAT_001523b0;
    }
    else if (*param_3 < 0.0) {
      *param_3 = 0.0;
    }
  }
  if (*local_54 == 0) {
LAB_00151da4:
    QArrayData::deallocate(local_54,2,4);
    iVar5 = *local_58;
    if (iVar5 != 0) goto LAB_00151d18;
LAB_00151dc0:
    QArrayData::deallocate(local_58,2,4);
    iVar5 = *local_5c;
  }
  else {
    if (*local_54 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_54;
        bVar1 = (bool)hasExclusiveAccess(local_54);
      } while (!bVar1);
      *local_54 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_00151da4;
    }
    iVar5 = *local_58;
    if (iVar5 == 0) goto LAB_00151dc0;
LAB_00151d18:
    if (iVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_58;
        bVar1 = (bool)hasExclusiveAccess(local_58);
      } while (!bVar1);
      *local_58 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_00151dc0;
    }
    iVar5 = *local_5c;
  }
  if (iVar5 != 0) {
    if (iVar5 == -1) goto LAB_00151d88;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *local_5c;
      bVar1 = (bool)hasExclusiveAccess(local_5c);
    } while (!bVar1);
    *local_5c = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 != 0) goto LAB_00151d88;
  }
  QArrayData::deallocate(local_5c,2,4);
LAB_00151d88:
  QList<QString>::~QList(&local_60);
  QFile::~QFile(auStack_30);
  return iVar7;
}

// 0x00277d38  TRHAPI::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void TRHAPI::qt_static_metacall(void)

{
  return;
}

// 0x00277d3c  TRHAPI::metaObject() const
undefined4 TRHAPI::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_00277d64 + 0x277d50 + DAT_00277d68);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x00277d6c  TRHAPI::qt_metacast(char const*)
undefined4
TRHAPI::qt_metacast(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar1 = strcmp(param_2,(char *)(DAT_00277db8 + 0x277da0));
  if (iVar1 == 0) {
    return param_1;
  }
  uVar2 = AirAPI::qt_metacast(param_1,param_2,extraout_r2,param_4);
  return uVar2;
}

// 0x00277dbc  TRHAPI::qt_metacall(QMetaObject::Call, int, void**)
void TRHAPI::qt_metacall(void)

{
  (*(code *)PTR__ZN7QObject11qt_metacallEN11QMetaObject4CallEiPPv_003f564c)();
  return;
}

// 0x00277dc0  TRHAPI::~TRHAPI()
int * TRHAPI::~TRHAPI(int *param_1)

{
  *param_1 = *(int *)(DAT_00277dec + 0x277dd0 + DAT_00277df0) + 8;
  QObject::~QObject();
  return param_1;
}

// 0x00277df4  TRHAPI::~TRHAPI()
int * TRHAPI::~TRHAPI(int *param_1)

{
  *param_1 = *(int *)(DAT_00277e28 + 0x277e04 + DAT_00277e2c) + 8;
  QObject::~QObject();
  operator delete(param_1);
  return param_1;
}
