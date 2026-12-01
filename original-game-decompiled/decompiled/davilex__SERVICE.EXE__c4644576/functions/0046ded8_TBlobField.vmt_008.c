
/* ==== TBlobField.vmt_008 @ 0046ded8 ==== 
 * signature: undefined TBlobField.vmt_008(void)
 * body: 0046ded8-0046df70
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBlobField_vmt_008(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00403334(param_2,(int)&PTR_TBlobField_vmt_000_00466360);
  if ((char)uVar1 != '\0') {
    FUN_0046e378((int)param_1,(int)param_2);
    return;
  }
  uVar1 = FUN_00403334(param_2,(int)&PTR_TPersistent_vmt_000_00410da4);
  if ((char)uVar1 != '\0') {
    FUN_0046e3cc((int)param_1,param_2);
    return;
  }
  uVar1 = FUN_00403334(param_2,(int)&PTR_TPersistent_vmt_000_0041aed4);
  if ((char)uVar1 != '\0') {
    FUN_0046e2bc((int)param_1,param_2);
    return;
  }
  uVar1 = FUN_00403334(param_2,(int)FUN_0041ac30);
  if ((char)uVar1 != '\0') {
    uVar1 = FUN_00403334((int *)param_2[1],(int)&PTR_TPersistent_vmt_000_0041aed4);
    if ((char)uVar1 != '\0') {
      FUN_0046e2bc((int)param_1,(int *)param_2[1]);
      return;
    }
  }
  TField_vmt_008(param_1,param_2);
  return;
}


