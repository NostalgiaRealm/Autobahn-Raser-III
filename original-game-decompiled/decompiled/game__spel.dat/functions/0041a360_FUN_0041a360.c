
/* ==== FUN_0041a360 @ 0041a360 ==== 
 * signature: undefined4 __cdecl FUN_0041a360(int param_1)
 * body: 0041a360-0041a387;0041a391-0041a3df
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041a388-0041a390
 */

undefined4 __cdecl FUN_0041a360(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if ((param_1 < 0) || (DAT_0062d860 < param_1)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s___s___d_Illegal_position_given___005e9c20);
  }
  if (DAT_00756854 == param_1) {
    return DAT_00756808;
  }
  iVar2 = 0;
  if (DAT_005ed0b8 != param_1) {
    puVar3 = &DAT_005ed0b8;
    do {
      if (DAT_0062d860 <= iVar2) break;
      piVar1 = puVar3 + 0x16;
      puVar3 = puVar3 + 0x16;
      iVar2 = iVar2 + 1;
    } while (*piVar1 != param_1);
  }
  if (iVar2 == DAT_0062d860) {
    return DAT_00756808;
  }
  return (&DAT_00629798)[iVar2 * 0xa5];
}


