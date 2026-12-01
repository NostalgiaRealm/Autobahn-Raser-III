
/* ==== HandleController @ 00403cc0 ==== 
 * signature: undefined __cdecl HandleController(float param_1, undefined4 param_2, float param_3, float param_4, float param_5)
 * body: 00403cc0-00403ce2;00403ce6-00403d12
 * note: ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence: string '(%s):%d Illegal index (%d) in FSM passed to HandleController function'; string re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x00403c70 by function start, exact]
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00403ce3-00403ce5
 */

/* ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence:
   string '(%s):%d Illegal index (%d) in FSM passed to HandleController function'; string re-checked
   in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x00403c70 by
   function start, exact] */

void __cdecl
HandleController(float param_1,undefined4 param_2,float param_3,float param_4,float param_5)

{
  if ((-1 < (int)param_1) && ((int)param_1 < 0x13)) {
    HandleGasBreak((int)param_1);
    FUN_00403ac0(param_1,param_3,param_4,param_5);
    return;
  }
                    /* WARNING: Subroutine does not return */
  Fatal((byte *)s___s___d_Illegal_index___d__in_FS_005e4bb4);
}


