
/* ==== FUN_004a4e5c @ 004a4e5c ==== 
 * signature: undefined __register FUN_004a4e5c(int * param_1, int * param_2)
 * body: 004a4e5c-004a4e8f
 */

void FUN_004a4e5c(int *param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[0x7d];
  if (param_2 != piVar1) {
    if (piVar1 != (int *)0x0) {
      FUN_004a569c(piVar1,param_1);
    }
    (**(code **)(*param_1 + 0x60))(param_1,param_2);
    if (param_2 != (int *)0x0) {
      FUN_004a55f4((int)param_2,(int)param_1);
    }
  }
  return;
}


