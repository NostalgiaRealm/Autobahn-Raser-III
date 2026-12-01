
/* ==== TDatabase.get_AliasName @ 0048180c ==== 
 * signature: undefined TDatabase.get_AliasName(void)
 * body: 0048180c-0048182e
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDatabase_get_AliasName(int param_1,int *param_2)

{
  if (*(char *)(param_1 + 0x2f) != '\0') {
    FUN_00403ec8(param_2,*(int *)(param_1 + 0x54));
    return;
  }
  FUN_00403e30(param_2);
  return;
}


