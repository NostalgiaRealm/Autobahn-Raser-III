
/* ==== FUN_0048b750 @ 0048b750 ==== 
 * signature: int __stdcall FUN_0048b750(int param_1)
 * body: 0048b750-0048b76c
 */

int FUN_0048b750(int param_1)

{
  uint uVar1;
  
  if (0 < param_1) {
    uVar1 = FUN_005a7c65();
    return (int)uVar1 % param_1;
  }
  return 0;
}


