
/* ==== FUN_005b59a4 @ 005b59a4 ==== 
 * signature: bool __cdecl FUN_005b59a4(FARPROC param_1)
 * body: 005b59a4-005b59bb
 */

bool __cdecl FUN_005b59a4(FARPROC param_1)

{
  BOOL BVar1;
  
  BVar1 = IsBadCodePtr(param_1);
  return BVar1 == 0;
}


