
/* ==== IsRacerBehind @ 004042ef ==== 
 * signature: undefined8 __cdecl IsRacerBehind(int param_1)
 * body: 004042ef-004043a5
 * note: ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence: string '(%s):%d Illegal index (%d) in FSM passed to IsRacerBehind function'; string re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x0040429f by function start, exact]
 */

/* ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence:
   string '(%s):%d Illegal index (%d) in FSM passed to IsRacerBehind function'; string re-checked in
   Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x0040429f by function
   start, exact] */

undefined8 __cdecl IsRacerBehind(int param_1)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  float local_4;
  
  if ((param_1 < 0) || (0x12 < param_1)) {
                    /* WARNING: Subroutine does not return */
    Fatal((byte *)s___s___d_Illegal_index___d__in_FS_005e4f98);
  }
  iVar1 = *(int *)(*(int *)(&DAT_006297e4 + param_1 * 0x294) * 0xf0 + 0x24 + DAT_00770c00);
  lVar3 = FUN_00403ef0((&DAT_00629798)[param_1 * 0xa5],
                       *(float *)(DAT_00795e80 + iVar1 + 0x50 + iVar1 * 0xa8),
                       *(undefined4 *)(DAT_00795e80 + iVar1 + iVar1 * 0xa8 + 0x58),local_4);
  uVar2 = (uint)((ulonglong)lVar3 >> 0x20);
  if ((0x6a4 < (int)lVar3) && ((int)lVar3 < 0x8fc)) {
    return CONCAT44(uVar2,1);
  }
  return (ulonglong)uVar2 << 0x20;
}


