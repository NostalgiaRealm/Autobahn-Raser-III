
/* ==== FUN_004aa900 @ 004aa900 ==== 
 * signature: float10 __cdecl FUN_004aa900(int param_1, int param_2)
 * body: 004aa900-004aa929;004aa92d-004aa94e;004aa952-004aaa16
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004aa92a-004aa92c 004aa94f-004aa951
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __cdecl FUN_004aa900(int param_1,int param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  
  if ((param_1 < 0) || (DAT_00770cb4 < param_1)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s___s___d_Illegal_chunk___d_00604db0);
  }
  if ((-1 < param_2) && (param_2 < 2)) {
    iVar1 = *(int *)(DAT_00770004 + param_1 * 4);
    fVar2 = *(float *)(DAT_00770cb0 + 0x58 + iVar1 * 0x994);
    fVar3 = *(float *)(DAT_00770cb0 + iVar1 * 0x994 + 0x60);
    fVar4 = SQRT((float10)fVar2 * (float10)fVar2 + (float10)fVar3 * (float10)fVar3);
    fVar2 = (float)((float10)fVar2 / fVar4);
    fVar4 = (float10)fVar3 / fVar4;
    if (param_2 == 0) {
      fVar4 = (float10)fpatan(fVar4,(float10)fVar2);
      return (float10)_DAT_0060804c * (float10)0.5 +
             ((fVar4 - (float10)3.1415927 * (float10)0.5) * (float10)_DAT_0060804c) /
             (float10)6.2831855;
    }
    if (param_2 != 1) {
      return (float10)0.0;
    }
    fVar4 = (float10)fpatan(fVar4,(float10)fVar2);
    return ((fVar4 - (float10)3.1415927 * (float10)0.5) * (float10)_DAT_0060804c) /
           (float10)6.2831855;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s___s___d_Illegal_direction___d_00604e04);
}


