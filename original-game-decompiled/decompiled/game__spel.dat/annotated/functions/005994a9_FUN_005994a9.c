
/* ==== FUN_005994a9 @ 005994a9 ==== 
 * signature: undefined4 __fastcall FUN_005994a9(int param_1)
 * body: 005994a9-005994b8
 */

undefined4 __fastcall FUN_005994a9(int param_1)

{
  **(int **)(param_1 + 0x2c) = **(int **)(param_1 + 0x2c) + 1;
  **(int **)(param_1 + 0x1c) = **(int **)(param_1 + 0x1c) + -1;
  return **(undefined4 **)(param_1 + 0x1c);
}


