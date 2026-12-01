
/* ==== FUN_004030a0 @ 004030a0 ==== 
 * signature: undefined __thiscall FUN_004030a0(void * this, int param_1)
 * body: 004030a0-004030c3
 */

void __thiscall FUN_004030a0(void *this,int param_1)

{
  *(int *)((int)this + 0x14) = param_1;
  if (10 < param_1) {
    *(undefined4 *)((int)this + 0x14) = 10;
    return;
  }
  if (param_1 < 0) {
    *(undefined4 *)((int)this + 0x14) = 0;
  }
  return;
}


