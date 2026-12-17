// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x001061c4  Application::~Application()
int * Application::~Application(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)param_1[0x2d];
  *param_1 = *(int *)(DAT_00106b94 + 0x1061dc + DAT_00106b98) + 8;
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  piVar4 = (int *)param_1[0x2b];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  piVar4 = (int *)param_1[0x29];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  piVar4 = (int *)param_1[0x27];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  piVar4 = (int *)param_1[0x25];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  piVar4 = (int *)param_1[0x23];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  piVar4 = (int *)param_1[0x21];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  piVar4 = (int *)param_1[0x1f];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  piVar4 = (int *)param_1[0x1d];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  piVar4 = (int *)param_1[0x1b];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  piVar4 = (int *)param_1[0x19];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  piVar4 = (int *)param_1[0x17];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  piVar4 = (int *)param_1[0x15];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  piVar4 = (int *)param_1[0x13];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  piVar4 = (int *)param_1[0x11];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  piVar4 = (int *)param_1[0xf];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  piVar4 = (int *)param_1[0xd];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  piVar4 = (int *)param_1[0xb];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  piVar4 = (int *)param_1[9];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  piVar4 = (int *)param_1[7];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  piVar4 = (int *)param_1[5];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  piVar4 = (int *)param_1[3];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      (*(code *)piVar4[2])(piVar4);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      operator delete(piVar4);
    }
  }
  QApplication::~QApplication(param_1);
  return param_1;
}

// 0x00106b9c  Application::~Application()
undefined4 Application::~Application(undefined4 param_1)

{
  Application::~Application();
  operator delete(param_1);
  return param_1;
}

// 0x00106bb8  Application::eventFilter(QObject*, QEvent*)
undefined4
Application::eventFilter(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;

  uVar1 = (uint)*(ushort *)(param_3 + 8);
  uVar2 = uVar1 - 0xc2;
  bVar4 = 1 < uVar2;
  bVar3 = uVar2 == 2;
  if (2 < uVar2) {
    bVar4 = uVar1 != 2;
    bVar3 = uVar1 == 3;
  }
  if ((!bVar4 || bVar3) && (*(int *)(*(int *)(param_1 + 0xb0) + 8) < 0)) {
    GlobalController::interfaceTouched(*(undefined4 *)(param_1 + 0x90));
    QTimer::start(*(undefined4 *)(param_1 + 0xb0));
    return 0;
  }
  return 0;
}

// 0x00106c08  Application::initAppInfo()
void Application::initAppInfo(void)

{
  return;
}

// 0x00106c0c  Application::initAppFonts()
void Application::initAppFonts(void)

{
  int iVar1;
  undefined4 local_40;
  int local_3c;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [8];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;

  local_40 = QString::fromAscii_helper(DAT_00106d68 + 0x106c24,0x2a);
  QFont::QFont(auStack_34,&local_40,0x1e,0xffffffff,0);
  QGuiApplication::setFont(auStack_34);
  local_2c = QString::fromAscii_helper(DAT_00106d6c + 0x106c64,0x13);
  iVar1 = QFontDatabase::addApplicationFont(&local_2c);
  QString::~QString(&local_2c);
  if (iVar1 == -1) {
    local_1c = DAT_00106d70 + 0x106cb8;
    local_2c = 2;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    QMessageLogger::debug(&local_3c,&local_2c);
    iVar1 = local_3c;
    QString::fromUtf8_helper(auStack_38,DAT_00106d74 + 0x106cec,0x1e);
    QTextStream::operator<<(iVar1,auStack_38);
    QString::~QString(auStack_38);
    if (*(char *)(local_3c + 0x14) != '\0') {
      QTextStream::operator<<(local_3c,0x20);
    }
    QDebug::~QDebug(&local_3c);
  }
  QFont::~QFont(auStack_34);
  QString::~QString(&local_40);
  return;
}

// 0x00106d78  Application::initModules()
void Application::initModules(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined1 auStack_19c [4];
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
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
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  iVar6 = DAT_00107d80;
  puVar3 = (undefined4 *)BatteryManager::getInstance();
  piVar5 = (int *)puVar3[1];
  iVar6 = iVar6 + 0x106d98;
  uVar8 = *puVar3;
  if (piVar5 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
    piVar7 = piVar5 + 1;
    DataMemoryBarrier(0xf);
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = *piVar7 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar7 = *(int **)(param_1 + 0x3c);
  *(undefined4 *)(param_1 + 0x38) = uVar8;
  *(int **)(param_1 + 0x3c) = piVar5;
  if (piVar7 != (int *)0x0) {
    piVar5 = piVar7 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar7[2])(piVar7);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar7);
    }
    uVar8 = *(undefined4 *)(param_1 + 0x38);
  }
  local_198 = *(undefined4 *)(iVar6 + DAT_00107d84);
  local_194 = 0;
  local_190 = *(undefined4 *)(iVar6 + DAT_00107d88);
  uVar10 = *(undefined4 *)(param_1 + 0x90);
  local_18c = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_00107d8c;
  *puVar3 = 1;
  iVar2 = DAT_00107d90;
  puVar3[1] = *(undefined4 *)(iVar6 + iVar4);
  puVar3[2] = local_190;
  puVar3[3] = local_18c;
  iVar4 = DAT_00107d94;
  uVar9 = *(undefined4 *)(iVar6 + iVar2);
  QObject::connectImpl
            (&local_30,uVar8,&local_198,uVar10,&local_190,puVar3,0,0,uVar9);
  QMetaObject::Connection::~Connection(&local_30);
  local_188 = *(undefined4 *)(iVar6 + DAT_00107d98);
  uVar8 = *(undefined4 *)(param_1 + 0x38);
  local_184 = 0;
  uVar10 = *(undefined4 *)(iVar6 + DAT_00107d9c);
  uVar12 = *(undefined4 *)(param_1 + 0x90);
  local_17c = 0;
  local_180 = uVar10;
  puVar3 = (undefined4 *)operator new(0x10);
  *puVar3 = 1;
  uVar11 = *(undefined4 *)(iVar6 + iVar4);
  puVar3[3] = local_17c;
  puVar3[2] = local_180;
  puVar3[1] = uVar11;
  QObject::connectImpl
            (&local_30,uVar8,&local_188,uVar12,&local_180,puVar3,0,0,uVar9);
  QMetaObject::Connection::~Connection(&local_30);
  local_178 = *(undefined4 *)(iVar6 + DAT_00107da0);
  local_174 = 0;
  local_170 = *(undefined4 *)(iVar6 + DAT_00107da4);
  uVar13 = *(undefined4 *)(param_1 + 0x38);
  uVar12 = *(undefined4 *)(param_1 + 0x90);
  local_16c = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_00107da8;
  *puVar3 = 1;
  uVar8 = *(undefined4 *)(iVar6 + iVar4);
  puVar3[3] = local_16c;
  puVar3[1] = uVar8;
  puVar3[2] = local_170;
  iVar4 = DAT_00107dac;
  QObject::connectImpl
            (&local_30,uVar13,&local_178,uVar12,&local_170,puVar3,0,0,uVar9);
  QMetaObject::Connection::~Connection(&local_30);
  local_168 = *(undefined4 *)(iVar6 + DAT_00107db0);
  local_164 = 0;
  local_160 = *(undefined4 *)(iVar6 + DAT_00107db4);
  uVar8 = *(undefined4 *)(param_1 + 0x38);
  uVar12 = *(undefined4 *)(param_1 + 0x90);
  local_15c = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  *puVar3 = 1;
  uVar13 = *(undefined4 *)(iVar6 + iVar4);
  puVar3[3] = local_15c;
  puVar3[2] = local_160;
  puVar3[1] = uVar13;
  QObject::connectImpl
            (&local_30,uVar8,&local_168,uVar12,&local_160,puVar3,0,0,uVar9);
  QMetaObject::Connection::~Connection(&local_30);
  puVar3 = (undefined4 *)ButtonManager::getInstance();
  piVar5 = (int *)puVar3[1];
  uVar8 = *puVar3;
  if (piVar5 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
    piVar7 = piVar5 + 1;
    DataMemoryBarrier(0xf);
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = *piVar7 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar7 = *(int **)(param_1 + 0x44);
  *(undefined4 *)(param_1 + 0x40) = uVar8;
  *(int **)(param_1 + 0x44) = piVar5;
  if (piVar7 != (int *)0x0) {
    piVar5 = piVar7 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar7[2])(piVar7);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar7);
    }
    uVar8 = *(undefined4 *)(param_1 + 0x40);
  }
  local_158 = *(undefined4 *)(iVar6 + DAT_00107db8);
  local_154 = 0;
  uVar12 = *(undefined4 *)(iVar6 + DAT_00107dbc);
  local_14c = 0;
  uVar9 = *(undefined4 *)(param_1 + 0x90);
  local_150 = uVar12;
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = local_14c;
  iVar4 = DAT_00107dc0;
  puVar3[2] = local_150;
  *puVar3 = 1;
  puVar3[1] = uVar13;
  uVar15 = *(undefined4 *)(iVar6 + iVar4);
  QObject::connectImpl
            (&local_30,uVar8,&local_158,uVar9,&local_150,puVar3,0,0,uVar15);
  QMetaObject::Connection::~Connection(&local_30);
  local_148 = *(undefined4 *)(iVar6 + DAT_00107dc4);
  uVar8 = *(undefined4 *)(param_1 + 0x40);
  local_144 = 0;
  local_140 = *(undefined4 *)(iVar6 + DAT_00107dc8);
  uVar9 = *(undefined4 *)(param_1 + 0x90);
  local_13c = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = local_13c;
  puVar3[2] = local_140;
  *puVar3 = 1;
  puVar3[1] = uVar13;
  QObject::connectImpl
            (&local_30,uVar8,&local_148,uVar9,&local_140,puVar3,0,0,uVar15);
  QMetaObject::Connection::~Connection(&local_30);
  puVar3 = (undefined4 *)WiFiManager::getInstance();
  piVar5 = (int *)puVar3[1];
  uVar8 = *puVar3;
  if (piVar5 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
    piVar7 = piVar5 + 1;
    DataMemoryBarrier(0xf);
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = *piVar7 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar7 = *(int **)(param_1 + 0x54);
  *(undefined4 *)(param_1 + 0x50) = uVar8;
  *(int **)(param_1 + 0x54) = piVar5;
  if (piVar7 != (int *)0x0) {
    piVar5 = piVar7 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar7[2])(piVar7);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar7);
    }
    uVar8 = *(undefined4 *)(param_1 + 0x50);
  }
  local_138 = *(undefined4 *)(iVar6 + DAT_00107dcc);
  local_134 = 0;
  uVar9 = *(undefined4 *)(iVar6 + DAT_00107dd0);
  uVar13 = *(undefined4 *)(param_1 + 0x90);
  local_12c = 0;
  local_130 = uVar9;
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[3] = local_12c;
  iVar4 = DAT_00107dd4;
  puVar3[2] = local_130;
  *puVar3 = 1;
  puVar3[1] = uVar11;
  QObject::connectImpl
            (&local_30,uVar8,&local_138,uVar13,&local_130,puVar3,0,0,*(undefined4 *)(iVar6 + iVar4))
  ;
  QMetaObject::Connection::~Connection(&local_30);
  local_128 = *(undefined4 *)(iVar6 + DAT_00107dd8);
  local_124 = 0;
  local_120 = *(undefined4 *)(iVar6 + DAT_00107ddc);
  uVar15 = *(undefined4 *)(param_1 + 0x90);
  uVar14 = *(undefined4 *)(param_1 + 0x50);
  local_11c = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_00107de0;
  *puVar3 = 1;
  uVar8 = *(undefined4 *)(iVar6 + iVar4);
  puVar3[3] = local_11c;
  iVar4 = DAT_00107de4;
  puVar3[1] = uVar8;
  puVar3[2] = local_120;
  uVar13 = *(undefined4 *)(iVar6 + iVar4);
  QObject::connectImpl
            (&local_30,uVar15,&local_128,uVar14,&local_120,puVar3,0,0,uVar13);
  QMetaObject::Connection::~Connection(&local_30);
  puVar3 = (undefined4 *)DatetimeManager::getInstance();
  uVar8 = *puVar3;
  piVar5 = (int *)puVar3[1];
  if (piVar5 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
    piVar7 = piVar5 + 1;
    DataMemoryBarrier(0xf);
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = *piVar7 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar7 = *(int **)(param_1 + 0x4c);
  *(undefined4 *)(param_1 + 0x48) = uVar8;
  *(int **)(param_1 + 0x4c) = piVar5;
  if (piVar7 != (int *)0x0) {
    piVar5 = piVar7 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar7[2])(piVar7);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar7);
      uVar8 = *(undefined4 *)(param_1 + 0x48);
    }
    else {
      uVar8 = *(undefined4 *)(param_1 + 0x48);
    }
  }
  local_118 = *(undefined4 *)(iVar6 + DAT_00107de8);
  local_114 = 0;
  uVar15 = *(undefined4 *)(iVar6 + DAT_00107dec);
  local_10c = 0;
  uVar14 = *(undefined4 *)(param_1 + 0x90);
  local_110 = uVar15;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_00107df0;
  puVar3[1] = uVar11;
  puVar3[3] = local_10c;
  puVar3[2] = local_110;
  *puVar3 = 1;
  uVar16 = *(undefined4 *)(iVar6 + iVar4);
  QObject::connectImpl
            (&local_30,uVar8,&local_118,uVar14,&local_110,puVar3,0,0,uVar16);
  QMetaObject::Connection::~Connection(&local_30);
  local_108 = *(undefined4 *)(iVar6 + DAT_00107df4);
  local_104 = 0;
  local_100 = *(undefined4 *)(iVar6 + DAT_00107df8);
  uVar14 = *(undefined4 *)(param_1 + 0x90);
  uVar11 = *(undefined4 *)(param_1 + 0x48);
  local_fc = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_00107dfc;
  *puVar3 = 1;
  uVar8 = *(undefined4 *)(iVar6 + iVar4);
  puVar3[3] = local_fc;
  puVar3[1] = uVar8;
  puVar3[2] = local_100;
  QObject::connectImpl
            (&local_30,uVar14,&local_108,uVar11,&local_100,puVar3,0,0,uVar13);
  QMetaObject::Connection::~Connection(&local_30);
  local_f8 = *(undefined4 *)(iVar6 + DAT_00107e00);
  local_f4 = 0;
  local_f0 = *(undefined4 *)(iVar6 + DAT_00107e04);
  uVar14 = *(undefined4 *)(param_1 + 0x48);
  uVar11 = *(undefined4 *)(param_1 + 0x90);
  local_ec = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_00107e08;
  *puVar3 = 1;
  uVar8 = *(undefined4 *)(iVar6 + iVar4);
  puVar3[3] = local_ec;
  puVar3[1] = uVar8;
  puVar3[2] = local_f0;
  QObject::connectImpl
            (&local_30,uVar14,&local_f8,uVar11,&local_f0,puVar3,0,0,uVar16);
  QMetaObject::Connection::~Connection(&local_30);
  local_e8 = *(undefined4 *)(iVar6 + DAT_00107e0c);
  local_e4 = 0;
  local_e0 = *(undefined4 *)(iVar6 + DAT_00107e10);
  uVar8 = *(undefined4 *)(param_1 + 0x90);
  uVar11 = *(undefined4 *)(param_1 + 0x48);
  local_dc = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_00107e14;
  *puVar3 = 1;
  uVar14 = *(undefined4 *)(iVar6 + iVar4);
  puVar3[3] = local_dc;
  puVar3[2] = local_e0;
  puVar3[1] = uVar14;
  QObject::connectImpl
            (&local_30,uVar8,&local_e8,uVar11,&local_e0,puVar3,0,0,uVar13);
  QMetaObject::Connection::~Connection(&local_30);
  local_d8 = *(undefined4 *)(iVar6 + DAT_00107e18);
  local_d4 = 0;
  local_d0 = *(undefined4 *)(iVar6 + DAT_00107e1c);
  uVar8 = *(undefined4 *)(param_1 + 0x90);
  uVar11 = *(undefined4 *)(param_1 + 0x48);
  local_cc = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_00107e20;
  *puVar3 = 1;
  uVar14 = *(undefined4 *)(iVar6 + iVar4);
  puVar3[3] = local_cc;
  puVar3[2] = local_d0;
  puVar3[1] = uVar14;
  iVar4 = DAT_00107e24;
  QObject::connectImpl
            (&local_30,uVar8,&local_d8,uVar11,&local_d0,puVar3,0,0,uVar13);
  QMetaObject::Connection::~Connection(&local_30);
  local_c8 = *(undefined4 *)(iVar6 + DAT_00107e28);
  uVar8 = *(undefined4 *)(param_1 + 0x90);
  local_c4 = 0;
  local_c0 = *(undefined4 *)(iVar6 + DAT_00107e2c);
  uVar14 = *(undefined4 *)(param_1 + 0x48);
  local_bc = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  *puVar3 = 1;
  uVar11 = *(undefined4 *)(iVar6 + iVar4);
  puVar3[3] = local_bc;
  puVar3[2] = local_c0;
  puVar3[1] = uVar11;
  QObject::connectImpl
            (&local_30,uVar8,&local_c8,uVar14,&local_c0,puVar3,0,0,uVar13);
  QMetaObject::Connection::~Connection(&local_30);
  local_b4 = 0;
  local_b0 = *(undefined4 *)(iVar6 + DAT_00107e30);
  uVar8 = *(undefined4 *)(param_1 + 0x90);
  uVar14 = *(undefined4 *)(param_1 + 0x48);
  local_ac = 0;
  local_b8 = uVar9;
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[2] = local_b0;
  puVar3[3] = local_ac;
  puVar3[1] = uVar11;
  *puVar3 = 1;
  QObject::connectImpl
            (&local_30,uVar8,&local_b8,uVar14,&local_b0,puVar3,0,0,uVar13);
  QMetaObject::Connection::~Connection(&local_30);
  puVar3 = (undefined4 *)ScreenManager::getInstance();
  piVar5 = (int *)puVar3[1];
  uVar8 = *puVar3;
  if (piVar5 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
    piVar7 = piVar5 + 1;
    DataMemoryBarrier(0xf);
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = *piVar7 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar7 = *(int **)(param_1 + 0x5c);
  *(undefined4 *)(param_1 + 0x58) = uVar8;
  *(int **)(param_1 + 0x5c) = piVar5;
  if (piVar7 != (int *)0x0) {
    piVar5 = piVar7 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar7[2])(piVar7);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar7);
    }
    uVar8 = *(undefined4 *)(param_1 + 0x58);
  }
  local_a8 = *(undefined4 *)(iVar6 + DAT_00107e34);
  local_a4 = 0;
  local_a0 = *(undefined4 *)(iVar6 + DAT_00107e38);
  uVar11 = *(undefined4 *)(param_1 + 0x90);
  local_9c = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_00107e3c;
  *puVar3 = 1;
  uVar9 = *(undefined4 *)(iVar6 + iVar4);
  puVar3[3] = local_9c;
  iVar4 = DAT_00107e40;
  puVar3[1] = uVar9;
  puVar3[2] = local_a0;
  iVar2 = DAT_00107e44;
  QObject::connectImpl
            (&local_30,uVar8,&local_a8,uVar11,&local_a0,puVar3,0,0,*(undefined4 *)(iVar6 + iVar4));
  QMetaObject::Connection::~Connection(&local_30);
  uVar8 = *(undefined4 *)(param_1 + 0x90);
  local_94 = 0;
  local_90 = *(undefined4 *)(iVar6 + DAT_00107e48);
  uVar9 = *(undefined4 *)(param_1 + 0x58);
  local_8c = 0;
  local_98 = uVar10;
  puVar3 = (undefined4 *)operator new(0x10);
  *puVar3 = 1;
  uVar10 = *(undefined4 *)(iVar6 + iVar2);
  puVar3[3] = local_8c;
  puVar3[2] = local_90;
  puVar3[1] = uVar10;
  QObject::connectImpl
            (&local_30,uVar8,&local_98,uVar9,&local_90,puVar3,0,0,uVar13);
  QMetaObject::Connection::~Connection(&local_30);
  local_84 = 0;
  local_80 = *(undefined4 *)(iVar6 + DAT_00107e4c);
  uVar8 = *(undefined4 *)(param_1 + 0x90);
  uVar9 = *(undefined4 *)(param_1 + 0x58);
  local_7c = 0;
  local_88 = uVar15;
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[2] = local_80;
  puVar3[1] = uVar10;
  puVar3[3] = local_7c;
  *puVar3 = 1;
  iVar4 = DAT_00107e50;
  QObject::connectImpl
            (&local_30,uVar8,&local_88,uVar9,&local_80,puVar3,0,0,uVar13);
  QMetaObject::Connection::~Connection(&local_30);
  local_74 = 0;
  local_70 = *(undefined4 *)(iVar6 + DAT_00107e54);
  uVar8 = *(undefined4 *)(param_1 + 0x90);
  uVar10 = *(undefined4 *)(param_1 + 0x58);
  local_6c = 0;
  local_78 = uVar12;
  puVar3 = (undefined4 *)operator new(0x10);
  *puVar3 = 1;
  uVar12 = *(undefined4 *)(iVar6 + iVar4);
  puVar3[3] = local_6c;
  puVar3[2] = local_70;
  puVar3[1] = uVar12;
  QObject::connectImpl
            (&local_30,uVar8,&local_78,uVar10,&local_70,puVar3,0,0,uVar13);
  QMetaObject::Connection::~Connection(&local_30);
  local_68 = *(undefined4 *)(iVar6 + DAT_00107e58);
  local_64 = 0;
  local_60 = *(undefined4 *)(iVar6 + DAT_00107e5c);
  uVar8 = *(undefined4 *)(param_1 + 0x90);
  uVar10 = *(undefined4 *)(param_1 + 0x58);
  local_5c = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[2] = local_60;
  puVar3[3] = local_5c;
  *puVar3 = 1;
  puVar3[1] = uVar12;
  QObject::connectImpl
            (&local_30,uVar8,&local_68,uVar10,&local_60,puVar3,0,0,uVar13);
  QMetaObject::Connection::~Connection(&local_30);
  puVar3 = (undefined4 *)SystemManager::getInstance();
  piVar5 = (int *)puVar3[1];
  uVar8 = *puVar3;
  if (piVar5 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
    piVar7 = piVar5 + 1;
    DataMemoryBarrier(0xf);
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = *piVar7 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar7 = *(int **)(param_1 + 100);
  *(undefined4 *)(param_1 + 0x60) = uVar8;
  *(int **)(param_1 + 100) = piVar5;
  if (piVar7 != (int *)0x0) {
    piVar5 = piVar7 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar7[2])(piVar7);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar7);
    }
    uVar8 = *(undefined4 *)(param_1 + 0x60);
  }
  local_58 = *(undefined4 *)(iVar6 + DAT_00107e60);
  local_54 = 0;
  local_50 = *(undefined4 *)(iVar6 + DAT_00107e64);
  uVar12 = *(undefined4 *)(param_1 + 0x90);
  local_4c = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_00107e68;
  *puVar3 = 1;
  uVar10 = *(undefined4 *)(iVar6 + iVar4);
  puVar3[2] = local_50;
  iVar4 = DAT_00107e6c;
  puVar3[1] = uVar10;
  puVar3[3] = local_4c;
  uVar10 = *(undefined4 *)(iVar6 + iVar4);
  QObject::connectImpl
            (&local_30,uVar8,&local_58,uVar12,&local_50,puVar3,0,0,uVar10);
  QMetaObject::Connection::~Connection(&local_30);
  local_48 = *(undefined4 *)(iVar6 + DAT_00107e70);
  local_44 = 0;
  local_40 = *(undefined4 *)(iVar6 + DAT_00107e74);
  uVar12 = *(undefined4 *)(param_1 + 0x60);
  uVar9 = *(undefined4 *)(param_1 + 0x90);
  local_3c = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_00107e78;
  *puVar3 = 1;
  uVar8 = *(undefined4 *)(iVar6 + iVar4);
  puVar3[3] = local_3c;
  puVar3[1] = uVar8;
  puVar3[2] = local_40;
  QObject::connectImpl
            (&local_30,uVar12,&local_48,uVar9,&local_40,puVar3,0,0,uVar10);
  QMetaObject::Connection::~Connection(&local_30);
  local_38 = *(undefined4 *)(iVar6 + DAT_00107e7c);
  local_34 = 0;
  local_30 = *(undefined4 *)(iVar6 + DAT_00107e80);
  uVar12 = *(undefined4 *)(param_1 + 0x60);
  uVar8 = *(undefined4 *)(param_1 + 0x90);
  local_2c = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_00107e84;
  *puVar3 = 1;
  uVar9 = *(undefined4 *)(iVar6 + iVar4);
  puVar3[2] = local_30;
  puVar3[1] = uVar9;
  puVar3[3] = local_2c;
  QObject::connectImpl
            (auStack_19c,uVar12,&local_38,uVar8,&local_30,puVar3,0,0,uVar10);
  QMetaObject::Connection::~Connection(auStack_19c);
  return;
}

// 0x00107ff4  Application::initControllers()
void Application::initControllers(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined1 auStack_18c [4];
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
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
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  iVar7 = DAT_00108fec;
  puVar3 = (undefined4 *)AirDataController::getInstance();
  piVar4 = (int *)puVar3[1];
  iVar7 = iVar7 + 0x108014;
  uVar12 = *puVar3;
  if (piVar4 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    piVar8 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = *piVar8 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar8 = *(int **)(param_1 + 0x6c);
  *(undefined4 *)(param_1 + 0x68) = uVar12;
  *(int **)(param_1 + 0x6c) = piVar4;
  if (piVar8 != (int *)0x0) {
    piVar4 = piVar8 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      (*(code *)piVar8[2])(piVar8);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      operator delete(piVar8);
    }
    uVar12 = *(undefined4 *)(param_1 + 0x68);
  }
  uVar6 = *(undefined4 *)(iVar7 + DAT_00108ff0);
  local_184 = 0;
  local_180 = *(undefined4 *)(iVar7 + DAT_00108ff4);
  uVar9 = *(undefined4 *)(param_1 + 0x90);
  local_17c = 0;
  local_188 = uVar6;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_00108ff8;
  *puVar3 = 1;
  iVar2 = DAT_00108ffc;
  puVar3[1] = *(undefined4 *)(iVar7 + iVar5);
  puVar3[2] = local_180;
  puVar3[3] = local_17c;
  iVar5 = DAT_00109000;
  uVar10 = *(undefined4 *)(iVar7 + iVar2);
  QObject::connectImpl
            (&local_30,uVar9,&local_188,uVar12,&local_180,puVar3,0,0,uVar10);
  QMetaObject::Connection::~Connection(&local_30);
  uVar9 = *(undefined4 *)(iVar7 + DAT_00109004);
  uVar12 = *(undefined4 *)(param_1 + 0x90);
  local_174 = 0;
  local_170 = *(undefined4 *)(iVar7 + DAT_00109008);
  uVar13 = *(undefined4 *)(param_1 + 0x68);
  local_16c = 0;
  local_178 = uVar9;
  puVar3 = (undefined4 *)operator new(0x10);
  *puVar3 = 1;
  uVar11 = *(undefined4 *)(iVar7 + iVar5);
  puVar3[3] = local_16c;
  puVar3[2] = local_170;
  puVar3[1] = uVar11;
  QObject::connectImpl
            (&local_30,uVar12,&local_178,uVar13,&local_170,puVar3,0,0,uVar10);
  QMetaObject::Connection::~Connection(&local_30);
  local_168 = *(undefined4 *)(iVar7 + DAT_0010900c);
  local_164 = 0;
  local_160 = *(undefined4 *)(iVar7 + DAT_00109010);
  uVar12 = *(undefined4 *)(param_1 + 0x90);
  uVar13 = *(undefined4 *)(param_1 + 0x68);
  local_15c = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[2] = local_160;
  puVar3[1] = uVar11;
  puVar3[3] = local_15c;
  *puVar3 = 1;
  QObject::connectImpl
            (&local_30,uVar12,&local_168,uVar13,&local_160,puVar3,0,0,uVar10);
  QMetaObject::Connection::~Connection(&local_30);
  uVar12 = *(undefined4 *)(iVar7 + DAT_00109014);
  local_154 = 0;
  local_150 = *(undefined4 *)(iVar7 + DAT_00109018);
  uVar13 = *(undefined4 *)(param_1 + 0x90);
  uVar14 = *(undefined4 *)(param_1 + 0x68);
  local_14c = 0;
  local_158 = uVar12;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_0010901c;
  *puVar3 = 1;
  uVar11 = *(undefined4 *)(iVar7 + iVar5);
  puVar3[3] = local_14c;
  puVar3[1] = uVar11;
  puVar3[2] = local_150;
  QObject::connectImpl
            (&local_30,uVar13,&local_158,uVar14,&local_150,puVar3,0,0,uVar10);
  QMetaObject::Connection::~Connection(&local_30);
  local_148 = *(undefined4 *)(iVar7 + DAT_00109020);
  local_144 = 0;
  local_140 = *(undefined4 *)(iVar7 + DAT_00109024);
  uVar13 = *(undefined4 *)(param_1 + 0x90);
  uVar14 = *(undefined4 *)(param_1 + 0x68);
  local_13c = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_00109028;
  *puVar3 = 1;
  uVar11 = *(undefined4 *)(iVar7 + iVar5);
  puVar3[3] = local_13c;
  puVar3[1] = uVar11;
  puVar3[2] = local_140;
  QObject::connectImpl
            (&local_30,uVar13,&local_148,uVar14,&local_140,puVar3,0,0,uVar10);
  QMetaObject::Connection::~Connection(&local_30);
  local_138 = *(undefined4 *)(iVar7 + DAT_0010902c);
  local_134 = 0;
  local_130 = *(undefined4 *)(iVar7 + DAT_00109030);
  uVar13 = *(undefined4 *)(param_1 + 0x90);
  uVar14 = *(undefined4 *)(param_1 + 0x68);
  local_12c = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_00109034;
  *puVar3 = 1;
  uVar11 = *(undefined4 *)(iVar7 + iVar5);
  puVar3[3] = local_12c;
  puVar3[2] = local_130;
  puVar3[1] = uVar11;
  QObject::connectImpl
            (&local_30,uVar13,&local_138,uVar14,&local_130,puVar3,0,0,uVar10);
  QMetaObject::Connection::~Connection(&local_30);
  puVar3 = (undefined4 *)AppController::getInstance();
  piVar4 = (int *)puVar3[1];
  uVar11 = *puVar3;
  if (piVar4 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    piVar8 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = *piVar8 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar8 = *(int **)(param_1 + 0x74);
  *(undefined4 *)(param_1 + 0x70) = uVar11;
  *(int **)(param_1 + 0x74) = piVar4;
  if (piVar8 != (int *)0x0) {
    piVar4 = piVar8 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      (*(code *)piVar8[2])(piVar8);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      operator delete(piVar8);
    }
    uVar11 = *(undefined4 *)(param_1 + 0x70);
  }
  local_128 = *(undefined4 *)(iVar7 + DAT_00109038);
  local_124 = 0;
  local_120 = *(undefined4 *)(iVar7 + DAT_0010903c);
  uVar13 = *(undefined4 *)(param_1 + 0x18);
  local_11c = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_00109040;
  *puVar3 = 1;
  uVar15 = *(undefined4 *)(iVar7 + iVar5);
  puVar3[2] = local_120;
  iVar5 = DAT_00109044;
  puVar3[1] = uVar15;
  puVar3[3] = local_11c;
  iVar2 = DAT_00109048;
  uVar14 = *(undefined4 *)(iVar7 + iVar5);
  QObject::connectImpl
            (&local_30,uVar13,&local_128,uVar11,&local_120,puVar3,0,0,uVar14);
  QMetaObject::Connection::~Connection(&local_30);
  local_118 = *(undefined4 *)(iVar7 + DAT_0010904c);
  local_114 = 0;
  local_110 = *(undefined4 *)(iVar7 + DAT_00109050);
  uVar11 = *(undefined4 *)(param_1 + 0x18);
  uVar13 = *(undefined4 *)(param_1 + 0x70);
  local_10c = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  *puVar3 = 1;
  uVar16 = *(undefined4 *)(iVar7 + iVar2);
  puVar3[2] = local_110;
  puVar3[1] = uVar16;
  puVar3[3] = local_10c;
  QObject::connectImpl
            (&local_30,uVar11,&local_118,uVar13,&local_110,puVar3,0,0,uVar14);
  QMetaObject::Connection::~Connection(&local_30);
  local_108 = *(undefined4 *)(iVar7 + DAT_00109054);
  uVar11 = *(undefined4 *)(param_1 + 0x18);
  local_104 = 0;
  local_100 = *(undefined4 *)(iVar7 + DAT_00109058);
  uVar13 = *(undefined4 *)(param_1 + 0x70);
  local_fc = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[1] = uVar16;
  puVar3[3] = local_fc;
  puVar3[2] = local_100;
  *puVar3 = 1;
  QObject::connectImpl
            (&local_30,uVar11,&local_108,uVar13,&local_100,puVar3,0,0,uVar14);
  QMetaObject::Connection::~Connection(&local_30);
  local_f8 = *(undefined4 *)(iVar7 + DAT_0010905c);
  local_f4 = 0;
  local_f0 = *(undefined4 *)(iVar7 + DAT_00109060);
  uVar11 = *(undefined4 *)(param_1 + 0x20);
  uVar13 = *(undefined4 *)(param_1 + 0x70);
  local_ec = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_00109064;
  puVar3[3] = local_ec;
  puVar3[1] = uVar15;
  puVar3[2] = local_f0;
  *puVar3 = 1;
  QObject::connectImpl
            (&local_30,uVar11,&local_f8,uVar13,&local_f0,puVar3,0,0,*(undefined4 *)(iVar7 + iVar5));
  QMetaObject::Connection::~Connection(&local_30);
  local_e8 = *(undefined4 *)(iVar7 + DAT_00109068);
  local_e4 = 0;
  local_e0 = *(undefined4 *)(iVar7 + DAT_0010906c);
  uVar13 = *(undefined4 *)(param_1 + 0x90);
  uVar11 = *(undefined4 *)(param_1 + 0x70);
  local_dc = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[2] = local_e0;
  puVar3[1] = uVar15;
  puVar3[3] = local_dc;
  *puVar3 = 1;
  QObject::connectImpl
            (&local_30,uVar13,&local_e8,uVar11,&local_e0,puVar3,0,0,uVar10);
  QMetaObject::Connection::~Connection(&local_30);
  uVar13 = *(undefined4 *)(iVar7 + DAT_00109070);
  local_d4 = 0;
  local_d0 = *(undefined4 *)(iVar7 + DAT_00109074);
  uVar14 = *(undefined4 *)(param_1 + 0x90);
  uVar11 = *(undefined4 *)(param_1 + 0x70);
  local_cc = 0;
  local_d8 = uVar13;
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[2] = local_d0;
  puVar3[1] = uVar15;
  puVar3[3] = local_cc;
  *puVar3 = 1;
  iVar5 = DAT_00109078;
  QObject::connectImpl
            (&local_30,uVar14,&local_d8,uVar11,&local_d0,puVar3,0,0,uVar10);
  QMetaObject::Connection::~Connection(&local_30);
  local_c8 = *(undefined4 *)(iVar7 + DAT_0010907c);
  uVar11 = *(undefined4 *)(param_1 + 0x70);
  local_c4 = 0;
  local_c0 = *(undefined4 *)(iVar7 + DAT_00109080);
  uVar15 = *(undefined4 *)(param_1 + 0x18);
  local_bc = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  *puVar3 = 1;
  uVar14 = *(undefined4 *)(iVar7 + iVar5);
  puVar3[3] = local_bc;
  iVar5 = DAT_00109084;
  puVar3[2] = local_c0;
  puVar3[1] = uVar14;
  uVar16 = *(undefined4 *)(iVar7 + iVar5);
  QObject::connectImpl
            (&local_30,uVar11,&local_c8,uVar15,&local_c0,puVar3,0,0,uVar16);
  QMetaObject::Connection::~Connection(&local_30);
  local_b8 = *(undefined4 *)(iVar7 + DAT_00109088);
  local_b4 = 0;
  local_b0 = *(undefined4 *)(iVar7 + DAT_0010908c);
  uVar15 = *(undefined4 *)(param_1 + 0x70);
  uVar11 = *(undefined4 *)(param_1 + 0x18);
  local_ac = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  puVar3[2] = local_b0;
  puVar3[1] = uVar14;
  puVar3[3] = local_ac;
  *puVar3 = 1;
  QObject::connectImpl
            (&local_30,uVar15,&local_b8,uVar11,&local_b0,puVar3,0,0,uVar16);
  QMetaObject::Connection::~Connection(&local_30);
  puVar3 = (undefined4 *)UpdateController::getInstance();
  piVar4 = (int *)puVar3[1];
  uVar11 = *puVar3;
  if (piVar4 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    piVar8 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = *piVar8 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar8 = *(int **)(param_1 + 0x7c);
  *(undefined4 *)(param_1 + 0x78) = uVar11;
  *(int **)(param_1 + 0x7c) = piVar4;
  if (piVar8 != (int *)0x0) {
    piVar4 = piVar8 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      (*(code *)piVar8[2])(piVar8);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      operator delete(piVar8);
    }
    uVar11 = *(undefined4 *)(param_1 + 0x78);
  }
  local_a8 = *(undefined4 *)(iVar7 + DAT_00109090);
  local_a4 = 0;
  local_a0 = *(undefined4 *)(iVar7 + DAT_00109094);
  uVar15 = *(undefined4 *)(param_1 + 0x90);
  local_9c = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_00109098;
  *puVar3 = 1;
  uVar14 = *(undefined4 *)(iVar7 + iVar5);
  puVar3[3] = local_9c;
  iVar5 = DAT_0010909c;
  puVar3[1] = uVar14;
  puVar3[2] = local_a0;
  QObject::connectImpl
            (&local_30,uVar11,&local_a8,uVar15,&local_a0,puVar3,0,0,*(undefined4 *)(iVar7 + iVar5));
  QMetaObject::Connection::~Connection(&local_30);
  local_94 = 0;
  local_90 = *(undefined4 *)(iVar7 + DAT_001090a0);
  uVar14 = *(undefined4 *)(param_1 + 0x90);
  uVar15 = *(undefined4 *)(param_1 + 0x78);
  local_8c = 0;
  local_98 = uVar13;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_001090a4;
  *puVar3 = 1;
  uVar11 = *(undefined4 *)(iVar7 + iVar5);
  puVar3[3] = local_8c;
  puVar3[2] = local_90;
  puVar3[1] = uVar11;
  QObject::connectImpl
            (&local_30,uVar14,&local_98,uVar15,&local_90,puVar3,0,0,uVar10);
  QMetaObject::Connection::~Connection(&local_30);
  puVar3 = (undefined4 *)LocationController::getInstance();
  piVar4 = (int *)puVar3[1];
  uVar11 = *puVar3;
  if (piVar4 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    piVar8 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = *piVar8 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar8 = *(int **)(param_1 + 0x84);
  *(undefined4 *)(param_1 + 0x80) = uVar11;
  *(int **)(param_1 + 0x84) = piVar4;
  if (piVar8 != (int *)0x0) {
    piVar4 = piVar8 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      (*(code *)piVar8[2])(piVar8);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      operator delete(piVar8);
    }
    uVar11 = *(undefined4 *)(param_1 + 0x80);
  }
  local_84 = 0;
  local_80 = *(undefined4 *)(iVar7 + DAT_001090a8);
  uVar14 = *(undefined4 *)(param_1 + 0x90);
  local_7c = 0;
  local_88 = uVar6;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_001090ac;
  *puVar3 = 1;
  uVar6 = *(undefined4 *)(iVar7 + iVar5);
  puVar3[3] = local_7c;
  puVar3[1] = uVar6;
  puVar3[2] = local_80;
  QObject::connectImpl
            (&local_30,uVar14,&local_88,uVar11,&local_80,puVar3,0,0,uVar10);
  QMetaObject::Connection::~Connection(&local_30);
  local_78 = *(undefined4 *)(iVar7 + DAT_001090b0);
  local_74 = 0;
  local_70 = *(undefined4 *)(iVar7 + DAT_001090b4);
  uVar11 = *(undefined4 *)(param_1 + 0x80);
  uVar14 = *(undefined4 *)(param_1 + 0x90);
  local_6c = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_001090b8;
  *puVar3 = 1;
  uVar6 = *(undefined4 *)(iVar7 + iVar5);
  puVar3[3] = local_6c;
  iVar5 = DAT_001090bc;
  puVar3[1] = uVar6;
  puVar3[2] = local_70;
  QObject::connectImpl
            (&local_30,uVar11,&local_78,uVar14,&local_70,puVar3,0,0,*(undefined4 *)(iVar7 + iVar5));
  QMetaObject::Connection::~Connection(&local_30);
  local_64 = 0;
  local_60 = *(undefined4 *)(iVar7 + DAT_001090c0);
  uVar6 = *(undefined4 *)(param_1 + 0x90);
  uVar11 = *(undefined4 *)(param_1 + 0x80);
  local_5c = 0;
  local_68 = uVar13;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_001090c4;
  *puVar3 = 1;
  uVar13 = *(undefined4 *)(iVar7 + iVar5);
  puVar3[3] = local_5c;
  puVar3[2] = local_60;
  puVar3[1] = uVar13;
  QObject::connectImpl
            (&local_30,uVar6,&local_68,uVar11,&local_60,puVar3,0,0,uVar10);
  QMetaObject::Connection::~Connection(&local_30);
  local_54 = 0;
  local_50 = *(undefined4 *)(iVar7 + DAT_001090c8);
  uVar11 = *(undefined4 *)(param_1 + 0x90);
  uVar6 = *(undefined4 *)(param_1 + 0x80);
  local_4c = 0;
  local_58 = uVar9;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_001090cc;
  *puVar3 = 1;
  uVar9 = *(undefined4 *)(iVar7 + iVar5);
  puVar3[2] = local_50;
  puVar3[1] = uVar9;
  puVar3[3] = local_4c;
  QObject::connectImpl
            (&local_30,uVar11,&local_58,uVar6,&local_50,puVar3,0,0,uVar10);
  QMetaObject::Connection::~Connection(&local_30);
  local_44 = 0;
  local_40 = *(undefined4 *)(iVar7 + DAT_001090d0);
  uVar9 = *(undefined4 *)(param_1 + 0x90);
  uVar6 = *(undefined4 *)(param_1 + 0x80);
  local_3c = 0;
  local_48 = uVar12;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_001090d4;
  *puVar3 = 1;
  uVar12 = *(undefined4 *)(iVar7 + iVar5);
  puVar3[2] = local_40;
  puVar3[1] = uVar12;
  puVar3[3] = local_3c;
  QObject::connectImpl
            (&local_30,uVar9,&local_48,uVar6,&local_40,puVar3,0,0,uVar10);
  QMetaObject::Connection::~Connection(&local_30);
  puVar3 = (undefined4 *)DeveloperController::getInstance();
  piVar4 = (int *)puVar3[1];
  uVar12 = *puVar3;
  if (piVar4 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    piVar8 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = *piVar8 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar8 = *(int **)(param_1 + 0x8c);
  *(undefined4 *)(param_1 + 0x88) = uVar12;
  *(int **)(param_1 + 0x8c) = piVar4;
  if (piVar8 != (int *)0x0) {
    piVar4 = piVar8 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      (*(code *)piVar8[2])(piVar8);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      operator delete(piVar8);
    }
    uVar12 = *(undefined4 *)(param_1 + 0x88);
  }
  local_38 = *(undefined4 *)(iVar7 + DAT_001090d8);
  local_34 = 0;
  local_30 = *(undefined4 *)(iVar7 + DAT_001090dc);
  uVar6 = *(undefined4 *)(param_1 + 0x90);
  local_2c = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_001090e0;
  *puVar3 = 1;
  uVar9 = *(undefined4 *)(iVar7 + iVar5);
  puVar3[2] = local_30;
  puVar3[1] = uVar9;
  puVar3[3] = local_2c;
  QObject::connectImpl
            (auStack_18c,uVar6,&local_38,uVar12,&local_30,puVar3,0,0,uVar10);
  QMetaObject::Connection::~Connection(auStack_18c);
  return;
}

// 0x00109104  Application::initServices()
void Application::initServices(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined1 auStack_9c [4];
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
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
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  iVar6 = DAT_001098ec;
  puVar3 = (undefined4 *)DatabaseService::getInstance();
  piVar4 = (int *)puVar3[1];
  iVar6 = iVar6 + 0x109124;
  uVar8 = *puVar3;
  if (piVar4 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    piVar7 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = *piVar7 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar7 = *(int **)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x28) = uVar8;
  *(int **)(param_1 + 0x2c) = piVar4;
  if (piVar7 != (int *)0x0) {
    piVar4 = piVar7 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      (*(code *)piVar7[2])(piVar7);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      operator delete(piVar7);
    }
    uVar8 = *(undefined4 *)(param_1 + 0x28);
  }
  local_98 = *(undefined4 *)(iVar6 + DAT_001098f0);
  local_94 = 0;
  local_90 = *(undefined4 *)(iVar6 + DAT_001098f4);
  uVar11 = *(undefined4 *)(param_1 + 0x90);
  local_8c = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_001098f8;
  *puVar3 = 1;
  iVar2 = DAT_001098fc;
  puVar3[1] = *(undefined4 *)(iVar6 + iVar5);
  puVar3[2] = local_90;
  puVar3[3] = local_8c;
  uVar9 = *(undefined4 *)(iVar6 + iVar2);
  QObject::connectImpl
            (&local_30,uVar11,&local_98,uVar8,&local_90,puVar3,0,0,uVar9);
  QMetaObject::Connection::~Connection(&local_30);
  puVar3 = (undefined4 *)HttpService::getInstance();
  uVar8 = *puVar3;
  piVar4 = (int *)puVar3[1];
  if (piVar4 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    piVar7 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = *piVar7 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar7 = *(int **)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x10) = uVar8;
  *(int **)(param_1 + 0x14) = piVar4;
  if (piVar7 != (int *)0x0) {
    piVar4 = piVar7 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      (*(code *)piVar7[2])(piVar7);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      operator delete(piVar7);
    }
  }
  puVar3 = (undefined4 *)MqttService::getInstance();
  piVar4 = (int *)puVar3[1];
  uVar8 = *puVar3;
  if (piVar4 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    piVar7 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = *piVar7 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar7 = *(int **)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x18) = uVar8;
  *(int **)(param_1 + 0x1c) = piVar4;
  if (piVar7 != (int *)0x0) {
    piVar4 = piVar7 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      (*(code *)piVar7[2])(piVar7);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      operator delete(piVar7);
    }
    uVar8 = *(undefined4 *)(param_1 + 0x18);
  }
  uVar11 = *(undefined4 *)(iVar6 + DAT_00109900);
  local_84 = 0;
  local_80 = *(undefined4 *)(iVar6 + DAT_00109904);
  uVar10 = *(undefined4 *)(param_1 + 0x90);
  local_7c = 0;
  local_88 = uVar11;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_00109908;
  *puVar3 = 1;
  uVar14 = *(undefined4 *)(iVar6 + iVar5);
  puVar3[2] = local_80;
  puVar3[1] = uVar14;
  puVar3[3] = local_7c;
  iVar5 = DAT_0010990c;
  QObject::connectImpl
            (&local_30,uVar10,&local_88,uVar8,&local_80,puVar3,0,0,uVar9);
  QMetaObject::Connection::~Connection(&local_30);
  local_78 = *(undefined4 *)(iVar6 + DAT_00109910);
  local_74 = 0;
  local_70 = *(undefined4 *)(iVar6 + DAT_00109914);
  uVar10 = *(undefined4 *)(param_1 + 0x18);
  uVar8 = *(undefined4 *)(param_1 + 0x90);
  local_6c = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  *puVar3 = 1;
  uVar14 = *(undefined4 *)(iVar6 + iVar5);
  puVar3[2] = local_70;
  iVar5 = DAT_00109918;
  puVar3[1] = uVar14;
  puVar3[3] = local_6c;
  uVar13 = *(undefined4 *)(iVar6 + iVar5);
  QObject::connectImpl
            (&local_30,uVar10,&local_78,uVar8,&local_70,puVar3,0,0,uVar13);
  QMetaObject::Connection::~Connection(&local_30);
  local_68 = *(undefined4 *)(iVar6 + DAT_0010991c);
  local_64 = 0;
  local_60 = *(undefined4 *)(iVar6 + DAT_00109920);
  uVar12 = *(undefined4 *)(param_1 + 0x18);
  uVar10 = *(undefined4 *)(param_1 + 0x90);
  local_5c = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_00109924;
  *puVar3 = 1;
  uVar8 = *(undefined4 *)(iVar6 + iVar5);
  puVar3[3] = local_5c;
  puVar3[1] = uVar8;
  puVar3[2] = local_60;
  QObject::connectImpl
            (&local_30,uVar12,&local_68,uVar10,&local_60,puVar3,0,0,uVar13);
  QMetaObject::Connection::~Connection(&local_30);
  local_58 = *(undefined4 *)(iVar6 + DAT_00109928);
  local_54 = 0;
  local_50 = *(undefined4 *)(iVar6 + DAT_0010992c);
  uVar10 = *(undefined4 *)(param_1 + 0x90);
  uVar8 = *(undefined4 *)(param_1 + 0x18);
  local_4c = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_00109930;
  *puVar3 = 1;
  uVar12 = *(undefined4 *)(iVar6 + iVar5);
  puVar3[3] = local_4c;
  puVar3[1] = uVar12;
  puVar3[2] = local_50;
  QObject::connectImpl
            (&local_30,uVar10,&local_58,uVar8,&local_50,puVar3,0,0,uVar9);
  QMetaObject::Connection::~Connection(&local_30);
  puVar3 = (undefined4 *)MiioService::getInstance();
  piVar4 = (int *)puVar3[1];
  uVar8 = *puVar3;
  if (piVar4 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    piVar7 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = *piVar7 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar7 = *(int **)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x20) = uVar8;
  *(int **)(param_1 + 0x24) = piVar4;
  if (piVar7 != (int *)0x0) {
    piVar4 = piVar7 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      (*(code *)piVar7[2])(piVar7);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      operator delete(piVar7);
    }
    uVar8 = *(undefined4 *)(param_1 + 0x20);
  }
  local_44 = 0;
  local_40 = *(undefined4 *)(iVar6 + DAT_00109934);
  uVar10 = *(undefined4 *)(param_1 + 0x90);
  local_3c = 0;
  local_48 = uVar11;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_00109938;
  *puVar3 = 1;
  uVar11 = *(undefined4 *)(iVar6 + iVar5);
  puVar3[3] = local_3c;
  puVar3[1] = uVar11;
  puVar3[2] = local_40;
  QObject::connectImpl
            (&local_30,uVar10,&local_48,uVar8,&local_40,puVar3,0,0,uVar9);
  QMetaObject::Connection::~Connection(&local_30);
  local_38 = *(undefined4 *)(iVar6 + DAT_0010993c);
  local_34 = 0;
  local_30 = *(undefined4 *)(iVar6 + DAT_00109940);
  uVar9 = *(undefined4 *)(param_1 + 0x20);
  uVar8 = *(undefined4 *)(param_1 + 0x90);
  local_2c = 0;
  puVar3 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_00109944;
  *puVar3 = 1;
  puVar3[1] = uVar14;
  puVar3[2] = local_30;
  puVar3[3] = local_2c;
  QObject::connectImpl
            (auStack_9c,uVar9,&local_38,uVar8,&local_30,puVar3,0,0,*(undefined4 *)(iVar6 + iVar5));
  QMetaObject::Connection::~Connection(auStack_9c);
  puVar3 = (undefined4 *)GoogleService::getInstance();
  uVar8 = *puVar3;
  piVar4 = (int *)puVar3[1];
  if (piVar4 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    piVar7 = piVar4 + 1;
    DataMemoryBarrier(0xf);
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = *piVar7 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar7 = *(int **)(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0x30) = uVar8;
  *(int **)(param_1 + 0x34) = piVar4;
  if (piVar7 != (int *)0x0) {
    piVar4 = piVar7 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar6 + -1;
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
  return;
}

// 0x00109948  Application::initModels()
void Application::initModels(void)

{
  return;
}

// 0x0010994c  Application::registerQmlRootObjects()
void Application::registerQmlRootObjects(int param_1)

{
  undefined4 uVar1;
  undefined4 local_14;

  uVar1 = QQmlEngine::rootContext(*(undefined4 *)(param_1 + 0xa8));
  local_14 = QString::fromAscii_helper(DAT_00109c3c + 0x109978,8);
  QQmlContext::setContextProperty
            (uVar1,&local_14,*(undefined4 *)(param_1 + 0xa0));
  QString::~QString(&local_14);
  uVar1 = QQmlEngine::rootContext(*(undefined4 *)(param_1 + 0xa8));
  local_14 = QString::fromAscii_helper(DAT_00109c40 + 0x1099b0,6);
  QQmlContext::setContextProperty
            (uVar1,&local_14,*(undefined4 *)(param_1 + 0x90));
  QString::~QString(&local_14);
  uVar1 = QQmlEngine::rootContext(*(undefined4 *)(param_1 + 0xa8));
  local_14 = QString::fromAscii_helper(DAT_00109c44 + 0x1099e8,0xe);
  QQmlContext::setContextProperty
            (uVar1,&local_14,*(undefined4 *)(param_1 + 0x38));
  QString::~QString(&local_14);
  uVar1 = QQmlEngine::rootContext(*(undefined4 *)(param_1 + 0xa8));
  local_14 = QString::fromAscii_helper(DAT_00109c48 + 0x109a20,0xf);
  QQmlContext::setContextProperty
            (uVar1,&local_14,*(undefined4 *)(param_1 + 0x48));
  QString::~QString(&local_14);
  uVar1 = QQmlEngine::rootContext(*(undefined4 *)(param_1 + 0xa8));
  local_14 = QString::fromAscii_helper(DAT_00109c4c + 0x109a58,0xb);
  QQmlContext::setContextProperty
            (uVar1,&local_14,*(undefined4 *)(param_1 + 0x50));
  QString::~QString(&local_14);
  uVar1 = QQmlEngine::rootContext(*(undefined4 *)(param_1 + 0xa8));
  local_14 = QString::fromAscii_helper(DAT_00109c50 + 0x109a90,0xd);
  QQmlContext::setContextProperty
            (uVar1,&local_14,*(undefined4 *)(param_1 + 0x58));
  QString::~QString(&local_14);
  uVar1 = QQmlEngine::rootContext(*(undefined4 *)(param_1 + 0xa8));
  local_14 = QString::fromAscii_helper(DAT_00109c54 + 0x109ac8,0x11);
  QQmlContext::setContextProperty
            (uVar1,&local_14,*(undefined4 *)(param_1 + 0x68));
  QString::~QString(&local_14);
  uVar1 = QQmlEngine::rootContext(*(undefined4 *)(param_1 + 0xa8));
  local_14 = QString::fromAscii_helper(DAT_00109c58 + 0x109b00,0xd);
  QQmlContext::setContextProperty
            (uVar1,&local_14,*(undefined4 *)(param_1 + 0x70));
  QString::~QString(&local_14);
  uVar1 = QQmlEngine::rootContext(*(undefined4 *)(param_1 + 0xa8));
  local_14 = QString::fromAscii_helper(DAT_00109c5c + 0x109b38,0x10);
  QQmlContext::setContextProperty
            (uVar1,&local_14,*(undefined4 *)(param_1 + 0x78));
  QString::~QString(&local_14);
  uVar1 = QQmlEngine::rootContext(*(undefined4 *)(param_1 + 0xa8));
  local_14 = QString::fromAscii_helper(DAT_00109c60 + 0x109b70,0x12);
  QQmlContext::setContextProperty
            (uVar1,&local_14,*(undefined4 *)(param_1 + 0x80));
  QString::~QString(&local_14);
  uVar1 = QQmlEngine::rootContext(*(undefined4 *)(param_1 + 0xa8));
  local_14 = QString::fromAscii_helper(DAT_00109c64 + 0x109ba8,0x13);
  QQmlContext::setContextProperty
            (uVar1,&local_14,*(undefined4 *)(param_1 + 0x88));
  QString::~QString(&local_14);
  uVar1 = QQmlEngine::rootContext(*(undefined4 *)(param_1 + 0xa8));
  local_14 = QString::fromAscii_helper(DAT_00109c68 + 0x109be0,9);
  QQmlContext::setContextProperty(uVar1,&local_14,0);
  QString::~QString(&local_14);
  return;
}

// 0x00109c6c  Application::registerQmlTypes()
void Application::registerQmlTypes(void)

{
  int iVar1;

  iVar1 = DAT_00109de4 + 0x109c88;
  int qmlRegisterType<Global>(iVar1,1,0,DAT_00109de8 + 0x109c8c);
  int qmlRegisterType<WiFiState>(iVar1,1,0,DAT_00109dec + 0x109ca8);
  int qmlRegisterType<WiFiError>(iVar1,1,0,DAT_00109df0 + 0x109cc0);
  int qmlRegisterType<WiFiData>(iVar1,1,0,DAT_00109df4 + 0x109cd8);
  int qmlRegisterType<FirmwareModel>(iVar1,1,0,DAT_00109df8 + 0x109cf0);
  int qmlRegisterType<UpdateState>(iVar1,1,0,DAT_00109dfc + 0x109d08);
  int qmlRegisterType<UpdateError>(iVar1,1,0,DAT_00109e00 + 0x109d20);
  int qmlRegisterType<Screen>(iVar1,1,0,DAT_00109e04 + 0x109d38);
  int qmlRegisterType<AppError>(iVar1,1,0,DAT_00109e08 + 0x109d50);
  int qmlRegisterType<LocationError>(iVar1,1,0,DAT_00109e0c + 0x109d68);
  int qmlRegisterType<WeatherFDData>(iVar1,1,0,DAT_00109e10 + 0x109d80);
  int qmlRegisterType<WeatherFHData>(iVar1,1,0,DAT_00109e14 + 0x109d98);
  int qmlRegisterType<AirState>(iVar1,1,0,DAT_00109e18 + 0x109db0);
  int qmlRegisterType<AirError>(iVar1,1,0,DAT_00109e1c + 0x109dc8);
  int qmlRegisterType<Airmx>(iVar1,1,0,DAT_00109e20 + 0x109de0);
  return;
}

// 0x00109e24  Application::initQml()
void Application::initQml(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined1 auStack_38 [12];
  int local_2c [5];

  iVar6 = DAT_0010a0b8 + 0x109e40;
  uVar2 = operator new(0xc);
  QQmlApplicationEngine::QQmlApplicationEngine(uVar2,0);
  puVar3 = (undefined4 *)operator new(0x10);
  iVar4 = DAT_0010a0bc;
  puVar3[3] = uVar2;
  puVar3[2] = *(undefined4 *)(iVar6 + iVar4);
  puVar3[1] = 1;
  *puVar3 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar3,uVar2,1);
  piVar7 = *(int **)(param_1 + 0xac);
  *(undefined4 *)(param_1 + 0xa8) = uVar2;
  *(undefined4 **)(param_1 + 0xac) = puVar3;
  if (piVar7 != (int *)0x0) {
    piVar5 = piVar7 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      (*(code *)piVar7[2])(piVar7);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      operator delete(piVar7);
      uVar2 = *(undefined4 *)(param_1 + 0xa8);
    }
    else {
      uVar2 = *(undefined4 *)(param_1 + 0xa8);
    }
  }
  local_2c[0] = DAT_0010a0c0 + 0x109f04;
  QQmlEngine::addImportPath(uVar2,local_2c);
  QString::~QString(local_2c);
  local_2c[0] = QString::fromAscii_helper(DAT_0010a0c4 + 0x109f28,0xd);
  QUrl::QUrl(auStack_38,local_2c,0);
  QString::~QString(local_2c);
  Application::registerQmlTypes(param_1);
  Application::registerQmlRootObjects(param_1);
  QQmlApplicationEngine::load(*(undefined4 *)(param_1 + 0xa8),auStack_38);
  QUrl::~QUrl(auStack_38);
  return;
}

// 0x0010a0d0  Application::initAppDirs()
void Application::initAppDirs(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined2 uVar8;
  undefined4 local_50;
  undefined1 auStack_4c [4];
  int local_48;
  int *local_44;
  undefined4 local_40;
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  int local_34;
  int local_30;
  undefined1 auStack_2c [8];

  iVar5 = DAT_0010a63c + 0x10a0f4;
  QDir::QDir(&local_30,DAT_0010a638 + 0x10a0f0);
  iVar2 = QDir::exists(&local_30);
  QDir::~QDir(&local_30);
  if (iVar2 == 0) {
    local_34 = *(int *)(iVar5 + DAT_0010a640);
    QDir::QDir(&local_30,&local_34);
    QDir::mkdir(&local_30,DAT_0010a644 + 0x10a13c);
    QDir::~QDir(&local_30);
    QString::~QString(&local_34);
  }
  QDir::QDir(&local_30,DAT_0010a648 + 0x10a160);
  iVar2 = QDir::exists(&local_30);
  QDir::~QDir(&local_30);
  if (iVar2 == 0) {
    local_34 = *(int *)(iVar5 + DAT_0010a640);
    QDir::QDir(&local_30,&local_34);
    QDir::mkdir(&local_30,DAT_0010a64c + 0x10a1ac);
    QDir::~QDir(&local_30);
    QString::~QString(&local_34);
  }
  QDir::QDir(&local_30,DAT_0010a650 + 0x10a1d4);
  iVar2 = QDir::exists(&local_30);
  QDir::~QDir(&local_30);
  if (iVar2 == 0) {
    local_34 = *(int *)(iVar5 + DAT_0010a640);
    QDir::QDir(&local_30,&local_34);
    QDir::mkdir(&local_30,DAT_0010a654 + 0x10a220);
    QDir::~QDir(&local_30);
    QString::~QString(&local_34);
  }
  QDir::QDir(&local_30,DAT_0010a658 + 0x10a248);
  iVar2 = QDir::exists(&local_30);
  QDir::~QDir(&local_30);
  if (iVar2 == 0) {
    local_34 = *(int *)(iVar5 + DAT_0010a640);
    QDir::QDir(&local_30,&local_34);
    QDir::mkdir(&local_30,DAT_0010a65c + 0x10a294);
    QDir::~QDir(&local_30);
    QString::~QString(&local_34);
  }
  local_50 = *(undefined4 *)(iVar5 + DAT_0010a660);
  QString::QString(&local_40,DAT_0010a664 + 0x10a2b8);
  QList<QString>::append(&local_50,&local_40);
  QString::~QString(&local_40);
  iVar5 = *(int *)(iVar5 + DAT_0010a640);
  local_30 = iVar5;
  QDir::QDir(auStack_4c,&local_30);
  QString::~QString(&local_30);
  local_30 = QString::fromAscii_helper(DAT_0010a668 + 0x10a31c,10);
  QDir::setCurrent(&local_30);
  QString::~QString(&local_30);
  QDir::setNameFilters(auStack_4c,&local_50);
  uVar7 = 0xffffffff;
  QDir::entryInfoList
            (&local_48,auStack_4c,&local_50,0xffffffff,0xffffffff);
  iVar2 = DAT_0010a670;
  if (0 < *(int *)(local_48 + 0xc) - *(int *)(local_48 + 8)) {
    iVar6 = 0;
    iVar4 = DAT_0010a66c + 0x10a3b0;
    iVar3 = DAT_0010a674 + 0x10a39c;
    do {
      uVar8 = (undefined2)((uint)uVar7 >> 0x10);
      local_44 = *(int **)(iVar2 + 0x10a3a4);
      if (1 < *local_44 + 1U) {
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(local_44);
        } while (!bVar1);
        *local_44 = *local_44 + 1;
        DataMemoryBarrier(0xf);
      }
      local_40 = QString::fromAscii_helper(iVar4,0xb);
      LOG::LOG(&local_30,&local_44,&local_40);
      local_34 = QString::fromAscii_helper(iVar3,0x13);
      QFileInfo::fileName(auStack_3c,local_48 + (iVar6 + *(int *)(local_48 + 8) + 4) * 4);
      uVar7 = CONCAT22(uVar8,0x20);
      QString::arg(auStack_38,&local_34,auStack_3c,0,uVar7);
      LOG::warning(&local_30,auStack_38);
      iVar6 = iVar6 + 1;
      QString::~QString(auStack_38);
      QString::~QString(auStack_3c);
      QString::~QString(&local_34);
      QString::~QString(auStack_2c);
      QString::~QString(&local_30);
      QString::~QString(&local_40);
      QString::~QString(&local_44);
    } while (iVar6 < *(int *)(local_48 + 0xc) - *(int *)(local_48 + 8));
  }
  local_30 = QString::fromAscii_helper(DAT_0010a678 + 0x10a4b8,0x13);
  if (local_30 == iVar5) {
    iVar2 = 0;
  }
  else {
    iVar2 = local_30 + *(int *)(local_30 + 0xc);
  }
  QString::toLocal8Bit_helper(&local_34,iVar2,*(undefined4 *)(local_30 + 4));
  system((char *)(local_34 + *(int *)(local_34 + 0xc)));
  QByteArray::~QByteArray(&local_34);
  QString::~QString(&local_30);
  QList<QFileInfo>::~QList(&local_48);
  QDir::~QDir(auStack_4c);
  QList<QString>::~QList(&local_50);
  return;
}

// 0x0010a67c  Application::Application(int&, char**)
int * Application::Application(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  undefined1 auStack_34 [4];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  iVar6 = DAT_0010ac50 + 0x10a69c;
  QApplication::QApplication();
  iVar5 = *(int *)(iVar6 + DAT_0010ac54);
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = iVar5 + 8;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  iVar3 = operator new(0x18);
  QTimer::QTimer(iVar3,0);
  puVar4 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_0010ac58;
  puVar4[3] = iVar3;
  puVar4[2] = *(undefined4 *)(iVar6 + iVar5);
  puVar4[1] = 1;
  *puVar4 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar4,iVar3,1);
  piVar8 = (int *)param_1[0x2d];
  param_1[0x2c] = iVar3;
  param_1[0x2d] = (int)puVar4;
  if (piVar8 != (int *)0x0) {
    piVar7 = piVar8 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      (*(code *)piVar8[2])(piVar8);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      operator delete(piVar8);
    }
    iVar3 = param_1[0x2c];
  }
  *(byte *)(iVar3 + 0x14) = *(byte *)(iVar3 + 0x14) | 1;
  QTimer::setInterval(param_1[0x2c],1000);
  iVar3 = operator new(8);
  QmlUtils::QmlUtils(iVar3,0);
  puVar4 = (undefined4 *)operator new(0x10);
  iVar5 = DAT_0010ac5c;
  puVar4[3] = iVar3;
  puVar4[2] = *(undefined4 *)(iVar6 + iVar5);
  puVar4[1] = 1;
  *puVar4 = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(puVar4,iVar3,1);
  piVar8 = (int *)param_1[0x29];
  param_1[0x28] = iVar3;
  param_1[0x29] = (int)puVar4;
  if (piVar8 != (int *)0x0) {
    piVar7 = piVar8 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      (*(code *)piVar8[2])(piVar8);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      operator delete(piVar8);
    }
  }
  piVar8 = (int *)GlobalController::getInstance();
  iVar5 = *piVar8;
  piVar8 = (int *)piVar8[1];
  if (piVar8 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = *piVar8 + 1;
    piVar7 = piVar8 + 1;
    DataMemoryBarrier(0xf);
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = *piVar7 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar7 = (int *)param_1[0x25];
  param_1[0x24] = iVar5;
  param_1[0x25] = (int)piVar8;
  if (piVar7 != (int *)0x0) {
    piVar8 = piVar7 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      (*(code *)piVar7[2])(piVar7);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      operator delete(piVar7);
    }
  }
  piVar8 = (int *)AirEvalution::getInstance();
  iVar5 = *piVar8;
  piVar8 = (int *)piVar8[1];
  if (piVar8 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = *piVar8 + 1;
    piVar7 = piVar8 + 1;
    DataMemoryBarrier(0xf);
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = *piVar7 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar7 = (int *)param_1[0x27];
  param_1[0x26] = iVar5;
  param_1[0x27] = (int)piVar8;
  if (piVar7 != (int *)0x0) {
    piVar8 = piVar7 + 1;
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      (*(code *)piVar7[2])(piVar7);
    }
    DataMemoryBarrier(0xf);
    do {
      iVar5 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar5 + -1;
    DataMemoryBarrier(0xf);
    if (iVar5 + -1 == 0) {
      operator delete(piVar7);
      iVar5 = param_1[0x26];
    }
    else {
      iVar5 = param_1[0x26];
    }
  }
  local_30 = *(undefined4 *)(iVar6 + DAT_0010ac60);
  local_2c = 0;
  local_28 = *(undefined4 *)(iVar6 + DAT_0010ac64);
  iVar9 = param_1[0x24];
  local_24 = 0;
  puVar4 = (undefined4 *)operator new(0x10);
  iVar3 = DAT_0010ac68;
  *puVar4 = 1;
  iVar2 = DAT_0010ac6c;
  puVar4[1] = *(undefined4 *)(iVar6 + iVar3);
  puVar4[2] = local_28;
  puVar4[3] = local_24;
  QObject::connectImpl
            (auStack_34,iVar9,&local_30,iVar5,&local_28,puVar4,0,0,*(undefined4 *)(iVar6 + iVar2));
  QMetaObject::Connection::~Connection(auStack_34);
  Application::initAppDirs(param_1);
  Application::initAppInfo(param_1);
  Application::initAppFonts(param_1);
  Application::initServices(param_1);
  Application::initModules(param_1);
  Application::initControllers(param_1);
  Application::initQml(param_1);
  QObject::installEventFilter(param_1,param_1);
  return param_1;
}

// 0x0026a440  Application::qt_static_metacall(QObject*, QMetaObject::Call, int, void**)
void Application::qt_static_metacall(void)

{
  return;
}

// 0x0026a444  Application::metaObject() const
undefined4 Application::metaObject(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) {
    return *(undefined4 *)(DAT_0026a46c + 0x26a458 + DAT_0026a470);
  }
  uVar1 = (*(code *)PTR__ZNK11QObjectData17dynamicMetaObjectEv_003f547c)();
  return uVar1;
}

// 0x0026a474  Application::qt_metacast(char const*)
undefined4
Application::qt_metacast
          (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = strcmp(param_2,(char *)(DAT_0026a4c0 + 0x26a4a8));
  if (iVar2 == 0) {
    return param_1;
  }
  uVar1 = (*(code *)PTR__ZN12QApplication11qt_metacastEPKc_003f5714)
                    (param_1,param_2,extraout_r2,param_4);
  return uVar1;
}

// 0x0026a4c4  Application::qt_metacall(QMetaObject::Call, int, void**)
void Application::qt_metacall(void)

{
  (*(code *)PTR__ZN12QApplication11qt_metacallEN11QMetaObject4CallEiPPv_003f5384)();
  return;
}
