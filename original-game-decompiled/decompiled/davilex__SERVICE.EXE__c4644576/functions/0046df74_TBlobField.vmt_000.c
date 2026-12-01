
/* ==== TBlobField.vmt_000 @ 0046df74 ==== 
 * signature: undefined TBlobField.vmt_000(void)
 * body: 0046df74-0046dfe3
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBlobField_vmt_000(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  
  uVar1 = FUN_00403334(param_2,(int)&PTR_TPersistent_vmt_000_00410da4);
  if ((char)uVar1 != '\0') {
    FUN_0046e510((int)param_1,param_2);
    return;
  }
  uVar1 = FUN_00403334(param_2,(int)&PTR_TPersistent_vmt_000_0041aed4);
  if ((char)uVar1 != '\0') {
    FUN_0046e420((int)param_1,param_2);
    return;
  }
  uVar1 = FUN_00403334(param_2,(int)FUN_0041ac30);
  if ((char)uVar1 != '\0') {
    piVar2 = (int *)FUN_0041efec(param_2);
    FUN_0046e420((int)param_1,piVar2);
    return;
  }
  TPersistent_vmt_000(param_1,param_2);
  return;
}


