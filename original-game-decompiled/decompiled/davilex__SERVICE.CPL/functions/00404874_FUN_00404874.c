
/* ==== FUN_00404874 @ 00404874 ==== 
 * signature: undefined FUN_00404874(void)
 * body: 00404874-0040488b
 */

void FUN_00404874(undefined4 *param_1)

{
  BOOL BVar1;
  
  param_1[1] = 0xd7b0;
  BVar1 = CloseHandle((HANDLE)*param_1);
  if (BVar1 == 1) {
    return;
  }
  GetLastError();
  return;
}


