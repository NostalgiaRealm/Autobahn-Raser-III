
/* ==== TWinControl.dyn_b02f @ 0043692c ==== 
 * signature: undefined TWinControl.dyn_b02f(void)
 * body: 0043692c-00436981
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TWinControl_dyn_b02f(int *param_1,int param_2)

{
  int *piVar1;
  int aiStack_18 [2];
  
  piVar1 = *(int **)(param_2 + 8);
  if (*(byte *)(param_2 + 4) < 4) {
    if (piVar1[3] != 0) {
      FUN_00431fb4(piVar1[3],param_2);
    }
  }
  else if (*(byte *)(param_2 + 4) == 5) {
    FUN_00431068(param_1,piVar1,aiStack_18);
    piVar1 = FUN_00434bb4((int)param_1,aiStack_18,'\0');
    *(int **)(param_2 + 0xc) = piVar1;
    if (piVar1 == (int *)0x0) {
      *(int **)(param_2 + 0xc) = param_1;
    }
  }
  return;
}


