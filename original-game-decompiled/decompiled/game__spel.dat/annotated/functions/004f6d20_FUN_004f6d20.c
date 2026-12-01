
/* ==== FUN_004f6d20 @ 004f6d20 ==== 
 * signature: undefined __fastcall FUN_004f6d20(int param_1)
 * body: 004f6d20-004f6d62
 */

void __fastcall FUN_004f6d20(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  for (puVar2 = *(undefined4 **)(param_1 + 4); puVar2 != puVar1; puVar2 = puVar2 + 6) {
    (**(code **)*puVar2)(0);
  }
  FUN_00599079(*(LPVOID *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}


