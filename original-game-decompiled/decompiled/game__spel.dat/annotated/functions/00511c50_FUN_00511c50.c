
/* ==== FUN_00511c50 @ 00511c50 ==== 
 * signature: void * __thiscall FUN_00511c50(void * this, void * param_1)
 * body: 00511c50-00511f20
 */

/* WARNING: Removing unreachable block (ram,0x00511d89) */
/* WARNING: Removing unreachable block (ram,0x00511cd0) */
/* WARNING: Removing unreachable block (ram,0x00511e42) */

void * __thiscall FUN_00511c50(void *this,void *param_1)

{
  void *pvVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  if (this == param_1) {
    return this;
  }
  FUN_00409410((void *)((int)this + 0x68),(void *)((int)param_1 + 0x68),0,0xffffffff);
  FUN_00409410((void *)((int)this + 0x24),(void *)((int)param_1 + 0x24),0,0xffffffff);
  *(undefined4 *)((int)this + 100) = *(undefined4 *)((int)param_1 + 100);
  FUN_00409410(this,param_1,0,0xffffffff);
  FUN_00409410((void *)((int)this + 0x34),(void *)((int)param_1 + 0x34),0,0xffffffff);
  uVar2 = *(uint *)((int)param_1 + 0x5c);
  pvVar1 = (void *)((int)this + 0x54);
  if (pvVar1 == (void *)((int)param_1 + 0x54)) {
    FUN_0040f850(pvVar1,uVar2,0xffffffff);
    FUN_0040f850(pvVar1,0,0);
  }
  else {
    if (uVar2 != 0) {
      puVar3 = *(undefined1 **)((int)param_1 + 0x58);
      if (puVar3 == (undefined1 *)0x0) {
        puVar3 = &DAT_005c9368;
      }
      if ((byte)puVar3[-1] < 0xfe) {
        FUN_00402930(pvVar1,'\x01');
        puVar3 = *(undefined1 **)((int)param_1 + 0x58);
        if (puVar3 == (undefined1 *)0x0) {
          puVar3 = &DAT_005c9368;
        }
        *(undefined1 **)((int)this + 0x58) = puVar3;
        *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)((int)param_1 + 0x5c);
        *(undefined4 *)((int)this + 0x60) = *(undefined4 *)((int)param_1 + 0x60);
        puVar3[-1] = puVar3[-1] + '\x01';
        goto LAB_00511d70;
      }
    }
    uVar4 = FUN_00402a40(pvVar1,uVar2,'\x01');
    if ((char)uVar4 != '\0') {
      puVar6 = *(undefined4 **)((int)param_1 + 0x58);
      if (puVar6 == (undefined4 *)0x0) {
        puVar6 = (undefined4 *)&DAT_005c9368;
      }
      puVar7 = *(undefined4 **)((int)this + 0x58);
      for (uVar5 = uVar2 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      for (uVar5 = uVar2 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
        puVar6 = (undefined4 *)((int)puVar6 + 1);
        puVar7 = (undefined4 *)((int)puVar7 + 1);
      }
      FUN_00402a20(pvVar1,uVar2);
    }
  }
LAB_00511d70:
  pvVar1 = (void *)((int)this + 0x44);
  uVar2 = *(uint *)((int)param_1 + 0x4c);
  if (pvVar1 == (void *)((int)param_1 + 0x44)) {
    FUN_0040f850(pvVar1,uVar2,0xffffffff);
    FUN_0040f850(pvVar1,0,0);
  }
  else {
    if (uVar2 != 0) {
      puVar3 = *(undefined1 **)((int)param_1 + 0x48);
      if (puVar3 == (undefined1 *)0x0) {
        puVar3 = &DAT_005c9368;
      }
      if ((byte)puVar3[-1] < 0xfe) {
        FUN_00402930(pvVar1,'\x01');
        puVar3 = *(undefined1 **)((int)param_1 + 0x48);
        if (puVar3 == (undefined1 *)0x0) {
          puVar3 = &DAT_005c9368;
        }
        *(undefined1 **)((int)this + 0x48) = puVar3;
        *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)((int)param_1 + 0x4c);
        *(undefined4 *)((int)this + 0x50) = *(undefined4 *)((int)param_1 + 0x50);
        puVar3[-1] = puVar3[-1] + '\x01';
        goto LAB_00511e29;
      }
    }
    uVar4 = FUN_00402a40(pvVar1,uVar2,'\x01');
    if ((char)uVar4 != '\0') {
      puVar6 = *(undefined4 **)((int)param_1 + 0x48);
      if (puVar6 == (undefined4 *)0x0) {
        puVar6 = (undefined4 *)&DAT_005c9368;
      }
      puVar7 = *(undefined4 **)((int)this + 0x48);
      for (uVar5 = uVar2 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      for (uVar5 = uVar2 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
        puVar6 = (undefined4 *)((int)puVar6 + 1);
        puVar7 = (undefined4 *)((int)puVar7 + 1);
      }
      FUN_00402a20(pvVar1,uVar2);
    }
  }
LAB_00511e29:
  pvVar1 = (void *)((int)this + 0x14);
  uVar2 = *(uint *)((int)param_1 + 0x1c);
  if (pvVar1 == (void *)((int)param_1 + 0x14)) {
    FUN_0040f850(pvVar1,uVar2,0xffffffff);
    FUN_0040f850(pvVar1,0,0);
    *(undefined4 *)((int)this + 0x10) = *(undefined4 *)((int)param_1 + 0x10);
    return this;
  }
  if (uVar2 != 0) {
    puVar3 = *(undefined1 **)((int)param_1 + 0x18);
    if (puVar3 == (undefined1 *)0x0) {
      puVar3 = &DAT_005c9368;
    }
    if ((byte)puVar3[-1] < 0xfe) {
      FUN_00402930(pvVar1,'\x01');
      puVar3 = *(undefined1 **)((int)param_1 + 0x18);
      if (puVar3 == (undefined1 *)0x0) {
        puVar3 = &DAT_005c9368;
      }
      *(undefined1 **)((int)this + 0x18) = puVar3;
      *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)((int)param_1 + 0x1c);
      *(undefined4 *)((int)this + 0x20) = *(undefined4 *)((int)param_1 + 0x20);
      puVar3[-1] = puVar3[-1] + '\x01';
      *(undefined4 *)((int)this + 0x10) = *(undefined4 *)((int)param_1 + 0x10);
      return this;
    }
  }
  uVar4 = FUN_00402a40(pvVar1,uVar2,'\x01');
  if ((char)uVar4 != '\0') {
    puVar6 = *(undefined4 **)((int)param_1 + 0x18);
    if (puVar6 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)&DAT_005c9368;
    }
    puVar7 = *(undefined4 **)((int)this + 0x18);
    for (uVar5 = uVar2 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    for (uVar5 = uVar2 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
      puVar7 = (undefined4 *)((int)puVar7 + 1);
    }
    *(uint *)((int)this + 0x1c) = uVar2;
    *(undefined1 *)(uVar2 + *(int *)((int)this + 0x18)) = 0;
  }
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)((int)param_1 + 0x10);
  return this;
}


