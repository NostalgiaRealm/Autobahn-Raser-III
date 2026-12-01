
/* ==== FUN_0043fa30 @ 0043fa30 ==== 
 * signature: int __cdecl FUN_0043fa30(int param_1)
 * body: 0043fa30-0043fa51;0043fa55-0043fa76
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0043fa52-0043fa54
 */

int __cdecl FUN_0043fa30(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 == DAT_00756854) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d__Trying_to_get_position_o_005f1bfc);
  }
  iVar1 = 0;
  if (0 < DAT_0062d860) {
    piVar2 = &DAT_005ed0b8;
    do {
      if (*piVar2 == param_1) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 0x16;
    } while (iVar1 < DAT_0062d860);
  }
  return -1;
}


