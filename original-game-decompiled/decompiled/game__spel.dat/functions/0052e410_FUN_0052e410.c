
/* ==== FUN_0052e410 @ 0052e410 ==== 
 * signature: undefined __thiscall FUN_0052e410(void * this, double * param_1)
 * body: 0052e410-0052e527
 */

void __thiscall FUN_0052e410(void *this,double *param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  
  dVar3 = *(double *)this + *(double *)this;
  dVar4 = *(double *)((int)this + 8) + *(double *)((int)this + 8);
  dVar5 = *(double *)((int)this + 0x10) + *(double *)((int)this + 0x10);
  dVar9 = dVar3 * *(double *)this;
  dVar1 = *(double *)this;
  dVar2 = *(double *)this;
  dVar10 = dVar4 * *(double *)((int)this + 8);
  dVar8 = dVar5 * *(double *)((int)this + 8);
  dVar7 = dVar5 * *(double *)((int)this + 0x10);
  dVar3 = dVar3 * *(double *)((int)this + 0x18);
  dVar11 = dVar4 * *(double *)((int)this + 0x18);
  dVar6 = dVar5 * *(double *)((int)this + 0x18);
  *(undefined4 *)(param_1 + 3) = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0xd) = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  *param_1 = 1.0 - (dVar7 + dVar10);
  *(undefined4 *)(param_1 + 0xf) = 0;
  *(undefined4 *)((int)param_1 + 0x1c) = 0;
  *(undefined4 *)((int)param_1 + 0x3c) = 0;
  *(undefined4 *)((int)param_1 + 0x5c) = 0;
  *(undefined4 *)((int)param_1 + 100) = 0;
  *(undefined4 *)((int)param_1 + 0x6c) = 0;
  param_1[1] = dVar4 * dVar1 - dVar6;
  *(undefined4 *)((int)param_1 + 0x74) = 0;
  *(undefined4 *)((int)param_1 + 0x7c) = 0x3ff00000;
  param_1[2] = dVar11 + dVar5 * dVar2;
  param_1[4] = dVar6 + dVar4 * dVar1;
  param_1[5] = 1.0 - (dVar7 + dVar9);
  param_1[6] = dVar8 - dVar3;
  param_1[8] = dVar5 * dVar2 - dVar11;
  param_1[9] = dVar3 + dVar8;
  param_1[10] = 1.0 - (dVar10 + dVar9);
  return;
}


