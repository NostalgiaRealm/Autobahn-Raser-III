
/* ==== TClipboard.vmt_008 @ 0042d608 ==== 
 * signature: undefined TClipboard.vmt_008(void)
 * body: 0042d608-0042d652
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TClipboard_vmt_008(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00403334(param_2,(int)FUN_0041ac30);
  if ((char)uVar1 != '\0') {
    FUN_0042d500((int)param_1,(int)param_2);
    return;
  }
  uVar1 = FUN_00403334(param_2,(int)&PTR_TPersistent_vmt_000_0041ab4c);
  if ((char)uVar1 == '\0') {
    TPersistent_vmt_008(param_1,param_2);
  }
  else {
    FUN_0042d584(param_1,param_2);
  }
  return;
}


