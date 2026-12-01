
/* ==== TControl.set_Cursor @ 004316e0 ==== 
 * signature: undefined TControl.set_Cursor(void)
 * body: 004316e0-004316f8
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TControl_set_Cursor(int param_1,short param_2)

{
  if (param_2 != *(short *)(param_1 + 0x6c)) {
    *(short *)(param_1 + 0x6c) = param_2;
    FUN_0043250c(param_1,0xb00f,0,0);
  }
  return;
}


