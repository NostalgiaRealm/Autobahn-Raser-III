
/* ==== TIcon.vmt_008 @ 00422950 ==== 
 * signature: undefined TIcon.vmt_008(void)
 * body: 00422950-004229ac
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TIcon_vmt_008(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if ((param_2 != (int *)0x0) &&
     (uVar1 = FUN_00403334(param_2,(int)&PTR_TPersistent_vmt_000_0041b014), (char)uVar1 == '\0')) {
    TPersistent_vmt_008(param_1,param_2);
    return;
  }
  if (param_2 == (int *)0x0) {
    FUN_00422c28((int)param_1,0,0);
  }
  else {
    FUN_00420538(param_2[8]);
    FUN_0042053c((int *)param_1[8]);
    param_1[8] = param_2[8];
  }
  (**(code **)(*param_1 + 0x10))(param_1,param_1);
  return;
}


