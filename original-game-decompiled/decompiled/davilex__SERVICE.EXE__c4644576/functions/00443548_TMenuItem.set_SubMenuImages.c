
/* ==== TMenuItem.set_SubMenuImages @ 00443548 ==== 
 * signature: undefined TMenuItem.set_SubMenuImages(void)
 * body: 00443548-00443581
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TMenuItem_set_SubMenuImages(int param_1,int param_2)

{
  undefined4 extraout_ECX;
  
  if (*(int *)(param_1 + 0x70) != 0) {
    FUN_0043ef48(*(int *)(param_1 + 0x70),*(int *)(param_1 + 0x6c));
  }
  *(int *)(param_1 + 0x70) = param_2;
  if (param_2 != 0) {
    FUN_0043ef8c(param_2,*(int *)(param_1 + 0x6c));
    FUN_00419210(*(int *)(param_1 + 0x70),param_1,extraout_ECX);
  }
  FUN_004435b8(param_1);
  return;
}


