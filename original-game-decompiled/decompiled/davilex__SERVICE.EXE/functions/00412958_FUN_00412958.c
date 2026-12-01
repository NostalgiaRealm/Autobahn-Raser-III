
/* ==== FUN_00412958 @ 00412958 ==== 
 * signature: undefined __register FUN_00412958(int * param_1, int * param_2, undefined4 param_3)
 * body: 00412958-0041297f
 */

void FUN_00412958(int *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[1];
  if (param_2 != piVar1) {
    if (piVar1 != (int *)0x0) {
      FUN_00412f5c(piVar1,(int)param_1,param_3);
    }
    if (param_2 != (int *)0x0) {
      FUN_00412ec4(param_2,param_1);
    }
  }
  return;
}


