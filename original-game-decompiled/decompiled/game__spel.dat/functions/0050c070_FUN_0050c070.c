
/* ==== FUN_0050c070 @ 0050c070 ==== 
 * signature: undefined4 * __fastcall FUN_0050c070(int param_1)
 * body: 0050c070-0050c0a4
 */

undefined4 * __fastcall FUN_0050c070(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = operator_new(0x10);
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + 4);
    *puVar2 = &PTR_FUN_005cac20;
    puVar2[1] = uVar1;
    puVar2[2] = *(undefined4 *)(param_1 + 8);
    *(undefined1 *)(puVar2 + 3) = *(undefined1 *)(param_1 + 0xc);
    *puVar2 = &PTR_FUN_005cb1d8;
    return puVar2;
  }
  return (undefined4 *)0x0;
}


