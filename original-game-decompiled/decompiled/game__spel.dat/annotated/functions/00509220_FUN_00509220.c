
/* ==== FUN_00509220 @ 00509220 ==== 
 * signature: undefined4 * __thiscall FUN_00509220(void * this, int * param_1, int param_2, undefined4 param_3, undefined2 param_4)
 * body: 00509220-00509304
 */

undefined4 * __thiscall
FUN_00509220(void *this,int *param_1,int param_2,undefined4 param_3,undefined2 param_4)

{
  undefined1 *this_00;
  char cVar1;
  uint uVar2;
  char *pcVar3;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c2c83;
  local_c = ExceptionList;
  this_00 = (undefined1 *)((int)this + 0xc);
  ExceptionList = &local_c;
  *this_00 = (undefined1)param_4;
  FUN_00402930(this_00,'\0');
  uVar2 = 0xffffffff;
  pcVar3 = s__none_0060fe14;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(this_00,(undefined4 *)s__none_0060fe14,~uVar2 - 1);
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 4) = 0x38;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined2 *)((int)this + 0x24) = 0xffff;
  *(undefined1 *)((int)this + 0x28) = 0;
  *(undefined1 *)((int)this + 0x29) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0xfff0bdc0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined1 *)((int)this + 0x38) = (undefined1)param_4;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x34) = &PTR_FUN_005caf44;
  local_4 = 1;
  *(undefined ***)this = &PTR_FUN_005cb000;
  FUN_004f8860(this,param_1,param_2,param_3,param_4);
  FUN_004fc9f0(param_1,(undefined4 *)((int)this + 0x2c));
  FUN_0050f4f0((undefined4 *)((int)this + 0x34),param_1);
  ExceptionList = local_c;
  return this;
}


