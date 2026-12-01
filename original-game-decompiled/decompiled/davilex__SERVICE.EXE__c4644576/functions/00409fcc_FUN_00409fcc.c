
/* ==== FUN_00409fcc @ 00409fcc ==== 
 * signature: bool __register FUN_00409fcc(undefined * param_1)
 * body: 00409fcc-00409fe5
 */

bool FUN_00409fcc(undefined *param_1)

{
  LPCSTR lpPathName;
  BOOL BVar1;
  LPSECURITY_ATTRIBUTES lpSecurityAttributes;
  
  lpSecurityAttributes = (LPSECURITY_ATTRIBUTES)0x0;
  lpPathName = FUN_00404338(param_1);
  BVar1 = CreateDirectoryA(lpPathName,lpSecurityAttributes);
  return BVar1 != 0;
}


