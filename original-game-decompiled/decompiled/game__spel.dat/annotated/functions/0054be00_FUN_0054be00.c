
/* ==== FUN_0054be00 @ 0054be00 ==== 
 * signature: undefined4 * __thiscall FUN_0054be00(void * this, undefined4 param_1, int * param_2)
 * body: 0054be00-0054bef8
 */

undefined4 * __thiscall FUN_0054be00(void *this,undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c6c46;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00533040(this,param_1,param_2);
  *(undefined2 *)((int)this + 0x90) = 0;
  *(undefined2 *)((int)this + 0x92) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined ***)this = &PTR_FUN_005cbf00;
  *(int *)((int)this + 0x74) = param_2[3];
  *(int *)((int)this + 0x88) = param_2[9];
  *(int *)((int)this + 0x8c) = param_2[8];
  *(undefined4 *)((int)this + 0x70) = param_1;
  local_4 = 1;
  iVar1 = *(int *)(*(int *)((int)this + 0x14) + 0xa4);
  iVar2 = *(int *)(*(int *)((int)this + 0x44) + 0xa4);
  *(undefined4 *)((int)this + 0x78) = 0x3f800000;
  if (param_2[4] != 0) {
    fVar3 = FUN_00526a70(iVar1,(float *)((int)this + 0x28),(float *)0x0);
    fVar4 = FUN_00526a70(iVar2,(float *)((int)this + 0x58),(float *)0x0);
    *(float *)((int)this + 0x78) =
         (float)((fVar4 * (float10)(double)fVar3) / (fVar4 + (float10)(double)fVar3));
  }
  *(float *)((int)this + 0x7c) = (float)param_2[5] * *(float *)((int)this + 0x78);
  *(float *)((int)this + 0x80) = (float)param_2[6] * *(float *)((int)this + 0x78);
  *(float *)((int)this + 0x84) = (float)param_2[7] * *(float *)((int)this + 0x78);
  ExceptionList = local_c;
  return this;
}


