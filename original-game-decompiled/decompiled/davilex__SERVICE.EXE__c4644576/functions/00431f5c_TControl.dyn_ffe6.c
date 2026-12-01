
/* ==== TControl.dyn_ffe6 @ 00431f5c ==== 
 * signature: undefined __register TControl.dyn_ffe6(int * param_1, int param_2, int * param_3)
 * body: 00431f5c-00431fb0
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TControl_dyn_ffe6(int *param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00403334(param_1,(int)&PTR_TWinControl_vmt_000_0042ea84);
  if ((char)uVar1 == '\0') {
    FUN_004329d8((int)param_1,*(char *)((int)param_1 + 0x47),'\0');
  }
  if (param_2 == param_1[9]) {
    FUN_00431fd4(param_1,param_3);
  }
  else {
    FUN_00433624((int)param_1,param_3);
  }
  if ((param_2 == 0) || (param_2 == -1)) {
    (**(code **)(*param_1 + 0x60))(param_1,0);
  }
  return;
}


