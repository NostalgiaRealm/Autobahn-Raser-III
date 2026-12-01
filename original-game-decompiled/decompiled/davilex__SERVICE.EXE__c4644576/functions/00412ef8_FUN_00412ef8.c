
/* ==== FUN_00412ef8 @ 00412ef8 ==== 
 * signature: undefined __register FUN_00412ef8(int * param_1, int * param_2, undefined4 param_3)
 * body: 00412ef8-00412f1f
 */

void FUN_00412ef8(int *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[1];
  if (param_2 != piVar1) {
    if (piVar1 != (int *)0x0) {
      FUN_00413490(piVar1,(int)param_1,param_3);
    }
    if (param_2 != (int *)0x0) {
      FUN_00413434(param_2,param_1);
    }
  }
  return;
}


