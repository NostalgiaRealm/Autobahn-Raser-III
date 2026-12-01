
/* ==== FUN_004ece10 @ 004ece10 ==== 
 * signature: undefined __cdecl FUN_004ece10(int param_1)
 * body: 004ece10-004ece52
 */

void __cdecl FUN_004ece10(int param_1)

{
  if (((*(int *)(param_1 * 0x1c + 0x18 + DAT_007a6108) != 0) && (-1 < param_1)) &&
     (param_1 <= DAT_007a6104)) {
    if (DAT_007a6108 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____enable_control__No_act_0060e6c8);
    }
    EnableWindow(*(HWND *)(param_1 * 0x1c + 0x18 + DAT_007a6108),1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d_____enable_control__contro_0060e6f4);
}


