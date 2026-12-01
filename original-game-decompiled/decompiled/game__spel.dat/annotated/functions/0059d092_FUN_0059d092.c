
/* ==== FUN_0059d092 @ 0059d092 ==== 
 * signature: int __cdecl FUN_0059d092(int param_1)
 * body: 0059d092-0059d0b7
 */

int __cdecl FUN_0059d092(int param_1)

{
  DAT_007a88cc = param_1;
  if (*(int *)(param_1 + 4) != -1) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  FUN_005a7b20(0x59d0b8);
  return param_1;
}


