
/* ==== FUN_005b561b @ 005b561b ==== 
 * signature: undefined4 __stdcall FUN_005b561b(void)
 * body: 005b561b-005b5650
 */

undefined4 FUN_005b561b(void)

{
  BOOL BVar1;
  _OSVERSIONINFOA local_98;
  
  local_98.dwOSVersionInfoSize = 0x94;
  BVar1 = GetVersionExA(&local_98);
  if ((BVar1 != 0) && (local_98.dwPlatformId == 2)) {
    return 1;
  }
  return 0;
}


