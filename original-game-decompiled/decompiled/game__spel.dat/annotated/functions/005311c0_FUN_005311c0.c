
/* ==== FUN_005311c0 @ 005311c0 ==== 
 * signature: undefined __thiscall FUN_005311c0(void * this, int param_1, float param_2)
 * body: 005311c0-00531242
 */

void __thiscall FUN_005311c0(void *this,int param_1,float param_2)

{
  int iVar1;
  undefined4 *puVar2;
  float10 fVar3;
  float10 fVar4;
  
  fVar3 = (float10)fsin((float10)param_2);
  puVar2 = this;
  for (iVar1 = 0x18; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  iVar1 = *(int *)(&DAT_00611f5c + param_1 * 4);
  *(undefined4 *)((int)this + iVar1 * 0x28) = 0;
  *(undefined4 *)((int)this + iVar1 * 0x28 + 4) = 0x3ff00000;
  fVar4 = (float10)fcos((float10)param_2);
  *(double *)((int)this + *(int *)(&DAT_00611f54 + param_1 * 4) * 0x28) = (double)fVar4;
  *(double *)((int)this + *(int *)(&DAT_00611f58 + param_1 * 4) * 0x28) = (double)fVar4;
  *(double *)
   ((int)this +
   (*(int *)(&DAT_00611f58 + param_1 * 4) + *(int *)(&DAT_00611f54 + param_1 * 4) * 4) * 8) =
       (double)-fVar3;
  *(double *)
   ((int)this +
   (*(int *)(&DAT_00611f54 + param_1 * 4) + *(int *)(&DAT_00611f58 + param_1 * 4) * 4) * 8) =
       (double)fVar3;
  return;
}


