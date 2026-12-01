
/* ==== TOpenDialog.get_FilterIndex @ 0045ac0c ==== 
 * signature: undefined TOpenDialog.get_FilterIndex(void)
 * body: 0045ac0c-0045ac19
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

undefined4 TOpenDialog_get_FilterIndex(int param_1)

{
  if (*(int *)(param_1 + 0x30) != 0) {
    return *(undefined4 *)(param_1 + 0x60);
  }
  return *(undefined4 *)(param_1 + 0x5c);
}


