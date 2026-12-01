
/* ==== TIcon.vmt_008 @ 004226cc ==== 
 * signature: undefined TIcon.vmt_008(void)
 * body: 004226cc-00422728
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TIcon_vmt_008(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if ((param_2 != (int *)0x0) &&
     (uVar1 = FUN_00403398(param_2,(int)&PTR_TPersistent_vmt_000_0041a9a8), (char)uVar1 == '\0')) {
    TPersistent_vmt_008(param_1,param_2);
    return;
  }
  if (param_2 == (int *)0x0) {
    FUN_00422978((int)param_1,0,0);
  }
  else {
    FUN_004203ec(param_2[6]);
    FUN_004203f0((int *)param_1[6]);
    param_1[6] = param_2[6];
  }
  (**(code **)(*param_1 + 0x10))(param_1,param_1);
  return;
}


