
/* ==== FUN_005078cc @ 005078cc ==== 
 * signature: undefined __register FUN_005078cc(int param_1)
 * body: 005078cc-005078e9
 */

void FUN_005078cc(int param_1)

{
  if (*(HANDLE *)(param_1 + 0x2c) != (HANDLE)0x0) {
    FUN_004098b0(*(HANDLE *)(param_1 + 0x2c));
    FUN_00409a88(*(undefined **)(param_1 + 0x24));
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  return;
}


