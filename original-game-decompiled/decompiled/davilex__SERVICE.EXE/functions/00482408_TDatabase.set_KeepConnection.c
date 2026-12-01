
/* ==== TDatabase.set_KeepConnection @ 00482408 ==== 
 * signature: undefined __register TDatabase.set_KeepConnection(int param_1, char param_2)
 * body: 00482408-0048241f
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDatabase_set_KeepConnection(int param_1,char param_2)

{
  if (((param_2 != *(char *)(param_1 + 0x2a)) &&
      (*(char *)(param_1 + 0x2a) = param_2, param_2 == '\0')) && (*(int *)(param_1 + 0x38) == 0)) {
    FUN_0048172c(param_1);
  }
  return;
}


