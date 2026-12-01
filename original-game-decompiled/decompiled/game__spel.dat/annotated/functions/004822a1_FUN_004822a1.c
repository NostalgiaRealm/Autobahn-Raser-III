
/* ==== FUN_004822a1 @ 004822a1 ==== 
 * signature: undefined __stdcall FUN_004822a1(void)
 * body: 004822a1-004822af
 */

void FUN_004822a1(void)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  undefined1 uStack_131;
  void *pvStack_130;
  int iStack_12c;
  undefined1 auStack_128 [16];
  undefined4 auStack_118 [2];
  int iStack_110;
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined **appuStack_d8 [3];
  undefined1 auStack_cc [16];
  undefined1 auStack_bc [16];
  undefined1 auStack_ac [16];
  undefined1 auStack_9c [16];
  undefined1 auStack_8c [16];
  undefined1 auStack_7c [16];
  undefined1 auStack_6c [16];
  undefined1 auStack_5c [16];
  undefined1 auStack_4c [16];
  undefined1 auStack_3c [16];
  undefined1 auStack_2c [16];
  undefined1 auStack_1c [16];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005bd98f;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iStack_12c = read_ini_value_setting(s_Fonts_005ff758,s_Count_005ff7b8);
  uVar2 = uStack_131;
  iVar7 = 0;
  if (0 < iStack_12c) {
    do {
      auStack_128[0] = uVar2;
      FUN_00402930(auStack_128,'\0');
      uVar6 = 0xffffffff;
      pcVar8 = s_Fonts_005ff758;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      FUN_00402980(auStack_128,(undefined4 *)s_Fonts_005ff758,~uVar6 - 1);
      uStack_4 = 0;
      puVar3 = FUN_00488a10(auStack_bc);
      uStack_4._0_1_ = 1;
      FUN_00488e40((undefined1 *)auStack_118,(int)auStack_128,(int)puVar3);
      uStack_4._0_1_ = 4;
      FUN_00402930(auStack_bc,'\x01');
      uStack_4._0_1_ = 3;
      FUN_00402930(auStack_128,'\x01');
      if (iStack_110 == 0) {
        puVar3 = FUN_00488a10(auStack_ac);
        auStack_108[0] = uStack_131;
        uStack_4._0_1_ = 5;
        FUN_00402930(auStack_108,'\0');
        uVar6 = 0xffffffff;
        pcVar8 = &DAT_005ffdf0;
        goto code_r0x0048240d;
      }
      FUN_004825f0(pvStack_130,auStack_118);
      uStack_4 = 0xffffffff;
      FUN_00402930(auStack_118,'\x01');
      iVar7 = iVar7 + 1;
    } while (iVar7 < iStack_12c);
  }
  ExceptionList = pvStack_c;
  return;
  while( true ) {
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    if (cVar1 == '\0') break;
code_r0x0048240d:
    if (uVar6 == 0) break;
  }
  FUN_00402980(auStack_108,(undefined4 *)&DAT_005ffdf0,~uVar6 - 1);
  uStack_4._0_1_ = 6;
  puVar4 = FUN_00488a10(auStack_1c);
  uStack_4._0_1_ = 7;
  auStack_f8[0] = uStack_131;
  FUN_00402930(auStack_f8,'\0');
  uVar6 = 0xffffffff;
  pcVar8 = s_D__A2IV_Game_prog_Hud_IniFiller__005ffdf8;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(auStack_f8,(undefined4 *)s_D__A2IV_Game_prog_Hud_IniFiller__005ffdf8,~uVar6 - 1);
  auStack_e8[0] = uStack_131;
  uStack_4._0_1_ = 8;
  FUN_00402930(auStack_e8,'\0');
  uVar6 = 0xffffffff;
  pcVar8 = s_HeadUp_Display_exception_in__005ffe1c;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(auStack_e8,(undefined4 *)s_HeadUp_Display_exception_in__005ffe1c,~uVar6 - 1);
  uStack_4._0_1_ = 9;
  puVar5 = FUN_0047d420(auStack_8c,auStack_e8,(int)auStack_f8);
  uStack_4._0_1_ = 10;
  puVar5 = FUN_00479f30(auStack_4c,puVar5,&DAT_005ffdf4);
  uStack_4._0_1_ = 0xb;
  puVar4 = FUN_0047d420(auStack_6c,puVar5,(int)puVar4);
  uStack_4._0_1_ = 0xc;
  puVar4 = FUN_0047d420(auStack_2c,puVar4,(int)auStack_108);
  uStack_4._0_1_ = 0xd;
  puVar4 = FUN_00479f30(auStack_9c,puVar4,s_Overlay_heading_005ffddc);
  uStack_4._0_1_ = 0xe;
  puVar3 = FUN_0047d420(auStack_7c,puVar4,(int)puVar3);
  uStack_4._0_1_ = 0xf;
  puVar3 = FUN_00479f30(auStack_5c,puVar3,s_not_found_005ffdd0);
  uStack_4._0_1_ = 0x10;
  puVar3 = FUN_00479f30(auStack_3c,puVar3,&DAT_005ffdcc);
  uStack_4._0_1_ = 0x11;
  FUN_005a7ee6(appuStack_d8);
  uStack_4._0_1_ = 0x12;
  FUN_00424a80(auStack_cc,&uStack_131);
  uStack_4._0_1_ = 0x13;
  appuStack_d8[0] = &PTR_FUN_005c9bdc;
  FUN_00409410(auStack_cc,puVar3,0,0xffffffff);
  uStack_4 = CONCAT31(uStack_4._1_3_,0x11);
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(appuStack_d8,&DAT_005d3010);
}


