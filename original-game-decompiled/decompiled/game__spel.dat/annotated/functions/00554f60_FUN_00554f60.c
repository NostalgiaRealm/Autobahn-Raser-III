
/* ==== FUN_00554f60 @ 00554f60 ==== 
 * signature: void * __thiscall FUN_00554f60(void * this, double * param_1, double * param_2, double * param_3)
 * body: 00554f60-00554ff0
 */

void * __thiscall FUN_00554f60(void *this,double *param_1,double *param_2,double *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  int iVar5;
  double *pdVar6;
  undefined4 *puVar7;
  
  FUN_00530820(this,param_1,param_2,param_3);
  pdVar6 = param_1;
  puVar7 = (undefined4 *)((int)this + 0x20);
  for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *(undefined4 *)pdVar6;
    pdVar6 = (double *)((int)pdVar6 + 4);
    puVar7 = puVar7 + 1;
  }
  dVar1 = param_2[1];
  dVar2 = param_1[1];
  dVar3 = param_2[2];
  dVar4 = param_1[2];
  *(double *)((int)this + 0x40) = *param_2 - *param_1;
  *(double *)((int)this + 0x50) = dVar3 - dVar4;
  *(double *)((int)this + 0x48) = dVar1 - dVar2;
  dVar1 = param_3[1];
  dVar2 = param_1[1];
  dVar3 = *param_3;
  dVar4 = *param_1;
  *(double *)((int)this + 0x70) = param_3[2] - param_1[2];
  *(double *)((int)this + 0x60) = dVar3 - dVar4;
  *(double *)((int)this + 0x68) = dVar1 - dVar2;
  return this;
}


