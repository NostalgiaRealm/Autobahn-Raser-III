
/* ==== FUN_0041791c @ 0041791c ==== 
 * signature: undefined __register FUN_0041791c(int param_1, undefined4 param_2)
 * body: 0041791c-0041795e
 */

void FUN_0041791c(int param_1,undefined4 param_2)

{
  uint extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_00404080((int *)&local_8,param_2);
  FUN_00419068(param_1,local_8,extraout_ECX);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00417966;
  pcStack_18 = (code *)0x41795e;
  FUN_00403ed8((int *)&local_8);
  return;
}


