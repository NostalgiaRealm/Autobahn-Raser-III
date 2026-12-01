
/* ==== FUN_004f5620 @ 004f5620 ==== 
 * signature: undefined4 * __fastcall FUN_004f5620(int param_1)
 * body: 004f5620-004f562c
 */

undefined4 * __fastcall FUN_004f5620(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x1c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)&DAT_005c9368;
  }
  return puVar1;
}


