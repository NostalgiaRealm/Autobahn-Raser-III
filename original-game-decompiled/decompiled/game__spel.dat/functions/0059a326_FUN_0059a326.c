
/* ==== FUN_0059a326 @ 0059a326 ==== 
 * signature: undefined4 __fastcall FUN_0059a326(int param_1)
 * body: 0059a326-0059a336
 */

undefined4 __fastcall FUN_0059a326(int param_1)

{
  **(int **)(param_1 + 0x2c) = **(int **)(param_1 + 0x2c) + 1;
  **(int **)(param_1 + 0x1c) = **(int **)(param_1 + 0x1c) + -2;
  return **(undefined4 **)(param_1 + 0x1c);
}


