
/* ==== FUN_004f1f60 @ 004f1f60 ==== 
 * signature: int * __thiscall FUN_004f1f60(void * this, undefined4 param_1, char param_2, int param_3)
 * body: 004f1f60-004f200e
 */

int * __thiscall FUN_004f1f60(void *this,undefined4 param_1,char param_2,int param_3)

{
  int iVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c0f0a;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (param_3 != 0) {
    ExceptionList = &local_c;
    *(undefined **)this = &DAT_005ca8a8;
    *(undefined4 *)((int)this + 0x2c) = 0;
    *(undefined ***)((int)this + 8) = &PTR_FUN_005cc504;
    local_4 = 0;
  }
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)(*(int *)(*(int *)this + 4) + (int)this) = &PTR_FUN_005cc4f4;
  iVar1 = *(int *)(*(int *)this + 4);
  *(undefined4 *)(iVar1 + 0x28 + (int)this) = param_1;
  iVar1 = iVar1 + (int)this;
  *(undefined4 *)(iVar1 + 0x2c) = 0;
  *(undefined1 *)(iVar1 + 0x30) = 0x20;
  FUN_0059a9b1(iVar1);
  if (*(int *)(iVar1 + 0x28) == 0) {
    FUN_0059a46c();
  }
  if (param_2 != '\0') {
    FUN_0059a97c(iVar1);
  }
  ExceptionList = local_c;
  return this;
}


