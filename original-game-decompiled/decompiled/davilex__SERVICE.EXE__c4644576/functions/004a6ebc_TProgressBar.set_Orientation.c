
/* ==== TProgressBar.set_Orientation @ 004a6ebc ==== 
 * signature: undefined TProgressBar.set_Orientation(void)
 * body: 004a6ebc-004a6ecf
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TProgressBar_set_Orientation(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x204)) {
    *(char *)(param_1 + 0x204) = param_2;
    FUN_00435c64(param_1);
  }
  return;
}


