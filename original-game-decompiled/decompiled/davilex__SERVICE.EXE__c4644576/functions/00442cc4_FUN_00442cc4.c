
/* ==== FUN_00442cc4 @ 00442cc4 ==== 
 * signature: undefined4 __register FUN_00442cc4(int param_1)
 * body: 00442cc4-00442cd1
 */

undefined4 FUN_00442cc4(int param_1)

{
  if (*(int *)(param_1 + 0x50) == 0) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x50) + 8);
}


