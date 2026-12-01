
/* ==== FUN_0049d910 @ 0049d910 ==== 
 * signature: undefined4 * __thiscall FUN_0049d910(void * this, void * param_1, void * param_2, void * param_3, void * param_4, undefined1 param_5, undefined4 param_6)
 * body: 0049d910-0049d986
 */

undefined4 * __thiscall
FUN_0049d910(void *this,void *param_1,void *param_2,void *param_3,void *param_4,undefined1 param_5,
            undefined4 param_6)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005bfbea;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0049b0d0(this,param_1,param_2,param_3,param_4,(char)param_6);
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_005ca214;
  *(undefined1 *)((int)this + 0x3c) = param_5;
  param_5 = 1;
  FUN_0049b8f0(this,&param_5);
  ExceptionList = local_c;
  return this;
}


