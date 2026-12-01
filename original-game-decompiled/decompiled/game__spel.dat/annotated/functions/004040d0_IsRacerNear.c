
/* ==== IsRacerNear @ 004040d0 ==== 
 * signature: ulonglong __cdecl IsRacerNear(int param_1)
 * body: 004040d0-004040f8;004040fc-00404210
 * note: ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence: string '(%s):%d Illegal index (%d) in FSM passed to IsRacerNear function'; string re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x00404080 by function start, exact]
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004040f9-004040fb
 */

/* ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence:
   string '(%s):%d Illegal index (%d) in FSM passed to IsRacerNear function'; string re-checked in
   Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x00404080 by function
   start, exact] */

ulonglong __cdecl IsRacerNear(int param_1)

{
  float fVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  uint in_EDX;
  int iVar7;
  ulonglong uVar8;
  
  if ((param_1 < 0) || (0x12 < param_1)) {
                    /* WARNING: Subroutine does not return */
    Fatal((byte *)s___s___d_Illegal_index___d__in_FS_005e4ed0);
  }
  iVar7 = param_1 * 0x294;
  if (1.0 < *(float *)(&DAT_00629800 + iVar7)) {
    *(undefined4 *)(&DAT_00629800 + iVar7) = 0;
    return (ulonglong)in_EDX << 0x20;
  }
  iVar2 = *(int *)(DAT_00756808 * 0xf0 + 0x24 + DAT_00770c00);
  fVar1 = *(float *)(iVar2 + DAT_00795e80 + 0x50 + iVar2 * 0xa8);
  iVar2 = iVar2 + DAT_00795e80 + iVar2 * 0xa8;
  fVar3 = *(float *)(iVar2 + 0x58);
  iVar4 = *(int *)((&DAT_00629798)[param_1 * 0xa5] * 0xf0 + 0x24 + DAT_00770c00);
  fVar5 = *(float *)(DAT_00795e80 + iVar4 + 0x50 + iVar4 * 0xa8) - fVar1;
  fVar6 = *(float *)(DAT_00795e80 + iVar4 + iVar4 * 0xa8 + 0x58) - fVar3;
  uVar8 = (ulonglong)(uint)(iVar4 * 0x15) << 0x20;
  if (fVar5 * fVar5 + fVar6 * fVar6 < 10000.0) {
    uVar8 = FUN_00403ef0((&DAT_00629798)[param_1 * 0xa5],fVar1,*(undefined4 *)(iVar2 + 0x54),fVar3);
    iVar2 = DAT_00756808;
    if (((0x5dc < (int)uVar8) && ((int)uVar8 < 0x9c4)) &&
       (uVar8 = CONCAT44((int)(uVar8 >> 0x20),(&DAT_005ed0b8)[param_1 * 0x16]),
       (&DAT_005ed0b8)[param_1 * 0x16] == 0)) {
      *(int *)(&DAT_006297e4 + iVar7) = DAT_00756808;
      return CONCAT44(iVar2,1);
    }
  }
  return uVar8 & 0xffffffff00000000;
}


