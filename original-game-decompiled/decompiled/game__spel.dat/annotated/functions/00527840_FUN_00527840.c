
/* ==== FUN_00527840 @ 00527840 ==== 
 * signature: undefined __thiscall FUN_00527840(void * this, undefined4 param_1, undefined4 param_2)
 * body: 00527840-00527877
 */

void __thiscall FUN_00527840(void *this,undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  
  *(double *)((int)this + 0x68) = *(double *)((int)this + 0x68) - (double)CONCAT44(param_2,param_1);
  uVar1 = (uint)*(ushort *)((int)this + 0x4e);
  while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
    FUN_005251d0(*(void **)(*(int *)((int)this + 0x50) + uVar1 * 4),param_1,param_2);
  }
  return;
}


