
/* ==== FUN_0043a424 @ 0043a424 ==== 
 * signature: undefined __register FUN_0043a424(int param_1, int * param_2)
 * body: 0043a424-0043a466
 */

void FUN_0043a424(int param_1,int *param_2)

{
  int *piVar1;
  
  FUN_00403ed8(param_2);
  if (*(int *)(param_1 + 4) != 0) {
    if (*(int *)(*(int *)(param_1 + 4) + 8) == 0) {
      piVar1 = FUN_0040cf20((int *)&DAT_00408660,'\x01',(undefined4 *)PTR_PTR_00524420);
      FUN_00403954(piVar1);
    }
    FUN_00403f2c(param_2,*(undefined4 **)(*(int *)(param_1 + 4) + 8));
  }
  return;
}


