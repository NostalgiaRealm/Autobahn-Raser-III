
/* ==== FUN_004a0e30 @ 004a0e30 ==== 
 * signature: undefined __thiscall FUN_004a0e30(void * this, int param_1)
 * body: 004a0e30-004a0e99
 */

void __thiscall FUN_004a0e30(void *this,int param_1)

{
  uint uVar1;
  void *local_4;
  
  local_4 = this;
  uVar1 = FUN_004a1110((int)this);
  if (uVar1 != 0) {
    local_4 = (void *)((*(int *)((int)this + 0x3c) * param_1) / 100 + *(int *)((int)this + 0x3c));
    FUN_004a2d00((int *)&local_4,100,100000);
    FUN_004defc0(*(int *)((int)this + 0x38),(int)local_4);
    *(int *)((int)this + 0x4c) = param_1;
    return;
  }
  *(int *)((int)this + 0x4c) = param_1;
  return;
}


