
/* ==== FUN_00414cec @ 00414cec ==== 
 * signature: undefined __register FUN_00414cec(undefined4 * param_1, int * param_2)
 * body: 00414cec-00414d20
 */

void FUN_00414cec(undefined4 *param_1,int *param_2)

{
  int iVar1;
  
  FUN_004148ec(param_2,0);
  iVar1 = FUN_004148f8(param_2);
  (**(code **)*param_1)(param_1,iVar1);
  if (iVar1 != 0) {
    FUN_00414930(param_2,param_1[1],iVar1);
  }
  return;
}


