
/* ==== FUN_0053fb50 @ 0053fb50 ==== 
 * signature: undefined __fastcall FUN_0053fb50(int param_1)
 * body: 0053fb50-0053fb62
 */

void __fastcall FUN_0053fb50(int param_1)

{
  undefined4 *puVar1;
  
  for (puVar1 = *(undefined4 **)(param_1 + 0x20); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    puVar1[0x10] = 0;
  }
  return;
}


