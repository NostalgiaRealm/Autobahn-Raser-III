
/* ==== FUN_00514dc0 @ 00514dc0 ==== 
 * signature: undefined4 * __thiscall FUN_00514dc0(void * this, int * param_1)
 * body: 00514dc0-00514e27
 */

undefined4 * __thiscall FUN_00514dc0(void *this,int *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c3cb8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)((int)this + 4) = 6;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_005cb388;
  FUN_0050c8f0(this,param_1);
  FUN_0050e3c0(param_1,(undefined4 *)((int)this + 0x10));
  ExceptionList = local_c;
  return this;
}


