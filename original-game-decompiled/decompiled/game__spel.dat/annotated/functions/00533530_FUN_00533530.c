
/* ==== FUN_00533530 @ 00533530 ==== 
 * signature: undefined __thiscall FUN_00533530(void * this, undefined4 param_1)
 * body: 00533530-00533556
 */

void __thiscall FUN_00533530(void *this,undefined4 param_1)

{
  uint uVar1;
  
  uVar1 = (uint)*(ushort *)((int)this + 0x46);
  while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
    (**(code **)**(undefined4 **)(*(int *)((int)this + 0x48) + uVar1 * 4))(this,param_1);
  }
  return;
}


