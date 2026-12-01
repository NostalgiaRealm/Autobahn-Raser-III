
/* ==== FUN_005b5988 @ 005b5988 ==== 
 * signature: bool __cdecl FUN_005b5988(LPVOID param_1, UINT_PTR param_2)
 * body: 005b5988-005b59a3
 */

bool __cdecl FUN_005b5988(LPVOID param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadWritePtr(param_1,param_2);
  return BVar1 == 0;
}


