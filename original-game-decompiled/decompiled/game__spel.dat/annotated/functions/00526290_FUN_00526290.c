
/* ==== FUN_00526290 @ 00526290 ==== 
 * signature: undefined __fastcall FUN_00526290(int param_1)
 * body: 00526290-005262b3
 */

void __fastcall FUN_00526290(int param_1)

{
  if (*(char *)(param_1 + 0x80) != '\b') {
    FUN_00527a80(*(int *)(param_1 + 0xa4));
    return;
  }
  FUN_0052b350(*(void **)(param_1 + 0x18),*(uint **)(param_1 + 0xa8));
  return;
}


