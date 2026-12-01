
/* ==== FUN_004149f0 @ 004149f0 ==== 
 * signature: undefined __register FUN_004149f0(undefined4 * param_1, int * param_2)
 * body: 004149f0-00414a24
 */

void FUN_004149f0(undefined4 *param_1,int *param_2)

{
  int iVar1;
  
  FUN_00414524(param_2,0);
  iVar1 = FUN_00414530(param_2);
  (**(code **)*param_1)(param_1,iVar1);
  if (iVar1 != 0) {
    FUN_00414568(param_2,param_1[1],iVar1);
  }
  return;
}


