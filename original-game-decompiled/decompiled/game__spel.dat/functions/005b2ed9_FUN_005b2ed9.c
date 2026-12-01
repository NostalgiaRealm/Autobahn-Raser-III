
/* ==== FUN_005b2ed9 @ 005b2ed9 ==== 
 * signature: DWORD __cdecl FUN_005b2ed9(uint param_1, LONG param_2, DWORD param_3)
 * body: 005b2ed9-005b2f72
 */

DWORD __cdecl FUN_005b2ed9(uint param_1,LONG param_2,DWORD param_3)

{
  byte *pbVar1;
  HANDLE hFile;
  DWORD DVar2;
  uint uVar3;
  int iVar4;
  
  if (param_1 < DAT_007aaf40) {
    iVar4 = (param_1 & 0x1f) * 8;
    if ((*(byte *)((&DAT_007aae40)[(int)param_1 >> 5] + 4 + iVar4) & 1) != 0) {
      hFile = (HANDLE)FUN_005a9afd(param_1);
      if (hFile == (HANDLE)0xffffffff) {
        DAT_007a8a10 = 9;
        return 0xffffffff;
      }
      DVar2 = SetFilePointer(hFile,param_2,(PLONG)0x0,param_3);
      if (DVar2 == 0xffffffff) {
        uVar3 = GetLastError();
      }
      else {
        uVar3 = 0;
      }
      if (uVar3 != 0) {
        FUN_005b0a7e(uVar3);
        return 0xffffffff;
      }
      pbVar1 = (byte *)((&DAT_007aae40)[(int)param_1 >> 5] + 4 + iVar4);
      *pbVar1 = *pbVar1 & 0xfd;
      return DVar2;
    }
  }
  DAT_007a8a14 = 0;
  DAT_007a8a10 = 9;
  return 0xffffffff;
}


