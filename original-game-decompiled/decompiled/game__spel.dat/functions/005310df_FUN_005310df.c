
/* ==== FUN_005310df @ 005310df ==== 
 * signature: undefined __thiscall FUN_005310df(void * this, int param_1, float param_2, double * param_3)
 * body: 005310df-00531172
 */

void __thiscall FUN_005310df(void *this,int param_1,float param_2,double *param_3)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  float10 fVar4;
  float10 fVar5;
  undefined8 local_80;
  
  fVar4 = (float10)fsin((float10)param_2);
  puVar3 = &local_80;
  for (iVar2 = 0x20; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)puVar3 = 0;
    puVar3 = (undefined8 *)((int)puVar3 + 4);
  }
  iVar2 = *(int *)(&DAT_005cb878 + param_1 * 4);
  *(undefined4 *)(&local_80 + iVar2 * 5) = 0;
  *(undefined4 *)((int)&local_80 + iVar2 * 0x28 + 4) = 0x3ff00000;
  iVar2 = *(int *)(&DAT_005cb870 + param_1 * 4);
  fVar5 = (float10)fcos((float10)param_2);
  (&local_80)[iVar2 * 5] = (double)fVar5;
  iVar1 = *(int *)(&DAT_005cb874 + param_1 * 4);
  (&local_80)[iVar1 + iVar2 * 4] = (double)fVar4;
  (&local_80)[iVar2 + iVar1 * 4] = (double)-fVar4;
  (&local_80)[iVar1 * 5] = (double)fVar5;
  FUN_00531f50(this,(double *)&local_80,param_3);
  return;
}


