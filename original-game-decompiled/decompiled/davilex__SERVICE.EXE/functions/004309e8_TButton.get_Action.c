
/* ==== TButton.get_Action @ 004309e8 ==== 
 * signature: undefined4 __register TButton.get_Action(int param_1)
 * body: 004309e8-004309f5
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

undefined4 TButton_get_Action(int param_1)

{
  if (*(int *)(param_1 + 0x5c) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x5c) + 0xc);
  }
  return 0;
}


