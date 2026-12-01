
/* ==== FUN_0053ad30 @ 0053ad30 ==== 
 * signature: uint * __thiscall FUN_0053ad30(void * this, uint param_1, int * param_2)
 * body: 0053ad30-0053afd1
 */

uint * __thiscall FUN_0053ad30(void *this,uint param_1,int *param_2)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c645a;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined2 *)((int)this + 8) = 0;
  *(undefined2 *)((int)this + 10) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  puVar3 = (undefined4 *)((int)this + 0x10);
  local_4 = 0;
  FUN_0053b7d0(puVar3,0x10);
  *puVar3 = &PTR_FUN_005cb804;
  local_4._0_1_ = 1;
  FUN_0052e080((void *)((int)this + 0x20),0);
  *puVar3 = &PTR_FUN_005cb7fc;
  *(uint *)this = param_1;
  local_4._0_1_ = 2;
  if (*param_2 == 0) {
    *(undefined4 *)((int)this + 0x28) = 0;
    *(undefined4 *)((int)this + 0x2c) = 0;
  }
  else {
    puVar3 = operator_new(0x18);
    local_4._0_1_ = 3;
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      FUN_0053b7d0(puVar3,0x10);
      *puVar3 = &PTR_FUN_005cb814;
      local_4._0_1_ = 4;
      FUN_0052e010(puVar3 + 4,0);
      *puVar3 = &PTR_FUN_005cb80c;
    }
    local_4._0_1_ = 2;
    *(undefined4 **)((int)this + 0x28) = puVar3;
    pvVar4 = operator_new(0x14);
    local_4._0_1_ = 5;
    if (pvVar4 == (void *)0x0) {
      *(undefined4 *)((int)this + 0x2c) = 0;
    }
    else {
      piVar5 = FUN_0053bce0(pvVar4,0x10);
      *(int **)((int)this + 0x2c) = piVar5;
    }
  }
  local_4._0_1_ = 2;
  if (param_2[1] == 0) {
    *(undefined4 *)((int)this + 0x34) = 0;
    *(undefined4 *)((int)this + 0x30) = 0;
  }
  else {
    puVar3 = operator_new(0x18);
    local_4._0_1_ = 6;
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      FUN_0053b7d0(puVar3,0x10);
      *puVar3 = &PTR_FUN_005cb824;
      local_4._0_1_ = 7;
      FUN_0052dfa0(puVar3 + 4,0);
      *puVar3 = &PTR_FUN_005cb81c;
    }
    local_4._0_1_ = 2;
    *(undefined4 **)((int)this + 0x34) = puVar3;
    pvVar4 = operator_new(0x14);
    local_4._0_1_ = 8;
    if (pvVar4 == (void *)0x0) {
      *(undefined4 *)((int)this + 0x30) = 0;
    }
    else {
      piVar5 = FUN_0053bce0(pvVar4,0x10);
      *(int **)((int)this + 0x30) = piVar5;
    }
  }
  local_4._0_1_ = 2;
  if ((param_2[2] == 0) && (iVar2 = *(int *)this, *(char *)(iVar2 + 0x80) == '\x10')) {
    *(uint *)(iVar2 + 0x80) = *(uint *)(iVar2 + 0x80) & 0xffffff09 | 9;
    FUN_00585ca0(*(void **)(*(int *)(*(uint *)this + 0x18) + 0x10),*(uint *)this);
  }
  *(int *)((int)this + 4) = param_2[3];
  for (iVar2 = *(int *)(*(int *)this + 0x24); iVar2 != 0; iVar2 = *(int *)(iVar2 + 8)) {
    uVar7 = *(short *)(iVar2 + 0x18) + iVar2;
    *(uint *)(uVar7 + 0x14) =
         *(uint *)(*(short *)(iVar2 + 0x18) + 0x14 + iVar2) & 0xffffdfff | 0x1000;
    FUN_0053aa10(this,uVar7);
    *(uint *)(uVar7 + 0x14) = *(uint *)(uVar7 + 0x14) & 0xfffff7ff | 0x400;
  }
  for (iVar2 = *(int *)(*(int *)this + 0x20); iVar2 != 0; iVar2 = *(int *)(iVar2 + 8)) {
    fVar1 = *(float *)(*(short *)(iVar2 + 0x18) + 0x54 + iVar2);
    uVar8 = *(short *)(iVar2 + 0x18) + iVar2;
    uVar7 = *(uint *)(uVar8 + 0x14) & 0xffffdfff;
    *(uint *)(uVar8 + 0x14) = uVar7 | 0x1000;
    if (0.0 <= fVar1) {
      *(uint *)(uVar8 + 0x14) =
           CONCAT22((short)(uVar7 >> 0x10),CONCAT11((char)((uVar7 | 0x1000) >> 8),(char)uVar7)) &
           0xfffff3ff;
    }
    else {
      FUN_0053aa10(this,uVar8);
      *(uint *)(uVar8 + 0x14) = *(uint *)(uVar8 + 0x14) & 0xfffff7ff | 0x400;
    }
  }
  iVar2 = *(int *)this;
  uVar7 = (uint)*(ushort *)(iVar2 + 0x76);
  while( true ) {
    if (uVar7 == 0xffff) {
      ExceptionList = pvStack_c;
      return this;
    }
    iVar6 = *(int *)(iVar2 + 0x6c) + uVar7 * 0x10;
    puVar3 = *(undefined4 **)(iVar6 + 0xc);
    uVar7 = (uint)*(ushort *)(iVar6 + 4);
    if (puVar3 == (undefined4 *)0x0) break;
    iVar6 = (**(code **)*puVar3)();
    if (iVar6 == 0) {
      uVar8 = *(uint *)(*(short *)(puVar3 + 6) + 0x14 + (int)puVar3);
      if ((uVar8 & 0x3000) == 0) {
        *(uint *)((int)puVar3 + *(short *)(puVar3 + 6) + 0x14) = uVar8 & 0xffffdfff | 0x1000;
      }
    }
  }
  ExceptionList = pvStack_c;
  return this;
}


