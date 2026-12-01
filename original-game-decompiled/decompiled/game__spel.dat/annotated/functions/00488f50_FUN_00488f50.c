
/* ==== FUN_00488f50 @ 00488f50 ==== 
 * signature: undefined __cdecl FUN_00488f50(int param_1, int param_2, int param_3)
 * body: 00488f50-00489201;00489204-0048921a
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00489202-00489203
 */

void __cdecl FUN_00488f50(int param_1,int param_2,int param_3)

{
  char cVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  char *pcVar9;
  undefined1 local_158 [16];
  undefined1 local_148 [16];
  undefined1 local_138 [16];
  undefined1 local_128 [28];
  undefined1 local_10c [16];
  undefined1 local_fc [16];
  undefined1 local_ec [16];
  undefined1 local_dc [16];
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
  pcStack_8 = FUN_005be73c;
  local_c = ExceptionList;
  if ((param_2 <= param_1) && (param_1 <= param_3)) {
    return;
  }
  ExceptionList = &local_c;
  puVar2 = FUN_00488a10(local_6c);
  local_4 = 0;
  puVar3 = FUN_00488a10(local_1c);
  local_4._0_1_ = 1;
  puVar4 = FUN_00488a10(local_ec);
  local_4._0_1_ = 2;
  FUN_00402930(local_148,'\0');
  uVar8 = 0xffffffff;
  pcVar9 = &DAT_00600970;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_148,(undefined4 *)&DAT_00600970,~uVar8 - 1);
  local_4._0_1_ = 3;
  puVar5 = FUN_00488a10(local_4c);
  local_4._0_1_ = 4;
  FUN_00402930(local_158,'\0');
  uVar8 = 0xffffffff;
  pcVar9 = s_D__A2IV_Game_prog_Hud_Utils_cpp_00600978;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_158,(undefined4 *)s_D__A2IV_Game_prog_Hud_Utils_cpp_00600978,~uVar8 - 1);
  local_4._0_1_ = 5;
  FUN_00402930(local_138,'\0');
  uVar8 = 0xffffffff;
  pcVar9 = s_HeadUp_Display_exception_in__00600998;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_138,(undefined4 *)s_HeadUp_Display_exception_in__00600998,~uVar8 - 1);
  local_4._0_1_ = 6;
  puVar6 = FUN_0047d420(local_cc,local_138,(int)local_158);
  local_4._0_1_ = 7;
  puVar6 = FUN_00479f30(local_10c,puVar6,&DAT_00600974);
  local_4._0_1_ = 8;
  puVar5 = FUN_0047d420(local_ac,puVar6,(int)puVar5);
  local_4._0_1_ = 9;
  puVar5 = FUN_0047d420(local_2c,puVar5,(int)local_148);
  local_4._0_1_ = 10;
  puVar5 = FUN_00479f30(local_8c,puVar5,s_Illegal_value_00600960);
  local_4._0_1_ = 0xb;
  puVar4 = FUN_0047d420(local_fc,puVar5,(int)puVar4);
  local_4._0_1_ = 0xc;
  puVar4 = FUN_00479f30(local_dc,puVar4,s_for_range___00600950);
  local_4._0_1_ = 0xd;
  puVar3 = FUN_0047d420(local_bc,puVar4,(int)puVar3);
  local_4._0_1_ = 0xe;
  puVar3 = FUN_00479f30(local_9c,puVar3,&DAT_0060094c);
  local_4._0_1_ = 0xf;
  puVar2 = FUN_0047d420(local_7c,puVar3,(int)puVar2);
  local_4._0_1_ = 0x10;
  puVar2 = FUN_00479f30(local_5c,puVar2,&DAT_00600948);
  local_4._0_1_ = 0x11;
  puVar7 = (undefined4 *)FUN_00479f30(local_3c,puVar2,&DAT_00600944);
  local_4 = CONCAT31(local_4._1_3_,0x12);
  FUN_00484a00(local_128,puVar7);
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(local_128,&DAT_005d3010);
}


