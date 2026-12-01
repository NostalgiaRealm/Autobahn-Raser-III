
/* ==== FUN_0040a580 @ 0040a580 ==== 
 * signature: undefined __register FUN_0040a580(undefined4 param_1, undefined4 * param_2, undefined4 param_3)
 * body: 0040a580-0040a5c7
 */

void FUN_0040a580(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_1c = thunk_FUN_00402cf8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_00404784(param_2,&local_8);
  FUN_0040a548(param_1,local_8,param_3);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0040a5cf;
  pcStack_1c = (code *)0x40a5c7;
  FUN_004032d4(&local_8);
  return;
}


