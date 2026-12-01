
/* ==== FUN_0041fc50 @ 0041fc50 ==== 
 * signature: undefined __cdecl FUN_0041fc50(float param_1)
 * body: 0041fc50-0041fc72;0041fc76-0041fcc6
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041fc73-0041fc75
 */

void __cdecl FUN_0041fc50(float param_1)

{
  int iVar1;
  
  if ((-1 < (int)param_1) && ((int)param_1 < 0x13)) {
    iVar1 = (int)param_1 * 0x294;
    if ((&DAT_006297a8)[(int)param_1 * 0x294] != '\0') {
      (&DAT_006297a8)[iVar1] = 0;
      *(undefined4 *)(&DAT_00629884 + iVar1) = 0;
      *(undefined4 *)(&DAT_00629888 + iVar1) = 0;
      (&DAT_0062988d)[iVar1] = 0;
      (&DAT_0062988c)[iVar1] = 1;
    }
    FUN_0041efb0(param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____Illegal_FSM_object_inde_005ead28);
}


