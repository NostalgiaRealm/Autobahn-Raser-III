
/* ==== FUN_00487860 @ 00487860 ==== 
 * signature: undefined __fastcall FUN_00487860(void * param_1)
 * body: 00487860-00487d77
 */

void __fastcall FUN_00487860(void *param_1)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  float10 fVar8;
  undefined1 local_fd;
  float local_fc;
  undefined1 local_f8 [16];
  undefined1 local_e8 [16];
  undefined1 local_d8 [16];
  undefined1 local_c8 [8];
  int local_c0;
  undefined **local_b8 [3];
  undefined1 local_ac [16];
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
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005be58d;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00479da0((void *)((int)param_1 + 0x9c),local_c8,0,*(uint *)((int)param_1 + 0x98));
  local_4 = 0;
  iVar2 = FUN_004885f0((int)param_1);
  fVar8 = FUN_0047f4c0(iVar2);
  if ((float10)0.0 < fVar8) {
    local_fc = (float)((float10)*(float *)((int)param_1 + 0x94) / fVar8);
    iVar2 = FUN_00488600((int)param_1);
    if (iVar2 == 0) {
      FUN_00487d80(param_1,(int)local_c8,local_fc);
    }
    else if (iVar2 == 1) {
      FUN_00487e70(param_1,(float)local_c8,local_fc);
    }
    else {
      if (iVar2 != 2) {
        local_f8[0] = local_fd;
        FUN_00402930(local_f8,'\0');
        uVar6 = 0xffffffff;
        pcVar7 = &DAT_00600864;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        FUN_00402980(local_f8,(undefined4 *)&DAT_00600864,~uVar6 - 1);
        local_4._0_1_ = 0xf;
        puVar3 = FUN_00488a10(local_3c);
        local_d8[0] = local_fd;
        local_4._0_1_ = 0x10;
        FUN_00402930(local_d8,'\0');
        uVar6 = 0xffffffff;
        pcVar7 = s_D__A2IV_Game_prog_Hud_PropString_0060086c;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        FUN_00402980(local_d8,(undefined4 *)s_D__A2IV_Game_prog_Hud_PropString_0060086c,~uVar6 - 1);
        local_4._0_1_ = 0x11;
        local_e8[0] = local_fd;
        FUN_00402930(local_e8,'\0');
        uVar6 = 0xffffffff;
        pcVar7 = s_HeadUp_Display_exception_in__00600894;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        FUN_00402980(local_e8,(undefined4 *)s_HeadUp_Display_exception_in__00600894,~uVar6 - 1);
        local_4._0_1_ = 0x12;
        puVar4 = FUN_0047d420(local_5c,local_e8,(int)local_d8);
        local_4._0_1_ = 0x13;
        puVar4 = FUN_00479f30(local_7c,puVar4,&DAT_00600868);
        local_4._0_1_ = 0x14;
        puVar3 = FUN_0047d420(local_8c,puVar4,(int)puVar3);
        local_4._0_1_ = 0x15;
        puVar3 = FUN_0047d420(local_2c,puVar3,(int)local_f8);
        local_4._0_1_ = 0x16;
        puVar3 = FUN_00479f30(local_6c,puVar3,s_Invalid_alignment_in_string_00600844);
        local_4._0_1_ = 0x17;
        iVar2 = FUN_0047c520((int)param_1);
        puVar3 = FUN_0047d420(local_4c,puVar3,iVar2);
        local_4._0_1_ = 0x18;
        puVar3 = FUN_00479f30(local_9c,puVar3,&DAT_00600840);
        local_4._0_1_ = 0x19;
        FUN_005a7ee6(local_b8);
        local_4._0_1_ = 0x1a;
        FUN_00424a80(local_ac,&local_fd);
        local_4._0_1_ = 0x1b;
        local_b8[0] = &PTR_FUN_005c9bdc;
        FUN_00409410(local_ac,puVar3,0,0xffffffff);
        local_4 = CONCAT31(local_4._1_3_,0x19);
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(local_b8,&DAT_005d3010);
      }
      FUN_00487fc0(param_1,(int)local_c8,local_fc);
    }
    iVar2 = local_c0;
    if (local_c0 < *(int *)((int)param_1 + 0x98)) {
      do {
        iVar5 = FUN_00488630((int)param_1);
        FUN_0047dad0(*(void **)(*(int *)(*(int *)(iVar5 + 4) + 4) + iVar2 * 4),-1);
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)((int)param_1 + 0x98));
    }
    local_4 = 0xffffffff;
    FUN_00402930(local_c8,'\x01');
    ExceptionList = local_c;
    return;
  }
  local_d8[0] = local_fd;
  FUN_00402930(local_d8,'\0');
  uVar6 = 0xffffffff;
  pcVar7 = &DAT_006007f0;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_d8,(undefined4 *)&DAT_006007f0,~uVar6 - 1);
  local_4._0_1_ = 1;
  puVar3 = FUN_00488a10(local_1c);
  local_f8[0] = local_fd;
  local_4._0_1_ = 2;
  FUN_00402930(local_f8,'\0');
  uVar6 = 0xffffffff;
  pcVar7 = s_D__A2IV_Game_prog_Hud_PropString_006007f8;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_f8,(undefined4 *)s_D__A2IV_Game_prog_Hud_PropString_006007f8,~uVar6 - 1);
  local_4._0_1_ = 3;
  local_e8[0] = local_fd;
  FUN_00402930(local_e8,'\0');
  uVar6 = 0xffffffff;
  pcVar7 = s_HeadUp_Display_exception_in__00600820;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_e8,(undefined4 *)s_HeadUp_Display_exception_in__00600820,~uVar6 - 1);
  local_4._0_1_ = 4;
  puVar4 = FUN_0047d420(local_9c,local_e8,(int)local_f8);
  local_4._0_1_ = 5;
  puVar4 = FUN_00479f30(local_4c,puVar4,&DAT_006007f4);
  local_4._0_1_ = 6;
  puVar3 = FUN_0047d420(local_6c,puVar4,(int)puVar3);
  local_4._0_1_ = 7;
  puVar3 = FUN_0047d420(local_2c,puVar3,(int)local_d8);
  local_4._0_1_ = 8;
  puVar3 = FUN_00479f30(local_8c,puVar3,s_Font_006007e8);
  local_4._0_1_ = 9;
  iVar2 = FUN_004885f0((int)param_1);
  puVar3 = FUN_0047d420(local_7c,puVar3,iVar2 + 0x808);
  local_4._0_1_ = 10;
  puVar3 = FUN_00479f30(local_5c,puVar3,s_initialized_incorrectly__All_cha_006007b0);
  local_4._0_1_ = 0xb;
  puVar3 = FUN_00479f30(local_3c,puVar3,&DAT_006007ac);
  local_4._0_1_ = 0xc;
  FUN_005a7ee6(local_b8);
  local_4._0_1_ = 0xd;
  FUN_00424a80(local_ac,&local_fd);
  local_4._0_1_ = 0xe;
  local_b8[0] = &PTR_FUN_005c9bdc;
  FUN_00409410(local_ac,puVar3,0,0xffffffff);
  local_4 = CONCAT31(local_4._1_3_,0xc);
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(local_b8,&DAT_005d3010);
}


