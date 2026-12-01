
/* ==== FUN_0040f050 @ 0040f050 ==== 
 * signature: undefined __stdcall FUN_0040f050(void)
 * body: 0040f050-0040f273;0040f277-0040f3fd;0040f401-0040f440;0040f444-0040f47b;0040f47f-0040f603;0040f607-0040f734
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040f274-0040f276 0040f3fe-0040f400 0040f441-0040f443 0040f47c-0040f47e 0040f604-0040f606
 */

void FUN_0040f050(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined1 *puVar4;
  int iVar5;
  void *in_ECX;
  uint uVar6;
  int iVar7;
  int local_100;
  undefined1 local_f8 [4];
  int iStack_f4;
  uint local_f0;
  undefined4 local_ec;
  undefined1 local_e8 [4];
  int iStack_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined1 local_d8 [4];
  int iStack_d4;
  uint local_d0;
  undefined4 local_cc;
  undefined1 local_c8 [16];
  undefined1 local_b8 [4];
  int iStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 local_a8 [16];
  undefined1 local_98 [16];
  undefined1 local_88 [20];
  undefined1 local_74 [20];
  undefined1 local_60 [84];
  void *pvStack_c;
  code *pcStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005bad1e;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00401000(local_74);
  local_4 = 0;
  FUN_00401280(local_60);
  local_4._0_1_ = 1;
  FUN_00402930(local_b8,'\0');
  local_4._0_1_ = 2;
  FUN_00402930(local_e8,'\0');
  local_4._0_1_ = 3;
  FUN_00402930(local_d8,'\0');
  local_4._0_1_ = 4;
  FUN_00402930(local_f8,'\0');
  local_4 = CONCAT31(local_4._1_3_,5);
  FUN_00448da0(&DAT_00755308,(byte *)s_BEHAVIOR_INI_005e82cc,(byte *)s_AI_Behavior_Settings_005e82b4
              );
  iVar2 = FUN_00449090(&DAT_00755308,(byte *)s_AI_Behavior_Settings_005e82dc);
  pcVar3 = *(char **)(iVar2 + 4);
  if (pcVar3 == (char *)0x0) {
    pcVar3 = &DAT_005c9368;
  }
  FUN_004d8ec0(pcVar3);
  iVar2 = FUN_004d9090(s_Agent_Types_005e8018,s_Count_005e8048);
  iVar7 = 0;
  if (0 < iVar2) {
    do {
      puVar4 = FUN_004a07d0(local_98,&DAT_005e82f4);
      local_4._0_1_ = 6;
      FUN_00409410(local_e8,puVar4,0,0xffffffff);
      local_4._0_1_ = 5;
      FUN_00402930(local_98,'\x01');
      FUN_00402930(local_c8,'\0');
      uVar6 = 0xffffffff;
      pcVar3 = s_Agent_Types_005e8018;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      FUN_00402980(local_c8,(undefined4 *)s_Agent_Types_005e8018,~uVar6 - 1);
      local_4._0_1_ = 7;
      puVar4 = FUN_00488e40(local_a8,(int)local_c8,(int)local_e8);
      local_4._0_1_ = 8;
      FUN_00409410(local_d8,puVar4,0,0xffffffff);
      local_4._0_1_ = 7;
      FUN_00402930(local_a8,'\x01');
      local_4._0_1_ = 5;
      FUN_00402930(local_c8,'\x01');
      uVar6 = 0xffffffff;
      pcVar3 = &DAT_0062c8c0;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      uVar6 = FUN_0040fd00(local_d8,0,local_d0,&DAT_0062c8c0,~uVar6 - 1);
      if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____No_agent_type_name_foun_005e8318);
      }
      puVar4 = FUN_00401110(local_88,local_d8);
      local_4._0_1_ = 9;
      FUN_0040fd70(*(void **)((int)in_ECX + 0x20),
                   *(undefined1 **)((int)*(void **)((int)in_ECX + 0x20) + 8),puVar4);
      local_4 = CONCAT31(local_4._1_3_,5);
      FUN_00401240((int)local_88);
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar2);
  }
  iVar2 = FUN_004d9090(s_Behaviors_005e8024,s_Count_005e8048);
  iVar7 = 0;
  if (0 < iVar2) {
    do {
      puVar4 = FUN_004a07d0(local_a8,&DAT_005e8348);
      local_4._0_1_ = 10;
      FUN_00409410(local_e8,puVar4,0,0xffffffff);
      local_4._0_1_ = 5;
      FUN_00402930(local_a8,'\x01');
      FUN_00402930(local_c8,'\0');
      uVar6 = 0xffffffff;
      pcVar3 = s_Behaviors_005e8024;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      FUN_00402980(local_c8,(undefined4 *)s_Behaviors_005e8024,~uVar6 - 1);
      local_4._0_1_ = 0xb;
      puVar4 = FUN_00488e40(local_98,(int)local_c8,(int)local_e8);
      local_4._0_1_ = 0xc;
      FUN_00409410(local_f8,puVar4,0,0xffffffff);
      local_4._0_1_ = 0xb;
      FUN_00402930(local_98,'\x01');
      local_4 = CONCAT31(local_4._1_3_,5);
      FUN_00402930(local_c8,'\x01');
      uVar6 = 0xffffffff;
      pcVar3 = &DAT_0062c8c4;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      uVar6 = FUN_0040fd00(local_f8,0,local_f0,&DAT_0062c8c4,~uVar6 - 1);
      if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____No_behavior_name_found_f_005e836c);
      }
      if (iVar7 == 0) {
        uVar6 = 0xffffffff;
        pcVar3 = s_Default_005e839c;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar3;
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != '\0');
        uVar6 = FUN_0040fd00(local_f8,0,local_f0,(byte *)s_Default_005e839c,~uVar6 - 1);
        if (uVar6 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____Behavior__Default__must_005e83c4);
        }
      }
      iVar5 = FUN_0040f7b0(in_ECX,(int)local_f8);
      if (iVar5 != -1) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____Behavior___s__already_d_005e841c);
      }
      FUN_00409410(local_60,local_f8,0,0xffffffff);
      if (iVar7 < 1) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(*(int *)((int)in_ECX + 0x28) + 4);
      }
      FUN_004013f0(local_60,iVar5);
      FUN_0040ffb0(*(void **)((int)in_ECX + 0x28),
                   *(undefined1 **)((int)*(void **)((int)in_ECX + 0x28) + 8),local_60);
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar2);
  }
  puVar4 = FUN_004a07d0(local_a8,(byte *)s_Track__d_Behaviors_005e8030);
  local_4._0_1_ = 0xd;
  FUN_00409410(local_b8,puVar4,0,0xffffffff);
  local_4 = CONCAT31(local_4._1_3_,5);
  FUN_00402930(local_a8,'\x01');
  local_100 = 0;
  iVar2 = (*(code *)**(undefined4 **)((int)in_ECX + 0x1c))();
  if (0 < iVar2) {
    iVar2 = 0;
    do {
      puVar4 = FUN_00488e40(local_a8,(int)local_b8,
                            *(int *)(*(int *)((int)in_ECX + 0x20) + 4) + iVar2);
      local_4._0_1_ = 0xe;
      FUN_00409410(local_f8,puVar4,0,0xffffffff);
      local_4 = CONCAT31(local_4._1_3_,5);
      FUN_00402930(local_a8,'\x01');
      uVar6 = 0xffffffff;
      pcVar3 = &DAT_0062c8c8;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      uVar6 = FUN_0040fd00(local_f8,0,local_f0,&DAT_0062c8c8,~uVar6 - 1);
      if (uVar6 != 0) {
        iVar7 = FUN_0040f7b0(in_ECX,(int)local_f8);
        if (iVar7 == -1) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____Track__d__agent_type____005e8470);
        }
        *(int *)(iVar2 + 0x10 + *(int *)(*(int *)((int)in_ECX + 0x20) + 4)) = iVar7;
      }
      local_100 = local_100 + 1;
      iVar2 = iVar2 + 0x14;
      iVar7 = (*(code *)**(undefined4 **)((int)in_ECX + 0x1c))();
    } while (local_100 < iVar7);
  }
  if (iStack_f4 != 0) {
    cVar1 = *(char *)(iStack_f4 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079((char *)(iStack_f4 + -1));
    }
    else {
      *(char *)(iStack_f4 + -1) = cVar1 + -1;
    }
  }
  iStack_f4 = 0;
  local_f0 = 0;
  local_ec = 0;
  if (iStack_d4 != 0) {
    cVar1 = *(char *)(iStack_d4 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079((char *)(iStack_d4 + -1));
    }
    else {
      *(char *)(iStack_d4 + -1) = cVar1 + -1;
    }
  }
  iStack_d4 = 0;
  local_d0 = 0;
  local_cc = 0;
  if (iStack_e4 != 0) {
    cVar1 = *(char *)(iStack_e4 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079((char *)(iStack_e4 + -1));
    }
    else {
      *(char *)(iStack_e4 + -1) = cVar1 + -1;
    }
  }
  iStack_e4 = 0;
  local_e0 = 0;
  uStack_dc = 0;
  if (iStack_b4 != 0) {
    cVar1 = *(char *)(iStack_b4 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079((char *)(iStack_b4 + -1));
    }
    else {
      *(char *)(iStack_b4 + -1) = cVar1 + -1;
    }
  }
  iStack_b4 = 0;
  uStack_b0 = 0;
  uStack_ac = 0;
  local_4 = local_4 & 0xffffff00;
  FUN_004013b0((int)local_60);
  local_4 = 0xffffffff;
  FUN_00401240((int)local_74);
  ExceptionList = pvStack_c;
  return;
}


