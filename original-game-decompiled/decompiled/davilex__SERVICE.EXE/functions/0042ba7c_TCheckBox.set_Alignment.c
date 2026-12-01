
/* ==== TCheckBox.set_Alignment @ 0042ba7c ==== 
 * signature: undefined TCheckBox.set_Alignment(void)
 * body: 0042ba7c-0042ba8f
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TCheckBox_set_Alignment(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x1f0)) {
    *(char *)(param_1 + 0x1f0) = param_2;
    FUN_004349ac(param_1);
  }
  return;
}


