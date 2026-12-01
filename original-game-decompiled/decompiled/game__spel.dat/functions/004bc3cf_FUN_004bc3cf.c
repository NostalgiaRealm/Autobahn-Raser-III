
/* ==== FUN_004bc3cf @ 004bc3cf ==== 
 * signature: int __stdcall FUN_004bc3cf(int * param_1)
 * body: 004bc3cf-004bc3cf
 */

int FUN_004bc3cf(int *param_1)

{
  int iVar1;
  
  iVar1 = DAT_00795df8;
  if (DAT_00795dfc == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_new__s__d__0060502c);
  }
  for (; iVar1 < DAT_00795df4; iVar1 = iVar1 + 1) {
    if (*(char *)(DAT_00795e00 + iVar1) == '\0') goto LAB_004bc47c;
  }
  iVar1 = 0;
  if (0 < DAT_00795df8) {
    do {
      if (*(char *)(DAT_00795e00 + iVar1) == '\0') {
LAB_004bc47c:
        *(undefined1 *)(DAT_00795e00 + iVar1) = 1;
        DAT_00795df8 = iVar1;
        FUN_004bc4d0((void *)(DAT_00795df0 + iVar1 * 0x8c),param_1);
        return iVar1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_00795df8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____T_ARRAY__new_array__s_0_00604fe0);
}


