
/* ==== TEdit.set_BorderStyle @ 0042a29c ==== 
 * signature: undefined __register TEdit.set_BorderStyle(int * param_1, char param_2)
 * body: 0042a29c-0042a2bc
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TEdit_set_BorderStyle(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[0x7d]) {
    *(char *)(param_1 + 0x7d) = param_2;
    FUN_0042a8b0(param_1);
    FUN_00435c64((int)param_1);
  }
  return;
}


