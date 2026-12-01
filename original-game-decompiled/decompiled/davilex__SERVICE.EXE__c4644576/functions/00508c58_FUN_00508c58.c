
/* ==== FUN_00508c58 @ 00508c58 ==== 
 * signature: undefined4 __register FUN_00508c58(int param_1)
 * body: 00508c58-00508c5f
 */

undefined4 FUN_00508c58(int param_1)

{
  return CONCAT22((short)((uint)*(int *)(param_1 + 0x2c) >> 0x10),
                  *(undefined2 *)(*(int *)(param_1 + 0x2c) + 0xe));
}


