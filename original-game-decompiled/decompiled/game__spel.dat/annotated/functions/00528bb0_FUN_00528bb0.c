
/* ==== FUN_00528bb0 @ 00528bb0 ==== 
 * signature: undefined __thiscall FUN_00528bb0(void * this, int param_1)
 * body: 00528bb0-00528bd9
 */

void __thiscall FUN_00528bb0(void *this,int param_1)

{
  uint uVar1;
  
  uVar1 = *(int *)((int)this + 8) + 0x1f + param_1 & 0xffffffe0;
  if (*(uint *)((int)this + 0xc) <= uVar1) {
    FUN_00529c90(this,param_1);
    return;
  }
  *(uint *)((int)this + 8) = uVar1;
  return;
}


