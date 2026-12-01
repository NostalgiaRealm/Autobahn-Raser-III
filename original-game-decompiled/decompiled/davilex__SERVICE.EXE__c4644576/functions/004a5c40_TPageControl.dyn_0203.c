
/* ==== TPageControl.dyn_0203 @ 004a5c40 ==== 
 * signature: undefined TPageControl.dyn_0203(void)
 * body: 004a5c40-004a5c78
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TPageControl_dyn_0203(int *param_1,int param_2)

{
  int *piVar1;
  int aiStack_10 [2];
  
  TControl_dyn_0203(param_1,param_2);
  FUN_00408104(*(undefined4 *)(param_2 + 8),aiStack_10);
  piVar1 = (int *)FUN_004a5b6c(param_1,aiStack_10);
  if (piVar1 != (int *)0x0) {
    FUN_00433118(piVar1,(int *)0x0,0,0);
  }
  return;
}


