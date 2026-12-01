
/* ==== FUN_004b18dc @ 004b18dc ==== 
 * signature: undefined __register FUN_004b18dc(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 004b18dc-004b1909
 */

void FUN_004b18dc(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(short *)(param_1 + 0x6e) != 0) {
    (**(code **)(param_1 + 0x6c))(*(undefined4 *)(param_1 + 0x70),param_2,param_3);
  }
  return;
}


