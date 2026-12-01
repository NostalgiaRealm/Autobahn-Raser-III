
/* ==== TBlobField.vmt_008 @ 004688dc ==== 
 * signature: undefined TBlobField.vmt_008(void)
 * body: 004688dc-00468974
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBlobField_vmt_008(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00403398(param_2,(int)&PTR_TBlobField_vmt_000_00461f20);
  if ((char)uVar1 != '\0') {
    FUN_00468ce4((int)param_1,(int)param_2);
    return;
  }
  uVar1 = FUN_00403398(param_2,(int)&PTR_TPersistent_vmt_000_00410798);
  if ((char)uVar1 != '\0') {
    FUN_00468d38((int)param_1,param_2);
    return;
  }
  uVar1 = FUN_00403398(param_2,(int)&PTR_TPersistent_vmt_000_0041a868);
  if ((char)uVar1 != '\0') {
    FUN_00468c28((int)param_1,param_2);
    return;
  }
  uVar1 = FUN_00403398(param_2,(int)&PTR_TPicture_vmt_000_0041a524);
  if ((char)uVar1 != '\0') {
    uVar1 = FUN_00403398((int *)param_2[1],(int)&PTR_TPersistent_vmt_000_0041a868);
    if ((char)uVar1 != '\0') {
      FUN_00468c28((int)param_1,(int *)param_2[1]);
      return;
    }
  }
  TField_vmt_008(param_1,param_2);
  return;
}


