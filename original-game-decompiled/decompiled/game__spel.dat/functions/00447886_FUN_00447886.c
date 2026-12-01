
/* ==== FUN_00447886 @ 00447886 ==== 
 * signature: undefined __stdcall FUN_00447886(int param_1)
 * body: 00447886-0044788f
 */

void FUN_00447886(int param_1)

{
  if (DAT_005f36d0 == 1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____Function___s___Unable_t_005f3a00);
  }
  if ((0 < param_1) && (param_1 < 3)) {
    DAT_005f36a0 = param_1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____Function___s___Illegal_m_005f3a74);
}


