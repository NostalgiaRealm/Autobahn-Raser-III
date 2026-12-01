
/* ==== FUN_004a0a74 @ 004a0a74 ==== 
 * signature: DWORD __cdecl FUN_004a0a74(int param_1, DWORD * param_2)
 * body: 004a0a74-004a0ac4
 */

DWORD __cdecl FUN_004a0a74(int param_1,DWORD *param_2)

{
  LPCSTR lpFileName;
  HANDLE hFindFile;
  _WIN32_FIND_DATAA local_140;
  
  lpFileName = *(LPCSTR *)(param_1 + 4);
  if (lpFileName == (LPCSTR)0x0) {
    lpFileName = &DAT_005c9368;
  }
  hFindFile = FindFirstFileA(lpFileName,&local_140);
  FindClose(hFindFile);
  if (param_2 != (DWORD *)0x0) {
    *param_2 = local_140.nFileSizeHigh;
  }
  return local_140.nFileSizeLow;
}


