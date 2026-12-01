
/* ==== TDatabase.get_AliasName @ 0048a3b8 ==== 
 * signature: undefined TDatabase.get_AliasName(void)
 * body: 0048a3b8-0048a3dd
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDatabase_get_AliasName(int param_1,int *param_2)

{
  if (*(char *)(param_1 + 0x65) != '\0') {
    FUN_00403f2c(param_2,*(undefined4 **)(param_1 + 0x8c));
    return;
  }
  FUN_00403ed8(param_2);
  return;
}


