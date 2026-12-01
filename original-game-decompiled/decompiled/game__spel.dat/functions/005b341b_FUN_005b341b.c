
/* ==== FUN_005b341b @ 005b341b ==== 
 * signature: undefined4 __cdecl FUN_005b341b(uint param_1)
 * body: 005b341b-005b3471
 */

undefined4 __cdecl FUN_005b341b(uint param_1)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  
  DVar2 = DAT_007a8a14;
  if ((param_1 < DAT_007aaf40) &&
     ((*(byte *)((&DAT_007aae40)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    hFile = (HANDLE)FUN_005a9afd(param_1);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
    }
    else {
      DVar2 = 0;
    }
    if (DVar2 == 0) {
      return 0;
    }
  }
  DAT_007a8a14 = DVar2;
  DAT_007a8a10 = 9;
  return 0xffffffff;
}


