
/* ==== TScrollBox.set_BorderStyle @ 00446c4c ==== 
 * signature: undefined TScrollBox.set_BorderStyle(void)
 * body: 00446c4c-00446c5f
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TScrollBox_set_BorderStyle(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x200)) {
    *(char *)(param_1 + 0x200) = param_2;
    FUN_004349ac(param_1);
  }
  return;
}


