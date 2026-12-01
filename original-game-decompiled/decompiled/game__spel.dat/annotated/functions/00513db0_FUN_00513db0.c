
/* ==== FUN_00513db0 @ 00513db0 ==== 
 * signature: undefined __thiscall FUN_00513db0(void * this, undefined4 param_1)
 * body: 00513db0-00513e53
 */

void __thiscall FUN_00513db0(void *this,undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined **appuStack_2c [2];
  undefined1 auStack_24 [16];
  void *pvStack_14;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005c3b60;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  piVar1 = (int *)(**(code **)(*(int *)this + 0x10))();
  (**(code **)(*piVar1 + 8))(auStack_24,param_1);
  pvStack_c = (void *)0x0;
  uVar2 = FUN_005140b0(&stack0xffffffbc,*(int *)((int)this + 0x10));
  uStack_4 = CONCAT31(uStack_4._1_3_,1);
  piVar1 = (int *)(**(code **)(*(int *)this + 0x14))();
  (**(code **)(*piVar1 + 0xc))(param_1,uVar2);
  pvStack_c = (void *)((uint)pvStack_c & 0xffffff00);
  FUN_004f19f0((undefined4 *)&stack0xffffffbc);
  pvStack_c = (void *)0xffffffff;
  appuStack_2c[0] = &PTR_FUN_005caa08;
  FUN_004f19f0(appuStack_2c);
  ExceptionList = pvStack_14;
  return;
}


