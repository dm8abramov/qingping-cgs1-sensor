// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00103e04  QMqttTopicFilter::QMqttTopicFilter(QString const&)
int * QMqttTopicFilter::QMqttTopicFilter(int *param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  iVar2 = DAT_00103e74;
  piVar4 = (int *)operator new(8);
  iVar3 = DAT_00103e78;
  *piVar4 = 0;
  piVar4[1] = *(int *)(iVar2 + 0x103e24 + iVar3);
  *param_1 = (int)piVar4;
  DataMemoryBarrier(0xf);
  do {
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = *piVar4 + 1;
  DataMemoryBarrier(0xf);
  QString::operator=(*param_1 + 4,param_2);
  return param_1;
}

// 0x00103e7c  QMqttTopicFilter::QMqttTopicFilter(QMqttTopicFilter const&)
void QMqttTopicFilter::QMqttTopicFilter(undefined4 *param_1,undefined4 *param_2)

{
  bool bVar1;
  int *piVar2;

  piVar2 = (int *)*param_2;
  *param_1 = piVar2;
  if (piVar2 == (int *)0x0) {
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

// 0x00103eac  QMqttTopicFilter::~QMqttTopicFilter()
int * QMqttTopicFilter::~QMqttTopicFilter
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
LAB_00103f40:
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
        goto LAB_00103f40;
      }
    }
    operator delete(iVar3);
  }
  return param_1;
}

// 0x00103f58  QMqttTopicFilter::operator=(QMqttTopicFilter const&)
undefined4 *
QMqttTopicFilter::operator=
          (undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;

  piVar5 = (int *)*param_1;
  piVar2 = (int *)*param_2;
  if (piVar2 == piVar5) {
    return param_1;
  }
  uVar3 = 0;
  if (piVar2 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    DataMemoryBarrier(0xf);
    uVar3 = *param_2;
    piVar5 = (int *)*param_1;
  }
  *param_1 = uVar3;
  if (piVar5 == (int *)0x0) {
    return param_1;
  }
  DataMemoryBarrier(0xf);
  do {
    iVar4 = *piVar5;
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = iVar4 + -1;
  DataMemoryBarrier(0xf);
  if (iVar4 + -1 != 0) {
    return param_1;
  }
  piVar2 = (int *)piVar5[1];
  if (*piVar2 == 0) {
LAB_0010401c:
    QArrayData::deallocate(piVar2,2,4,0,param_4);
    operator delete(piVar5);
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
        piVar2 = (int *)piVar5[1];
        goto LAB_0010401c;
      }
    }
    operator delete(piVar5);
  }
  return param_1;
}

// 0x00104034  QMqttTopicFilter::filter() const
void QMqttTopicFilter::filter(undefined4 *param_1,int *param_2)

{
  bool bVar1;
  int *piVar2;

  piVar2 = *(int **)(*param_2 + 4);
  *param_1 = piVar2;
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

// 0x00104070  QMqttTopicFilter::setFilter(QString const&)
void QMqttTopicFilter::setFilter(int *param_1,undefined4 param_2)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  piVar2 = (int *)*param_1;
  if ((piVar2 == (int *)0x0) || (*piVar2 == 1)) goto LAB_00104180;
  piVar2 = (int *)operator new(8);
  iVar4 = *param_1;
  *piVar2 = 0;
  piVar3 = *(int **)(iVar4 + 4);
  piVar2[1] = (int)piVar3;
  if (1 < *piVar3 + 1U) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    DataMemoryBarrier(0xf);
  }
  DataMemoryBarrier(0xf);
  do {
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  DataMemoryBarrier(0xf);
  piVar3 = (int *)*param_1;
  DataMemoryBarrier(0xf);
  do {
    iVar4 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar4 + -1;
  DataMemoryBarrier(0xf);
  if ((iVar4 + -1 == 0) && (iVar4 = *param_1, iVar4 != 0)) {
    piVar3 = *(int **)(iVar4 + 4);
    if (*piVar3 == 0) {
LAB_00104190:
      QArrayData::deallocate(piVar3,2,4);
    }
    else if (*piVar3 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) {
        piVar3 = *(int **)(iVar4 + 4);
        goto LAB_00104190;
      }
    }
    operator delete(iVar4);
  }
  *param_1 = (int)piVar2;
LAB_00104180:
  QString::operator=(piVar2 + 1,param_2);
  return;
}

// 0x001041a0  QMqttTopicFilter::sharedSubscriptionName() const
undefined4 * QMqttTopicFilter::sharedSubscriptionName(undefined4 *param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *local_24;
  int *local_20;
  int local_1c;

  iVar2 = *param_2;
  local_1c = DAT_0010430c + 0x1041d8;
  *param_1 = *(undefined4 *)(DAT_00104304 + 0x1041b4 + DAT_00104308);
  local_20 = (int *)&DAT_00000007;
  iVar2 = QString::startsWith(iVar2 + 4,7,local_1c,1);
  if (iVar2 == 0) {
    return param_1;
  }
  iVar2 = *param_2;
  QString::QString(&local_20,0x2f);
  QString::section(&local_24,iVar2 + 4,&local_20,1,1,0);
  if (*local_20 == 0) {
LAB_001042dc:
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
    if (iVar2 + -1 == 0) goto LAB_001042dc;
  }
  piVar3 = (int *)*param_1;
  *param_1 = local_24;
  if (*piVar3 == 0) {
LAB_001042c0:
    local_24 = piVar3;
    QArrayData::deallocate(piVar3,2,4);
    return param_1;
  }
  if (*piVar3 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_001042c0;
  }
  return param_1;
}

// 0x00104310  QMqttTopicFilter::isValid() const
bool QMqttTopicFilter::isValid(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(*(int *)(*param_1 + 4) + 4);
  iVar1 = iVar3;
  if (iVar3 != 0) {
    iVar1 = iVar3 + -0x10000;
  }
  if ((iVar1 < 0 == (iVar3 != 0 && SBORROW4(iVar3,0x10000))) ||
     (iVar1 = QString::indexOf(*param_1 + 4,0,0,1), iVar1 != -1))
  {
    return false;
  }
  if (iVar3 != 1) {
    iVar1 = QString::indexOf(*param_1 + 4,0x23,0,1);
    if (iVar1 == -1) {
      iVar1 = *param_1;
    }
    else {
      if (iVar1 != iVar3 + -1) {
        return false;
      }
      iVar1 = *param_1;
      if (*(short *)(*(int *)(iVar1 + 4) + *(int *)(*(int *)(iVar1 + 4) + 0xc) + (iVar3 + -2) * 2)
          != 0x2f) {
        return false;
      }
    }
    iVar1 = QString::indexOf(iVar1 + 4,0x2b,0,1);
    if (iVar1 != -1) {
      do {
        iVar2 = *param_1;
        if ((iVar1 != 0) &&
           (*(short *)(*(int *)(iVar2 + 4) + *(int *)(*(int *)(iVar2 + 4) + 0xc) + (iVar1 + -1) * 2)
            != 0x2f)) {
          return false;
        }
        if ((iVar1 < iVar3 + -1) &&
           (*(short *)(*(int *)(iVar2 + 4) + *(int *)(*(int *)(iVar2 + 4) + 0xc) + (iVar1 + 1) * 2)
            != 0x2f)) {
          return false;
        }
        iVar1 = QString::indexOf(iVar2 + 4,0x23,iVar1 + 1,1);
      } while (iVar1 != -1);
    }
    iVar1 = QString::startsWith
                      (*param_1 + 4,7,DAT_001044b8 + 0x104468,1);
    if (iVar1 != 0) {
      iVar1 = QString::indexOf(*param_1 + 4,0x2f,7,1);
      return (iVar1 + 1U & 0xfffffff7) != 0;
    }
  }
  return true;
}

// 0x001044bc  QMqttTopicFilter::match(QMqttTopicName const&, QFlags<QMqttTopicFilter::MatchOption>) const
int QMqttTopicFilter::match
              (int *param_1,undefined4 param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined2 local_54 [2];
  undefined2 local_50 [2];
  int *local_4c;
  int *local_48;
  undefined8 local_44;
  int *local_38;
  int local_34;
  undefined4 uStack_30;

  iVar7 = DAT_00104920 + 0x1044dc;
  iVar2 = QMqttTopicName::isValid(param_2);
  if ((iVar2 == 0) || (iVar2 = QMqttTopicFilter::isValid(param_1), iVar2 == 0)) {
    return 0;
  }
  QMqttTopicName::name(&local_4c,param_2);
  iVar3 = operator==(&local_4c,*param_1 + 4);
  if (iVar3 == 0) {
    if (((param_3 & 1) != 0) &&
       (iVar4 = QString::startsWith(&local_4c,0x24), iVar4 != 0))
    {
      iVar5 = QString::startsWith(*param_1 + 4,0x2b,1);
      if (iVar5 == 0) {
        iVar5 = *(int *)(*param_1 + 4);
        local_54[0] = 0x23;
        iVar5 = QString::compare_helper
                          (local_54,1,iVar5 + *(int *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 4),1);
        if (iVar5 != 0) {
          local_34 = DAT_00104924 + 0x1047c8;
          local_38 = (int *)&DAT_00000002;
          iVar4 = QString::operator==(*param_1 + 4,2,local_34);
        }
      }
      if (iVar4 != 0) goto LAB_0010464c;
    }
    iVar4 = QString::endsWith(*param_1 + 4,0x23,1);
    if (iVar4 == 0) {
      iVar4 = QString::indexOf(*param_1 + 4,0x2b,0,1);
      if (iVar4 != -1) {
        QString::splitRef
                  (&local_48,*param_1 + 4,0x2f,0,1);
        QString::splitRef
                  (&local_38,&local_4c,0x2f,0,1);
        iVar3 = 0;
        if ((local_48[1] == local_38[1]) && (iVar3 = iVar2, 0 < local_48[1])) {
          iVar2 = 0;
          do {
            local_50[0] = 0x2b;
            iVar4 = iVar2 * 0xc + local_48[3];
            puVar8 = (undefined1 *)((int)local_48 + iVar4);
            piVar6 = *(int **)((int)local_48 + iVar4);
            if (piVar6 == (int *)0x0) {
              iVar4 = *(int *)(iVar7 + DAT_00104928);
              iVar4 = *(int *)(iVar4 + 0xc) + iVar4;
            }
            else {
              iVar4 = *piVar6;
              iVar4 = iVar4 + *(int *)(iVar4 + 0xc) + *(int *)(puVar8 + 4) * 2;
            }
            iVar4 = QString::compare_helper
                              (local_50,1,iVar4,*(undefined4 *)(puVar8 + 8),1);
            if ((iVar4 != 0) &&
               (iVar4 = operator==
                                  (puVar8,(undefined1 *)((int)local_38 + iVar2 * 0xc + local_38[3]))
               , iVar4 == 0)) {
              iVar3 = 0;
              break;
            }
            iVar2 = iVar2 + 1;
          } while (iVar2 < local_48[1]);
        }
        if (*local_38 == 0) {
LAB_0010476c:
          QArrayData::deallocate(local_38,0xc,4);
        }
        else if (*local_38 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar2 = *local_38;
            bVar1 = (bool)hasExclusiveAccess(local_38);
          } while (!bVar1);
          *local_38 = iVar2 + -1;
          DataMemoryBarrier(0xf);
          if (iVar2 + -1 == 0) goto LAB_0010476c;
        }
        if (*local_48 == 0) {
LAB_0010475c:
          QArrayData::deallocate(local_48,0xc,4);
        }
        else if (*local_48 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar2 = *local_48;
            bVar1 = (bool)hasExclusiveAccess(local_48);
          } while (!bVar1);
          *local_48 = iVar2 + -1;
          DataMemoryBarrier(0xf);
          if (iVar2 + -1 == 0) goto LAB_0010475c;
        }
      }
    }
    else {
      QString::leftRef(&local_48,*param_1 + 4,*(int *)(*(int *)(*param_1 + 4) + 4) + -1);
      iVar2 = QStringRef::endsWith(&local_48,0x2f,1);
      if (iVar2 != 0) {
        QStringRef::left(&local_38,&local_48,local_44._4_4_ + -1);
        local_44 = CONCAT44(uStack_30,local_34);
        local_48 = local_38;
      }
      iVar3 = QString::startsWith(&local_4c,&local_48,1);
    }
  }
LAB_0010464c:
  if (*local_4c == 0) {
LAB_0010468c:
    QArrayData::deallocate(local_4c,2,4);
    return iVar3;
  }
  if (*local_4c != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *local_4c;
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) goto LAB_0010468c;
  }
  return iVar3;
}

// 0x00104c88  QMqttTopicFilter::QMqttTopicFilter(QLatin1String const&)
int * QMqttTopicFilter::QMqttTopicFilter(int *param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  iVar2 = DAT_00104d04;
  piVar4 = (int *)operator new(8);
  iVar3 = DAT_00104d08;
  *piVar4 = 0;
  piVar4[1] = *(int *)(iVar2 + 0x104ca8 + iVar3);
  *param_1 = (int)piVar4;
  DataMemoryBarrier(0xf);
  do {
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = *piVar4 + 1;
  DataMemoryBarrier(0xf);
  QString::operator=(*param_1 + 4,*param_2,param_2[1]);
  return param_1;
}
