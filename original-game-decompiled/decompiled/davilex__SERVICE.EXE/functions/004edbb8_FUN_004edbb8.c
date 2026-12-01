
/* ==== FUN_004edbb8 @ 004edbb8 ==== 
 * signature: undefined __register FUN_004edbb8(int param_1)
 * body: 004edbb8-004edbd5
 */

void FUN_004edbb8(int param_1)

{
  if (*(HANDLE *)(param_1 + 0x28) != (HANDLE)0x0) {
    FUN_004094cc(*(HANDLE *)(param_1 + 0x28));
    FUN_00409698(*(undefined **)(param_1 + 0x20));
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  return;
}


