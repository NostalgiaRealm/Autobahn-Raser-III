
/* ==== FUN_00402c88 @ 00402c88 ==== 
 * signature: undefined __register FUN_00402c88(undefined * param_1)
 * body: 00402c88-00402ca3
 */

void FUN_00402c88(undefined *param_1)

{
  LPCSTR lpPathName;
  BOOL BVar1;
  
  lpPathName = FUN_00404270(param_1);
  BVar1 = RemoveDirectoryA(lpPathName);
  if ((short)BVar1 == 0) {
    FUN_00402904();
  }
  return;
}


