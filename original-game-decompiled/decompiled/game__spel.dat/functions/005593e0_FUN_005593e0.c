
/* ==== FUN_005593e0 @ 005593e0 ==== 
 * signature: int * __thiscall FUN_005593e0(void * this, int param_1, int param_2, int param_3)
 * body: 005593e0-005594b4
 */

int * __thiscall FUN_005593e0(void *this,int param_1,int param_2,int param_3)

{
  void *pvVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c715b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(int *)this = param_1;
  *(int *)((int)this + 8) = param_2;
  *(int *)((int)this + 0x10) = param_3;
  pvVar1 = operator_new(param_2 * 4);
  *(void **)((int)this + 0xc) = pvVar1;
  pvVar1 = operator_new(*(int *)this << 5);
  if (pvVar1 == (void *)0x0) {
    pvVar1 = (void *)0x0;
  }
  iVar3 = *(int *)((int)this + 0x10);
  *(void **)((int)this + 4) = pvVar1;
  piVar2 = operator_new(iVar3 * 0x30 + 4);
  local_4 = 0;
  if (piVar2 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = piVar2 + 1;
    *piVar2 = iVar3;
    FUN_005a7c83(piVar5,0x30,iVar3,FUN_00559520);
  }
  iVar3 = 0;
  *(int **)((int)this + 0x14) = piVar5;
  if (0 < *(int *)((int)this + 0x10)) {
    iVar4 = 0;
    do {
      iVar3 = iVar3 + 1;
      *(void **)(*(int *)((int)this + 0x14) + 0x20 + iVar4) = this;
      iVar4 = iVar4 + 0x30;
    } while (iVar3 < *(int *)((int)this + 0x10));
  }
  ExceptionList = local_c;
  return this;
}


