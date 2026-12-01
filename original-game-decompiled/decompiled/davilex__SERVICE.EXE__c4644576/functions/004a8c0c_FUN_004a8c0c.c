
/* ==== FUN_004a8c0c @ 004a8c0c ==== 
 * signature: undefined4 __register FUN_004a8c0c(int param_1)
 * body: 004a8c0c-004a8c15
 */

undefined4 FUN_004a8c0c(int param_1)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x230) >> 8),
                  *(undefined1 *)(*(int *)(param_1 + 0x230) + 0x10));
}


