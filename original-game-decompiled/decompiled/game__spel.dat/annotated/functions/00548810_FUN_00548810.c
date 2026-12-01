
/* ==== FUN_00548810 @ 00548810 ==== 
 * signature: undefined4 * __thiscall FUN_00548810(void * this, int param_1, int param_2)
 * body: 00548810-0054894c
 */

undefined4 * __thiscall FUN_00548810(void *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  undefined4 *this_00;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005c67b1;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar2 = (**(code **)**(undefined4 **)(param_1 + 0x8c))();
  iVar3 = (**(code **)**(undefined4 **)(param_2 + 0x8c))();
  if ((iVar2 == 0) || (iVar3 == 0)) {
    pvVar4 = operator_new(0x40);
    uStack_4 = 2;
    if (pvVar4 == (void *)0x0) {
      this_00 = (undefined4 *)0x0;
    }
    else {
      this_00 = FUN_005502f0(pvVar4,this,param_1,param_2);
    }
    uStack_4 = 0xffffffff;
    goto LAB_0054891c;
  }
  iVar1 = *(int *)(param_1 + 0x18);
  if (((*(byte *)(iVar2 + 8) & 3) == 0) && ((*(byte *)(iVar3 + 8) & 3) == 0)) {
    pvVar4 = operator_new(0x88);
    uStack_4 = 1;
    if (pvVar4 == (void *)0x0) {
LAB_005488bf:
      this_00 = (undefined4 *)0x0;
    }
    else {
      this_00 = FUN_00584dc0(pvVar4,iVar1,this);
    }
  }
  else {
    pvVar4 = operator_new(0x98);
    uStack_4 = 0;
    if (pvVar4 == (void *)0x0) goto LAB_005488bf;
    this_00 = FUN_00550930(pvVar4,iVar1,this);
  }
  uStack_4 = 0xffffffff;
  FUN_00585090(this_00,param_1,param_2,iVar2 + 0x14,iVar3 + 0x14);
LAB_0054891c:
  pvVar4 = *(void **)(param_2 + 0x9c);
  FUN_00546f80(*(void **)(param_1 + 0x9c),(int)this_00);
  FUN_00546f80(pvVar4,(int)this_00);
  ExceptionList = pvStack_c;
  return this_00;
}


