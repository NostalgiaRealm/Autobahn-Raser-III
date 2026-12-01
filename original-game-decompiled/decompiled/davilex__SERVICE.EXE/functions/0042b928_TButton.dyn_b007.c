
/* ==== TButton.dyn_b007 @ 0042b928 ==== 
 * signature: undefined TButton.dyn_b007(void)
 * body: 0042b928-0042b978
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TButton_dyn_b007(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)(param_2 + 8);
  uVar2 = FUN_00403398(piVar1,(int)&PTR_TWinControl_vmt_000_00427304);
  if ((char)uVar2 == '\0') {
    *(char *)((int)param_1 + 0x1f2) = (char)param_1[0x7c];
  }
  else {
    *(bool *)((int)param_1 + 0x1f2) = param_1 == piVar1;
  }
  (**(code **)(*param_1 + 0xc0))(param_1,*(undefined1 *)((int)param_1 + 0x1f2));
  TWinControl_dyn_b007((int)param_1,param_2);
  return;
}


