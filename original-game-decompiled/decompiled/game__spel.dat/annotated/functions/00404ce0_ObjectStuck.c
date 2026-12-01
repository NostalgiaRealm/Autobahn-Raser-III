
/* ==== ObjectStuck @ 00404ce0 ==== 
 * signature: undefined4 __cdecl ObjectStuck(int param_1)
 * body: 00404ce0-00404d02;00404d06-00404d2d
 * note: ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence: string '(%s):%d Illegal index (%d) in FSM passed to ObjectStuck function'; string re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x00404c90 by function start, exact]
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00404d03-00404d05
 */

/* ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence:
   string '(%s):%d Illegal index (%d) in FSM passed to ObjectStuck function'; string re-checked in
   Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x00404c90 by function
   start, exact] */

undefined4 __cdecl ObjectStuck(int param_1)

{
  if ((-1 < param_1) && (param_1 < 0x13)) {
    if (2.0 < *(float *)(&DAT_00629804 + param_1 * 0x294)) {
      return 1;
    }
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  Fatal((byte *)s___s___d_Illegal_index___d__in_FS_005e54dc);
}


