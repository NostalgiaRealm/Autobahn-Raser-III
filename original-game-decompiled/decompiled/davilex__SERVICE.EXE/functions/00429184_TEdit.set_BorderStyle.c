
/* ==== TEdit.set_BorderStyle @ 00429184 ==== 
 * signature: undefined __register TEdit.set_BorderStyle(int * param_1, char param_2)
 * body: 00429184-004291a4
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TEdit_set_BorderStyle(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[0x7c]) {
    *(char *)(param_1 + 0x7c) = param_2;
    FUN_00429798(param_1);
    FUN_004349ac((int)param_1);
  }
  return;
}


