
/* ==== FUN_004be860 @ 004be860 ==== 
 * signature: undefined __cdecl FUN_004be860(int param_1)
 * body: 004be860-004be88c;004be890-004be8bc;004be8c0-004be8e5;004be8e9-004be936;004be93a-004be961;004be965-004be98a;004be98e-004be9c8;004be9cc-004be9f0;004be9f4-004bea16;004bea1a-004bea54;004bea58-004bea7c;004bea80-004beaa2;004beaa6-004beae4;004beae8-004beb14;004beb24-004beb2e
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004be88d-004be88f 004be8bd-004be8bf 004be8e6-004be8e8 004be937-004be939 004be962-004be964 004be98b-004be98d 004be9c9-004be9cb 004be9f1-004be9f3 004bea17-004bea19 004bea55-004bea57 004bea7d-004bea7f 004beaa3-004beaa5 004beae5-004beae7 004beb15-004beb23
 */

void __cdecl FUN_004be860(int param_1)

{
  int iVar1;
  
  if (DAT_00795e8c == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
  }
  if ((param_1 < 0) || (DAT_00795e84 <= param_1)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*(char *)(DAT_00795e90 + param_1) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  iVar1 = param_1 * 0xa9;
  *(undefined4 *)(iVar1 + 0x91 + DAT_00795e80) = 0xffffffff;
  if (DAT_00795e8c == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
  }
  if ((param_1 < 0) || (DAT_00795e84 <= param_1)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*(char *)(DAT_00795e90 + param_1) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  *(undefined4 *)(iVar1 + 0xa1 + DAT_00795e80) = 1;
  if (DAT_00795e8c == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((param_1 < 0) || (DAT_00795e84 <= param_1)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*(char *)(DAT_00795e90 + param_1) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  *(undefined4 *)(iVar1 + 0x99 + DAT_00795e80) = 0xffffffff;
  if (DAT_00795e8c == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((param_1 < 0) || (DAT_00795e84 <= param_1)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*(char *)(DAT_00795e90 + param_1) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  *(undefined4 *)(iVar1 + 0x95 + DAT_00795e80) = 0xffffffff;
  if (DAT_00795e8c == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__free__s__d__of_00606c54);
  }
  if ((-1 < param_1) && (param_1 < DAT_00795e84)) {
    *(undefined1 *)(DAT_00795e90 + param_1) = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____T_ARRAY__free_illegal_i_00606c10);
}


