
/* ==== TIconOptions.set_Arrangement @ 004a1f54 ==== 
 * signature: undefined __register TIconOptions.set_Arrangement(int param_1, char param_2)
 * body: 004a1f54-004a1f64
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TIconOptions_set_Arrangement(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 8)) {
    *(char *)(param_1 + 8) = param_2;
    FUN_004349ac(*(int *)(param_1 + 4));
  }
  return;
}


