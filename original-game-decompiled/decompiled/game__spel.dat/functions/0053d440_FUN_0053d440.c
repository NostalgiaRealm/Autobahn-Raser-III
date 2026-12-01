
/* ==== FUN_0053d440 @ 0053d440 ==== 
 * signature: ushort __thiscall FUN_0053d440(void * this, undefined4 param_1)
 * body: 0053d440-0053d474
 */

ushort __thiscall FUN_0053d440(void *this,undefined4 param_1)

{
  ushort uVar1;
  
  if (*(ushort *)this <= *(ushort *)((int)this + 2)) {
    FUN_0052a190(this);
  }
  *(undefined4 *)(*(int *)((int)this + 4) + (uint)*(ushort *)((int)this + 2) * 4) = param_1;
  uVar1 = *(ushort *)((int)this + 2);
  *(ushort *)((int)this + 2) = uVar1 + 1;
  return uVar1;
}


