
/* ==== trigger_find_start_position @ 004570e0 ==== 
 * signature: uint __stdcall trigger_find_start_position(void)
 * body: 004570e0-00457137;00457142-0045714f
 * note: ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence: string '(trigger_find_start_position) unable to find finish trigger in map'; string re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x00456c00 by function start, exact]
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00457138-00457141
 */

/* ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence:
   string '(trigger_find_start_position) unable to find finish trigger in map'; string re-checked in
   Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x00456c00 by function
   start, exact] */

uint trigger_find_start_position(void)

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
  Fatal((byte *)s__trigger_find_start_position__un_005f93b0);
}


