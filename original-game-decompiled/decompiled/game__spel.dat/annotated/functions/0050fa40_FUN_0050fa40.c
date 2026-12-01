
/* ==== FUN_0050fa40 @ 0050fa40 ==== 
 * signature: undefined __thiscall FUN_0050fa40(void * this, int param_1)
 * body: 0050fa40-0050faa4
 */

void __thiscall FUN_0050fa40(void *this,int param_1)

{
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c3648;
  local_c = ExceptionList;
  local_1c = &PTR_FUN_005cb2d8;
  local_18 = *(undefined4 *)(param_1 + 4);
  local_14 = *(undefined4 *)(param_1 + 8);
  local_10 = *(undefined1 *)(param_1 + 0xc);
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_0050fb00((void *)((int)this + 4),*(undefined4 **)((int)this + 0xc),1,&local_1c);
  ExceptionList = local_c;
  return;
}


