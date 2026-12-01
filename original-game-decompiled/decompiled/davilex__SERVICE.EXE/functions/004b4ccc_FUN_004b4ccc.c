
/* ==== FUN_004b4ccc @ 004b4ccc ==== 
 * signature: undefined __register FUN_004b4ccc(int * param_1)
 * body: 004b4ccc-004b4d3f
 */

void FUN_004b4ccc(int *param_1)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  int local_20;
  undefined1 local_1c;
  int local_18;
  undefined1 local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_c = 0;
  local_10 = 0;
  pcStack_28 = thunk_FUN_004038d4;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  local_8 = param_1;
  FUN_004b4a84(&local_c);
  FUN_004b4bd4(&local_10,extraout_EDX,extraout_ECX);
  local_20 = local_10;
  local_1c = 0xb;
  local_18 = local_c;
  local_14 = 0xb;
  FUN_0040a2bc((byte *)"%s %s",&local_20,1,local_8);
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_004b4d47;
  pcStack_28 = (code *)0x4b4d3f;
  FUN_00403e54(&local_10,2);
  return;
}


