
/* ==== FUN_004a6150 @ 004a6150 ==== 
 * signature: undefined __stdcall FUN_004a6150(void)
 * body: 004a6150-004a6237;004a623a-004a6257
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004a6238-004a6239
 */

void FUN_004a6150(void)

{
  char cVar1;
  undefined1 *puVar2;
  uint uVar3;
  char *pcVar4;
  undefined1 local_58 [4];
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  undefined **local_28 [3];
  undefined1 local_1c [16];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c0218;
  local_c = ExceptionList;
  if (DAT_006045f0 != 0) {
    DAT_006045f0 = DAT_006045f0 << 1;
    return;
  }
  uVar3 = 0xffffffff;
  local_54 = 0;
  pcVar4 = s_No_more_unique_collision_IDs_0060464c;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  local_50 = 0;
  local_4c = 0;
  ExceptionList = &local_c;
  FUN_00402980(local_58,(undefined4 *)s_No_more_unique_collision_IDs_0060464c,~uVar3 - 1);
  local_4 = 0;
  puVar2 = FUN_004a07d0(local_48,(byte *)s_Physics_exception_in___s___d__006044b8);
  local_4._0_1_ = 1;
  puVar2 = FUN_0047d420(local_38,puVar2,(int)local_58);
  local_4._0_1_ = 2;
  FUN_005a7ee6(local_28);
  local_4._0_1_ = 3;
  FUN_00402930(local_1c,'\0');
  local_4._0_1_ = 4;
  local_28[0] = &PTR_FUN_005ca290;
  FUN_00409410(local_1c,puVar2,0,0xffffffff);
  local_4 = CONCAT31(local_4._1_3_,2);
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(local_28,&DAT_005d6a58);
}


