
/* ==== FUN_00569290 @ 00569290 ==== 
 * signature: undefined4 __thiscall FUN_00569290(void * this, int * param_1, int * param_2)
 * body: 00569290-0056935f
 */

undefined4 __thiscall FUN_00569290(void *this,int *param_1,int *param_2)

{
  void *pvVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  pvVar1 = (void *)param_1[5];
  iVar4 = FUN_00567080(param_1);
  if (param_2 != (int *)0x0) {
    piVar2 = (int *)param_2[5];
    iVar5 = FUN_00567080(param_2);
    for (piVar3 = (int *)param_1[2]; piVar3 != param_1; piVar3 = (int *)piVar3[2]) {
    }
    piVar3 = (int *)param_1[5];
    param_2[5] = (int)param_1;
    piVar2[5] = (int)piVar3;
    param_1[5] = (int)param_2;
    *(int **)(iVar4 + 0x10) = param_2;
    iVar4 = FUN_00567080(piVar3);
    *(int **)(iVar4 + 0x10) = piVar2;
    piVar3[5] = (int)piVar2;
    param_2[5] = (int)param_1;
    *(int **)(iVar5 + 0x10) = param_1;
    iVar4 = FUN_00567080(piVar2);
    *(int **)(iVar4 + 0x10) = piVar3;
    piVar2[5] = (int)piVar3;
    FUN_00567120(this,param_1);
    FUN_00567120(this,pvVar1);
    return 0;
  }
  param_1[5] = iVar4;
  *(int **)(iVar4 + 0x14) = param_1;
  param_1[4] = (int)param_1;
  *(int *)(iVar4 + 0x10) = iVar4;
  param_1[8] = -0x40000000;
  param_1[9] = 0x40c81ccc;
  *(undefined4 *)(iVar4 + 0x20) = 0xc0000000;
  *(undefined4 *)(iVar4 + 0x24) = 0x40c81ccc;
  return 0;
}


