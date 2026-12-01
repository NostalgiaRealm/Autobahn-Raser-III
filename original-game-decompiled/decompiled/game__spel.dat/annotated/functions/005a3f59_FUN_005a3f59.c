
/* ==== FUN_005a3f59 @ 005a3f59 ==== 
 * signature: int __cdecl FUN_005a3f59(int param_1)
 * body: 005a3f59-005a3f7e
 */

int __cdecl FUN_005a3f59(int param_1)

{
  DAT_007a8988 = param_1;
  if (*(int *)(param_1 + 4) != -1) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  FUN_005a7b20(0x5a433d);
  return param_1;
}


