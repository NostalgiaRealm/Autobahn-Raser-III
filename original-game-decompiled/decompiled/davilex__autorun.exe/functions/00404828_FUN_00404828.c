
/* ==== FUN_00404828 @ 00404828 ==== 
 * signature: undefined FUN_00404828(void)
 * body: 00404828-0040483f
 */

void FUN_00404828(undefined4 *param_1)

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


