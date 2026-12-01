
/* ==== FUN_004227a0 @ 004227a0 ==== 
 * signature: undefined __register FUN_004227a0(int param_1)
 * body: 004227a0-00422809
 */

void FUN_004227a0(int param_1)

{
  int iVar1;
  undefined1 auStack_10 [2];
  short local_e;
  uint local_c;
  undefined1 local_8 [4];
  
  iVar1 = *(int *)(param_1 + 0x18);
  if ((*(int *)(iVar1 + 8) == 0) && (*(int **)(iVar1 + 0xc) != (int *)0x0)) {
    FUN_00414524(*(int **)(iVar1 + 0xc),0);
    FUN_00414568(*(int **)(iVar1 + 0xc),auStack_10,6);
    if (local_e != 0) {
      if (local_e == 1) {
        FUN_0041d93c(*(int **)(iVar1 + 0xc),local_8,local_c & 0xffff);
      }
      else {
        FUN_0041cdf8();
      }
    }
    *(uint *)(iVar1 + 8) = local_c;
  }
  return;
}


