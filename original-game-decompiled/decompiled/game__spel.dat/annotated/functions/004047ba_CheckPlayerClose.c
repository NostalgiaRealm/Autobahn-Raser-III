
/* ==== CheckPlayerClose @ 004047ba ==== 
 * signature: undefined4 __cdecl CheckPlayerClose(int param_1)
 * body: 004047ba-0040486a
 * note: ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence: string '(%s):%d Illegal index (%d) in FSM passed to CheckPlayerClose function'; string re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x0040476a by function start, exact]
 */

/* ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence:
   string '(%s):%d Illegal index (%d) in FSM passed to CheckPlayerClose function'; string re-checked
   in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x0040476a by
   function start, exact] */

undefined4 __cdecl CheckPlayerClose(int param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  
  if ((-1 < param_1) && (param_1 < 0x13)) {
    iVar4 = *(int *)((&DAT_00629798)[param_1 * 0xa5] * 0xf0 + 0x24 + DAT_00770c00) * 0xa9 +
            DAT_00795e80;
    iVar1 = *(int *)(DAT_00756808 * 0xf0 + 0x24 + DAT_00770c00);
    fVar2 = *(float *)(iVar4 + 0x50) - *(float *)(DAT_00795e80 + iVar1 + 0x50 + iVar1 * 0xa8);
    fVar3 = *(float *)(iVar4 + 0x58) - *(float *)(DAT_00795e80 + iVar1 + 0x58 + iVar1 * 0xa8);
    if (fVar2 * fVar2 + fVar3 * fVar3 < 1.5e+07) {
      return 1;
    }
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  Fatal((byte *)s___s___d_Illegal_index___d__in_FS_005e51b8);
}


