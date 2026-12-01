
/* ==== FUN_00402c60 @ 00402c60 ==== 
 * signature: undefined __register FUN_00402c60(undefined * param_1)
 * body: 00402c60-00402c7b
 */

void FUN_00402c60(undefined *param_1)

{
  LPCSTR lpPathName;
  BOOL BVar1;
  
  lpPathName = FUN_00404338(param_1);
  BVar1 = RemoveDirectoryA(lpPathName);
  if ((short)BVar1 == 0) {
    FUN_004028dc();
  }
  return;
}


