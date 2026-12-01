
/* ==== FUN_005a3ddd @ 005a3ddd ==== 
 * signature: int __cdecl FUN_005a3ddd(int param_1)
 * body: 005a3ddd-005a3e02
 */

int __cdecl FUN_005a3ddd(int param_1)

{
  DAT_007a8960 = param_1;
  if (*(int *)(param_1 + 4) != -1) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  FUN_005a7b20(0x5a404f);
  return param_1;
}


