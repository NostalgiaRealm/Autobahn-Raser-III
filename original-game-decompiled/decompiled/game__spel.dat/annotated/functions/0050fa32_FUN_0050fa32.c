
/* ==== FUN_0050fa32 @ 0050fa32 ==== 
 * signature: undefined __thiscall FUN_0050fa32(void * this, int param_1)
 * body: 0050fa32-0050fa3f
 */

void __thiscall FUN_0050fa32(void *this,int param_1)

{
  undefined **ppuStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined1 uStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  pcStack_8 = FUN_005c3648;
  pvStack_c = ExceptionList;
  ppuStack_1c = &PTR_FUN_005cb2d8;
  uStack_18 = *(undefined4 *)(param_1 + 4);
  uStack_14 = *(undefined4 *)(param_1 + 8);
  uStack_10 = *(undefined1 *)(param_1 + 0xc);
  uStack_4 = 0;
  ExceptionList = &pvStack_c;
  FUN_0050fb00((void *)((int)this + 4),*(undefined4 **)((int)this + 0xc),1,&ppuStack_1c);
  ExceptionList = pvStack_c;
  return;
}


