
/* ==== FUN_005a88a9 @ 005a88a9 ==== 
 * signature: undefined4 __cdecl FUN_005a88a9(HANDLE param_1, uint * param_2)
 * body: 005a88a9-005a896d
 */

undefined4 __cdecl FUN_005a88a9(HANDLE param_1,uint *param_2)

{
  BOOL BVar1;
  DWORD DVar2;
  uint uVar3;
  _WIN32_FIND_DATAA local_144;
  
  BVar1 = FindNextFileA(param_1,&local_144);
  if (BVar1 != 0) {
    *param_2 = -(uint)(local_144.dwFileAttributes != 0x80) & local_144.dwFileAttributes;
    uVar3 = ___timet_from_ft(&local_144.ftCreationTime);
    param_2[1] = uVar3;
    uVar3 = ___timet_from_ft(&local_144.ftLastAccessTime);
    param_2[2] = uVar3;
    uVar3 = ___timet_from_ft(&local_144.ftLastWriteTime);
    param_2[3] = uVar3;
    param_2[4] = local_144.nFileSizeLow;
    FUN_005aeb30(param_2 + 5,(uint *)local_144.cFileName);
    return 0;
  }
  DVar2 = GetLastError();
  if (1 < DVar2) {
    if (DVar2 < 4) {
      DAT_007a8a10 = 2;
      return 0xffffffff;
    }
    if (DVar2 == 8) {
      DAT_007a8a10 = 0xc;
      return 0xffffffff;
    }
    if (DVar2 == 0x12) {
      DAT_007a8a10 = 2;
      return 0xffffffff;
    }
  }
  DAT_007a8a10 = 0x16;
  return 0xffffffff;
}


