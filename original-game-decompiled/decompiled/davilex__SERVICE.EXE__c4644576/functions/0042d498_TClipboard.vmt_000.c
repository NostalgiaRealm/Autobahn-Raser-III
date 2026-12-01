
/* ==== TClipboard.vmt_000 @ 0042d498 ==== 
 * signature: undefined TClipboard.vmt_000(void)
 * body: 0042d498-0042d4fe
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TClipboard_vmt_000(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00403334(param_2,(int)FUN_0041ac30);
  if ((char)uVar1 != '\0') {
    FUN_0042d31c(param_1,param_2);
    return;
  }
  uVar1 = FUN_00403334(param_2,(int)&PTR_TPersistent_vmt_000_0041aed4);
  if ((char)uVar1 == '\0') {
    uVar1 = FUN_00403334(param_2,(int)&PTR_TPersistent_vmt_000_0041ad98);
    if ((char)uVar1 == '\0') {
      TPersistent_vmt_000(param_1,param_2);
    }
    else {
      FUN_0042d434(param_1,param_2);
    }
  }
  else {
    FUN_0042d3cc((int)param_1,param_2);
  }
  return;
}


