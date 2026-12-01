
/* ==== FUN_0040dab0 @ 0040dab0 ==== 
 * signature: undefined __cdecl FUN_0040dab0(int param_1)
 * body: 0040dab0-0040dad0;0040dad5-0040db1b
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040dad1-0040dad4
 */

void __cdecl FUN_0040dab0(int param_1)

{
  int iVar1;
  int iVar2;
  
  if ((-1 < param_1) && (param_1 < 6)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s_Illegal_cop__this_is_a_racer___s_005e793c);
  }
  iVar2 = 0;
  iVar1 = (&DAT_00629798)[param_1 * 0xa5];
  do {
    if ((&DAT_0062e19c)[iVar2] == iVar1) {
      (&DAT_0062e19c)[iVar2] = 0xffffffff;
      iVar2 = 0x14;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x14);
  (&DAT_00629798)[param_1 * 0xa5] = 0xffffffff;
  FUN_0040d460(&DAT_00629798 + param_1 * 0xa5,0xffffffff);
  return;
}


