
/* ==== FUN_00549410 @ 00549410 ==== 
 * signature: undefined4 * __thiscall FUN_00549410(void * this, byte * param_1)
 * body: 00549410-005494da
 */

undefined4 * __thiscall FUN_00549410(void *this,byte *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  void *pvVar4;
  undefined4 uVar5;
  void *this_00;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c689b;
  local_c = ExceptionList;
  if (param_1 != (byte *)0x0) {
    ExceptionList = &local_c;
    *(byte **)(*(int *)((int)this + 0x24) + 4) = param_1;
    iVar1 = *(int *)((int)this + 0x24);
    pvVar4 = *(void **)((int)this + 0xc);
    uVar2 = FUN_00548d50(iVar1);
    puVar3 = (undefined4 *)FUN_0053bba0(pvVar4,iVar1,uVar2);
    *(undefined4 *)(*(int *)((int)this + 0x24) + 4) = 0;
    if (puVar3 != (undefined4 *)0x0) {
      ExceptionList = local_c;
      return puVar3;
    }
    uVar2 = (uint)(*param_1 == 0x2d);
    if (param_1[uVar2] == 0x2e) {
      uVar2 = uVar2 + 1;
    }
    if (('/' < (char)param_1[uVar2]) && ((char)param_1[uVar2] < ':')) {
      pvVar4 = operator_new(0x28);
      local_4 = 0;
      if (pvVar4 == (void *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        uVar5 = FUN_0053b720(this_00,param_1);
        puVar3 = FUN_00549b70(pvVar4,(char *)param_1,uVar5);
      }
      local_4 = 0xffffffff;
      (**(code **)(*(int *)this + 0x10))(puVar3);
      ExceptionList = local_c;
      return puVar3;
    }
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}


