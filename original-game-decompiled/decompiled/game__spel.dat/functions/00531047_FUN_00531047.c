
/* ==== FUN_00531047 @ 00531047 ==== 
 * signature: undefined __thiscall FUN_00531047(void * this, int param_1, float param_2, double * param_3)
 * body: 00531047-0053104f
 */

void __thiscall FUN_00531047(void *this,int param_1,float param_2,double *param_3)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  float10 fVar4;
  float10 fVar5;
  undefined8 uStack_80;
  
  fVar4 = (float10)fsin((float10)param_2);
  puVar3 = &uStack_80;
  for (iVar2 = 0x20; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)puVar3 = 0;
    puVar3 = (undefined8 *)((int)puVar3 + 4);
  }
  iVar2 = *(int *)(&DAT_00611f48 + param_1 * 4);
  *(undefined4 *)(&uStack_80 + iVar2 * 5) = 0;
  *(undefined4 *)((int)&uStack_80 + iVar2 * 0x28 + 4) = 0x3ff00000;
  iVar2 = *(int *)(&DAT_00611f40 + param_1 * 4);
  fVar5 = (float10)fcos((float10)param_2);
  (&uStack_80)[iVar2 * 5] = (double)fVar5;
  iVar1 = *(int *)(&DAT_00611f44 + param_1 * 4);
  (&uStack_80)[iVar1 * 5] = (double)fVar5;
  (&uStack_80)[iVar1 + iVar2 * 4] = (double)-fVar4;
  (&uStack_80)[iVar2 + iVar1 * 4] = (double)fVar4;
  FUN_00531b00(&uStack_80,this,param_3);
  return;
}


