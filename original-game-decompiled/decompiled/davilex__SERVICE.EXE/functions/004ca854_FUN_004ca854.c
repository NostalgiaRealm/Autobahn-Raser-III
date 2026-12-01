
/* ==== FUN_004ca854 @ 004ca854 ==== 
 * signature: undefined __register FUN_004ca854(ushort param_1, undefined4 param_2)
 * body: 004ca854-004ca8d3
 */

void FUN_004ca854(ushort param_1,undefined4 param_2)

{
  undefined4 *in_FS_OFFSET;
  int *piVar1;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  int local_20;
  uint local_1c;
  undefined1 local_18;
  int local_14;
  undefined1 local_10;
  undefined4 local_c;
  ushort local_6;
  
  puStack_24 = &stack0xfffffffc;
  local_20 = 0;
  pcStack_28 = thunk_FUN_004038d4;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  local_1c = (uint)(param_1 >> 8);
  local_18 = 0;
  piVar1 = &local_20;
  local_c = param_2;
  local_6 = param_1;
  FUN_004cc57c((uint)(param_1 & 0xff),2,0x30,piVar1);
  local_14 = local_20;
  local_10 = 0xb;
  FUN_0040a2bc((byte *)"%d.%s",&local_1c,1,piVar1);
  *in_FS_OFFSET = param_2;
  pcStack_28 = FUN_004ca8db;
  uStack_2c = 0x4ca8d3;
  FUN_00403e30(&local_20);
  return;
}


