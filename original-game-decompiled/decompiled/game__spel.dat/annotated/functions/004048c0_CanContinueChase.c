
/* ==== CanContinueChase @ 004048c0 ==== 
 * signature: undefined4 __cdecl CanContinueChase(int param_1)
 * body: 004048c0-004048e2;004048e6-00404979
 * note: ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence: string '(%s):%d Illegal index (%d) in FSM passed to CanContinueChase function'; string re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x00404870 by function start, exact]
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004048e3-004048e5
 */

/* ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence:
   string '(%s):%d Illegal index (%d) in FSM passed to CanContinueChase function'; string re-checked
   in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x00404870 by
   function start, exact] */

undefined4 __cdecl CanContinueChase(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if ((param_1 < 0) || (0x12 < param_1)) {
                    /* WARNING: Subroutine does not return */
    Fatal((byte *)s___s___d_Illegal_index___d__in_FS_005e528c);
  }
  iVar3 = param_1 * 0x294;
  iVar1 = FUN_00429470(*(int *)(&DAT_006297e4 + iVar3));
  if (iVar1 != 0) {
    uVar2 = FUN_004aaeb0(*(int *)((&DAT_00629798)[param_1 * 0xa5] * 0xf0 + 0x34 + DAT_00770c00),
                         *(int *)(*(int *)(&DAT_006297e4 + iVar3) * 0xf0 + 0x34 + DAT_00770c00));
    if (((int)((uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f)) < 2) &&
       (0.0 < *(float *)(*(int *)(&DAT_006297e4 + iVar3) * 0xf0 + 0xc4 + DAT_00770c00))) {
      return 1;
    }
  }
  return 0;
}


