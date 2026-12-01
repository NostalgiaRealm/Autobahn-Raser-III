
/* ==== FUN_0049c738 @ 0049c738 ==== 
 * signature: undefined __register FUN_0049c738(int * param_1, int * param_2)
 * body: 0049c738-0049c76b
 */

void FUN_0049c738(int *param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[0x7c];
  if (param_2 != piVar1) {
    if (piVar1 != (int *)0x0) {
      FUN_0049cec8(piVar1,param_1);
    }
    (**(code **)(*param_1 + 100))(param_1,param_2);
    if (param_2 != (int *)0x0) {
      FUN_0049ce24((int)param_2,(int)param_1);
    }
  }
  return;
}


