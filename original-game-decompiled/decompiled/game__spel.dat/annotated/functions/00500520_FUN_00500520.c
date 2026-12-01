
/* ==== FUN_00500520 @ 00500520 ==== 
 * signature: undefined __fastcall FUN_00500520(int param_1)
 * body: 00500520-00500541
 */

void __fastcall FUN_00500520(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  if (puVar1 != *(undefined4 **)(param_1 + 0xc)) {
    do {
      (**(code **)(*(int *)*puVar1 + 0x1c))();
      puVar1 = puVar1 + 1;
    } while (puVar1 != *(undefined4 **)(param_1 + 0xc));
  }
  return;
}


