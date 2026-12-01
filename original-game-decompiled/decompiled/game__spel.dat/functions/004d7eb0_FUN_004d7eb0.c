
/* ==== FUN_004d7eb0 @ 004d7eb0 ==== 
 * signature: int __cdecl FUN_004d7eb0(undefined4 param_1, undefined4 param_2)
 * body: 004d7eb0-004d7ee1;004d7ee5-004d7f09;004d7f0d-004d7f2f;004d7f33-004d7f6c;004d7f70-004d7f94;004d7f98-004d7fb9;004d7fce-004d7fde
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d7ee2-004d7ee4 004d7f0a-004d7f0c 004d7f30-004d7f32 004d7f6d-004d7f6f 004d7f95-004d7f97 004d7fba-004d7fcd
 */

int __cdecl FUN_004d7eb0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004d7fe0();
  if (DAT_00796644 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((iVar1 < 0) || (DAT_0079663c <= iVar1)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*(char *)(DAT_00796648 + iVar1) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  **(undefined4 **)(DAT_00796638 + iVar1 * 4) = param_1;
  if (DAT_00796644 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((-1 < iVar1) && (iVar1 < DAT_0079663c)) {
    if (*(char *)(DAT_00796648 + iVar1) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
    *(undefined4 *)(DAT_00796638 + iVar1 * 4) = param_2;
    return iVar1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
}


