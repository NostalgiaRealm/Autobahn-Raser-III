
/* ==== FUN_004b1884 @ 004b1884 ==== 
 * signature: undefined __register FUN_004b1884(int param_1, undefined4 param_2)
 * body: 004b1884-004b18ab
 */

void FUN_004b1884(int param_1,undefined4 param_2)

{
  if (*(short *)(param_1 + 0x56) != 0) {
    (**(code **)(param_1 + 0x54))(*(undefined4 *)(param_1 + 0x58),param_2);
  }
  return;
}


