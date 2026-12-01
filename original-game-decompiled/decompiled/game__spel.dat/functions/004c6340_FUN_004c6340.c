
/* ==== FUN_004c6340 @ 004c6340 ==== 
 * signature: int __cdecl FUN_004c6340(char * param_1)
 * body: 004c6340-004c6375;004c6379-004c63a0;004c63a4-004c63c9;004c63cd-004c6414;004c6418-004c643f;004c6443-004c6468;004c647e-004c6490
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c6376-004c6378 004c63a1-004c63a3 004c63ca-004c63cc 004c6415-004c6417 004c6440-004c6442 004c6469-004c647d
 */

int __cdecl FUN_004c6340(char *param_1)

{
  int iVar1;
  
  iVar1 = FUN_004c5f80();
  if (DAT_00795f6c == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((iVar1 < 0) || (DAT_00795f64 <= iVar1)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*(char *)(DAT_00795f70 + iVar1) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  FUN_004c7160((void *)(iVar1 * 0x48 + DAT_00795f60),param_1,0);
  if (DAT_00795f6c == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((-1 < iVar1) && (iVar1 < DAT_00795f64)) {
    if (*(char *)(DAT_00795f70 + iVar1) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
    *(undefined4 *)(iVar1 * 0x48 + 0x44 + DAT_00795f60) = 1;
    return iVar1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
}


