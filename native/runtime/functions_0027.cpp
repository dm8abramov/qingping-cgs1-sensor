// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00270d98  __tcf_1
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

  iVar7 = DAT_00271178 + 0x270db0;
  piVar10 = *(int **)(iVar7 + DAT_0027117c);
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
    local_2c = *(uint **)(iVar7 + DAT_00271184);
    if ((*local_2c < 2) && (uVar6 + 1 <= (local_2c[2] & 0x7fffffff))) {
      *(byte *)((int)local_2c + 0xb) = *(byte *)((int)local_2c + 0xb) | 0x80;
    }
    else {
      if (uVar6 < local_2c[1]) {
        uVar6 = local_2c[1];
      }
      QByteArray::reallocData(&local_2c,uVar6 + 1);
    }
    uVar3 = QByteArray::append(&local_2c,DAT_00271188 + 0x270e58,5);
    uVar3 = QByteArray::append(uVar3,0x3c);
    QByteArray::append(uVar3,__s,sVar2);
    iVar8 = QByteArray::endsWith(&local_2c,0x3e);
    if (iVar8 != 0) {
      QByteArray::append(&local_2c,0x20);
    }
    QByteArray::append(&local_2c,0x3e);
    iVar8 = QMetaType::registerNormalizedType
                      (&local_2c,*(undefined4 *)(iVar7 + DAT_0027118c),
                       *(undefined4 *)(iVar7 + DAT_00271190),4,0x107,0);
    piVar9 = *(int **)(iVar7 + DAT_00271180);
    if (0 < iVar8) {
      iVar5 = *piVar9;
      DataMemoryBarrier(0xf);
      if (iVar5 == 0) {
        QMetaObject::normalizedType(&local_28,DAT_002711a8 + 0x271088);
        iVar5 = QMetaType::registerNormalizedType
                          (&local_28,*(undefined4 *)(iVar7 + DAT_002711a0),
                           *(undefined4 *)(iVar7 + DAT_002711a4),0x38,0x107,0);
        if (*local_28 == 0) {
LAB_00271144:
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
          if (iVar4 + -1 == 0) goto LAB_00271144;
        }
        DataMemoryBarrier(0xf);
        *piVar9 = iVar5;
      }
      iVar4 = QMetaType::hasRegisteredConverterFunction(iVar8,iVar5);
      if (iVar4 == 0) {
        puVar11 = *(uint **)(iVar7 + DAT_00271194);
        if (((*puVar11 & 1) == 0) && (iVar4 = __cxa_guard_acquire(puVar11), iVar4 != 0)) {
          puVar12 = *(undefined4 **)(iVar7 + DAT_00271198);
          *puVar12 = *(undefined4 *)(iVar7 + DAT_002711ac);
          __cxa_guard_release(puVar11);
          atexit((_func_void *)(DAT_002711b0 + 0x271140));
        }
        else {
          puVar12 = *(undefined4 **)(iVar7 + DAT_00271198);
        }
        QMetaType::registerConverterFunction
                  (puVar12,iVar8,iVar5);
      }
    }
    DataMemoryBarrier(0xf);
    *piVar10 = iVar8;
    if (*local_2c == 0) {
LAB_00270f64:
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
      if (uVar6 - 1 == 0) goto LAB_00270f64;
    }
  }
  else {
    piVar9 = *(int **)(iVar7 + DAT_00271180);
  }
  DataMemoryBarrier(0xf);
  if (*piVar9 != 0) {
    QMetaType::unregisterConverterFunction(iVar8,*piVar9);
    return;
  }
  QMetaObject::normalizedType(&local_24,DAT_0027119c + 0x270f88);
  iVar7 = QMetaType::registerNormalizedType
                    (&local_24,*(undefined4 *)(iVar7 + DAT_002711a0),
                     *(undefined4 *)(iVar7 + DAT_002711a4),0x38,0x107,0);
  if (*local_24 == 0) {
LAB_00271020:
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
      if (iVar5 + -1 == 0) goto LAB_00271020;
    }
    DataMemoryBarrier(0xf);
    *piVar9 = iVar7;
  }
  QMetaType::unregisterConverterFunction(iVar8,iVar7);
  return;
}

// 0x0027c3e4  __tcf_1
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

  iVar7 = DAT_0027c7c4 + 0x27c3fc;
  piVar10 = *(int **)(iVar7 + DAT_0027c7c8);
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
    local_2c = *(uint **)(iVar7 + DAT_0027c7d0);
    if ((*local_2c < 2) && (uVar6 + 1 <= (local_2c[2] & 0x7fffffff))) {
      *(byte *)((int)local_2c + 0xb) = *(byte *)((int)local_2c + 0xb) | 0x80;
    }
    else {
      if (uVar6 < local_2c[1]) {
        uVar6 = local_2c[1];
      }
      QByteArray::reallocData(&local_2c,uVar6 + 1);
    }
    uVar3 = QByteArray::append(&local_2c,DAT_0027c7d4 + 0x27c4a4,5);
    uVar3 = QByteArray::append(uVar3,0x3c);
    QByteArray::append(uVar3,__s,sVar2);
    iVar8 = QByteArray::endsWith(&local_2c,0x3e);
    if (iVar8 != 0) {
      QByteArray::append(&local_2c,0x20);
    }
    QByteArray::append(&local_2c,0x3e);
    iVar8 = QMetaType::registerNormalizedType
                      (&local_2c,*(undefined4 *)(iVar7 + DAT_0027c7d8),
                       *(undefined4 *)(iVar7 + DAT_0027c7dc),4,0x107,0);
    piVar9 = *(int **)(iVar7 + DAT_0027c7cc);
    if (0 < iVar8) {
      iVar5 = *piVar9;
      DataMemoryBarrier(0xf);
      if (iVar5 == 0) {
        QMetaObject::normalizedType(&local_28,DAT_0027c7f4 + 0x27c6d4);
        iVar5 = QMetaType::registerNormalizedType
                          (&local_28,*(undefined4 *)(iVar7 + DAT_0027c7ec),
                           *(undefined4 *)(iVar7 + DAT_0027c7f0),0x38,0x107,0);
        if (*local_28 == 0) {
LAB_0027c790:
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
          if (iVar4 + -1 == 0) goto LAB_0027c790;
        }
        DataMemoryBarrier(0xf);
        *piVar9 = iVar5;
      }
      iVar4 = QMetaType::hasRegisteredConverterFunction(iVar8,iVar5);
      if (iVar4 == 0) {
        puVar11 = *(uint **)(iVar7 + DAT_0027c7e0);
        if (((*puVar11 & 1) == 0) && (iVar4 = __cxa_guard_acquire(puVar11), iVar4 != 0)) {
          puVar12 = *(undefined4 **)(iVar7 + DAT_0027c7e4);
          *puVar12 = *(undefined4 *)(iVar7 + DAT_0027c7f8);
          __cxa_guard_release(puVar11);
          atexit((_func_void *)(DAT_0027c7fc + 0x27c78c));
        }
        else {
          puVar12 = *(undefined4 **)(iVar7 + DAT_0027c7e4);
        }
        QMetaType::registerConverterFunction
                  (puVar12,iVar8,iVar5);
      }
    }
    DataMemoryBarrier(0xf);
    *piVar10 = iVar8;
    if (*local_2c == 0) {
LAB_0027c5b0:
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
      if (uVar6 - 1 == 0) goto LAB_0027c5b0;
    }
  }
  else {
    piVar9 = *(int **)(iVar7 + DAT_0027c7cc);
  }
  DataMemoryBarrier(0xf);
  if (*piVar9 != 0) {
    QMetaType::unregisterConverterFunction(iVar8,*piVar9);
    return;
  }
  QMetaObject::normalizedType(&local_24,DAT_0027c7e8 + 0x27c5d4);
  iVar7 = QMetaType::registerNormalizedType
                    (&local_24,*(undefined4 *)(iVar7 + DAT_0027c7ec),
                     *(undefined4 *)(iVar7 + DAT_0027c7f0),0x38,0x107,0);
  if (*local_24 == 0) {
LAB_0027c66c:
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
      if (iVar5 + -1 == 0) goto LAB_0027c66c;
    }
    DataMemoryBarrier(0xf);
    *piVar9 = iVar7;
  }
  QMetaType::unregisterConverterFunction(iVar8,iVar7);
  return;
}
