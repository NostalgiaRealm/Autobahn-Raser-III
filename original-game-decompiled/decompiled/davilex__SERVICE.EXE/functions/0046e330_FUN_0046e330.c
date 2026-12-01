
/* ==== FUN_0046e330 @ 0046e330 ==== 
 * signature: undefined __register FUN_0046e330(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 0046e330-0046e393;0046e3d5-0046e3ea
 */

void FUN_0046e330(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_130;
  code *pcStack_12c;
  undefined1 *puStack_128;
  undefined4 local_124;
  code *pcStack_120;
  code *pcStack_11c;
  int local_c;
  undefined4 local_8;
  
  pcStack_11c = (code *)&stack0xfffffffc;
  puStack_128 = &stack0xfffffffc;
  local_c = 0;
  pcStack_120 = thunk_FUN_004038d4;
  local_124 = *in_FS_OFFSET;
  *in_FS_OFFSET = &local_124;
  pcStack_12c = thunk_FUN_004036cc;
  uStack_130 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_130;
  local_8 = param_1;
  piVar1 = FUN_0046e174(param_1,0,param_3);
  *(undefined1 *)(piVar1 + 3) = 1;
  piVar1 = FUN_0046e174(local_8,extraout_EDX,extraout_ECX);
  FUN_0046d998(piVar1);
  FUN_00403220(DAT_00507dd0);
  DAT_00507dd0 = (int *)0x0;
  *in_FS_OFFSET = uStack_130;
  *in_FS_OFFSET = local_124;
  pcStack_11c = FUN_0046e3f2;
  pcStack_120 = (code *)0x46e3ea;
  FUN_00403e30(&local_c);
  return;
}


