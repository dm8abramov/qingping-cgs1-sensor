// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x0026a528  TimerData::metaObject() const
undefined4 TimerData::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_0026a550 + 0x26a53c + DAT_0026a554);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x0026ad90  TimerData::timerChanged(Global::timer)
void TimerData::timerChanged
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 *local_14;

  local_14 = &local_24;
  local_18 = 0;
  local_24 = param_2;
  uStack_20 = param_3;
  uStack_1c = param_4;
  QMetaObject::activate
            (param_1,*(undefined4 *)(DAT_0026add4 + 0x26adb0 + DAT_0026add8),0,&local_18);
  return;
}

// 0x0026b368  TimerData::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void TimerData::qt_static_metacall
               (int param_1,int param_2,int param_3,int *param_4)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c [2];

  if (param_2 == 0) {
    if (param_3 == 1) {
      puVar6 = (undefined4 *)*param_4;
      uVar4 = *(undefined4 *)(param_1 + 0xc);
    }
    else {
      if (param_3 != 2) {
        if (param_3 == 0) {
          puVar6 = (undefined4 *)param_4[1];
          TimerData::timerChanged(param_1,*puVar6,puVar6[1],puVar6[2]);
          return;
        }
        return;
      }
      puVar6 = (undefined4 *)*param_4;
      uVar4 = *(undefined4 *)(param_1 + 0x10);
    }
    if (puVar6 == (undefined4 *)0x0) {
      return;
    }
LAB_0026b434:
    *puVar6 = uVar4;
    return;
  }
  if (param_2 == 10) {
    puVar6 = (undefined4 *)*param_4;
    if (*(int *)param_4[1] != *(int *)(DAT_0026c14c + 0x26b380 + DAT_0026c150)) {
      return;
    }
    if (((int *)param_4[1])[1] != 0) {
      return;
    }
    uVar4 = 0;
    goto LAB_0026b434;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    param_4 = (int *)*param_4;
    if (param_3 == 1) {
      if (*param_4 == *(int *)(param_1 + 0xc)) {
        return;
      }
      *(int *)(param_1 + 0xc) = *param_4;
      TimerData::timerChanged
                (param_1,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                 *(undefined4 *)(param_1 + 0x10));
      return;
    }
    if (param_3 == 2) {
      if (*param_4 == *(int *)(param_1 + 0x10)) {
        return;
      }
      *(int *)(param_1 + 0x10) = *param_4;
      TimerData::timerChanged
                (param_1,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                 *(undefined4 *)(param_1 + 0x10));
      return;
    }
    if (param_3 != 0) {
      return;
    }
    if (*(char *)(param_1 + 8) == (char)*param_4) {
      return;
    }
    *(char *)(param_1 + 8) = (char)*param_4;
    TimerData::timerChanged
              (param_1,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
               *(undefined4 *)(param_1 + 0x10));
    return;
  }
  puVar6 = (undefined4 *)*param_4;
  switch(param_3) {
  case 0:
    *(undefined1 *)puVar6 = *(undefined1 *)(param_1 + 8);
    break;
  case 1:
    *puVar6 = *(undefined4 *)(param_1 + 0xc);
    break;
  case 2:
    *puVar6 = *(undefined4 *)(param_1 + 0x10);
    break;
  case 3:
    iVar7 = *(int *)(param_1 + 0xc);
    local_3c = (int *)QString::fromAscii_helper(DAT_0026c16c + 0x26b81c,5);
    piVar3 = (int *)GlobalController::getInstance();
    if (*(char *)(*piVar3 + 10) != '\0') goto LAB_0026b8b0;
    piVar3 = (int *)GlobalController::getInstance();
    if (*(int *)(*piVar3 + 0xc) == 0x1000) {
      QString::fromUtf8_helper(&local_30,DAT_0026c1a8 + 0x26bfd4,7);
      piVar2 = local_30;
      piVar3 = local_3c;
      local_30 = local_3c;
      local_3c = piVar2;
      if (*piVar3 == 0) {
LAB_0026c01c:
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
        if (iVar5 + -1 == 0) goto LAB_0026c01c;
      }
    }
    else {
      QString::fromUtf8_helper(local_2c,DAT_0026c170 + 0x26b864,7);
      piVar2 = local_2c[0];
      piVar3 = local_3c;
      local_2c[0] = local_3c;
      local_3c = piVar2;
      if (*piVar3 == 0) {
LAB_0026c048:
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
        if (iVar5 + -1 == 0) goto LAB_0026c048;
      }
    }
LAB_0026b8b0:
    local_2c[0] = (int *)(iVar7 * 60000);
    QTime::toString(&local_34,local_2c,&local_3c);
    QString::toUpper_helper(&local_40,&local_34);
    if (*local_34 == 0) {
LAB_0026bba4:
      QArrayData::deallocate(local_34,2,4);
    }
    else if (*local_34 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_0026bba4;
    }
    piVar3 = (int *)GlobalController::getInstance();
    if (*(int *)(*piVar3 + 0xc) == 0x1000) {
      local_2c[0] = (int *)QString::fromAscii_helper(DAT_0026c184 + 0x26bc34,6);
      local_30 = (int *)QString::fromAscii_helper(DAT_0026c188 + 0x26bc48,2);
      uVar4 = QString::replace(&local_40,local_2c,&local_30,1);
      local_34 = (int *)QString::fromAscii_helper(DAT_0026c18c + 0x26bc78,6);
      local_38 = (int *)QString::fromAscii_helper(DAT_0026c190 + 0x26bc8c,2);
      QString::replace(uVar4,&local_34,&local_38,1);
      if (*local_38 == 0) {
LAB_0026c0ac:
        QArrayData::deallocate(local_38,2,4);
      }
      else if (*local_38 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_0026c0ac;
      }
      if (*local_34 == 0) {
LAB_0026c09c:
        QArrayData::deallocate(local_34,2,4);
      }
      else if (*local_34 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_34;
          bVar1 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar1);
        *local_34 = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_0026c09c;
      }
      if (*local_30 == 0) {
LAB_0026c08c:
        QArrayData::deallocate(local_30,2,4);
      }
      else if (*local_30 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_0026c08c;
      }
      if (*local_2c[0] != 0) {
        if (*local_2c[0] != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar7 = *local_2c[0] + -1;
            bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
          } while (!bVar1);
          *local_2c[0] = iVar7;
          goto LAB_0026baac;
        }
        goto LAB_0026babc;
      }
LAB_0026bbd4:
      QArrayData::deallocate(local_2c[0],2,4);
    }
    else {
      local_2c[0] = (int *)QString::fromAscii_helper(DAT_0026c174 + 0x26b948,2);
      local_30 = (int *)QString::fromAscii_helper(DAT_0026c178 + 0x26b95c,6);
      uVar4 = QString::replace(&local_40,local_2c,&local_30,1);
      local_34 = (int *)QString::fromAscii_helper(DAT_0026c17c + 0x26b98c,2);
      local_38 = (int *)QString::fromAscii_helper(DAT_0026c180 + 0x26b9a0,6);
      QString::replace(uVar4,&local_34,&local_38,1);
      if (*local_38 == 0) {
LAB_0026bf34:
        QArrayData::deallocate(local_38,2,4);
      }
      else if (*local_38 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_0026bf34;
      }
      if (*local_34 == 0) {
LAB_0026bf24:
        QArrayData::deallocate(local_34,2,4);
      }
      else if (*local_34 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_34;
          bVar1 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar1);
        *local_34 = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_0026bf24;
      }
      if (*local_30 == 0) {
LAB_0026bf14:
        QArrayData::deallocate(local_30,2,4);
      }
      else if (*local_30 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_0026bf14;
      }
      if (*local_2c[0] == 0) goto LAB_0026bbd4;
      if (*local_2c[0] != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_2c[0] + -1;
          bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
        } while (!bVar1);
        *local_2c[0] = iVar7;
LAB_0026baac:
        DataMemoryBarrier(0xf);
        if (iVar7 == 0) goto LAB_0026bbd4;
      }
    }
LAB_0026babc:
    if (*local_3c == 0) {
LAB_0026bb94:
      QArrayData::deallocate(local_3c,2,4);
    }
    else if (*local_3c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_3c;
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_0026bb94;
    }
    piVar3 = (int *)*puVar6;
    *puVar6 = local_40;
    local_40 = piVar3;
    if (*piVar3 != 0) {
      if (*piVar3 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *piVar3 + -1;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar7;
LAB_0026b7e4:
      DataMemoryBarrier(0xf);
      if (iVar7 != 0) {
        return;
      }
    }
    goto LAB_0026b7f0;
  case 4:
    iVar7 = *(int *)(param_1 + 0x10);
    local_3c = (int *)QString::fromAscii_helper(DAT_0026c154 + 0x26b4c8,5);
    piVar3 = (int *)GlobalController::getInstance();
    if (*(char *)(*piVar3 + 10) != '\0') goto LAB_0026b55c;
    piVar3 = (int *)GlobalController::getInstance();
    if (*(int *)(*piVar3 + 0xc) == 0x1000) {
      QString::fromUtf8_helper(&local_30,DAT_0026c1a4 + 0x26bf5c,7);
      piVar2 = local_30;
      piVar3 = local_3c;
      local_30 = local_3c;
      local_3c = piVar2;
      if (*piVar3 == 0) {
LAB_0026bfa4:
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
        if (iVar5 + -1 == 0) goto LAB_0026bfa4;
      }
    }
    else {
      QString::fromUtf8_helper(local_2c,DAT_0026c158 + 0x26b510,7);
      piVar2 = local_2c[0];
      piVar3 = local_3c;
      local_2c[0] = local_3c;
      local_3c = piVar2;
      if (*piVar3 == 0) {
LAB_0026c034:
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
        if (iVar5 + -1 == 0) goto LAB_0026c034;
      }
    }
LAB_0026b55c:
    local_2c[0] = (int *)(iVar7 * 60000);
    QTime::toString(&local_34,local_2c,&local_3c);
    QString::toUpper_helper(&local_40,&local_34);
    if (*local_34 == 0) {
LAB_0026bbc4:
      QArrayData::deallocate(local_34,2,4);
    }
    else if (*local_34 != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_0026bbc4;
    }
    piVar3 = (int *)GlobalController::getInstance();
    if (*(int *)(*piVar3 + 0xc) == 0x1000) {
      local_2c[0] = (int *)QString::fromAscii_helper(DAT_0026c194 + 0x26bdac,6);
      local_30 = (int *)QString::fromAscii_helper(DAT_0026c198 + 0x26bdc0,2);
      uVar4 = QString::replace(&local_40,local_2c,&local_30,1);
      local_34 = (int *)QString::fromAscii_helper(DAT_0026c19c + 0x26bdf0,6);
      local_38 = (int *)QString::fromAscii_helper(DAT_0026c1a0 + 0x26be04,2);
      QString::replace(uVar4,&local_34,&local_38,1);
      if (*local_38 == 0) {
LAB_0026c07c:
        QArrayData::deallocate(local_38,2,4);
      }
      else if (*local_38 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_0026c07c;
      }
      if (*local_34 == 0) {
LAB_0026c06c:
        QArrayData::deallocate(local_34,2,4);
      }
      else if (*local_34 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_34;
          bVar1 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar1);
        *local_34 = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_0026c06c;
      }
      if (*local_30 == 0) {
LAB_0026c05c:
        QArrayData::deallocate(local_30,2,4);
      }
      else if (*local_30 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_0026c05c;
      }
      if (*local_2c[0] != 0) {
        if (*local_2c[0] != -1) {
          DataMemoryBarrier(0xf);
          do {
            iVar7 = *local_2c[0] + -1;
            bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
          } while (!bVar1);
          *local_2c[0] = iVar7;
          goto LAB_0026b758;
        }
        goto LAB_0026b768;
      }
LAB_0026bbe4:
      QArrayData::deallocate(local_2c[0],2,4);
    }
    else {
      local_2c[0] = (int *)QString::fromAscii_helper(DAT_0026c15c + 0x26b5f4,2);
      local_30 = (int *)QString::fromAscii_helper(DAT_0026c160 + 0x26b608,6);
      uVar4 = QString::replace(&local_40,local_2c,&local_30,1);
      local_34 = (int *)QString::fromAscii_helper(DAT_0026c164 + 0x26b638,2);
      local_38 = (int *)QString::fromAscii_helper(DAT_0026c168 + 0x26b64c,6);
      QString::replace(uVar4,&local_34,&local_38,1);
      if (*local_38 == 0) {
LAB_0026bc14:
        QArrayData::deallocate(local_38,2,4);
      }
      else if (*local_38 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_38;
          bVar1 = (bool)hasExclusiveAccess(local_38);
        } while (!bVar1);
        *local_38 = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_0026bc14;
      }
      if (*local_34 == 0) {
LAB_0026bc04:
        QArrayData::deallocate(local_34,2,4);
      }
      else if (*local_34 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_34;
          bVar1 = (bool)hasExclusiveAccess(local_34);
        } while (!bVar1);
        *local_34 = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_0026bc04;
      }
      if (*local_30 == 0) {
LAB_0026bbf4:
        QArrayData::deallocate(local_30,2,4);
      }
      else if (*local_30 != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_30;
          bVar1 = (bool)hasExclusiveAccess(local_30);
        } while (!bVar1);
        *local_30 = iVar7 + -1;
        DataMemoryBarrier(0xf);
        if (iVar7 + -1 == 0) goto LAB_0026bbf4;
      }
      if (*local_2c[0] == 0) goto LAB_0026bbe4;
      if (*local_2c[0] != -1) {
        DataMemoryBarrier(0xf);
        do {
          iVar7 = *local_2c[0] + -1;
          bVar1 = (bool)hasExclusiveAccess(local_2c[0]);
        } while (!bVar1);
        *local_2c[0] = iVar7;
LAB_0026b758:
        DataMemoryBarrier(0xf);
        if (iVar7 == 0) goto LAB_0026bbe4;
      }
    }
LAB_0026b768:
    if (*local_3c == 0) {
LAB_0026bbb4:
      QArrayData::deallocate(local_3c,2,4);
    }
    else if (*local_3c != -1) {
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *local_3c;
        bVar1 = (bool)hasExclusiveAccess(local_3c);
      } while (!bVar1);
      *local_3c = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 + -1 == 0) goto LAB_0026bbb4;
    }
    piVar3 = (int *)*puVar6;
    *puVar6 = local_40;
    local_40 = piVar3;
    if (*piVar3 != 0) {
      if (*piVar3 == -1) {
        return;
      }
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *piVar3 + -1;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar7;
      goto LAB_0026b7e4;
    }
LAB_0026b7f0:
    QArrayData::deallocate(local_40,2,4);
  }
  return;
}

// 0x0026dfb8  TimerData::qt_metacast(char const*)
undefined4
TimerData::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_0026e008 + 0x26ec64));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN7QObject11qt_metacastEPKc_003f56cc)(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x0026e1b4  TimerData::qt_metacall(QMetaObject::Call, int, void**)
int TimerData::qt_metacall
              (undefined4 param_1,uint param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  bool bVar2;
  undefined4 *puVar3;

  puVar3 = param_4;
  iVar1 = QObject::qt_metacall();
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_2 == 0) {
    if (iVar1 < 3) {
      TimerData::qt_static_metacall
                (param_1,0,iVar1,param_4,puVar3);
    }
  }
  else {
    if (param_2 != 0xc) {
      bVar2 = 10 < param_2;
      if (param_2 != 0xb) {
        bVar2 = 1 < param_2 - 1;
      }
      if (bVar2 && (param_2 != 0xb && param_2 - 1 != 2)) {
        if ((((param_2 == 4) || (param_2 == 5)) || (param_2 == 6)) ||
           ((param_2 == 7 || (param_2 == 8)))) {
          return iVar1 + -5;
        }
        return iVar1;
      }
      TimerData::qt_static_metacall
                (param_1,param_2,iVar1,param_4,puVar3);
      return iVar1 + -5;
    }
    if (iVar1 < 3) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
  }
  return iVar1 + -3;
}

// 0x0026e454  TimerData::~TimerData()
int * TimerData::~TimerData(int *param_1)

{
  *param_1 = *(int *)(DAT_0026e480 + 0x26e464 + DAT_0026e484) + 8;
  QObject::~QObject();
  return param_1;
}

// 0x0026e488  TimerData::~TimerData()
int * TimerData::~TimerData(int *param_1)

{
  *param_1 = *(int *)(DAT_0026e4bc + 0x26e498 + DAT_0026e4c0) + 8;
  QObject::~QObject();
  operator delete(param_1);
  return param_1;
}
