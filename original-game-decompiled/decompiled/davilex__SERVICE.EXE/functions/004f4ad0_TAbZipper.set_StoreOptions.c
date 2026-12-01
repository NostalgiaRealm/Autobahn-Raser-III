
/* ==== TAbZipper.set_StoreOptions @ 004f4ad0 ==== 
 * signature: undefined __register TAbZipper.set_StoreOptions(int param_1, undefined1 param_2)
 * body: 004f4ad0-004f4aeb
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TAbZipper_set_StoreOptions(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x90) = param_2;
  if (*(int *)(param_1 + 0x24) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x71) = param_2;
  }
  return;
}


