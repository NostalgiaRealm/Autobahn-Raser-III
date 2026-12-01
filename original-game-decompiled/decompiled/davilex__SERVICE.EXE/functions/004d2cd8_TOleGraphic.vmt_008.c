
/* ==== TOleGraphic.vmt_008 @ 004d2cd8 ==== 
 * signature: undefined TOleGraphic.vmt_008(void)
 * body: 004d2cd8-004d2d08
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TOleGraphic_vmt_008(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00403398(param_2,(int)&PTR_TPersistent_vmt_000_004d2034);
  if ((char)uVar1 != '\0') {
    FUN_00406380(param_1 + 6,(int *)param_2[6]);
    return;
  }
  TPersistent_vmt_008(param_1,param_2);
  return;
}


