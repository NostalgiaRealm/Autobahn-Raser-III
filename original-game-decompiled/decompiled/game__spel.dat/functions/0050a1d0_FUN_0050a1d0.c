
/* ==== FUN_0050a1d0 @ 0050a1d0 ==== 
 * signature: undefined __thiscall FUN_0050a1d0(void * this, int param_1)
 * body: 0050a1d0-0050a269
 */

void __thiscall FUN_0050a1d0(void *this,int param_1)

{
  void *pvVar1;
  void *unaff_retaddr;
  undefined **appuStack_3c [6];
  undefined **local_24 [6];
  void *pvStack_c;
  code *pcStack_8;
  uint uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005c2e10;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  pvVar1 = (void *)(**(code **)(*(int *)this + 0x38))(local_24,param_1);
  pvStack_c = (void *)0x0;
  FUN_0050ebc0(&stack0xffffffbc,param_1,pvVar1,unaff_retaddr);
  (**(code **)(*(int *)this + 0x30))();
  uStack_4 = uStack_4 & 0xffffff00;
  appuStack_3c[0] = &PTR_FUN_005caa08;
  FUN_004f19f0(appuStack_3c);
  uStack_4 = 0xffffffff;
  local_24[0] = &PTR_FUN_005caa08;
  FUN_004f19f0(local_24);
  ExceptionList = pvStack_c;
  return;
}


