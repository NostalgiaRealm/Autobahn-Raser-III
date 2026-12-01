
/* ==== FUN_0040d764 @ 0040d764 ==== 
 * signature: undefined __register FUN_0040d764(void)
 * body: 0040d764-0040d7b8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040d764(void)

{
  BOOL BVar1;
  _OSVERSIONINFOA local_94;
  
  local_94.dwOSVersionInfoSize = 0x94;
  BVar1 = GetVersionExA(&local_94);
  if (BVar1 != 0) {
    DAT_00520124 = local_94.dwPlatformId;
    DAT_00520128 = local_94.dwMajorVersion;
    DAT_0052012c = local_94.dwMinorVersion;
    _DAT_00520130 = local_94.dwBuildNumber;
    FUN_00404108((int *)&DAT_00520134,local_94.szCSDVersion,0x80);
  }
  return;
}


