
/* ==== FUN_00409980 @ 00409980 ==== 
 * signature: undefined __register FUN_00409980(undefined * param_1)
 * body: 00409980-00409991
 */

void FUN_00409980(undefined *param_1)

{
  LPCSTR lpFileName;
  
  lpFileName = FUN_00404338(param_1);
  GetFileAttributesA(lpFileName);
  return;
}


