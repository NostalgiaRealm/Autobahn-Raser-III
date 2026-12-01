
/* ==== TBlobField.vmt_000 @ 00468978 ==== 
 * signature: undefined TBlobField.vmt_000(void)
 * body: 00468978-004689e7
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBlobField_vmt_000(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  
  uVar1 = FUN_00403398(param_2,(int)&PTR_TPersistent_vmt_000_00410798);
  if ((char)uVar1 != '\0') {
    FUN_00468e7c((int)param_1,param_2);
    return;
  }
  uVar1 = FUN_00403398(param_2,(int)&PTR_TPersistent_vmt_000_0041a868);
  if ((char)uVar1 != '\0') {
    FUN_00468d8c((int)param_1,param_2);
    return;
  }
  uVar1 = FUN_00403398(param_2,(int)&PTR_TPicture_vmt_000_0041a524);
  if ((char)uVar1 != '\0') {
    piVar2 = (int *)FUN_0041e978(param_2);
    FUN_00468d8c((int)param_1,piVar2);
    return;
  }
  TPersistent_vmt_000(param_1,param_2);
  return;
}


