
/* ==== FUN_004b18ac @ 004b18ac ==== 
 * signature: undefined __register FUN_004b18ac(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 004b18ac-004b18d9
 */

void FUN_004b18ac(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(short *)(param_1 + 0x5e) != 0) {
    (**(code **)(param_1 + 0x5c))(*(undefined4 *)(param_1 + 0x60),param_2,param_3);
  }
  return;
}


