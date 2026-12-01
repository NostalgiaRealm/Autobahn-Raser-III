
/* ==== FUN_00518211 @ 00518211 ==== 
 * signature: undefined __stdcall FUN_00518211(undefined4 param_1, undefined4 param_2, int param_3, void * param_4)
 * body: 00518211-00518490
 */

void FUN_00518211(undefined4 param_1,undefined4 param_2,int param_3,void *param_4)

{
  void *this;
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  void *this_00;
  int unaff_ESI;
  undefined1 uStack00000018;
  undefined3 uStack00000019;
  undefined1 uStack0000001c;
  undefined3 uStack0000001d;
  int in_stack_00000020;
  undefined4 *puStack00000024;
  void *in_stack_00000028;
  undefined4 in_stack_0000002c;
  
  puVar1 = operator_new(0xc);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[1] = 1;
    puVar1[2] = 2;
    *puVar1 = &PTR_FUN_005cb228;
  }
  puVar2 = operator_new(0xc);
  this = in_stack_00000028;
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[1] = 2;
    puVar2[2] = in_stack_0000002c;
    *puVar2 = &PTR_FUN_005cac84;
  }
  uVar3 = (**(code **)(**(int **)(unaff_ESI + 0xc) + 0x24))(in_stack_00000028);
  puVar4 = operator_new(0x18);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4[1] = 4;
    puVar4[2] = uVar3;
    puVar4[3] = puVar1;
    puVar4[4] = 8;
    puVar4[5] = puVar2;
    *puVar4 = &PTR_FUN_005cb29c;
  }
  FUN_005052a0(this,puVar4);
  puVar1 = operator_new(0x14);
  if (puVar1 == (undefined4 *)0x0) {
    puStack00000024 = (undefined4 *)0x0;
  }
  else {
    puVar1[2] = 0xffffffff;
    puVar1[1] = 1;
    *puVar1 = &PTR_FUN_005cab94;
    uStack0000001c = 4;
    uStack0000001d = 0;
    puVar1[3] = 1;
    puStack00000024 = puVar1;
    param_4 = operator_new(0xc);
    _uStack0000001c = CONCAT31(uStack0000001d,5);
    if (param_4 == (void *)0x0) {
      *puVar1 = &PTR_FUN_005cad24;
      puVar1[4] = 0;
      puStack00000024 = puVar1;
    }
    else {
      uVar3 = FUN_00518610(param_4,2);
      puVar1[4] = uVar3;
      *puVar1 = &PTR_FUN_005cad24;
      puStack00000024 = puVar1;
    }
  }
  _uStack0000001c = 0xffffffff;
  FUN_005052a0(this,puStack00000024);
  puVar2 = operator_new(0xc);
  puVar1 = (undefined4 *)0x0;
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = 1;
    puVar2[2] = 2;
    *puVar2 = &PTR_FUN_005cb228;
    puVar1 = puVar2;
  }
  puVar2 = operator_new(0xc);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[1] = 2;
    puVar2[2] = in_stack_00000028;
    *puVar2 = &PTR_FUN_005cac84;
  }
  uVar3 = (**(code **)(**(int **)(param_3 + 0x10) + 0x24))(this);
  puVar4 = operator_new(0x18);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4[1] = 4;
    puVar4[2] = uVar3;
    puVar4[3] = puVar1;
    puVar4[4] = 6;
    puVar4[5] = puVar2;
    *puVar4 = &PTR_FUN_005cb29c;
  }
  FUN_005052a0(this,puVar4);
  puVar1 = operator_new(0x14);
  puStack00000024 = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[2] = 0xffffffff;
    puVar1[1] = 1;
    *puVar1 = &PTR_FUN_005cab94;
    uStack00000018 = 7;
    uStack00000019 = 0;
    puVar1[3] = 1;
    this_00 = operator_new(0xc);
    _uStack00000018 = CONCAT31(uStack00000019,8);
    if (this_00 == (void *)0x0) {
      *puVar1 = &PTR_FUN_005cad24;
      puVar1[4] = 0;
    }
    else {
      uVar3 = FUN_00518610(this_00,2);
      puVar1[4] = uVar3;
      *puVar1 = &PTR_FUN_005cad24;
    }
  }
  _uStack00000018 = 0xffffffff;
  FUN_005052a0(this,puVar1);
  puStack00000024 = puVar1;
  FUN_00517960(in_stack_00000028,*(undefined4 **)((int)in_stack_00000028 + 8),1,&stack0x00000024);
  if (*(int *)((int)this + 8) == 0) {
    *(undefined4 *)(in_stack_00000020 + 8) = 0;
  }
  else {
    *(int *)(in_stack_00000020 + 8) = *(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 2;
  }
  ExceptionList = param_4;
  return;
}


