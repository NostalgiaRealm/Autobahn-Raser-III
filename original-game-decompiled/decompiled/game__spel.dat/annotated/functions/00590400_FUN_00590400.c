
/* ==== FUN_00590400 @ 00590400 ==== 
 * signature: undefined __thiscall FUN_00590400(void * this, int param_1, double * param_2)
 * body: 00590400-00590484
 */

void __thiscall FUN_00590400(void *this,int param_1,double *param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  int iVar4;
  int iVar5;
  double *pdVar6;
  int iVar7;
  double *pdVar8;
  double *pdVar9;
  int iVar10;
  
  iVar7 = 0;
  iVar4 = *(int *)((int)this + 8);
  if (0 < iVar4) {
    do {
      iVar5 = 0;
      pdVar8 = param_2;
      if (0 < iVar4) {
        do {
          dVar3 = 0.0;
          if (0 < iVar4) {
            pdVar6 = (double *)(param_1 + iVar4 * iVar7 * 8);
            pdVar9 = pdVar8;
            iVar10 = iVar4;
            do {
              dVar1 = *pdVar9;
              dVar2 = *pdVar6;
              pdVar6 = pdVar6 + 1;
              pdVar9 = pdVar9 + iVar4;
              iVar10 = iVar10 + -1;
              dVar3 = dVar1 * dVar2 + dVar3;
            } while (iVar10 != 0);
          }
          iVar4 = iVar4 * iVar7 + iVar5;
          iVar5 = iVar5 + 1;
          *(double *)(*(int *)((int)this + 0x10) + iVar4 * 8) = dVar3;
          iVar4 = *(int *)((int)this + 8);
          pdVar8 = pdVar8 + 1;
        } while (iVar5 < iVar4);
      }
      iVar4 = *(int *)((int)this + 8);
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar4);
  }
  return;
}


