
/* ==== TEdit.set_CharCase @ 004291a8 ==== 
 * signature: undefined TEdit.set_CharCase(void)
 * body: 004291a8-004291bb
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TEdit_set_CharCase(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x1f7)) {
    *(char *)(param_1 + 0x1f7) = param_2;
    FUN_004349ac(param_1);
  }
  return;
}


