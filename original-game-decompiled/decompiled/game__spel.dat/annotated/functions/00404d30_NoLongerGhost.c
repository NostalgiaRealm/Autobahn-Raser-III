
/* ==== NoLongerGhost @ 00404d30 ==== 
 * signature: ulonglong __cdecl NoLongerGhost(int param_1)
 * body: 00404d30-00404d54;00404d58-00404da1
 * note: ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence: string '(%s):%d Illegal index (%d) in FSM passed to NoLongerGhost function'; string re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x00404ce0 by function start, exact]
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00404d55-00404d57
 */

/* ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence:
   string '(%s):%d Illegal index (%d) in FSM passed to NoLongerGhost function'; string re-checked in
   Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x00404ce0 by function
   start, exact] */

ulonglong __cdecl NoLongerGhost(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined3 extraout_var;
  undefined4 extraout_EDX;
  ulonglong uVar4;
  
  if ((-1 < param_1) && (param_1 < 0x13)) {
    iVar1 = *(int *)(&DAT_006297e4 + param_1 * 0x294);
    iVar2 = *(int *)(iVar1 * 0xf0 + 0x3c + DAT_00770c00);
    bVar3 = CheckRacerDirection(param_1);
    uVar4 = CONCAT44(extraout_EDX,CONCAT31(extraout_var,bVar3));
    if (CONCAT31(extraout_var,bVar3) == 0) {
      uVar4 = FUN_00419200(iVar1,iVar2);
      if ((int)uVar4 == 1) {
        return uVar4;
      }
    }
    return uVar4 & 0xffffffff00000000;
  }
                    /* WARNING: Subroutine does not return */
  Fatal((byte *)s___s___d_Illegal_index___d__in_FS_005e5540);
}


