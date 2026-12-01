
/* ==== FUN_005ba599 @ 005ba599 ==== 
 * signature: DWORD __cdecl FUN_005ba599(uint param_1)
 * body: 005ba599-005ba610
 */

DWORD __cdecl FUN_005ba599(uint param_1)

{
  DWORD DVar1;
  DWORD DVar2;
  
  if ((param_1 < DAT_007aaf40) &&
     ((*(byte *)((&DAT_007aae40)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    DVar1 = FUN_005b2ed9(param_1,0,1);
    DVar2 = 0xffffffff;
    if (DVar1 != 0xffffffff) {
      DVar2 = FUN_005b2ed9(param_1,0,2);
      if (DVar1 != DVar2) {
        FUN_005b2ed9(param_1,DVar1,0);
      }
    }
    return DVar2;
  }
  DAT_007a8a14 = 0;
  DAT_007a8a10 = 9;
  return 0xffffffff;
}


