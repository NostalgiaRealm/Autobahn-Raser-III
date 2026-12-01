
/* ==== TAbZipper.set_AutoSave @ 004f48d8 ==== 
 * signature: undefined TAbZipper.set_AutoSave(void)
 * body: 004f48d8-004f48e5
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TAbZipper_set_AutoSave(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x70) = param_2;
  if (*(int *)(param_1 + 0x24) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 8) = param_2;
  }
  return;
}


