
/* ==== FUN_005461e0 @ 005461e0 ==== 
 * signature: undefined __cdecl FUN_005461e0(int param_1, undefined4 param_2)
 * body: 005461e0-005461f1
 */

void __cdecl FUN_005461e0(int param_1,undefined4 param_2)

{
  if ((*(byte *)(param_1 + 8) & 3) == 0) {
    *(undefined4 *)(param_1 + 4) = param_2;
  }
  return;
}


