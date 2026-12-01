
/* ==== FUN_004c92c0 @ 004c92c0 ==== 
 * signature: int __cdecl FUN_004c92c0(undefined4 param_1, undefined4 param_2)
 * body: 004c92c0-004c92f1;004c92f5-004c9319;004c931d-004c933f;004c9343-004c937d;004c9381-004c93a5;004c93a9-004c93ca;004c93df-004c93ef
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c92f2-004c92f4 004c931a-004c931c 004c9340-004c9342 004c937e-004c9380 004c93a6-004c93a8 004c93cb-004c93de
 */

int __cdecl FUN_004c92c0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004c8820();
  if (DAT_00795fcc == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((iVar1 < 0) || (DAT_00795fc4 <= iVar1)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*(char *)(DAT_00795fd0 + iVar1) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  *(undefined4 *)(*(int *)(DAT_00795fc0 + iVar1 * 4) + 100) = param_1;
  if (DAT_00795fcc == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((-1 < iVar1) && (iVar1 < DAT_00795fc4)) {
    if (*(char *)(DAT_00795fd0 + iVar1) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
    *(undefined4 *)(DAT_00795fc0 + iVar1 * 4) = param_2;
    return iVar1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
}


