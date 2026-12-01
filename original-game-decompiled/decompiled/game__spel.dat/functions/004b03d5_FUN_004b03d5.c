
/* ==== FUN_004b03d5 @ 004b03d5 ==== 
 * signature: int __stdcall FUN_004b03d5(int * param_1, int * param_2)
 * body: 004b03d5-004b03df
 */

int FUN_004b03d5(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = DAT_00770cb8;
  if (DAT_00770cbc == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_new__s__d__0060502c);
  }
  for (; iVar1 < DAT_00770cb4; iVar1 = iVar1 + 1) {
    if (*(char *)(DAT_00770cc0 + iVar1) == '\0') goto LAB_004b04b6;
  }
  iVar1 = 0;
  if (0 < DAT_00770cb8) {
    do {
      if (*(char *)(DAT_00770cc0 + iVar1) == '\0') {
LAB_004b04b6:
        *(undefined1 *)(DAT_00770cc0 + iVar1) = 1;
        DAT_00770cb8 = iVar1;
        FUN_004d9360((byte *)s_loading_chunk___d_0060585c);
        FUN_004b0550((void *)(iVar1 * 0x994 + DAT_00770cb0),param_1);
        FUN_004b08b0((void *)(iVar1 * 0x994 + DAT_00770cb0),param_2);
        return iVar1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_00770cb8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____T_ARRAY__new_array__s_0_00604fe0);
}


