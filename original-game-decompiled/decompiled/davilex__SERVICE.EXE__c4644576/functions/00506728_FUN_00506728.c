
/* ==== FUN_00506728 @ 00506728 ==== 
 * signature: undefined __register FUN_00506728(int param_1, undefined4 * param_2)
 * body: 00506728-00506768
 */

void FUN_00506728(int param_1,undefined4 *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined4 *local_8;
  
  pcStack_10 = (code *)0x50673a;
  local_8 = param_2;
  FUN_00404328((int)param_2);
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  FUN_00403f2c((int *)(param_1 + 0x28),local_8);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00506770;
  pcStack_14 = (code *)0x506768;
  FUN_00403ed8((int *)&local_8);
  return;
}


