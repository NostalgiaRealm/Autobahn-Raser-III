
/* ==== TAbZipper.set_DeflationOption @ 004f48f8 ==== 
 * signature: undefined __register TAbZipper.set_DeflationOption(int param_1, undefined1 param_2)
 * body: 004f48f8-004f4905
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TAbZipper_set_DeflationOption(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x73) = param_2;
  if (*(int *)(param_1 + 0x24) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x7d) = param_2;
  }
  return;
}


