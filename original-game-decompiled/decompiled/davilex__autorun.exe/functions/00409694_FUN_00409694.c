
/* ==== FUN_00409694 @ 00409694 ==== 
 * signature: undefined __register FUN_00409694(void)
 * body: 00409694-004096e8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00409694(void)

{
  BOOL BVar1;
  _OSVERSIONINFOA local_94;
  
  local_94.dwOSVersionInfoSize = 0x94;
  BVar1 = GetVersionExA(&local_94);
  if (BVar1 != 0) {
    _DAT_004100b4 = local_94.dwPlatformId;
    _DAT_004100b8 = local_94.dwMajorVersion;
    _DAT_004100bc = local_94.dwMinorVersion;
    _DAT_004100c0 = local_94.dwBuildNumber;
    FUN_00403584((int *)&DAT_004100c4,local_94.szCSDVersion,0x80);
  }
  return;
}


