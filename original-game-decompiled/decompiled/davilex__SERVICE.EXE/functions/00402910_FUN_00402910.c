
/* ==== FUN_00402910 @ 00402910 ==== 
 * signature: undefined __register FUN_00402910(undefined * param_1)
 * body: 00402910-0040292b
 */

void FUN_00402910(undefined *param_1)

{
  LPCSTR lpPathName;
  BOOL BVar1;
  
  lpPathName = FUN_00404270(param_1);
  BVar1 = SetCurrentDirectoryA(lpPathName);
  if ((short)BVar1 == 0) {
    FUN_00402904();
  }
  return;
}


