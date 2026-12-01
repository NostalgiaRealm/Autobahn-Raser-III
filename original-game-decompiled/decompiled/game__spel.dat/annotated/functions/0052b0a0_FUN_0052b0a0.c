
/* ==== FUN_0052b0a0 @ 0052b0a0 ==== 
 * signature: undefined __thiscall FUN_0052b0a0(void * this, int * param_1)
 * body: 0052b0a0-0052b0c6
 */

void __thiscall FUN_0052b0a0(void *this,int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = *param_1;
  if (iVar2 != 0) {
    *(int **)(iVar2 + 4) = piVar1;
  }
  if (piVar1 != (int *)0x0) {
    *piVar1 = iVar2;
    *(short *)((int)this + 0x3e) = *(short *)((int)this + 0x3e) + -1;
    return;
  }
  *(short *)((int)this + 0x3e) = *(short *)((int)this + 0x3e) + -1;
  *(int *)((int)this + 0x20) = iVar2;
  return;
}


