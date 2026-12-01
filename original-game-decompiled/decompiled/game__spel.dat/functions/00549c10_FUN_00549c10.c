
/* ==== FUN_00549c10 @ 00549c10 ==== 
 * signature: undefined __fastcall FUN_00549c10(int param_1)
 * body: 00549c10-00549c25
 */

void __fastcall FUN_00549c10(int param_1)

{
  if (*(int *)(param_1 + -4) != *(int *)(param_1 + 4)) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + -4);
    FUN_00549980(param_1 + -0x20);
    return;
  }
  return;
}


