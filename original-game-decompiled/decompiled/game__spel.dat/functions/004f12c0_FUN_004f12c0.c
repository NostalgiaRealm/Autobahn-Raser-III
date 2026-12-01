
/* ==== FUN_004f12c0 @ 004f12c0 ==== 
 * signature: undefined __thiscall FUN_004f12c0(void * this, int param_1)
 * body: 004f12c0-004f12f4
 */

void __thiscall FUN_004f12c0(void *this,int param_1)

{
  int iVar1;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005c0dfb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined ***)this = &PTR_FUN_005c9b50;
  iVar1 = *(int *)(param_1 + 8);
  *(int *)((int)this + 8) = iVar1;
                    /* WARNING: Could not recover jumptable at 0x004f12ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&PTR_LAB_004f1494)[iVar1])();
  return;
}


