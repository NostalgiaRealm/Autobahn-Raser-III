
/* ==== FUN_0043b7bc @ 0043b7bc ==== 
 * signature: undefined __register FUN_0043b7bc(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 0043b7bc-0043b7ed
 */

void FUN_0043b7bc(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if ((int *)param_1[3] != (int *)0x0) {
    uVar1 = param_4;
    FUN_0043b7bc((int *)param_1[3],param_4,param_3,param_4);
    param_3 = uVar1;
  }
  if ((int *)param_1[2] != (int *)0x0) {
    FUN_0043b7bc((int *)param_1[2],param_4,param_3,param_4);
  }
  FUN_004031bc(param_1);
  return;
}


