
/* ==== FUN_00515790 @ 00515790 ==== 
 * signature: undefined __thiscall FUN_00515790(void * this, void * param_1)
 * body: 00515790-00515863
 */

void __thiscall FUN_00515790(void *this,void *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c3e4b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0051a270(*(void **)((int)this + 0xc),param_1);
  puVar2 = operator_new(0x10);
  local_4 = 0;
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar3 = operator_new(0x10);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      uVar1 = *(undefined4 *)((int)this + 8);
      puVar3[1] = 4;
      puVar3[2] = uVar1;
      *(undefined1 *)(puVar3 + 3) = 0;
      *puVar3 = &PTR_FUN_005cb1d8;
    }
    puVar4 = operator_new(0xc);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      uVar1 = *(undefined4 *)(*(int *)((int)this + 8) + 0x20);
      puVar4[1] = 1;
      puVar4[2] = uVar1;
      *puVar4 = &PTR_FUN_005cb228;
    }
    puVar2[2] = puVar3;
    puVar2[1] = 3;
    puVar2[3] = puVar4;
    *puVar2 = &PTR_FUN_005cac48;
  }
  local_4 = 0xffffffff;
  FUN_005052a0(param_1,puVar2);
  ExceptionList = local_c;
  return;
}


