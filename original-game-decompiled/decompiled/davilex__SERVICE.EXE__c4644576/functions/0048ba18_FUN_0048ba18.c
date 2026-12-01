
/* ==== FUN_0048ba18 @ 0048ba18 ==== 
 * signature: undefined __register FUN_0048ba18(int param_1, int param_2)
 * body: 0048ba18-0048ba4d
 */

void FUN_0048ba18(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if ((*(char *)(param_1 + 0x1b5) != '\0') && (iVar1 = *(int *)(param_1 + 0x68), -1 < iVar1 + -1)) {
    iVar2 = 0;
    do {
      FUN_00403ed8((int *)((uint)*(ushort *)(param_1 + 0x1ee) + param_2 + iVar2 * 4));
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


