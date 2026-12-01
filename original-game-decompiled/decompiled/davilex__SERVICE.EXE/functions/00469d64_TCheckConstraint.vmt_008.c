
/* ==== TCheckConstraint.vmt_008 @ 00469d64 ==== 
 * signature: undefined __register TCheckConstraint.vmt_008(int * param_1, int * param_2)
 * body: 00469d64-00469daa
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCheckConstraint_vmt_008(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00403398(param_2,(int)&PTR_TPersistent_vmt_000_00462ac4);
  if ((char)uVar1 == '\0') {
    TPersistent_vmt_008(param_1,param_2);
  }
  else {
    TCheckConstraint_set_ImportedConstraint((int)param_1,(uint *)param_2[3]);
    TCheckConstraint_set_CustomConstraint((int)param_1,(uint *)param_2[4]);
    TCheckConstraint_set_ErrorMessage((int)param_1,(uint *)param_2[5]);
  }
  return;
}


