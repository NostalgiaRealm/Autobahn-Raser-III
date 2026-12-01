
/* ==== TAbZipper.set_DOSMode @ 004f4908 ==== 
 * signature: undefined TAbZipper.set_DOSMode(void)
 * body: 004f4908-004f4915
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TAbZipper_set_DOSMode(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x72) = param_2;
  if (*(int *)(param_1 + 0x24) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x14) = param_2;
  }
  return;
}


