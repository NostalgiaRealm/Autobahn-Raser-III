
/* ==== FUN_005a3e75 @ 005a3e75 ==== 
 * signature: int __cdecl FUN_005a3e75(int param_1)
 * body: 005a3e75-005a3e9a
 */

int __cdecl FUN_005a3e75(int param_1)

{
  DAT_007a8970 = param_1;
  if (*(int *)(param_1 + 4) != -1) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  FUN_005a7b20(0x5a417b);
  return param_1;
}


