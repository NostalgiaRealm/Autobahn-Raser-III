
/* ==== TAbZipper.set_CompressionMethodToUse @ 004f48e8 ==== 
 * signature: undefined __register TAbZipper.set_CompressionMethodToUse(int param_1, undefined1 param_2)
 * body: 004f48e8-004f48f5
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TAbZipper_set_CompressionMethodToUse(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x71) = param_2;
  if (*(int *)(param_1 + 0x24) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x7c) = param_2;
  }
  return;
}


