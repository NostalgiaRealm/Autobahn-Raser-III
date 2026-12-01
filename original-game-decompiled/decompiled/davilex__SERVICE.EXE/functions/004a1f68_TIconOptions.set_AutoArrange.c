
/* ==== TIconOptions.set_AutoArrange @ 004a1f68 ==== 
 * signature: undefined __register TIconOptions.set_AutoArrange(int param_1, char param_2)
 * body: 004a1f68-004a1f78
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TIconOptions_set_AutoArrange(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 9)) {
    *(char *)(param_1 + 9) = param_2;
    FUN_004349ac(*(int *)(param_1 + 4));
  }
  return;
}


