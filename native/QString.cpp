// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x000ec0dc  QString::~QString()
undefined4 * QString::~QString(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)*param_1;
  if (*piVar2 == 0) {
LAB_000ec12c:
    QArrayData::deallocate(piVar2,2,4);
    return param_1;
  }
  if (*piVar2 != -1) {
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 == 0) {
      piVar2 = (int *)*param_1;
      goto LAB_000ec12c;
    }
  }
  return param_1;
}

// 0x0010d860  QString::QString(char const*)
undefined4 * QString::QString(undefined4 *param_1,char *param_2)

{
  size_t sVar1;
  undefined4 uVar2;

  if (param_2 == (char *)0x0) {
    sVar1 = 0xffffffff;
  }
  else {
    sVar1 = strlen(param_2);
  }
  uVar2 = QString::fromAscii_helper(param_2,sVar1);
  *param_1 = uVar2;
  return param_1;
}

// 0x00240bd8  QString::operator=(char const*)
undefined4 * QString::operator=(undefined4 *param_1,char *param_2)

{
  size_t sVar1;
  undefined4 uVar2;
  undefined4 local_14 [2];

  if (param_2 == (char *)0x0) {
    sVar1 = 0xffffffff;
  }
  else {
    sVar1 = strlen(param_2);
  }
  QString::fromUtf8_helper(local_14,param_2,sVar1);
  uVar2 = *param_1;
  *param_1 = local_14[0];
  local_14[0] = uVar2;
  QString::~QString(local_14);
  return param_1;
}

// 0x0025395c  QString::QString(QByteArray const&)
undefined4 * QString::QString(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;

  iVar3 = *param_2;
  pcVar5 = (char *)(iVar3 + *(int *)(iVar3 + 0xc));
  if (pcVar5 == (char *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = 0;
    if (*(int *)(iVar3 + 4) != 0) {
      if (*(char *)(iVar3 + *(int *)(iVar3 + 0xc)) == '\0') {
        iVar2 = 0;
      }
      else {
        pcVar4 = pcVar5;
        do {
          pcVar4 = pcVar4 + 1;
          iVar2 = (int)pcVar4 - (int)pcVar5;
          if (pcVar4 == pcVar5 + *(int *)(iVar3 + 4)) break;
        } while (*pcVar4 != '\0');
      }
    }
  }
  uVar1 = QString::fromAscii_helper(pcVar5,iVar2);
  *param_1 = uVar1;
  return param_1;
}

// 0x002539cc  QString::operator==(char const*) const
bool QString::operator==(int *param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = *param_1;
  iVar1 = QString::compare_helper
                    (iVar1 + *(int *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 4),param_2,0xffffffff,1);
  return iVar1 == 0;
}
