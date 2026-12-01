
/* ==== HandleAICar @ 00403d20 ==== 
 * signature: undefined __cdecl HandleAICar(int param_1)
 * body: 00403d20-00403d44;00403d48-00403e3c
 * note: ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence: string '(%s):%d Illegal index (%d) in FSM passed to HandleAICar function'; string re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x00403cd0 by function start, exact]
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00403d45-00403d47
 */

/* ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence:
   string '(%s):%d Illegal index (%d) in FSM passed to HandleAICar function'; string re-checked in
   Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x00403cd0 by function
   start, exact] */

void __cdecl HandleAICar(int param_1)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  
  if ((-1 < param_1) && (param_1 < 0x13)) {
    iVar3 = param_1 * 0x294;
    pvVar1 = (void *)(&DAT_00629798)[param_1 * 0xa5];
    if (0.0 < *(float *)(&DAT_0062980c + iVar3)) {
      iVar2 = (int)pvVar1 * 0xf0 + DAT_00770c00;
      fVar4 = FUN_004aa1d0(0x76d660);
      *(float *)(iVar2 + 0xbc) =
           (float)((float10)*(float *)(iVar2 + 0xbc) -
                  fVar4 * (float10)*(float *)(iVar2 + 0xbc) * (float10)0.25);
      iVar2 = (int)pvVar1 * 0xf0 + DAT_00770c00;
      fVar4 = FUN_004aa1d0(0x76d660);
      fVar4 = fVar4 * (float10)*(float *)(iVar2 + 0xcc);
      *(float *)(iVar2 + 0xcc) = (float)((float10)*(float *)(iVar2 + 0xcc) - (fVar4 + fVar4));
      fVar4 = FUN_004aa1d0(0x76d660);
      *(float *)(&DAT_0062980c + iVar3) =
           (float)((float10)*(float *)(&DAT_0062980c + iVar3) - fVar4);
    }
    else {
      FUN_00427ca0(pvVar1,(float *)(&DAT_0062982c + iVar3));
    }
    if ((((param_1 < 0x12) || (0x12 < param_1)) && ((&DAT_0062979c)[param_1 * 0xa5] != 10)) &&
       (*(float *)((int)pvVar1 * 0xf0 + 0xc4 + DAT_00770c00) < 0.0)) {
      *(undefined4 *)((int)pvVar1 * 0xf0 + 0xc4 + DAT_00770c00) = 0;
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  Fatal((byte *)s___s___d_Illegal_index___d__in_FS_005e4c1c);
}


