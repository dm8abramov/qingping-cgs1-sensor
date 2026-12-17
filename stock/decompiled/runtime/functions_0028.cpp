// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00287cb0  __tcf_1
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

  iVar7 = DAT_00288090 + 0x287cc8;
  piVar10 = *(int **)(iVar7 + DAT_00288094);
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
    local_2c = *(uint **)(iVar7 + DAT_0028809c);
    if ((*local_2c < 2) && (uVar6 + 1 <= (local_2c[2] & 0x7fffffff))) {
      *(byte *)((int)local_2c + 0xb) = *(byte *)((int)local_2c + 0xb) | 0x80;
    }
    else {
      if (uVar6 < local_2c[1]) {
        uVar6 = local_2c[1];
      }
      QByteArray::reallocData(&local_2c,uVar6 + 1);
    }
    uVar3 = QByteArray::append(&local_2c,DAT_002880a0 + 0x287d70,5);
    uVar3 = QByteArray::append(uVar3,0x3c);
    QByteArray::append(uVar3,__s,sVar2);
    iVar8 = QByteArray::endsWith(&local_2c,0x3e);
    if (iVar8 != 0) {
      QByteArray::append(&local_2c,0x20);
    }
    QByteArray::append(&local_2c,0x3e);
    iVar8 = QMetaType::registerNormalizedType
                      (&local_2c,*(undefined4 *)(iVar7 + DAT_002880a4),
                       *(undefined4 *)(iVar7 + DAT_002880a8),4,0x107,0);
    piVar9 = *(int **)(iVar7 + DAT_00288098);
    if (0 < iVar8) {
      iVar5 = *piVar9;
      DataMemoryBarrier(0xf);
      if (iVar5 == 0) {
        QMetaObject::normalizedType(&local_28,DAT_002880c0 + 0x287fa0);
        iVar5 = QMetaType::registerNormalizedType
                          (&local_28,*(undefined4 *)(iVar7 + DAT_002880b8),
                           *(undefined4 *)(iVar7 + DAT_002880bc),0x38,0x107,0);
        if (*local_28 == 0) {
LAB_0028805c:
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
          if (iVar4 + -1 == 0) goto LAB_0028805c;
        }
        DataMemoryBarrier(0xf);
        *piVar9 = iVar5;
      }
      iVar4 = QMetaType::hasRegisteredConverterFunction(iVar8,iVar5);
      if (iVar4 == 0) {
        puVar11 = *(uint **)(iVar7 + DAT_002880ac);
        if (((*puVar11 & 1) == 0) && (iVar4 = __cxa_guard_acquire(puVar11), iVar4 != 0)) {
          puVar12 = *(undefined4 **)(iVar7 + DAT_002880b0);
          *puVar12 = *(undefined4 *)(iVar7 + DAT_002880c4);
          __cxa_guard_release(puVar11);
          atexit((_func_void *)(DAT_002880c8 + 0x288058));
        }
        else {
          puVar12 = *(undefined4 **)(iVar7 + DAT_002880b0);
        }
        QMetaType::registerConverterFunction
                  (puVar12,iVar8,iVar5);
      }
    }
    DataMemoryBarrier(0xf);
    *piVar10 = iVar8;
    if (*local_2c == 0) {
LAB_00287e7c:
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
      if (uVar6 - 1 == 0) goto LAB_00287e7c;
    }
  }
  else {
    piVar9 = *(int **)(iVar7 + DAT_00288098);
  }
  DataMemoryBarrier(0xf);
  if (*piVar9 != 0) {
    QMetaType::unregisterConverterFunction(iVar8,*piVar9);
    return;
  }
  QMetaObject::normalizedType(&local_24,DAT_002880b4 + 0x287ea0);
  iVar7 = QMetaType::registerNormalizedType
                    (&local_24,*(undefined4 *)(iVar7 + DAT_002880b8),
                     *(undefined4 *)(iVar7 + DAT_002880bc),0x38,0x107,0);
  if (*local_24 == 0) {
LAB_00287f38:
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
      if (iVar5 + -1 == 0) goto LAB_00287f38;
    }
    DataMemoryBarrier(0xf);
    *piVar9 = iVar7;
  }
  QMetaType::unregisterConverterFunction(iVar8,iVar7);
  return;
}
