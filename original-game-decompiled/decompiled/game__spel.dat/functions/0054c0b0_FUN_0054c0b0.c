
/* ==== FUN_0054c0b0 @ 0054c0b0 ==== 
 * signature: undefined4 * __thiscall FUN_0054c0b0(void * this, undefined4 param_1, int * param_2)
 * body: 0054c0b0-0054c1cf
 */

undefined4 * __thiscall FUN_0054c0b0(void *this,undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c6c58;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0054be00(this,param_1,param_2);
  puVar1 = (undefined4 *)((int)this + 0x98);
  local_4 = 0;
  *puVar1 = &PTR_FUN_005cb948;
  *(undefined ***)this = &PTR_FUN_005cbf24;
  *puVar1 = &PTR_FUN_005cbf20;
  *(int *)((int)this + 0x9c) = param_2[10];
  *(int *)((int)this + 0xa0) = param_2[0xb];
  *(int *)((int)this + 0xa4) = param_2[0xc];
  *(int *)((int)this + 0xa8) = param_2[0xd];
  if (*(void **)((int)this + 0x9c) != (void *)0x0) {
    FUN_005499a0(*(void **)((int)this + 0x9c),-(uint)(this != (void *)0x0) & (uint)puVar1);
    *(float *)((int)this + 0x74) = (float)*(double *)(*(int *)((int)this + 0x9c) + 0x20);
  }
  if (*(void **)((int)this + 0xa0) != (void *)0x0) {
    FUN_005499a0(*(void **)((int)this + 0xa0),-(uint)(this != (void *)0x0) & (uint)puVar1);
    *(float *)((int)this + 0x7c) = (float)*(double *)(*(int *)((int)this + 0xa0) + 0x20);
  }
  if (*(void **)((int)this + 0xa4) != (void *)0x0) {
    FUN_005499a0(*(void **)((int)this + 0xa4),-(uint)(this != (void *)0x0) & (uint)puVar1);
    *(float *)((int)this + 0x80) = (float)*(double *)(*(int *)((int)this + 0xa4) + 0x20);
  }
  if (*(void **)((int)this + 0xa8) != (void *)0x0) {
    FUN_005499a0(*(void **)((int)this + 0xa8),-(uint)(this != (void *)0x0) & (uint)puVar1);
    *(float *)((int)this + 0x84) = (float)*(double *)(*(int *)((int)this + 0xa8) + 0x20);
  }
  ExceptionList = local_c;
  return this;
}


