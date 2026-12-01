
/* ==== TButton.dyn_ffec @ 0042b728 ==== 
 * signature: undefined TButton.dyn_ffec(void)
 * body: 0042b728-0042b74a
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TButton_dyn_ffec(int *param_1)

{
  int *piVar1;
  undefined4 extraout_ECX;
  int extraout_EDX;
  int iVar2;
  
  piVar1 = FUN_00445828(param_1);
  iVar2 = extraout_EDX;
  if (piVar1 != (int *)0x0) {
    iVar2 = param_1[0x7d];
    piVar1[0x8b] = iVar2;
  }
  TControl_dyn_ffec((int)param_1,iVar2,extraout_ECX);
  return;
}


