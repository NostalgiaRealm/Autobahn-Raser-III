
/* ==== FUN_005502f0 @ 005502f0 ==== 
 * signature: undefined4 * __thiscall FUN_005502f0(void * this, undefined4 param_1, int param_2, int param_3)
 * body: 005502f0-005503b5
 */

undefined4 * __thiscall FUN_005502f0(void *this,undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  void *local_c;
  code *pcStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  pcStack_8 = FUN_005c6e44;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)((int)this + 8) = param_1;
  *(undefined ***)this = &PTR_FUN_005cc0a4;
  *(undefined4 *)((int)this + 0x10) = 0xffffffff;
  *(undefined4 *)((int)this + 0xc) = 0xffffffff;
  *(undefined ***)((int)this + 0x14) = &PTR_FUN_005cbd78;
  local_4 = 1;
  uStack_3 = 0;
  FUN_005a7c83((void *)((int)this + 0x18),0x10,2,FUN_005505d0);
  local_4 = 2;
  *(undefined2 *)((int)this + 0x38) = 8;
  *(undefined2 *)((int)this + 0x3a) = 0;
  uVar1 = FUN_00529b40(0x20);
  *(undefined4 *)((int)this + 0x3c) = uVar1;
  _local_4 = CONCAT31(uStack_3,3);
  *(undefined ***)this = &PTR_FUN_005cc090;
  *(undefined ***)((int)this + 0x14) = &PTR_FUN_005cc088;
  FUN_005502a0((void *)((int)this + 0x18),this,param_2);
  FUN_005502a0((void *)((int)this + 0x28),this,param_3);
  FUN_00550150((int)this);
  ExceptionList = local_c;
  return this;
}


