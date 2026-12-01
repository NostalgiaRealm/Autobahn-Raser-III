
/* ==== FUN_005044b0 @ 005044b0 ==== 
 * signature: undefined4 * __fastcall FUN_005044b0(int param_1)
 * body: 005044b0-005044de
 */

undefined4 * __fastcall FUN_005044b0(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = operator_new(0xc);
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + 4);
    *puVar2 = &PTR_FUN_005cac20;
    puVar2[1] = uVar1;
    puVar2[2] = *(undefined4 *)(param_1 + 8);
    *puVar2 = &PTR_FUN_005cac84;
    return puVar2;
  }
  return (undefined4 *)0x0;
}


