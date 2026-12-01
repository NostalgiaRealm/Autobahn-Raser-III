
/* ==== FUN_0054b4a0 @ 0054b4a0 ==== 
 * signature: undefined __thiscall FUN_0054b4a0(void * this, double * param_1)
 * body: 0054b4a0-0054b4ff
 */

void __thiscall FUN_0054b4a0(void *this,double *param_1)

{
  uint *puVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  int iVar5;
  undefined4 *puVar6;
  
  dVar2 = *param_1 - *(double *)((int)this + 8);
  dVar4 = param_1[1] - *(double *)((int)this + 0x10);
  dVar3 = param_1[2] - *(double *)((int)this + 0x18);
  if (dVar2 * dVar2 + dVar4 * dVar4 + dVar3 * dVar3 != 0.0) {
    puVar1 = *(uint **)((int)this + 0x80);
    puVar6 = (undefined4 *)((int)this + 8);
    for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = *(undefined4 *)param_1;
      param_1 = (double *)((int)param_1 + 4);
      puVar6 = puVar6 + 1;
    }
    FUN_00539c40(puVar1);
  }
  return;
}


