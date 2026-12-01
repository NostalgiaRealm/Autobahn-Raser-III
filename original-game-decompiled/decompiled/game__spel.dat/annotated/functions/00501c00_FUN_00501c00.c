
/* ==== FUN_00501c00 @ 00501c00 ==== 
 * signature: undefined4 * __thiscall FUN_00501c00(void * this, int * param_1, int param_2, undefined4 param_3, undefined2 param_4)
 * body: 00501c00-00501d21
 */

undefined4 * __thiscall
FUN_00501c00(void *this,int *param_1,int param_2,undefined4 param_3,undefined2 param_4)

{
  undefined1 local_15;
  void *local_14;
  undefined4 *local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c2221;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_14 = this;
  FUN_004919f0((void *)((int)this + 0xc),s__none_0060fe14,&local_15);
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined ***)this = &PTR_FUN_005ca9a8;
  *(undefined4 *)((int)this + 4) = 0x3e;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined2 *)((int)this + 0x24) = 0xffff;
  local_4 = 0;
  FUN_004ffc40((undefined4 *)((int)this + 0x28));
  *(undefined ***)this = &PTR_FUN_005caacc;
  *(undefined1 *)((int)this + 0x3c) = 0;
  local_4 = 1;
  FUN_004ffc40((undefined4 *)((int)this + 0x40));
  local_4._0_1_ = 2;
  FUN_004ffc40((undefined4 *)((int)this + 0x54));
  local_10 = (undefined4 *)((int)this + 0x68);
  *(undefined1 *)((int)this + 0x6c) = (undefined1)param_4;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x78) = 0;
  local_4 = CONCAT31(local_4._1_3_,4);
  *local_10 = &PTR_FUN_005caac8;
  FUN_005020d0((undefined1 *)((int)this + 0x6c),10);
  *(undefined ***)this = &PTR_FUN_005caa80;
  local_4 = 5;
  FUN_004ffc40((undefined4 *)((int)this + 0x7c));
  local_4 = 6;
  *(undefined ***)this = &PTR_FUN_005cab18;
  FUN_00503f50(this,param_1,param_2,param_3,param_4);
  FUN_00500400((undefined4 *)((int)this + 0x7c),param_1,param_2,this);
  FUN_00503710(param_1,(int)this + 0x90,param_2);
  ExceptionList = local_c;
  return this;
}


