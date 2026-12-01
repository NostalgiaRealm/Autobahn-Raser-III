
/* ==== FUN_005180cc @ 005180cc ==== 
 * signature: undefined __stdcall FUN_005180cc(void)
 * body: 005180cc-00518210
 */

void FUN_005180cc(void)

{
  void *this;
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  void *this_00;
  int unaff_ESI;
  void *in_stack_00000014;
  undefined1 uStack0000001c;
  undefined3 uStack0000001d;
  undefined4 *in_stack_00000028;
  void *in_stack_0000002c;
  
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
    puVar4[4] = 9;
    puVar4[5] = puVar2;
    *puVar4 = &PTR_FUN_005cb29c;
  }
  FUN_005052a0(in_stack_00000028,puVar4);
  puVar1 = operator_new(0x14);
  in_stack_00000028 = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[2] = 0xffffffff;
    puVar1[1] = 1;
    *puVar1 = &PTR_FUN_005cab94;
    uStack0000001c = 1;
    uStack0000001d = 0;
    puVar1[3] = 1;
    this_00 = operator_new(0xc);
    _uStack0000001c = CONCAT31(uStack0000001d,2);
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
  _uStack0000001c = 0xffffffff;
  FUN_005052a0(this,puVar1);
  in_stack_00000028 = puVar1;
  FUN_00517960(in_stack_0000002c,*(undefined4 **)((int)in_stack_0000002c + 8),1,&stack0x00000028);
  ExceptionList = in_stack_00000014;
  return;
}


