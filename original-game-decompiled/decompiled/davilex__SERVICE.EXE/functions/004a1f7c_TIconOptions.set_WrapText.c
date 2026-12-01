
/* ==== TIconOptions.set_WrapText @ 004a1f7c ==== 
 * signature: undefined __register TIconOptions.set_WrapText(int param_1, char param_2)
 * body: 004a1f7c-004a1f8c
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TIconOptions_set_WrapText(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 10)) {
    *(char *)(param_1 + 10) = param_2;
    FUN_004349ac(*(int *)(param_1 + 4));
  }
  return;
}


