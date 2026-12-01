
/* ==== FUN_00590110 @ 00590110 ==== 
 * signature: undefined __fastcall FUN_00590110(int param_1)
 * body: 00590110-0059011b
 */

void __fastcall FUN_00590110(int param_1)

{
  *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 8U & 0xfffffff0;
  return;
}


