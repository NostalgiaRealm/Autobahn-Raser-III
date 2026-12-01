
/* ==== FUN_005931c0 @ 005931c0 ==== 
 * signature: undefined __thiscall FUN_005931c0(void * this, int param_1, int param_2, double param_3)
 * body: 005931c0-005931f7
 */

void __thiscall FUN_005931c0(void *this,int param_1,int param_2,double param_3)

{
  double *pdVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)((int)this + 0x2c);
  while (iVar2 = iVar2 + -1, -1 < iVar2) {
    iVar3 = *(int *)((int)this + 0x28) * iVar2;
    pdVar1 = (double *)(*(int *)((int)this + 8) + (iVar3 + param_2) * 8);
    *pdVar1 = *pdVar1 - param_3 * *(double *)(*(int *)((int)this + 8) + (iVar3 + param_1) * 8);
  }
  return;
}


