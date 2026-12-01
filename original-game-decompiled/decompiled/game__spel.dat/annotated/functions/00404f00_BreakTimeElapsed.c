
/* ==== BreakTimeElapsed @ 00404f00 ==== 
 * signature: undefined4 __cdecl BreakTimeElapsed(int param_1)
 * body: 00404f00-00404f22;00404f26-00404f7d
 * note: ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence: string '(%s):%d Illegal index (%d) in FSM passed to BreakTimeElapsed function'; string re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x00404eb0 by function start, exact]
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00404f23-00404f25
 */

/* ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence:
   string '(%s):%d Illegal index (%d) in FSM passed to BreakTimeElapsed function'; string re-checked
   in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x00404eb0 by
   function start, exact] */

undefined4 __cdecl BreakTimeElapsed(int param_1)

{
  int iVar1;
  
  if ((-1 < param_1) && (param_1 < 0x13)) {
    iVar1 = param_1 * 0x294;
    if (2.5 < *(float *)(&DAT_00629808 + iVar1)) {
      FUN_00402e90(&DAT_0062982c + iVar1,0.0);
      FUN_00402ef0(&DAT_0062982c + iVar1,100.0);
      *(undefined4 *)(&DAT_00629804 + iVar1) = 0xc0a00000;
      return 1;
    }
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  Fatal((byte *)s___s___d_Illegal_index___d__in_FS_005e5670);
}


