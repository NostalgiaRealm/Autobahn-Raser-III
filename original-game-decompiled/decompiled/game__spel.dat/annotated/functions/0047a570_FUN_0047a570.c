
/* ==== FUN_0047a570 @ 0047a570 ==== 
 * signature: undefined4 * __fastcall FUN_0047a570(int param_1)
 * body: 0047a570-0047a57c
 */

undefined4 * __fastcall FUN_0047a570(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)&DAT_005c9368;
  }
  return puVar1;
}


