
/* ==== TOACheckBox.vmt_070 @ 004e2a30 ==== 
 * signature: undefined TOACheckBox.vmt_070(void)
 * body: 004e2a30-004e2a59
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TOACheckBox_vmt_070(int *param_1,uint *param_2)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  
  uVar1 = FUN_004e29a4((int)param_1,(int *)param_2);
  if ((char)uVar1 == '\0') {
    TButtonControl_vmt_070(param_1,param_2,extraout_ECX);
  }
  return;
}


