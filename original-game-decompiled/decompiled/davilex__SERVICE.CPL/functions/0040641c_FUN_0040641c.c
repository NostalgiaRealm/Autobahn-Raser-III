
/* ==== FUN_0040641c @ 0040641c ==== 
 * signature: undefined __register FUN_0040641c(undefined4 * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0040641c-0040646d
 */

void FUN_0040641c(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  code *pcStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  int local_8;
  
  puStack_18 = &stack0xfffffffc;
  local_8 = 0;
  pcStack_1c = thunk_FUN_00402cf8;
  pcStack_20 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_20;
  FUN_00404784(param_1,&local_8);
  uVar1 = FUN_004075ac((int)&DAT_00405fc0,'\x01',local_8,param_3,param_2);
  FUN_00402d30(uVar1);
  *in_FS_OFFSET = param_3;
  pcStack_20 = FUN_00406475;
  FUN_004032d4(&local_8);
  return;
}


