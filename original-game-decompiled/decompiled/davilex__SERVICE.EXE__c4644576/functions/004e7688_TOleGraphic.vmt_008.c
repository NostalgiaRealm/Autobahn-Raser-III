
/* ==== TOleGraphic.vmt_008 @ 004e7688 ==== 
 * signature: undefined TOleGraphic.vmt_008(void)
 * body: 004e7688-004e76b8
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TOleGraphic_vmt_008(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00403334(param_2,(int)&PTR_TPersistent_vmt_000_004e75e0);
  if ((char)uVar1 != '\0') {
    FUN_0040666c(param_1 + 8,(int *)param_2[8]);
    return;
  }
  TPersistent_vmt_008(param_1,param_2);
  return;
}


