
/* ==== FUN_004570e0 @ 004570e0 ==== 
 * signature: uint __stdcall FUN_004570e0(void)
 * body: 004570e0-00457137;00457142-0045714f
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00457138-00457141
 */

uint FUN_004570e0(void)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0;
  piVar1 = DAT_00770004;
  if (0 < DAT_00770008) {
    do {
      if ((*(int *)(DAT_00770cb0 + 0xfc + *piVar1 * 0x994) == 0xe) ||
         (*(int *)(DAT_00770cb0 + *piVar1 * 0x994 + 0x100) == 0xe)) {
        uVar2 = FUN_004aae90(uVar2);
        return uVar2;
      }
      uVar2 = uVar2 + 1;
      piVar1 = piVar1 + 1;
    } while ((int)uVar2 < DAT_00770008);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__trigger_find_start_position__un_005f93b0);
}


