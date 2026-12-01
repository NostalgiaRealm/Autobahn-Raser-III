
/* ==== FUN_0050d240 @ 0050d240 ==== 
 * signature: undefined __thiscall FUN_0050d240(void * this, undefined4 param_1)
 * body: 0050d240-0050d26a
 */

void __thiscall FUN_0050d240(void *this,undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0xc);
  if (puVar1 != *(undefined4 **)((int)this + 0x10)) {
    do {
      (**(code **)(*(int *)*puVar1 + 8))(param_1);
      puVar1 = puVar1 + 1;
    } while (puVar1 != *(undefined4 **)((int)this + 0x10));
  }
  return;
}


