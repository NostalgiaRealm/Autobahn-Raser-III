
/* ==== TControlScrollBar.set_Color @ 00448b78 ==== 
 * signature: undefined TControlScrollBar.set_Color(void)
 * body: 00448b78-00448b90
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TControlScrollBar_set_Color(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x28)) {
    *(int *)(param_1 + 0x28) = param_2;
    *(undefined1 *)(param_1 + 0x2c) = 0;
    *(undefined1 *)(param_1 + 0x44) = 1;
    FUN_00449200(*(int *)(param_1 + 4));
  }
  return;
}


