// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x0010ae5c  QQmlPrivate::QQmlElement<Global>::~QQmlElement()
int * QQmlPrivate::QQmlElement<Global>::~QQmlElement(int *param_1)

{
  int iVar1;

  iVar1 = DAT_0010aea0 + 0x10ae74;
  *param_1 = *(int *)(iVar1 + DAT_0010aea4) + 8;
  QQmlPrivate::qdeclarativeelement_destructor();
  *param_1 = *(int *)(iVar1 + DAT_0010aea8) + 8;
  QObject::~QObject(param_1);
  return param_1;
}

// 0x0010aeac  QQmlPrivate::QQmlElement<Global>::~QQmlElement()
int * QQmlPrivate::QQmlElement<Global>::~QQmlElement(int *param_1)

{
  int iVar1;

  iVar1 = DAT_0010aef8 + 0x10aec4;
  *param_1 = *(int *)(iVar1 + DAT_0010aefc) + 8;
  QQmlPrivate::qdeclarativeelement_destructor();
  *param_1 = *(int *)(iVar1 + DAT_0010af00) + 8;
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}

// 0x0010af04  QQmlPrivate::QQmlElement<WiFiState>::~QQmlElement()
int * QQmlPrivate::QQmlElement<WiFiState>::~QQmlElement(int *param_1)

{
  int iVar1;

  iVar1 = DAT_0010af48 + 0x10af1c;
  *param_1 = *(int *)(iVar1 + DAT_0010af4c) + 8;
  QQmlPrivate::qdeclarativeelement_destructor();
  *param_1 = *(int *)(iVar1 + DAT_0010af50) + 8;
  QObject::~QObject(param_1);
  return param_1;
}

// 0x0010af54  QQmlPrivate::QQmlElement<WiFiState>::~QQmlElement()
int * QQmlPrivate::QQmlElement<WiFiState>::~QQmlElement(int *param_1)

{
  int iVar1;

  iVar1 = DAT_0010afa0 + 0x10af6c;
  *param_1 = *(int *)(iVar1 + DAT_0010afa4) + 8;
  QQmlPrivate::qdeclarativeelement_destructor();
  *param_1 = *(int *)(iVar1 + DAT_0010afa8) + 8;
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}

// 0x0010afac  QQmlPrivate::QQmlElement<WiFiError>::~QQmlElement()
int * QQmlPrivate::QQmlElement<WiFiError>::~QQmlElement(int *param_1)

{
  int iVar1;

  iVar1 = DAT_0010aff0 + 0x10afc4;
  *param_1 = *(int *)(iVar1 + DAT_0010aff4) + 8;
  QQmlPrivate::qdeclarativeelement_destructor();
  *param_1 = *(int *)(iVar1 + DAT_0010aff8) + 8;
  QObject::~QObject(param_1);
  return param_1;
}

// 0x0010affc  QQmlPrivate::QQmlElement<WiFiError>::~QQmlElement()
int * QQmlPrivate::QQmlElement<WiFiError>::~QQmlElement(int *param_1)

{
  int iVar1;

  iVar1 = DAT_0010b048 + 0x10b014;
  *param_1 = *(int *)(iVar1 + DAT_0010b04c) + 8;
  QQmlPrivate::qdeclarativeelement_destructor();
  *param_1 = *(int *)(iVar1 + DAT_0010b050) + 8;
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}

// 0x0010b054  QQmlPrivate::QQmlElement<UpdateState>::~QQmlElement()
int * QQmlPrivate::QQmlElement<UpdateState>::~QQmlElement(int *param_1)

{
  int iVar1;

  iVar1 = DAT_0010b098 + 0x10b06c;
  *param_1 = *(int *)(iVar1 + DAT_0010b09c) + 8;
  QQmlPrivate::qdeclarativeelement_destructor();
  *param_1 = *(int *)(iVar1 + DAT_0010b0a0) + 8;
  QObject::~QObject(param_1);
  return param_1;
}

// 0x0010b0a4  QQmlPrivate::QQmlElement<UpdateState>::~QQmlElement()
int * QQmlPrivate::QQmlElement<UpdateState>::~QQmlElement(int *param_1)

{
  int iVar1;

  iVar1 = DAT_0010b0f0 + 0x10b0bc;
  *param_1 = *(int *)(iVar1 + DAT_0010b0f4) + 8;
  QQmlPrivate::qdeclarativeelement_destructor();
  *param_1 = *(int *)(iVar1 + DAT_0010b0f8) + 8;
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}

// 0x0010b0fc  QQmlPrivate::QQmlElement<UpdateError>::~QQmlElement()
int * QQmlPrivate::QQmlElement<UpdateError>::~QQmlElement(int *param_1)

{
  int iVar1;

  iVar1 = DAT_0010b140 + 0x10b114;
  *param_1 = *(int *)(iVar1 + DAT_0010b144) + 8;
  QQmlPrivate::qdeclarativeelement_destructor();
  *param_1 = *(int *)(iVar1 + DAT_0010b148) + 8;
  QObject::~QObject(param_1);
  return param_1;
}

// 0x0010b14c  QQmlPrivate::QQmlElement<UpdateError>::~QQmlElement()
int * QQmlPrivate::QQmlElement<UpdateError>::~QQmlElement(int *param_1)

{
  int iVar1;

  iVar1 = DAT_0010b198 + 0x10b164;
  *param_1 = *(int *)(iVar1 + DAT_0010b19c) + 8;
  QQmlPrivate::qdeclarativeelement_destructor();
  *param_1 = *(int *)(iVar1 + DAT_0010b1a0) + 8;
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}

// 0x0010b1a4  QQmlPrivate::QQmlElement<Screen>::~QQmlElement()
int * QQmlPrivate::QQmlElement<Screen>::~QQmlElement(int *param_1)

{
  int iVar1;

  iVar1 = DAT_0010b1e8 + 0x10b1bc;
  *param_1 = *(int *)(iVar1 + DAT_0010b1ec) + 8;
  QQmlPrivate::qdeclarativeelement_destructor();
  *param_1 = *(int *)(iVar1 + DAT_0010b1f0) + 8;
  QObject::~QObject(param_1);
  return param_1;
}

// 0x0010b1f4  QQmlPrivate::QQmlElement<Screen>::~QQmlElement()
int * QQmlPrivate::QQmlElement<Screen>::~QQmlElement(int *param_1)

{
  int iVar1;

  iVar1 = DAT_0010b240 + 0x10b20c;
  *param_1 = *(int *)(iVar1 + DAT_0010b244) + 8;
  QQmlPrivate::qdeclarativeelement_destructor();
  *param_1 = *(int *)(iVar1 + DAT_0010b248) + 8;
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}

// 0x0010b24c  QQmlPrivate::QQmlElement<AppError>::~QQmlElement()
int * QQmlPrivate::QQmlElement<AppError>::~QQmlElement(int *param_1)

{
  int iVar1;

  iVar1 = DAT_0010b290 + 0x10b264;
  *param_1 = *(int *)(iVar1 + DAT_0010b294) + 8;
  QQmlPrivate::qdeclarativeelement_destructor();
  *param_1 = *(int *)(iVar1 + DAT_0010b298) + 8;
  QObject::~QObject(param_1);
  return param_1;
}

// 0x0010b29c  QQmlPrivate::QQmlElement<AppError>::~QQmlElement()
int * QQmlPrivate::QQmlElement<AppError>::~QQmlElement(int *param_1)

{
  int iVar1;

  iVar1 = DAT_0010b2e8 + 0x10b2b4;
  *param_1 = *(int *)(iVar1 + DAT_0010b2ec) + 8;
  QQmlPrivate::qdeclarativeelement_destructor();
  *param_1 = *(int *)(iVar1 + DAT_0010b2f0) + 8;
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}

// 0x0010b2f4  QQmlPrivate::QQmlElement<LocationError>::~QQmlElement()
int * QQmlPrivate::QQmlElement<LocationError>::~QQmlElement(int *param_1)

{
  int iVar1;

  iVar1 = DAT_0010b338 + 0x10b30c;
  *param_1 = *(int *)(iVar1 + DAT_0010b33c) + 8;
  QQmlPrivate::qdeclarativeelement_destructor();
  *param_1 = *(int *)(iVar1 + DAT_0010b340) + 8;
  QObject::~QObject(param_1);
  return param_1;
}

// 0x0010b344  QQmlPrivate::QQmlElement<LocationError>::~QQmlElement()
int * QQmlPrivate::QQmlElement<LocationError>::~QQmlElement(int *param_1)

{
  int iVar1;

  iVar1 = DAT_0010b390 + 0x10b35c;
  *param_1 = *(int *)(iVar1 + DAT_0010b394) + 8;
  QQmlPrivate::qdeclarativeelement_destructor();
  *param_1 = *(int *)(iVar1 + DAT_0010b398) + 8;
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}

// 0x0010b39c  QQmlPrivate::QQmlElement<AirState>::~QQmlElement()
int * QQmlPrivate::QQmlElement<AirState>::~QQmlElement(int *param_1)

{
  int iVar1;

  iVar1 = DAT_0010b3e0 + 0x10b3b4;
  *param_1 = *(int *)(iVar1 + DAT_0010b3e4) + 8;
  QQmlPrivate::qdeclarativeelement_destructor();
  *param_1 = *(int *)(iVar1 + DAT_0010b3e8) + 8;
  QObject::~QObject(param_1);
  return param_1;
}

// 0x0010b3ec  QQmlPrivate::QQmlElement<AirState>::~QQmlElement()
int * QQmlPrivate::QQmlElement<AirState>::~QQmlElement(int *param_1)

{
  int iVar1;

  iVar1 = DAT_0010b438 + 0x10b404;
  *param_1 = *(int *)(iVar1 + DAT_0010b43c) + 8;
  QQmlPrivate::qdeclarativeelement_destructor();
  *param_1 = *(int *)(iVar1 + DAT_0010b440) + 8;
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}

// 0x0010b444  QQmlPrivate::QQmlElement<AirError>::~QQmlElement()
int * QQmlPrivate::QQmlElement<AirError>::~QQmlElement(int *param_1)

{
  int iVar1;

  iVar1 = DAT_0010b488 + 0x10b45c;
  *param_1 = *(int *)(iVar1 + DAT_0010b48c) + 8;
  QQmlPrivate::qdeclarativeelement_destructor();
  *param_1 = *(int *)(iVar1 + DAT_0010b490) + 8;
  QObject::~QObject(param_1);
  return param_1;
}

// 0x0010b494  QQmlPrivate::QQmlElement<AirError>::~QQmlElement()
int * QQmlPrivate::QQmlElement<AirError>::~QQmlElement(int *param_1)

{
  int iVar1;

  iVar1 = DAT_0010b4e0 + 0x10b4ac;
  *param_1 = *(int *)(iVar1 + DAT_0010b4e4) + 8;
  QQmlPrivate::qdeclarativeelement_destructor();
  *param_1 = *(int *)(iVar1 + DAT_0010b4e8) + 8;
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}

// 0x0010b4ec  QQmlPrivate::QQmlElement<Airmx>::~QQmlElement()
int * QQmlPrivate::QQmlElement<Airmx>::~QQmlElement(int *param_1)

{
  int iVar1;

  iVar1 = DAT_0010b530 + 0x10b504;
  *param_1 = *(int *)(iVar1 + DAT_0010b534) + 8;
  QQmlPrivate::qdeclarativeelement_destructor();
  *param_1 = *(int *)(iVar1 + DAT_0010b538) + 8;
  QObject::~QObject(param_1);
  return param_1;
}

// 0x0010b53c  QQmlPrivate::QQmlElement<Airmx>::~QQmlElement()
int * QQmlPrivate::QQmlElement<Airmx>::~QQmlElement(int *param_1)

{
  int iVar1;

  iVar1 = DAT_0010b588 + 0x10b554;
  *param_1 = *(int *)(iVar1 + DAT_0010b58c) + 8;
  QQmlPrivate::qdeclarativeelement_destructor();
  *param_1 = *(int *)(iVar1 + DAT_0010b590) + 8;
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}

// 0x0010b594  void QQmlPrivate::createInto<Global>(void*)
void void QQmlPrivate::createInto<Global>
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = DAT_0010b5c8 + 0x10b5a8;
  if (param_1 == (int *)0x0) {
    return;
  }
  QObject::QObject(param_1,0,param_3,param_1,param_4);
  *param_1 = *(int *)(iVar1 + DAT_0010b5cc) + 8;
  return;
}

// 0x0010b5d0  void QQmlPrivate::createInto<WiFiState>(void*)
void void QQmlPrivate::createInto<WiFiState>
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = DAT_0010b604 + 0x10b5e4;
  if (param_1 == (int *)0x0) {
    return;
  }
  QObject::QObject(param_1,0,param_3,param_1,param_4);
  *param_1 = *(int *)(iVar1 + DAT_0010b608) + 8;
  return;
}

// 0x0010b60c  void QQmlPrivate::createInto<WiFiError>(void*)
void void QQmlPrivate::createInto<WiFiError>
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = DAT_0010b640 + 0x10b620;
  if (param_1 == (int *)0x0) {
    return;
  }
  QObject::QObject(param_1,0,param_3,param_1,param_4);
  *param_1 = *(int *)(iVar1 + DAT_0010b644) + 8;
  return;
}

// 0x0010b648  void QQmlPrivate::createInto<UpdateState>(void*)
void void QQmlPrivate::createInto<UpdateState>
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = DAT_0010b67c + 0x10b65c;
  if (param_1 == (int *)0x0) {
    return;
  }
  QObject::QObject(param_1,0,param_3,param_1,param_4);
  *param_1 = *(int *)(iVar1 + DAT_0010b680) + 8;
  return;
}

// 0x0010b684  void QQmlPrivate::createInto<UpdateError>(void*)
void void QQmlPrivate::createInto<UpdateError>
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = DAT_0010b6b8 + 0x10b698;
  if (param_1 == (int *)0x0) {
    return;
  }
  QObject::QObject(param_1,0,param_3,param_1,param_4);
  *param_1 = *(int *)(iVar1 + DAT_0010b6bc) + 8;
  return;
}

// 0x0010b6c0  void QQmlPrivate::createInto<Screen>(void*)
void void QQmlPrivate::createInto<Screen>
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = DAT_0010b6f4 + 0x10b6d4;
  if (param_1 == (int *)0x0) {
    return;
  }
  QObject::QObject(param_1,0,param_3,param_1,param_4);
  *param_1 = *(int *)(iVar1 + DAT_0010b6f8) + 8;
  return;
}

// 0x0010b6fc  void QQmlPrivate::createInto<AppError>(void*)
void void QQmlPrivate::createInto<AppError>
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = DAT_0010b730 + 0x10b710;
  if (param_1 == (int *)0x0) {
    return;
  }
  QObject::QObject(param_1,0,param_3,param_1,param_4);
  *param_1 = *(int *)(iVar1 + DAT_0010b734) + 8;
  return;
}

// 0x0010b738  void QQmlPrivate::createInto<LocationError>(void*)
void void QQmlPrivate::createInto<LocationError>
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = DAT_0010b76c + 0x10b74c;
  if (param_1 == (int *)0x0) {
    return;
  }
  QObject::QObject(param_1,0,param_3,param_1,param_4);
  *param_1 = *(int *)(iVar1 + DAT_0010b770) + 8;
  return;
}

// 0x0010b774  void QQmlPrivate::createInto<AirState>(void*)
void void QQmlPrivate::createInto<AirState>
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = DAT_0010b7ac + 0x10b788;
  if (param_1 == (int *)0x0) {
    return;
  }
  QObject::QObject(param_1,0,param_3,param_4,param_4);
  iVar1 = DAT_0010b7b0;
  param_1[2] = 0x2001;
  *param_1 = *(int *)(iVar2 + iVar1) + 8;
  return;
}

// 0x0010b7b4  void QQmlPrivate::createInto<AirError>(void*)
void void QQmlPrivate::createInto<AirError>
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = DAT_0010b7e8 + 0x10b7c8;
  if (param_1 == (int *)0x0) {
    return;
  }
  QObject::QObject(param_1,0,param_3,param_1,param_4);
  *param_1 = *(int *)(iVar1 + DAT_0010b7ec) + 8;
  return;
}

// 0x0010b7f0  void QQmlPrivate::createInto<Airmx>(void*)
void void QQmlPrivate::createInto<Airmx>
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = DAT_0010b824 + 0x10b804;
  if (param_1 == (int *)0x0) {
    return;
  }
  QObject::QObject(param_1,0,param_3,param_1,param_4);
  *param_1 = *(int *)(iVar1 + DAT_0010b828) + 8;
  return;
}

// 0x0010b82c  void QQmlPrivate::createInto<FirmwareModel>(void*)
void void QQmlPrivate::createInto<FirmwareModel>
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = DAT_0010b860 + 0x10b840;
  if (param_1 == (int *)0x0) {
    return;
  }
  FirmwareModel::FirmwareModel(param_1,0,param_3,param_1,param_4);
  *param_1 = *(int *)(iVar1 + DAT_0010b864) + 8;
  return;
}

// 0x0010d2d4  QQmlPrivate::QQmlElement<WiFiData>::~QQmlElement()
int * QQmlPrivate::QQmlElement<WiFiData>::~QQmlElement
                (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  iVar3 = DAT_0010d3b8 + 0x10d2ec;
  *param_1 = *(int *)(iVar3 + DAT_0010d3bc) + 8;
  QQmlPrivate::qdeclarativeelement_destructor();
  piVar2 = (int *)param_1[4];
  *param_1 = *(int *)(iVar3 + DAT_0010d3c0) + 8;
  if (*piVar2 == 0) {
LAB_0010d3a8:
    QArrayData::deallocate(piVar2,2,4,0,param_4);
  }
  else if (*piVar2 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      piVar2 = (int *)param_1[4];
      goto LAB_0010d3a8;
    }
  }
  piVar2 = (int *)param_1[3];
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_0010d388;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_0010d388;
    piVar2 = (int *)param_1[3];
  }
  QArrayData::deallocate(piVar2,2,4,0,param_4);
LAB_0010d388:
  QObject::~QObject(param_1);
  return param_1;
}

// 0x0010d3c4  QQmlPrivate::QQmlElement<WiFiData>::~QQmlElement()
int * QQmlPrivate::QQmlElement<WiFiData>::~QQmlElement
                (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  iVar3 = DAT_0010d4b0 + 0x10d3dc;
  *param_1 = *(int *)(iVar3 + DAT_0010d4b4) + 8;
  QQmlPrivate::qdeclarativeelement_destructor();
  piVar2 = (int *)param_1[4];
  *param_1 = *(int *)(iVar3 + DAT_0010d4b8) + 8;
  if (*piVar2 == 0) {
LAB_0010d4a0:
    QArrayData::deallocate(piVar2,2,4,0,param_4);
  }
  else if (*piVar2 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      piVar2 = (int *)param_1[4];
      goto LAB_0010d4a0;
    }
  }
  piVar2 = (int *)param_1[3];
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_0010d478;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_0010d478;
    piVar2 = (int *)param_1[3];
  }
  QArrayData::deallocate(piVar2,2,4,0,param_4);
LAB_0010d478:
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}

// 0x0010d4bc  QQmlPrivate::QQmlElement<WeatherFHData>::~QQmlElement()
int * QQmlPrivate::QQmlElement<WeatherFHData>::~QQmlElement
                (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  iVar3 = DAT_0010d5a8 + 0x10d4d4;
  *param_1 = *(int *)(iVar3 + DAT_0010d5ac) + 8;
  QQmlPrivate::qdeclarativeelement_destructor();
  *param_1 = *(int *)(iVar3 + DAT_0010d5b0) + 8;
  QDateTime::~QDateTime(param_1 + 5);
  piVar2 = (int *)param_1[4];
  if (*piVar2 == 0) {
LAB_0010d598:
    QArrayData::deallocate(piVar2,2,4,0,param_4);
  }
  else if (*piVar2 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      piVar2 = (int *)param_1[4];
      goto LAB_0010d598;
    }
  }
  piVar2 = (int *)param_1[2];
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_0010d578;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_0010d578;
    piVar2 = (int *)param_1[2];
  }
  QArrayData::deallocate(piVar2,2,4,0,param_4);
LAB_0010d578:
  QObject::~QObject(param_1);
  return param_1;
}

// 0x0010d5b4  QQmlPrivate::QQmlElement<WeatherFHData>::~QQmlElement()
int * QQmlPrivate::QQmlElement<WeatherFHData>::~QQmlElement
                (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  iVar3 = DAT_0010d6a8 + 0x10d5cc;
  *param_1 = *(int *)(iVar3 + DAT_0010d6ac) + 8;
  QQmlPrivate::qdeclarativeelement_destructor();
  *param_1 = *(int *)(iVar3 + DAT_0010d6b0) + 8;
  QDateTime::~QDateTime(param_1 + 5);
  piVar2 = (int *)param_1[4];
  if (*piVar2 == 0) {
LAB_0010d698:
    QArrayData::deallocate(piVar2,2,4,0,param_4);
  }
  else if (*piVar2 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      piVar2 = (int *)param_1[4];
      goto LAB_0010d698;
    }
  }
  piVar2 = (int *)param_1[2];
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_0010d670;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_0010d670;
    piVar2 = (int *)param_1[2];
  }
  QArrayData::deallocate(piVar2,2,4,0,param_4);
LAB_0010d670:
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}

// 0x0010d6b4  QQmlPrivate::QQmlElement<WeatherFDData>::~QQmlElement()
int * QQmlPrivate::QQmlElement<WeatherFDData>::~QQmlElement
                (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  iVar3 = DAT_0010d800 + 0x10d6cc;
  *param_1 = *(int *)(iVar3 + DAT_0010d804) + 8;
  QQmlPrivate::qdeclarativeelement_destructor();
  piVar2 = (int *)param_1[6];
  *param_1 = *(int *)(iVar3 + DAT_0010d808) + 8;
  if (*piVar2 == 0) {
LAB_0010d7b8:
    QArrayData::deallocate(piVar2,2,4,0,param_4);
    piVar2 = (int *)param_1[3];
    iVar3 = *piVar2;
    if (iVar3 != 0) goto LAB_0010d738;
LAB_0010d7d4:
    QArrayData::deallocate(piVar2,2,4,0,param_4);
    piVar2 = (int *)param_1[2];
    iVar3 = *piVar2;
  }
  else {
    if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar2 = (int *)param_1[6];
        goto LAB_0010d7b8;
      }
    }
    piVar2 = (int *)param_1[3];
    iVar3 = *piVar2;
    if (iVar3 == 0) goto LAB_0010d7d4;
LAB_0010d738:
    if (iVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        piVar2 = (int *)param_1[3];
        goto LAB_0010d7d4;
      }
    }
    piVar2 = (int *)param_1[2];
    iVar3 = *piVar2;
  }
  if (iVar3 != 0) {
    if (iVar3 == -1) goto LAB_0010d7a8;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_0010d7a8;
    piVar2 = (int *)param_1[2];
  }
  QArrayData::deallocate(piVar2,2,4,0,param_4);
LAB_0010d7a8:
  QObject::~QObject(param_1);
  return param_1;
}

// 0x0010dbd4  void QQmlPrivate::createInto<WiFiData>(void*)
void void QQmlPrivate::createInto<WiFiData>(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14;
  undefined1 local_13;

  iVar2 = DAT_0010dcd0 + 0x10dbec;
  if (param_1 != (int *)0x0) {
    local_20 = *(undefined4 *)(iVar2 + DAT_0010dcd4);
    local_1c = local_20;
    QString::fromUtf8_helper(&local_28,DAT_0010dcd8 + 0x10dc0c,0);
    uVar1 = local_28;
    local_28 = local_1c;
    local_1c = uVar1;
    QString::~QString(&local_28);
    QString::fromUtf8_helper(&local_24,DAT_0010dcdc + 0x10dc44,0);
    uVar1 = local_24;
    local_24 = local_20;
    local_20 = uVar1;
    QString::~QString(&local_24);
    local_18 = 0xffffffce;
    local_13 = 0;
    local_14 = 1;
    WiFiData::WiFiData(param_1,&local_20);
    QString::~QString(&local_1c);
    QString::~QString(&local_20);
    *param_1 = *(int *)(iVar2 + DAT_0010dce0) + 8;
  }
  return;
}

// 0x0010dce4  QQmlPrivate::QQmlElement<WeatherFDData>::~QQmlElement()
int * QQmlPrivate::QQmlElement<WeatherFDData>::~QQmlElement
                (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  iVar3 = DAT_0010ddd8 + 0x10dcfc;
  *param_1 = *(int *)(iVar3 + DAT_0010dddc) + 8;
  QQmlPrivate::qdeclarativeelement_destructor();
  *param_1 = *(int *)(iVar3 + DAT_0010dde0) + 8;
  QString::~QString(param_1 + 6);
  piVar2 = (int *)param_1[3];
  if (*piVar2 == 0) {
LAB_0010ddc8:
    QArrayData::deallocate(piVar2,2,4,0,param_4);
  }
  else if (*piVar2 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      piVar2 = (int *)param_1[3];
      goto LAB_0010ddc8;
    }
  }
  piVar2 = (int *)param_1[2];
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_0010dda0;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_0010dda0;
    piVar2 = (int *)param_1[2];
  }
  QArrayData::deallocate(piVar2,2,4,0,param_4);
LAB_0010dda0:
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}

// 0x0010dde4  QQmlPrivate::QQmlElement<FirmwareModel>::~QQmlElement()
int * QQmlPrivate::QQmlElement<FirmwareModel>::~QQmlElement
                (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  iVar3 = DAT_0010dedc + 0x10ddfc;
  *param_1 = *(int *)(iVar3 + DAT_0010dee0) + 8;
  QQmlPrivate::qdeclarativeelement_destructor();
  piVar2 = (int *)param_1[5];
  *param_1 = *(int *)(iVar3 + DAT_0010dee4) + 8;
  if (*piVar2 == 0) {
LAB_0010decc:
    QArrayData::deallocate(piVar2,2,4,0,param_4);
  }
  else if (*piVar2 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      piVar2 = (int *)param_1[5];
      goto LAB_0010decc;
    }
  }
  QString::~QString(param_1 + 4);
  piVar2 = (int *)param_1[3];
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_0010dea4;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_0010dea4;
    piVar2 = (int *)param_1[3];
  }
  QArrayData::deallocate(piVar2,2,4);
LAB_0010dea4:
  QString::~QString(param_1 + 2);
  QObject::~QObject(param_1);
  return param_1;
}

// 0x0010dee8  QQmlPrivate::QQmlElement<FirmwareModel>::~QQmlElement()
int * QQmlPrivate::QQmlElement<FirmwareModel>::~QQmlElement
                (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  iVar3 = DAT_0010dfe8 + 0x10df00;
  *param_1 = *(int *)(iVar3 + DAT_0010dfec) + 8;
  QQmlPrivate::qdeclarativeelement_destructor();
  piVar2 = (int *)param_1[5];
  *param_1 = *(int *)(iVar3 + DAT_0010dff0) + 8;
  if (*piVar2 == 0) {
LAB_0010dfd8:
    QArrayData::deallocate(piVar2,2,4,0,param_4);
  }
  else if (*piVar2 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      piVar2 = (int *)param_1[5];
      goto LAB_0010dfd8;
    }
  }
  QString::~QString(param_1 + 4);
  piVar2 = (int *)param_1[3];
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_0010dfa8;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_0010dfa8;
    piVar2 = (int *)param_1[3];
  }
  QArrayData::deallocate(piVar2,2,4);
LAB_0010dfa8:
  QString::~QString(param_1 + 2);
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}

// 0x0010e1a4  void QQmlPrivate::createInto<WeatherFHData>(void*)
void void QQmlPrivate::createInto<WeatherFHData>(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *local_28;
  undefined4 local_24;
  int *local_20;
  undefined4 local_1c [2];

  iVar3 = DAT_0010e2e8 + 0x10e1bc;
  if (param_1 == (int *)0x0) {
    return;
  }
  local_24 = 0;
  local_1c[0] = 0;
  local_28 = *(int **)(iVar3 + DAT_0010e2ec);
  local_20 = local_28;
  QDateTime::QDateTime(local_1c);
  WeatherFHData::WeatherFHData(param_1,&local_28,0);
  QDateTime::~QDateTime(local_1c);
  if (*local_20 == 0) {
LAB_0010e29c:
    QArrayData::deallocate(local_20,2,4);
    iVar2 = *local_28;
  }
  else {
    if (*local_20 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *local_20;
        bVar1 = (bool)hasExclusiveAccess(local_20);
      } while (!bVar1);
      *local_20 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_0010e29c;
    }
    iVar2 = *local_28;
  }
  if (iVar2 != 0) {
    if (iVar2 == -1) goto LAB_0010e284;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_28;
      bVar1 = (bool)hasExclusiveAccess(local_28);
    } while (!bVar1);
    *local_28 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_0010e284;
  }
  QArrayData::deallocate(local_28,2,4);
LAB_0010e284:
  *param_1 = *(int *)(iVar3 + DAT_0010e2f0) + 8;
  return;
}

// 0x0010e410  void QQmlPrivate::createInto<WeatherFDData>(void*)
void void QQmlPrivate::createInto<WeatherFDData>(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *local_24;
  int *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int *local_14;

  iVar3 = DAT_0010e520 + 0x10e428;
  if (param_1 == (int *)0x0) {
    return;
  }
  local_1c = 0;
  local_18 = 0;
  local_24 = *(int **)(iVar3 + DAT_0010e524);
  local_20 = local_24;
  local_14 = local_24;
  WeatherFDData::WeatherFDData(param_1,&local_24);
  if (*local_14 == 0) {
LAB_0010e4f4:
    QArrayData::deallocate(local_14,2,4);
  }
  else if (*local_14 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_14;
      bVar1 = (bool)hasExclusiveAccess(local_14);
    } while (!bVar1);
    *local_14 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_0010e4f4;
  }
  QString::~QString(&local_20);
  if (*local_24 != 0) {
    if (*local_24 == -1) goto LAB_0010e4dc;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_24;
      bVar1 = (bool)hasExclusiveAccess(local_24);
    } while (!bVar1);
    *local_24 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 != 0) goto LAB_0010e4dc;
  }
  QArrayData::deallocate(local_24,2,4);
LAB_0010e4dc:
  *param_1 = *(int *)(iVar3 + DAT_0010e528) + 8;
  return;
}
