
/* ==== FUN_00508d08 @ 00508d08 ==== 
 * signature: undefined4 __register FUN_00508d08(int param_1)
 * body: 00508d08-00508d0f
 */

undefined4 FUN_00508d08(int param_1)

{
  return CONCAT22((short)((uint)*(int *)(param_1 + 0x2c) >> 0x10),
                  *(undefined2 *)(*(int *)(param_1 + 0x2c) + 0xc));
}


