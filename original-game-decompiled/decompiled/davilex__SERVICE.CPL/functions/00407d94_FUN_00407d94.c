
/* ==== FUN_00407d94 @ 00407d94 ==== 
 * signature: undefined __register FUN_00407d94(void)
 * body: 00407d94-00407de8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00407d94(void)

{
  BOOL BVar1;
  _OSVERSIONINFOA local_94;
  
  local_94.dwOSVersionInfoSize = 0x94;
  BVar1 = GetVersionExA(&local_94);
  if (BVar1 != 0) {
    _DAT_0040d0cc = local_94.dwPlatformId;
    _DAT_0040d0d0 = local_94.dwMajorVersion;
    _DAT_0040d0d4 = local_94.dwMinorVersion;
    _DAT_0040d0d8 = local_94.dwBuildNumber;
    FUN_00403504((int *)&DAT_0040d0dc,local_94.szCSDVersion,0x80);
  }
  return;
}


