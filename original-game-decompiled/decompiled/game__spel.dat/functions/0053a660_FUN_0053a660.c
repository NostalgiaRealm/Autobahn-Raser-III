
/* ==== FUN_0053a660 @ 0053a660 ==== 
 * signature: undefined __thiscall FUN_0053a660(void * this, undefined4 param_1, undefined4 param_2)
 * body: 0053a660-0053a6a8
 */

void __thiscall FUN_0053a660(void *this,undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = (uint)*(ushort *)((int)this + 0x1e);
  while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
    (**(code **)(*(int *)**(undefined4 **)(*(int *)((int)this + 0x20) + uVar1 * 4) + 0xc))
              (param_1,param_2);
  }
  uVar1 = (uint)*(ushort *)((int)this + 0xe);
  while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
    FUN_00527840(*(void **)(*(int *)((int)this + 0x10) + uVar1 * 4),param_1,param_2);
  }
  return;
}


