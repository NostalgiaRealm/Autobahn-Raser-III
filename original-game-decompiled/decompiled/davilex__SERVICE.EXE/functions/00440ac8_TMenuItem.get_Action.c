
/* ==== TMenuItem.get_Action @ 00440ac8 ==== 
 * signature: undefined4 __register TMenuItem.get_Action(int param_1)
 * body: 00440ac8-00440ad5
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

undefined4 TMenuItem_get_Action(int param_1)

{
  if (*(int *)(param_1 + 0x38) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x38) + 0xc);
  }
  return 0;
}


