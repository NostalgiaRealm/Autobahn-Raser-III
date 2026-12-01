
/* ==== TargetInReverse @ 00404bb1 ==== 
 * signature: undefined4 __cdecl TargetInReverse(int param_1)
 * body: 00404bb1-00404be2;00404be6-00404c23
 * note: ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence: string '(%s):%d Illegal index (%d) in FSM passed to TargetInReverse function'; string re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x00404b61 by function start, exact]
 */

/* ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence:
   string '(%s):%d Illegal index (%d) in FSM passed to TargetInReverse function'; string re-checked
   in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x00404b61 by
   function start, exact] */

undefined4 __cdecl TargetInReverse(int param_1)

{
  if ((-1 < param_1) && (param_1 < 0x13)) {
    if (*(float *)(*(int *)(&DAT_006297e4 + param_1 * 0x294) * 0xf0 + 0xc4 + DAT_00770c00) < 0.0) {
      return 1;
    }
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  Fatal((byte *)s___s___d_Illegal_index___d__in_FS_005e541c);
}


