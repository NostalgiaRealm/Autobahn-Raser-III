
/* ==== TClipboard.vmt_000 @ 0042c538 ==== 
 * signature: undefined TClipboard.vmt_000(void)
 * body: 0042c538-0042c59e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TClipboard_vmt_000(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00403398(param_2,(int)&PTR_TPicture_vmt_000_0041a524);
  if ((char)uVar1 != '\0') {
    FUN_0042c380(param_1,param_2);
    return;
  }
  uVar1 = FUN_00403398(param_2,(int)&PTR_TPersistent_vmt_000_0041a868);
  if ((char)uVar1 == '\0') {
    uVar1 = FUN_00403398(param_2,(int)&PTR_TPersistent_vmt_000_0041a72c);
    if ((char)uVar1 == '\0') {
      TPersistent_vmt_000(param_1,param_2);
    }
    else {
      FUN_0042c4d4(param_1,param_2);
    }
  }
  else {
    FUN_0042c46c(param_1,param_2);
  }
  return;
}


