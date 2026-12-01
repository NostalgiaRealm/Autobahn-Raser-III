
/* ==== FUN_00549340 @ 00549340 ==== 
 * signature: undefined4 * __thiscall FUN_00549340(void * this, byte * param_1)
 * body: 00549340-0054940a
 */

undefined4 * __thiscall FUN_00549340(void *this,byte *param_1)

{
  int iVar1;
  void *this_00;
  uint uVar2;
  undefined4 *puVar3;
  undefined *extraout_ECX;
  float10 fVar4;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c687b;
  local_c = ExceptionList;
  if (param_1 != (byte *)0x0) {
    ExceptionList = &local_c;
    *(byte **)(*(int *)((int)this + 0x24) + 4) = param_1;
    iVar1 = *(int *)((int)this + 0x24);
    this_00 = *(void **)((int)this + 8);
    uVar2 = FUN_00548d50(iVar1);
    puVar3 = (undefined4 *)FUN_0053bba0(this_00,iVar1,uVar2);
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
      puVar3 = operator_new(0x38);
      local_4 = 0;
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        fVar4 = FUN_0053b700(extraout_ECX,param_1);
        puVar3 = FUN_00549b00(puVar3,(char *)param_1,(double)fVar4);
      }
      local_4 = 0xffffffff;
      (**(code **)(*(int *)this + 8))();
      ExceptionList = local_c;
      return puVar3;
    }
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}


