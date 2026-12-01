
/* ==== RacerStraightBehind @ 00404db0 ==== 
 * signature: undefined8 __cdecl RacerStraightBehind(int param_1)
 * body: 00404db0-00404dd5;00404dd9-00404e65
 * note: ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence: string '(%s):%d Illegal index (%d) in FSM passed to RacerStraightBehind functi'; string re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x00404d60 by function start, exact]
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00404dd6-00404dd8
 */

/* ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence:
   string '(%s):%d Illegal index (%d) in FSM passed to RacerStraightBehind functi'; string
   re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x00404d60
   by function start, exact] */

undefined8 __cdecl RacerStraightBehind(int param_1)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  float local_4;
  
  if ((param_1 < 0) || (0x12 < param_1)) {
                    /* WARNING: Subroutine does not return */
    Fatal((byte *)s___s___d_Illegal_index___d__in_FS_005e55a4);
  }
  iVar1 = *(int *)(*(int *)(&DAT_006297e4 + param_1 * 0x294) * 0xf0 + 0x24 + DAT_00770c00);
  lVar3 = FUN_00403ef0((&DAT_00629798)[param_1 * 0xa5],
                       *(float *)(DAT_00795e80 + iVar1 + 0x50 + iVar1 * 0xa8),
                       *(undefined4 *)(DAT_00795e80 + iVar1 + iVar1 * 0xa8 + 0x58),local_4);
  uVar2 = (uint)((ulonglong)lVar3 >> 0x20);
  if ((0x79c < (int)lVar3) && ((int)lVar3 < 0x864)) {
    return CONCAT44(uVar2,1);
  }
  return (ulonglong)uVar2 << 0x20;
}


