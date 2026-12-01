
/* ==== TReferenceField.vmt_008 @ 00469ba4 ==== 
 * signature: undefined TReferenceField.vmt_008(void)
 * body: 00469ba4-00469bdc
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TReferenceField_vmt_008(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  
  uVar1 = FUN_00403398(param_2,(int)&PTR_TPersistent_vmt_000_00462e70);
  if ((char)uVar1 != '\0') {
    piVar2 = (int *)FUN_00464804(param_2[9],0);
    TField_vmt_008(param_1,piVar2);
    return;
  }
  TField_vmt_008(param_1,param_2);
  return;
}


