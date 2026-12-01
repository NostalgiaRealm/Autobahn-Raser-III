
/* ==== FUN_004eb898 @ 004eb898 ==== 
 * signature: int __register FUN_004eb898(int param_1, int param_2)
 * body: 004eb898-004eb8cd
 */

int FUN_004eb898(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_004040ac(param_1);
  iVar3 = 0;
  iVar2 = 0;
  if (-1 < iVar1) {
    do {
      if ((*(char *)(param_1 + -1 + iVar2) == '\\') && (iVar3 = iVar3 + 1, param_2 == iVar3)) {
        return iVar2 + -1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 <= iVar1);
  }
  return iVar1;
}


