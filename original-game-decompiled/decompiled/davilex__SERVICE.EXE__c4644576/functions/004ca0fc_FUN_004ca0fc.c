
/* ==== FUN_004ca0fc @ 004ca0fc ==== 
 * signature: undefined __register FUN_004ca0fc(int param_1, undefined4 param_2)
 * body: 004ca0fc-004ca123
 */

void FUN_004ca0fc(int param_1,undefined4 param_2)

{
  if (*(short *)(param_1 + 0x52) != 0) {
    (**(code **)(param_1 + 0x50))(*(undefined4 *)(param_1 + 0x54),param_2);
  }
  return;
}


