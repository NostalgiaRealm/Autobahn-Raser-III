
/* ==== TField.dyn_fff9 @ 00465610 ==== 
 * signature: undefined TField.dyn_fff9(void)
 * body: 00465610-00465663
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TField_dyn_fff9(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    uVar1 = FUN_00403398(param_2,(int)&PTR_TPersistent_vmt_000_00462360);
    if ((char)uVar1 == '\0') {
      uVar1 = FUN_004033b0(param_2,(int)&PTR_TPersistent_vmt_000_00462e70);
      (**(code **)(*param_1 + 0xa0))(param_1,uVar1);
    }
    else {
      uVar1 = FUN_004033b0(param_2,(int)&PTR_TPersistent_vmt_000_00462360);
      (**(code **)(*param_1 + 0xa8))(param_1,uVar1);
    }
  }
  return;
}


