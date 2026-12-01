
/* ==== FUN_004f7cc0 @ 004f7cc0 ==== 
 * signature: undefined __thiscall FUN_004f7cc0(void * this, undefined4 * param_1)
 * body: 004f7cc0-004f7de3
 */

void __thiscall FUN_004f7cc0(void *this,undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 local_20;
  void *local_1c [2];
  undefined4 uStack_14;
  undefined *puStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  puVar4 = param_1;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c14d8;
  puStack_c = ExceptionList;
  local_20 = *param_1;
  ExceptionList = &puStack_c;
  FUN_004f7860(local_1c,(int)(param_1 + 1));
  local_4 = 0;
  FUN_004fd680();
  DAT_007a6638 = *puVar4;
  FUN_004fb3c0();
  piVar3 = DAT_007a6664;
  piVar2 = (int *)*DAT_007a6664;
  while (piVar2 != piVar3) {
    piVar1 = (int *)*piVar2;
    FUN_004f8730(&DAT_007a6660,(int *)&param_1,piVar2);
    piVar2 = piVar1;
  }
  (**(code **)(*(int *)((int)this + 0x44) + 4))(&local_20);
  (**(code **)(*(int *)((int)this + 0x6c) + 4))(&stack0xffffffdc);
  (**(code **)(*(int *)((int)this + 0x30) + 4))(&stack0xffffffd8);
  (**(code **)(*(int *)((int)this + 0x80) + 4))(&stack0xffffffd4);
  FUN_004fb3c0();
  if (DAT_007a6668 == 0) {
    uStack_14 = 0xffffffff;
    FUN_004f77f0((int)&stack0xffffffd4);
    ExceptionList = local_1c[0];
    return;
  }
  puStack_c = &DAT_007a6660;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&puStack_c,&DAT_005d8440);
}


