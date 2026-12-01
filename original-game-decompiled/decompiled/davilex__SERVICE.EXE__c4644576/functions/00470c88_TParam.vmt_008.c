
/* ==== TParam.vmt_008 @ 00470c88 ==== 
 * signature: undefined __register TParam.vmt_008(int * param_1, int * param_2)
 * body: 00470c88-00470d43
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TParam_vmt_008(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  
  uVar1 = FUN_00403334(param_2,(int)&PTR_TParam_vmt_000_004676e4);
  if ((char)uVar1 == '\0') {
    uVar1 = FUN_00403334(param_2,(int)&PTR_TPersistent_vmt_000_00464248);
    if ((char)uVar1 == '\0') {
      uVar1 = FUN_00403334(param_2,(int)&PTR_TPersistent_vmt_000_00410da4);
      if ((char)uVar1 == '\0') {
        uVar1 = FUN_00403334(param_2,(int)&PTR_TPersistent_vmt_000_0041aed4);
        if ((char)uVar1 == '\0') {
          uVar1 = FUN_00403334(param_2,(int)FUN_0041ac30);
          if (((char)uVar1 != '\0') &&
             (uVar1 = FUN_00403334((int *)param_2[1],(int)&PTR_TPersistent_vmt_000_0041aed4),
             (char)uVar1 != '\0')) {
            FUN_00470bd8((int *)param_2[1],extraout_EDX_01,extraout_ECX_01,(int)&stack0xfffffffc);
            return;
          }
          TPersistent_vmt_008(param_1,param_2);
        }
        else {
          FUN_00470bd8(param_2,extraout_EDX_00,extraout_ECX_00,(int)&stack0xfffffffc);
        }
      }
      else {
        FUN_00470c38(param_2,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
      }
    }
    else {
      FUN_00470e54((int)param_1,param_2);
    }
  }
  else {
    FUN_00470d78((int)param_1,(int)param_2);
  }
  return;
}


