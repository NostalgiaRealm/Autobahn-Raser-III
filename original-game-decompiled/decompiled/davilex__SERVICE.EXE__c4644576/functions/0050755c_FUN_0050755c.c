
/* ==== FUN_0050755c @ 0050755c ==== 
 * signature: int __register FUN_0050755c(int param_1, int param_2)
 * body: 0050755c-005075e0
 */

int FUN_0050755c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  LONG *local_14;
  int local_10;
  
  iVar1 = param_2 + 0xfff;
  if (iVar1 < 0) {
    iVar1 = param_2 + 0x1ffe;
  }
  iVar1 = iVar1 >> 0xc;
  if (0x100 < iVar1) {
    iVar1 = 0x100;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0x14) + 8);
  if ((iVar1 < iVar2) && (iVar2 = iVar2 - iVar1, 0 < iVar2)) {
    do {
      FUN_005075e4(param_1,&local_10,(int *)&local_14);
      if (local_14[2] != 0) {
        FUN_00507968(param_1,local_14);
      }
      FUN_00412460(*(int **)(param_1 + 0x14),local_10);
      FUN_004027f4((int)local_14);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  *(int *)(param_1 + 0x10) = iVar1;
  return iVar1 << 0xc;
}


