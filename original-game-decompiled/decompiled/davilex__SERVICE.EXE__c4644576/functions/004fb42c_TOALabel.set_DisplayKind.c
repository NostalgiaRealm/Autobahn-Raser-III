
/* ==== TOALabel.set_DisplayKind @ 004fb42c ==== 
 * signature: undefined TOALabel.set_DisplayKind(void)
 * body: 004fb42c-004fb45d
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOALabel_set_DisplayKind(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x13c)) {
    *(char *)(param_1 + 0x13c) = param_2;
    FUN_004fb820(param_1);
  }
  return;
}


