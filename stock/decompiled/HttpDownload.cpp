// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00227b20  HttpDownload::sslErrors(QNetworkReply*, QList<QSslError> const&)
void HttpDownload::sslErrors
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  (*(code *)PTR__ZN13QNetworkReply15ignoreSslErrorsERK5QListI9QSslErrorE_003f53e0)(param_2,param_3);
  return;
}

// 0x00227b2c  HttpDownload::progress(long long, long long)
void HttpDownload::progress
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
               int param_6)

{
  undefined4 uVar1;
  double dVar2;
  double dVar3;

  if (param_5 == 0 && param_6 == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x38) = param_3;
  *(undefined4 *)(param_1 + 0x3c) = param_4;
  *(int *)(param_1 + 0x40) = param_5;
  *(int *)(param_1 + 0x44) = param_6;
  if ((*(int *)(param_1 + 0x48) == 0) || (*(int *)(*(int *)(param_1 + 0x48) + 4) == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x4c);
  }
  dVar2 = (double)__aeabi_l2d(param_3,param_4);
  dVar2 = dVar2 * DAT_00227bc8;
  dVar3 = (double)__aeabi_l2d(param_5,param_6);
  HttpDownload::downloadProgress
            (param_1,uVar1,(int)(longlong)(dVar2 / dVar3),param_4);
  return;
}

// 0x00227bd0  HttpDownload::readyRead()
void HttpDownload::readyRead(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *local_14 [2];

  iVar4 = param_1 + 0x1c;
  if ((*(int *)(param_1 + 0x10) == 0) || (*(int *)(*(int *)(param_1 + 0x10) + 4) == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x14);
  }
  QIODevice::readAll(local_14,uVar2);
  QIODevice::write
            (iVar4,(int)local_14[0] + local_14[0][3],local_14[0][1],local_14[0][1] >> 0x1f);
  if (*local_14[0] == 0) {
LAB_00227c70:
    QArrayData::deallocate(local_14[0],1,4);
    QFileDevice::flush(iVar4);
    return;
  }
  if (*local_14[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_14[0];
      bVar1 = (bool)hasExclusiveAccess(local_14[0]);
    } while (!bVar1);
    *local_14[0] = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_00227c70;
  }
  QFileDevice::flush(iVar4);
  return;
}

// 0x00227ca0  HttpDownload::state() const
undefined4 HttpDownload::state(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}

// 0x00227ca8  HttpDownload::setState(HttpDownload::State)
void HttpDownload::setState(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x18)) {
    *(int *)(param_1 + 0x18) = param_2;
  }
  return;
}

// 0x00227cb8  HttpDownload::HttpDownload(QObject*)
int * HttpDownload::HttpDownload(int *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;

  iVar6 = DAT_00227ec8;
  QObject::QObject();
  iVar6 = iVar6 + 0x227cd4;
  iVar4 = *(int *)(iVar6 + DAT_00227ecc);
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = iVar4 + 8;
  param_1[4] = 0;
  param_1[5] = 0;
  QFile::QFile(param_1 + 7);
  QMetaObject::Connection::Connection(param_1 + 9);
  QMetaObject::Connection::Connection(param_1 + 10);
  QMetaObject::Connection::Connection(param_1 + 0xb);
  QMetaObject::Connection::Connection(param_1 + 0xc);
  piVar7 = param_1 + 0x12;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  QUrl::QUrl(param_1 + 0x14);
  iVar4 = DAT_00227ed4;
  param_1[0x15] = *(int *)(iVar6 + DAT_00227ed0);
  iVar4 = *(int *)(iVar6 + iVar4);
  param_1[6] = 0;
  param_1[0x16] = iVar4;
  iVar2 = operator new(8);
  QNetworkAccessManager::QNetworkAccessManager(iVar2,param_1);
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_00227ed8;
  puVar3[3] = iVar2;
  puVar3[2] = *(undefined4 *)(iVar6 + iVar4);
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,iVar2,1,1,piVar7);
  piVar7 = (int *)param_1[3];
  param_1[2] = iVar2;
  param_1[3] = (int)puVar3;
  if (piVar7 != (int *)0x0) {
    piVar5 = piVar7 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      (*(code *)piVar7[2])(piVar7);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      operator delete(piVar7);
    }
  }
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  return param_1;
}

// 0x00227edc  HttpDownload::download()
void HttpDownload::download(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  uint *puVar13;
  undefined4 uVar14;
  int *piVar15;
  int iVar16;
  undefined8 uVar17;
  undefined1 auStack_8c [4];
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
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
  int *local_38;
  undefined4 local_34;
  undefined8 local_30;

  iVar16 = DAT_0022883c + 0x227f04;
  if (*(int *)(*(int *)(param_1 + 0x58) + 0xc) - *(int *)(*(int *)(param_1 + 0x58) + 8) < 1) {
    HttpDownload::setState(param_1,0);
    return;
  }
  HttpDownload::setState(param_1,1);
  QUrl::QUrl(&local_38);
  QNetworkRequest::QNetworkRequest(auStack_8c,&local_38);
  QUrl::~QUrl(&local_38);
  iVar3 = param_1 + 0x58;
  if (1 < **(uint **)(param_1 + 0x58)) {
    QList<HttpDownload::RequestData>::detach_helper(iVar3,(*(uint **)(param_1 + 0x58))[1])
    ;
  }
  puVar10 = *(undefined4 **)
             (*(int *)(param_1 + 0x58) + (*(int *)(*(int *)(param_1 + 0x58) + 8) + 4) * 4);
  local_38 = (int *)*puVar10;
  local_34 = puVar10[1];
  if (local_38 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = *local_38 + 1;
    DataMemoryBarrier(0xf);
  }
  QUrl::QUrl(&local_30,puVar10 + 2);
  piVar4 = (int *)puVar10[3];
  local_30 = CONCAT44(piVar4,(undefined4)local_30);
  if (1 < *piVar4 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    DataMemoryBarrier(0xf);
  }
  if (1 < **(uint **)(param_1 + 0x58)) {
    QList<HttpDownload::RequestData>::detach_helper(iVar3,(*(uint **)(param_1 + 0x58))[1])
    ;
  }
  puVar7 = *(uint **)(param_1 + 0x58);
  puVar13 = puVar7 + puVar7[2] + 4;
  if (1 < *puVar7) {
    if (1 < *puVar7) {
      piVar2 = (int *)QListData::detach(iVar3,puVar7[1]);
      iVar8 = *(int *)(param_1 + 0x58);
      piVar4 = (int *)(iVar8 + (*(int *)(iVar8 + 8) + 4) * 4);
      piVar15 = (int *)(iVar8 + (*(int *)(iVar8 + 0xc) + 4) * 4);
      if (piVar4 != piVar15) {
        puVar13 = puVar13 + -1;
        do {
          puVar10 = (undefined4 *)operator new(0x10);
          puVar13 = puVar13 + 1;
          puVar11 = (undefined4 *)*puVar13;
          piVar9 = (int *)*puVar11;
          uVar5 = puVar11[1];
          *puVar10 = piVar9;
          puVar10[1] = uVar5;
          if (piVar9 != (int *)0x0) {
            DataMemoryBarrier(0xf);
            do {
              bVar1 = (bool)hasExclusiveAccess(piVar9);
            } while (!bVar1);
            *piVar9 = *piVar9 + 1;
            DataMemoryBarrier(0xf);
          }
          QUrl::QUrl(puVar10 + 2,puVar11 + 2);
          piVar9 = (int *)puVar11[3];
          puVar10[3] = piVar9;
          if (1 < *piVar9 + 1U) {
            DataMemoryBarrier(0xf);
            do {
              bVar1 = (bool)hasExclusiveAccess(piVar9);
            } while (!bVar1);
            *piVar9 = *piVar9 + 1;
            DataMemoryBarrier(0xf);
          }
          piVar9 = piVar4 + 1;
          *piVar4 = (int)puVar10;
          piVar4 = piVar9;
        } while (piVar15 != piVar9);
      }
      if (*piVar2 == 0) {
LAB_00228690:
        iVar8 = piVar2[2];
        piVar4 = piVar2 + piVar2[3] + 4;
        while (piVar2 + iVar8 + 4 != piVar4) {
          piVar4 = piVar4 + -1;
          piVar15 = (int *)*piVar4;
          if (piVar15 != (int *)0x0) {
            piVar9 = (int *)piVar15[3];
            if (*piVar9 == 0) {
LAB_0022875c:
              QArrayData::deallocate(piVar9,2,4);
            }
            else if (*piVar9 != -1) {
              DataMemoryBarrier(0xf);
              do {
                iVar6 = *piVar9;
                bVar1 = (bool)hasExclusiveAccess(piVar9);
              } while (!bVar1);
              *piVar9 = iVar6 + -1;
              DataMemoryBarrier(0xf);
              if (iVar6 + -1 == 0) {
                piVar9 = (int *)piVar15[3];
                goto LAB_0022875c;
              }
            }
            QUrl::~QUrl(piVar15 + 2);
            piVar9 = (int *)*piVar15;
            if (piVar9 != (int *)0x0) {
              DataMemoryBarrier(0xf);
              do {
                iVar6 = *piVar9;
                bVar1 = (bool)hasExclusiveAccess(piVar9);
              } while (!bVar1);
              *piVar9 = iVar6 + -1;
              DataMemoryBarrier(0xf);
              if ((iVar6 + -1 == 0) && (*piVar15 != 0)) {
                operator delete();
              }
            }
            operator delete(piVar15);
          }
        }
        QListData::dispose(piVar2);
      }
      else if (*piVar2 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar8 = *piVar2;
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = iVar8 + -1;
        DataMemoryBarrier(0xf);
        if (iVar8 + -1 == 0) goto LAB_00228690;
      }
      puVar7 = *(uint **)(param_1 + 0x58);
    }
    puVar13 = puVar7 + puVar7[2] + 4;
  }
  piVar4 = (int *)*puVar13;
  if (piVar4 != (int *)0x0) {
    piVar2 = (int *)piVar4[3];
    if (*piVar2 == 0) {
LAB_00228670:
      QArrayData::deallocate(piVar2,2,4);
    }
    else if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if (iVar8 + -1 == 0) {
        piVar2 = (int *)piVar4[3];
        goto LAB_00228670;
      }
    }
    QUrl::~QUrl(piVar4 + 2);
    piVar2 = (int *)*piVar4;
    if (piVar2 != (int *)0x0) {
      DataMemoryBarrier(0xf);
      do {
        iVar8 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar8 + -1;
      DataMemoryBarrier(0xf);
      if ((iVar8 + -1 == 0) && (*piVar4 != 0)) {
        operator delete();
      }
    }
    operator delete(piVar4);
  }
  QListData::erase(iVar3,puVar13);
  piVar4 = *(int **)(param_1 + 0x48);
  *(int **)(param_1 + 0x48) = local_38;
  *(undefined4 *)(param_1 + 0x4c) = local_34;
  local_38 = (int *)0x0;
  local_34 = 0;
  if (piVar4 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      operator delete();
    }
  }
  uVar17 = *(undefined8 *)(param_1 + 0x50);
  piVar4 = *(int **)(param_1 + 0x54);
  *(undefined8 *)(param_1 + 0x50) = local_30;
  local_30 = uVar17;
  if (*piVar4 != 0) {
    if (*piVar4 == -1) goto LAB_00228294;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_00228294;
  }
  local_30._4_4_ = (undefined4)((ulonglong)uVar17 >> 0x20);
  uVar5 = local_30._4_4_;
  QArrayData::deallocate(uVar5,2,4);
LAB_00228294:
  QUrl::~QUrl(&local_30);
  if (local_38 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_38;
      bVar1 = (bool)hasExclusiveAccess(local_38);
    } while (!bVar1);
    *local_38 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if ((iVar3 + -1 == 0) && (local_38 != (int *)0x0)) {
      operator delete();
    }
  }
  QNetworkRequest::setUrl(auStack_8c,param_1 + 0x50);
  iVar8 = param_1 + 0x1c;
  QFile::setFileName(iVar8,param_1 + 0x54);
  iVar3 = QFile::exists(iVar8);
  if (iVar3 != 0) {
    QFile::remove(iVar8);
  }
  local_78 = *(undefined4 *)(iVar16 + DAT_00228840);
  local_74 = 0;
  local_70 = *(undefined4 *)(iVar16 + DAT_00228844);
  uVar5 = *(undefined4 *)(param_1 + 8);
  local_6c = 0;
  puVar10 = (undefined4 *)operator new(0x10);
  iVar3 = DAT_00228848;
  *puVar10 = 1;
  iVar6 = DAT_0022884c;
  puVar10[1] = *(undefined4 *)(iVar16 + iVar3);
  puVar10[2] = local_70;
  puVar10[3] = local_6c;
  uVar12 = *(undefined4 *)(iVar16 + iVar6);
  QObject::connectImpl
            (&local_88,uVar5,&local_78,param_1,&local_70,puVar10,0,0,uVar12);
  uVar5 = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x28) = local_88;
  local_88 = uVar5;
  QMetaObject::Connection::~Connection(&local_88);
  local_68 = *(undefined4 *)(iVar16 + DAT_00228850);
  local_64 = 0;
  local_60 = *(undefined4 *)(iVar16 + DAT_00228854);
  uVar14 = *(undefined4 *)(param_1 + 8);
  local_5c = 0;
  puVar10 = (undefined4 *)operator new(0x10);
  iVar3 = DAT_00228858;
  *puVar10 = 1;
  uVar5 = *(undefined4 *)(iVar16 + iVar3);
  puVar10[2] = local_60;
  puVar10[1] = uVar5;
  puVar10[3] = local_5c;
  QObject::connectImpl
            (&local_84,uVar14,&local_68,param_1,&local_60,puVar10,0,0,uVar12);
  uVar5 = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x24) = local_84;
  local_84 = uVar5;
  QMetaObject::Connection::~Connection(&local_84);
  QFile::open(iVar8,6);
  iVar3 = QNetworkAccessManager::get
                    (*(undefined4 *)(param_1 + 8),auStack_8c);
  if (iVar3 == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = QtSharedPointer::ExternalRefCountData::getAndRef();
  }
  piVar4 = *(int **)(param_1 + 0x10);
  *(int *)(param_1 + 0x14) = iVar3;
  *(int *)(param_1 + 0x10) = iVar8;
  if (piVar4 != (int *)0x0) {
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
    iVar8 = *(int *)(param_1 + 0x10);
  }
  if ((iVar8 == 0) || (*(int *)(iVar8 + 4) == 0)) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(undefined4 *)(param_1 + 0x14);
  }
  local_58 = *(undefined4 *)(iVar16 + DAT_0022885c);
  local_54 = 0;
  local_50 = *(undefined4 *)(iVar16 + DAT_00228860);
  local_4c = 0;
  puVar10 = (undefined4 *)operator new(0x10);
  iVar3 = DAT_00228864;
  *puVar10 = 1;
  iVar8 = DAT_00228868;
  puVar10[1] = *(undefined4 *)(iVar16 + iVar3);
  puVar10[2] = local_50;
  puVar10[3] = local_4c;
  QObject::connectImpl
            (&local_80,uVar5,&local_58,param_1,&local_50,puVar10,0,0,*(undefined4 *)(iVar16 + iVar8)
            );
  uVar5 = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x30) = local_80;
  local_80 = uVar5;
  QMetaObject::Connection::~Connection(&local_80);
  if ((*(int *)(param_1 + 0x10) == 0) || (*(int *)(*(int *)(param_1 + 0x10) + 4) == 0)) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(undefined4 *)(param_1 + 0x14);
  }
  local_48 = *(undefined4 *)(iVar16 + DAT_0022886c);
  local_44 = 0;
  local_40 = *(undefined4 *)(iVar16 + DAT_00228870);
  local_3c = 0;
  puVar10 = (undefined4 *)operator new(0x10);
  iVar3 = DAT_00228874;
  *puVar10 = 1;
  iVar8 = DAT_00228878;
  puVar10[1] = *(undefined4 *)(iVar16 + iVar3);
  puVar10[2] = local_40;
  puVar10[3] = local_3c;
  QObject::connectImpl
            (&local_7c,uVar5,&local_48,param_1,&local_40,puVar10,0,0,*(undefined4 *)(iVar16 + iVar8)
            );
  uVar5 = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x2c) = local_7c;
  local_7c = uVar5;
  QMetaObject::Connection::~Connection(&local_7c);
  QNetworkRequest::~QNetworkRequest(auStack_8c);
  return;
}

// 0x0022887c  HttpDownload::download(QObject*, QUrl, QString)
void HttpDownload::download
               (int param_1,int param_2,undefined4 param_3,int *param_4)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  undefined1 auStack_28 [4];
  int *local_24;

  iVar6 = DAT_00228e18 + 0x228898;
  if (param_2 != 0) {
    QUrl::toString
              (&local_30,param_3,0);
    if (local_30[1] == 0) {
      bVar2 = false;
    }
    else {
      bVar2 = false;
      if (*(int *)(*param_4 + 4) != 0) {
        bVar2 = true;
      }
    }
    if (*local_30 == 0) {
LAB_00228918:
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
      if (iVar5 + -1 == 0) goto LAB_00228918;
    }
    if (bVar2) {
      local_30 = (int *)0x0;
      local_2c = (int *)0x0;
      QUrl::QUrl(auStack_28);
      local_24 = *(int **)(iVar6 + DAT_00228e1c);
      piVar4 = (int *)QtSharedPointer::ExternalRefCountData::getAndRef(param_2);
      piVar3 = local_30;
      local_2c = (int *)param_2;
      if (local_30 != (int *)0x0) {
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_30;
          bVar2 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar2);
        *local_30 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 == 0) {
          local_30 = piVar4;
          operator delete(piVar3);
          piVar4 = local_30;
        }
      }
      local_30 = piVar4;
      QUrl::operator=(auStack_28,param_3);
      QString::operator=(&local_24,param_4);
      QList<HttpDownload::RequestData>::append(param_1 + 0x58,&local_30);
      iVar6 = HttpDownload::state(param_1);
      if (iVar6 == 0) {
        HttpDownload::download(param_1);
      }
      if (*local_24 != 0) {
        if (*local_24 == -1) goto LAB_00228a0c;
        DataMemoryBarrier(0xf);
        do {
          iVar6 = *local_24;
          bVar2 = (bool)hasExclusiveAccess(local_24);
        } while (!bVar2);
        *local_24 = iVar6 + -1;
        DataMemoryBarrier(0xf);
        if (iVar6 + -1 != 0) goto LAB_00228a0c;
      }
      QArrayData::deallocate(local_24,2,4);
LAB_00228a0c:
      QUrl::~QUrl(auStack_28);
      if (local_30 == (int *)0x0) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_30;
        bVar2 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar2);
      *local_30 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 != 0) {
        return;
      }
      if (local_30 == (int *)0x0) {
        return;
      }
      operator delete();
      return;
    }
  }
  local_44 = *(int **)(DAT_00228e20 + 0x228a74);
  if (1 < *local_44 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar2 = (bool)hasExclusiveAccess(local_44);
    } while (!bVar2);
    *local_44 = *local_44 + 1;
    DataMemoryBarrier(0xf);
  }
  local_40 = (int *)QString::fromAscii_helper(DAT_00228e24 + 0x228ab0,8);
  LOG::LOG(&local_30,&local_44,&local_40);
  local_3c = (int *)QString::fromAscii_helper(DAT_00228e28 + 0x228ae0,0xf);
  QUrl::toString
            (&local_38,param_3,0);
  QString::arg(&local_34,&local_3c,&local_38,0,0x20);
  LOG::error(&local_30,&local_34);
  if (*local_34 == 0) {
LAB_00228d0c:
    QArrayData::deallocate(local_34,2,4);
    iVar6 = *local_38;
    if (iVar6 != 0) goto LAB_00228b78;
LAB_00228d28:
    QArrayData::deallocate(local_38,2,4);
    iVar6 = *local_3c;
    if (iVar6 == 0) goto LAB_00228d44;
LAB_00228bb8:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_3c;
        bVar2 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar2);
      *local_3c = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_00228d44;
    }
    iVar6 = *local_2c;
    if (iVar6 != 0) goto LAB_00228bf8;
LAB_00228d60:
    QArrayData::deallocate(local_2c,2,4);
    iVar6 = *local_30;
    if (iVar6 == 0) goto LAB_00228d7c;
LAB_00228c38:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_30;
        bVar2 = (bool)hasExclusiveAccess(local_30);
      } while (!bVar2);
      *local_30 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_00228d7c;
    }
    iVar6 = *local_40;
    if (iVar6 != 0) goto LAB_00228c78;
LAB_00228d98:
    QArrayData::deallocate(local_40,2,4);
  }
  else {
    if (*local_34 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_34;
        bVar2 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar2);
      *local_34 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_00228d0c;
    }
    iVar6 = *local_38;
    if (iVar6 == 0) goto LAB_00228d28;
LAB_00228b78:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_38;
        bVar2 = (bool)hasExclusiveAccess(local_38);
      } while (!bVar2);
      *local_38 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_00228d28;
    }
    iVar6 = *local_3c;
    if (iVar6 != 0) goto LAB_00228bb8;
LAB_00228d44:
    QArrayData::deallocate(local_3c,2,4);
    iVar6 = *local_2c;
    if (iVar6 == 0) goto LAB_00228d60;
LAB_00228bf8:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_2c;
        bVar2 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar2);
      *local_2c = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_00228d60;
    }
    iVar6 = *local_30;
    if (iVar6 != 0) goto LAB_00228c38;
LAB_00228d7c:
    QArrayData::deallocate(local_30,2,4);
    iVar6 = *local_40;
    if (iVar6 == 0) goto LAB_00228d98;
LAB_00228c78:
    if (iVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *local_40;
        bVar2 = (bool)hasExclusiveAccess(local_40);
      } while (!bVar2);
      *local_40 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) goto LAB_00228d98;
    }
  }
  if (*local_44 == 0) {
LAB_00228ce8:
    QArrayData::deallocate(local_44,2,4);
    return;
  }
  if (*local_44 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_44;
      bVar2 = (bool)hasExclusiveAccess(local_44);
    } while (!bVar2);
    *local_44 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00228ce8;
  }
  return;
}

// 0x00228e2c  HttpDownload::finished(QNetworkReply*)
void HttpDownload::finished(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int *local_34;
  int *local_30;
  int *local_2c;
  undefined1 auStack_28 [20];

  piVar6 = *(int **)(DAT_00229168 + 0x228e3c + DAT_0022916c);
  if ((*(int *)(param_1 + 0x10) == 0) || (*(int *)(*(int *)(param_1 + 0x10) + 4) == 0)) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined4 *)(param_1 + 0x14);
  }
  QNetworkReply::attribute(auStack_28,uVar4,0);
  iVar2 = QVariant::toInt(auStack_28,0);
  iVar3 = QNetworkReply::error(param_2);
  if ((iVar3 == 0) && (iVar2 == 200 || iVar2 == 0xce)) {
    QString::number(&local_30,iVar2,10);
    local_34 = local_30;
    local_30 = piVar6;
    if (*piVar6 == 0) {
LAB_00229110:
      QArrayData::deallocate(piVar6,2,4);
    }
    else if (*piVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_00229110;
    }
    if ((*(int *)(param_1 + 0x40) != 0 || *(int *)(param_1 + 0x44) != 0) &&
        (*(int *)(param_1 + 0x3c) == *(int *)(param_1 + 0x44) &&
        *(int *)(param_1 + 0x38) == *(int *)(param_1 + 0x40))) {
      QFileDevice::close(param_1 + 0x1c);
      uVar4 = 1;
      goto LAB_00228fbc;
    }
    QVariant::~QVariant(auStack_28);
    if (*local_34 == 0) goto LAB_002290d8;
    if (*local_34 == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_34 + -1;
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = iVar2;
  }
  else {
    QIODevice::errorString(&local_2c,param_2);
    local_34 = local_2c;
    local_2c = piVar6;
    if (*piVar6 == 0) {
LAB_002290fc:
      QArrayData::deallocate(piVar6,2,4);
    }
    else if (*piVar6 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) goto LAB_002290fc;
    }
    uVar4 = 0;
LAB_00228fbc:
    QObject::disconnect(param_1 + 0x2c);
    QObject::disconnect(param_1 + 0x30);
    QObject::disconnect(param_1 + 0x28);
    QObject::disconnect(param_1 + 0x24);
    if ((*(int *)(param_1 + 0x48) == 0) || (*(int *)(*(int *)(param_1 + 0x48) + 4) == 0)) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(undefined4 *)(param_1 + 0x4c);
    }
    local_2c = local_34;
    if (1 < *local_34 + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = *local_34 + 1;
      DataMemoryBarrier(0xf);
    }
    HttpDownload::downloadFinished(param_1,uVar5,uVar4,&local_2c);
    if (*local_2c == 0) {
LAB_002290ec:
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
      if (iVar2 + -1 == 0) goto LAB_002290ec;
    }
    HttpDownload::download(param_1);
    QVariant::~QVariant(auStack_28);
    if (*local_34 == 0) goto LAB_002290d8;
    if (*local_34 == -1) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_34 + -1;
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = iVar2;
  }
  DataMemoryBarrier(0xf);
  if (iVar2 != 0) {
    return;
  }
LAB_002290d8:
  QArrayData::deallocate(local_34,2,4);
  return;
}

// 0x002294bc  HttpDownload::RequestData::~RequestData()
int * HttpDownload::RequestData::~RequestData(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)param_1[3];
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_00229504;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_00229504;
    piVar2 = (int *)param_1[3];
  }
  QArrayData::deallocate(piVar2,2,4);
LAB_00229504:
  QUrl::~QUrl(param_1 + 2);
  piVar2 = (int *)*param_1;
  if (piVar2 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if ((iVar3 + -1 == 0) && (*param_1 != 0)) {
      operator delete();
    }
  }
  return param_1;
}

// 0x002a2004  HttpDownload::metaObject() const
undefined4 HttpDownload::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_002a202c + 0x2a2018 + DAT_002a2030);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x002a2034  HttpDownload::downloadProgress(QObject*, int)
void HttpDownload::downloadProgress
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_20;
  undefined4 local_1c [2];
  undefined4 local_14;
  undefined4 *local_10;
  undefined1 *local_c;

  local_c = (undefined1 *)&local_20;
  local_10 = local_1c;
  local_14 = 0;
  local_20 = param_3;
  local_1c[0] = param_2;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002a2080 + 0x2a2054 + DAT_002a2084),0,&local_14);
  return;
}

// 0x002a2088  HttpDownload::downloadFinished(QObject*, bool, QString)
void HttpDownload::downloadFinished
               (undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined1 local_1d;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  undefined1 *local_10;
  undefined4 local_c;

  local_14 = &local_1c;
  local_10 = &local_1d;
  local_18 = 0;
  local_1d = param_3;
  local_1c = param_2;
  local_c = param_4;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_002a20dc + 0x2a209c + DAT_002a20e0),1,&local_18);
  return;
}

// 0x002a21cc  HttpDownload::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void HttpDownload::qt_static_metacall
               (undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  bool bVar2;
  int *piVar3;
  char *pcVar4;
  size_t sVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  uint *puVar13;
  uint *local_24;

  iVar11 = DAT_002a2740 + 0x2a21e4;
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      HttpDownload::downloadProgress
                (param_1,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2]);
      return;
    case 1:
      goto LAB_002a2208;
    case 2:
      HttpDownload::sslErrors
                (param_1,*(undefined4 *)param_4[1],param_4[2]);
      return;
    case 3:
      HttpDownload::finished(param_1,*(undefined4 *)param_4[1]);
      return;
    case 4:
      HttpDownload::readyRead();
      return;
    case 5:
      puVar7 = (undefined4 *)param_4[2];
      HttpDownload::progress
                (param_1,puVar7,*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1],*puVar7,
                 puVar7[1]);
      return;
    default:
      return;
    }
  }
  if (param_2 != 0xc) {
    if (param_2 != 10) {
      return;
    }
    piVar3 = (int *)param_4[1];
    if (*piVar3 == *(int *)(iVar11 + DAT_002a2744)) {
      if (piVar3[1] != 0) {
        return;
      }
      uVar9 = 0;
    }
    else {
      if (*piVar3 != *(int *)(iVar11 + DAT_002a2748)) {
        return;
      }
      if (piVar3[1] != 0) {
        return;
      }
      uVar9 = 1;
    }
    *(undefined4 *)*param_4 = uVar9;
    return;
  }
  if (param_3 == 2) {
    if (*(int *)param_4[1] != 0) {
      if (*(int *)param_4[1] != 1) goto LAB_002a239c;
      piVar12 = (int *)*param_4;
      piVar3 = *(int **)(iVar11 + DAT_002a2750);
      iVar10 = *piVar3;
      DataMemoryBarrier(0xf);
      if (iVar10 != 0) goto LAB_002a23e4;
      QMetaObject::normalizedType(&local_24,DAT_002a2764 + 0x2a2510);
      iVar10 = QMetaType::registerNormalizedType
                         (&local_24,*(undefined4 *)(iVar11 + DAT_002a2768),
                          *(undefined4 *)(iVar11 + DAT_002a276c),4,0x107,0);
      if (*local_24 == 0) {
LAB_002a267c:
        QArrayData::deallocate(local_24,1,4);
      }
      else if (*local_24 != 0xffffffff) {
        DataMemoryBarrier(0xf);
        do {
          uVar8 = *local_24;
          bVar2 = (bool)hasExclusiveAccess(local_24);
        } while (!bVar2);
        *local_24 = uVar8 - 1;
        DataMemoryBarrier(0xf);
        if (uVar8 - 1 == 0) goto LAB_002a267c;
      }
      DataMemoryBarrier(0xf);
      *piVar3 = iVar10;
LAB_002a23e4:
      *piVar12 = iVar10;
      return;
    }
    piVar3 = (int *)*param_4;
    piVar12 = *(int **)(iVar11 + DAT_002a274c);
    iVar10 = *piVar12;
    DataMemoryBarrier(0xf);
    if (iVar10 != 0) goto LAB_002a233c;
    uVar9 = *(undefined4 *)(iVar11 + DAT_002a2754);
    pcVar4 = (char *)QMetaObject::className(uVar9);
    puVar13 = *(uint **)(iVar11 + DAT_002a2758);
    local_24 = puVar13;
    sVar5 = strlen(pcVar4);
    if ((*puVar13 < 2) && (sVar5 + 2 <= (puVar13[2] & 0x7fffffff))) {
      *(byte *)((int)puVar13 + 0xb) = *(byte *)((int)puVar13 + 0xb) | 0x80;
    }
    else {
      uVar8 = local_24[1];
      if (local_24[1] <= sVar5 + 1) {
        uVar8 = sVar5 + 1;
      }
      QByteArray::reallocData(&local_24,uVar8 + 1);
    }
    uVar6 = QByteArray::append(&local_24,pcVar4);
    QByteArray::append(uVar6,0x2a);
    iVar10 = QMetaType::registerNormalizedType
                       (&local_24,*(undefined4 *)(iVar11 + DAT_002a275c),
                        *(undefined4 *)(iVar11 + DAT_002a2760),4,0x10c,uVar9);
    DataMemoryBarrier(0xf);
    *piVar12 = iVar10;
    if (*local_24 != 0) {
      if (*local_24 == 0xffffffff) goto LAB_002a233c;
      DataMemoryBarrier(0xf);
      do {
        uVar8 = *local_24 - 1;
        bVar2 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar2);
      *local_24 = uVar8;
      DataMemoryBarrier(0xf);
      goto joined_r0x002a24f0;
    }
  }
  else {
    if ((param_3 != 3) || (*(int *)param_4[1] != 0)) {
LAB_002a239c:
      *(undefined4 *)*param_4 = 0xffffffff;
      return;
    }
    piVar3 = (int *)*param_4;
    piVar12 = *(int **)(iVar11 + DAT_002a274c);
    iVar10 = *piVar12;
    DataMemoryBarrier(0xf);
    if (iVar10 != 0) goto LAB_002a233c;
    uVar9 = *(undefined4 *)(iVar11 + DAT_002a2754);
    pcVar4 = (char *)QMetaObject::className(uVar9);
    puVar13 = *(uint **)(iVar11 + DAT_002a2758);
    local_24 = puVar13;
    sVar5 = strlen(pcVar4);
    if ((*puVar13 < 2) && (sVar5 + 2 <= (puVar13[2] & 0x7fffffff))) {
      *(byte *)((int)puVar13 + 0xb) = *(byte *)((int)puVar13 + 0xb) | 0x80;
    }
    else {
      uVar8 = local_24[1];
      if (local_24[1] <= sVar5 + 1) {
        uVar8 = sVar5 + 1;
      }
      QByteArray::reallocData(&local_24,uVar8 + 1);
    }
    uVar6 = QByteArray::append(&local_24,pcVar4);
    QByteArray::append(uVar6,0x2a);
    iVar10 = QMetaType::registerNormalizedType
                       (&local_24,*(undefined4 *)(iVar11 + DAT_002a275c),
                        *(undefined4 *)(iVar11 + DAT_002a2760),4,0x10c,uVar9);
    DataMemoryBarrier(0xf);
    *piVar12 = iVar10;
    if (*local_24 != 0) {
      if (*local_24 == 0xffffffff) goto LAB_002a233c;
      DataMemoryBarrier(0xf);
      do {
        uVar8 = *local_24 - 1;
        bVar2 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar2);
      *local_24 = uVar8;
      DataMemoryBarrier(0xf);
joined_r0x002a24f0:
      if (uVar8 != 0) goto LAB_002a233c;
    }
  }
  QArrayData::deallocate(local_24,1,4);
LAB_002a233c:
  *piVar3 = iVar10;
  return;
LAB_002a2208:
  local_24 = *(uint **)param_4[3];
  uVar9 = *(undefined4 *)param_4[1];
  uVar1 = *(undefined1 *)param_4[2];
  if (1 < *local_24 + 1) {
    DataMemoryBarrier(0xf);
    do {
      bVar2 = (bool)hasExclusiveAccess(local_24);
    } while (!bVar2);
    *local_24 = *local_24 + 1;
    DataMemoryBarrier(0xf);
  }
  HttpDownload::downloadFinished(param_1,uVar9,uVar1,&local_24);
  if (*local_24 != 0) {
    if (*local_24 == 0xffffffff) {
      return;
    }
    DataMemoryBarrier(0xf);
    do {
      uVar8 = *local_24;
      bVar2 = (bool)hasExclusiveAccess(local_24);
    } while (!bVar2);
    *local_24 = uVar8 - 1;
    DataMemoryBarrier(0xf);
    if (uVar8 - 1 != 0) {
      return;
    }
  }
  QArrayData::deallocate(local_24,2,4);
  return;
}

// 0x002a2770  HttpDownload::qt_metacast(char const*)
undefined4
HttpDownload::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_002a27bc + 0x2a28a4));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x002a27c0  HttpDownload::qt_metacall(QMetaObject::Call, int, void**)
int HttpDownload::qt_metacall
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = param_4;
  iVar1 = QObject::qt_metacall();
  if (-1 < iVar1) {
    if ((param_2 != 0) && (param_2 != 0xc)) {
      return iVar1;
    }
    if (iVar1 < 6) {
      HttpDownload::qt_static_metacall
                (param_1,param_2,iVar1,param_4,uVar2);
    }
    iVar1 = iVar1 + -6;
  }
  return iVar1;
}

// 0x002a2820  HttpDownload::~HttpDownload()
int * HttpDownload::~HttpDownload(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;

  piVar2 = (int *)param_1[0x16];
  *param_1 = *(int *)(DAT_002a2a1c + 0x2a2838 + DAT_002a2a20) + 8;
  if (*piVar2 == 0) {
LAB_002a29e8:
    _ZN5QListIN12HttpDownload11RequestDataEE7deallocEPN9QListData4DataE_isra_20(piVar2);
    piVar2 = (int *)param_1[0x15];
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
        piVar2 = (int *)param_1[0x16];
        goto LAB_002a29e8;
      }
    }
    piVar2 = (int *)param_1[0x15];
    iVar3 = *piVar2;
  }
  if (iVar3 != 0) {
    if (iVar3 == -1) goto LAB_002a28c0;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_002a28c0;
    piVar2 = (int *)param_1[0x15];
  }
  QArrayData::deallocate(piVar2,2,4,0,param_4);
LAB_002a28c0:
  QUrl::~QUrl(param_1 + 0x14);
  piVar2 = (int *)param_1[0x12];
  if (piVar2 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if ((iVar3 + -1 == 0) && (param_1[0x12] != 0)) {
      operator delete();
    }
  }
  QMetaObject::Connection::~Connection(param_1 + 0xc);
  QMetaObject::Connection::~Connection(param_1 + 0xb);
  QMetaObject::Connection::~Connection(param_1 + 10);
  QMetaObject::Connection::~Connection(param_1 + 9);
  QFile::~QFile(param_1 + 7);
  piVar2 = (int *)param_1[4];
  if (piVar2 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if ((iVar3 + -1 == 0) && (param_1[4] != 0)) {
      operator delete();
    }
  }
  piVar2 = (int *)param_1[3];
  if (piVar2 != (int *)0x0) {
    piVar4 = piVar2 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      (*(code *)piVar2[2])(piVar2);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      operator delete(piVar2);
    }
  }
  QObject::~QObject(param_1);
  return param_1;
}

// 0x002a2a24  HttpDownload::~HttpDownload()
int * HttpDownload::~HttpDownload(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;

  piVar2 = (int *)param_1[0x16];
  *param_1 = *(int *)(DAT_002a2c28 + 0x2a2a3c + DAT_002a2c2c) + 8;
  if (*piVar2 == 0) {
LAB_002a2bf4:
    _ZN5QListIN12HttpDownload11RequestDataEE7deallocEPN9QListData4DataE_isra_20(piVar2);
    piVar2 = (int *)param_1[0x15];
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
        piVar2 = (int *)param_1[0x16];
        goto LAB_002a2bf4;
      }
    }
    piVar2 = (int *)param_1[0x15];
    iVar3 = *piVar2;
  }
  if (iVar3 != 0) {
    if (iVar3 == -1) goto LAB_002a2ac4;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_002a2ac4;
    piVar2 = (int *)param_1[0x15];
  }
  QArrayData::deallocate(piVar2,2,4,0,param_4);
LAB_002a2ac4:
  QUrl::~QUrl(param_1 + 0x14);
  piVar2 = (int *)param_1[0x12];
  if (piVar2 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if ((iVar3 + -1 == 0) && (param_1[0x12] != 0)) {
      operator delete();
    }
  }
  QMetaObject::Connection::~Connection(param_1 + 0xc);
  QMetaObject::Connection::~Connection(param_1 + 0xb);
  QMetaObject::Connection::~Connection(param_1 + 10);
  QMetaObject::Connection::~Connection(param_1 + 9);
  QFile::~QFile(param_1 + 7);
  piVar2 = (int *)param_1[4];
  if (piVar2 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if ((iVar3 + -1 == 0) && (param_1[4] != 0)) {
      operator delete();
    }
  }
  piVar2 = (int *)param_1[3];
  if (piVar2 != (int *)0x0) {
    piVar4 = piVar2 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      (*(code *)piVar2[2])(piVar2);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      operator delete(piVar2);
    }
  }
  QObject::~QObject(param_1);
  operator delete(param_1);
  return param_1;
}
