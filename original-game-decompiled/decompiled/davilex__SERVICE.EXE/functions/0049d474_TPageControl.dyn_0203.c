
/* ==== TPageControl.dyn_0203 @ 0049d474 ==== 
 * signature: undefined __register TPageControl.dyn_0203(int * param_1, int param_2)
 * body: 0049d474-0049d4ac
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TPageControl_dyn_0203(int *param_1,int param_2)

{
  int *piVar1;
  int aiStack_10 [2];
  
  TControl_dyn_0203(param_1,param_2);
  FUN_00407de8(*(undefined4 *)(param_2 + 8),aiStack_10);
  piVar1 = (int *)FUN_0049d3a4(param_1,aiStack_10);
  if (piVar1 != (int *)0x0) {
    FUN_004320a4(piVar1,(int *)0x0,0,0);
  }
  return;
}


