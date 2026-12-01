
/* ==== FUN_005a076d @ 005a076d ==== 
 * signature: undefined __thiscall FUN_005a076d(void * this, LPVOID param_1)
 * body: 005a076d-005a0794
 */

void __thiscall FUN_005a076d(void *this,LPVOID param_1)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_005a0795(&param_1);
  *(undefined4 *)((int)this + 8) = *puVar1;
  *puVar1 = 0;
  FUN_005a95cc(param_1);
  return;
}


