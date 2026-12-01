
/* ==== TPageControl.dyn_0201 @ 004a5bfc ==== 
 * signature: undefined __register TPageControl.dyn_0201(int * param_1, int param_2)
 * body: 004a5bfc-004a5c3c
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TPageControl_dyn_0201(int *param_1,int param_2)

{
  int *piVar1;
  int aiStack_10 [2];
  
  TControl_dyn_0201(param_1,param_2);
  FUN_00408104(*(undefined4 *)(param_2 + 8),aiStack_10);
  piVar1 = (int *)FUN_004a5b6c(param_1,aiStack_10);
  if ((piVar1 != (int *)0x0) && (*(char *)((int)param_1 + 0x20d) == '\0')) {
    FUN_00432c20(piVar1,'\0',-1);
  }
  return;
}


