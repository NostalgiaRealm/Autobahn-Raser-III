
/* ==== FUN_0040b3d0 @ 0040b3d0 ==== 
 * signature: undefined __stdcall FUN_0040b3d0(void)
 * body: 0040b3d0-0040c095
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040b3d0(void)

{
  char cVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined **ppuVar4;
  undefined4 uVar5;
  void *pvVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  undefined **ppuVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  char *pcVar15;
  undefined8 uVar16;
  int local_48;
  undefined1 local_44 [4];
  undefined4 *local_40;
  uint local_3c;
  undefined1 local_34 [4];
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24 [4];
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  void *local_14;
  code *pcStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  pcStack_10 = FUN_005baa5e;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  FUN_00402930(local_44,'\0');
  local_c = 0;
  FUN_00402930(local_34,'\0');
  local_c._0_1_ = 1;
  FUN_00402930(local_24,'\0');
  local_c = CONCAT31(local_c._1_3_,2);
  local_48 = 0x28;
  switch(DAT_0062877c) {
  case 1:
    uVar16 = 0x5e6ca400000000;
    iVar13 = 0;
    iVar3 = FUN_00447c20();
    FUN_004dc330(iVar3,iVar13,(int)uVar16,(byte *)((ulonglong)uVar16 >> 0x20));
    piVar9 = &DAT_00629868;
    do {
      if (piVar9[-0x34] != -1) {
        ppuVar4 = FUN_0040dd40(*piVar9);
        uVar7 = 0xffffffff;
        ppuVar10 = ppuVar4;
        do {
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          cVar1 = *(char *)ppuVar10;
          ppuVar10 = (undefined **)((int)ppuVar10 + 1);
        } while (cVar1 != '\0');
        uVar7 = ~uVar7 - 1;
        uVar5 = FUN_00402a40(local_44,uVar7,'\x01');
        if ((char)uVar5 != '\0') {
          puVar11 = local_40;
          for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
            *puVar11 = *ppuVar4;
            ppuVar4 = ppuVar4 + 1;
            puVar11 = puVar11 + 1;
          }
          for (uVar8 = uVar7 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
            *(undefined1 *)puVar11 = *(undefined1 *)ppuVar4;
            ppuVar4 = (undefined **)((int)ppuVar4 + 1);
            puVar11 = (undefined4 *)((int)puVar11 + 1);
          }
          *(undefined1 *)((int)local_40 + uVar7) = 0;
          local_3c = uVar7;
        }
        pvVar6 = (void *)FUN_0040dc00(piVar9[-0x33]);
        FUN_00409410(local_34,pvVar6,0,0xffffffff);
        pcVar15 = s___d___s____s_005e6cc0;
        iVar14 = 0;
        iVar3 = local_48;
        iVar13 = FUN_00447c20();
        FUN_004dc330(iVar13,iVar14,iVar3,(byte *)pcVar15);
        local_48 = local_48 + 0x10;
      }
      piVar9 = piVar9 + 0xa5;
    } while ((int)piVar9 < 0x62c964);
    break;
  case 2:
    uVar16 = 0x5e6cd000000000;
    iVar13 = 0;
    iVar3 = FUN_00447c20();
    FUN_004dc330(iVar3,iVar13,(int)uVar16,(byte *)((ulonglong)uVar16 >> 0x20));
    iVar3 = DAT_0062c6d4;
    if (DAT_0062e0c0 < 1) break;
    puVar2 = FUN_0040ec30();
    if ((iVar3 < 0) || (iVar13 = (*(code *)**(undefined4 **)(puVar2 + 0x24))(), iVar13 <= iVar3)) {
      iVar3 = 0;
    }
    else {
      iVar3 = 1;
    }
    FUN_004aa350(iVar3,(byte *)s__s__d____Invalid_object_index____005e5c24);
    pcVar15 = s_Aggression____f_005e6ce8;
    iVar14 = 0x28;
    iVar13 = 0;
    iVar3 = FUN_00447c20();
    FUN_004dc330(iVar3,iVar13,iVar14,(byte *)pcVar15);
    pcVar15 = s_Acceleration____f_005e6cf8;
    iVar14 = 0x38;
    iVar13 = 0;
    iVar3 = FUN_00447c20();
    FUN_004dc330(iVar3,iVar13,iVar14,(byte *)pcVar15);
    pcVar15 = s_Risk____f_005e6d0c;
    iVar14 = 0x48;
    iVar13 = 0;
    iVar3 = FUN_00447c20();
    FUN_004dc330(iVar3,iVar13,iVar14,(byte *)pcVar15);
    pcVar15 = s_FrontVisibilityRange____d_005e6d18;
    iVar14 = 0x58;
    iVar13 = 0;
    iVar3 = FUN_00447c20();
    FUN_004dc330(iVar3,iVar13,iVar14,(byte *)pcVar15);
    pcVar15 = s_RearVisibilityRange____d_005e6d34;
    iVar14 = 0x68;
    iVar13 = 0;
    iVar3 = FUN_00447c20();
    FUN_004dc330(iVar3,iVar13,iVar14,(byte *)pcVar15);
    pcVar15 = s_MaxCornerSpeed___f_005e6d50;
    iVar14 = 0x78;
    iVar13 = 0;
    iVar3 = FUN_00447c20();
    FUN_004dc330(iVar3,iVar13,iVar14,(byte *)pcVar15);
    pcVar15 = s_PatrolSpeed___f_005e6d64;
    iVar14 = 0x88;
    iVar13 = 0;
    iVar3 = FUN_00447c20();
    FUN_004dc330(iVar3,iVar13,iVar14,(byte *)pcVar15);
    pcVar15 = s_MegaphoneFrequency___d_005e6d74;
    iVar14 = 0x98;
    iVar13 = 0;
    iVar3 = FUN_00447c20();
    FUN_004dc330(iVar3,iVar13,iVar14,(byte *)pcVar15);
    pcVar15 = s_OvertakeBashFrequency___d_005e6d8c;
    iVar14 = 0xa8;
    iVar13 = 0;
    iVar3 = FUN_00447c20();
    FUN_004dc330(iVar3,iVar13,iVar14,(byte *)pcVar15);
    pcVar15 = s_StayInLaneDistance___d_005e6da8;
    iVar14 = 0xb8;
    iVar13 = 0;
    iVar3 = FUN_00447c20();
    FUN_004dc330(iVar3,iVar13,iVar14,(byte *)pcVar15);
    pcVar15 = s_HandBrakeSlowDownBias____f_005e6dc0;
    iVar14 = 200;
    iVar13 = 0;
    iVar3 = FUN_00447c20();
    FUN_004dc330(iVar3,iVar13,iVar14,(byte *)pcVar15);
    pcVar15 = s_Cheat____d_005e6ddc;
    iVar14 = 0xd8;
    iVar13 = 0;
    iVar3 = FUN_00447c20();
    FUN_004dc330(iVar3,iVar13,iVar14,(byte *)pcVar15);
    pcVar15 = s_CheatThresholdDistance____d_005e6de8;
    iVar14 = 0xe8;
    iVar13 = 0;
    iVar3 = FUN_00447c20();
    FUN_004dc330(iVar3,iVar13,iVar14,(byte *)pcVar15);
    pcVar15 = s_CheatReplaceDistance____d_005e6e04;
    iVar3 = 0xf8;
    goto LAB_0040bce4;
  case 3:
    uVar16 = 0x5e6e2000000000;
    iVar13 = 0;
    iVar3 = FUN_00447c20();
    FUN_004dc330(iVar3,iVar13,(int)uVar16,(byte *)((ulonglong)uVar16 >> 0x20));
    if (0 < DAT_0062e0c0) {
      ppuVar4 = FUN_0040dd40(DAT_0062c6d0);
      uVar7 = 0xffffffff;
      ppuVar10 = ppuVar4;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *(char *)ppuVar10;
        ppuVar10 = (undefined **)((int)ppuVar10 + 1);
      } while (cVar1 != '\0');
      uVar7 = ~uVar7 - 1;
      uVar5 = FUN_00402a40(local_44,uVar7,'\x01');
      if ((char)uVar5 != '\0') {
        puVar11 = local_40;
        for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
          *puVar11 = *ppuVar4;
          ppuVar4 = ppuVar4 + 1;
          puVar11 = puVar11 + 1;
        }
        for (uVar8 = uVar7 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *(undefined1 *)puVar11 = *(undefined1 *)ppuVar4;
          ppuVar4 = (undefined **)((int)ppuVar4 + 1);
          puVar11 = (undefined4 *)((int)puVar11 + 1);
        }
        *(undefined1 *)((int)local_40 + uVar7) = 0;
        local_3c = uVar7;
      }
      pvVar6 = (void *)FUN_0040dc00(DAT_0062c604);
      FUN_00409410(local_34,pvVar6,0,0xffffffff);
      pcVar15 = s___d___s____s_005e6e38;
      iVar14 = 0x28;
      iVar13 = 0;
      iVar3 = FUN_00447c20();
      FUN_004dc330(iVar3,iVar13,iVar14,(byte *)pcVar15);
      pcVar15 = s_chunk____d_005e6e48;
      iVar14 = 0x48;
      iVar13 = 0;
      iVar3 = FUN_00447c20();
      FUN_004dc330(iVar3,iVar13,iVar14,(byte *)pcVar15);
      pcVar15 = s_waypoint____d_005e6e54;
      iVar14 = 0x58;
      iVar13 = 0;
      iVar3 = FUN_00447c20();
      FUN_004dc330(iVar3,iVar13,iVar14,(byte *)pcVar15);
      pcVar15 = s_side____d_005e6e64;
      iVar14 = 0x68;
      iVar13 = 0;
      iVar3 = FUN_00447c20();
      FUN_004dc330(iVar3,iVar13,iVar14,(byte *)pcVar15);
      pcVar15 = s_current_lane____d_005e6e70;
      iVar14 = 0x78;
      iVar13 = 0;
      iVar3 = FUN_00447c20();
      FUN_004dc330(iVar3,iVar13,iVar14,(byte *)pcVar15);
      pcVar15 = s_preferred_lane____d_005e6e84;
      iVar14 = 0x88;
      iVar13 = 0;
      iVar3 = FUN_00447c20();
      FUN_004dc330(iVar3,iVar13,iVar14,(byte *)pcVar15);
      pcVar15 = s_num_lanes____d_005e6e98;
      iVar14 = 0x98;
      iVar13 = 0;
      iVar3 = FUN_00447c20();
      FUN_004dc330(iVar3,iVar13,iVar14,(byte *)pcVar15);
    }
    break;
  case 4:
    uVar16 = 0x5e6ea800000000;
    iVar13 = 0;
    iVar3 = FUN_00447c20();
    FUN_004dc330(iVar3,iVar13,(int)uVar16,(byte *)((ulonglong)uVar16 >> 0x20));
    if (DAT_0062e0c0 < 1) break;
    ppuVar4 = FUN_0040dd40(DAT_0062c6d0);
    uVar7 = 0xffffffff;
    ppuVar10 = ppuVar4;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *(char *)ppuVar10;
      ppuVar10 = (undefined **)((int)ppuVar10 + 1);
    } while (cVar1 != '\0');
    uVar7 = ~uVar7 - 1;
    uVar5 = FUN_00402a40(local_44,uVar7,'\x01');
    if ((char)uVar5 != '\0') {
      puVar11 = local_40;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *puVar11 = *ppuVar4;
        ppuVar4 = ppuVar4 + 1;
        puVar11 = puVar11 + 1;
      }
      for (uVar8 = uVar7 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined1 *)puVar11 = *(undefined1 *)ppuVar4;
        ppuVar4 = (undefined **)((int)ppuVar4 + 1);
        puVar11 = (undefined4 *)((int)puVar11 + 1);
      }
      *(undefined1 *)((int)local_40 + uVar7) = 0;
      local_3c = uVar7;
    }
    pvVar6 = (void *)FUN_0040dc00(DAT_0062c604);
    FUN_00409410(local_34,pvVar6,0,0xffffffff);
    pcVar15 = s_State____s_005e6ecc;
    iVar14 = 0x28;
    iVar13 = 0;
    iVar3 = FUN_00447c20();
    FUN_004dc330(iVar3,iVar13,iVar14,(byte *)pcVar15);
    FUN_00402760(DAT_0062c854);
    pcVar15 = s_Stage____s_005e6ed8;
    iVar14 = 0x38;
    iVar13 = 0;
    iVar3 = FUN_00447c20();
    FUN_004dc330(iVar3,iVar13,iVar14,(byte *)pcVar15);
    pcVar15 = s_Damage____d_005e6ee4;
    iVar14 = 0x58;
    iVar13 = 0;
    iVar3 = FUN_00447c20();
    FUN_004dc330(iVar3,iVar13,iVar14,(byte *)pcVar15);
    pcVar15 = s_Current_speed____f_005e6ef0;
    iVar14 = 0x68;
    iVar13 = 0;
    iVar3 = FUN_00447c20();
    FUN_004dc330(iVar3,iVar13,iVar14,(byte *)pcVar15);
    __ftol();
    pcVar15 = s_Current_speed__km_h____d_005e6f04;
    iVar14 = 0x78;
    iVar13 = 0;
    iVar3 = FUN_00447c20();
    FUN_004dc330(iVar3,iVar13,iVar14,(byte *)pcVar15);
    pcVar15 = s_Curve_speed____f_005e6f20;
    iVar14 = 0x88;
    iVar13 = 0;
    iVar3 = FUN_00447c20();
    FUN_004dc330(iVar3,iVar13,iVar14,(byte *)pcVar15);
    pcVar15 = s_Speed_limit____f_005e6f34;
    iVar14 = 0x98;
    iVar13 = 0;
    iVar3 = FUN_00447c20();
    FUN_004dc330(iVar3,iVar13,iVar14,(byte *)pcVar15);
    iVar3 = 0xb8;
    if (DAT_0062c7fc != -1) {
      FUN_00402730(&DAT_0062c6f8 + DAT_0062c7fc * 4);
      pcVar15 = s_position_w_r_t__target____s_005e6f48;
      iVar14 = 0xb8;
      iVar13 = 0;
      iVar3 = FUN_00447c20();
      FUN_004dc330(iVar3,iVar13,iVar14,(byte *)pcVar15);
      pcVar15 = s_target_chunk_distance____d_005e6f64;
      iVar14 = 200;
      iVar13 = 0;
      iVar3 = FUN_00447c20();
      FUN_004dc330(iVar3,iVar13,iVar14,(byte *)pcVar15);
      pcVar15 = s_target_distance____f_005e6f80;
      iVar14 = 0xd8;
      iVar13 = 0;
      iVar3 = FUN_00447c20();
      FUN_004dc330(iVar3,iVar13,iVar14,(byte *)pcVar15);
      pcVar15 = s_target_z_distance____f_005e6f98;
      iVar14 = 0xe8;
      iVar13 = 0;
      iVar3 = FUN_00447c20();
      FUN_004dc330(iVar3,iVar13,iVar14,(byte *)pcVar15);
      pcVar15 = s_attack_distance____f_005e6fb0;
      iVar14 = 0xf8;
      iVar13 = 0;
      iVar3 = FUN_00447c20();
      FUN_004dc330(iVar3,iVar13,iVar14,(byte *)pcVar15);
      pcVar15 = s_target_speed____f_005e6fc8;
      iVar14 = 0x108;
      iVar13 = 0;
      iVar3 = FUN_00447c20();
      FUN_004dc330(iVar3,iVar13,iVar14,(byte *)pcVar15);
      __ftol();
      pcVar15 = s_TargetInactiveTimer____d_005e6fdc;
      iVar14 = 0x118;
      iVar13 = 0;
      iVar3 = FUN_00447c20();
      FUN_004dc330(iVar3,iVar13,iVar14,(byte *)pcVar15);
      iVar3 = 0x138;
    }
    pcVar15 = s_Steer____f_005e6ff8;
    iVar12 = 0;
    iVar13 = iVar3;
    iVar14 = FUN_00447c20();
    FUN_004dc330(iVar14,iVar12,iVar13,(byte *)pcVar15);
    iVar14 = iVar3 + 0x10;
    __ftol();
    pcVar15 = s_Gas____d_005e7004;
    iVar12 = 0;
    iVar13 = FUN_00447c20();
    FUN_004dc330(iVar13,iVar12,iVar14,(byte *)pcVar15);
    iVar14 = iVar3 + 0x20;
    __ftol();
    pcVar15 = s_Brake____d_005e7010;
    iVar12 = 0;
    iVar13 = FUN_00447c20();
    FUN_004dc330(iVar13,iVar12,iVar14,(byte *)pcVar15);
    iVar14 = iVar3 + 0x30;
    pcVar15 = s_Handbrake____s_005e702c;
    iVar12 = 0;
    iVar13 = FUN_00447c20();
    FUN_004dc330(iVar13,iVar12,iVar14,(byte *)pcVar15);
    iVar3 = iVar3 + 0x40;
    pcVar15 = s_Turbo____s_005e704c;
LAB_0040bce4:
    iVar14 = 0;
    iVar13 = FUN_00447c20();
    FUN_004dc330(iVar13,iVar14,iVar3,(byte *)pcVar15);
    break;
  case 5:
    uVar16 = 0x5e705800000000;
    iVar13 = 0;
    iVar3 = FUN_00447c20();
    FUN_004dc330(iVar3,iVar13,(int)uVar16,(byte *)((ulonglong)uVar16 >> 0x20));
    if (0 < DAT_0062e0c0) {
      ppuVar4 = FUN_0040dd40(DAT_0062c6d0);
      uVar7 = 0xffffffff;
      ppuVar10 = ppuVar4;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *(char *)ppuVar10;
        ppuVar10 = (undefined **)((int)ppuVar10 + 1);
      } while (cVar1 != '\0');
      uVar7 = ~uVar7 - 1;
      uVar5 = FUN_00402a40(local_44,uVar7,'\x01');
      if ((char)uVar5 != '\0') {
        puVar11 = local_40;
        for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
          *puVar11 = *ppuVar4;
          ppuVar4 = ppuVar4 + 1;
          puVar11 = puVar11 + 1;
        }
        for (uVar8 = uVar7 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *(undefined1 *)puVar11 = *(undefined1 *)ppuVar4;
          ppuVar4 = (undefined **)((int)ppuVar4 + 1);
          puVar11 = (undefined4 *)((int)puVar11 + 1);
        }
        *(undefined1 *)((int)local_40 + uVar7) = 0;
        local_3c = uVar7;
      }
      pvVar6 = (void *)FUN_0040dc00(DAT_0062c604);
      FUN_00409410(local_34,pvVar6,0,0xffffffff);
      pcVar15 = s_State____s_005e7070;
      iVar14 = 0x28;
      iVar13 = 0;
      iVar3 = FUN_00447c20();
      FUN_004dc330(iVar3,iVar13,iVar14,(byte *)pcVar15);
      switch(DAT_0062c604) {
      case 0x21:
      case 0x22:
      case 0x26:
      case 0x27:
      case 0x28:
      case 0x29:
        FUN_00402760(DAT_0062c854);
        pcVar15 = s_Stage____s_005e707c;
        iVar14 = 0x38;
        iVar13 = 0;
        iVar3 = FUN_00447c20();
        FUN_004dc330(iVar3,iVar13,iVar14,(byte *)pcVar15);
        break;
      default:
        pcVar15 = s_Stage_____005e7088;
        iVar14 = 0x38;
        iVar13 = 0;
        iVar3 = FUN_00447c20();
        FUN_004dc330(iVar3,iVar13,iVar14,(byte *)pcVar15);
      }
      pcVar15 = s_Steer____f_005e7094;
      iVar14 = 0x58;
      iVar13 = 0;
      iVar3 = FUN_00447c20();
      FUN_004dc330(iVar3,iVar13,iVar14,(byte *)pcVar15);
      pcVar15 = s_Gas____f_005e70a0;
      iVar14 = 0x68;
      iVar13 = 0;
      iVar3 = FUN_00447c20();
      FUN_004dc330(iVar3,iVar13,iVar14,(byte *)pcVar15);
      pcVar15 = s_Brake____f_005e70ac;
      iVar14 = 0x78;
      iVar13 = 0;
      iVar3 = FUN_00447c20();
      FUN_004dc330(iVar3,iVar13,iVar14,(byte *)pcVar15);
      pcVar15 = s_Handbrake____s_005e70c8;
      iVar14 = 0x88;
      iVar13 = 0;
      iVar3 = FUN_00447c20();
      FUN_004dc330(iVar3,iVar13,iVar14,(byte *)pcVar15);
      pcVar15 = s_Turbo____s_005e70e8;
      iVar14 = 0x98;
      iVar13 = 0;
      iVar3 = FUN_00447c20();
      FUN_004dc330(iVar3,iVar13,iVar14,(byte *)pcVar15);
      pcVar15 = s_Current_speed____f_005e70f4;
      iVar14 = 0xb8;
      iVar13 = 0;
      iVar3 = FUN_00447c20();
      FUN_004dc330(iVar3,iVar13,iVar14,(byte *)pcVar15);
      __ftol();
      pcVar15 = s_Current_speed__km_h____d_005e7108;
      iVar14 = 200;
      iVar13 = 0;
      iVar3 = FUN_00447c20();
      FUN_004dc330(iVar3,iVar13,iVar14,(byte *)pcVar15);
      pcVar15 = s_Target_speed____f_005e7124;
      iVar14 = 0xe8;
      iVar13 = 0;
      iVar3 = FUN_00447c20();
      FUN_004dc330(iVar3,iVar13,iVar14,(byte *)pcVar15);
      __ftol();
      pcVar15 = s_Target_speed__km_h____d_005e7138;
      iVar14 = 0xf8;
      iVar13 = 0;
      iVar3 = FUN_00447c20();
      FUN_004dc330(iVar3,iVar13,iVar14,(byte *)pcVar15);
      pcVar15 = s_Curve_angle____f_005e7150;
      iVar14 = 0x118;
      iVar13 = 0;
      iVar3 = FUN_00447c20();
      FUN_004dc330(iVar3,iVar13,iVar14,(byte *)pcVar15);
    }
  }
  if (local_20 != 0) {
    cVar1 = *(char *)(local_20 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079((LPVOID)(local_20 + -1));
    }
    else {
      *(char *)(local_20 + -1) = cVar1 + -1;
    }
  }
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  if (local_30 != 0) {
    cVar1 = *(char *)(local_30 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079((LPVOID)(local_30 + -1));
    }
    else {
      *(char *)(local_30 + -1) = cVar1 + -1;
    }
  }
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  if (local_40 != (undefined4 *)0x0) {
    cVar1 = *(char *)((int)local_40 + -1);
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      *(char *)((int)local_40 + -1) = cVar1 + -1;
      ExceptionList = local_14;
      return;
    }
    FUN_00599079((undefined1 *)((int)local_40 + -1));
  }
  ExceptionList = local_14;
  return;
}


