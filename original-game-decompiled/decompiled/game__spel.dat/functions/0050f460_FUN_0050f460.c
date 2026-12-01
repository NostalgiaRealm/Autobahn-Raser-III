
/* ==== FUN_0050f460 @ 0050f460 ==== 
 * signature: undefined __thiscall FUN_0050f460(void * this, int param_1)
 * body: 0050f460-0050f47e
 */

void __thiscall FUN_0050f460(void *this,int param_1)

{
  if (this != (void *)param_1) {
    *(undefined1 *)((int)this + 0xc) = *(undefined1 *)(param_1 + 0xc);
    *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  }
  return;
}


