
/* ==== FUN_004eeff8 @ 004eeff8 ==== 
 * signature: undefined4 __register FUN_004eeff8(int param_1)
 * body: 004eeff8-004eefff
 */

undefined4 FUN_004eeff8(int param_1)

{
  return CONCAT22((short)((uint)*(int *)(param_1 + 0x24) >> 0x10),
                  *(undefined2 *)(*(int *)(param_1 + 0x24) + 0xc));
}


