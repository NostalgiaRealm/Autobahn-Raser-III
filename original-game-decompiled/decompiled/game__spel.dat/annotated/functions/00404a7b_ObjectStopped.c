
/* ==== ObjectStopped @ 00404a7b ==== 
 * signature: undefined4 __cdecl ObjectStopped(int param_1)
 * body: 00404a7b-00404aa2;00404aa6-00404b32
 * note: ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence: string '(%s):%d Illegal index (%d) in FSM passed to ObjectStopped function'; string re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x00404a2b by function start, exact]
 */

/* ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence:
   string '(%s):%d Illegal index (%d) in FSM passed to ObjectStopped function'; string re-checked in
   Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x00404a2b by function
   start, exact] */

undefined4 __cdecl ObjectStopped(int param_1)

{
  if ((-1 < param_1) && (param_1 < 0x13)) {
    if (*(float *)((&DAT_00629798)[param_1 * 0xa5] * 0xf0 + 0xc4 + DAT_00770c00) <= 5.0) {
      *(undefined4 *)((&DAT_00629798)[param_1 * 0xa5] * 0xf0 + 0xc4 + DAT_00770c00) = 0;
      *(undefined4 *)((&DAT_00629798)[param_1 * 0xa5] * 0xf0 + 0xbc + DAT_00770c00) = 0;
      *(undefined4 *)((&DAT_00629798)[param_1 * 0xa5] * 0xf0 + 0xcc + DAT_00770c00) = 0;
      return 1;
    }
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  Fatal((byte *)s___s___d_Illegal_index___d__in_FS_005e534c);
}


