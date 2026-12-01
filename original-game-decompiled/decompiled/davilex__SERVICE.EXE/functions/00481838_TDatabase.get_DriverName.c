
/* ==== TDatabase.get_DriverName @ 00481838 ==== 
 * signature: undefined TDatabase.get_DriverName(void)
 * body: 00481838-0048185a
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDatabase_get_DriverName(int param_1,int *param_2)

{
  if (*(char *)(param_1 + 0x2f) != '\0') {
    FUN_00403e30(param_2);
    return;
  }
  FUN_00403ec8(param_2,*(int *)(param_1 + 0x54));
  return;
}


