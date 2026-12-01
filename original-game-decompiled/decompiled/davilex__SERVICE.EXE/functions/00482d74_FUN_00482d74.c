
/* ==== FUN_00482d74 @ 00482d74 ==== 
 * signature: undefined __register FUN_00482d74(int param_1, int param_2)
 * body: 00482d74-00482da9
 */

void FUN_00482d74(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if ((*(char *)(param_1 + 0x199) != '\0') && (iVar1 = *(int *)(param_1 + 0x68), -1 < iVar1 + -1)) {
    iVar2 = 0;
    do {
      FUN_00403e30((int *)((uint)*(ushort *)(param_1 + 0x1d2) + param_2 + iVar2 * 4));
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


