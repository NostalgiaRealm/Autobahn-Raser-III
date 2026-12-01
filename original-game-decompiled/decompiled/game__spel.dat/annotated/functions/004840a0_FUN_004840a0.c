
/* ==== FUN_004840a0 @ 004840a0 ==== 
 * signature: undefined4 __cdecl FUN_004840a0(void * param_1)
 * body: 004840a0-00484353;00484356-0048436d
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00484354-00484355
 */

undefined4 __cdecl FUN_004840a0(void *param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 local_d9;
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
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005bde33;
  local_c = ExceptionList;
  pcVar2 = *(char **)((int)param_1 + 4);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = &DAT_005c9368;
  }
  ExceptionList = &local_c;
  iVar3 = __strcmpi(pcVar2,&DAT_005ff808);
  if (iVar3 != 0) {
    uVar4 = FUN_00484c60(param_1,&DAT_0076d48c);
    if (uVar4 != 0) {
      pcVar2 = *(char **)((int)param_1 + 4);
      if (pcVar2 == (char *)0x0) {
        pcVar2 = &DAT_005c9368;
      }
      iVar3 = __strcmpi(pcVar2,s_CENTER_005ff810);
      if (iVar3 == 0) {
        ExceptionList = local_c;
        return 1;
      }
      pcVar2 = *(char **)((int)param_1 + 4);
      if (pcVar2 == (char *)0x0) {
        pcVar2 = &DAT_005c9368;
      }
      iVar3 = __strcmpi(pcVar2,s_RIGHT_005ff818);
      if (iVar3 == 0) {
        ExceptionList = local_c;
        return 2;
      }
      local_c8[0] = local_d9;
      FUN_00402930(local_c8,'\0');
      uVar4 = 0xffffffff;
      pcVar2 = &DAT_006000ec;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      FUN_00402980(local_c8,(undefined4 *)&DAT_006000ec,~uVar4 - 1);
      local_4 = 0;
      puVar5 = FUN_00488a10(local_6c);
      local_b8[0] = local_d9;
      local_4._0_1_ = 1;
      FUN_00402930(local_b8,'\0');
      uVar4 = 0xffffffff;
      pcVar2 = s_D__A2IV_Game_prog_Hud_IniFiller__006000f4;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      FUN_00402980(local_b8,(undefined4 *)s_D__A2IV_Game_prog_Hud_IniFiller__006000f4,~uVar4 - 1);
      local_4._0_1_ = 2;
      local_d8[0] = local_d9;
      FUN_00402930(local_d8,'\0');
      uVar4 = 0xffffffff;
      pcVar2 = s_HeadUp_Display_exception_in__00600118;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      FUN_00402980(local_d8,(undefined4 *)s_HeadUp_Display_exception_in__00600118,~uVar4 - 1);
      local_4._0_1_ = 3;
      puVar6 = FUN_0047d420(local_1c,local_d8,(int)local_b8);
      local_4._0_1_ = 4;
      puVar6 = FUN_00479f30(local_8c,puVar6,&DAT_006000f0);
      local_4._0_1_ = 5;
      puVar5 = FUN_0047d420(local_2c,puVar6,(int)puVar5);
      local_4._0_1_ = 6;
      puVar5 = FUN_0047d420(local_4c,puVar5,(int)local_c8);
      local_4._0_1_ = 7;
      puVar5 = FUN_00479f30(local_7c,puVar5,s_Undefined_alignment___006000d4);
      local_4._0_1_ = 8;
      puVar5 = FUN_0047d420(local_5c,puVar5,(int)param_1);
      local_4._0_1_ = 9;
      puVar5 = FUN_00479f30(local_3c,puVar5,&DAT_006000d0);
      local_4._0_1_ = 10;
      FUN_005a7ee6(local_a8);
      local_4._0_1_ = 0xb;
      FUN_00424a80(local_9c,&local_d9);
      local_4._0_1_ = 0xc;
      local_a8[0] = &PTR_FUN_005c9bdc;
      FUN_00409410(local_9c,puVar5,0,0xffffffff);
      local_4 = CONCAT31(local_4._1_3_,10);
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(local_a8,&DAT_005d3010);
    }
  }
  ExceptionList = local_c;
  return 0;
}


