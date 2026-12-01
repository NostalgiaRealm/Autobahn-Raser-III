
/* ==== FUN_004f6530 @ 004f6530 ==== 
 * signature: undefined1 * __thiscall FUN_004f6530(void * this, int param_1)
 * body: 004f6530-004f65f8
 */

undefined1 * __thiscall FUN_004f6530(void *this,int param_1)

{
  void *pvVar1;
  int iVar2;
  void *pvVar3;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c1398;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined1 *)this = (undefined1)param_1;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  local_4 = 0;
  pvVar1 = operator_new(0x18);
  pvVar3 = pvVar1;
  for (iVar2 = *(int *)((int)this + 4); iVar2 != 0; iVar2 = iVar2 + 0x18) {
    FUN_004f7470(pvVar3,iVar2);
    pvVar3 = (void *)((int)pvVar3 + 0x18);
  }
  FUN_004f73d0(pvVar3,1,param_1);
  FUN_004f7390(0,*(int *)((int)this + 8),(void *)((int)pvVar3 + 0x18));
  FUN_004f7360(*(undefined4 **)((int)this + 4),*(undefined4 **)((int)this + 8));
  FUN_00599079(*(LPVOID *)((int)this + 4));
  *(int *)((int)this + 0xc) = (int)pvVar1 + 0x18;
  iVar2 = FUN_004f7050((int)this);
  *(void **)((int)this + 4) = pvVar1;
  *(void **)((int)this + 8) = (void *)((int)pvVar1 + (iVar2 + 1) * 0x18);
  ExceptionList = local_c;
  return this;
}


