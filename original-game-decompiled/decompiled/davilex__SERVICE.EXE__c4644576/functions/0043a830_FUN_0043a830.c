
/* ==== FUN_0043a830 @ 0043a830 ==== 
 * signature: undefined __register FUN_0043a830(int param_1)
 * body: 0043a830-0043a843
 */

void FUN_0043a830(int param_1)

{
  *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + -1;
  if (*(int *)(param_1 + 0x6c) < 1) {
    *(undefined4 *)(param_1 + 0x6c) = 0;
    FUN_0043c010(param_1);
  }
  return;
}


