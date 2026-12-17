// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x00253a08  QJsonValue::QJsonValue(char const*)
int QJsonValue::QJsonValue(int param_1,char *param_2)

{
  size_t sVar1;
  undefined1 auStack_14 [4];

  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 3;
  if (param_2 == (char *)0x0) {
    sVar1 = 0xffffffff;
  }
  else {
    sVar1 = strlen(param_2);
  }
  QString::fromUtf8_helper(auStack_14,param_2,sVar1);
  QJsonValue::stringDataFromQStringHelper(param_1,auStack_14);
  QString::~QString(auStack_14);
  return param_1;
}
