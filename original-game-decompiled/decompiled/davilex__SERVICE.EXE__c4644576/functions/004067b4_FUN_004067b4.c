
/* ==== FUN_004067b4 @ 004067b4 ==== 
 * signature: undefined FUN_004067b4(void)
 * body: 004067b4-004067cb
 */

void FUN_004067b4(undefined4 *param_1)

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


