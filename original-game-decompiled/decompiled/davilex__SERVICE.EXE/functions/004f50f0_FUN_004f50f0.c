
/* ==== FUN_004f50f0 @ 004f50f0 ==== 
 * signature: undefined FUN_004f50f0(void)
 * body: 004f50f0-004f5128
 */

void FUN_004f50f0(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_004a41ac(param_1);
  if (iVar1 == 0) {
    FUN_00406368(param_2);
  }
  else {
    iVar1 = FUN_004a41ac(param_1);
    FUN_00406380(param_2,*(int **)(iVar1 + 0xc));
  }
  return;
}


