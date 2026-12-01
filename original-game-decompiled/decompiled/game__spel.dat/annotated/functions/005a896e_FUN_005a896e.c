
/* ==== FUN_005a896e @ 005a896e ==== 
 * signature: undefined4 __cdecl FUN_005a896e(HANDLE param_1)
 * body: 005a896e-005a898c
 */

undefined4 __cdecl FUN_005a896e(HANDLE param_1)

{
  BOOL BVar1;
  
  BVar1 = FindClose(param_1);
  if (BVar1 == 0) {
    DAT_007a8a10 = 0x16;
    return 0xffffffff;
  }
  return 0;
}


