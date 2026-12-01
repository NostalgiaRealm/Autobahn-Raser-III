
/* ==== FUN_00569000 @ 00569000 ==== 
 * signature: undefined __thiscall FUN_00569000(void * this, undefined4 * param_1)
 * body: 00569000-00569084
 */

void __thiscall FUN_00569000(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  double *pdVar2;
  double *pdVar3;
  double dVar4;
  
  puVar1 = (undefined4 *)param_1[5];
  FUN_00569210(this,(int)param_1);
  FUN_0057e570(*(void **)((int)this + 0x1c),(int)param_1);
  FUN_0057e570(*(void **)((int)this + 0x1c),param_1[5]);
  if (puVar1 < param_1) {
    param_1 = puVar1;
  }
  if (*(char *)(param_1[1] + 0x19) == '\0') {
    FUN_0057e460(*(void **)((int)this + 0x1c),(int)param_1);
    pdVar2 = (double *)*param_1;
    pdVar3 = *(double **)param_1[2];
    dVar4 = -((*pdVar2 - *pdVar3) * (*pdVar2 - *pdVar3) +
             (pdVar2[1] - pdVar3[1]) * (pdVar2[1] - pdVar3[1]) +
             (pdVar2[2] - pdVar3[2]) * (pdVar2[2] - pdVar3[2]));
    FUN_005691e0(this,(uint)param_1,2,SUB84(dVar4,0),(int)((ulonglong)dVar4 >> 0x20));
  }
  return;
}


