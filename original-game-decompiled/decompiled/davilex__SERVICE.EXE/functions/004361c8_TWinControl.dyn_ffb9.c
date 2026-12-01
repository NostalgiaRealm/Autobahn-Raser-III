
/* ==== TWinControl.dyn_ffb9 @ 004361c8 ==== 
 * signature: undefined __register TWinControl.dyn_ffb9(int * param_1, int param_2)
 * body: 004361c8-00436208
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TWinControl_dyn_ffb9(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  
  piVar1 = FUN_00445828(param_1);
  if ((piVar1 == (int *)0x0) || (param_1 == piVar1)) {
    uVar2 = FUN_0043250c((int)param_1,0xb043,*(undefined4 *)(param_2 + 4),
                         *(undefined4 *)(param_2 + 8));
    *(undefined4 *)(param_2 + 0xc) = uVar2;
  }
  else {
    FUN_004033fc(piVar1,param_2,extraout_ECX);
  }
  return;
}


