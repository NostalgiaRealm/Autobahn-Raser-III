
/* ==== FUN_005497e0 @ 005497e0 ==== 
 * signature: undefined4 * __thiscall FUN_005497e0(void * this, char * param_1)
 * body: 005497e0-00549834
 */

undefined4 * __thiscall FUN_005497e0(void *this,char *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005c6938;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00549760(this,param_1);
  *(undefined2 *)((int)this + 0xc) = 0;
  *(undefined2 *)((int)this + 0xe) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined ***)this = &PTR_FUN_005cbe08;
  ExceptionList = local_c;
  return this;
}


