
/* ==== FUN_005093f0 @ 005093f0 ==== 
 * signature: int __fastcall FUN_005093f0(int param_1)
 * body: 005093f0-00509402
 */

int __fastcall FUN_005093f0(int param_1)

{
  if (*(int *)(param_1 + 0x3c) == 0) {
    return 0;
  }
  return *(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x3c) >> 4;
}


