
/* ==== FUN_004ece8b @ 004ece8b ==== 
 * signature: undefined __cdecl FUN_004ece8b(int param_1)
 * body: 004ece8b-004ecf0a
 */

void __cdecl FUN_004ece8b(int param_1)

{
  if (((*(int *)(param_1 * 0x1c + 0x18 + DAT_007a6108) != 0) && (-1 < param_1)) &&
     (param_1 <= DAT_007a6104)) {
    if (DAT_007a6108 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____disable_control__No_ac_0060e740);
    }
    EnableWindow(*(HWND *)(param_1 * 0x1c + 0x18 + DAT_007a6108),0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d_____disable_control__contr_0060e76c);
}


