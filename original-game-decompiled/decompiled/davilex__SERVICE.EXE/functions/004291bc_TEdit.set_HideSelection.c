
/* ==== TEdit.set_HideSelection @ 004291bc ==== 
 * signature: undefined TEdit.set_HideSelection(void)
 * body: 004291bc-004291cf
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TEdit_set_HideSelection(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x1f5)) {
    *(char *)(param_1 + 0x1f5) = param_2;
    FUN_004349ac(param_1);
  }
  return;
}


