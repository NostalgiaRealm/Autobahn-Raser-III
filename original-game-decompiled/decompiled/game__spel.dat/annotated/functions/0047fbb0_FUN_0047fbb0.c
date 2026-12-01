
/* ==== FUN_0047fbb0 @ 0047fbb0 ==== 
 * signature: undefined __fastcall FUN_0047fbb0(void * param_1)
 * body: 0047fbb0-0047ff2e
 */

void __fastcall FUN_0047fbb0(void *param_1)

{
  char cVar1;
  undefined1 *puVar2;
  void *pvVar3;
  int *piVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  undefined1 local_12d;
  int local_12c;
  undefined4 local_128;
  int local_124;
  int local_120;
  undefined4 local_11c;
  undefined1 local_118 [16];
  undefined1 local_108 [16];
  undefined1 local_f8 [16];
  undefined1 local_e8 [16];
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
  pcStack_8 = FUN_005bd2fd;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_12c = read_ini_value_setting(s_Composites_005ff740,s_Count_005ff7b8);
  iVar8 = 0;
  if (0 < local_12c) {
    do {
      local_118[0] = local_12d;
      FUN_00402930(local_118,'\0');
      uVar7 = 0xffffffff;
      pcVar9 = s_Composites_005ff740;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      FUN_00402980(local_118,(undefined4 *)s_Composites_005ff740,~uVar7 - 1);
      local_4 = 0;
      puVar2 = FUN_00488a10(local_bc);
      local_4._0_1_ = 1;
      FUN_00488e40((undefined1 *)&local_128,(int)local_118,(int)puVar2);
      local_4._0_1_ = 4;
      FUN_00402930(local_bc,'\x01');
      local_4._0_1_ = 3;
      FUN_00402930(local_118,'\x01');
      if (local_120 == 0) {
        puVar2 = FUN_00488a10(local_1c);
        local_4._0_1_ = 5;
        local_f8[0] = local_12d;
        FUN_00402930(local_f8,'\0');
        uVar7 = 0xffffffff;
        pcVar9 = &DAT_005ff980;
        goto code_r0x0047fd4d;
      }
      pvVar3 = (void *)FUN_004802b0(param_1,(int)&local_128);
      piVar4 = FUN_00485400(*(void **)((int)param_1 + 4),pvVar3,&local_128);
      FUN_00480ca0(param_1,piVar4);
      FUN_00480670(piVar4);
      local_4 = 0xffffffff;
      if (local_124 != 0) {
        cVar1 = *(char *)(local_124 + -1);
        if ((cVar1 == '\0') || (cVar1 == -1)) {
          FUN_00599079((LPVOID)(local_124 + -1));
        }
        else {
          *(char *)(local_124 + -1) = cVar1 + -1;
        }
      }
      iVar8 = iVar8 + 1;
      local_124 = 0;
      local_120 = 0;
      local_11c = 0;
    } while (iVar8 < local_12c);
  }
  ExceptionList = local_c;
  return;
  while( true ) {
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    if (cVar1 == '\0') break;
code_r0x0047fd4d:
    if (uVar7 == 0) break;
  }
  FUN_00402980(local_f8,(undefined4 *)&DAT_005ff980,~uVar7 - 1);
  local_4._0_1_ = 6;
  puVar5 = FUN_00488a10(local_ac);
  local_4._0_1_ = 7;
  local_108[0] = local_12d;
  FUN_00402930(local_108,'\0');
  uVar7 = 0xffffffff;
  pcVar9 = s_D__A2IV_Game_prog_Hud_IniFiller__005ff988;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_108,(undefined4 *)s_D__A2IV_Game_prog_Hud_IniFiller__005ff988,~uVar7 - 1);
  local_4._0_1_ = 8;
  local_e8[0] = local_12d;
  FUN_00402930(local_e8,'\0');
  uVar7 = 0xffffffff;
  pcVar9 = s_HeadUp_Display_exception_in__005ff9ac;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_e8,(undefined4 *)s_HeadUp_Display_exception_in__005ff9ac,~uVar7 - 1);
  local_4._0_1_ = 9;
  puVar6 = FUN_0047d420(local_8c,local_e8,(int)local_108);
  local_4._0_1_ = 10;
  puVar6 = FUN_00479f30(local_4c,puVar6,&DAT_005ff984);
  local_4._0_1_ = 0xb;
  puVar5 = FUN_0047d420(local_6c,puVar6,(int)puVar5);
  local_4._0_1_ = 0xc;
  puVar5 = FUN_0047d420(local_2c,puVar5,(int)local_f8);
  local_4._0_1_ = 0xd;
  puVar5 = FUN_00479f30(local_9c,puVar5,s_Overlay_heading_005ff96c);
  local_4._0_1_ = 0xe;
  puVar2 = FUN_0047d420(local_7c,puVar5,(int)puVar2);
  local_4._0_1_ = 0xf;
  puVar2 = FUN_00479f30(local_5c,puVar2,s_not_found_005ff960);
  local_4._0_1_ = 0x10;
  puVar2 = FUN_00479f30(local_3c,puVar2,&DAT_005ff95c);
  local_4._0_1_ = 0x11;
  FUN_005a7ee6(local_d8);
  local_4._0_1_ = 0x12;
  FUN_00424a80(local_cc,&local_12d);
  local_4._0_1_ = 0x13;
  local_d8[0] = &PTR_FUN_005c9bdc;
  FUN_00409410(local_cc,puVar2,0,0xffffffff);
  local_4 = CONCAT31(local_4._1_3_,0x11);
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(local_d8,&DAT_005d3010);
}


