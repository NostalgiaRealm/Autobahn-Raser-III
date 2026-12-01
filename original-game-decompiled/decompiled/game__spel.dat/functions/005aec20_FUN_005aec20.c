
/* ==== FUN_005aec20 @ 005aec20 ==== 
 * signature: undefined4 __cdecl FUN_005aec20(uint param_1)
 * body: 005aec20-005aecd2
 */

undefined4 __cdecl FUN_005aec20(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  int iVar5;
  
  if (DAT_007aaf40 <= param_1) {
    DAT_007a8a14 = 0;
    DAT_007a8a10 = 9;
    return 0xffffffff;
  }
  iVar5 = (param_1 & 0x1f) * 8;
  if ((*(byte *)((&DAT_007aae40)[(int)param_1 >> 5] + 4 + iVar5) & 1) == 0) {
    DAT_007a8a10 = 9;
    DAT_007a8a14 = 0;
    return 0xffffffff;
  }
  iVar1 = FUN_005a9afd(param_1);
  if (iVar1 != -1) {
    if ((param_1 == 1) || (param_1 == 2)) {
      iVar1 = FUN_005a9afd(2);
      iVar2 = FUN_005a9afd(1);
      if (iVar2 == iVar1) goto LAB_005aec99;
    }
    hObject = (HANDLE)FUN_005a9afd(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_005aec9b;
    }
  }
LAB_005aec99:
  DVar4 = 0;
LAB_005aec9b:
  FUN_005a9a83(param_1);
  *(undefined1 *)((&DAT_007aae40)[(int)param_1 >> 5] + 4 + iVar5) = 0;
  if (DVar4 == 0) {
    return 0;
  }
  FUN_005b0a7e(DVar4);
  return 0xffffffff;
}


