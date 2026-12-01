
/* ==== FUN_0052cf50 @ 0052cf50 ==== 
 * signature: undefined __thiscall FUN_0052cf50(void * this, undefined4 param_1)
 * body: 0052cf50-0052cf7b
 */

void __thiscall FUN_0052cf50(void *this,undefined4 param_1)

{
  uint uVar1;
  
  uVar1 = (uint)*(ushort *)((int)this + 0x152);
  while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
    (**(code **)**(undefined4 **)(*(int *)((int)this + 0x154) + uVar1 * 4))(param_1);
  }
  return;
}


