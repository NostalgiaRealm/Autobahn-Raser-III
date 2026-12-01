
/* ==== FUN_004064c8 @ 004064c8 ==== 
 * signature: undefined FUN_004064c8(void)
 * body: 004064c8-004064df
 */

void FUN_004064c8(undefined4 *param_1)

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


