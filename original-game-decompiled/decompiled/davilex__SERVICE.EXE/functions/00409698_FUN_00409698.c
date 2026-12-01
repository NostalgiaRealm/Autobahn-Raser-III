
/* ==== FUN_00409698 @ 00409698 ==== 
 * signature: bool __register FUN_00409698(undefined * param_1)
 * body: 00409698-004096af
 */

bool FUN_00409698(undefined *param_1)

{
  LPCSTR lpFileName;
  BOOL BVar1;
  
  lpFileName = FUN_00404270(param_1);
  BVar1 = DeleteFileA(lpFileName);
  return BVar1 != 0;
}


