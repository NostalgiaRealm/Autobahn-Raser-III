
/* ==== FUN_004f8f90 @ 004f8f90 ==== 
 * signature: undefined __thiscall FUN_004f8f90(void * this, int * param_1)
 * body: 004f8f90-004f8fb1
 */

void __thiscall FUN_004f8f90(void *this,int *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x20);
  *param_1 = iVar1;
  if (*(int *)(iVar1 + 4) != -1) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}


