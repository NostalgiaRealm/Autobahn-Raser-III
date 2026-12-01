
/* ==== FUN_0050c140 @ 0050c140 ==== 
 * signature: undefined4 * __fastcall FUN_0050c140(int param_1)
 * body: 0050c140-0050c16e
 */

undefined4 * __fastcall FUN_0050c140(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = operator_new(0xc);
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + 4);
    *puVar2 = &PTR_FUN_005cac20;
    puVar2[1] = uVar1;
    puVar2[2] = *(undefined4 *)(param_1 + 8);
    *puVar2 = &PTR_FUN_005cb228;
    return puVar2;
  }
  return (undefined4 *)0x0;
}


