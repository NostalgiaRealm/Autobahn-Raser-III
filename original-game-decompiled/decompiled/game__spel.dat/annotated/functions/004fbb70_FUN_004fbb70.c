
/* ==== FUN_004fbb70 @ 004fbb70 ==== 
 * signature: undefined1 * __thiscall FUN_004fbb70(void * this, undefined4 param_1, undefined1 * param_2, undefined1 * param_3, undefined1 * param_4)
 * body: 004fbb70-004fbcde
 */

/* WARNING: Removing unreachable block (ram,0x004fbc06) */

undefined1 * __thiscall
FUN_004fbb70(void *this,undefined4 param_1,undefined1 *param_2,undefined1 *param_3,
            undefined1 *param_4)

{
  undefined1 uVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c1a03;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  *(undefined1 *)this = *param_3;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  FUN_00409410(this,param_3,0,0xffffffff);
  local_4 = 0;
  uVar1 = *param_2;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined1 *)((int)this + 0x10) = uVar1;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  FUN_00409410((undefined1 *)((int)this + 0x10),param_2,0,0xffffffff);
  puVar3 = (undefined1 *)((int)this + 0x20);
  local_4 = CONCAT31(local_4._1_3_,1);
  uVar1 = *param_4;
  *(undefined4 *)((int)this + 0x24) = 0;
  *puVar3 = uVar1;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  uVar2 = *(uint *)(param_4 + 8);
  if (puVar3 == param_4) {
    FUN_0040f850(puVar3,uVar2,0xffffffff);
    FUN_0040f850(puVar3,0,0);
    *(undefined4 *)((int)this + 0x30) = param_1;
  }
  else {
    if (uVar2 != 0) {
      puVar5 = *(undefined1 **)(param_4 + 4);
      if (puVar5 == (undefined1 *)0x0) {
        puVar5 = &DAT_005c9368;
      }
      if ((byte)puVar5[-1] < 0xfe) {
        FUN_00402930(puVar3,'\x01');
        puVar3 = *(undefined1 **)(param_4 + 4);
        if (puVar3 == (undefined1 *)0x0) {
          puVar3 = &DAT_005c9368;
        }
        *(undefined1 **)((int)this + 0x24) = puVar3;
        *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(param_4 + 8);
        *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(param_4 + 0xc);
        puVar3[-1] = puVar3[-1] + '\x01';
        *(undefined4 *)((int)this + 0x30) = param_1;
        goto LAB_004fbcc8;
      }
    }
    uVar4 = FUN_00402a40(puVar3,uVar2,'\x01');
    if ((char)uVar4 == '\0') {
      *(undefined4 *)((int)this + 0x30) = param_1;
    }
    else {
      puVar7 = (undefined4 *)&DAT_005c9368;
      if (*(undefined4 **)(param_4 + 4) != (undefined4 *)0x0) {
        puVar7 = *(undefined4 **)(param_4 + 4);
      }
      puVar8 = *(undefined4 **)((int)this + 0x24);
      for (uVar6 = uVar2 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
      for (uVar6 = uVar2 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
        puVar8 = (undefined4 *)((int)puVar8 + 1);
      }
      FUN_00402a20(puVar3,uVar2);
      *(undefined4 *)((int)this + 0x30) = param_1;
    }
  }
LAB_004fbcc8:
  *unaff_FS_OFFSET = local_c;
  return this;
}


