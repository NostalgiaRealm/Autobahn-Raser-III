
/* ==== FUN_00414968 @ 00414968 ==== 
 * signature: undefined __register FUN_00414968(int * param_1, undefined4 param_2, int param_3)
 * body: 00414968-0041499e
 */

void FUN_00414968(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  if (param_3 != 0) {
    iVar1 = (**(code **)(*param_1 + 8))(param_1,param_2,param_3);
    if (param_3 != iVar1) {
      piVar2 = FUN_0040cf20((int *)&DAT_00410660,'\x01',(undefined4 *)PTR_PTR_00524468);
      FUN_00403954(piVar2);
    }
  }
  return;
}


