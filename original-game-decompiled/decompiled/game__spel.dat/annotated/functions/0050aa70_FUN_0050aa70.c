
/* ==== FUN_0050aa70 @ 0050aa70 ==== 
 * signature: undefined __thiscall FUN_0050aa70(void * this, void * param_1, void * param_2, int param_3)
 * body: 0050aa70-0050ab0b
 */

void __thiscall FUN_0050aa70(void *this,void *param_1,void *param_2,int param_3)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined **appuStack_2c [2];
  undefined1 local_24 [16];
  undefined **appuStack_14 [2];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005c2ed0;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  uVar1 = FUN_004feec0(*(int *)((int)param_1 + 8));
  pvVar2 = (void *)(**(code **)((int)this + 0x2c))(local_24,uVar1);
  uStack_4 = 0;
  uVar3 = FUN_0050ebc0(auStack_3c,param_3,pvVar2,param_2);
  (**(code **)((int)this + 0x30))(uVar1,uVar3);
  appuStack_2c[0] = &PTR_FUN_005caa08;
  uStack_38 = 0x50aae4;
  FUN_004f19f0(appuStack_2c);
  appuStack_14[0] = &PTR_FUN_005caa08;
  uStack_38 = 0x50aaf9;
  FUN_004f19f0(appuStack_14);
  ExceptionList = param_1;
  return;
}


