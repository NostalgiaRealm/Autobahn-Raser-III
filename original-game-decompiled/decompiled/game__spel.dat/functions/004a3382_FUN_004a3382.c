
/* ==== FUN_004a3382 @ 004a3382 ==== 
 * signature: undefined4 * __fastcall FUN_004a3382(undefined4 param_1, byte * param_2)
 * body: 004a3382-004a3383
 */

/* WARNING: Instruction at (ram,0x004a33c8) overlaps instruction at (ram,0x004a33c5)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x004a33f4) */

undefined4 * __fastcall FUN_004a3382(undefined4 param_1,byte *param_2)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  int in_EAX;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  byte bVar9;
  uint uVar10;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  int iVar11;
  undefined4 *puVar12;
  undefined4 unaff_EDI;
  undefined4 *puVar13;
  undefined4 *this;
  
  pcVar4 = (char *)(in_EAX + -0x52004a33);
  bVar9 = (byte)param_1 ^ *param_2 ^ *param_2 ^ *param_2;
  this = (undefined4 *)CONCAT31((int3)((uint)param_1 >> 8),bVar9);
  if (bVar9 != 0) {
    *pcVar4 = *pcVar4 + (char)pcVar4;
  }
  *(char *)(in_EAX + 0x3e90465d) = *(char *)(in_EAX + 0x3e90465d) + (char)param_2 + -1;
  param_2[-0xffffffff00000004] = 0xff;
  param_2[-0xffffffff00000003] = 0xff;
  param_2[-0xffffffff00000002] = 0xff;
  param_2[-0xffffffff00000001] = 0xff;
  *(code **)(param_2 + -8) = FUN_005bfff8;
  *(void **)(param_2 + -0xc) = ExceptionList;
  ExceptionList = param_2 + -0xc;
  *(undefined4 **)(param_2 + -0x10) = this;
  *(undefined4 *)(param_2 + -0x14) = unaff_EBX;
  *(undefined4 *)(param_2 + -0x18) = unaff_EBP;
  *(undefined4 *)(param_2 + -0x1c) = unaff_ESI;
  iVar11 = *(int *)(param_2 + 4);
  *(undefined4 *)(param_2 + -0x20) = unaff_EDI;
  *(int *)(param_2 + -0x24) = iVar11;
  *(undefined4 **)(param_2 + -0x10) = this;
  param_2[-0xffffffff00000028] = 0xca;
  param_2[-0xffffffff00000027] = 0x33;
  param_2[-0xffffffff00000026] = 0x4a;
  param_2[-0xffffffff00000025] = 0;
  FUN_005a7f50(this,*(int *)(param_2 + -0x24));
  uVar1 = *(undefined1 *)(iVar11 + 0xc);
  puVar12 = this + 3;
  param_2[-0xffffffff00000004] = 0;
  param_2[-0xffffffff00000003] = 0;
  param_2[-0xffffffff00000002] = 0;
  param_2[-0xffffffff00000001] = 0;
  *(undefined1 *)puVar12 = uVar1;
  this[4] = 0;
  this[5] = 0;
  this[6] = 0;
  uVar2 = *(uint *)(iVar11 + 0x14);
  if (puVar12 == (undefined4 *)(iVar11 + 0xc)) {
    if (uVar2 != 0) {
      param_2[-0xffffffff00000024] = 5;
      param_2[-0xffffffff00000023] = 0x34;
      param_2[-0xffffffff00000022] = 0x4a;
      param_2[-0xffffffff00000021] = 0;
      FUN_00598fdc();
    }
    param_2[-0xffffffff00000024] = 0xc;
    param_2[-0xffffffff00000023] = 0x34;
    param_2[-0xffffffff00000022] = 0x4a;
    param_2[-0xffffffff00000021] = 0;
    FUN_00402c70(puVar12);
    iVar5 = this[5] - uVar2;
    iVar11 = -1;
    if (iVar5 != -1) {
      iVar11 = iVar5;
    }
    if (iVar11 != 0) {
      iVar3 = this[4];
      *(int *)(param_2 + -0x24) = iVar5 - iVar11;
      *(uint *)(param_2 + -0x28) = uVar2 + iVar3 + iVar11;
      *(uint *)(param_2 + -0x2c) = uVar2 + iVar3;
      param_2[-0xffffffff00000030] = 0x2d;
      param_2[-0xffffffff0000002f] = 0x34;
      param_2[-0xffffffff0000002e] = 0x4a;
      param_2[-0xffffffff0000002d] = 0;
      FUN_005a7710(*(undefined4 **)(param_2 + -0x2c),*(undefined4 **)(param_2 + -0x28),
                   *(uint *)(param_2 + -0x24));
      iVar5 = this[5];
      param_2[-0xffffffff00000024] = 0;
      param_2[-0xffffffff00000023] = 0;
      param_2[-0xffffffff00000022] = 0;
      param_2[-0xffffffff00000021] = 0;
      *(int *)(param_2 + -0x28) = iVar5 - iVar11;
      param_2[-0xffffffff0000002c] = 0x3f;
      param_2[-0xffffffff0000002b] = 0x34;
      param_2[-0xffffffff0000002a] = 0x4a;
      param_2[-0xffffffff00000029] = 0;
      uVar6 = FUN_00402a40(puVar12,*(uint *)(param_2 + -0x28),param_2[-0x24]);
      if ((char)uVar6 != '\0') {
        *(int *)(param_2 + -0x24) = iVar5 - iVar11;
        param_2[-0xffffffff00000028] = 0x4b;
        param_2[-0xffffffff00000027] = 0x34;
        param_2[-0xffffffff00000026] = 0x4a;
        param_2[-0xffffffff00000025] = 0;
        FUN_00402a20(puVar12,*(int *)(param_2 + -0x24));
      }
    }
    param_2[-0xffffffff00000024] = 0x52;
    param_2[-0xffffffff00000023] = 0x34;
    param_2[-0xffffffff00000022] = 0x4a;
    param_2[-0xffffffff00000021] = 0;
    FUN_00402c70(puVar12);
  }
  else {
    if (uVar2 != 0) {
      puVar8 = *(undefined1 **)(iVar11 + 0x10);
      if (puVar8 == (undefined1 *)0x0) {
        puVar8 = &DAT_005c9368;
      }
      if ((byte)puVar8[-1] < 0xfe) {
        param_2[-0xffffffff00000024] = 1;
        param_2[-0xffffffff00000023] = 0;
        param_2[-0xffffffff00000022] = 0;
        param_2[-0xffffffff00000021] = 0;
        param_2[-0xffffffff00000028] = 0x92;
        param_2[-0xffffffff00000027] = 0x34;
        param_2[-0xffffffff00000026] = 0x4a;
        param_2[-0xffffffff00000025] = 0;
        FUN_00402930(puVar12,param_2[-0x24]);
        puVar8 = *(undefined1 **)(iVar11 + 0x10);
        if (puVar8 == (undefined1 *)0x0) {
          puVar8 = &DAT_005c9368;
        }
        this[4] = puVar8;
        this[5] = *(undefined4 *)(iVar11 + 0x14);
        this[6] = *(undefined4 *)(iVar11 + 0x18);
        puVar8[-1] = puVar8[-1] + '\x01';
        goto LAB_004a3452;
      }
    }
    param_2[-0xffffffff00000024] = 1;
    param_2[-0xffffffff00000023] = 0;
    param_2[-0xffffffff00000022] = 0;
    param_2[-0xffffffff00000021] = 0;
    *(uint *)(param_2 + -0x28) = uVar2;
    param_2[-0xffffffff0000002c] = 0xc1;
    param_2[-0xffffffff0000002b] = 0x34;
    param_2[-0xffffffff0000002a] = 0x4a;
    param_2[-0xffffffff00000029] = 0;
    uVar6 = FUN_00402a40(puVar12,*(uint *)(param_2 + -0x28),param_2[-0x24]);
    if ((char)uVar6 != '\0') {
      puVar12 = *(undefined4 **)(iVar11 + 0x10);
      if (puVar12 == (undefined4 *)0x0) {
        puVar12 = (undefined4 *)&DAT_005c9368;
      }
      puVar13 = (undefined4 *)this[4];
      for (uVar10 = uVar2 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
        *puVar13 = *puVar12;
        puVar12 = puVar12 + 1;
        puVar13 = puVar13 + 1;
      }
      puVar7 = *(undefined4 **)(param_2 + -0x10);
      for (uVar10 = uVar2 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(undefined1 *)puVar13 = *(undefined1 *)puVar12;
        puVar12 = (undefined4 *)((int)puVar12 + 1);
        puVar13 = (undefined4 *)((int)puVar13 + 1);
      }
      this[5] = uVar2;
      *(undefined1 *)(this[4] + uVar2) = 0;
      *puVar7 = &PTR_FUN_005ca290;
      goto LAB_004a345a;
    }
  }
LAB_004a3452:
  *this = &PTR_FUN_005ca290;
  puVar7 = this;
LAB_004a345a:
  ExceptionList = *(void **)(param_2 + -0xc);
  return puVar7;
}


