
/* ==== RacerCloseAndStopped @ 0040442c ==== 
 * signature: undefined4 __cdecl RacerCloseAndStopped(int param_1)
 * body: 0040442c-0040457e
 * note: ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence: string '(%s):%d Illegal index (%d) in FSM passed to RacerCloseAndStopped funct'; string re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x004043dc by function start, exact]
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence:
   string '(%s):%d Illegal index (%d) in FSM passed to RacerCloseAndStopped funct'; string
   re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x004043dc
   by function start, exact] */

undefined4 __cdecl RacerCloseAndStopped(int param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  
  if ((param_1 < 0) || (0x12 < param_1)) {
                    /* WARNING: Subroutine does not return */
    Fatal((byte *)s___s___d_Illegal_index___d__in_FS_005e5060);
  }
  iVar1 = *(int *)(&DAT_006297e4 + param_1 * 0x294);
  if (iVar1 == DAT_00756808) {
    if (DAT_00756650 == 3) {
      return 0;
    }
  }
  else {
    iVar4 = 0;
    if (0 < DAT_0062d860) {
      piVar5 = &DAT_00629798;
      do {
        if (*piVar5 == iVar1) break;
        iVar4 = iVar4 + 1;
        piVar5 = piVar5 + 0xa5;
      } while (iVar4 < DAT_0062d860);
    }
    if (iVar4 == DAT_0062d860) {
                    /* WARNING: Subroutine does not return */
      Fatal((byte *)s_Racer_not_found__File__s_Line__d_005e50cc);
    }
    if ((&DAT_0062979c)[iVar4 * 0xa5] == 9) {
      return 0;
    }
  }
  if ((ABS(*(float *)(iVar1 * 0xf0 + DAT_00770c00 + 0xbc)) +
       ABS(*(float *)(iVar1 * 0xf0 + 0xc4 + DAT_00770c00)) < _DAT_0062c8d0) &&
     (iVar4 = *(int *)((&DAT_00629798)[param_1 * 0xa5] * 0xf0 + 0x24 + DAT_00770c00) * 0xa9 +
              DAT_00795e80,
     iVar1 = *(int *)(*(int *)(&DAT_006297e4 + param_1 * 0x294) * 0xf0 + 0x24 + DAT_00770c00),
     fVar2 = *(float *)(iVar4 + 0x50) - *(float *)(DAT_00795e80 + iVar1 + 0x50 + iVar1 * 0xa8),
     fVar3 = *(float *)(iVar4 + 0x58) - *(float *)(DAT_00795e80 + iVar1 + 0x58 + iVar1 * 0xa8),
     fVar2 * fVar2 + fVar3 * fVar3 < 5000.0)) {
    return 1;
  }
  return 0;
}


