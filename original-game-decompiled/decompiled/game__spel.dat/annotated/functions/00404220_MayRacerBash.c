
/* ==== MayRacerBash @ 00404220 ==== 
 * signature: undefined4 __cdecl MayRacerBash(int param_1)
 * body: 00404220-004042ee
 * note: ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence: string '(%s):%d Illegal index (%d) in FSM passed to MayRacerBash function'; string re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x004041d0 by function start, exact]
 */

/* ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence:
   string '(%s):%d Illegal index (%d) in FSM passed to MayRacerBash function'; string re-checked in
   Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x004041d0 by function
   start, exact] */

undefined4 __cdecl MayRacerBash(int param_1)

{
  uint uVar1;
  float10 fVar2;
  
  if ((param_1 < 0) || (0x12 < param_1)) {
                    /* WARNING: Subroutine does not return */
    Fatal((byte *)s___s___d_Illegal_index___d__in_FS_005e4f34);
  }
  if (((&DAT_005ed0b8)[param_1 * 0x16] == 0) &&
     (30.0 <= *(float *)((&DAT_00629798)[param_1 * 0xa5] * 0xf0 + 0xc4 + DAT_00770c00))) {
    fVar2 = FUN_004aa1d0(0x76d660);
    uVar1 = FUN_005a7c65();
    if (((float)((int)uVar1 % 100) < (float)(fVar2 * (float10)50.0)) &&
       (*(float *)(&DAT_00629800 + param_1 * 0x294) < 1.0)) {
      return 1;
    }
    *(undefined4 *)(&DAT_00629800 + param_1 * 0x294) = 0;
  }
  return 0;
}


