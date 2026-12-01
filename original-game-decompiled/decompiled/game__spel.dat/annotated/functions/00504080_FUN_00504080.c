
/* ==== FUN_00504080 @ 00504080 ==== 
 * signature: undefined __thiscall FUN_00504080(void * this, undefined4 param_1)
 * body: 00504080-005040aa
 */

void __thiscall FUN_00504080(void *this,undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0x48);
  if (puVar1 != *(undefined4 **)((int)this + 0x4c)) {
    do {
      (**(code **)(*(int *)*puVar1 + 0x58))(param_1);
      puVar1 = puVar1 + 1;
    } while (puVar1 != *(undefined4 **)((int)this + 0x4c));
  }
  return;
}


