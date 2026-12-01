
/* ==== FUN_00542270 @ 00542270 ==== 
 * signature: int * __thiscall FUN_00542270(void * this, int param_1)
 * body: 00542270-00542307
 */

int * __thiscall FUN_00542270(void *this,int param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c65a1;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0054fe50(this);
  local_4 = 0;
  FUN_00542190((int)this + 0x70);
  FUN_00542190((int)this + 0xf8);
  *(undefined1 *)((int)this + 0x180) = 0;
  *(undefined1 *)((int)this + 0x181) = 1;
  *(undefined1 *)((int)this + 0x182) = 2;
  local_4 = CONCAT31(local_4._1_3_,2);
  *(undefined1 *)((int)this + 0x185) = 2;
  *(undefined1 *)((int)this + 0x184) = 1;
  *(undefined1 *)((int)this + 0x183) = 0;
  *(undefined ***)this = &PTR_FUN_005cbc50;
  FUN_005424d0(this,param_1);
  FUN_0054fec0(this);
  ExceptionList = local_c;
  return this;
}


