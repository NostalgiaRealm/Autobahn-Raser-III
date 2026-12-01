
/* ==== TOALabel.set_DisplayKind @ 004e3734 ==== 
 * signature: undefined __register TOALabel.set_DisplayKind(int param_1, char param_2)
 * body: 004e3734-004e3765
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOALabel_set_DisplayKind(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x128)) {
    *(char *)(param_1 + 0x128) = param_2;
    FUN_004e3b28(param_1);
  }
  return;
}


