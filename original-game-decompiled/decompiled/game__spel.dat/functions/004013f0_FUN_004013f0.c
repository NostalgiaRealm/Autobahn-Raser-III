
/* ==== FUN_004013f0 @ 004013f0 ==== 
 * signature: undefined __thiscall FUN_004013f0(void * this, int param_1)
 * body: 004013f0-0040151c;00401520-00401627;0040162b-00401732;00401736-0040183d;00401841-00401948;0040194c-00401a59;00401a5d-00401b6a;00401b6e-00401c7b;00401c7f-00401de6;00401dea-00401f51;00401f55-004020ae;004020b2-00402130;00402134-0040229b;0040229f-0040240d;00402411-00402552;00402556-00402708;0040270c-00402726
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040151d-0040151f 00401628-0040162a 00401733-00401735 0040183e-00401840 00401949-0040194b 00401a5a-00401a5c 00401b6b-00401b6d 00401c7c-00401c7e 00401de7-00401de9 00401f52-00401f54 004020af-004020b1 00402131-00402133 0040229c-0040229e 0040240e-00402410 00402553-00402555 00402709-0040270b
 */

void __thiscall FUN_004013f0(void *this,int param_1)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  float *pfVar9;
  char *pcVar10;
  undefined1 local_158 [4];
  char *local_154;
  uint uStack_150;
  undefined4 local_14c;
  undefined1 local_148 [4];
  char *local_144;
  uint local_140;
  undefined4 local_13c;
  int local_138;
  float local_134;
  undefined1 local_130 [4];
  char *local_12c;
  uint local_128;
  undefined4 local_124;
  undefined1 local_120 [4];
  char *local_11c;
  undefined4 local_118;
  undefined4 local_114;
  int local_110;
  byte local_10c [256];
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005ba83e;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00402930(local_158,'\0');
  uVar6 = 0xffffffff;
  pcVar8 = s_FrontVisibilityRange_005e3d18;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_158,(undefined4 *)s_FrontVisibilityRange_005e3d18,~uVar6 - 1);
  pcVar8 = *(char **)((int)this + 4);
  local_4 = 0;
  if (pcVar8 == (char *)0x0) {
    pcVar8 = &DAT_005c9368;
  }
  FUN_00402930(local_148,'\0');
  uVar6 = 0xffffffff;
  pcVar10 = pcVar8;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_148,(undefined4 *)pcVar8,~uVar6 - 1);
  local_4._0_1_ = 1;
  uVar3 = FUN_00405760((int)local_148,(int)local_158,&local_138);
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_00402930(local_148,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_158,'\x01');
  if ((char)uVar3 == '\0') {
    if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____s___Behavior___s_______005e3f2c);
    }
    *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  }
  else {
    *(int *)((int)this + 0x10) = local_138;
  }
  FUN_00402930(local_158,'\0');
  uVar6 = 0xffffffff;
  pcVar8 = s_RearVisibilityRange_005e3d30;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_158,(undefined4 *)s_RearVisibilityRange_005e3d30,~uVar6 - 1);
  pcVar8 = *(char **)((int)this + 4);
  local_4 = 2;
  if (pcVar8 == (char *)0x0) {
    pcVar8 = &DAT_005c9368;
  }
  FUN_00402930(local_148,'\0');
  uVar6 = 0xffffffff;
  pcVar10 = pcVar8;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_148,(undefined4 *)pcVar8,~uVar6 - 1);
  local_4._0_1_ = 3;
  uVar3 = FUN_00405760((int)local_148,(int)local_158,&local_138);
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_00402930(local_148,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_158,'\x01');
  if ((char)uVar3 == '\0') {
    if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____s___Behavior___s_______005e3f94);
    }
    *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  }
  else {
    *(int *)((int)this + 0x14) = local_138;
  }
  FUN_00402930(local_158,'\0');
  uVar6 = 0xffffffff;
  pcVar8 = s_MegaphoneFrequency_005e3e60;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_158,(undefined4 *)s_MegaphoneFrequency_005e3e60,~uVar6 - 1);
  pcVar8 = *(char **)((int)this + 4);
  local_4 = 4;
  if (pcVar8 == (char *)0x0) {
    pcVar8 = &DAT_005c9368;
  }
  FUN_00402930(local_148,'\0');
  uVar6 = 0xffffffff;
  pcVar10 = pcVar8;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_148,(undefined4 *)pcVar8,~uVar6 - 1);
  local_4._0_1_ = 5;
  uVar3 = FUN_00405760((int)local_148,(int)local_158,&local_138);
  local_4 = CONCAT31(local_4._1_3_,4);
  FUN_00402930(local_148,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_158,'\x01');
  if ((char)uVar3 == '\0') {
    if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____s___Behavior___s_______005e3ffc);
    }
    *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  }
  else {
    *(int *)((int)this + 0x18) = local_138;
  }
  FUN_00402930(local_158,'\0');
  uVar6 = 0xffffffff;
  pcVar8 = s_OvertakeBashFrequency_005e3e74;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_158,(undefined4 *)s_OvertakeBashFrequency_005e3e74,~uVar6 - 1);
  pcVar8 = *(char **)((int)this + 4);
  local_4 = 6;
  if (pcVar8 == (char *)0x0) {
    pcVar8 = &DAT_005c9368;
  }
  FUN_00402930(local_148,'\0');
  uVar6 = 0xffffffff;
  pcVar10 = pcVar8;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_148,(undefined4 *)pcVar8,~uVar6 - 1);
  local_4._0_1_ = 7;
  uVar3 = FUN_00405760((int)local_148,(int)local_158,&local_138);
  local_4 = CONCAT31(local_4._1_3_,6);
  FUN_00402930(local_148,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_158,'\x01');
  if ((char)uVar3 == '\0') {
    if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____s___Behavior___s_______005e4064);
    }
    *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  }
  else {
    *(int *)((int)this + 0x1c) = local_138;
  }
  FUN_00402930(local_158,'\0');
  uVar6 = 0xffffffff;
  pcVar8 = s_StayInLaneDistance_005e3e8c;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_158,(undefined4 *)s_StayInLaneDistance_005e3e8c,~uVar6 - 1);
  pcVar8 = *(char **)((int)this + 4);
  local_4 = 8;
  if (pcVar8 == (char *)0x0) {
    pcVar8 = &DAT_005c9368;
  }
  FUN_00402930(local_148,'\0');
  uVar6 = 0xffffffff;
  pcVar10 = pcVar8;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_148,(undefined4 *)pcVar8,~uVar6 - 1);
  local_4._0_1_ = 9;
  uVar3 = FUN_00405760((int)local_148,(int)local_158,&local_138);
  local_4 = CONCAT31(local_4._1_3_,8);
  FUN_00402930(local_148,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_158,'\x01');
  if ((char)uVar3 == '\0') {
    if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____s___Behavior___s_______005e40cc);
    }
    *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  }
  else {
    *(int *)((int)this + 0x20) = local_138;
  }
  FUN_00402930(local_158,'\0');
  uVar6 = 0xffffffff;
  pcVar8 = s_PatrolSpeed_005e3d44;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_158,(undefined4 *)s_PatrolSpeed_005e3d44,~uVar6 - 1);
  pcVar8 = *(char **)((int)this + 4);
  local_4 = 10;
  if (pcVar8 == (char *)0x0) {
    pcVar8 = &DAT_005c9368;
  }
  FUN_00402930(local_148,'\0');
  uVar6 = 0xffffffff;
  pcVar10 = pcVar8;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_148,(undefined4 *)pcVar8,~uVar6 - 1);
  local_4._0_1_ = 0xb;
  uVar3 = FUN_004058a0((int)local_148,(int)local_158,&local_134);
  local_4 = CONCAT31(local_4._1_3_,10);
  FUN_00402930(local_148,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_158,'\x01');
  if ((char)uVar3 == '\0') {
    if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____s___Behavior___s_______005e4134);
    }
    *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  }
  else {
    *(float *)((int)this + 0x28) = local_134 * 0.2777778;
  }
  FUN_00402930(local_158,'\0');
  uVar6 = 0xffffffff;
  pcVar8 = s_MaxCornerSpeed_005e3d5c;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_158,(undefined4 *)s_MaxCornerSpeed_005e3d5c,~uVar6 - 1);
  pcVar8 = *(char **)((int)this + 4);
  local_4 = 0xc;
  if (pcVar8 == (char *)0x0) {
    pcVar8 = &DAT_005c9368;
  }
  FUN_00402930(local_148,'\0');
  uVar6 = 0xffffffff;
  pcVar10 = pcVar8;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_148,(undefined4 *)pcVar8,~uVar6 - 1);
  local_4._0_1_ = 0xd;
  uVar3 = FUN_004058a0((int)local_148,(int)local_158,&local_134);
  local_4 = CONCAT31(local_4._1_3_,0xc);
  FUN_00402930(local_148,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_158,'\x01');
  if ((char)uVar3 == '\0') {
    if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____s___Behavior___s_______005e419c);
    }
    *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  }
  else {
    *(float *)((int)this + 0x2c) = local_134 * 0.2777778;
  }
  FUN_00402930(local_158,'\0');
  uVar6 = 0xffffffff;
  pcVar8 = s_Acceleration_005e3d6c;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_158,(undefined4 *)s_Acceleration_005e3d6c,~uVar6 - 1);
  pcVar8 = *(char **)((int)this + 4);
  local_4 = 0xe;
  if (pcVar8 == (char *)0x0) {
    pcVar8 = &DAT_005c9368;
  }
  FUN_00402930(local_148,'\0');
  uVar6 = 0xffffffff;
  pcVar10 = pcVar8;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_148,(undefined4 *)pcVar8,~uVar6 - 1);
  local_4._0_1_ = 0xf;
  uVar3 = FUN_004058a0((int)local_148,(int)local_158,&local_134);
  local_4 = CONCAT31(local_4._1_3_,0xe);
  FUN_00402930(local_148,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_158,'\x01');
  if ((char)uVar3 == '\0') {
    if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____s___Behavior___s_______005e4204);
    }
    *(undefined4 *)((int)this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  }
  else {
    *(float *)((int)this + 0x30) = local_134 * 0.01;
  }
  FUN_00402930(local_158,'\0');
  uVar6 = 0xffffffff;
  pcVar8 = s_HandBrakeSlowDownBias_005e3ea0;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6 - 1;
  uVar3 = FUN_00402a40(local_158,uVar6,'\x01');
  if ((char)uVar3 != '\0') {
    pcVar8 = s_HandBrakeSlowDownBias_005e3ea0;
    pcVar10 = local_154;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar10 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar10 = pcVar10 + 1;
    }
    FUN_00402a20(local_158,uVar6);
  }
  local_4 = 0x10;
  pcVar8 = *(char **)((int)this + 4);
  if (pcVar8 == (char *)0x0) {
    pcVar8 = &DAT_005c9368;
  }
  FUN_00402930(local_148,'\0');
  uVar6 = 0xffffffff;
  pcVar10 = pcVar8;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6 - 1;
  uVar3 = FUN_00402a40(local_148,uVar6,'\x01');
  if ((char)uVar3 != '\0') {
    pcVar10 = local_144;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar10 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar10 = pcVar10 + 1;
    }
    FUN_00402a20(local_148,uVar6);
  }
  local_4._0_1_ = 0x11;
  uVar3 = FUN_004058a0((int)local_148,(int)local_158,&local_134);
  local_4 = CONCAT31(local_4._1_3_,0x10);
  FUN_00402930(local_148,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_158,'\x01');
  if ((char)uVar3 == '\0') {
    if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____s___Behavior___s_______005e426c);
    }
    *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  }
  else {
    *(float *)((int)this + 0x24) = local_134 * 0.01;
  }
  FUN_00402930(local_158,'\0');
  uVar6 = 0xffffffff;
  pcVar8 = s_Aggression_005e3d7c;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6 - 1;
  uVar3 = FUN_00402a40(local_158,uVar6,'\x01');
  if ((char)uVar3 != '\0') {
    pcVar8 = s_Aggression_005e3d7c;
    pcVar10 = local_154;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar10 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar10 = pcVar10 + 1;
    }
    FUN_00402a20(local_158,uVar6);
  }
  local_4 = 0x12;
  pcVar8 = *(char **)((int)this + 4);
  if (pcVar8 == (char *)0x0) {
    pcVar8 = &DAT_005c9368;
  }
  FUN_00402930(local_148,'\0');
  uVar6 = 0xffffffff;
  pcVar10 = pcVar8;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6 - 1;
  uVar3 = FUN_00402a40(local_148,uVar6,'\x01');
  if ((char)uVar3 != '\0') {
    pcVar10 = local_144;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar10 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar10 = pcVar10 + 1;
    }
    FUN_00402a20(local_148,uVar6);
  }
  local_4._0_1_ = 0x13;
  uVar3 = FUN_004058a0((int)local_148,(int)local_158,&local_134);
  local_4 = CONCAT31(local_4._1_3_,0x12);
  FUN_00402930(local_148,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_158,'\x01');
  if ((char)uVar3 == '\0') {
    if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____s___Behavior___s_______005e42d4);
    }
    *(undefined4 *)((int)this + 0x34) = *(undefined4 *)(param_1 + 0x34);
  }
  else {
    *(float *)((int)this + 0x34) = local_134 * 0.01;
  }
  FUN_00402930(local_158,'\0');
  uVar6 = 0xffffffff;
  pcVar8 = s_BehaviorBiases_005e3e3c;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6 - 1;
  uVar3 = FUN_00402a40(local_158,uVar6,'\x01');
  if ((char)uVar3 != '\0') {
    pcVar8 = s_BehaviorBiases_005e3e3c;
    pcVar10 = local_154;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar10 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar10 = pcVar10 + 1;
    }
    FUN_00402a20(local_158,uVar6);
  }
  local_4 = 0x14;
  pcVar8 = *(char **)((int)this + 4);
  if (pcVar8 == (char *)0x0) {
    pcVar8 = &DAT_005c9368;
  }
  FUN_00402930(local_148,'\0');
  uVar6 = 0xffffffff;
  pcVar10 = pcVar8;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6 - 1;
  uVar3 = FUN_00402a40(local_148,uVar6,'\x01');
  if ((char)uVar3 != '\0') {
    pcVar10 = local_144;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar10 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar10 = pcVar10 + 1;
    }
    FUN_00402a20(local_148,uVar6);
  }
  local_4._0_1_ = 0x15;
  bVar2 = FUN_004059e0((int)local_148,(int)local_158,(LPSTR)local_10c,0xff);
  local_4 = CONCAT31(local_4._1_3_,0x14);
  FUN_00402930(local_148,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_158,'\x01');
  if (bVar2) {
    iVar4 = FUN_004d9120(local_10c,(uint *)0x0);
    if (iVar4 != 3) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____s___Behavior___s____In_005e433c);
    }
    iVar4 = 0;
    pfVar9 = (float *)((int)this + 0x38);
    do {
      local_110 = FUN_004d9280(iVar4);
      iVar4 = iVar4 + 1;
      *pfVar9 = (float)local_110;
      pfVar9 = pfVar9 + 1;
    } while (iVar4 < 3);
  }
  else {
    if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____s___Behavior___s_______005e43c8);
    }
    puVar5 = (undefined4 *)((int)this + 0x38);
    iVar4 = 3;
    do {
      *puVar5 = *(undefined4 *)((param_1 - (int)this) + (int)puVar5);
      puVar5 = puVar5 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  FUN_00402930(local_158,'\0');
  uVar6 = 0xffffffff;
  pcVar8 = (char *)&DAT_005e3e4c;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6 - 1;
  uVar3 = FUN_00402a40(local_158,uVar6,'\x01');
  if ((char)uVar3 != '\0') {
    pcVar8 = (char *)&DAT_005e3e4c;
    pcVar10 = local_154;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar10 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar10 = pcVar10 + 1;
    }
    FUN_00402a20(local_158,uVar6);
  }
  local_4 = 0x16;
  pcVar8 = *(char **)((int)this + 4);
  if (pcVar8 == (char *)0x0) {
    pcVar8 = &DAT_005c9368;
  }
  FUN_00402930(local_148,'\0');
  uVar6 = 0xffffffff;
  pcVar10 = pcVar8;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6 - 1;
  uVar3 = FUN_00402a40(local_148,uVar6,'\x01');
  if ((char)uVar3 != '\0') {
    pcVar10 = local_144;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar10 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar10 = pcVar10 + 1;
    }
    FUN_00402a20(local_148,uVar6);
  }
  local_4._0_1_ = 0x17;
  uVar3 = FUN_004058a0((int)local_148,(int)local_158,&local_134);
  local_4 = CONCAT31(local_4._1_3_,0x16);
  FUN_00402930(local_148,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_158,'\x01');
  if ((char)uVar3 == '\0') {
    if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____s___Behavior___s_______005e4430);
    }
    *(undefined4 *)((int)this + 0x44) = *(undefined4 *)(param_1 + 0x44);
  }
  else {
    *(float *)((int)this + 0x44) = local_134 * 0.01;
  }
  FUN_00402930(local_148,'\0');
  uVar6 = 0xffffffff;
  pcVar8 = s_Cheat_005e3eb8;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6 - 1;
  uVar3 = FUN_00402a40(local_148,uVar6,'\x01');
  if ((char)uVar3 != '\0') {
    pcVar8 = s_Cheat_005e3eb8;
    pcVar10 = local_144;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar10 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar10 = pcVar10 + 1;
    }
    local_144[uVar6] = '\0';
    local_140 = uVar6;
  }
  local_4 = 0x18;
  pcVar8 = *(char **)((int)this + 4);
  if (pcVar8 == (char *)0x0) {
    pcVar8 = &DAT_005c9368;
  }
  FUN_00402930(local_158,'\0');
  uVar6 = 0xffffffff;
  pcVar10 = pcVar8;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6 - 1;
  uVar3 = FUN_00402a40(local_158,uVar6,'\x01');
  if ((char)uVar3 != '\0') {
    pcVar10 = local_154;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar10 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar10 = pcVar10 + 1;
    }
    local_154[uVar6] = '\0';
    uStack_150 = uVar6;
  }
  local_4._0_1_ = 0x19;
  uVar3 = FUN_00405760((int)local_158,(int)local_148,&local_138);
  local_4 = CONCAT31(local_4._1_3_,0x18);
  FUN_00402930(local_158,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_148,'\x01');
  if ((char)uVar3 == '\0') {
    if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____s___Behavior___s_______005e4498);
    }
    *(undefined1 *)((int)this + 0x48) = *(undefined1 *)(param_1 + 0x48);
  }
  else {
    *(bool *)((int)this + 0x48) = local_138 != 0;
  }
  uVar6 = 0xffffffff;
  local_144 = (char *)0x0;
  local_140 = 0;
  local_13c = 0;
  pcVar8 = s_CheatThreshHoldDistance_005e3ec0;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_148,(undefined4 *)s_CheatThreshHoldDistance_005e3ec0,~uVar6 - 1);
  pcVar8 = *(char **)((int)this + 4);
  local_4 = 0x1a;
  if (pcVar8 == (char *)0x0) {
    pcVar8 = &DAT_005c9368;
  }
  uVar6 = 0xffffffff;
  local_154 = (char *)0x0;
  uStack_150 = 0;
  local_14c = 0;
  pcVar10 = pcVar8;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_158,(undefined4 *)pcVar8,~uVar6 - 1);
  local_4 = CONCAT31(local_4._1_3_,0x1b);
  uVar3 = FUN_00405760((int)local_158,(int)local_148,&local_138);
  if (local_154 != (char *)0x0) {
    cVar1 = *(char *)((int)local_154 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079((char *)((int)local_154 + -1));
    }
    else {
      *(char *)((int)local_154 + -1) = cVar1 + -1;
    }
  }
  local_154 = (char *)0x0;
  uStack_150 = 0;
  local_14c = 0;
  local_4 = 0xffffffff;
  if (local_144 != (char *)0x0) {
    cVar1 = *(char *)((int)local_144 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079((char *)((int)local_144 + -1));
    }
    else {
      *(char *)((int)local_144 + -1) = cVar1 + -1;
    }
  }
  if ((char)uVar3 == '\0') {
    if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____s___Behavior___s_______005e4500);
    }
    *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  }
  else {
    *(int *)((int)this + 0x4c) = local_138;
  }
  uVar6 = 0xffffffff;
  local_11c = (char *)0x0;
  local_118 = 0;
  local_114 = 0;
  pcVar8 = s_CheatReplaceDistance_005e3ed8;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6 - 1;
  uVar3 = FUN_00402a40(local_120,uVar6,'\x01');
  if ((char)uVar3 != '\0') {
    pcVar8 = s_CheatReplaceDistance_005e3ed8;
    pcVar10 = local_11c;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar10 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar10 = pcVar10 + 1;
    }
    FUN_00402a20(local_120,uVar6);
  }
  local_4 = 0x1c;
  pcVar8 = &DAT_005c9368;
  if (*(char **)((int)this + 4) != (char *)0x0) {
    pcVar8 = *(char **)((int)this + 4);
  }
  uVar6 = 0xffffffff;
  local_12c = (char *)0x0;
  local_128 = 0;
  local_124 = 0;
  pcVar10 = pcVar8;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6 - 1;
  uVar3 = FUN_00402a40(local_130,uVar6,'\x01');
  if ((char)uVar3 != '\0') {
    pcVar10 = local_12c;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar10 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar10 = pcVar10 + 1;
    }
    local_12c[uVar6] = '\0';
    local_128 = uVar6;
  }
  local_4 = CONCAT31(local_4._1_3_,0x1d);
  uVar3 = FUN_00405760((int)local_130,(int)local_120,&local_138);
  if (local_12c != (char *)0x0) {
    cVar1 = local_12c[-1];
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079(local_12c + -1);
    }
    else {
      local_12c[-1] = cVar1 + -1;
    }
  }
  local_12c = (char *)0x0;
  local_128 = 0;
  local_124 = 0;
  local_4 = 0xffffffff;
  if (local_11c != (char *)0x0) {
    cVar1 = local_11c[-1];
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079(local_11c + -1);
    }
    else {
      local_11c[-1] = cVar1 + -1;
    }
  }
  local_11c = (char *)0x0;
  local_118 = 0;
  local_114 = 0;
  if ((char)uVar3 == '\0') {
    if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____s___Behavior___s_______005e4568);
    }
    *(undefined4 *)((int)this + 0x50) = *(undefined4 *)(param_1 + 0x50);
  }
  else {
    *(int *)((int)this + 0x50) = local_138;
  }
  ExceptionList = pvStack_c;
  return;
}


