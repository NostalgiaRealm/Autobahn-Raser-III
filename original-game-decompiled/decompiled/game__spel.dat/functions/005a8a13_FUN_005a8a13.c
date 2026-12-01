
/* ==== FUN_005a8a13 @ 005a8a13 ==== 
 * signature: undefined4 __cdecl FUN_005a8a13(LPCSTR param_1, byte param_2)
 * body: 005a8a13-005a8a56
 */

undefined4 __cdecl FUN_005a8a13(LPCSTR param_1,byte param_2)

{
  DWORD DVar1;
  
  DVar1 = GetFileAttributesA(param_1);
  if (DVar1 == 0xffffffff) {
    DVar1 = GetLastError();
    FUN_005b0a7e(DVar1);
  }
  else {
    if (((DVar1 & 1) == 0) || ((param_2 & 2) == 0)) {
      return 0;
    }
    DAT_007a8a10 = 0xd;
    DAT_007a8a14 = 5;
  }
  return 0xffffffff;
}


