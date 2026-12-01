
/* ==== FUN_00409e0c @ 00409e0c ==== 
 * signature: undefined __register FUN_00409e0c(undefined4 param_1, undefined4 * param_2, undefined4 param_3)
 * body: 00409e0c-00409e53
 */

void FUN_00409e0c(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_18 = thunk_FUN_00402cf8;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_00404784(param_2,&local_8);
  TList_vmt_00c(&PTR_TList_vmt_000_004097d4,local_8,param_3);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00409e5b;
  pcStack_18 = (code *)0x409e53;
  FUN_004032d4(&local_8);
  return;
}


