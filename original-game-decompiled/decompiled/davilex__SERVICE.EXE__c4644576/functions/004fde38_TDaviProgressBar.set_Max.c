
/* ==== TDaviProgressBar.set_Max @ 004fde38 ==== 
 * signature: undefined __register TDaviProgressBar.set_Max(int * param_1, int param_2)
 * body: 004fde38-004fdf4c
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviProgressBar_set_Max(int *param_1,int param_2)

{
  code *pcVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_12c;
  code *pcStack_128;
  code *pcStack_124;
  char *local_120;
  undefined1 local_11c;
  int local_118;
  byte local_114 [256];
  int local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  pcStack_124 = (code *)&stack0xfffffffc;
  local_10 = 0;
  local_14 = 0;
  local_118 = 0;
  pcStack_128 = thunk_FUN_0040391c;
  uStack_12c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_12c;
  local_c = param_2;
  local_8 = param_1;
  if (param_2 != param_1[0x4e]) {
    pcVar1 = (code *)&stack0xfffffffc;
    if (param_2 < param_1[0x4d]) {
      FUN_00403108(*param_1,local_114);
      FUN_004040fc(&local_14,local_114);
      local_120 = "aValue";
      local_11c = 0xb;
      FUN_0040a7a0(" Parameter \'%s\'has an illegal value",&local_120,0,&local_118);
      FUN_00404234(&local_10,3);
      FUN_00403ebc(local_10);
      pcVar1 = pcStack_124;
    }
    pcStack_124 = pcVar1;
    local_8[0x4e] = local_c;
    if (local_c < local_8[0x51]) {
      local_8[0x51] = local_c;
    }
    (**(code **)(*local_8 + 0x74))();
  }
  *in_FS_OFFSET = uStack_12c;
  pcStack_124 = FUN_004fdf54;
  pcStack_128 = (code *)0x4fdf3f;
  FUN_00403ed8(&local_118);
  pcStack_128 = (code *)0x4fdf4c;
  FUN_00403efc(&local_14,2);
  return;
}


