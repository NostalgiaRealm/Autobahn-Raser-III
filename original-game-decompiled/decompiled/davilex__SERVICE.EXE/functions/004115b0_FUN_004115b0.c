
/* ==== FUN_004115b0 @ 004115b0 ==== 
 * signature: undefined __register FUN_004115b0(undefined4 param_1, int param_2)
 * body: 004115b0-004115e3
 */

void FUN_004115b0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  for (iVar1 = param_2; -1 < iVar1; iVar1 = iVar1 + -1) {
  }
  puVar2 = (undefined4 *)&stack0xfffffff4;
  if (-1 < param_2) {
    iVar1 = param_2 + 1;
    do {
      FUN_0041148c((undefined **)*puVar2);
      puVar2 = puVar2 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


