
/* ==== FUN_004028e8 @ 004028e8 ==== 
 * signature: undefined __register FUN_004028e8(undefined * param_1)
 * body: 004028e8-00402903
 */

void FUN_004028e8(undefined *param_1)

{
  LPCSTR lpPathName;
  BOOL BVar1;
  
  lpPathName = FUN_00404338(param_1);
  BVar1 = SetCurrentDirectoryA(lpPathName);
  if ((short)BVar1 == 0) {
    FUN_004028dc();
  }
  return;
}


