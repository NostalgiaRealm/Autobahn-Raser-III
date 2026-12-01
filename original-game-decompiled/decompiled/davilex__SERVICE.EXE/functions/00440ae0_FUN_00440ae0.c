
/* ==== FUN_00440ae0 @ 00440ae0 ==== 
 * signature: undefined4 __register FUN_00440ae0(int param_1)
 * body: 00440ae0-00440aed
 */

undefined4 FUN_00440ae0(int param_1)

{
  if (*(int *)(param_1 + 0x50) == 0) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x50) + 8);
}


