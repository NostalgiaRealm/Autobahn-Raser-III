
/* ==== FUN_005b596c @ 005b596c ==== 
 * signature: bool __cdecl FUN_005b596c(void * param_1, UINT_PTR param_2)
 * body: 005b596c-005b5987
 */

bool __cdecl FUN_005b596c(void *param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadReadPtr(param_1,param_2);
  return BVar1 == 0;
}


