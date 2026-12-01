
/* ==== FUN_00550930 @ 00550930 ==== 
 * signature: undefined4 * __thiscall FUN_00550930(void * this, int param_1, undefined4 param_2)
 * body: 00550930-005509a6
 */

undefined4 * __thiscall FUN_00550930(void *this,int param_1,undefined4 param_2)

{
  void *local_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005c6ec6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00584dc0(this,param_1,param_2);
  *(undefined ***)((int)this + 0x88) = &PTR_FUN_005cbd78;
  *(undefined2 *)((int)this + 0x90) = 0;
  *(undefined2 *)((int)this + 0x92) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined ***)this = &PTR_FUN_005cc0c0;
  *(undefined ***)((int)this + 0x88) = &PTR_FUN_005cc0b8;
  *(undefined4 *)((int)this + 0x8c) = 0xffffffff;
  ExceptionList = local_c;
  return this;
}


