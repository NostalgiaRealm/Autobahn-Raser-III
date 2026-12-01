
/* ==== FUN_00518491 @ 00518491 ==== 
 * signature: undefined __stdcall FUN_00518491(undefined4 param_1, undefined4 param_2, int param_3, undefined4 param_4, void * param_5)
 * body: 00518491-005185c1
 */

void FUN_00518491(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,void *param_5
                 )

{
  undefined4 uVar1;
  void *this;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  void *this_00;
  int unaff_ESI;
  undefined1 uStack0000001c;
  undefined3 uStack0000001d;
  undefined4 *in_stack_00000028;
  void *in_stack_0000002c;
  
  puVar2 = operator_new(0xc);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[1] = 1;
    puVar2[2] = 2;
    *puVar2 = &PTR_FUN_005cb228;
  }
  puVar3 = operator_new(0xc);
  this = in_stack_00000028;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3[1] = 2;
    puVar3[2] = in_stack_0000002c;
    *puVar3 = &PTR_FUN_005cac84;
  }
  uVar4 = (**(code **)(**(int **)(unaff_ESI + 0xc) + 0x24))(in_stack_00000028);
  puVar5 = operator_new(0x18);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    uVar1 = *(undefined4 *)(param_3 + 0x14);
    puVar5[1] = 4;
    puVar5[2] = uVar4;
    puVar5[3] = puVar2;
    puVar5[4] = uVar1;
    puVar5[5] = puVar3;
    *puVar5 = &PTR_FUN_005cb29c;
  }
  FUN_005052a0(in_stack_00000028,puVar5);
  puVar2 = operator_new(0x14);
  _uStack0000001c = 9;
  in_stack_00000028 = puVar2;
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00506330(puVar2,1,0xffffffff);
    uStack0000001c = 10;
    puVar2[3] = 1;
    this_00 = operator_new(0xc);
    _uStack0000001c = CONCAT31(uStack0000001d,0xb);
    if (this_00 == (void *)0x0) {
      *puVar2 = &PTR_FUN_005cad24;
      puVar2[4] = 0;
    }
    else {
      uVar4 = FUN_00518610(this_00,2);
      puVar2[4] = uVar4;
      *puVar2 = &PTR_FUN_005cad24;
    }
  }
  _uStack0000001c = 0xffffffff;
  FUN_005052a0(this,puVar2);
  in_stack_00000028 = puVar2;
  FUN_005195e0(in_stack_0000002c,*(undefined4 **)((int)in_stack_0000002c + 8),&stack0x00000028);
  ExceptionList = param_5;
  return;
}


