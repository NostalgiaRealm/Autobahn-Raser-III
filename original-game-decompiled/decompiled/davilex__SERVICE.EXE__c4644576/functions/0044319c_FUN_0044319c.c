
/* ==== FUN_0044319c @ 0044319c ==== 
 * signature: undefined __register FUN_0044319c(int param_1)
 * body: 0044319c-004431c7
 */

void FUN_0044319c(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = FUN_00442cc4(param_1);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      piVar2 = (int *)FUN_00442cd4(param_1,iVar3);
      (**(code **)(*piVar2 + 0x3c))();
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


