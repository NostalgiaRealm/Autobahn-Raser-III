
/* ==== FUN_0054b5ab @ 0054b5ab ==== 
 * signature: undefined __thiscall FUN_0054b5ab(void * this, double * param_1)
 * body: 0054b5ab-0054b60c
 */

void __thiscall FUN_0054b5ab(void *this,double *param_1)

{
  uint *puVar1;
  int iVar2;
  double *pdVar3;
  
  if (1e-19 <= ABS((*(double *)((int)this + 0x28) * *param_1 +
                   *(double *)((int)this + 0x30) * param_1[1] +
                   *(double *)((int)this + 0x38) * param_1[2] +
                   *(double *)((int)this + 0x40) * param_1[3]) - 1.0)) {
    puVar1 = *(uint **)((int)this + 0x80);
    pdVar3 = (double *)((int)this + 0x28);
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined4 *)pdVar3 = *(undefined4 *)param_1;
      param_1 = (double *)((int)param_1 + 4);
      pdVar3 = (double *)((int)pdVar3 + 4);
    }
    FUN_00539c40(puVar1);
  }
  return;
}


