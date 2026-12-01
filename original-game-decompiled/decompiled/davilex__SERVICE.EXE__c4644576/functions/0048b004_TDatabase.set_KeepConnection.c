
/* ==== TDatabase.set_KeepConnection @ 0048b004 ==== 
 * signature: undefined __register TDatabase.set_KeepConnection(int * param_1, char param_2)
 * body: 0048b004-0048b01b
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDatabase_set_KeepConnection(int *param_1,char param_2)

{
  if (((param_2 != *(char *)((int)param_1 + 0x61)) &&
      (*(char *)((int)param_1 + 0x61) = param_2, param_2 == '\0')) && (param_1[0x1b] == 0)) {
    FUN_004685ec(param_1);
  }
  return;
}


