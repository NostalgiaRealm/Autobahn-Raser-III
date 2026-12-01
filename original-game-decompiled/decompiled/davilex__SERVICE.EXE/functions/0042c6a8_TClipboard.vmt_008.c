
/* ==== TClipboard.vmt_008 @ 0042c6a8 ==== 
 * signature: undefined TClipboard.vmt_008(void)
 * body: 0042c6a8-0042c6f2
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TClipboard_vmt_008(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00403398(param_2,(int)&PTR_TPicture_vmt_000_0041a524);
  if ((char)uVar1 != '\0') {
    FUN_0042c5a0((int)param_1,(int)param_2);
    return;
  }
  uVar1 = FUN_00403398(param_2,(int)&PTR_TPersistent_vmt_000_0041a440);
  if ((char)uVar1 == '\0') {
    TPersistent_vmt_008(param_1,param_2);
  }
  else {
    FUN_0042c624(param_1,param_2);
  }
  return;
}


