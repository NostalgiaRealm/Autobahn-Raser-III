
/* ==== FUN_0057e0b0 @ 0057e0b0 ==== 
 * signature: undefined8 * __thiscall FUN_0057e0b0(void * this, undefined4 param_1, int param_2)
 * body: 0057e0b0-0057e1f2
 */

undefined8 * __thiscall FUN_0057e0b0(void *this,undefined4 param_1,int param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  void *this_00;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int local_24;
  void *local_14;
  code *pcStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  pcStack_10 = FUN_005c737b;
  local_14 = ExceptionList;
  puVar5 = this;
  ExceptionList = &local_14;
  for (iVar6 = 0x18; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  this_00 = operator_new(0x10);
  local_c = 0;
  if (this_00 == (void *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = FUN_0053c290(this_00,param_2 * 2,8,0xffffffff);
  }
  *(undefined4 **)((int)this + 0x4c) = puVar5;
  local_c = 0xffffffff;
  *(undefined4 *)((int)this + 0x58) = param_1;
  *(int *)((int)this + 0x50) = param_2;
  *(int *)((int)this + 0x40) = param_2 * 10;
  *(undefined4 *)((int)this + 0x44) = 0;
  puVar5 = FUN_00529b50(param_2 * 10,0x1c);
  *(undefined4 **)((int)this + 0x48) = puVar5;
  puVar2 = *(undefined8 **)(*(int *)((int)this + 0x58) + 0xc);
  uVar1 = puVar2[1];
  uVar3 = *(undefined4 *)(puVar2 + 2);
  uVar4 = *(undefined4 *)((int)puVar2 + 0x14);
  *(undefined8 *)this = *puVar2;
  *(undefined8 *)((int)this + 8) = uVar1;
  *(undefined4 *)((int)this + 0x10) = uVar3;
  *(undefined4 *)((int)this + 0x14) = uVar4;
  puVar2 = *(undefined8 **)(*(int *)((int)this + 0x58) + 0xc);
  uVar1 = puVar2[1];
  uVar3 = *(undefined4 *)(puVar2 + 2);
  uVar4 = *(undefined4 *)((int)puVar2 + 0x14);
  *(undefined8 *)((int)this + 0x20) = *puVar2;
  *(undefined4 *)((int)this + 0x30) = uVar3;
  *(undefined8 *)((int)this + 0x28) = uVar1;
  *(undefined4 *)((int)this + 0x34) = uVar4;
  if (-1 < param_2 + -1) {
    piVar7 = (int *)(*(int *)((int)this + 0x58) + 0xc);
    local_24 = param_2;
    do {
      FUN_0052ff70(this,*piVar7);
      FUN_0052ffb0((undefined8 *)((int)this + 0x20),*piVar7);
      piVar7 = piVar7 + 5;
      local_24 = local_24 + -1;
    } while (local_24 != 0);
  }
  if (-1 < param_2 + -1) {
    do {
      FUN_0057e0a0();
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  ExceptionList = local_14;
  return this;
}


