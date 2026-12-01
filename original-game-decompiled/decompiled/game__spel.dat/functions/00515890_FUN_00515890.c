
/* ==== FUN_00515890 @ 00515890 ==== 
 * signature: undefined4 * __thiscall FUN_00515890(void * this, undefined4 param_1)
 * body: 00515890-005158d0
 */

undefined4 * __thiscall FUN_00515890(void *this,undefined4 param_1)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  
  FUN_0051a270(*(void **)((int)this + 0xc),param_1);
  puVar2 = operator_new(0x10);
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = *(undefined1 *)((int)this + 0x10);
    puVar2[2] = *(undefined4 *)((int)this + 8);
    puVar2[1] = 4;
    *(undefined1 *)(puVar2 + 3) = uVar1;
    *puVar2 = &PTR_FUN_005cb1d8;
    return puVar2;
  }
  return (undefined4 *)0x0;
}


