
/* ==== FUN_004192a4 @ 004192a4 ==== 
 * signature: undefined __register FUN_004192a4(int param_1, int param_2, undefined4 param_3)
 * body: 004192a4-004192ce
 */

void FUN_004192a4(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    uVar1 = FUN_0040318c((int *)&PTR_TList_vmt_000_00410998,'\x01',param_3);
    *(undefined4 *)(param_1 + 0x10) = uVar1;
  }
  FUN_00412414(*(int **)(param_1 + 0x10),param_2);
  *(int *)(param_2 + 4) = param_1;
  return;
}


