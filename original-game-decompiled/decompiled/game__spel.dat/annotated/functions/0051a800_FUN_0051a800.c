
/* ==== FUN_0051a800 @ 0051a800 ==== 
 * signature: undefined4 * __thiscall FUN_0051a800(void * this, int param_1)
 * body: 0051a800-0051a872
 */

undefined4 * __thiscall FUN_0051a800(void *this,int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c4738;
  pvStack_c = ExceptionList;
  uVar1 = *(undefined4 *)(param_1 + 4);
  ExceptionList = &pvStack_c;
  *(undefined ***)this = &PTR_FUN_005cb53c;
  *(undefined4 *)((int)this + 4) = uVar1;
  *(undefined1 *)((int)this + 8) = *(undefined1 *)(param_1 + 8);
  *(undefined1 *)((int)this + 9) = *(undefined1 *)(param_1 + 9);
  *(undefined ***)this = &PTR_FUN_005cb574;
  local_4 = 0;
  uVar1 = FUN_00510110(*(int *)(param_1 + 0xc));
  *(undefined4 *)((int)this + 0xc) = uVar1;
  puVar2 = FUN_00519e20(*(int *)(param_1 + 0x10));
  *(undefined4 **)((int)this + 0x10) = puVar2;
  ExceptionList = pvStack_c;
  return this;
}


