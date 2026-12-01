
/* ==== FUN_004d10a4 @ 004d10a4 ==== 
 * signature: undefined __register FUN_004d10a4(undefined2 param_1, undefined4 param_2)
 * body: 004d10a4-004d10f1;004d1104-004d110a
 */

void FUN_004d10a4(undefined2 param_1,undefined4 param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  uint local_14;
  undefined1 local_10;
  undefined4 local_c;
  undefined2 local_6;
  
  puStack_24 = &stack0xfffffffc;
  pcStack_28 = thunk_FUN_00403668;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  local_c = param_2;
  local_6 = param_1;
  local_14 = FUN_004d0dd4(param_1);
  local_14 = local_14 & 0xffff;
  local_10 = 0;
  FUN_0040a7a0("%d %%",&local_14,0,param_2);
  *in_FS_OFFSET = uStack_2c;
  return;
}


