
/* ==== FUN_004b4a84 @ 004b4a84 ==== 
 * signature: undefined __register FUN_004b4a84(int * param_1)
 * body: 004b4a84-004b4ba9
 */

void FUN_004b4a84(int *param_1)

{
  BOOL BVar1;
  int *in_FS_OFFSET;
  int *piVar2;
  LPOSVERSIONINFOA lpVersionInformation;
  int iStack_d8;
  code *pcStack_d4;
  undefined1 *puStack_d0;
  int local_cc;
  int local_c8;
  DWORD local_c4;
  undefined1 local_c0;
  int local_bc;
  undefined1 local_b8;
  uint local_b4;
  undefined1 local_b0;
  int local_ac;
  undefined1 local_a8;
  _OSVERSIONINFOA local_a4;
  DWORD local_10;
  undefined1 local_9;
  int *local_8;
  
  puStack_d0 = &stack0xfffffffc;
  local_c8 = 0;
  local_cc = 0;
  local_10 = 0;
  pcStack_d4 = thunk_FUN_004038d4;
  iStack_d8 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_d8;
  local_8 = param_1;
  FUN_00403e30((int *)&local_10);
  local_a4.dwOSVersionInfoSize = 0x94;
  lpVersionInformation = &local_a4;
  BVar1 = GetVersionExA(lpVersionInformation);
  local_9 = BVar1 == 0;
  if (!(bool)local_9) {
    lpVersionInformation = (LPOSVERSIONINFOA)&local_10;
    local_c4 = local_a4.dwMajorVersion;
    local_c0 = 0;
    piVar2 = &local_c8;
    if ((int)local_a4.dwMinorVersion < 0) {
      local_a4.dwMinorVersion = thunk_FUN_00402890(local_a4.dwMinorVersion);
    }
    FUN_004cc57c(local_a4.dwMinorVersion,2,0x30,piVar2);
    local_bc = local_c8;
    local_b8 = 0xb;
    local_b4 = local_a4.dwBuildNumber & 0xffff;
    local_b0 = 0;
    FUN_00409d74(local_a4.szCSDVersion,&local_cc);
    local_ac = local_cc;
    local_a8 = 0xb;
    FUN_0040a2bc((byte *)"%d.%s.%d %s",&local_c4,3,piVar2);
  }
  FUN_00403ec8(local_8,local_10);
  *in_FS_OFFSET = (int)lpVersionInformation;
  pcStack_d4 = FUN_004b4bb1;
  iStack_d8 = 0x4b4ba1;
  FUN_00403e54(&local_cc,2);
  iStack_d8 = 0x4b4ba9;
  FUN_00403e30((int *)&local_10);
  return;
}


