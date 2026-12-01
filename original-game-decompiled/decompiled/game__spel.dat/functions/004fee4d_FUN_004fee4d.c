
/* ==== FUN_004fee4d @ 004fee4d ==== 
 * signature: undefined __thiscall FUN_004fee4d(void * this, undefined4 param_1, undefined4 param_2)
 * body: 004fee4d-004fee4f
 */

void __thiscall FUN_004fee4d(void *this,undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  void *unaff_ESI;
  
  if (*(int *)((int)this + 0xc) < *(int *)((int)this + 8) + 8) {
    do {
      FUN_004feb20(this,unaff_ESI);
    } while (*(int *)((int)this + 0xc) < *(int *)((int)this + 8) + 8);
  }
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + *(int *)((int)this + 8));
  *puVar1 = param_1;
  puVar1[1] = param_2;
  *(int *)((int)this + 8) = *(int *)((int)this + 8) + 8;
  return;
}


