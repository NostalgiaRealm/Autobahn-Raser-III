
/* ==== FUN_004ff110 @ 004ff110 ==== 
 * signature: undefined __thiscall FUN_004ff110(void * this, uint * param_1)
 * body: 004ff110-004ff15a
 */

void __thiscall FUN_004ff110(void *this,uint *param_1)

{
  uint *puVar1;
  void *unaff_EDI;
  
  puVar1 = FUN_005b9582(param_1);
  if (*(int *)((int)this + 0xc) < *(int *)((int)this + 8) + 4) {
    do {
      FUN_004feb20(this,unaff_EDI);
    } while (*(int *)((int)this + 0xc) < *(int *)((int)this + 8) + 4);
  }
  *(uint **)(*(int *)((int)this + 4) + *(int *)((int)this + 8)) = puVar1;
  *(int *)((int)this + 8) = *(int *)((int)this + 8) + 4;
  return;
}


