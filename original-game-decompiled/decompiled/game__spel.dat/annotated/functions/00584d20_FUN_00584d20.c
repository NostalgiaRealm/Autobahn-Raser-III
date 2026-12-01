
/* ==== FUN_00584d20 @ 00584d20 ==== 
 * signature: undefined4 * __thiscall FUN_00584d20(void * this, undefined4 param_1)
 * body: 00584d20-00584db2
 */

undefined4 * __thiscall FUN_00584d20(void *this,undefined4 param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c7398;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)((int)this + 8) = param_1;
  *(undefined ***)this = &PTR_FUN_005cc0a4;
  *(undefined4 *)((int)this + 0x10) = 0xffffffff;
  *(undefined4 *)((int)this + 0xc) = 0xffffffff;
  local_4 = 0;
  FUN_005a7c83((int)this + 0x18,0x1c,2,FUN_005874f0);
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined ***)this = &PTR_FUN_005cc280;
  *(uint *)((int)this + 0x14) = *(uint *)((int)this + 0x14) & 0xcfc00000 | 0xfc00000;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined4 *)((int)this + 4) = 0xffff;
  ExceptionList = local_c;
  return this;
}


