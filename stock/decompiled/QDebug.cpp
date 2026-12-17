// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x000fb564  QDebug::operator<<(unsigned short)
int * QDebug::operator<<(int *param_1)

{
  QTextStream::operator<<(*param_1);
  if (*(char *)(*param_1 + 0x14) != '\0') {
    QTextStream::operator<<(*param_1,0x20);
  }
  return param_1;
}

// 0x000fb594  QDebug::operator<<(char const*)
int * QDebug::operator<<(int *param_1,char *param_2)

{
  bool bVar1;
  size_t sVar2;
  int iVar3;
  int *local_1c [2];

  iVar3 = *param_1;
  if (param_2 == (char *)0x0) {
    sVar2 = 0xffffffff;
  }
  else {
    sVar2 = strlen(param_2);
  }
  QString::fromUtf8_helper(local_1c,param_2,sVar2);
  QTextStream::operator<<(iVar3,local_1c);
  if (*local_1c[0] != 0) {
    if (*local_1c[0] == -1) goto LAB_000fb618;
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *local_1c[0];
      bVar1 = (bool)hasExclusiveAccess(local_1c[0]);
    } while (!bVar1);
    *local_1c[0] = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 + -1 != 0) goto LAB_000fb618;
  }
  QArrayData::deallocate(local_1c[0],2,4);
LAB_000fb618:
  if (*(char *)(*param_1 + 0x14) != '\0') {
    QTextStream::operator<<(*param_1,0x20);
  }
  return param_1;
}
