
/* ==== FUN_00528370 @ 00528370 ==== 
 * signature: uint * __thiscall FUN_00528370(void * this, uint * param_1, uint * param_2)
 * body: 00528370-00528441
 */

uint * __thiscall FUN_00528370(void *this,uint *param_1,uint *param_2)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  puVar1 = param_1;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c58b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00527f80(this,*(int *)param_1[0x14]);
  local_4 = 0;
  puVar3 = this;
  for (iVar2 = 0xae; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *(uint *)this =
       ((int)((*puVar1 | *param_2) << 0x1c) >> 0x1c ^ *(uint *)this) & 0xc ^ *(uint *)this;
  *(uint *)((int)this + 0xc) = puVar1[3];
  *(uint *)((int)this + 0x5c) = *(uint *)((int)this + 0x5c) & 0xffffff01 | 1;
  FUN_00542130(this,puVar1,param_2);
  local_14 = *(int *)((int)this + 0xc);
  local_24 = *(undefined4 *)(local_14 + 0xc0);
  local_20 = *(undefined4 *)(local_14 + 0xc4);
  local_1c = *(undefined4 *)(local_14 + 200);
  local_18 = *(undefined4 *)(local_14 + 0xcc);
  param_1 = this;
  FUN_0053c740(&param_1,(double *)&local_24,(void *)0x0);
  ExceptionList = local_c;
  return this;
}


