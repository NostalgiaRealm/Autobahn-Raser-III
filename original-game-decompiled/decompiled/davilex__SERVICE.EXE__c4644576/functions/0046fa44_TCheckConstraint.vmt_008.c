
/* ==== TCheckConstraint.vmt_008 @ 0046fa44 ==== 
 * signature: undefined __register TCheckConstraint.vmt_008(int * param_1, int * param_2)
 * body: 0046fa44-0046fa8a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCheckConstraint_vmt_008(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00403334(param_2,(int)&PTR_TPersistent_vmt_000_0046747c);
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


