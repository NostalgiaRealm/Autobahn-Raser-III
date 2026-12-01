
/* ==== FUN_004ed84c @ 004ed84c ==== 
 * signature: int __register FUN_004ed84c(int param_1, int param_2)
 * body: 004ed84c-004ed8d0
 */

int FUN_004ed84c(int param_1,int param_2)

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
      FUN_004ed8d4(param_1,&local_10,(int *)&local_14);
      if (local_14[2] != 0) {
        FUN_004edc54(param_1,local_14);
      }
      FUN_00411d60(*(int **)(param_1 + 0x14),local_10);
      FUN_0040281c((int)local_14);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  *(int *)(param_1 + 0x10) = iVar1;
  return iVar1 << 0xc;
}


