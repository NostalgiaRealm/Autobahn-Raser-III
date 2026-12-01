
/* ==== FUN_00409ae8 @ 00409ae8 ==== 
 * signature: bool __register FUN_00409ae8(undefined * param_1)
 * body: 00409ae8-00409b01
 */

bool FUN_00409ae8(undefined *param_1)

{
  LPCSTR lpPathName;
  BOOL BVar1;
  LPSECURITY_ATTRIBUTES lpSecurityAttributes;
  
  lpSecurityAttributes = (LPSECURITY_ATTRIBUTES)0x0;
  lpPathName = FUN_00404270(param_1);
  BVar1 = CreateDirectoryA(lpPathName,lpSecurityAttributes);
  return BVar1 != 0;
}


