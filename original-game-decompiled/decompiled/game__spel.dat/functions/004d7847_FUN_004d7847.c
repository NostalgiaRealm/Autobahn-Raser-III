
/* ==== FUN_004d7847 @ 004d7847 ==== 
 * signature: undefined __cdecl FUN_004d7847(int param_1)
 * body: 004d7847-004d7972
 */

void __cdecl FUN_004d7847(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (DAT_007965fc == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__free__s__d__of_00606c54);
  }
  if (param_1 == DAT_007965f4) {
    iVar4 = -1;
    if (DAT_007965fc == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_nr_used__s_006092d0);
    }
    iVar3 = 0;
    if (0 < DAT_007965f4) {
      do {
        if (*(char *)(DAT_00796600 + iVar3) == '\x01') {
          iVar4 = iVar3;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < DAT_007965f4);
      if (iVar4 != -1) goto LAB_004d7949;
    }
  }
  iVar4 = 0;
  if (-1 < DAT_007965f4 - param_1) {
    do {
      iVar3 = iVar4 + param_1;
      iVar1 = iVar4;
      if (*(char *)((DAT_00796600 - param_1) + iVar3) == '\0') {
        while( true ) {
          iVar2 = iVar4;
          if (iVar3 <= iVar1) {
            for (; iVar2 < iVar3; iVar2 = iVar2 + 1) {
              *(undefined1 *)(DAT_00796600 + iVar2) = 1;
            }
            DAT_007965f8 = iVar4 + param_1;
            return;
          }
          if (*(char *)(DAT_00796600 + iVar1) == '\x01') break;
          iVar1 = iVar1 + 1;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 <= DAT_007965f4 - param_1);
  }
LAB_004d7949:
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____T_ARRAY__new_array__s_0_00604fe0);
}


