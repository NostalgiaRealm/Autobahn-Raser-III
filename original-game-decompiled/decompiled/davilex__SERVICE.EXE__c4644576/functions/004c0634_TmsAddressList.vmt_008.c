
/* ==== TmsAddressList.vmt_008 @ 004c0634 ==== 
 * signature: undefined __register TmsAddressList.vmt_008(int * param_1, int * param_2)
 * body: 004c0634-004c06d3
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TmsAddressList_vmt_008(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int local_1c;
  int local_10;
  
  uVar1 = FUN_00403334(param_2,(int)&PTR_TPersistent_vmt_000_004bff54);
  if ((char)uVar1 == '\0') {
    TPersistent_vmt_008(param_1,param_2);
  }
  else {
    iVar2 = FUN_0040334c(param_2,(int)&PTR_TPersistent_vmt_000_004bff54);
    FUN_004c05e8((int)param_1);
    iVar3 = FUN_004c0370(iVar2);
    uVar4 = iVar3 - 1;
    uVar1 = extraout_ECX;
    if (SBORROW4(iVar3,1)) {
      uVar4 = thunk_FUN_00402868(uVar4);
      uVar1 = extraout_ECX_00;
    }
    if (-1 < (int)uVar4) {
      local_1c = uVar4 + 1;
      local_10 = 0;
      do {
        piVar5 = (int *)FUN_0040318c((int *)&PTR_TPersistent_vmt_000_004bfe7c,'\x01',uVar1);
        uVar1 = FUN_004c034c(iVar2,local_10);
        (**(code **)(*piVar5 + 8))(piVar5,uVar1);
        FUN_004c0568((int)param_1,(int)piVar5);
        local_10 = local_10 + 1;
        local_1c = local_1c + -1;
        uVar1 = extraout_ECX_01;
      } while (local_1c != 0);
    }
  }
  return;
}


