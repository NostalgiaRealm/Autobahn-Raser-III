
/* ==== FUN_005a3f0d @ 005a3f0d ==== 
 * signature: int __cdecl FUN_005a3f0d(int param_1)
 * body: 005a3f0d-005a3f32
 */

int __cdecl FUN_005a3f0d(int param_1)

{
  DAT_007a8980 = param_1;
  if (*(int *)(param_1 + 4) != -1) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  FUN_005a7b20(0x5a42a7);
  return param_1;
}


