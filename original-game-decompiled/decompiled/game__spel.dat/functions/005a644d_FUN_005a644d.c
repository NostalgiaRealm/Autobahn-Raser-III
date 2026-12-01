
/* ==== FUN_005a644d @ 005a644d ==== 
 * signature: undefined __thiscall FUN_005a644d(void * this, LPVOID param_1)
 * body: 005a644d-005a6474
 */

void __thiscall FUN_005a644d(void *this,LPVOID param_1)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_005a0795(&param_1);
  *(undefined4 *)((int)this + 8) = *puVar1;
  *puVar1 = 0;
  FUN_005a95cc(param_1);
  return;
}


