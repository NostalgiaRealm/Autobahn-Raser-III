
/* ==== FUN_005333f0 @ 005333f0 ==== 
 * signature: void * __thiscall FUN_005333f0(void * this, undefined4 param_1, undefined4 * param_2)
 * body: 005333f0-005334de
 */

void * __thiscall FUN_005333f0(void *this,undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  void *pvVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c600e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_005a7c83(this,0x20,2,FUN_00534e50);
  *(undefined2 *)((int)this + 0x44) = 0;
  *(undefined2 *)((int)this + 0x46) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  local_4 = 1;
  *(undefined4 *)((int)this + 0x50) = *param_2;
  *(undefined4 *)((int)this + 0x4c) = param_2[0x15];
  *(undefined4 *)((int)this + 0x40) = param_2[0x14];
  FUN_00533380(this,(void *)param_2[1],(double *)(param_2 + 4),this);
  pvVar4 = (void *)param_2[2];
  uVar3 = 0x533472;
  FUN_00533380((void *)((int)this + 0x20),pvVar4,(double *)(param_2 + 0xc),this);
  iVar1 = *(int *)((int)this + 8);
  uVar6 = 0;
  uVar5 = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  iVar2 = *(int *)((int)this + 0x28);
  FUN_005334e0(&stack0xffffffd0,0,0);
  FUN_00534e80(iVar1 + 0x48,(int)this,uVar3,pvVar4,(double)CONCAT44(uVar6,uVar5));
  uVar6 = 0;
  uVar5 = 0;
  FUN_005334e0(&stack0xffffffd0,0,0);
  FUN_00534e80(iVar2 + 0x48,(int)this + 0x20,uVar3,pvVar4,(double)CONCAT44(uVar6,uVar5));
  FUN_00533580(this);
  ExceptionList = local_c;
  return this;
}


