// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x001007ec  QExplicitlySharedDataPointer<QMqttMessagePrivate>::~QExplicitlySharedDataPointer()
int * QExplicitlySharedDataPointer<QMqttMessagePrivate>::~QExplicitlySharedDataPointer
                (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  piVar3 = (int *)*param_1;
  if (piVar3 == (int *)0x0) {
    return param_1;
  }
  DataMemoryBarrier(0xf);
  do {
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  DataMemoryBarrier(0xf);
  if (iVar2 + -1 != 0) {
    return param_1;
  }
  iVar2 = *param_1;
  if (iVar2 == 0) {
    return param_1;
  }
  QMqttPublishProperties::~QMqttPublishProperties(iVar2 + 0x14);
  piVar3 = *(int **)(iVar2 + 8);
  if (*piVar3 == 0) {
LAB_00100890:
    QArrayData::deallocate(piVar3,1,4,0,param_4);
    QMqttTopicName::~QMqttTopicName(iVar2 + 4);
    operator delete(iVar2);
  }
  else {
    if (*piVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) {
        piVar3 = *(int **)(iVar2 + 8);
        goto LAB_00100890;
      }
    }
    QMqttTopicName::~QMqttTopicName(iVar2 + 4);
    operator delete(iVar2);
  }
  return param_1;
}

// 0x00101e6c  QFlags<QMqttPublishProperties::PublishPropertyDetail>::initializer_list_helper(QMqttPublishProperties::PublishPropertyDetail const*, QMqttPublishProperties::PublishPropertyDetail const*)
uint QFlags<QMqttPublishProperties::PublishPropertyDetail>::initializer_list_helper
               (uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;

  if (param_1 == param_2) {
    return 0;
  }
  uVar3 = *param_1;
  if (param_2 == param_1 + 1) {
    uVar1 = 0;
  }
  else {
    uVar4 = param_1[1];
    if (param_2 == param_1 + 2) {
      uVar1 = 0;
    }
    else {
      uVar5 = param_1[2];
      if (param_2 == param_1 + 3) {
        uVar1 = 0;
      }
      else {
        uVar6 = param_1[3];
        if (param_2 == param_1 + 4) {
          uVar1 = 0;
        }
        else {
          uVar7 = param_1[4];
          if (param_2 == param_1 + 5) {
            uVar1 = 0;
          }
          else {
            uVar8 = param_1[5];
            if (param_2 == param_1 + 6) {
              uVar1 = 0;
            }
            else {
              uVar9 = param_1[6];
              if (param_2 == param_1 + 7) {
                uVar1 = 0;
              }
              else {
                uVar2 = param_1[7];
                if (param_2 == param_1 + 8) {
                  uVar1 = 0;
                }
                else {
                  uVar1 = QFlags<QMqttPublishProperties::PublishPropertyDetail>::initializer_list_helper
                                    (param_1 + 9);
                  uVar1 = uVar1 | param_1[8];
                }
                uVar1 = uVar1 | uVar2;
              }
              uVar1 = uVar1 | uVar9;
            }
            uVar1 = uVar1 | uVar8;
          }
          uVar1 = uVar1 | uVar7;
        }
        uVar1 = uVar1 | uVar6;
      }
      uVar1 = uVar1 | uVar5;
    }
    uVar1 = uVar1 | uVar4;
  }
  return uVar1 | uVar3;
}

// 0x00101f68  QSharedDataPointer<QMqttPublishPropertiesData>::detach_helper()
void QSharedDataPointer<QMqttPublishPropertiesData>::detach_helper
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  bool bVar3;
  int *piVar4;
  void *__dest;
  void *__src;
  int *piVar5;
  size_t __n;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;

  piVar4 = (int *)operator new(0x24);
  iVar9 = *param_1;
  *piVar4 = 0;
  piVar5 = *(int **)(iVar9 + 4);
  piVar4[1] = (int)piVar5;
  if (1 < *piVar5 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar3 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar3);
    *piVar5 = *piVar5 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar5 = *(int **)(iVar9 + 8);
  piVar4[2] = (int)piVar5;
  if (1 < *piVar5 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar3 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar3);
    *piVar5 = *piVar5 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar5 = *(int **)(iVar9 + 0xc);
  piVar4[3] = (int)piVar5;
  if (1 < *piVar5 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar3 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar3);
    *piVar5 = *piVar5 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar4[4] = *(int *)(iVar9 + 0x10);
  piVar5 = *(int **)(iVar9 + 0x14);
  piVar4[5] = (int)piVar5;
  if (*piVar5 == 0) {
    QListData::detach(piVar4 + 5,piVar5[1],0,piVar5,param_4);
    iVar6 = piVar4[5];
    __dest = (void *)(iVar6 + (*(int *)(iVar6 + 8) + 4) * 4);
    __src = (void *)(*(int *)(iVar9 + 0x14) + (*(int *)(*(int *)(iVar9 + 0x14) + 8) + 4) * 4);
    if ((__dest != __src) &&
       (__n = (iVar6 + (*(int *)(iVar6 + 0xc) + 4) * 4) - (int)__dest, 3 < (int)__n)) {
      memcpy(__dest,__src,__n);
    }
  }
  else if (*piVar5 != -1) {
    DataMemoryBarrier(0xf);
    do {
      bVar3 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar3);
    *piVar5 = *piVar5 + 1;
    DataMemoryBarrier(0xf);
  }
  uVar2 = *(undefined2 *)(iVar9 + 0x1c);
  uVar1 = *(undefined1 *)(iVar9 + 0x1e);
  piVar5 = *(int **)(iVar9 + 0x20);
  piVar4[6] = *(int *)(iVar9 + 0x18);
  *(undefined2 *)(piVar4 + 7) = uVar2;
  *(undefined1 *)((int)piVar4 + 0x1e) = uVar1;
  if (*piVar5 == 0) {
    if ((*(byte *)((int)piVar5 + 0xb) & 0x80) == 0) {
      iVar6 = QArrayData::allocate(4,4,piVar5[1]);
      piVar4[8] = iVar6;
      if (iVar6 == 0) {
        qBadAlloc();
        iVar6 = piVar4[8];
      }
    }
    else {
      iVar6 = QArrayData::allocate
                        (4,4,piVar5[2] & 0x7fffffff,0);
      piVar4[8] = iVar6;
      if (iVar6 == 0) {
        qBadAlloc();
        iVar6 = piVar4[8];
      }
      *(byte *)(iVar6 + 0xb) = *(byte *)(iVar6 + 0xb) | 0x80;
    }
    if ((*(uint *)(iVar6 + 8) & 0x7fffffff) != 0) {
      iVar11 = *(int *)(iVar9 + 0x20);
      iVar10 = *(int *)(iVar11 + 4);
      iVar7 = iVar11 + *(int *)(iVar11 + 0xc);
      iVar11 = iVar11 + *(int *)(iVar11 + 0xc) + iVar10 * 4;
      iVar8 = iVar6 + *(int *)(iVar6 + 0xc);
      if (iVar7 != iVar11) {
        do {
          iVar7 = iVar7 + 4;
          if (iVar8 != 0) {
            QMqttStringPair::QMqttStringPair(iVar8);
          }
          iVar8 = iVar8 + 4;
        } while (iVar11 != iVar7);
        iVar6 = piVar4[8];
        iVar10 = *(int *)(*(int *)(iVar9 + 0x20) + 4);
      }
      *(int *)(iVar6 + 4) = iVar10;
    }
  }
  else {
    if (*piVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        bVar3 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar3);
      *piVar5 = *piVar5 + 1;
      DataMemoryBarrier(0xf);
      piVar5 = *(int **)(iVar9 + 0x20);
    }
    piVar4[8] = (int)piVar5;
  }
  DataMemoryBarrier(0xf);
  do {
    bVar3 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar3);
  *piVar4 = *piVar4 + 1;
  DataMemoryBarrier(0xf);
  piVar5 = (int *)*param_1;
  DataMemoryBarrier(0xf);
  do {
    iVar9 = *piVar5;
    bVar3 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar3);
  *piVar5 = iVar9 + -1;
  DataMemoryBarrier(0xf);
  if ((iVar9 + -1 != 0) || (iVar9 = *param_1, iVar9 == 0)) goto LAB_00102250;
  piVar5 = *(int **)(iVar9 + 0x20);
  if (*piVar5 == 0) {
LAB_001023bc:
    iVar7 = piVar5[3];
    iVar10 = piVar5[1];
    for (iVar6 = (int)piVar5 + iVar7; iVar6 != (int)piVar5 + iVar7 + iVar10 * 4; iVar6 = iVar6 + 4)
    {
      QMqttStringPair::~QMqttStringPair();
    }
    QArrayData::deallocate(piVar5,4,4);
  }
  else if (*piVar5 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar5;
      bVar3 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar3);
    *piVar5 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      piVar5 = *(int **)(iVar9 + 0x20);
      goto LAB_001023bc;
    }
  }
  piVar5 = *(int **)(iVar9 + 0x14);
  if (*piVar5 == 0) {
LAB_001023b4:
    QListData::dispose(piVar5);
  }
  else if (*piVar5 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar5;
      bVar3 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar3);
    *piVar5 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      piVar5 = *(int **)(iVar9 + 0x14);
      goto LAB_001023b4;
    }
  }
  piVar5 = *(int **)(iVar9 + 0xc);
  if (*piVar5 == 0) {
LAB_001023a4:
    QArrayData::deallocate(piVar5,1,4);
  }
  else if (*piVar5 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar5;
      bVar3 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar3);
    *piVar5 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      piVar5 = *(int **)(iVar9 + 0xc);
      goto LAB_001023a4;
    }
  }
  piVar5 = *(int **)(iVar9 + 8);
  if (*piVar5 == 0) {
LAB_00102394:
    QArrayData::deallocate(piVar5,2,4);
  }
  else if (*piVar5 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar5;
      bVar3 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar3);
    *piVar5 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) {
      piVar5 = *(int **)(iVar9 + 8);
      goto LAB_00102394;
    }
  }
  piVar5 = *(int **)(iVar9 + 4);
  if (*piVar5 == 0) {
LAB_0010237c:
    QArrayData::deallocate(piVar5,2,4);
    operator delete(iVar9);
  }
  else {
    if (*piVar5 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar5;
        bVar3 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar3);
      *piVar5 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 + -1 == 0) {
        piVar5 = *(int **)(iVar9 + 4);
        goto LAB_0010237c;
      }
    }
    operator delete(iVar9);
  }
LAB_00102250:
  *param_1 = (int)piVar4;
  return;
}

// 0x0010492c  operator==(QMqttTopicFilter const&, QMqttTopicFilter const&)
undefined4 operator==(int *param_1,int *param_2)

{
  undefined4 uVar1;

  if (*param_1 == *param_2) {
    return 1;
  }
  uVar1 = operator==(*param_1 + 4,*param_2 + 4);
  return uVar1;
}

// 0x00104950  operator<(QMqttTopicFilter const&, QMqttTopicFilter const&)
void operator<(int *param_1,int *param_2)

{
  operator<(*param_1 + 4,*param_2 + 4);
  return;
}

// 0x00104964  qHash(QMqttTopicFilter const&, unsigned int)
void qHash(int *param_1)

{
  (*(code *)PTR__Z5qHashRK7QStringj_003f5244)(*param_1 + 4);
  return;
}

// 0x00104970  operator<<(QDataStream&, QMqttTopicFilter const&)
undefined4 operator<<(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  int *local_14 [2];

  QMqttTopicFilter::filter(local_14);
  operator<<(param_1,local_14);
  if (*local_14[0] == 0) {
LAB_001049e0:
    QArrayData::deallocate(local_14[0],2,4);
    return param_1;
  }
  if (*local_14[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_14[0];
      bVar1 = (bool)hasExclusiveAccess(local_14[0]);
    } while (!bVar1);
    *local_14[0] = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001049e0;
  }
  return param_1;
}

// 0x00104a04  operator>>(QDataStream&, QMqttTopicFilter&)
undefined4 operator>>(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int *local_14;

  local_14 = *(int **)(DAT_00104ab0 + 0x104a14 + DAT_00104ab4);
  operator>>(param_1,&local_14);
  QMqttTopicFilter::setFilter(param_2,&local_14);
  if (*local_14 == 0) {
LAB_00104a8c:
    QArrayData::deallocate(local_14,2,4);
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
    if (iVar2 + -1 == 0) goto LAB_00104a8c;
  }
  return param_1;
}

// 0x00104ab8  operator<<(QDebug, QMqttTopicFilter const&)
int * operator<<(int *param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_2c [4];
  int *local_28;
  int *local_24 [2];

  QDebugStateSaver::QDebugStateSaver(auStack_2c);
  iVar3 = DAT_00104c84;
  iVar4 = *param_2;
  *(undefined1 *)(iVar4 + 0x14) = 0;
  QString::fromUtf8_helper(local_24,iVar3 + 0x104af8,0x11);
  QTextStream::operator<<(iVar4,local_24);
  if (*local_24[0] == 0) {
LAB_00104c20:
    QArrayData::deallocate(local_24[0],2,4);
    iVar3 = *param_2;
    cVar1 = *(char *)(iVar3 + 0x14);
  }
  else {
    if (*local_24[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_24[0];
        bVar2 = (bool)hasExclusiveAccess(local_24[0]);
      } while (!bVar2);
      *local_24[0] = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00104c20;
    }
    iVar3 = *param_2;
    cVar1 = *(char *)(iVar3 + 0x14);
  }
  if (cVar1 != '\0') {
    QTextStream::operator<<(iVar3,0x20);
  }
  QMqttTopicFilter::filter(&local_28,param_3);
  QDebug::putString(param_2,(int)local_28 + local_28[3],local_28[1]);
  iVar3 = *param_2;
  if (*(char *)(iVar3 + 0x14) != '\0') {
    QTextStream::operator<<(iVar3,0x20);
    iVar3 = *param_2;
  }
  QTextStream::operator<<(iVar3,0x29);
  if (*(char *)(*param_2 + 0x14) != '\0') {
    QTextStream::operator<<(*param_2,0x20);
  }
  if (*local_28 != 0) {
    if (*local_28 == -1) goto LAB_00104be8;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_28;
      bVar2 = (bool)hasExclusiveAccess(local_28);
    } while (!bVar2);
    *local_28 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_00104be8;
  }
  QArrayData::deallocate(local_28,2,4);
LAB_00104be8:
  iVar4 = *param_2;
  iVar3 = *(int *)(iVar4 + 0xc);
  *param_1 = iVar4;
  *(int *)(iVar4 + 0xc) = iVar3 + 1;
  QDebugStateSaver::~QDebugStateSaver(auStack_2c);
  return param_1;
}

// 0x00104d0c  QExplicitlySharedDataPointer<QMqttTopicFilterPrivate>::~QExplicitlySharedDataPointer()
int * QExplicitlySharedDataPointer<QMqttTopicFilterPrivate>::~QExplicitlySharedDataPointer
                (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  piVar5 = (int *)*param_1;
  if (piVar5 == (int *)0x0) {
    return param_1;
  }
  DataMemoryBarrier(0xf);
  do {
    iVar3 = *piVar5;
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = iVar3 + -1;
  DataMemoryBarrier(0xf);
  if (iVar3 + -1 != 0) {
    return param_1;
  }
  iVar3 = *param_1;
  if (iVar3 == 0) {
    return param_1;
  }
  piVar2 = *(int **)(iVar3 + 4);
  if (*piVar2 == 0) {
LAB_00104da0:
    QArrayData::deallocate(piVar2,2,4,piVar5,param_4);
    operator delete(iVar3);
  }
  else {
    if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) {
        piVar2 = *(int **)(iVar3 + 4);
        piVar5 = (int *)0x0;
        goto LAB_00104da0;
      }
    }
    operator delete(iVar3);
  }
  return param_1;
}

// 0x00105250  operator==(QMqttTopicName const&, QMqttTopicName const&)
undefined4 operator==(int *param_1,int *param_2)

{
  undefined4 uVar1;

  if (*param_1 == *param_2) {
    return 1;
  }
  uVar1 = operator==(*param_1 + 4,*param_2 + 4);
  return uVar1;
}

// 0x00105274  operator<(QMqttTopicName const&, QMqttTopicName const&)
void operator<(int *param_1,int *param_2)

{
  operator<(*param_1 + 4,*param_2 + 4);
  return;
}

// 0x00105288  qHash(QMqttTopicName const&, unsigned int)
void qHash(int *param_1)

{
  (*(code *)PTR__Z5qHashRK7QStringj_003f5244)(*param_1 + 4);
  return;
}

// 0x00105294  operator<<(QDataStream&, QMqttTopicName const&)
undefined4 operator<<(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  int *local_14 [2];

  QMqttTopicName::name(local_14);
  operator<<(param_1,local_14);
  if (*local_14[0] == 0) {
LAB_00105304:
    QArrayData::deallocate(local_14[0],2,4);
    return param_1;
  }
  if (*local_14[0] != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_14[0];
      bVar1 = (bool)hasExclusiveAccess(local_14[0]);
    } while (!bVar1);
    *local_14[0] = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_00105304;
  }
  return param_1;
}

// 0x00105328  operator>>(QDataStream&, QMqttTopicName&)
undefined4 operator>>(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int *local_14;

  local_14 = *(int **)(DAT_001053d4 + 0x105338 + DAT_001053d8);
  operator>>(param_1,&local_14);
  QMqttTopicName::setName(param_2,&local_14);
  if (*local_14 == 0) {
LAB_001053b0:
    QArrayData::deallocate(local_14,2,4);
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
    if (iVar2 + -1 == 0) goto LAB_001053b0;
  }
  return param_1;
}

// 0x001053dc  operator<<(QDebug, QMqttTopicName const&)
int * operator<<(int *param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_2c [4];
  int *local_28;
  int *local_24 [2];

  QDebugStateSaver::QDebugStateSaver(auStack_2c);
  iVar3 = DAT_001055a8;
  iVar4 = *param_2;
  *(undefined1 *)(iVar4 + 0x14) = 0;
  QString::fromUtf8_helper(local_24,iVar3 + 0x10541c,0xf);
  QTextStream::operator<<(iVar4,local_24);
  if (*local_24[0] == 0) {
LAB_00105544:
    QArrayData::deallocate(local_24[0],2,4);
    iVar3 = *param_2;
    cVar1 = *(char *)(iVar3 + 0x14);
  }
  else {
    if (*local_24[0] != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_24[0];
        bVar2 = (bool)hasExclusiveAccess(local_24[0]);
      } while (!bVar2);
      *local_24[0] = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00105544;
    }
    iVar3 = *param_2;
    cVar1 = *(char *)(iVar3 + 0x14);
  }
  if (cVar1 != '\0') {
    QTextStream::operator<<(iVar3,0x20);
  }
  QMqttTopicName::name(&local_28,param_3);
  QDebug::putString(param_2,(int)local_28 + local_28[3],local_28[1]);
  iVar3 = *param_2;
  if (*(char *)(iVar3 + 0x14) != '\0') {
    QTextStream::operator<<(iVar3,0x20);
    iVar3 = *param_2;
  }
  QTextStream::operator<<(iVar3,0x29);
  if (*(char *)(*param_2 + 0x14) != '\0') {
    QTextStream::operator<<(*param_2,0x20);
  }
  if (*local_28 != 0) {
    if (*local_28 == -1) goto LAB_0010550c;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_28;
      bVar2 = (bool)hasExclusiveAccess(local_28);
    } while (!bVar2);
    *local_28 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_0010550c;
  }
  QArrayData::deallocate(local_28,2,4);
LAB_0010550c:
  iVar4 = *param_2;
  iVar3 = *(int *)(iVar4 + 0xc);
  *param_1 = iVar4;
  *(int *)(iVar4 + 0xc) = iVar3 + 1;
  QDebugStateSaver::~QDebugStateSaver(auStack_2c);
  return param_1;
}

// 0x00105630  QExplicitlySharedDataPointer<QMqttTopicNamePrivate>::~QExplicitlySharedDataPointer()
int * QExplicitlySharedDataPointer<QMqttTopicNamePrivate>::~QExplicitlySharedDataPointer
                (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  piVar5 = (int *)*param_1;
  if (piVar5 == (int *)0x0) {
    return param_1;
  }
  DataMemoryBarrier(0xf);
  do {
    iVar3 = *piVar5;
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = iVar3 + -1;
  DataMemoryBarrier(0xf);
  if (iVar3 + -1 != 0) {
    return param_1;
  }
  iVar3 = *param_1;
  if (iVar3 == 0) {
    return param_1;
  }
  piVar2 = *(int **)(iVar3 + 4);
  if (*piVar2 == 0) {
LAB_001056c4:
    QArrayData::deallocate(piVar2,2,4,piVar5,param_4);
    operator delete(iVar3);
  }
  else {
    if (*piVar2 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) {
        piVar2 = *(int **)(iVar3 + 4);
        piVar5 = (int *)0x0;
        goto LAB_001056c4;
      }
    }
    operator delete(iVar3);
  }
  return param_1;
}

// 0x00105e9c  operator<<(QDebug, QMqttStringPair const&)
int * operator<<(int *param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_34 [4];
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;

  QDebugStateSaver::QDebugStateSaver(auStack_34);
  iVar3 = DAT_001061bc;
  iVar4 = *param_2;
  *(undefined1 *)(iVar4 + 0x14) = 0;
  QString::fromUtf8_helper(&local_28,iVar3 + 0x105edc,0x10);
  QTextStream::operator<<(iVar4,&local_28);
  if (*local_28 == 0) {
LAB_00106128:
    QArrayData::deallocate(local_28,2,4);
    iVar3 = *param_2;
    cVar1 = *(char *)(iVar3 + 0x14);
  }
  else {
    if (*local_28 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_28;
        bVar2 = (bool)hasExclusiveAccess(local_28);
      } while (!bVar2);
      *local_28 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00106128;
    }
    iVar3 = *param_2;
    cVar1 = *(char *)(iVar3 + 0x14);
  }
  if (cVar1 != '\0') {
    QTextStream::operator<<(iVar3,0x20);
  }
  QMqttStringPair::name(&local_30,param_3);
  QDebug::putString(param_2,(int)local_30 + local_30[3],local_30[1]);
  iVar3 = *param_2;
  if (*(char *)(iVar3 + 0x14) != '\0') {
    QTextStream::operator<<(iVar3,0x20);
    iVar3 = *param_2;
  }
  QString::fromUtf8_helper(&local_24,DAT_001061c0 + 0x105f8c,3);
  QTextStream::operator<<(iVar3,&local_24);
  if (*local_24 == 0) {
LAB_00106100:
    QArrayData::deallocate(local_24,2,4);
    iVar3 = *param_2;
    cVar1 = *(char *)(iVar3 + 0x14);
  }
  else {
    if (*local_24 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *local_24;
        bVar2 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar2);
      *local_24 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) goto LAB_00106100;
    }
    iVar3 = *param_2;
    cVar1 = *(char *)(iVar3 + 0x14);
  }
  if (cVar1 != '\0') {
    QTextStream::operator<<(iVar3,0x20);
  }
  QMqttStringPair::value(&local_2c,param_3);
  QDebug::putString(param_2,(int)local_2c + local_2c[3],local_2c[1]);
  iVar3 = *param_2;
  if (*(char *)(iVar3 + 0x14) != '\0') {
    QTextStream::operator<<(iVar3,0x20);
    iVar3 = *param_2;
  }
  QTextStream::operator<<(iVar3,0x29);
  if (*(char *)(*param_2 + 0x14) != '\0') {
    QTextStream::operator<<(*param_2,0x20);
  }
  if (*local_2c == 0) {
LAB_001060f0:
    QArrayData::deallocate(local_2c,2,4);
  }
  else if (*local_2c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_2c;
      bVar2 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar2);
    *local_2c = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_001060f0;
  }
  if (*local_30 != 0) {
    if (*local_30 == -1) goto LAB_001060b8;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_30;
      bVar2 = (bool)hasExclusiveAccess(local_30);
    } while (!bVar2);
    *local_30 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_001060b8;
  }
  QArrayData::deallocate(local_30,2,4);
LAB_001060b8:
  iVar4 = *param_2;
  iVar3 = *(int *)(iVar4 + 0xc);
  *param_1 = iVar4;
  *(int *)(iVar4 + 0xc) = iVar3 + 1;
  QDebugStateSaver::~QDebugStateSaver(auStack_34);
  return param_1;
}

// 0x0010be44  _ZN9QtPrivate11QSlotObjectIM16GlobalControllerFvvENS_4ListIIEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM16GlobalControllerFvvENS_4ListIIEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  code *UNRECOVERED_JUMPTABLE;
  bool bVar4;

  if (param_1 == 1) {
    uVar2 = *(uint *)(param_2 + 0xc);
    UNRECOVERED_JUMPTABLE = *(code **)(param_2 + 8);
    bVar4 = (uVar2 & 1) == 0;
    if (bVar4) {
      uVar2 = param_3 + ((int)uVar2 >> 1);
    }
    iVar1 = (int)uVar2 >> 1;
    if (!bVar4) {
      uVar2 = param_3 + iVar1;
      UNRECOVERED_JUMPTABLE = *(code **)(UNRECOVERED_JUMPTABLE + *(int *)(param_3 + iVar1));
    }
                    /* WARNING: Could not recover jumptable at 0x0010bea8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2);
    return;
  }
  if (param_1 != 2) {
    if (param_1 != 0) {
      return;
    }
    if (param_2 == 0) {
      return;
    }
    operator delete(param_2);
    return;
  }
  if (*param_4 == *(int *)(param_2 + 8)) {
    if (param_4[1] == *(int *)(param_2 + 0xc)) {
      bVar3 = 1;
      goto LAB_0010be84;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_0010be84;
    }
  }
  bVar3 = 0;
LAB_0010be84:
  *param_5 = bVar3;
  return;
}

// 0x0010c000  _ZN9QtPrivate11QSlotObjectIM16GlobalControllerFv7cpuInfoENS_4ListIIS2_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM16GlobalControllerFv7cpuInfoENS_4ListIIS2_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  byte bVar3;
  bool bVar4;

  if (param_1 == 1) {
    uVar2 = *(uint *)(param_2 + 0xc);
    UNRECOVERED_JUMPTABLE = *(code **)(param_2 + 8);
    bVar4 = (uVar2 & 1) == 0;
    if (bVar4) {
      uVar2 = param_3 + ((int)uVar2 >> 1);
    }
    iVar1 = (int)uVar2 >> 1;
    if (!bVar4) {
      uVar2 = param_3 + iVar1;
      UNRECOVERED_JUMPTABLE = *(code **)(UNRECOVERED_JUMPTABLE + *(int *)(param_3 + iVar1));
    }
                    /* WARNING: Could not recover jumptable at 0x0010c070. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2,*(undefined4 *)param_4[1]);
    return;
  }
  if (param_1 != 2) {
    if (param_1 != 0) {
      return;
    }
    if (param_2 == 0) {
      return;
    }
    operator delete(param_2);
    return;
  }
  if (*param_4 == *(int *)(param_2 + 8)) {
    if (param_4[1] == *(int *)(param_2 + 0xc)) {
      bVar3 = 1;
      goto LAB_0010c040;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_0010c040;
    }
  }
  bVar3 = 0;
LAB_0010c040:
  *param_5 = bVar3;
  return;
}

// 0x0010c25c  _ZN9QtPrivate11QSlotObjectIM11MiioServiceFvbENS_4ListIIbEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM11MiioServiceFvbENS_4ListIIbEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  byte bVar3;
  bool bVar4;

  if (param_1 == 1) {
    uVar2 = *(uint *)(param_2 + 0xc);
    UNRECOVERED_JUMPTABLE = *(code **)(param_2 + 8);
    bVar4 = (uVar2 & 1) == 0;
    if (bVar4) {
      uVar2 = param_3 + ((int)uVar2 >> 1);
    }
    iVar1 = (int)uVar2 >> 1;
    if (!bVar4) {
      uVar2 = param_3 + iVar1;
      UNRECOVERED_JUMPTABLE = *(code **)(UNRECOVERED_JUMPTABLE + *(int *)(param_3 + iVar1));
    }
                    /* WARNING: Could not recover jumptable at 0x0010c2cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2,*(undefined1 *)param_4[1]);
    return;
  }
  if (param_1 != 2) {
    if (param_1 != 0) {
      return;
    }
    if (param_2 == 0) {
      return;
    }
    operator delete(param_2);
    return;
  }
  if (*param_4 == *(int *)(param_2 + 8)) {
    if (param_4[1] == *(int *)(param_2 + 0xc)) {
      bVar3 = 1;
      goto LAB_0010c29c;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_0010c29c;
    }
  }
  bVar3 = 0;
LAB_0010c29c:
  *param_5 = bVar3;
  return;
}

// 0x0010c4dc  _ZN9QtPrivate11QSlotObjectIM17AirDataControllerFvbENS_4ListIIbEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM17AirDataControllerFvbENS_4ListIIbEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  byte bVar3;
  bool bVar4;

  if (param_1 == 1) {
    uVar2 = *(uint *)(param_2 + 0xc);
    UNRECOVERED_JUMPTABLE = *(code **)(param_2 + 8);
    bVar4 = (uVar2 & 1) == 0;
    if (bVar4) {
      uVar2 = param_3 + ((int)uVar2 >> 1);
    }
    iVar1 = (int)uVar2 >> 1;
    if (!bVar4) {
      uVar2 = param_3 + iVar1;
      UNRECOVERED_JUMPTABLE = *(code **)(UNRECOVERED_JUMPTABLE + *(int *)(param_3 + iVar1));
    }
                    /* WARNING: Could not recover jumptable at 0x0010c54c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2,*(undefined1 *)param_4[1]);
    return;
  }
  if (param_1 != 2) {
    if (param_1 != 0) {
      return;
    }
    if (param_2 == 0) {
      return;
    }
    operator delete(param_2);
    return;
  }
  if (*param_4 == *(int *)(param_2 + 8)) {
    if (param_4[1] == *(int *)(param_2 + 0xc)) {
      bVar3 = 1;
      goto LAB_0010c51c;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_0010c51c;
    }
  }
  bVar3 = 0;
LAB_0010c51c:
  *param_5 = bVar3;
  return;
}

// 0x0010c57c  _ZN9QtPrivate11QSlotObjectIM17AirDataControllerFvjENS_4ListIIjEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM17AirDataControllerFvjENS_4ListIIjEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  byte bVar3;
  bool bVar4;

  if (param_1 == 1) {
    uVar2 = *(uint *)(param_2 + 0xc);
    UNRECOVERED_JUMPTABLE = *(code **)(param_2 + 8);
    bVar4 = (uVar2 & 1) == 0;
    if (bVar4) {
      uVar2 = param_3 + ((int)uVar2 >> 1);
    }
    iVar1 = (int)uVar2 >> 1;
    if (!bVar4) {
      uVar2 = param_3 + iVar1;
      UNRECOVERED_JUMPTABLE = *(code **)(UNRECOVERED_JUMPTABLE + *(int *)(param_3 + iVar1));
    }
                    /* WARNING: Could not recover jumptable at 0x0010c5ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2,*(undefined4 *)param_4[1]);
    return;
  }
  if (param_1 != 2) {
    if (param_1 != 0) {
      return;
    }
    if (param_2 == 0) {
      return;
    }
    operator delete(param_2);
    return;
  }
  if (*param_4 == *(int *)(param_2 + 8)) {
    if (param_4[1] == *(int *)(param_2 + 0xc)) {
      bVar3 = 1;
      goto LAB_0010c5bc;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_0010c5bc;
    }
  }
  bVar3 = 0;
LAB_0010c5bc:
  *param_5 = bVar3;
  return;
}

// 0x0010c6bc  _ZN9QtPrivate11QSlotObjectIM16UpdateControllerFvbENS_4ListIIbEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM16UpdateControllerFvbENS_4ListIIbEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  byte bVar3;
  bool bVar4;

  if (param_1 == 1) {
    uVar2 = *(uint *)(param_2 + 0xc);
    UNRECOVERED_JUMPTABLE = *(code **)(param_2 + 8);
    bVar4 = (uVar2 & 1) == 0;
    if (bVar4) {
      uVar2 = param_3 + ((int)uVar2 >> 1);
    }
    iVar1 = (int)uVar2 >> 1;
    if (!bVar4) {
      uVar2 = param_3 + iVar1;
      UNRECOVERED_JUMPTABLE = *(code **)(UNRECOVERED_JUMPTABLE + *(int *)(param_3 + iVar1));
    }
                    /* WARNING: Could not recover jumptable at 0x0010c72c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2,*(undefined1 *)param_4[1]);
    return;
  }
  if (param_1 != 2) {
    if (param_1 != 0) {
      return;
    }
    if (param_2 == 0) {
      return;
    }
    operator delete(param_2);
    return;
  }
  if (*param_4 == *(int *)(param_2 + 8)) {
    if (param_4[1] == *(int *)(param_2 + 0xc)) {
      bVar3 = 1;
      goto LAB_0010c6fc;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_0010c6fc;
    }
  }
  bVar3 = 0;
LAB_0010c6fc:
  *param_5 = bVar3;
  return;
}

// 0x0010c7fc  _ZN9QtPrivate11QSlotObjectIM18LocationControllerFvbENS_4ListIIbEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM18LocationControllerFvbENS_4ListIIbEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  byte bVar3;
  bool bVar4;

  if (param_1 == 1) {
    uVar2 = *(uint *)(param_2 + 0xc);
    UNRECOVERED_JUMPTABLE = *(code **)(param_2 + 8);
    bVar4 = (uVar2 & 1) == 0;
    if (bVar4) {
      uVar2 = param_3 + ((int)uVar2 >> 1);
    }
    iVar1 = (int)uVar2 >> 1;
    if (!bVar4) {
      uVar2 = param_3 + iVar1;
      UNRECOVERED_JUMPTABLE = *(code **)(UNRECOVERED_JUMPTABLE + *(int *)(param_3 + iVar1));
    }
                    /* WARNING: Could not recover jumptable at 0x0010c86c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2,*(undefined1 *)param_4[1]);
    return;
  }
  if (param_1 != 2) {
    if (param_1 != 0) {
      return;
    }
    if (param_2 == 0) {
      return;
    }
    operator delete(param_2);
    return;
  }
  if (*param_4 == *(int *)(param_2 + 8)) {
    if (param_4[1] == *(int *)(param_2 + 0xc)) {
      bVar3 = 1;
      goto LAB_0010c83c;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_0010c83c;
    }
  }
  bVar3 = 0;
LAB_0010c83c:
  *param_5 = bVar3;
  return;
}

// 0x0010ca7c  _ZN9QtPrivate11QSlotObjectIM12AirEvalutionFvN6Global8LangTypeEENS_4ListIIS3_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM12AirEvalutionFvN6Global8LangTypeEENS_4ListIIS3_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  byte bVar3;
  bool bVar4;

  if (param_1 == 1) {
    uVar2 = *(uint *)(param_2 + 0xc);
    UNRECOVERED_JUMPTABLE = *(code **)(param_2 + 8);
    bVar4 = (uVar2 & 1) == 0;
    if (bVar4) {
      uVar2 = param_3 + ((int)uVar2 >> 1);
    }
    iVar1 = (int)uVar2 >> 1;
    if (!bVar4) {
      uVar2 = param_3 + iVar1;
      UNRECOVERED_JUMPTABLE = *(code **)(UNRECOVERED_JUMPTABLE + *(int *)(param_3 + iVar1));
    }
                    /* WARNING: Could not recover jumptable at 0x0010caec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2,*(undefined4 *)param_4[1]);
    return;
  }
  if (param_1 != 2) {
    if (param_1 != 0) {
      return;
    }
    if (param_2 == 0) {
      return;
    }
    operator delete(param_2);
    return;
  }
  if (*param_4 == *(int *)(param_2 + 8)) {
    if (param_4[1] == *(int *)(param_2 + 0xc)) {
      bVar3 = 1;
      goto LAB_0010cabc;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_0010cabc;
    }
  }
  bVar3 = 0;
LAB_0010cabc:
  *param_5 = bVar3;
  return;
}

// 0x0010cb1c  _ZN9QtPrivate11QSlotObjectIM16GlobalControllerFvbENS_4ListIIbEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM16GlobalControllerFvbENS_4ListIIbEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  byte bVar3;
  bool bVar4;

  if (param_1 == 1) {
    uVar2 = *(uint *)(param_2 + 0xc);
    UNRECOVERED_JUMPTABLE = *(code **)(param_2 + 8);
    bVar4 = (uVar2 & 1) == 0;
    if (bVar4) {
      uVar2 = param_3 + ((int)uVar2 >> 1);
    }
    iVar1 = (int)uVar2 >> 1;
    if (!bVar4) {
      uVar2 = param_3 + iVar1;
      UNRECOVERED_JUMPTABLE = *(code **)(UNRECOVERED_JUMPTABLE + *(int *)(param_3 + iVar1));
    }
                    /* WARNING: Could not recover jumptable at 0x0010cb8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2,*(undefined1 *)param_4[1]);
    return;
  }
  if (param_1 != 2) {
    if (param_1 != 0) {
      return;
    }
    if (param_2 == 0) {
      return;
    }
    operator delete(param_2);
    return;
  }
  if (*param_4 == *(int *)(param_2 + 8)) {
    if (param_4[1] == *(int *)(param_2 + 0xc)) {
      bVar3 = 1;
      goto LAB_0010cb5c;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_0010cb5c;
    }
  }
  bVar3 = 0;
LAB_0010cb5c:
  *param_5 = bVar3;
  return;
}

// 0x0010cbbc  _ZN9QtPrivate11QSlotObjectIM16GlobalControllerFviENS_4ListIIiEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM16GlobalControllerFviENS_4ListIIiEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  byte bVar3;
  bool bVar4;

  if (param_1 == 1) {
    uVar2 = *(uint *)(param_2 + 0xc);
    UNRECOVERED_JUMPTABLE = *(code **)(param_2 + 8);
    bVar4 = (uVar2 & 1) == 0;
    if (bVar4) {
      uVar2 = param_3 + ((int)uVar2 >> 1);
    }
    iVar1 = (int)uVar2 >> 1;
    if (!bVar4) {
      uVar2 = param_3 + iVar1;
      UNRECOVERED_JUMPTABLE = *(code **)(UNRECOVERED_JUMPTABLE + *(int *)(param_3 + iVar1));
    }
                    /* WARNING: Could not recover jumptable at 0x0010cc2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2,*(undefined4 *)param_4[1]);
    return;
  }
  if (param_1 != 2) {
    if (param_1 != 0) {
      return;
    }
    if (param_2 == 0) {
      return;
    }
    operator delete(param_2);
    return;
  }
  if (*param_4 == *(int *)(param_2 + 8)) {
    if (param_4[1] == *(int *)(param_2 + 0xc)) {
      bVar3 = 1;
      goto LAB_0010cbfc;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_0010cbfc;
    }
  }
  bVar3 = 0;
LAB_0010cbfc:
  *param_5 = bVar3;
  return;
}

// 0x0010cc5c  _ZN9QtPrivate11QSlotObjectIM15DatetimeManagerFviENS_4ListIIiEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM15DatetimeManagerFviENS_4ListIIiEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  byte bVar3;
  bool bVar4;

  if (param_1 == 1) {
    uVar2 = *(uint *)(param_2 + 0xc);
    UNRECOVERED_JUMPTABLE = *(code **)(param_2 + 8);
    bVar4 = (uVar2 & 1) == 0;
    if (bVar4) {
      uVar2 = param_3 + ((int)uVar2 >> 1);
    }
    iVar1 = (int)uVar2 >> 1;
    if (!bVar4) {
      uVar2 = param_3 + iVar1;
      UNRECOVERED_JUMPTABLE = *(code **)(UNRECOVERED_JUMPTABLE + *(int *)(param_3 + iVar1));
    }
                    /* WARNING: Could not recover jumptable at 0x0010cccc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2,*(undefined4 *)param_4[1]);
    return;
  }
  if (param_1 != 2) {
    if (param_1 != 0) {
      return;
    }
    if (param_2 == 0) {
      return;
    }
    operator delete(param_2);
    return;
  }
  if (*param_4 == *(int *)(param_2 + 8)) {
    if (param_4[1] == *(int *)(param_2 + 0xc)) {
      bVar3 = 1;
      goto LAB_0010cc9c;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_0010cc9c;
    }
  }
  bVar3 = 0;
LAB_0010cc9c:
  *param_5 = bVar3;
  return;
}

// 0x0010cd9c  _ZN9QtPrivate11QSlotObjectIM15DatetimeManagerFvN6Global8LangTypeEENS_4ListIIS3_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM15DatetimeManagerFvN6Global8LangTypeEENS_4ListIIS3_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  byte bVar3;
  bool bVar4;

  if (param_1 == 1) {
    uVar2 = *(uint *)(param_2 + 0xc);
    UNRECOVERED_JUMPTABLE = *(code **)(param_2 + 8);
    bVar4 = (uVar2 & 1) == 0;
    if (bVar4) {
      uVar2 = param_3 + ((int)uVar2 >> 1);
    }
    iVar1 = (int)uVar2 >> 1;
    if (!bVar4) {
      uVar2 = param_3 + iVar1;
      UNRECOVERED_JUMPTABLE = *(code **)(UNRECOVERED_JUMPTABLE + *(int *)(param_3 + iVar1));
    }
                    /* WARNING: Could not recover jumptable at 0x0010ce0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2,*(undefined4 *)param_4[1]);
    return;
  }
  if (param_1 != 2) {
    if (param_1 != 0) {
      return;
    }
    if (param_2 == 0) {
      return;
    }
    operator delete(param_2);
    return;
  }
  if (*param_4 == *(int *)(param_2 + 8)) {
    if (param_4[1] == *(int *)(param_2 + 0xc)) {
      bVar3 = 1;
      goto LAB_0010cddc;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_0010cddc;
    }
  }
  bVar3 = 0;
LAB_0010cddc:
  *param_5 = bVar3;
  return;
}

// 0x0010ce3c  _ZN9QtPrivate11QSlotObjectIM15DatetimeManagerFvbENS_4ListIIbEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM15DatetimeManagerFvbENS_4ListIIbEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  byte bVar3;
  bool bVar4;

  if (param_1 == 1) {
    uVar2 = *(uint *)(param_2 + 0xc);
    UNRECOVERED_JUMPTABLE = *(code **)(param_2 + 8);
    bVar4 = (uVar2 & 1) == 0;
    if (bVar4) {
      uVar2 = param_3 + ((int)uVar2 >> 1);
    }
    iVar1 = (int)uVar2 >> 1;
    if (!bVar4) {
      uVar2 = param_3 + iVar1;
      UNRECOVERED_JUMPTABLE = *(code **)(UNRECOVERED_JUMPTABLE + *(int *)(param_3 + iVar1));
    }
                    /* WARNING: Could not recover jumptable at 0x0010ceac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2,*(undefined1 *)param_4[1]);
    return;
  }
  if (param_1 != 2) {
    if (param_1 != 0) {
      return;
    }
    if (param_2 == 0) {
      return;
    }
    operator delete(param_2);
    return;
  }
  if (*param_4 == *(int *)(param_2 + 8)) {
    if (param_4[1] == *(int *)(param_2 + 0xc)) {
      bVar3 = 1;
      goto LAB_0010ce7c;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_0010ce7c;
    }
  }
  bVar3 = 0;
LAB_0010ce7c:
  *param_5 = bVar3;
  return;
}

// 0x0010cf78  _ZN9QtPrivate11QSlotObjectIM13ScreenManagerFvbENS_4ListIIbEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM13ScreenManagerFvbENS_4ListIIbEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  byte bVar3;
  bool bVar4;

  if (param_1 == 1) {
    uVar2 = *(uint *)(param_2 + 0xc);
    UNRECOVERED_JUMPTABLE = *(code **)(param_2 + 8);
    bVar4 = (uVar2 & 1) == 0;
    if (bVar4) {
      uVar2 = param_3 + ((int)uVar2 >> 1);
    }
    iVar1 = (int)uVar2 >> 1;
    if (!bVar4) {
      uVar2 = param_3 + iVar1;
      UNRECOVERED_JUMPTABLE = *(code **)(UNRECOVERED_JUMPTABLE + *(int *)(param_3 + iVar1));
    }
                    /* WARNING: Could not recover jumptable at 0x0010cfe8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2,*(undefined1 *)param_4[1]);
    return;
  }
  if (param_1 != 2) {
    if (param_1 != 0) {
      return;
    }
    if (param_2 == 0) {
      return;
    }
    operator delete(param_2);
    return;
  }
  if (*param_4 == *(int *)(param_2 + 8)) {
    if (param_4[1] == *(int *)(param_2 + 0xc)) {
      bVar3 = 1;
      goto LAB_0010cfb8;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_0010cfb8;
    }
  }
  bVar3 = 0;
LAB_0010cfb8:
  *param_5 = bVar3;
  return;
}

// 0x0010d018  _ZN9QtPrivate11QSlotObjectIM16GlobalControllerFv10memoryInfoENS_4ListIIS2_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM16GlobalControllerFv10memoryInfoENS_4ListIIS2_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  code *UNRECOVERED_JUMPTABLE;
  bool bVar4;

  if (param_1 == 1) {
    uVar2 = *(uint *)(param_2 + 0xc);
    UNRECOVERED_JUMPTABLE = *(code **)(param_2 + 8);
    bVar4 = (uVar2 & 1) == 0;
    if (bVar4) {
      uVar2 = param_3 + ((int)uVar2 >> 1);
    }
    iVar1 = (int)uVar2 >> 1;
    if (!bVar4) {
      uVar2 = param_3 + iVar1;
      UNRECOVERED_JUMPTABLE = *(code **)(UNRECOVERED_JUMPTABLE + *(int *)(param_3 + iVar1));
    }
                    /* WARNING: Could not recover jumptable at 0x0010d084. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2,*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1]);
    return;
  }
  if (param_1 != 2) {
    if (param_1 != 0) {
      return;
    }
    if (param_2 == 0) {
      return;
    }
    operator delete(param_2);
    return;
  }
  if (*param_4 == *(int *)(param_2 + 8)) {
    if (param_4[1] == *(int *)(param_2 + 0xc)) {
      bVar3 = 1;
      goto LAB_0010d058;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_0010d058;
    }
  }
  bVar3 = 0;
LAB_0010d058:
  *param_5 = bVar3;
  return;
}

// 0x0010d150  _ZN9QtPrivate11QSlotObjectIM13AppControllerFvibENS_4ListIIibEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM13AppControllerFvibENS_4ListIIibEEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  uint uVar1;
  byte bVar2;
  code *UNRECOVERED_JUMPTABLE;
  bool bVar3;

  if (param_1 == 1) {
    uVar1 = *(uint *)(param_2 + 0xc);
    UNRECOVERED_JUMPTABLE = *(code **)(param_2 + 8);
    bVar3 = (uVar1 & 1) == 0;
    if (bVar3) {
      uVar1 = param_3 + ((int)uVar1 >> 1);
    }
    if (!bVar3) {
      param_2 = *(int *)(param_3 + ((int)uVar1 >> 1));
      uVar1 = param_3 + ((int)uVar1 >> 1);
    }
    if (!bVar3) {
      UNRECOVERED_JUMPTABLE = *(code **)(UNRECOVERED_JUMPTABLE + param_2);
    }
                    /* WARNING: Could not recover jumptable at 0x0010d1c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar1,*(undefined4 *)param_4[1],*(undefined1 *)param_4[2]);
    return;
  }
  if (param_1 != 2) {
    if (param_1 != 0) {
      return;
    }
    if (param_2 == 0) {
      return;
    }
    operator delete(param_2);
    return;
  }
  if (*param_4 == *(int *)(param_2 + 8)) {
    if (param_4[1] == *(int *)(param_2 + 0xc)) {
      bVar2 = 1;
      goto LAB_0010d190;
    }
    if (*param_4 == 0) {
      bVar2 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_0010d190;
    }
  }
  bVar2 = 0;
LAB_0010d190:
  *param_5 = bVar2;
  return;
}

// 0x0010d1f0  _ZN9QtPrivate11QSlotObjectIM11MqttServiceFv11QJsonObjectENS_4ListIIS2_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM11MqttServiceFv11QJsonObjectENS_4ListIIS2_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  code *pcVar4;
  bool bVar5;
  undefined1 auStack_18 [8];

  if (param_1 == 1) {
    uVar3 = *(uint *)(param_2 + 0xc);
    pcVar4 = *(code **)(param_2 + 8);
    bVar5 = (uVar3 & 1) == 0;
    if (bVar5) {
      uVar3 = param_3 + ((int)uVar3 >> 1);
    }
    iVar1 = (int)uVar3 >> 1;
    if (!bVar5) {
      uVar3 = param_3 + iVar1;
      pcVar4 = *(code **)(pcVar4 + *(int *)(param_3 + iVar1));
    }
    QJsonObject::QJsonObject(auStack_18,param_4[1]);
    (*pcVar4)(uVar3,auStack_18);
    QJsonObject::~QJsonObject(auStack_18);
    return;
  }
  if (param_1 != 2) {
    if ((param_1 == 0) && (param_2 != 0)) {
      operator delete(param_2);
      return;
    }
    return;
  }
  if (*param_4 == *(int *)(param_2 + 8)) {
    if (param_4[1] == *(int *)(param_2 + 0xc)) {
      bVar2 = 1;
      goto LAB_0010d244;
    }
    if (*param_4 == 0) {
      bVar2 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_0010d244;
    }
  }
  bVar2 = 0;
LAB_0010d244:
  *param_5 = bVar2;
  return;
}

// 0x0010d9a4  _ZN9QtPrivate11QSlotObjectIM15DatetimeManagerFv7QStringENS_4ListIIS2_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM15DatetimeManagerFv7QStringENS_4ListIIS2_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  code *pcVar4;
  bool bVar5;
  int *local_c;

  if (param_1 == 1) {
    uVar2 = *(uint *)(param_2 + 0xc);
    pcVar4 = *(code **)(param_2 + 8);
    bVar5 = (uVar2 & 1) == 0;
    if (bVar5) {
      uVar2 = param_3 + ((int)uVar2 >> 1);
    }
    iVar1 = (int)uVar2 >> 1;
    if (!bVar5) {
      uVar2 = param_3 + iVar1;
      pcVar4 = *(code **)(pcVar4 + *(int *)(param_3 + iVar1));
    }
    local_c = *(int **)param_4[1];
    if (1 < *local_c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar5 = (bool)hasExclusiveAccess(local_c);
      } while (!bVar5);
      *local_c = *local_c + 1;
      DataMemoryBarrier(0xf);
    }
    (*pcVar4)(uVar2,&local_c);
    QString::~QString(&local_c);
    return;
  }
  if (param_1 != 2) {
    if ((param_1 == 0) && (param_2 != 0)) {
      operator delete(param_2);
      return;
    }
    return;
  }
  if (*param_4 == *(int *)(param_2 + 8)) {
    if (param_4[1] == *(int *)(param_2 + 0xc)) {
      bVar3 = 1;
      goto LAB_0010d9f8;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_0010d9f8;
    }
  }
  bVar3 = 0;
LAB_0010d9f8:
  *param_5 = bVar3;
  return;
}

// 0x0010dab0  _ZN9QtPrivate11QSlotObjectIM16GlobalControllerFv11batteryInfoENS_4ListIIS2_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
void _ZN9QtPrivate11QSlotObjectIM16GlobalControllerFv11batteryInfoENS_4ListIIS2_EEEvE4implEiPNS_15QSlotObjectBaseEP7QObjectPPvPb
               (int param_1,int param_2,int param_3,int *param_4,byte *param_5)

{
  int iVar1;
  code *pcVar2;
  byte bVar3;
  undefined4 *puVar4;
  int in_r12;
  bool bVar5;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int *local_c;

  if (param_1 == 1) {
    puVar4 = (undefined4 *)param_4[1];
    pcVar2 = *(code **)(param_2 + 8);
    bVar5 = (*(uint *)(param_2 + 0xc) & 1) != 0;
    local_18 = *puVar4;
    iVar1 = (int)*(uint *)(param_2 + 0xc) >> 1;
    if (bVar5) {
      in_r12 = *(int *)(param_3 + iVar1);
    }
    local_14 = puVar4[1];
    if (bVar5) {
      pcVar2 = *(code **)(pcVar2 + in_r12);
    }
    local_10 = puVar4[2];
    local_c = (int *)puVar4[3];
    if (1 < *local_c + 1U) {
      DataMemoryBarrier(0xf);
      do {
        bVar5 = (bool)hasExclusiveAccess(local_c);
      } while (!bVar5);
      *local_c = *local_c + 1;
      DataMemoryBarrier(0xf);
    }
    (*pcVar2)(param_3 + iVar1,&local_18);
    QString::~QString(&local_c);
    return;
  }
  if (param_1 != 2) {
    if ((param_1 == 0) && (param_2 != 0)) {
      operator delete(param_2);
      return;
    }
    return;
  }
  if (*param_4 == *(int *)(param_2 + 8)) {
    if (param_4[1] == *(int *)(param_2 + 0xc)) {
      bVar3 = 1;
      goto LAB_0010db04;
    }
    if (*param_4 == 0) {
      bVar3 = (((byte)*(int *)(param_2 + 0xc) | (byte)param_4[1]) ^ 1) & 1;
      goto LAB_0010db04;
    }
  }
  bVar3 = 0;
LAB_0010db04:
  *param_5 = bVar3;
  return;
}

// 0x0010dff4  operator+(QString const&, char const*)
undefined4 * operator+(undefined4 *param_1,undefined4 *param_2,char *param_3)

{
  bool bVar1;
  size_t sVar2;
  int iVar3;
  int *piVar4;
  int *local_14;

  piVar4 = (int *)*param_2;
  *param_1 = piVar4;
  if (1 < *piVar4 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    DataMemoryBarrier(0xf);
  }
  if (param_3 == (char *)0x0) {
    sVar2 = 0xffffffff;
  }
  else {
    sVar2 = strlen(param_3);
  }
  QString::fromUtf8_helper(&local_14,param_3,sVar2);
  QString::append(param_1,&local_14);
  if (*local_14 == 0) {
LAB_0010e0b8:
    QArrayData::deallocate(local_14,2,4);
    return param_1;
  }
  if (*local_14 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_14;
      bVar1 = (bool)hasExclusiveAccess(local_14);
    } while (!bVar1);
    *local_14 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) goto LAB_0010e0b8;
  }
  return param_1;
}

// 0x0010e52c  QList<QString>::~QList()
undefined4 * QList<QString>::~QList(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;

  piVar6 = (int *)*param_1;
  if (*piVar6 == 0) {
LAB_0010e57c:
    iVar4 = piVar6[2];
    piVar5 = piVar6 + piVar6[3] + 4;
joined_r0x0010e598:
    if (piVar6 + iVar4 + 4 == piVar5) {
      QListData::dispose(piVar6);
      return param_1;
    }
    piVar5 = piVar5 + -1;
    piVar2 = (int *)*piVar5;
    if (*piVar2 != 0) goto LAB_0010e5a0;
    goto LAB_0010e5e8;
  }
  if (*piVar6 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      piVar6 = (int *)*param_1;
      goto LAB_0010e57c;
    }
  }
  return param_1;
LAB_0010e5a0:
  if (*piVar2 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      piVar2 = (int *)*piVar5;
LAB_0010e5e8:
      QArrayData::deallocate(piVar2,2,4);
    }
  }
  goto joined_r0x0010e598;
}

// 0x0010e60c  QList<QFileInfo>::~QList()
undefined4 * QList<QFileInfo>::~QList(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)*param_1;
  if (*piVar4 == 0) {
LAB_0010e65c:
    iVar2 = piVar4[2];
    piVar3 = piVar4 + piVar4[3] + 4;
    while (piVar4 + iVar2 + 4 != piVar3) {
      piVar3 = piVar3 + -1;
      QFileInfo::~QFileInfo(piVar3);
    }
    QListData::dispose(piVar4);
    return param_1;
  }
  if (*piVar4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      piVar4 = (int *)*param_1;
      goto LAB_0010e65c;
    }
  }
  return param_1;
}

// 0x0010e6a0  int qmlRegisterType<Global>(char const*, int, int, char const*)
undefined4
int qmlRegisterType<Global>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  char *pcVar3;
  size_t sVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  size_t __size;
  undefined4 uVar11;
  int *local_114;
  int *local_110;
  undefined4 local_10c;
  size_t local_108;
  size_t local_104;
  undefined1 *local_100;
  undefined1 auStack_f8 [48];
  size_t local_c8;
  size_t local_c4;
  undefined4 *local_c0;
  undefined4 local_b8 [16];
  undefined1 auStack_78 [4];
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

  iVar10 = DAT_0010eaf8 + 0x10e6b8;
  uVar11 = *(undefined4 *)(iVar10 + DAT_0010eafc);
  pcVar3 = (char *)QMetaObject::className(uVar11);
  sVar4 = strlen(pcVar3);
  local_108 = sVar4 + 2;
  local_104 = local_108;
  if ((int)local_108 < 0x31) {
    local_100 = auStack_f8;
    local_108 = 0x30;
  }
  else {
    local_100 = malloc(local_108);
    if (local_100 == (undefined1 *)0x0) {
      qBadAlloc();
      local_108 = local_104;
    }
  }
  memcpy(local_100,pcVar3,sVar4);
  __size = sVar4 + 0x13;
  local_100[sVar4] = 0x2a;
  local_100[sVar4 + 1] = 0;
  local_c4 = __size;
  if ((int)__size < 0x41) {
    local_c0 = local_b8;
    local_c8 = 0x40;
  }
  else {
    local_c0 = malloc(__size);
    if (local_c0 == (undefined4 *)0x0) {
      qBadAlloc();
      local_c8 = local_c4;
    }
    else {
      local_c8 = __size;
    }
  }
  puVar2 = local_c0;
  uVar5 = *(undefined4 *)(DAT_0010eb00 + 0x10e764);
  uVar7 = *(undefined4 *)(DAT_0010eb00 + 0x10e768);
  uVar8 = *(undefined4 *)(DAT_0010eb00 + 0x10e76c);
  *local_c0 = *(undefined4 *)(DAT_0010eb00 + 0x10e760);
  local_c0[1] = uVar5;
  local_c0[2] = uVar7;
  *(undefined1 *)(local_c0 + 4) = *(undefined1 *)(DAT_0010eb00 + 0x10e770);
  local_c0[3] = uVar8;
  memcpy((void *)((int)local_c0 + 0x11),pcVar3,sVar4);
  *(undefined1 *)((int)puVar2 + sVar4 + 0x11) = 0x3e;
  *(undefined1 *)((int)local_c0 + sVar4 + 0x12) = 0;
  memset(auStack_78,0,0x50);
  local_6c = 8;
  local_68 = *(undefined4 *)(iVar10 + DAT_0010eb04);
  local_50 = uVar11;
  QByteArray::QByteArray(&local_114,local_100,0xffffffff);
  piVar9 = *(int **)(iVar10 + DAT_0010eb08);
  iVar6 = *piVar9;
  DataMemoryBarrier(0xf);
  if (iVar6 == 0) {
    pcVar3 = (char *)QMetaObject::className(uVar11);
    local_10c = *(undefined4 *)(iVar10 + DAT_0010eb1c);
    sVar4 = strlen(pcVar3);
    QByteArray::reserve(&local_10c,sVar4 + 1);
    uVar5 = QByteArray::append(&local_10c,pcVar3);
    QByteArray::append(uVar5,0x2a);
    iVar6 = QMetaType::registerNormalizedType
                      (&local_10c,*(undefined4 *)(iVar10 + DAT_0010eb0c),
                       *(undefined4 *)(iVar10 + DAT_0010eb10),4,0x10c,uVar11);
    DataMemoryBarrier(0xf);
    *piVar9 = iVar6;
    QByteArray::~QByteArray(&local_10c);
  }
  if (iVar6 == -1) {
    local_74 = QMetaType::registerNormalizedType
                         (&local_114,*(undefined4 *)(iVar10 + DAT_0010eb0c),
                          *(undefined4 *)(iVar10 + DAT_0010eb10),4,0x10c,uVar11);
  }
  else {
    local_74 = QMetaType::registerNormalizedTypedef(&local_114);
  }
  if (*local_114 == 0) {
LAB_0010e9a0:
    QArrayData::deallocate(local_114,1,4);
  }
  else if (*local_114 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_114;
      bVar1 = (bool)hasExclusiveAccess(local_114);
    } while (!bVar1);
    *local_114 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_0010e9a0;
  }
  QByteArray::QByteArray(&local_110,local_c0,0xffffffff);
  local_70 = QMetaType::registerNormalizedType
                       (&local_110,*(undefined4 *)(iVar10 + DAT_0010eb14),
                        *(undefined4 *)(iVar10 + DAT_0010eb18),0x20,3,0);
  if (*local_110 != 0) {
    if (*local_110 == -1) goto LAB_0010e8f4;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_110;
      bVar1 = (bool)hasExclusiveAccess(local_110);
    } while (!bVar1);
    *local_110 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 != 0) goto LAB_0010e8f4;
  }
  QArrayData::deallocate(local_110,1,4);
LAB_0010e8f4:
  local_64 = *(undefined4 *)(iVar10 + DAT_0010eb1c);
  local_4c = 0;
  local_48 = 0;
  local_44 = 0xffffffff;
  local_40 = 0xffffffff;
  local_3c = 0xffffffff;
  local_60 = param_1;
  local_5c = param_2;
  local_58 = param_3;
  local_54 = param_4;
  uVar11 = QQmlPrivate::qmlregister(0,auStack_78);
  QString::~QString(&local_64);
  if (local_c0 != local_b8) {
    free(local_c0);
  }
  if (local_100 != auStack_f8) {
    free(local_100);
  }
  return uVar11;
}

// 0x0010eb20  int qmlRegisterType<WiFiState>(char const*, int, int, char const*)
undefined4
int qmlRegisterType<WiFiState>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  char *pcVar3;
  size_t sVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  size_t __size;
  undefined4 uVar11;
  int *local_114;
  int *local_110;
  undefined4 local_10c;
  size_t local_108;
  size_t local_104;
  undefined1 *local_100;
  undefined1 auStack_f8 [48];
  size_t local_c8;
  size_t local_c4;
  undefined4 *local_c0;
  undefined4 local_b8 [16];
  undefined1 auStack_78 [4];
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

  iVar10 = DAT_0010ef78 + 0x10eb38;
  uVar11 = *(undefined4 *)(iVar10 + DAT_0010ef7c);
  pcVar3 = (char *)QMetaObject::className(uVar11);
  sVar4 = strlen(pcVar3);
  local_108 = sVar4 + 2;
  local_104 = local_108;
  if ((int)local_108 < 0x31) {
    local_100 = auStack_f8;
    local_108 = 0x30;
  }
  else {
    local_100 = malloc(local_108);
    if (local_100 == (undefined1 *)0x0) {
      qBadAlloc();
      local_108 = local_104;
    }
  }
  memcpy(local_100,pcVar3,sVar4);
  __size = sVar4 + 0x13;
  local_100[sVar4] = 0x2a;
  local_100[sVar4 + 1] = 0;
  local_c4 = __size;
  if ((int)__size < 0x41) {
    local_c0 = local_b8;
    local_c8 = 0x40;
  }
  else {
    local_c0 = malloc(__size);
    if (local_c0 == (undefined4 *)0x0) {
      qBadAlloc();
      local_c8 = local_c4;
    }
    else {
      local_c8 = __size;
    }
  }
  puVar2 = local_c0;
  uVar5 = *(undefined4 *)(DAT_0010ef80 + 0x10ebe4);
  uVar7 = *(undefined4 *)(DAT_0010ef80 + 0x10ebe8);
  uVar8 = *(undefined4 *)(DAT_0010ef80 + 0x10ebec);
  *local_c0 = *(undefined4 *)(DAT_0010ef80 + 0x10ebe0);
  local_c0[1] = uVar5;
  local_c0[2] = uVar7;
  *(undefined1 *)(local_c0 + 4) = *(undefined1 *)(DAT_0010ef80 + 0x10ebf0);
  local_c0[3] = uVar8;
  memcpy((void *)((int)local_c0 + 0x11),pcVar3,sVar4);
  *(undefined1 *)((int)puVar2 + sVar4 + 0x11) = 0x3e;
  *(undefined1 *)((int)local_c0 + sVar4 + 0x12) = 0;
  memset(auStack_78,0,0x50);
  local_6c = 8;
  local_68 = *(undefined4 *)(iVar10 + DAT_0010ef84);
  local_50 = uVar11;
  QByteArray::QByteArray(&local_114,local_100,0xffffffff);
  piVar9 = *(int **)(iVar10 + DAT_0010ef88);
  iVar6 = *piVar9;
  DataMemoryBarrier(0xf);
  if (iVar6 == 0) {
    pcVar3 = (char *)QMetaObject::className(uVar11);
    local_10c = *(undefined4 *)(iVar10 + DAT_0010ef9c);
    sVar4 = strlen(pcVar3);
    QByteArray::reserve(&local_10c,sVar4 + 1);
    uVar5 = QByteArray::append(&local_10c,pcVar3);
    QByteArray::append(uVar5,0x2a);
    iVar6 = QMetaType::registerNormalizedType
                      (&local_10c,*(undefined4 *)(iVar10 + DAT_0010ef8c),
                       *(undefined4 *)(iVar10 + DAT_0010ef90),4,0x10c,uVar11);
    DataMemoryBarrier(0xf);
    *piVar9 = iVar6;
    QByteArray::~QByteArray(&local_10c);
  }
  if (iVar6 == -1) {
    local_74 = QMetaType::registerNormalizedType
                         (&local_114,*(undefined4 *)(iVar10 + DAT_0010ef8c),
                          *(undefined4 *)(iVar10 + DAT_0010ef90),4,0x10c,uVar11);
  }
  else {
    local_74 = QMetaType::registerNormalizedTypedef(&local_114);
  }
  if (*local_114 == 0) {
LAB_0010ee20:
    QArrayData::deallocate(local_114,1,4);
  }
  else if (*local_114 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_114;
      bVar1 = (bool)hasExclusiveAccess(local_114);
    } while (!bVar1);
    *local_114 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_0010ee20;
  }
  QByteArray::QByteArray(&local_110,local_c0,0xffffffff);
  local_70 = QMetaType::registerNormalizedType
                       (&local_110,*(undefined4 *)(iVar10 + DAT_0010ef94),
                        *(undefined4 *)(iVar10 + DAT_0010ef98),0x20,3,0);
  if (*local_110 != 0) {
    if (*local_110 == -1) goto LAB_0010ed74;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_110;
      bVar1 = (bool)hasExclusiveAccess(local_110);
    } while (!bVar1);
    *local_110 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 != 0) goto LAB_0010ed74;
  }
  QArrayData::deallocate(local_110,1,4);
LAB_0010ed74:
  local_64 = *(undefined4 *)(iVar10 + DAT_0010ef9c);
  local_4c = 0;
  local_48 = 0;
  local_44 = 0xffffffff;
  local_40 = 0xffffffff;
  local_3c = 0xffffffff;
  local_60 = param_1;
  local_5c = param_2;
  local_58 = param_3;
  local_54 = param_4;
  uVar11 = QQmlPrivate::qmlregister(0,auStack_78);
  QString::~QString(&local_64);
  if (local_c0 != local_b8) {
    free(local_c0);
  }
  if (local_100 != auStack_f8) {
    free(local_100);
  }
  return uVar11;
}

// 0x0010efa0  int qmlRegisterType<WiFiError>(char const*, int, int, char const*)
undefined4
int qmlRegisterType<WiFiError>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  char *pcVar3;
  size_t sVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  size_t __size;
  undefined4 uVar11;
  int *local_114;
  int *local_110;
  undefined4 local_10c;
  size_t local_108;
  size_t local_104;
  undefined1 *local_100;
  undefined1 auStack_f8 [48];
  size_t local_c8;
  size_t local_c4;
  undefined4 *local_c0;
  undefined4 local_b8 [16];
  undefined1 auStack_78 [4];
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

  iVar10 = DAT_0010f3f8 + 0x10efb8;
  uVar11 = *(undefined4 *)(iVar10 + DAT_0010f3fc);
  pcVar3 = (char *)QMetaObject::className(uVar11);
  sVar4 = strlen(pcVar3);
  local_108 = sVar4 + 2;
  local_104 = local_108;
  if ((int)local_108 < 0x31) {
    local_100 = auStack_f8;
    local_108 = 0x30;
  }
  else {
    local_100 = malloc(local_108);
    if (local_100 == (undefined1 *)0x0) {
      qBadAlloc();
      local_108 = local_104;
    }
  }
  memcpy(local_100,pcVar3,sVar4);
  __size = sVar4 + 0x13;
  local_100[sVar4] = 0x2a;
  local_100[sVar4 + 1] = 0;
  local_c4 = __size;
  if ((int)__size < 0x41) {
    local_c0 = local_b8;
    local_c8 = 0x40;
  }
  else {
    local_c0 = malloc(__size);
    if (local_c0 == (undefined4 *)0x0) {
      qBadAlloc();
      local_c8 = local_c4;
    }
    else {
      local_c8 = __size;
    }
  }
  puVar2 = local_c0;
  uVar5 = *(undefined4 *)(DAT_0010f400 + 0x10f064);
  uVar7 = *(undefined4 *)(DAT_0010f400 + 0x10f068);
  uVar8 = *(undefined4 *)(DAT_0010f400 + 0x10f06c);
  *local_c0 = *(undefined4 *)(DAT_0010f400 + 0x10f060);
  local_c0[1] = uVar5;
  local_c0[2] = uVar7;
  *(undefined1 *)(local_c0 + 4) = *(undefined1 *)(DAT_0010f400 + 0x10f070);
  local_c0[3] = uVar8;
  memcpy((void *)((int)local_c0 + 0x11),pcVar3,sVar4);
  *(undefined1 *)((int)puVar2 + sVar4 + 0x11) = 0x3e;
  *(undefined1 *)((int)local_c0 + sVar4 + 0x12) = 0;
  memset(auStack_78,0,0x50);
  local_6c = 8;
  local_68 = *(undefined4 *)(iVar10 + DAT_0010f404);
  local_50 = uVar11;
  QByteArray::QByteArray(&local_114,local_100,0xffffffff);
  piVar9 = *(int **)(iVar10 + DAT_0010f408);
  iVar6 = *piVar9;
  DataMemoryBarrier(0xf);
  if (iVar6 == 0) {
    pcVar3 = (char *)QMetaObject::className(uVar11);
    local_10c = *(undefined4 *)(iVar10 + DAT_0010f41c);
    sVar4 = strlen(pcVar3);
    QByteArray::reserve(&local_10c,sVar4 + 1);
    uVar5 = QByteArray::append(&local_10c,pcVar3);
    QByteArray::append(uVar5,0x2a);
    iVar6 = QMetaType::registerNormalizedType
                      (&local_10c,*(undefined4 *)(iVar10 + DAT_0010f40c),
                       *(undefined4 *)(iVar10 + DAT_0010f410),4,0x10c,uVar11);
    DataMemoryBarrier(0xf);
    *piVar9 = iVar6;
    QByteArray::~QByteArray(&local_10c);
  }
  if (iVar6 == -1) {
    local_74 = QMetaType::registerNormalizedType
                         (&local_114,*(undefined4 *)(iVar10 + DAT_0010f40c),
                          *(undefined4 *)(iVar10 + DAT_0010f410),4,0x10c,uVar11);
  }
  else {
    local_74 = QMetaType::registerNormalizedTypedef(&local_114);
  }
  if (*local_114 == 0) {
LAB_0010f2a0:
    QArrayData::deallocate(local_114,1,4);
  }
  else if (*local_114 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_114;
      bVar1 = (bool)hasExclusiveAccess(local_114);
    } while (!bVar1);
    *local_114 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_0010f2a0;
  }
  QByteArray::QByteArray(&local_110,local_c0,0xffffffff);
  local_70 = QMetaType::registerNormalizedType
                       (&local_110,*(undefined4 *)(iVar10 + DAT_0010f414),
                        *(undefined4 *)(iVar10 + DAT_0010f418),0x20,3,0);
  if (*local_110 != 0) {
    if (*local_110 == -1) goto LAB_0010f1f4;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_110;
      bVar1 = (bool)hasExclusiveAccess(local_110);
    } while (!bVar1);
    *local_110 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 != 0) goto LAB_0010f1f4;
  }
  QArrayData::deallocate(local_110,1,4);
LAB_0010f1f4:
  local_64 = *(undefined4 *)(iVar10 + DAT_0010f41c);
  local_4c = 0;
  local_48 = 0;
  local_44 = 0xffffffff;
  local_40 = 0xffffffff;
  local_3c = 0xffffffff;
  local_60 = param_1;
  local_5c = param_2;
  local_58 = param_3;
  local_54 = param_4;
  uVar11 = QQmlPrivate::qmlregister(0,auStack_78);
  QString::~QString(&local_64);
  if (local_c0 != local_b8) {
    free(local_c0);
  }
  if (local_100 != auStack_f8) {
    free(local_100);
  }
  return uVar11;
}

// 0x0010f420  int qmlRegisterType<WiFiData>(char const*, int, int, char const*)
undefined4
int qmlRegisterType<WiFiData>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  char *pcVar3;
  size_t sVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  size_t __size;
  undefined4 uVar11;
  int *local_114;
  int *local_110;
  undefined4 local_10c;
  size_t local_108;
  size_t local_104;
  undefined1 *local_100;
  undefined1 auStack_f8 [48];
  size_t local_c8;
  size_t local_c4;
  undefined4 *local_c0;
  undefined4 local_b8 [16];
  undefined1 auStack_78 [4];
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

  iVar10 = DAT_0010f878 + 0x10f438;
  uVar11 = *(undefined4 *)(iVar10 + DAT_0010f87c);
  pcVar3 = (char *)QMetaObject::className(uVar11);
  sVar4 = strlen(pcVar3);
  local_108 = sVar4 + 2;
  local_104 = local_108;
  if ((int)local_108 < 0x31) {
    local_100 = auStack_f8;
    local_108 = 0x30;
  }
  else {
    local_100 = malloc(local_108);
    if (local_100 == (undefined1 *)0x0) {
      qBadAlloc();
      local_108 = local_104;
    }
  }
  memcpy(local_100,pcVar3,sVar4);
  __size = sVar4 + 0x13;
  local_100[sVar4] = 0x2a;
  local_100[sVar4 + 1] = 0;
  local_c4 = __size;
  if ((int)__size < 0x41) {
    local_c0 = local_b8;
    local_c8 = 0x40;
  }
  else {
    local_c0 = malloc(__size);
    if (local_c0 == (undefined4 *)0x0) {
      qBadAlloc();
      local_c8 = local_c4;
    }
    else {
      local_c8 = __size;
    }
  }
  puVar2 = local_c0;
  uVar5 = *(undefined4 *)(DAT_0010f880 + 0x10f4e4);
  uVar7 = *(undefined4 *)(DAT_0010f880 + 0x10f4e8);
  uVar8 = *(undefined4 *)(DAT_0010f880 + 0x10f4ec);
  *local_c0 = *(undefined4 *)(DAT_0010f880 + 0x10f4e0);
  local_c0[1] = uVar5;
  local_c0[2] = uVar7;
  *(undefined1 *)(local_c0 + 4) = *(undefined1 *)(DAT_0010f880 + 0x10f4f0);
  local_c0[3] = uVar8;
  memcpy((void *)((int)local_c0 + 0x11),pcVar3,sVar4);
  *(undefined1 *)((int)puVar2 + sVar4 + 0x11) = 0x3e;
  *(undefined1 *)((int)local_c0 + sVar4 + 0x12) = 0;
  memset(auStack_78,0,0x50);
  local_6c = 0x1c;
  local_68 = *(undefined4 *)(iVar10 + DAT_0010f884);
  local_50 = uVar11;
  QByteArray::QByteArray(&local_114,local_100,0xffffffff);
  piVar9 = *(int **)(iVar10 + DAT_0010f888);
  iVar6 = *piVar9;
  DataMemoryBarrier(0xf);
  if (iVar6 == 0) {
    pcVar3 = (char *)QMetaObject::className(uVar11);
    local_10c = *(undefined4 *)(iVar10 + DAT_0010f89c);
    sVar4 = strlen(pcVar3);
    QByteArray::reserve(&local_10c,sVar4 + 1);
    uVar5 = QByteArray::append(&local_10c,pcVar3);
    QByteArray::append(uVar5,0x2a);
    iVar6 = QMetaType::registerNormalizedType
                      (&local_10c,*(undefined4 *)(iVar10 + DAT_0010f88c),
                       *(undefined4 *)(iVar10 + DAT_0010f890),4,0x10c,uVar11);
    DataMemoryBarrier(0xf);
    *piVar9 = iVar6;
    QByteArray::~QByteArray(&local_10c);
  }
  if (iVar6 == -1) {
    local_74 = QMetaType::registerNormalizedType
                         (&local_114,*(undefined4 *)(iVar10 + DAT_0010f88c),
                          *(undefined4 *)(iVar10 + DAT_0010f890),4,0x10c,uVar11);
  }
  else {
    local_74 = QMetaType::registerNormalizedTypedef(&local_114);
  }
  if (*local_114 == 0) {
LAB_0010f720:
    QArrayData::deallocate(local_114,1,4);
  }
  else if (*local_114 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_114;
      bVar1 = (bool)hasExclusiveAccess(local_114);
    } while (!bVar1);
    *local_114 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_0010f720;
  }
  QByteArray::QByteArray(&local_110,local_c0,0xffffffff);
  local_70 = QMetaType::registerNormalizedType
                       (&local_110,*(undefined4 *)(iVar10 + DAT_0010f894),
                        *(undefined4 *)(iVar10 + DAT_0010f898),0x20,3,0);
  if (*local_110 != 0) {
    if (*local_110 == -1) goto LAB_0010f674;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_110;
      bVar1 = (bool)hasExclusiveAccess(local_110);
    } while (!bVar1);
    *local_110 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 != 0) goto LAB_0010f674;
  }
  QArrayData::deallocate(local_110,1,4);
LAB_0010f674:
  local_64 = *(undefined4 *)(iVar10 + DAT_0010f89c);
  local_4c = 0;
  local_48 = 0;
  local_44 = 0xffffffff;
  local_40 = 0xffffffff;
  local_3c = 0xffffffff;
  local_60 = param_1;
  local_5c = param_2;
  local_58 = param_3;
  local_54 = param_4;
  uVar11 = QQmlPrivate::qmlregister(0,auStack_78);
  QString::~QString(&local_64);
  if (local_c0 != local_b8) {
    free(local_c0);
  }
  if (local_100 != auStack_f8) {
    free(local_100);
  }
  return uVar11;
}

// 0x0010f8a0  int qmlRegisterType<FirmwareModel>(char const*, int, int, char const*)
undefined4
int qmlRegisterType<FirmwareModel>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  char *pcVar3;
  size_t sVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  size_t __size;
  undefined4 uVar11;
  int *local_114;
  int *local_110;
  undefined4 local_10c;
  size_t local_108;
  size_t local_104;
  undefined1 *local_100;
  undefined1 auStack_f8 [48];
  size_t local_c8;
  size_t local_c4;
  undefined4 *local_c0;
  undefined4 local_b8 [16];
  undefined1 auStack_78 [4];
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

  iVar10 = DAT_0010fcf8 + 0x10f8b8;
  uVar11 = *(undefined4 *)(iVar10 + DAT_0010fcfc);
  pcVar3 = (char *)QMetaObject::className(uVar11);
  sVar4 = strlen(pcVar3);
  local_108 = sVar4 + 2;
  local_104 = local_108;
  if ((int)local_108 < 0x31) {
    local_100 = auStack_f8;
    local_108 = 0x30;
  }
  else {
    local_100 = malloc(local_108);
    if (local_100 == (undefined1 *)0x0) {
      qBadAlloc();
      local_108 = local_104;
    }
  }
  memcpy(local_100,pcVar3,sVar4);
  __size = sVar4 + 0x13;
  local_100[sVar4] = 0x2a;
  local_100[sVar4 + 1] = 0;
  local_c4 = __size;
  if ((int)__size < 0x41) {
    local_c0 = local_b8;
    local_c8 = 0x40;
  }
  else {
    local_c0 = malloc(__size);
    if (local_c0 == (undefined4 *)0x0) {
      qBadAlloc();
      local_c8 = local_c4;
    }
    else {
      local_c8 = __size;
    }
  }
  puVar2 = local_c0;
  uVar5 = *(undefined4 *)(DAT_0010fd00 + 0x10f964);
  uVar7 = *(undefined4 *)(DAT_0010fd00 + 0x10f968);
  uVar8 = *(undefined4 *)(DAT_0010fd00 + 0x10f96c);
  *local_c0 = *(undefined4 *)(DAT_0010fd00 + 0x10f960);
  local_c0[1] = uVar5;
  local_c0[2] = uVar7;
  *(undefined1 *)(local_c0 + 4) = *(undefined1 *)(DAT_0010fd00 + 0x10f970);
  local_c0[3] = uVar8;
  memcpy((void *)((int)local_c0 + 0x11),pcVar3,sVar4);
  *(undefined1 *)((int)puVar2 + sVar4 + 0x11) = 0x3e;
  *(undefined1 *)((int)local_c0 + sVar4 + 0x12) = 0;
  memset(auStack_78,0,0x50);
  local_6c = 0x18;
  local_68 = *(undefined4 *)(iVar10 + DAT_0010fd04);
  local_50 = uVar11;
  QByteArray::QByteArray(&local_114,local_100,0xffffffff);
  piVar9 = *(int **)(iVar10 + DAT_0010fd08);
  iVar6 = *piVar9;
  DataMemoryBarrier(0xf);
  if (iVar6 == 0) {
    pcVar3 = (char *)QMetaObject::className(uVar11);
    local_10c = *(undefined4 *)(iVar10 + DAT_0010fd1c);
    sVar4 = strlen(pcVar3);
    QByteArray::reserve(&local_10c,sVar4 + 1);
    uVar5 = QByteArray::append(&local_10c,pcVar3);
    QByteArray::append(uVar5,0x2a);
    iVar6 = QMetaType::registerNormalizedType
                      (&local_10c,*(undefined4 *)(iVar10 + DAT_0010fd0c),
                       *(undefined4 *)(iVar10 + DAT_0010fd10),4,0x10c,uVar11);
    DataMemoryBarrier(0xf);
    *piVar9 = iVar6;
    QByteArray::~QByteArray(&local_10c);
  }
  if (iVar6 == -1) {
    local_74 = QMetaType::registerNormalizedType
                         (&local_114,*(undefined4 *)(iVar10 + DAT_0010fd0c),
                          *(undefined4 *)(iVar10 + DAT_0010fd10),4,0x10c,uVar11);
  }
  else {
    local_74 = QMetaType::registerNormalizedTypedef(&local_114);
  }
  if (*local_114 == 0) {
LAB_0010fba0:
    QArrayData::deallocate(local_114,1,4);
  }
  else if (*local_114 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_114;
      bVar1 = (bool)hasExclusiveAccess(local_114);
    } while (!bVar1);
    *local_114 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_0010fba0;
  }
  QByteArray::QByteArray(&local_110,local_c0,0xffffffff);
  local_70 = QMetaType::registerNormalizedType
                       (&local_110,*(undefined4 *)(iVar10 + DAT_0010fd14),
                        *(undefined4 *)(iVar10 + DAT_0010fd18),0x20,3,0);
  if (*local_110 != 0) {
    if (*local_110 == -1) goto LAB_0010faf4;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_110;
      bVar1 = (bool)hasExclusiveAccess(local_110);
    } while (!bVar1);
    *local_110 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 != 0) goto LAB_0010faf4;
  }
  QArrayData::deallocate(local_110,1,4);
LAB_0010faf4:
  local_64 = *(undefined4 *)(iVar10 + DAT_0010fd1c);
  local_4c = 0;
  local_48 = 0;
  local_44 = 0xffffffff;
  local_40 = 0xffffffff;
  local_3c = 0xffffffff;
  local_60 = param_1;
  local_5c = param_2;
  local_58 = param_3;
  local_54 = param_4;
  uVar11 = QQmlPrivate::qmlregister(0,auStack_78);
  QString::~QString(&local_64);
  if (local_c0 != local_b8) {
    free(local_c0);
  }
  if (local_100 != auStack_f8) {
    free(local_100);
  }
  return uVar11;
}

// 0x0010fd20  int qmlRegisterType<UpdateState>(char const*, int, int, char const*)
undefined4
int qmlRegisterType<UpdateState>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  char *pcVar3;
  size_t sVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  size_t __size;
  undefined4 uVar11;
  int *local_114;
  int *local_110;
  undefined4 local_10c;
  size_t local_108;
  size_t local_104;
  undefined1 *local_100;
  undefined1 auStack_f8 [48];
  size_t local_c8;
  size_t local_c4;
  undefined4 *local_c0;
  undefined4 local_b8 [16];
  undefined1 auStack_78 [4];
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

  iVar10 = DAT_00110178 + 0x10fd38;
  uVar11 = *(undefined4 *)(iVar10 + DAT_0011017c);
  pcVar3 = (char *)QMetaObject::className(uVar11);
  sVar4 = strlen(pcVar3);
  local_108 = sVar4 + 2;
  local_104 = local_108;
  if ((int)local_108 < 0x31) {
    local_100 = auStack_f8;
    local_108 = 0x30;
  }
  else {
    local_100 = malloc(local_108);
    if (local_100 == (undefined1 *)0x0) {
      qBadAlloc();
      local_108 = local_104;
    }
  }
  memcpy(local_100,pcVar3,sVar4);
  __size = sVar4 + 0x13;
  local_100[sVar4] = 0x2a;
  local_100[sVar4 + 1] = 0;
  local_c4 = __size;
  if ((int)__size < 0x41) {
    local_c0 = local_b8;
    local_c8 = 0x40;
  }
  else {
    local_c0 = malloc(__size);
    if (local_c0 == (undefined4 *)0x0) {
      qBadAlloc();
      local_c8 = local_c4;
    }
    else {
      local_c8 = __size;
    }
  }
  puVar2 = local_c0;
  uVar5 = *(undefined4 *)(DAT_00110180 + 0x10fde4);
  uVar7 = *(undefined4 *)(DAT_00110180 + 0x10fde8);
  uVar8 = *(undefined4 *)(DAT_00110180 + 0x10fdec);
  *local_c0 = *(undefined4 *)(DAT_00110180 + 0x10fde0);
  local_c0[1] = uVar5;
  local_c0[2] = uVar7;
  *(undefined1 *)(local_c0 + 4) = *(undefined1 *)(DAT_00110180 + 0x10fdf0);
  local_c0[3] = uVar8;
  memcpy((void *)((int)local_c0 + 0x11),pcVar3,sVar4);
  *(undefined1 *)((int)puVar2 + sVar4 + 0x11) = 0x3e;
  *(undefined1 *)((int)local_c0 + sVar4 + 0x12) = 0;
  memset(auStack_78,0,0x50);
  local_6c = 8;
  local_68 = *(undefined4 *)(iVar10 + DAT_00110184);
  local_50 = uVar11;
  QByteArray::QByteArray(&local_114,local_100,0xffffffff);
  piVar9 = *(int **)(iVar10 + DAT_00110188);
  iVar6 = *piVar9;
  DataMemoryBarrier(0xf);
  if (iVar6 == 0) {
    pcVar3 = (char *)QMetaObject::className(uVar11);
    local_10c = *(undefined4 *)(iVar10 + DAT_0011019c);
    sVar4 = strlen(pcVar3);
    QByteArray::reserve(&local_10c,sVar4 + 1);
    uVar5 = QByteArray::append(&local_10c,pcVar3);
    QByteArray::append(uVar5,0x2a);
    iVar6 = QMetaType::registerNormalizedType
                      (&local_10c,*(undefined4 *)(iVar10 + DAT_0011018c),
                       *(undefined4 *)(iVar10 + DAT_00110190),4,0x10c,uVar11);
    DataMemoryBarrier(0xf);
    *piVar9 = iVar6;
    QByteArray::~QByteArray(&local_10c);
  }
  if (iVar6 == -1) {
    local_74 = QMetaType::registerNormalizedType
                         (&local_114,*(undefined4 *)(iVar10 + DAT_0011018c),
                          *(undefined4 *)(iVar10 + DAT_00110190),4,0x10c,uVar11);
  }
  else {
    local_74 = QMetaType::registerNormalizedTypedef(&local_114);
  }
  if (*local_114 == 0) {
LAB_00110020:
    QArrayData::deallocate(local_114,1,4);
  }
  else if (*local_114 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_114;
      bVar1 = (bool)hasExclusiveAccess(local_114);
    } while (!bVar1);
    *local_114 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 == 0) goto LAB_00110020;
  }
  QByteArray::QByteArray(&local_110,local_c0,0xffffffff);
  local_70 = QMetaType::registerNormalizedType
                       (&local_110,*(undefined4 *)(iVar10 + DAT_00110194),
                        *(undefined4 *)(iVar10 + DAT_00110198),0x20,3,0);
  if (*local_110 != 0) {
    if (*local_110 == -1) goto LAB_0010ff74;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *local_110;
      bVar1 = (bool)hasExclusiveAccess(local_110);
    } while (!bVar1);
    *local_110 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 + -1 != 0) goto LAB_0010ff74;
  }
  QArrayData::deallocate(local_110,1,4);
LAB_0010ff74:
  local_64 = *(undefined4 *)(iVar10 + DAT_0011019c);
  local_4c = 0;
  local_48 = 0;
  local_44 = 0xffffffff;
  local_40 = 0xffffffff;
  local_3c = 0xffffffff;
  local_60 = param_1;
  local_5c = param_2;
  local_58 = param_3;
  local_54 = param_4;
  uVar11 = QQmlPrivate::qmlregister(0,auStack_78);
  QString::~QString(&local_64);
  if (local_c0 != local_b8) {
    free(local_c0);
  }
  if (local_100 != auStack_f8) {
    free(local_100);
  }
  return uVar11;
}
