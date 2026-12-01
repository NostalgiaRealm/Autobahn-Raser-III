
/* ==== FUN_00409a88 @ 00409a88 ==== 
 * signature: bool __register FUN_00409a88(undefined * param_1)
 * body: 00409a88-00409a9f
 */

bool FUN_00409a88(undefined *param_1)

{
  LPCSTR lpFileName;
  BOOL BVar1;
  
  lpFileName = FUN_00404338(param_1);
  BVar1 = DeleteFileA(lpFileName);
  return BVar1 != 0;
}


