
/* ==== TMainMenu.set_Images @ 004446c0 ==== 
 * signature: undefined __register TMainMenu.set_Images(int param_1, int param_2)
 * body: 004446c0-004446f9
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TMainMenu_set_Images(int param_1,int param_2)

{
  undefined4 extraout_ECX;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    FUN_0043ef48(*(int *)(param_1 + 0x3c),*(int *)(param_1 + 0x38));
  }
  *(int *)(param_1 + 0x3c) = param_2;
  if (param_2 != 0) {
    FUN_0043ef8c(param_2,*(int *)(param_1 + 0x38));
    FUN_00419210(*(int *)(param_1 + 0x3c),param_1,extraout_ECX);
  }
  FUN_00443f88(param_1);
  return;
}


