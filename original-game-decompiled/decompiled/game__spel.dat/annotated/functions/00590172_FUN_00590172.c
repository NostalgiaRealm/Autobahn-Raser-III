
/* ==== FUN_00590172 @ 00590172 ==== 
 * signature: undefined __thiscall FUN_00590172(void * this, int param_1)
 * body: 00590172-0059017f
 */

void __thiscall FUN_00590172(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  double *pdVar3;
  int iStack_14;
  double dStack_10;
  
  iVar1 = *(int *)((int)this + 0xc);
  iStack_14 = -1;
  iVar2 = *(int *)((int)this + 8) + -1;
  dStack_10 = ABS(*(double *)(*(int *)((int)this + 0x10) + (iVar1 + 1) * param_1 * 8));
  if (param_1 < iVar2) {
    pdVar3 = (double *)(*(int *)((int)this + 0x10) + (iVar1 * iVar2 + param_1) * 8);
    do {
      if (dStack_10 < ABS(*pdVar3)) {
        iStack_14 = iVar2;
        dStack_10 = ABS(*pdVar3);
      }
      iVar2 = iVar2 + -1;
      pdVar3 = pdVar3 + -iVar1;
    } while (param_1 < iVar2);
    if (-1 < iStack_14) {
      FUN_00590200(this,param_1,iStack_14);
    }
  }
  return;
}


