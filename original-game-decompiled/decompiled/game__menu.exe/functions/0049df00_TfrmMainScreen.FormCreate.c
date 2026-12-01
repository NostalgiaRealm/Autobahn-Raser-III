
/* ==== TfrmMainScreen.FormCreate @ 0049df00 ==== 
 * signature: undefined TfrmMainScreen.FormCreate(void)
 * body: 0049df00-0049df71
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmMainScreen_FormCreate(int param_1)

{
  undefined4 uVar1;
  
  TGameMenuScreen_FormCreate(param_1);
  FUN_00481698(*(int *)(param_1 + 0x328),0x49df7c);
  FUN_00481698(*(int *)(param_1 + 0x32c),0x49df8c);
  FUN_00481698(*(int *)(param_1 + 0x330),0x49df9c);
  FUN_00481698(*(int *)(param_1 + 0x338),0x49dfac);
  FUN_00481698(*(int *)(param_1 + 0x334),0x49dfbc);
  uVar1 = func_0x004911bc();
  (**(code **)(**(int **)(param_1 + 0x308) + 0x5c))(*(int **)(param_1 + 0x308),uVar1);
  return;
}


