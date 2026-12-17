// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x002981f0  QList<timezoneInfo>::QList(QList<timezoneInfo> const&)
int * QList<timezoneInfo>::QList(int *param_1,int *param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;

  piVar4 = (int *)*param_2;
  *param_1 = (int)piVar4;
  if (*piVar4 == 0) {
    QListData::detach(param_1,piVar4[1]);
    iVar5 = *param_1;
    piVar4 = (int *)(iVar5 + (*(int *)(iVar5 + 8) + 4) * 4);
    piVar8 = (int *)(iVar5 + (*(int *)(iVar5 + 0xc) + 4) * 4);
    if (piVar4 != piVar8) {
      puVar7 = (undefined4 *)(*param_2 + (*(int *)(*param_2 + 8) + 4) * 4 + -4);
      do {
        puVar2 = (undefined4 *)operator new(0x14);
        puVar7 = puVar7 + 1;
        puVar6 = (undefined4 *)*puVar7;
        piVar3 = (int *)*puVar6;
        *puVar2 = piVar3;
        if (1 < *piVar3 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = *piVar3 + 1;
          DataMemoryBarrier(0xf);
        }
        piVar3 = (int *)puVar6[1];
        puVar2[1] = piVar3;
        if (1 < *piVar3 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = *piVar3 + 1;
          DataMemoryBarrier(0xf);
        }
        piVar3 = (int *)puVar6[2];
        puVar2[2] = piVar3;
        if (1 < *piVar3 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = *piVar3 + 1;
          DataMemoryBarrier(0xf);
        }
        piVar3 = (int *)puVar6[3];
        puVar2[3] = piVar3;
        if (1 < *piVar3 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = *piVar3 + 1;
          DataMemoryBarrier(0xf);
        }
        piVar3 = (int *)puVar6[4];
        puVar2[4] = piVar3;
        if (1 < *piVar3 + 1U) {
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = *piVar3 + 1;
          DataMemoryBarrier(0xf);
        }
        piVar3 = piVar4 + 1;
        *piVar4 = (int)puVar2;
        piVar4 = piVar3;
      } while (piVar8 != piVar3);
      return param_1;
    }
  }
  else if (*piVar4 != -1) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    DataMemoryBarrier(0xf);
  }
  return param_1;
}

// 0x00298490  __tcf_1
void __tcf_1(void)

{
  bool bVar1;
  char *__s;
  size_t sVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  uint *puVar11;
  undefined4 *puVar12;
  uint *local_2c;
  int *local_28;
  int *local_24;

  iVar7 = DAT_00298870 + 0x2984a8;
  piVar10 = *(int **)(iVar7 + DAT_00298874);
  iVar8 = *piVar10;
  if (iVar8 == 0) {
    __s = (char *)QMetaType::typeName(0x27);
    if (__s == (char *)0x0) {
      uVar6 = 9;
      sVar2 = 0;
    }
    else {
      sVar2 = strlen(__s);
      uVar6 = sVar2 + 9;
    }
    local_2c = *(uint **)(iVar7 + DAT_0029887c);
    if ((*local_2c < 2) && (uVar6 + 1 <= (local_2c[2] & 0x7fffffff))) {
      *(byte *)((int)local_2c + 0xb) = *(byte *)((int)local_2c + 0xb) | 0x80;
    }
    else {
      if (uVar6 < local_2c[1]) {
        uVar6 = local_2c[1];
      }
      QByteArray::reallocData(&local_2c,uVar6 + 1);
    }
    uVar3 = QByteArray::append(&local_2c,DAT_00298880 + 0x298550,5);
    uVar3 = QByteArray::append(uVar3,0x3c);
    QByteArray::append(uVar3,__s,sVar2);
    iVar8 = QByteArray::endsWith(&local_2c,0x3e);
    if (iVar8 != 0) {
      QByteArray::append(&local_2c,0x20);
    }
    QByteArray::append(&local_2c,0x3e);
    iVar8 = QMetaType::registerNormalizedType
                      (&local_2c,*(undefined4 *)(iVar7 + DAT_00298884),
                       *(undefined4 *)(iVar7 + DAT_00298888),4,0x107,0);
    piVar9 = *(int **)(iVar7 + DAT_00298878);
    if (0 < iVar8) {
      iVar5 = *piVar9;
      DataMemoryBarrier(0xf);
      if (iVar5 == 0) {
        QMetaObject::normalizedType(&local_28,DAT_002988a0 + 0x298780);
        iVar5 = QMetaType::registerNormalizedType
                          (&local_28,*(undefined4 *)(iVar7 + DAT_00298898),
                           *(undefined4 *)(iVar7 + DAT_0029889c),0x38,0x107,0);
        if (*local_28 == 0) {
LAB_0029883c:
          QArrayData::deallocate(local_28,1,4);
        }
        else if (*local_28 != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar4 = *local_28;
            bVar1 = (bool)hasExclusiveAccess(local_28);
          } while (!bVar1);
          *local_28 = iVar4 + -1;
          DataMemoryBarrier(0xf);
          if (iVar4 + -1 == 0) goto LAB_0029883c;
        }
        DataMemoryBarrier(0xf);
        *piVar9 = iVar5;
      }
      iVar4 = QMetaType::hasRegisteredConverterFunction(iVar8,iVar5);
      if (iVar4 == 0) {
        puVar11 = *(uint **)(iVar7 + DAT_0029888c);
        if (((*puVar11 & 1) == 0) && (iVar4 = __cxa_guard_acquire(puVar11), iVar4 != 0)) {
          puVar12 = *(undefined4 **)(iVar7 + DAT_00298890);
          *puVar12 = *(undefined4 *)(iVar7 + DAT_002988a4);
          __cxa_guard_release(puVar11);
          atexit((_func_void *)(DAT_002988a8 + 0x298838));
        }
        else {
          puVar12 = *(undefined4 **)(iVar7 + DAT_00298890);
        }
        QMetaType::registerConverterFunction
                  (puVar12,iVar8,iVar5);
      }
    }
    DataMemoryBarrier(0xf);
    *piVar10 = iVar8;
    if (*local_2c == 0) {
LAB_0029865c:
      QArrayData::deallocate(local_2c,1,4);
    }
    else if (*local_2c != 0xffffffff) {
      DataMemoryBarrier(0xf);
      do {
        uVar6 = *local_2c;
        bVar1 = (bool)hasExclusiveAccess(local_2c);
      } while (!bVar1);
      *local_2c = uVar6 - 1;
      DataMemoryBarrier(0xf);
      if (uVar6 - 1 == 0) goto LAB_0029865c;
    }
  }
  else {
    piVar9 = *(int **)(iVar7 + DAT_00298878);
  }
  DataMemoryBarrier(0xf);
  if (*piVar9 != 0) {
    QMetaType::unregisterConverterFunction(iVar8,*piVar9);
    return;
  }
  QMetaObject::normalizedType(&local_24,DAT_00298894 + 0x298680);
  iVar7 = QMetaType::registerNormalizedType
                    (&local_24,*(undefined4 *)(iVar7 + DAT_00298898),
                     *(undefined4 *)(iVar7 + DAT_0029889c),0x38,0x107,0);
  if (*local_24 == 0) {
LAB_00298718:
    QArrayData::deallocate(local_24,1,4);
    DataMemoryBarrier(0xf);
    *piVar9 = iVar7;
  }
  else {
    if (*local_24 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *local_24;
        bVar1 = (bool)hasExclusiveAccess(local_24);
      } while (!bVar1);
      *local_24 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 + -1 == 0) goto LAB_00298718;
    }
    DataMemoryBarrier(0xf);
    *piVar9 = iVar7;
  }
  QMetaType::unregisterConverterFunction(iVar8,iVar7);
  return;
}

// 0x0029cae4  __tcf_1
void __tcf_1(void)

{
  bool bVar1;
  char *__s;
  size_t sVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint *local_20;
  int *local_1c;

  iVar6 = DAT_0029cd5c + 0x29cafc;
  piVar8 = *(int **)(iVar6 + DAT_0029cd60);
  iVar7 = *piVar8;
  if (iVar7 == 0) {
    __s = (char *)QMetaType::typeName(0x27);
    if (__s == (char *)0x0) {
      uVar5 = 9;
      sVar2 = 0;
    }
    else {
      sVar2 = strlen(__s);
      uVar5 = sVar2 + 9;
    }
    local_20 = *(uint **)(iVar6 + DAT_0029cd68);
    if ((*local_20 < 2) && (uVar5 + 1 <= (local_20[2] & 0x7fffffff))) {
      *(byte *)((int)local_20 + 0xb) = *(byte *)((int)local_20 + 0xb) | 0x80;
    }
    else {
      if (uVar5 < local_20[1]) {
        uVar5 = local_20[1];
      }
      QByteArray::reallocData(&local_20,uVar5 + 1);
    }
    uVar3 = QByteArray::append(&local_20,DAT_0029cd6c + 0x29cba4,5);
    uVar3 = QByteArray::append(uVar3,0x3c);
    QByteArray::append(uVar3,__s,sVar2);
    iVar7 = QByteArray::endsWith(&local_20,0x3e);
    if (iVar7 != 0) {
      QByteArray::append(&local_20,0x20);
    }
    QByteArray::append(&local_20,0x3e);
    iVar7 = _Z27qRegisterNormalizedMetaTypeI5QListIP7QObjectEEiRK10QByteArrayPT_N9QtPrivate21MetaTypeDefinedHelperIS7_Xaasr12QMetaTypeId2IS7_E7DefinedntsrSC_9IsBuiltInEE11DefinedTypeE
                      (&local_20,0xffffffff,1);
    DataMemoryBarrier(0xf);
    *piVar8 = iVar7;
    if (*local_20 == 0) {
LAB_0029cc34:
      QArrayData::deallocate(local_20,1,4);
    }
    else if (*local_20 != 0xffffffff) {
      DataMemoryBarrier(0xf);
      do {
        uVar5 = *local_20;
        bVar1 = (bool)hasExclusiveAccess(local_20);
      } while (!bVar1);
      *local_20 = uVar5 - 1;
      DataMemoryBarrier(0xf);
      if (uVar5 - 1 == 0) goto LAB_0029cc34;
    }
  }
  piVar8 = *(int **)(iVar6 + DAT_0029cd64);
  DataMemoryBarrier(0xf);
  if (*piVar8 != 0) {
    QMetaType::unregisterConverterFunction(iVar7,*piVar8);
    return;
  }
  QMetaObject::normalizedType(&local_1c,DAT_0029cd70 + 0x29cc58);
  iVar6 = QMetaType::registerNormalizedType
                    (&local_1c,*(undefined4 *)(iVar6 + DAT_0029cd74),
                     *(undefined4 *)(iVar6 + DAT_0029cd78),0x38,0x107,0);
  if (*local_1c == 0) {
LAB_0029ccf0:
    QArrayData::deallocate(local_1c,1,4);
    DataMemoryBarrier(0xf);
    *piVar8 = iVar6;
  }
  else {
    if (*local_1c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *local_1c;
        bVar1 = (bool)hasExclusiveAccess(local_1c);
      } while (!bVar1);
      *local_1c = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 + -1 == 0) goto LAB_0029ccf0;
    }
    DataMemoryBarrier(0xf);
    *piVar8 = iVar6;
  }
  QMetaType::unregisterConverterFunction(iVar7,iVar6);
  return;
}

// 0x0029e5d4  _Z27qRegisterNormalizedMetaTypeI5QListIP7QObjectEEiRK10QByteArrayPT_N9QtPrivate21MetaTypeDefinedHelperIS7_Xaasr12QMetaTypeId2IS7_E7DefinedntsrSC_9IsBuiltInEE11DefinedTypeE
int _Z27qRegisterNormalizedMetaTypeI5QListIP7QObjectEEiRK10QByteArrayPT_N9QtPrivate21MetaTypeDefinedHelperIS7_Xaasr12QMetaTypeId2IS7_E7DefinedntsrSC_9IsBuiltInEE11DefinedTypeE
              (undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  char *__s;
  size_t sVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint *puVar8;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
  uint *local_24;

  iVar7 = DAT_0029e910 + 0x29e5f4;
  if (param_2 == 0) {
    piVar11 = *(int **)(iVar7 + DAT_0029e934);
    iVar2 = *piVar11;
    if (iVar2 == 0) {
      __s = (char *)QMetaType::typeName(0x27);
      if (__s == (char *)0x0) {
        uVar5 = 9;
        sVar4 = 0;
      }
      else {
        sVar4 = strlen(__s);
        uVar5 = sVar4 + 9;
      }
      local_24 = *(uint **)(iVar7 + DAT_0029e940);
      if ((*local_24 < 2) && (uVar5 + 1 <= (local_24[2] & 0x7fffffff))) {
        *(byte *)((int)local_24 + 0xb) = *(byte *)((int)local_24 + 0xb) | 0x80;
      }
      else {
        if (uVar5 < local_24[1]) {
          uVar5 = local_24[1];
        }
        QByteArray::reallocData(&local_24,uVar5 + 1)
        ;
      }
      uVar6 = QByteArray::append(&local_24,DAT_0029e944 + 0x29e814,5);
      uVar6 = QByteArray::append(uVar6,0x3c);
      QByteArray::append(uVar6,__s,sVar4);
      iVar2 = QByteArray::endsWith(&local_24,0x3e);
      if (iVar2 != 0) {
        QByteArray::append(&local_24,0x20);
      }
      QByteArray::append(&local_24,0x3e);
      iVar2 = _Z27qRegisterNormalizedMetaTypeI5QListIP7QObjectEEiRK10QByteArrayPT_N9QtPrivate21MetaTypeDefinedHelperIS7_Xaasr12QMetaTypeId2IS7_E7DefinedntsrSC_9IsBuiltInEE11DefinedTypeE
                        (&local_24,0xffffffff,1);
      DataMemoryBarrier(0xf);
      *piVar11 = iVar2;
      if (*local_24 == 0) {
LAB_0029e8b8:
        QArrayData::deallocate(local_24,1,4);
      }
      else if (*local_24 != 0xffffffff) {
        DataMemoryBarrier(0xf);
        do {
          uVar5 = *local_24;
          bVar1 = (bool)hasExclusiveAccess(local_24);
        } while (!bVar1);
        *local_24 = uVar5 - 1;
        DataMemoryBarrier(0xf);
        if (uVar5 - 1 == 0) goto LAB_0029e8b8;
      }
    }
    if (iVar2 != -1) {
      iVar7 = QMetaType::registerNormalizedTypedef(param_1);
      return iVar7;
    }
  }
  if (param_3 == 0) {
    uVar6 = 7;
  }
  else {
    uVar6 = 0x107;
  }
  iVar2 = QMetaType::registerNormalizedType
                    (param_1,*(undefined4 *)(iVar7 + DAT_0029e918),
                     *(undefined4 *)(iVar7 + DAT_0029e914),4,uVar6,0);
  if (iVar2 < 1) {
    return iVar2;
  }
  piVar11 = *(int **)(iVar7 + DAT_0029e91c);
  iVar10 = *piVar11;
  DataMemoryBarrier(0xf);
  if (iVar10 != 0) goto LAB_0029e650;
  QMetaObject::normalizedType(&local_24,DAT_0029e928 + 0x29e6bc);
  iVar10 = QMetaType::registerNormalizedType
                     (&local_24,*(undefined4 *)(iVar7 + DAT_0029e92c),
                      *(undefined4 *)(iVar7 + DAT_0029e930),0x38,0x107,0);
  if (*local_24 == 0) {
LAB_0029e720:
    QArrayData::deallocate(local_24,1,4);
  }
  else if (*local_24 != 0xffffffff) {
    DataMemoryBarrier(0xf);
    do {
      uVar5 = *local_24;
      bVar1 = (bool)hasExclusiveAccess(local_24);
    } while (!bVar1);
    *local_24 = uVar5 - 1;
    DataMemoryBarrier(0xf);
    if (uVar5 - 1 == 0) goto LAB_0029e720;
  }
  DataMemoryBarrier(0xf);
  *piVar11 = iVar10;
LAB_0029e650:
  iVar3 = QMetaType::hasRegisteredConverterFunction(iVar2,iVar10);
  if (iVar3 != 0) {
    return iVar2;
  }
  puVar8 = *(uint **)(iVar7 + DAT_0029e920);
  if (((*puVar8 & 1) == 0) && (iVar3 = __cxa_guard_acquire(puVar8), iVar3 != 0)) {
    puVar9 = *(undefined4 **)(iVar7 + DAT_0029e924);
    *puVar9 = *(undefined4 *)(iVar7 + DAT_0029e938);
    __cxa_guard_release(puVar8);
    atexit((_func_void *)(DAT_0029e93c + 0x29e7a0));
  }
  else {
    puVar9 = *(undefined4 **)(iVar7 + DAT_0029e924);
  }
  QMetaType::registerConverterFunction
            (puVar9,iVar2,iVar10);
  return iVar2;
}
