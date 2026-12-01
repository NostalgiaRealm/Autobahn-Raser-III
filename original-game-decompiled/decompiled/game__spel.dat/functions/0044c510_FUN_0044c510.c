
/* ==== FUN_0044c510 @ 0044c510 ==== 
 * signature: undefined __stdcall FUN_0044c510(void)
 * body: 0044c510-0044c549;0044c54d-0044c550
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0044c54a-0044c54c
 */

void FUN_0044c510(void)

{
  int iVar1;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0;
  local_4 = 0;
  iVar1 = (**(code **)(*DAT_0079b640 + 0x74))(DAT_0079b640,8,&local_8);
  if (iVar1 != 0) {
    FUN_004d9c50(iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s_Error_setting_color_key__s__005f6d70);
  }
  return;
}


