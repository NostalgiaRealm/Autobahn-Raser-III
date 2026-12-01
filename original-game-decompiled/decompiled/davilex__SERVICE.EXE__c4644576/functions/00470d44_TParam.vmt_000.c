
/* ==== TParam.vmt_000 @ 00470d44 ==== 
 * signature: undefined TParam.vmt_000(void)
 * body: 00470d44-00470d76
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TParam_vmt_000(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00403334(param_2,(int)&PTR_TPersistent_vmt_000_00464248);
  if ((char)uVar1 != '\0') {
    (**(code **)(*param_2 + 0xa4))(param_2,param_1 + 6);
    return;
  }
  TPersistent_vmt_000(param_1,param_2);
  return;
}


