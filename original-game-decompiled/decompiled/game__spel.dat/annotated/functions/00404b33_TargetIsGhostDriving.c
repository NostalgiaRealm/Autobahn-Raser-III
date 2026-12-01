
/* ==== TargetIsGhostDriving @ 00404b33 ==== 
 * signature: undefined4 __cdecl TargetIsGhostDriving(int param_1)
 * body: 00404b33-00404b62;00404b66-00404bb0
 * note: ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence: string '(%s):%d Illegal index (%d) in FSM passed to TargetIsGhostDriving funct'; string re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x00404ae3 by function start, exact]
 */

/* ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence:
   string '(%s):%d Illegal index (%d) in FSM passed to TargetIsGhostDriving funct'; string
   re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x00404ae3
   by function start, exact] */

undefined4 __cdecl TargetIsGhostDriving(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined8 uVar2;
  
  if ((-1 < param_1) && (param_1 < 0x13)) {
    uVar2 = FUN_00419200(*(int *)(&DAT_006297e4 + param_1 * 0x294),
                         *(int *)(*(int *)(&DAT_006297e4 + param_1 * 0x294) * 0xf0 + 0x3c +
                                 DAT_00770c00));
    if ((int)uVar2 == -1) {
      bVar1 = CheckRacerDirection(param_1);
      if (CONCAT31(extraout_var,bVar1) == 0) {
        return 1;
      }
    }
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  Fatal((byte *)s___s___d_Illegal_index___d__in_FS_005e53b0);
}


