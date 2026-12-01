
/* ==== FUN_00527f80 @ 00527f80 ==== 
 * signature: void * __thiscall FUN_00527f80(void * this, int param_1)
 * body: 00527f80-00528007
 */

void * __thiscall FUN_00527f80(void *this,int param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c585e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00528040((int)this);
  local_4 = 0;
  FUN_00528090((int)this + 0x128);
  *(undefined2 *)((int)this + 0x1c8) = 0;
  *(undefined2 *)((int)this + 0x1ca) = 0;
  *(undefined4 *)((int)this + 0x1cc) = 0;
  local_4 = 2;
  FUN_00527ea0(this,param_1);
  FUN_0053a0e0(*(void **)(*(int *)((int)this + 0xc) + 8),*(int **)((int)this + 0x1d4));
  ExceptionList = local_c;
  return this;
}


