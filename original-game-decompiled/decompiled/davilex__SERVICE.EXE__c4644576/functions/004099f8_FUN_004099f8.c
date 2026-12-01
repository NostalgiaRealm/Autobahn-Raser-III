
/* ==== FUN_004099f8 @ 004099f8 ==== 
 * signature: DWORD __register FUN_004099f8(undefined * param_1, uint param_2, LPWORD param_3)
 * body: 004099f8-00409a44
 */

DWORD FUN_004099f8(undefined *param_1,uint param_2,LPWORD param_3)

{
  LPCSTR lpFileName;
  HANDLE pvVar1;
  DWORD DVar2;
  LPWIN32_FIND_DATAA lpFindFileData;
  
  *(uint *)(param_3 + 8) = ~param_2 & 0x1e;
  lpFindFileData = (LPWIN32_FIND_DATAA)(param_3 + 0xc);
  lpFileName = FUN_00404338(param_1);
  pvVar1 = FindFirstFileA(lpFileName,lpFindFileData);
  *(HANDLE *)(param_3 + 10) = pvVar1;
  if (pvVar1 == (HANDLE)0xffffffff) {
    DVar2 = GetLastError();
  }
  else {
    DVar2 = FUN_00409994(param_3);
    if (DVar2 != 0) {
      FUN_00409a6c((int)param_3);
    }
  }
  return DVar2;
}


