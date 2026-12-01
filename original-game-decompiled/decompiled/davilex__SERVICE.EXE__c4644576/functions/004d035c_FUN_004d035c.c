
/* ==== FUN_004d035c @ 004d035c ==== 
 * signature: undefined __register FUN_004d035c(int * param_1)
 * body: 004d035c-004d0481
 */

void FUN_004d035c(int *param_1)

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
  undefined4 *local_10;
  undefined1 local_9;
  int *local_8;
  
  puStack_d0 = &stack0xfffffffc;
  local_c8 = 0;
  local_cc = 0;
  local_10 = (undefined4 *)0x0;
  pcStack_d4 = thunk_FUN_0040391c;
  iStack_d8 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_d8;
  local_8 = param_1;
  FUN_00403ed8((int *)&local_10);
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
      local_a4.dwMinorVersion = thunk_FUN_00402868(local_a4.dwMinorVersion);
    }
    FUN_004ce320(local_a4.dwMinorVersion,2,0x30,piVar2);
    local_bc = local_c8;
    local_b8 = 0xb;
    local_b4 = local_a4.dwBuildNumber & 0xffff;
    local_b0 = 0;
    FUN_0040a258(local_a4.szCSDVersion,&local_cc);
    local_ac = local_cc;
    local_a8 = 0xb;
    FUN_0040a7a0("%d.%s.%d %s",&local_c4,3,piVar2);
  }
  FUN_00403f2c(local_8,local_10);
  *in_FS_OFFSET = (int)lpVersionInformation;
  pcStack_d4 = FUN_004d0489;
  iStack_d8 = 0x4d0479;
  FUN_00403efc(&local_cc,2);
  iStack_d8 = 0x4d0481;
  FUN_00403ed8((int *)&local_10);
  return;
}


