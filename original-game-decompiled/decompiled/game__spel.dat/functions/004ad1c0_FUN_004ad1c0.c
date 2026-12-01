
/* ==== FUN_004ad1c0 @ 004ad1c0 ==== 
 * signature: undefined __thiscall FUN_004ad1c0(void * this, int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 004ad1c0-004ad3f6;004ad3fe-004ad5a5;004ad5a9-004ad87d
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004ad3f7-004ad3fd 004ad5a6-004ad5a8
 */

void __thiscall
FUN_004ad1c0(void *this,int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  float in_stack_00000020;
  float in_stack_00000024;
  float in_stack_00000028;
  char in_stack_0000002c;
  char in_stack_00000034;
  char in_stack_00000038;
  undefined1 local_129;
  undefined4 local_128;
  char *pcStack_124;
  uint uStack_120;
  void *local_118;
  undefined1 local_114 [4];
  char *local_110;
  undefined4 uStack_10c;
  undefined4 local_108;
  undefined1 local_104 [4];
  char *local_100;
  uint uStack_f4;
  undefined4 local_f0;
  float local_ec;
  undefined4 local_e8;
  undefined1 local_e4 [4];
  int local_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined1 local_d4 [4];
  char *local_d0;
  int local_c4 [3];
  uint local_b8;
  uint local_b4;
  undefined4 *local_b0;
  double local_ac;
  undefined4 local_a4;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined1 auStack_54 [4];
  char *pcStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  char *local_30;
  undefined4 local_2c;
  undefined1 local_1c;
  int local_14;
  void *pvStack_c;
  code *pcStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c0778;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  local_118 = this;
  FUN_00402930(local_d4,'\0');
  local_4 = 0;
  FUN_004a2d70(local_c4);
  local_4._0_1_ = 1;
  *(undefined4 *)((int)this + 0x18) = 1;
  puVar3 = (undefined4 *)FUN_004a7210(&DAT_00770d08,in_stack_00000024,in_stack_00000028);
  if (puVar3 == (undefined4 *)0x0) {
    puVar4 = FUN_004a07d0((undefined1 *)&local_128,(byte *)s_ObjectMaterial_d_00605434);
    local_4._0_1_ = 2;
    FUN_00409410(local_d4,puVar4,0,0xffffffff);
    local_4._0_1_ = 1;
    FUN_00402930(&local_128,'\x01');
    DAT_00770c58 = DAT_00770c58 + 1;
    pcVar11 = local_d0;
    if (local_d0 == (char *)0x0) {
      pcVar11 = &DAT_005c9368;
    }
    local_128 = CONCAT31(local_128._1_3_,local_129);
    FUN_00402930(&local_128,'\0');
    uVar7 = 0xffffffff;
    pcVar12 = pcVar11;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar12;
      pcVar12 = pcVar12 + 1;
    } while (cVar1 != '\0');
    FUN_00402980(&local_128,(undefined4 *)pcVar11,~uVar7 - 1);
    local_4._0_1_ = 3;
    puVar3 = FUN_004a7280(&DAT_00770d08,&local_128,in_stack_00000024,in_stack_00000028);
    local_4._0_1_ = 1;
    FUN_00402930(&local_128,'\x01');
    this = local_118;
  }
  local_b0 = puVar3;
  FUN_00528cd0(local_c4,(char *)0x0);
  local_b8 = (uint)(in_stack_0000002c != '\0');
  local_b4 = (uint)(in_stack_00000034 != '\0');
  local_ac = (double)in_stack_00000020;
  piVar5 = (int *)(DAT_00795e80 + *(int *)((int)this + 0x24) * 0xa9);
  local_a4 = 1;
  local_8c = 0x9999999a;
  local_88 = 0x3fa99999;
  local_84 = 0x33333333;
  local_80 = 0x3fe33333;
  local_7c = 0x33333333;
  local_78 = 0x3fe33333;
  local_74 = 0x33333333;
  local_70 = 0x3fe33333;
  local_1c = 1;
  local_14 = param_1;
  if (*piVar5 == 1) {
    iVar10 = *(int *)((int)piVar5 + 0x99);
  }
  else {
    if (*piVar5 != 2) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s___s___d_Invalid_object_type__0060512c);
    }
    iVar10 = *(int *)(*(int *)(*(int *)(piVar5[1] * 9 + 4 + DAT_00795f18) + piVar5[2] * 4) * 0x10 +
                     DAT_00795ed0);
  }
  FUN_004a07d0(local_e4,(byte *)s_obj_d_0060542c);
  local_4 = CONCAT31(local_4._1_3_,4);
  FUN_00402930(local_114,'\0');
  uVar7 = 0xffffffff;
  pcVar11 = s_debris_00605424;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7 - 1;
  uStack_f4 = uVar7;
  uVar6 = FUN_00402a40(local_114,uVar7,'\x01');
  if ((char)uVar6 != '\0') {
    pcVar11 = s_debris_00605424;
    pcVar12 = local_110;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar8 = uVar7 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar12 = *pcVar11;
      pcVar11 = pcVar11 + 1;
      pcVar12 = pcVar12 + 1;
    }
    FUN_00402a20(local_114,uVar7);
  }
  DAT_00770c54 = DAT_00770c54 + 1;
  local_4 = CONCAT31(local_4._1_3_,5);
  FUN_00409410(auStack_54,local_e4,0,0xffffffff);
  pcVar11 = pcStack_50;
  if (pcStack_50 == (char *)0x0) {
    pcVar11 = &DAT_005c9368;
  }
  FUN_00528c30(local_c4,pcVar11);
  uVar7 = DAT_007708bc;
  if (in_stack_00000038 == '\0') {
    uVar7 = FUN_004a6150();
  }
  FUN_004a2e00(local_c4,uVar7);
  uStack_34 = 0;
  iVar9 = DAT_00795e80 + *(int *)(param_1 * 0xf0 + 0x24 + DAT_00770c00) * 0xa9;
  local_128 = *(undefined4 *)(iVar9 + 0x74);
  pcStack_124 = *(char **)(iVar9 + 0x78);
  uStack_120 = *(uint *)(iVar9 + 0x7c);
  local_2c = 0;
  iVar10 = iVar10 * 0xac;
  local_30 = pcStack_124;
  if (*(int *)(DAT_00796378 + 0x9c + iVar10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____string_is_not_initialis_005ec6f8);
  }
  pcVar11 = *(char **)(DAT_00796378 + 0x98 + iVar10);
  FUN_00402930(local_104,'\0');
  uVar7 = 0xffffffff;
  pcVar12 = pcVar11;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7 - 1;
  uVar6 = FUN_00402a40(local_104,uVar7,'\x01');
  if ((char)uVar6 != '\0') {
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)local_100 = *(undefined4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      local_100 = local_100 + 4;
    }
    for (uVar8 = uVar7 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *local_100 = *pcVar11;
      pcVar11 = pcVar11 + 1;
      local_100 = local_100 + 1;
    }
    FUN_00402a20(local_104,uVar7);
  }
  local_4 = CONCAT31(local_4._1_3_,6);
  puStack_38 = (undefined1 *)FUN_004a6f60(&DAT_00770d08,(int)local_104);
  if (puStack_38 == (undefined1 *)0x0) {
    puStack_38 = FUN_004a70a0(&DAT_00770d08,local_104,*(int *)(DAT_00796378 + 0x84 + iVar10),
                              *(int *)(DAT_00796378 + 0x80 + iVar10));
  }
  pvVar2 = local_118;
  iVar9 = *(int *)((int)local_118 + 0x24);
  iVar10 = DAT_00795e80 + iVar9 + 0x50 + iVar9 * 0xa8;
  local_f0 = *(undefined4 *)(DAT_00795e80 + iVar9 + 0x50 + iVar9 * 0xa8);
  local_128 = CONCAT31(local_128._1_3_,local_129);
  local_ec = *(float *)(iVar10 + 4) + 1.0;
  local_e8 = *(undefined4 *)(iVar10 + 8);
  FUN_00402930(&local_128,'\0');
  uVar7 = 0xffffffff;
  pcVar11 = s_RealObject_006045e0;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7 - 1;
  uVar6 = FUN_00402a40(&local_128,uVar7,'\x01');
  if ((char)uVar6 != '\0') {
    pcVar11 = s_RealObject_006045e0;
    pcVar12 = pcStack_124;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar8 = uVar7 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar12 = *pcVar11;
      pcVar11 = pcVar11 + 1;
      pcVar12 = pcVar12 + 1;
    }
    pcStack_124[uVar7] = '\0';
    uStack_120 = uVar7;
  }
  local_4._0_1_ = 7;
  piVar5 = FUN_004a7170(&DAT_00770d08,(int)&local_128,local_c4,&local_f0);
  *(int **)((int)pvVar2 + 0x10) = piVar5;
  local_4._0_1_ = 6;
  FUN_00402930(&local_128,'\x01');
  if (0.1 <= in_stack_00000020) {
    *(float *)((int)pvVar2 + 0xb0) = 1.0 / in_stack_00000020;
  }
  else {
    *(undefined4 *)((int)pvVar2 + 0xb0) = 0;
  }
  local_4 = CONCAT31(local_4._1_3_,5);
  *(undefined4 *)((int)pvVar2 + 0xbc) = param_2;
  *(undefined4 *)((int)pvVar2 + 0xc0) = param_3;
  *(undefined4 *)((int)pvVar2 + 0xc4) = param_4;
  FUN_00402930(local_104,'\x01');
  if (local_110 != (char *)0x0) {
    cVar1 = local_110[-1];
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079(local_110 + -1);
    }
    else {
      local_110[-1] = cVar1 + -1;
    }
  }
  local_110 = (char *)0x0;
  uStack_10c = 0;
  local_108 = 0;
  if (local_e0 != 0) {
    cVar1 = *(char *)(local_e0 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079((char *)(local_e0 + -1));
    }
    else {
      *(char *)(local_e0 + -1) = cVar1 + -1;
    }
  }
  local_e0 = 0;
  uStack_dc = 0;
  uStack_d8 = 0;
  local_4 = local_4 & 0xffffff00;
  if (pcStack_50 != (char *)0x0) {
    cVar1 = pcStack_50[-1];
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079(pcStack_50 + -1);
    }
    else {
      pcStack_50[-1] = cVar1 + -1;
    }
  }
  pcStack_50 = (char *)0x0;
  uStack_4c = 0;
  uStack_48 = 0;
  FUN_00528cc0(local_c4);
  if (local_d0 != (char *)0x0) {
    cVar1 = local_d0[-1];
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      local_d0[-1] = cVar1 + -1;
      ExceptionList = pvStack_c;
      return;
    }
    FUN_00599079(local_d0 + -1);
  }
  ExceptionList = pvStack_c;
  return;
}


