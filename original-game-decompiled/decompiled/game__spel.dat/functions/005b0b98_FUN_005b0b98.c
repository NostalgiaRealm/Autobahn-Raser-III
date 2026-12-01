
/* ==== FUN_005b0b98 @ 005b0b98 ==== 
 * signature: int __stdcall FUN_005b0b98(int * param_1)
 * body: 005b0b98-005b0bdd
 */

int FUN_005b0b98(int *param_1)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  undefined3 extraout_var;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    iVar3 = FUN_005ad73c();
    return iVar3;
  }
  if ((DAT_007a8af8 != (FARPROC)0x0) &&
     (bVar2 = FUN_005b59a4(DAT_007a8af8), CONCAT31(extraout_var,bVar2) != 0)) {
    iVar3 = (*DAT_007a8af8)(param_1);
    return iVar3;
  }
  return 0;
}


