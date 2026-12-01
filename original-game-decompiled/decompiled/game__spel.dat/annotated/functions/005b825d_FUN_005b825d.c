
/* ==== FUN_005b825d @ 005b825d ==== 
 * signature: undefined8 __cdecl FUN_005b825d(uint param_1, LONG param_2, LONG param_3, DWORD param_4)
 * body: 005b825d-005b830d
 */

undefined8 __cdecl FUN_005b825d(uint param_1,LONG param_2,LONG param_3,DWORD param_4)

{
  byte *pbVar1;
  HANDLE hFile;
  DWORD DVar2;
  DWORD DVar3;
  int iVar4;
  LONG local_8;
  
  if (param_1 < DAT_007aaf40) {
    iVar4 = (param_1 & 0x1f) * 8;
    if ((*(byte *)((&DAT_007aae40)[(int)param_1 >> 5] + 4 + iVar4) & 1) == 0) goto LAB_005b82f3;
    local_8 = param_3;
    hFile = (HANDLE)FUN_005a9afd(param_1);
    if (hFile != (HANDLE)0xffffffff) {
      DVar3 = SetFilePointer(hFile,param_2,&local_8,param_4);
      if (DVar3 == 0xffffffff) {
        DVar2 = GetLastError();
        if (DVar2 != 0) {
          FUN_005b0a7e(DVar2);
          goto LAB_005b8304;
        }
      }
      pbVar1 = (byte *)((&DAT_007aae40)[(int)param_1 >> 5] + 4 + iVar4);
      *pbVar1 = *pbVar1 & 0xfd;
      goto LAB_005b830a;
    }
    DAT_007a8a10 = 9;
  }
  else {
LAB_005b82f3:
    DAT_007a8a14 = 0;
    DAT_007a8a10 = 9;
  }
LAB_005b8304:
  DVar3 = 0xffffffff;
  local_8 = -1;
LAB_005b830a:
  return CONCAT44(local_8,DVar3);
}


