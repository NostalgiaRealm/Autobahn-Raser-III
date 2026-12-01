
/* ==== FUN_0050c0e0 @ 0050c0e0 ==== 
 * signature: undefined4 * __fastcall FUN_0050c0e0(int param_1)
 * body: 0050c0e0-0050c102
 */

undefined4 * __fastcall FUN_0050c0e0(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = operator_new(8);
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + 4);
    *puVar2 = &PTR_FUN_005cb200;
    puVar2[1] = uVar1;
    return puVar2;
  }
  return (undefined4 *)0x0;
}


