
/* ==== FUN_0047ea70 @ 0047ea70 ==== 
 * signature: undefined __fastcall FUN_0047ea70(int param_1)
 * body: 0047ea70-0047ee8a
 */

void __fastcall FUN_0047ea70(int param_1)

{
  char cVar1;
  void *this;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  char *pcVar7;
  float10 fVar8;
  float *pfVar9;
  undefined1 local_125;
  float local_124;
  int local_120;
  float local_11c [4];
  undefined4 local_10c;
  undefined4 local_108;
  float local_104 [3];
  undefined1 local_f8 [16];
  undefined1 local_e8 [16];
  undefined1 local_d8 [16];
  undefined1 local_c8 [16];
  undefined1 local_b8 [16];
  undefined **local_a8 [3];
  undefined1 local_9c [16];
  undefined1 local_8c [16];
  undefined1 local_7c [16];
  undefined1 local_6c [16];
  undefined1 local_5c [16];
  undefined1 local_4c [16];
  undefined1 local_3c [16];
  undefined1 local_2c [16];
  undefined1 local_1c [16];
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005bd166;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = FUN_004885f0(param_1);
  fVar8 = FUN_0047f4c0(iVar2);
  local_124 = (float)((float10)*(float *)(param_1 + 0x94) / fVar8);
  iVar2 = FUN_004885f0(param_1);
  fVar8 = FUN_0047f4d0(iVar2);
  local_120 = 0;
  local_124 = (float)(fVar8 * (float10)local_124);
  if (0 < *(int *)(param_1 + 0x98)) {
    do {
      iVar2 = local_120;
      iVar3 = FUN_00488630(param_1);
      local_e8[0] = local_125;
      this = *(void **)(*(int *)(*(int *)(iVar3 + 4) + 4) + iVar2 * 4);
      FUN_00402930(local_e8,'\0');
      uVar6 = 0xffffffff;
      pcVar7 = s_D__A2IV_Game_prog_Hud_FixedStrin_005ff5d4;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      FUN_00402980(local_e8,(undefined4 *)s_D__A2IV_Game_prog_Hud_FixedStrin_005ff5d4,~uVar6 - 1);
      local_4 = 0;
      local_f8[0] = local_125;
      FUN_00402930(local_f8,'\0');
      uVar6 = 0xffffffff;
      pcVar7 = s_Null_character_in_string_005ff5fc;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      FUN_00402980(local_f8,(undefined4 *)s_Null_character_in_string_005ff5fc,~uVar6 - 1);
      local_4._0_1_ = 1;
      FUN_00489220((int)this,local_f8,(int)local_e8);
      local_4 = (uint)local_4._1_3_ << 8;
      FUN_00402930(local_f8,'\x01');
      local_4 = 0xffffffff;
      FUN_00402930(local_e8,'\x01');
      iVar3 = FUN_00488600(param_1);
      if (iVar3 == 0) {
        pfVar9 = local_11c + 3;
        local_10c = 0;
        local_108 = 0;
        local_11c[3] = ((float)local_120 + 0.5) * (local_124 + *(float *)(param_1 + 0x94));
      }
      else if (iVar3 == 1) {
        pfVar9 = local_104;
        local_104[1] = 0.0;
        local_104[2] = 0.0;
        local_104[0] = (local_124 + *(float *)(param_1 + 0x94)) *
                       ((1.0 - (float)*(int *)(param_1 + 0x98)) * 0.5 + (float)local_120);
      }
      else {
        if (iVar3 != 2) {
          local_c8[0] = local_125;
          FUN_00402930(local_c8,'\0');
          uVar6 = 0xffffffff;
          pcVar7 = &DAT_005ff63c;
          goto code_r0x0047ec9d;
        }
        pfVar9 = local_11c;
        local_11c[1] = 0.0;
        local_11c[2] = 0.0;
        local_11c[0] = (local_124 + *(float *)(param_1 + 0x94)) *
                       (((float)local_120 - (float)*(int *)(param_1 + 0x98)) + 0.5);
      }
      FUN_0047c560(this,pfVar9);
      local_120 = iVar2 + 1;
    } while (local_120 < *(int *)(param_1 + 0x98));
  }
  ExceptionList = local_c;
  return;
  while( true ) {
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    if (cVar1 == '\0') break;
code_r0x0047ec9d:
    if (uVar6 == 0) break;
  }
  FUN_00402980(local_c8,(undefined4 *)&DAT_005ff63c,~uVar6 - 1);
  local_4 = 2;
  puVar4 = FUN_00488a10(local_2c);
  local_b8[0] = local_125;
  local_4._0_1_ = 3;
  FUN_00402930(local_b8,'\0');
  uVar6 = 0xffffffff;
  pcVar7 = s_D__A2IV_Game_prog_Hud_FixedStrin_005ff644;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_b8,(undefined4 *)s_D__A2IV_Game_prog_Hud_FixedStrin_005ff644,~uVar6 - 1);
  local_4._0_1_ = 4;
  local_d8[0] = local_125;
  FUN_00402930(local_d8,'\0');
  uVar6 = 0xffffffff;
  pcVar7 = s_HeadUp_Display_exception_in__005ff66c;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_d8,(undefined4 *)s_HeadUp_Display_exception_in__005ff66c,~uVar6 - 1);
  local_4._0_1_ = 5;
  puVar5 = FUN_0047d420(local_1c,local_d8,(int)local_b8);
  local_4._0_1_ = 6;
  puVar5 = FUN_00479f30(local_6c,puVar5,&DAT_005ff640);
  local_4._0_1_ = 7;
  puVar4 = FUN_0047d420(local_8c,puVar5,(int)puVar4);
  local_4._0_1_ = 8;
  puVar4 = FUN_0047d420(local_4c,puVar4,(int)local_c8);
  local_4._0_1_ = 9;
  puVar4 = FUN_00479f30(local_7c,puVar4,s_Invalid_alignment_in_string_005ff61c);
  local_4._0_1_ = 10;
  iVar2 = FUN_0047c520(param_1);
  puVar4 = FUN_0047d420(local_5c,puVar4,iVar2);
  local_4._0_1_ = 0xb;
  puVar4 = FUN_00479f30(local_3c,puVar4,&DAT_005ff618);
  local_4._0_1_ = 0xc;
  FUN_005a7ee6(local_a8);
  local_4._0_1_ = 0xd;
  FUN_00424a80(local_9c,&local_125);
  local_4._0_1_ = 0xe;
  local_a8[0] = &PTR_FUN_005c9bdc;
  FUN_00409410(local_9c,puVar4,0,0xffffffff);
  local_4 = CONCAT31(local_4._1_3_,0xc);
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(local_a8,&DAT_005d3010);
}


