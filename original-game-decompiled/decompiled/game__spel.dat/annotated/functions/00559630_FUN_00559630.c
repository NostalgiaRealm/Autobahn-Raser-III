
/* ==== FUN_00559630 @ 00559630 ==== 
 * signature: int * __thiscall FUN_00559630(void * this, int * param_1)
 * body: 00559630-005596dc
 */

int * __thiscall FUN_00559630(void *this,int *param_1)

{
  undefined4 *puVar1;
  void *this_00;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c7186;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = operator_new(0x10);
  local_4 = 0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_0053b7d0(puVar1,8);
    *puVar1 = &PTR_FUN_005cc130;
  }
  local_4 = 0xffffffff;
  *(undefined4 **)((int)this + 8) = puVar1;
  this_00 = operator_new(0x50);
  local_4 = 1;
  if (this_00 == (void *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00568300(this_00,param_1);
  }
  *(undefined4 **)this = puVar1;
  *puVar1 = param_1;
  local_4 = 0xffffffff;
  *(undefined4 *)((int)this + 4) = 0;
  FUN_00559b10(this);
  ExceptionList = local_c;
  return this;
}


