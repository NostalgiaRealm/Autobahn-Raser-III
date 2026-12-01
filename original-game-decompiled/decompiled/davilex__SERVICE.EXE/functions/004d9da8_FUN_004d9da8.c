
/* ==== FUN_004d9da8 @ 004d9da8 ==== 
 * signature: undefined __register FUN_004d9da8(int param_1, undefined4 param_2)
 * body: 004d9da8-004d9df0
 */

void FUN_004d9da8(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int local_8;
  
  pcStack_14 = (code *)0x4d9dbd;
  local_8 = param_1;
  FUN_00404260(param_1);
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  piVar1 = (int *)FUN_004d9e18(0,extraout_EDX,extraout_ECX);
  (**(code **)(*piVar1 + 0x38))(piVar1,local_8,param_2);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004d9df8;
  pcStack_18 = (code *)0x4d9df0;
  FUN_00403e30(&local_8);
  return;
}


