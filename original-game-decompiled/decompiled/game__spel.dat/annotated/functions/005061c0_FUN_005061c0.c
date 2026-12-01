
/* ==== FUN_005061c0 @ 005061c0 ==== 
 * signature: undefined4 * __thiscall FUN_005061c0(void * this, undefined4 * param_1)
 * body: 005061c0-00506323
 */

/* WARNING: Removing unreachable block (ram,0x0050621d) */

undefined4 * __thiscall FUN_005061c0(void *this,undefined4 *param_1)

{
  undefined4 *this_00;
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined1 *local_14;
  undefined4 *local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c2738;
  local_c = ExceptionList;
  local_14 = &DAT_0076d444;
  ExceptionList = &local_c;
  local_10 = this;
  FUN_005a7f13(this,&local_14);
  this_00 = (undefined4 *)((int)this + 0xc);
  uVar1 = *(undefined1 *)param_1;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined1 *)this_00 = uVar1;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  uVar7 = param_1[2];
  local_4 = 0;
  if (this_00 == param_1) {
    if (uVar7 != 0) {
      FUN_00598fdc();
    }
    FUN_00402c70(this_00);
    iVar2 = *(int *)((int)this + 0x14) - uVar7;
    iVar8 = -1;
    if (iVar2 != -1) {
      iVar8 = iVar2;
    }
    if (iVar8 != 0) {
      puVar6 = (undefined4 *)(uVar7 + *(int *)((int)this + 0x10));
      FUN_005a7710(puVar6,(undefined4 *)(iVar8 + (int)puVar6),iVar2 - iVar8);
      uVar7 = *(int *)((int)this + 0x14) - iVar8;
      uVar3 = FUN_00402a40(this_00,uVar7,'\0');
      if ((char)uVar3 != '\0') {
        FUN_00402a20(this_00,uVar7);
      }
    }
    FUN_00402c70(this_00);
  }
  else {
    if (uVar7 != 0) {
      puVar4 = (undefined1 *)param_1[1];
      if (puVar4 == (undefined1 *)0x0) {
        puVar4 = &DAT_005c9368;
      }
      if ((byte)puVar4[-1] < 0xfe) {
        FUN_00402930(this_00,'\x01');
        puVar4 = (undefined1 *)param_1[1];
        if (puVar4 == (undefined1 *)0x0) {
          puVar4 = &DAT_005c9368;
        }
        *(undefined1 **)((int)this + 0x10) = puVar4;
        *(undefined4 *)((int)this + 0x14) = param_1[2];
        *(undefined4 *)((int)this + 0x18) = param_1[3];
        puVar4[-1] = puVar4[-1] + '\x01';
        goto LAB_0050627b;
      }
    }
    uVar3 = FUN_00402a40(this_00,uVar7,'\x01');
    if ((char)uVar3 != '\0') {
      puVar6 = (undefined4 *)param_1[1];
      if (puVar6 == (undefined4 *)0x0) {
        puVar6 = (undefined4 *)&DAT_005c9368;
      }
      puVar9 = *(undefined4 **)((int)this + 0x10);
      for (uVar5 = uVar7 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar9 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar9 = puVar9 + 1;
      }
      for (uVar5 = uVar7 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined1 *)puVar9 = *(undefined1 *)puVar6;
        puVar6 = (undefined4 *)((int)puVar6 + 1);
        puVar9 = (undefined4 *)((int)puVar9 + 1);
      }
      FUN_00402a20(this_00,uVar7);
      *local_10 = &PTR_FUN_005cc4cc;
      ExceptionList = local_c;
      return local_10;
    }
  }
LAB_0050627b:
  *(undefined ***)this = &PTR_FUN_005cc4cc;
  ExceptionList = local_c;
  return this;
}


