
/* ==== FUN_00500550 @ 00500550 ==== 
 * signature: undefined __thiscall FUN_00500550(void * this, undefined4 param_1)
 * body: 00500550-0050057a
 */

void __thiscall FUN_00500550(void *this,undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 8);
  if (puVar1 != *(undefined4 **)((int)this + 0xc)) {
    do {
      (**(code **)(*(int *)*puVar1 + 0x20))(param_1);
      puVar1 = puVar1 + 1;
    } while (puVar1 != *(undefined4 **)((int)this + 0xc));
  }
  return;
}


