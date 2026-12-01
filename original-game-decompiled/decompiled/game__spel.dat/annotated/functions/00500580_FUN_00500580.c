
/* ==== FUN_00500580 @ 00500580 ==== 
 * signature: undefined __fastcall FUN_00500580(int param_1)
 * body: 00500580-005005a1
 */

void __fastcall FUN_00500580(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  if (puVar1 != *(undefined4 **)(param_1 + 0xc)) {
    do {
      (**(code **)(*(int *)*puVar1 + 8))();
      puVar1 = puVar1 + 1;
    } while (puVar1 != *(undefined4 **)(param_1 + 0xc));
  }
  return;
}


