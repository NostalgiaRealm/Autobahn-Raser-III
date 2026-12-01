
/* ==== FUN_00519e20 @ 00519e20 ==== 
 * signature: undefined4 * __fastcall FUN_00519e20(int param_1)
 * body: 00519e20-00519ec6
 */

undefined4 * __fastcall FUN_00519e20(int param_1)

{
  undefined4 uVar1;
  void *this;
  undefined4 *puVar2;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c46bb;
  local_c = ExceptionList;
  if (*(int *)(param_1 + 4) == 0x1a) {
    ExceptionList = &local_c;
    puVar2 = operator_new(0x10);
    if (puVar2 != (undefined4 *)0x0) {
      uVar1 = *(undefined4 *)(param_1 + 4);
      *puVar2 = &PTR_FUN_005cb53c;
      puVar2[1] = uVar1;
      *(undefined1 *)(puVar2 + 2) = *(undefined1 *)(param_1 + 8);
      *(undefined1 *)((int)puVar2 + 9) = *(undefined1 *)(param_1 + 9);
      puVar2[3] = *(undefined4 *)(param_1 + 0xc);
      *puVar2 = &PTR_FUN_005cb504;
      ExceptionList = local_c;
      return puVar2;
    }
  }
  else {
    ExceptionList = &local_c;
    this = operator_new(0x14);
    local_4 = 0;
    if (this != (void *)0x0) {
      puVar2 = FUN_0051a800(this,param_1);
      ExceptionList = local_c;
      return puVar2;
    }
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}


