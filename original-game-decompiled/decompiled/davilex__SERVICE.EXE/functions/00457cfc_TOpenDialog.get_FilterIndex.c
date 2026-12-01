
/* ==== TOpenDialog.get_FilterIndex @ 00457cfc ==== 
 * signature: undefined TOpenDialog.get_FilterIndex(void)
 * body: 00457cfc-00457d09
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

undefined4 TOpenDialog_get_FilterIndex(int param_1)

{
  if (*(int *)(param_1 + 0x30) != 0) {
    return *(undefined4 *)(param_1 + 0x5c);
  }
  return *(undefined4 *)(param_1 + 0x58);
}


