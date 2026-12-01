
/* ==== FUN_004ae73c @ 004ae73c ==== 
 * signature: int __register FUN_004ae73c(int param_1, int param_2)
 * body: 004ae73c-004ae775
 */

int FUN_004ae73c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_00413138(*(int *)(param_1 + 0x21c));
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      iVar2 = FUN_004a9660(*(int *)(param_1 + 0x21c),iVar3);
      if (param_2 == *(int *)(iVar2 + 0x28)) {
        return iVar2;
      }
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return 0;
}


