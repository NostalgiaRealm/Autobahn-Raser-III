
/* ==== FUN_004f3510 @ 004f3510 ==== 
 * signature: undefined __thiscall FUN_004f3510(void * this, int * param_1)
 * body: 004f3510-004f3531
 */

void __thiscall FUN_004f3510(void *this,int *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x34);
  *param_1 = iVar1;
  if (*(int *)(iVar1 + 4) != -1) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}


