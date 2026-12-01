
/* ==== FUN_005a3f33 @ 005a3f33 ==== 
 * signature: int __cdecl FUN_005a3f33(int param_1)
 * body: 005a3f33-005a3f58
 */

int __cdecl FUN_005a3f33(int param_1)

{
  DAT_007a8984 = param_1;
  if (*(int *)(param_1 + 4) != -1) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  FUN_005a7b20(0x5a42f2);
  return param_1;
}


