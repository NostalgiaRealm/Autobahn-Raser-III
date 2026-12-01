
/* ==== FUN_0058a390 @ 0058a390 ==== 
 * signature: undefined __thiscall FUN_0058a390(void * this, int * param_1)
 * body: 0058a390-0058a493
 */

void __thiscall FUN_0058a390(void *this,int *param_1)

{
  int *piVar1;
  byte *this_00;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  void *this_01;
  undefined2 *this_02;
  
  piVar3 = (int *)param_1[8];
  while (piVar3 != (int *)0x0) {
    piVar1 = (int *)*piVar3;
    FUN_0052b0a0(param_1,piVar3);
    FUN_0052b020(param_1,(int)piVar3);
    FUN_0052b170(this,piVar3);
    FUN_0052b0d0(this,(int)piVar3);
    piVar3 = piVar1;
  }
  uVar4 = (uint)*(ushort *)((int)param_1 + 0x26);
  while (uVar4 = uVar4 - 1, -1 < (int)uVar4) {
    this_00 = *(byte **)(param_1[10] + uVar4 * 4);
    uVar5 = FUN_00528940(this_00,(uint)param_1);
    this_01 = (void *)FUN_00528940(this_00,(uint)this);
    if (this_01 == (void *)0x0) {
      FUN_00528a60(this_00,uVar5);
      *(void **)(uVar5 + 8) = this;
      FUN_00528990(this_00,uVar5);
      FUN_0052b220(param_1,this_00);
      FUN_0052b1a0(this,this_00);
    }
    else {
      this_02 = (undefined2 *)FUN_00528940(this_00,(uint)param_1);
      uVar5 = (uint)(ushort)this_02[1];
      while (uVar5 = uVar5 - 1, -1 < (int)uVar5) {
        iVar2 = *(int *)(*(int *)(this_02 + 2) + uVar5 * 4);
        FUN_0058a0a0(this_01,iVar2);
        FUN_0058a0d0(this_02,iVar2);
      }
      FUN_00528a90(this_00,this_02);
    }
  }
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x18))(1);
  }
  return;
}


