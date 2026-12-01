
/* ==== FUN_00569090 @ 00569090 ==== 
 * signature: undefined __thiscall FUN_00569090(void * this, undefined4 * param_1)
 * body: 00569090-005690ec
 */

void __thiscall FUN_00569090(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  double *pdVar2;
  double *pdVar3;
  double dVar4;
  
  puVar1 = (undefined4 *)param_1[5];
  FUN_00569210(this,(int)param_1);
  if (puVar1 < param_1) {
    param_1 = puVar1;
  }
  pdVar2 = (double *)*param_1;
  pdVar3 = *(double **)param_1[2];
  dVar4 = -((*pdVar2 - *pdVar3) * (*pdVar2 - *pdVar3) +
           (pdVar2[1] - pdVar3[1]) * (pdVar2[1] - pdVar3[1]) +
           (pdVar2[2] - pdVar3[2]) * (pdVar2[2] - pdVar3[2]));
  FUN_005691e0(this,(uint)param_1,4,SUB84(dVar4,0),(int)((ulonglong)dVar4 >> 0x20));
  return;
}


