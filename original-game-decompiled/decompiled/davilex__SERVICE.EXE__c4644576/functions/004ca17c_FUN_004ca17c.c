
/* ==== FUN_004ca17c @ 004ca17c ==== 
 * signature: undefined __register FUN_004ca17c(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 004ca17c-004ca1a9
 */

void FUN_004ca17c(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(short *)(param_1 + 0x72) != 0) {
    (**(code **)(param_1 + 0x70))(*(undefined4 *)(param_1 + 0x74),param_2,param_3);
  }
  return;
}


