
/* ==== TmsAddressList.vmt_008 @ 004a7788 ==== 
 * signature: undefined TmsAddressList.vmt_008(void)
 * body: 004a7788-004a7827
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
  undefined4 extraout_ECX_02;
  undefined4 extraout_EDX;
  int iStack_1c;
  int iStack_10;
  
  uVar1 = FUN_00403398(param_2,(int)&PTR_TPersistent_vmt_000_004a70b4);
  if ((char)uVar1 == '\0') {
    TPersistent_vmt_008(param_1,param_2);
  }
  else {
    iVar2 = FUN_004033b0(param_2,(int)&PTR_TPersistent_vmt_000_004a70b4);
    FUN_004a7734((int)param_1,extraout_EDX,extraout_ECX);
    iVar3 = FUN_004a74cc(iVar2);
    uVar4 = iVar3 - 1;
    uVar1 = extraout_ECX_00;
    if (SBORROW4(iVar3,1)) {
      uVar4 = thunk_FUN_00402890(uVar4);
      uVar1 = extraout_ECX_01;
    }
    if (-1 < (int)uVar4) {
      iStack_1c = uVar4 + 1;
      iStack_10 = 0;
      do {
        piVar5 = (int *)FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004a6fdc,'\x01',uVar1);
        uVar1 = FUN_004a74a8(iVar2,iStack_10);
        (**(code **)(*piVar5 + 8))(piVar5,uVar1);
        FUN_004a76b4((int)param_1,piVar5);
        iStack_10 = iStack_10 + 1;
        iStack_1c = iStack_1c + -1;
        uVar1 = extraout_ECX_02;
      } while (iStack_1c != 0);
    }
  }
  return;
}


