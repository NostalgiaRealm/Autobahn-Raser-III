
/* ==== IsRacerBraking @ 004037a0 ==== 
 * signature: undefined4 __cdecl IsRacerBraking(int param_1)
 * body: 004037a0-004037c2;004037c6-004037ed
 * note: ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence: string '(%s):%d Illegal index (%d) in FSM passed to IsRacerBraking function'; string re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x00403750 by function start, exact]
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004037c3-004037c5
 */

/* ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence:
   string '(%s):%d Illegal index (%d) in FSM passed to IsRacerBraking function'; string re-checked
   in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x00403750 by
   function start, exact] */

undefined4 __cdecl IsRacerBraking(int param_1)

{
  if ((-1 < param_1) && (param_1 < 6)) {
    if (*(float *)(&DAT_00629834 + param_1 * 0x294) != 100.0) {
      return 1;
    }
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  Fatal((byte *)s___s___d_Illegal_index___d__in_FS_005e4a64);
}


