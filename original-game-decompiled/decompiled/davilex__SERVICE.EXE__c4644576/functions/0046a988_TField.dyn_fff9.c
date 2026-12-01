
/* ==== TField.dyn_fff9 @ 0046a988 ==== 
 * signature: undefined TField.dyn_fff9(void)
 * body: 0046a988-0046a9db
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TField_dyn_fff9(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    uVar1 = FUN_00403334(param_2,(int)&PTR_TPersistent_vmt_000_004667b8);
    if ((char)uVar1 == '\0') {
      uVar1 = FUN_0040334c(param_2,(int)&PTR_TPersistent_vmt_000_00467c08);
      (**(code **)(*param_1 + 0xa8))(param_1,uVar1);
    }
    else {
      uVar1 = FUN_0040334c(param_2,(int)&PTR_TPersistent_vmt_000_004667b8);
      (**(code **)(*param_1 + 0xb0))(param_1,uVar1);
    }
  }
  return;
}


