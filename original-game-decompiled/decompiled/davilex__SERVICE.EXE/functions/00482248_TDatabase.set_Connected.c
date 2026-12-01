
/* ==== TDatabase.set_Connected @ 00482248 ==== 
 * signature: undefined TDatabase.set_Connected(void)
 * body: 00482248-00482262
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDatabase_set_Connected(int *param_1,char param_2)

{
  if ((*(byte *)(param_1 + 8) & 2) != 0) {
    *(char *)((int)param_1 + 0x2d) = param_2;
    return;
  }
  if (param_2 == '\0') {
    FUN_0048172c((int)param_1);
  }
  else {
    FUN_00481f3c(param_1);
  }
  return;
}


