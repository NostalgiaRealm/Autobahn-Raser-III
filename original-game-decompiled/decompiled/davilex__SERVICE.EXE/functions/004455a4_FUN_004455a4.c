
/* ==== FUN_004455a4 @ 004455a4 ==== 
 * signature: undefined __register FUN_004455a4(int param_1)
 * body: 004455a4-004455b6
 */

void FUN_004455a4(int param_1)

{
  if (param_1 != 0) {
    *(int *)(param_1 + 5) = DAT_0050b7e0;
    DAT_0050b7e0 = param_1;
  }
  return;
}


