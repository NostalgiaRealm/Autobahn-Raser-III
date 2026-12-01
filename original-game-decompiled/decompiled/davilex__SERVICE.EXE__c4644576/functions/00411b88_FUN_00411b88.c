
/* ==== FUN_00411b88 @ 00411b88 ==== 
 * signature: undefined __register FUN_00411b88(undefined4 param_1, int param_2)
 * body: 00411b88-00411bbb
 */

void FUN_00411b88(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  for (iVar1 = param_2; -1 < iVar1; iVar1 = iVar1 + -1) {
  }
  puVar2 = (undefined4 *)&stack0xfffffff4;
  if (-1 < param_2) {
    iVar1 = param_2 + 1;
    do {
      FUN_00411a8c((undefined **)*puVar2);
      puVar2 = puVar2 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


