// SnowApp 4.1.8_0287 • Ghidra pseudocode. Types and names are inferred.

// 0x0014d3c4  SnowSampleNode::SnowSampleNode()
void SnowSampleNode::SnowSampleNode(undefined4 *param_1)

{
  int iVar1;

  iVar1 = *(int *)(DAT_0014d428 + 0x14d3dc + DAT_0014d42c);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = iVar1 + 0xc;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[10] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xb] = 1;
  *(undefined1 *)(param_1 + 0xc) = 1;
  param_1[3] = 0x47c34f80;
  param_1[4] = 0x47c34f80;
  param_1[5] = 0x47c34f80;
  param_1[6] = 0x47c34f80;
  return;
}

// 0x0014d430  SnowSampleNode::init()
void SnowSampleNode::init(int param_1)

{
  time_t tVar1;
  undefined8 uVar2;
  tm local_3c;

  local_3c.tm_sec = 0;
  local_3c.tm_min = 0;
  local_3c.tm_hour = 0;
  local_3c.tm_mday = 0;
  local_3c.tm_mon = 0;
  local_3c.tm_year = 0;
  local_3c.tm_wday = 0;
  local_3c.tm_yday = 0;
  local_3c.tm_isdst = 0;
  local_3c.tm_gmtoff = 0;
  local_3c.tm_zone = (char *)0x0;
  sscanf(*(char **)(param_1 + 8),(char *)(DAT_0014d4dc + 0x14d468),&local_3c.tm_year,
         &local_3c.tm_mon,&local_3c.tm_mday,&local_3c.tm_hour,&local_3c.tm_min,&local_3c.tm_sec);
  local_3c.tm_year = local_3c.tm_year + -0x76c;
  local_3c.tm_mon = local_3c.tm_mon + -1;
  tVar1 = mktime(&local_3c);
  uVar2 = VectorShiftRight(CONCAT44(tVar1,tVar1),0x20);
  *(undefined8 *)(param_1 + 0x38) = uVar2;
  return;
}
