
/* ==== FUN_0059a56c @ 0059a56c ==== 
 * signature: undefined4 * __fastcall FUN_0059a56c(int param_1)
 * body: 0059a56c-0059a578
 */

undefined4 * __fastcall FUN_0059a56c(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)&DAT_005c9368;
  }
  return puVar1;
}


