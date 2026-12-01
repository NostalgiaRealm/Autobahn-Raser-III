
/* ==== FUN_005a6e8d @ 005a6e8d ==== 
 * signature: int __cdecl FUN_005a6e8d(int param_1)
 * body: 005a6e8d-005a6eb2
 */

int __cdecl FUN_005a6e8d(int param_1)

{
  DAT_007a89dc = param_1;
  if (*(int *)(param_1 + 4) != -1) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  FUN_005a7b20(0x5a708b);
  return param_1;
}


