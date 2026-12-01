
/* ==== TWinControl.dyn_ffbe @ 00435b54 ==== 
 * signature: undefined __register TWinControl.dyn_ffbe(int param_1, char * param_2, undefined4 * param_3)
 * body: 00435b54-00435b77
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TWinControl_dyn_ffbe(int param_1,char *param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_00419000(*(int *)(param_1 + 4),param_2);
  uVar2 = FUN_004033b0(piVar1,(int)&PTR_TControl_vmt_000_0042d55c);
  *param_3 = uVar2;
  return;
}


