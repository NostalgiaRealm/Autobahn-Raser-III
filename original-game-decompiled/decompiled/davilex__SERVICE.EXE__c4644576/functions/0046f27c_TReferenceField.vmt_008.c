
/* ==== TReferenceField.vmt_008 @ 0046f27c ==== 
 * signature: undefined TReferenceField.vmt_008(void)
 * body: 0046f27c-0046f2b4
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TReferenceField_vmt_008(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  
  uVar1 = FUN_00403334(param_2,(int)&PTR_TPersistent_vmt_000_00467c08);
  if ((char)uVar1 != '\0') {
    piVar2 = (int *)FUN_00469b98(param_2[9],0);
    TField_vmt_008(param_1,piVar2);
    return;
  }
  TField_vmt_008(param_1,param_2);
  return;
}


