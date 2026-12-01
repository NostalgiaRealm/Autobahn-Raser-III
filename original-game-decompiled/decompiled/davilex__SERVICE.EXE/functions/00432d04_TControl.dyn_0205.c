
/* ==== TControl.dyn_0205 @ 00432d04 ==== 
 * signature: undefined TControl.dyn_0205(void)
 * body: 00432d04-00432d30
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TControl_dyn_0205(int *param_1,int param_2)

{
  undefined4 extraout_ECX;
  
  (**(code **)(*param_1 + -0x10))(param_1,param_2);
  FUN_00432c50(param_1,param_2,1);
  if (*(int *)(param_2 + 0xc) == 0) {
    FUN_004329fc(param_1,*(undefined4 *)(param_2 + 8),extraout_ECX);
  }
  return;
}


