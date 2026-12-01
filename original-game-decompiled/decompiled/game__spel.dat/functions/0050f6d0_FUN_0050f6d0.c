
/* ==== FUN_0050f6d0 @ 0050f6d0 ==== 
 * signature: undefined __thiscall FUN_0050f6d0(void * this, int param_1)
 * body: 0050f6d0-0050f702
 */

void __thiscall FUN_0050f6d0(void *this,int param_1)

{
  void *this_00;
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 4);
  this_00 = *(void **)((int)this + 8);
  if (this_00 != *(void **)((int)this + 0xc)) {
    do {
      FUN_0050f190(this_00,(void *)*puVar1);
      this_00 = (void *)((int)this_00 + 0x10);
      puVar1 = puVar1 + 1;
    } while (this_00 != *(void **)((int)this + 0xc));
  }
  return;
}


