// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x001c5ef4  UpdateAPI::UpdateAPI(QObject*)
int * UpdateAPI::UpdateAPI(int *param_1)

{
  int iVar1;

  iVar1 = DAT_001c5f24;
  QObject::QObject();
  *param_1 = *(int *)(iVar1 + 0x1c5f14 + DAT_001c5f28) + 8;
  return param_1;
}

// 0x001c5f2c  UpdateAPI::checkFlag(char*)
undefined4 UpdateAPI::checkFlag(char *param_1)

{
  bool bVar1;
  int iVar2;
  ssize_t sVar3;
  size_t sVar4;
  int local_83c;
  int *local_838;
  int *local_834;
  int *local_830;
  int *local_82c;
  undefined4 local_828;
  undefined4 local_824;
  undefined4 local_820;
  int local_81c;
  int local_818;
  undefined4 local_814;
  undefined4 local_810;
  undefined4 local_80c;
  int local_808;

  iVar2 = open(param_1,0);
  if (0 < iVar2) {
    sVar3 = read(iVar2,&local_818,0x800);
    close(iVar2);
    if (sVar3 < 1) {
      local_81c = DAT_001c65d4 + 0x1c6384;
      local_82c = (int *)0x2;
      local_828 = 0;
      local_824 = 0;
      local_820 = 0;
      QMessageLogger::debug(&local_83c,&local_82c);
      local_838 = (int *)QString::fromAscii_helper(DAT_001c65d8 + 0x1c63b8,0x1f);
      if (param_1 == (char *)0x0) {
        sVar4 = 0xffffffff;
      }
      else {
        sVar4 = strlen(param_1);
      }
      local_834 = (int *)QString::fromAscii_helper(param_1,sVar4);
      QString::arg(&local_830,&local_838,&local_834,0,0x20);
      QDebug::putString(&local_83c,(int)local_830 + local_830[3],local_830[1]);
      if (*(char *)(local_83c + 0x14) != '\0') {
        QTextStream::operator<<(local_83c,0x20);
      }
      if (*local_830 == 0) {
LAB_001c6468:
        QArrayData::deallocate(local_830,2,4);
      }
      else if (*local_830 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_830;
          bVar1 = (bool)hasExclusiveAccess(local_830);
        } while (!bVar1);
        *local_830 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_001c6468;
      }
      if (*local_834 == 0) {
LAB_001c64b4:
        QArrayData::deallocate(local_834,2,4);
      }
      else if (*local_834 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_834;
          bVar1 = (bool)hasExclusiveAccess(local_834);
        } while (!bVar1);
        *local_834 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_001c64b4;
      }
      if (*local_838 != 0) {
        if (*local_838 == -1) goto LAB_001c650c;
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_838;
          bVar1 = (bool)hasExclusiveAccess(local_838);
        } while (!bVar1);
        *local_838 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 != 0) goto LAB_001c650c;
      }
      QArrayData::deallocate(local_838,2,4);
LAB_001c650c:
      QDebug::~QDebug(&local_83c);
      perror((char *)(DAT_001c65dc + 0x1c6520));
      return 0;
    }
    if (local_818 == 0x50464b52) {
      return 1;
    }
    local_81c = DAT_001c65c0 + 0x1c5f94;
    local_82c = (int *)0x2;
    local_828 = 0;
    local_824 = 0;
    local_820 = 0;
    QMessageLogger::debug(&local_83c,&local_82c);
    local_838 = (int *)QString::fromAscii_helper(DAT_001c65c4 + 0x1c5fc8,0x26);
    if (param_1 == (char *)0x0) {
      sVar4 = 0xffffffff;
    }
    else {
      sVar4 = strlen(param_1);
    }
    local_834 = (int *)QString::fromAscii_helper(param_1,sVar4);
    QString::arg(&local_830,&local_838,&local_834,0,0x20);
    QDebug::putString(&local_83c,(int)local_830 + local_830[3],local_830[1]);
    if (*(char *)(local_83c + 0x14) != '\0') {
      QTextStream::operator<<(local_83c,0x20);
    }
    if (*local_830 == 0) {
LAB_001c6350:
      QArrayData::deallocate(local_830,2,4);
    }
    else if (*local_830 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_830;
        bVar1 = (bool)hasExclusiveAccess(local_830);
      } while (!bVar1);
      *local_830 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001c6350;
    }
    if (*local_834 == 0) {
LAB_001c6318:
      QArrayData::deallocate(local_834,2,4);
      iVar2 = *local_838;
    }
    else {
      if (*local_834 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_834;
          bVar1 = (bool)hasExclusiveAccess(local_834);
        } while (!bVar1);
        *local_834 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_001c6318;
      }
      iVar2 = *local_838;
    }
    if (iVar2 == 0) {
LAB_001c6334:
      QArrayData::deallocate(local_838,2,4);
      QDebug::~QDebug(&local_83c);
    }
    else {
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_838;
          bVar1 = (bool)hasExclusiveAccess(local_838);
        } while (!bVar1);
        *local_838 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_001c6334;
      }
      QDebug::~QDebug(&local_83c);
    }
    return 0;
  }
  local_808 = DAT_001c65c8 + 0x1c6130;
  local_818 = 2;
  local_814 = 0;
  local_810 = 0;
  local_80c = 0;
  QMessageLogger::debug(&local_838,&local_818);
  local_834 = (int *)QString::fromAscii_helper(DAT_001c65cc + 0x1c615c,0x1f);
  if (param_1 == (char *)0x0) {
    sVar4 = 0xffffffff;
  }
  else {
    sVar4 = strlen(param_1);
  }
  local_830 = (int *)QString::fromAscii_helper(param_1,sVar4);
  QString::arg(&local_82c,&local_834,&local_830,0,0x20);
  QDebug::putString(&local_838,(int)local_82c + local_82c[3],local_82c[1]);
  if ((char)local_838[5] == '\0') {
    iVar2 = *local_82c;
    if (iVar2 != 0) goto LAB_001c61e4;
LAB_001c62b4:
    QArrayData::deallocate(local_82c,2,4);
    iVar2 = *local_830;
    if (iVar2 == 0) goto LAB_001c62d0;
LAB_001c6224:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_830;
        bVar1 = (bool)hasExclusiveAccess(local_830);
      } while (!bVar1);
      *local_830 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001c62d0;
    }
    iVar2 = *local_834;
  }
  else {
    QTextStream::operator<<(local_838,0x20);
    iVar2 = *local_82c;
    if (iVar2 == 0) goto LAB_001c62b4;
LAB_001c61e4:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_82c;
        bVar1 = (bool)hasExclusiveAccess(local_82c);
      } while (!bVar1);
      *local_82c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001c62b4;
    }
    iVar2 = *local_830;
    if (iVar2 != 0) goto LAB_001c6224;
LAB_001c62d0:
    QArrayData::deallocate(local_830,2,4);
    iVar2 = *local_834;
  }
  if (iVar2 != 0) {
    if (iVar2 == -1) goto LAB_001c6294;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_834;
      bVar1 = (bool)hasExclusiveAccess(local_834);
    } while (!bVar1);
    *local_834 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_001c6294;
  }
  QArrayData::deallocate(local_834,2,4);
LAB_001c6294:
  QDebug::~QDebug(&local_838);
  perror((char *)(DAT_001c65d0 + 0x1c62a8));
  return 0;
}

// 0x001c65e0  UpdateAPI::vendorStorageWrite(int, char*, int)
undefined4 UpdateAPI::vendorStorageWrite(uint param_1,void *param_2,undefined2 param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_c40;
  int *local_c3c;
  int *local_c38;
  int *local_c34;
  undefined4 local_c30;
  undefined4 local_c2c;
  undefined4 local_c28;
  int local_c24;
  undefined4 local_c20;
  undefined4 local_c1c;
  undefined4 local_c18;
  undefined4 local_c14;
  int local_c10;

  iVar2 = open((char *)(DAT_001c69d4 + 0x1c6600),2,0);
  if (iVar2 < 0) {
    local_c10 = DAT_001c69e0 + 0x1c67d4;
    local_c20 = 2;
    local_c1c = 0;
    local_c18 = 0;
    local_c14 = 0;
    QMessageLogger::debug(&local_c3c,&local_c20);
    local_c38 = (int *)QString::fromAscii_helper(DAT_001c69e4 + 0x1c6804,0x24);
    piVar4 = __errno_location();
    QString::arg(&local_c34,&local_c38,*piVar4,*piVar4 >> 0x1f,0,10,0x20);
    QDebug::putString(&local_c3c,(int)local_c34 + local_c34[3],local_c34[1]);
    if ((char)local_c3c[5] == '\0') {
      iVar2 = *local_c34;
      if (iVar2 != 0) goto LAB_001c6874;
LAB_001c6944:
      QArrayData::deallocate(local_c34,2,4);
      iVar2 = *local_c38;
    }
    else {
      QTextStream::operator<<(local_c3c,0x20);
      iVar2 = *local_c34;
      if (iVar2 == 0) goto LAB_001c6944;
LAB_001c6874:
      if (iVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_c34;
          bVar1 = (bool)hasExclusiveAccess(local_c34);
        } while (!bVar1);
        *local_c34 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_001c6944;
      }
      iVar2 = *local_c38;
    }
    if (iVar2 != 0) {
      if (iVar2 == -1) goto LAB_001c68e4;
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_c38;
        bVar1 = (bool)hasExclusiveAccess(local_c38);
      } while (!bVar1);
      *local_c38 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 != 0) goto LAB_001c68e4;
    }
    QArrayData::deallocate(local_c38,2,4);
LAB_001c68e4:
    QDebug::~QDebug(&local_c3c);
    return 0;
  }
  if (0xbff < (int)param_1) {
    param_1 = 0xc00;
  }
  local_c1c = CONCAT22((short)param_1,param_3);
  local_c20 = 0x56524551;
  memcpy(&local_c18,param_2,param_1 & 0xffff);
  iVar3 = ioctl(iVar2,0x40047602,&local_c20);
  close(iVar2);
  if (iVar3 == 0) {
    return 1;
  }
  local_c24 = DAT_001c69d8 + 0x1c6698;
  local_c34 = (int *)0x2;
  local_c30 = 0;
  local_c2c = 0;
  local_c28 = 0;
  QMessageLogger::debug(&local_c40,&local_c34);
  local_c3c = (int *)QString::fromAscii_helper(DAT_001c69dc + 0x1c66c8,0x1c);
  QString::arg(&local_c38,&local_c3c,iVar3,iVar3 >> 0x1f,0,10,0x20);
  QDebug::putString(&local_c40,(int)local_c38 + local_c38[3],local_c38[1]);
  if (*(char *)(local_c40 + 0x14) == '\0') {
    iVar2 = *local_c38;
    if (iVar2 != 0) goto LAB_001c6734;
LAB_001c68fc:
    QArrayData::deallocate(local_c38,2,4);
    iVar2 = *local_c3c;
  }
  else {
    QTextStream::operator<<(local_c40,0x20);
    iVar2 = *local_c38;
    if (iVar2 == 0) goto LAB_001c68fc;
LAB_001c6734:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_c38;
        bVar1 = (bool)hasExclusiveAccess(local_c38);
      } while (!bVar1);
      *local_c38 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001c68fc;
    }
    iVar2 = *local_c3c;
  }
  if (iVar2 != 0) {
    if (iVar2 == -1) goto LAB_001c67a4;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_c3c;
      bVar1 = (bool)hasExclusiveAccess(local_c3c);
    } while (!bVar1);
    *local_c3c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_001c67a4;
  }
  QArrayData::deallocate(local_c3c,2,4);
LAB_001c67a4:
  QDebug::~QDebug(&local_c40);
  return 0;
}

// 0x001c69e8  UpdateAPI::vendorStorageRead(int, char*, int)
undefined4 UpdateAPI::vendorStorageRead(int param_1,void *param_2,undefined2 param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_c48;
  int *local_c44;
  int *local_c40;
  int *local_c3c;
  undefined4 local_c38;
  undefined4 local_c34;
  undefined4 local_c30;
  int local_c2c;
  undefined4 local_c28;
  undefined4 local_c24;
  undefined4 local_c20;
  undefined4 local_c1c;
  int local_c18;

  iVar2 = open((char *)(DAT_001c6dd4 + 0x1c6a08),2,0);
  if (-1 < iVar2) {
    if (0xbff < param_1) {
      param_1 = 0xc00;
    }
    local_c24._2_2_ = (ushort)param_1;
    local_c28 = 0x56524551;
    local_c24._0_2_ = param_3;
    iVar3 = ioctl(iVar2,0x40047601,&local_c28);
    close(iVar2);
    if (iVar3 == 0) {
      memcpy(param_2,&local_c20,(uint)local_c24._2_2_);
      return 1;
    }
    local_c2c = DAT_001c6dd8 + 0x1c6a78;
    local_c3c = (int *)0x2;
    local_c38 = 0;
    local_c34 = 0;
    local_c30 = 0;
    QMessageLogger::debug(&local_c48,&local_c3c);
    local_c44 = (int *)QString::fromAscii_helper(DAT_001c6ddc + 0x1c6ab0,0x1b);
    QString::arg(&local_c40,&local_c44,iVar3,iVar3 >> 0x1f,0,10,0x20);
    QDebug::putString(&local_c48,(int)local_c40 + local_c40[3],local_c40[1]);
    if (*(char *)(local_c48 + 0x14) != '\0') {
      QTextStream::operator<<(local_c48,0x20);
    }
    if (*local_c40 == 0) {
LAB_001c6d70:
      QArrayData::deallocate(local_c40,2,4);
    }
    else if (*local_c40 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_c40;
        bVar1 = (bool)hasExclusiveAccess(local_c40);
      } while (!bVar1);
      *local_c40 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001c6d70;
    }
    if (*local_c44 == 0) {
LAB_001c6d54:
      QArrayData::deallocate(local_c44,2,4);
      QDebug::~QDebug(&local_c48);
    }
    else {
      if (*local_c44 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *local_c44;
          bVar1 = (bool)hasExclusiveAccess(local_c44);
        } while (!bVar1);
        *local_c44 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 + -1 == 0) goto LAB_001c6d54;
      }
      QDebug::~QDebug(&local_c48);
    }
    return 0;
  }
  local_c18 = DAT_001c6de0 + 0x1c6bdc;
  local_c28 = 2;
  local_c24 = 0;
  local_c20 = 0;
  local_c1c = 0;
  QMessageLogger::debug(&local_c44,&local_c28);
  local_c40 = (int *)QString::fromAscii_helper(DAT_001c6de4 + 0x1c6c14,0x24);
  piVar4 = __errno_location();
  QString::arg(&local_c3c,&local_c40,*piVar4,*piVar4 >> 0x1f,0,10,0x20);
  QDebug::putString(&local_c44,(int)local_c3c + local_c3c[3],local_c3c[1]);
  if ((char)local_c44[5] == '\0') {
    iVar2 = *local_c3c;
    if (iVar2 != 0) goto LAB_001c6c84;
LAB_001c6d0c:
    QArrayData::deallocate(local_c3c,2,4);
    iVar2 = *local_c40;
  }
  else {
    QTextStream::operator<<(local_c44,0x20);
    iVar2 = *local_c3c;
    if (iVar2 == 0) goto LAB_001c6d0c;
LAB_001c6c84:
    if (iVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_c3c;
        bVar1 = (bool)hasExclusiveAccess(local_c3c);
      } while (!bVar1);
      *local_c3c = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_001c6d0c;
    }
    iVar2 = *local_c40;
  }
  if (iVar2 != 0) {
    if (iVar2 == -1) goto LAB_001c6cf4;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_c40;
      bVar1 = (bool)hasExclusiveAccess(local_c40);
    } while (!bVar1);
    *local_c40 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_001c6cf4;
  }
  QArrayData::deallocate(local_c40,2,4);
LAB_001c6cf4:
  QDebug::~QDebug(&local_c44);
  return 0;
}

// 0x0028f180  UpdateAPI::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void UpdateAPI::qt_static_metacall(void)

{
  return;
}

// 0x0028f184  UpdateAPI::metaObject() const
undefined4 UpdateAPI::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_0028f1ac + 0x28f198 + DAT_0028f1b0);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x0028f1b4  UpdateAPI::qt_metacast(char const*)
undefined4
UpdateAPI::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_0028f200 + 0x28f1e8));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x0028f204  UpdateAPI::qt_metacall(QMetaObject::Call, int, void**)
void UpdateAPI::qt_metacall(void)

{
  (*(code *)PTR__ZN7QObject11qt_metacallEN11QMetaObject4CallEiPPv_003f564c)();
  return;
}

// 0x0028f208  UpdateAPI::~UpdateAPI()
int * UpdateAPI::~UpdateAPI(int *param_1)

{
  *param_1 = *(int *)(DAT_0028f234 + 0x28f218 + DAT_0028f238) + 8;
  QObject::~QObject();
  return param_1;
}

// 0x0028f23c  UpdateAPI::~UpdateAPI()
int * UpdateAPI::~UpdateAPI(int *param_1)

{
  *param_1 = *(int *)(DAT_0028f270 + 0x28f24c + DAT_0028f274) + 8;
  QObject::~QObject();
  operator delete(param_1);
  return param_1;
}
