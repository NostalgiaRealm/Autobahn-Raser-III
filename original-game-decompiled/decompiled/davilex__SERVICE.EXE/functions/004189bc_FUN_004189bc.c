
/* ==== FUN_004189bc @ 004189bc ==== 
 * signature: undefined __register FUN_004189bc(int param_1, undefined4 * param_2)
 * body: 004189bc-00418a01
 */

void FUN_004189bc(int param_1,undefined4 *param_2)

{
  uint extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_004040f8((int *)&local_8,*(undefined4 **)(param_1 + 0x28),param_2);
  FUN_00418a20(param_1,local_8,extraout_ECX);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00418a09;
  pcStack_18 = (code *)0x418a01;
  FUN_00403e30((int *)&local_8);
  return;
}


