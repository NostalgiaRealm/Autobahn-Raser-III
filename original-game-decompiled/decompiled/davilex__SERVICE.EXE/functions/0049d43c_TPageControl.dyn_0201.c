
/* ==== TPageControl.dyn_0201 @ 0049d43c ==== 
 * signature: undefined TPageControl.dyn_0201(void)
 * body: 0049d43c-0049d473
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TPageControl_dyn_0201(int *param_1,int param_2)

{
  int *piVar1;
  int aiStack_10 [2];
  
  TControl_dyn_0201(param_1,param_2);
  FUN_00407de8(*(undefined4 *)(param_2 + 8),aiStack_10);
  piVar1 = (int *)FUN_0049d3a4(param_1,aiStack_10);
  if (piVar1 != (int *)0x0) {
    FUN_00431b64(piVar1,'\0',-1);
  }
  return;
}


