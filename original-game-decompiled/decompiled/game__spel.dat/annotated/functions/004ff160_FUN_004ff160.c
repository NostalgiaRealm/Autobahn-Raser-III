
/* ==== FUN_004ff160 @ 004ff160 ==== 
 * signature: undefined __thiscall FUN_004ff160(void * this, int param_1, uint * param_2)
 * body: 004ff160-004ff18b
 */

void __thiscall FUN_004ff160(void *this,int param_1,uint *param_2)

{
  uint *puVar1;
  
  FUN_005a95cc(*(LPVOID *)(param_1 + *(int *)((int)this + 4)));
  puVar1 = FUN_005b9582(param_2);
  *(uint **)(param_1 + *(int *)((int)this + 4)) = puVar1;
  return;
}


