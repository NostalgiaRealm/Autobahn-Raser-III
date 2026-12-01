
/* ==== FUN_00539200 @ 00539200 ==== 
 * signature: undefined __thiscall FUN_00539200(void * this, int param_1)
 * body: 00539200-0053921a
 */

void __thiscall FUN_00539200(void *this,int param_1)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(param_1 + 0x14);
  if (pvVar1 != (void *)0x0) {
    FUN_00538f90(this,*(int **)((int)pvVar1 + 700),pvVar1);
  }
  return;
}


