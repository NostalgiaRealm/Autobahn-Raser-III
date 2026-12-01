
/* ==== FUN_0043fa2d @ 0043fa2d ==== 
 * signature: int __stdcall FUN_0043fa2d(int param_1)
 * body: 0043fa2d-0043fa2f
 */

int FUN_0043fa2d(int param_1)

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


