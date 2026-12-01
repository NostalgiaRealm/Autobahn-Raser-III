
/* ==== TPanel.set_BorderStyle @ 0045465c ==== 
 * signature: undefined TPanel.set_BorderStyle(void)
 * body: 0045465c-0045466f
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TPanel_set_BorderStyle(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x204)) {
    *(char *)(param_1 + 0x204) = param_2;
    FUN_00435c64(param_1);
  }
  return;
}


