
/* ==== FUN_00435b78 @ 00435b78 ==== 
 * signature: undefined4 __register FUN_00435b78(int param_1)
 * body: 00435b78-00435b88
 */

undefined4 FUN_00435b78(int param_1)

{
  if (*(int *)(param_1 + 0x134) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x134) + 8);
  }
  return 0;
}


