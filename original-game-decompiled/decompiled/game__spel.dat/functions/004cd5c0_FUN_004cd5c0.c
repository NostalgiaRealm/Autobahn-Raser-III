
/* ==== FUN_004cd5c0 @ 004cd5c0 ==== 
 * signature: int __cdecl FUN_004cd5c0(undefined4 param_1, int param_2)
 * body: 004cd5c0-004cd5f2;004cd5f6-004cd61a;004cd61e-004cd640;004cd644-004cd67c;004cd680-004cd6aa;004cd6ae-004cd6d2;004cd6d6-004cd6f7;004cd6fb-004cd737;004cd73b-004cd75f;004cd763-004cd785;004cd789-004cd7a4
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004cd5f3-004cd5f5 004cd61b-004cd61d 004cd641-004cd643 004cd67d-004cd67f 004cd6ab-004cd6ad 004cd6d3-004cd6d5 004cd6f8-004cd6fa 004cd738-004cd73a 004cd760-004cd762 004cd786-004cd788
 */

int __cdecl FUN_004cd5c0(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_004cd140();
  if (DAT_00796384 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((iVar1 < 0) || (DAT_0079637c <= iVar1)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*(char *)(DAT_00796388 + iVar1) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  iVar2 = iVar1 * 0xac;
  if (*(int *)(iVar2 + 4 + DAT_00796378) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____illegal_change_of_mesh_t_00608114);
  }
  *(undefined4 *)(iVar2 + DAT_00796378) = param_1;
  if (DAT_00796384 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((iVar1 < 0) || (DAT_0079637c <= iVar1)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*(char *)(DAT_00796388 + iVar1) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  FUN_004cefd0((void *)(iVar2 + DAT_00796378),param_2);
  if (DAT_00796384 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((-1 < iVar1) && (iVar1 < DAT_0079637c)) {
    if (*(char *)(DAT_00796388 + iVar1) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
    FUN_004d51f0((void *)(iVar2 + 0x98 + DAT_00796378),s_copy_mesh_00608148);
    return iVar1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
}


