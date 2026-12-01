
/* ==== FUN_0040d200 @ 0040d200 ==== 
 * signature: undefined FUN_0040d200(void)
 * body: 0040d200-0040d254
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040d200(void)

{
  BOOL BVar1;
  _OSVERSIONINFOA _Stack_94;
  
  _Stack_94.dwOSVersionInfoSize = 0x94;
  BVar1 = GetVersionExA(&_Stack_94);
  if (BVar1 != 0) {
    DAT_0050711c = _Stack_94.dwPlatformId;
    DAT_00507120 = _Stack_94.dwMajorVersion;
    DAT_00507124 = _Stack_94.dwMinorVersion;
    _DAT_00507128 = _Stack_94.dwBuildNumber;
    FUN_0040405c((int *)0x50712c,_Stack_94.szCSDVersion,0x80);
  }
  return;
}


