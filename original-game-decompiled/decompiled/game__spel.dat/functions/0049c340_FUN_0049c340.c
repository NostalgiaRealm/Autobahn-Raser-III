
/* ==== FUN_0049c340 @ 0049c340 ==== 
 * signature: undefined __thiscall FUN_0049c340(void * this, int param_1)
 * body: 0049c340-0049c3d0
 */

void __thiscall FUN_0049c340(void *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  undefined1 local_11;
  undefined4 *local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005bf93f;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = operator_new(0x20);
  local_4 = 0;
  if (local_10 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_0049e080(local_10);
  }
  local_4 = 0xffffffff;
  *(undefined4 **)((int)this + 0x3c) = puVar1;
  iVar2 = FUN_0049b8d0((int)this);
  pvVar3 = (void *)FUN_0049e490(iVar2);
  FUN_0049e3d0(*(void **)((int)this + 0x3c),pvVar3);
  local_11 = 0;
  FUN_0049b8f0(this,&local_11);
  FUN_0049c4f0(this,param_1);
  ExceptionList = local_c;
  return;
}


