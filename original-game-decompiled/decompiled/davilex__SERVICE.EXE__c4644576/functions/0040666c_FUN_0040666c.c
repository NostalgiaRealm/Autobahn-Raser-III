
/* ==== FUN_0040666c @ 0040666c ==== 
 * signature: undefined __register FUN_0040666c(int * param_1, int * param_2)
 * body: 0040666c-00406686
 */

void FUN_0040666c(int *param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  *param_1 = (int)param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))();
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))();
  }
  return;
}


