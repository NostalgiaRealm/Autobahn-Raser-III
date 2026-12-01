
/* ==== FUN_004e34f0 @ 004e34f0 ==== 
 * signature: undefined4 __stdcall FUN_004e34f0(void)
 * body: 004e34f0-004e3523;004e352c-004e3587;004e358b-004e35af
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004e3524-004e352b 004e3588-004e358a
 */

undefined4 FUN_004e34f0(void)

{
  int iVar1;
  
  if (DAT_0079b7a4 == 0) {
    DAT_0079b7a0 = LocalAlloc(0x40,0x400);
    if (DAT_0079b7a0 == (HLOCAL)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____error_not_enough_memory_0060c0d4);
    }
    if (8 < DAT_006096c8) {
      FUN_004d9360((byte *)s__s__d____16_bit_screen_mode__>_i_0060c0a4);
      DAT_0079b7a8 = 1;
      return 0;
    }
    iVar1 = (**(code **)(*DAT_0079b63c + 0x14))(DAT_0079b63c,0x44,DAT_0079b7a0,&DAT_0079b79c,0);
    if (iVar1 != 0) {
      FUN_004d9c50(iVar1);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____could_not_create_a_pale_0060c078);
    }
    DAT_0079b7a4 = 1;
    FUN_004e35d0(0);
    FUN_004e35d0(1);
    FUN_004e35d0(2);
  }
  return 0;
}


