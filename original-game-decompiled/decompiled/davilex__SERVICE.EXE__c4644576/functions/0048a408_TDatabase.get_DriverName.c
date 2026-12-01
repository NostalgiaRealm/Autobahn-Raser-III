
/* ==== TDatabase.get_DriverName @ 0048a408 ==== 
 * signature: undefined TDatabase.get_DriverName(void)
 * body: 0048a408-0048a42d
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDatabase_get_DriverName(int param_1,int *param_2)

{
  if (*(char *)(param_1 + 0x65) != '\0') {
    FUN_00403ed8(param_2);
    return;
  }
  FUN_00403f2c(param_2,*(undefined4 **)(param_1 + 0x8c));
  return;
}


