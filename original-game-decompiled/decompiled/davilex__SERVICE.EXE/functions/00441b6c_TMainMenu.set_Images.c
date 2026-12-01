
/* ==== TMainMenu.set_Images @ 00441b6c ==== 
 * signature: undefined __register TMainMenu.set_Images(int param_1, int param_2)
 * body: 00441b6c-00441ba5
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TMainMenu_set_Images(int param_1,int param_2)

{
  undefined4 extraout_ECX;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    FUN_0043dc18(*(int *)(param_1 + 0x3c),*(int *)(param_1 + 0x38));
  }
  *(int *)(param_1 + 0x3c) = param_2;
  if (param_2 != 0) {
    FUN_0043dc5c(param_2,*(int *)(param_1 + 0x38));
    FUN_00418c00(*(int *)(param_1 + 0x3c),param_1,extraout_ECX);
  }
  FUN_00441510(param_1);
  return;
}


