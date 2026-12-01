
/* ==== TScrollBox.set_BorderStyle @ 00449808 ==== 
 * signature: undefined TScrollBox.set_BorderStyle(void)
 * body: 00449808-0044981b
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TScrollBox_set_BorderStyle(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x208)) {
    *(char *)(param_1 + 0x208) = param_2;
    FUN_00435c64(param_1);
  }
  return;
}


