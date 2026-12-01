
/* ==== FUN_004c4b10 @ 004c4b10 ==== 
 * signature: int __stdcall FUN_004c4b10(int param_1)
 * body: 004c4b10-004c4b48;004c4b4c-004c4b78;004c4b7c-004c4ba1;004c4ba5-004c4be0;004c4be4-004c4c10;004c4c14-004c4c38;004c4c3c-004c4c70
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c4b49-004c4b4b 004c4b79-004c4b7b 004c4ba2-004c4ba4 004c4be1-004c4be3 004c4c11-004c4c13 004c4c39-004c4c3b 004c4c71-004c4c7c
 */

int FUN_004c4b10(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  while( true ) {
    if (DAT_00795f24 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
    }
    if ((param_1 < 0) || (DAT_00795f1c <= param_1)) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
    }
    if (*(char *)(DAT_00795f28 + param_1) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
    if (*(int *)(param_1 * 9 + DAT_00795f18) <= iVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s___s__d___no_free_index_in_index_f_0060721c);
    }
    if (DAT_00795f24 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
    }
    if ((param_1 < 0) || (DAT_00795f1c <= param_1)) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
    }
    if (*(char *)(DAT_00795f28 + param_1) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
    if (*(int *)(*(int *)(param_1 * 9 + 4 + DAT_00795f18) + iVar1 * 4) == -1) break;
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}


