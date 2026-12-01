
/* ==== TAbZipper.set_Logging @ 0050ac6c ==== 
 * signature: undefined TAbZipper.set_Logging(void)
 * body: 0050ac6c-0050ac83
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TAbZipper_set_Logging(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x40) = param_2;
  if (((*(byte *)(param_1 + 0x20) & 0x10) == 0) && (*(int *)(param_1 + 0x24) != 0)) {
    FUN_00506774(*(int *)(param_1 + 0x24),param_2);
  }
  return;
}


