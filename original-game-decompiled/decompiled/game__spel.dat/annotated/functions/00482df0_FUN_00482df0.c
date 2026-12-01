
/* ==== FUN_00482df0 @ 00482df0 ==== 
 * signature: undefined __stdcall FUN_00482df0(void)
 * body: 00482df0-00483170
 */

void FUN_00482df0(void)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  undefined1 local_141;
  void *local_140;
  int local_13c;
  undefined1 local_138 [16];
  undefined1 local_128 [16];
  undefined1 local_118 [16];
  undefined1 local_108 [16];
  undefined1 local_f8 [16];
  undefined4 local_e8 [2];
  int local_e0;
  undefined **local_d8 [3];
  undefined1 local_cc [16];
  undefined1 local_bc [16];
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
  pcStack_8 = FUN_005bdb7f;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_13c = read_ini_value_setting(s_Strings_005ff760,s_Count_005ff7b8);
  uVar2 = local_141;
  iVar7 = 0;
  if (0 < local_13c) {
    do {
      local_138[0] = uVar2;
      FUN_00402930(local_138,'\0');
      uVar6 = 0xffffffff;
      pcVar8 = s_Strings_005ff760;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      FUN_00402980(local_138,(undefined4 *)s_Strings_005ff760,~uVar6 - 1);
      local_4 = 0;
      puVar3 = FUN_00488a10(local_bc);
      local_4._0_1_ = 1;
      FUN_00488e40((undefined1 *)local_e8,(int)local_138,(int)puVar3);
      local_4._0_1_ = 4;
      FUN_00402930(local_bc,'\x01');
      local_4._0_1_ = 3;
      FUN_00402930(local_138,'\x01');
      if (local_e0 == 0) {
        puVar3 = FUN_00488a10(local_ac);
        local_108[0] = local_141;
        local_4._0_1_ = 5;
        FUN_00402930(local_108,'\0');
        uVar6 = 0xffffffff;
        pcVar8 = s_Overlay_heading_005ffee8;
        goto code_r0x00482f4d;
      }
      FUN_00483180(local_140,local_e8);
      local_4 = 0xffffffff;
      FUN_00402930(local_e8,'\x01');
      iVar7 = iVar7 + 1;
    } while (iVar7 < local_13c);
  }
  ExceptionList = local_c;
  return;
  while( true ) {
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    if (cVar1 == '\0') break;
code_r0x00482f4d:
    if (uVar6 == 0) break;
  }
  FUN_00402980(local_108,(undefined4 *)s_Overlay_heading_005ffee8,~uVar6 - 1);
  local_4._0_1_ = 6;
  local_118[0] = local_141;
  FUN_00402930(local_118,'\0');
  uVar6 = 0xffffffff;
  pcVar8 = &DAT_005ffefc;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_118,(undefined4 *)&DAT_005ffefc,~uVar6 - 1);
  local_4._0_1_ = 7;
  puVar4 = FUN_00488a10(local_1c);
  local_128[0] = local_141;
  local_4._0_1_ = 8;
  FUN_00402930(local_128,'\0');
  uVar6 = 0xffffffff;
  pcVar8 = s_D__A2IV_Game_prog_Hud_IniFiller__005fff04;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_128,(undefined4 *)s_D__A2IV_Game_prog_Hud_IniFiller__005fff04,~uVar6 - 1);
  local_4._0_1_ = 9;
  local_f8[0] = local_141;
  FUN_00402930(local_f8,'\0');
  uVar6 = 0xffffffff;
  pcVar8 = s_HeadUp_Display_exception_in__005fff28;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_f8,(undefined4 *)s_HeadUp_Display_exception_in__005fff28,~uVar6 - 1);
  local_4._0_1_ = 10;
  puVar5 = FUN_0047d420(local_8c,local_f8,(int)local_128);
  local_4._0_1_ = 0xb;
  puVar5 = FUN_00479f30(local_4c,puVar5,&DAT_005fff00);
  local_4._0_1_ = 0xc;
  puVar4 = FUN_0047d420(local_6c,puVar5,(int)puVar4);
  local_4._0_1_ = 0xd;
  puVar4 = FUN_0047d420(local_2c,puVar4,(int)local_118);
  local_4._0_1_ = 0xe;
  puVar4 = FUN_0047d420(local_9c,puVar4,(int)local_108);
  local_4._0_1_ = 0xf;
  puVar3 = FUN_0047d420(local_7c,puVar4,(int)puVar3);
  local_4._0_1_ = 0x10;
  puVar3 = FUN_00479f30(local_5c,puVar3,s_not_found_005ffedc);
  local_4._0_1_ = 0x11;
  puVar3 = FUN_00479f30(local_3c,puVar3,&DAT_005ffed8);
  local_4._0_1_ = 0x12;
  FUN_005a7ee6(local_d8);
  local_4._0_1_ = 0x13;
  FUN_00424a80(local_cc,&local_141);
  local_4._0_1_ = 0x14;
  local_d8[0] = &PTR_FUN_005c9bdc;
  FUN_00409410(local_cc,puVar3,0,0xffffffff);
  local_4 = CONCAT31(local_4._1_3_,0x12);
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(local_d8,&DAT_005d3010);
}


