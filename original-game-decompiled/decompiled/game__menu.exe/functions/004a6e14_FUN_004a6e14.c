
/* ==== FUN_004a6e14 @ 004a6e14 ==== 
 * signature: undefined4 __register FUN_004a6e14(int param_1)
 * body: 004a6e14-004a6e21
 */

undefined4 FUN_004a6e14(int param_1)

{
  if (*(char *)(param_1 + 0x24) == '\x03') {
    return *(undefined4 *)(param_1 + 0x2c);
  }
  return *(undefined4 *)(param_1 + 0x28);
}


