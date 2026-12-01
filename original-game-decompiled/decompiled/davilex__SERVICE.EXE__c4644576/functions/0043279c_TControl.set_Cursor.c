
/* ==== TControl.set_Cursor @ 0043279c ==== 
 * signature: undefined TControl.set_Cursor(void)
 * body: 0043279c-004327b4
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TControl_set_Cursor(int param_1,short param_2)

{
  if (param_2 != *(short *)(param_1 + 0x68)) {
    *(short *)(param_1 + 0x68) = param_2;
    FUN_00433580(param_1,0xb00f,0,0);
  }
  return;
}


