
/* ==== TListItems.vmt_008 @ 004aa5cc ==== 
 * signature: undefined TListItems.vmt_008(void)
 * body: 004aa5cc-004aa629
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TListItems_vmt_008(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  uVar1 = FUN_00403334(param_2,(int)&PTR_TPersistent_vmt_000_004a1be0);
  if ((char)uVar1 == '\0') {
    TPersistent_vmt_008(param_1,param_2);
  }
  else {
    FUN_004aa3bc((int)param_1);
    iVar2 = FUN_004aa2c8((int)param_2);
    if (-1 < iVar2 + -1) {
      iVar4 = 0;
      do {
        uVar1 = FUN_004aa2f8((int)param_2,iVar4);
        piVar3 = (int *)FUN_004aa288((int)param_1);
        (**(code **)(*piVar3 + 8))(piVar3,uVar1);
        iVar4 = iVar4 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  return;
}


