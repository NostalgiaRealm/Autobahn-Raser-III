
/* ==== FUN_0041e78c @ 0041e78c ==== 
 * signature: undefined __register FUN_0041e78c(int param_1, uint param_2, undefined4 param_3)
 * body: 0041e78c-0041e7cf;0041e7ed-0041e7f3
 */

void FUN_0041e78c(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  puStack_1c = (undefined1 *)0x41e7a7;
  FUN_00411d24(*(undefined4 **)(param_1 + 4),param_3);
  pcStack_20 = thunk_FUN_004036cc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  puStack_1c = &stack0xfffffffc;
  FUN_00411d24(*(undefined4 **)(param_1 + 8),param_2 & 0xffff);
  *in_FS_OFFSET = uStack_24;
  return;
}


