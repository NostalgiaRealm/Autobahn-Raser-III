
/* ==== FUN_004cd340 @ 004cd340 ==== 
 * signature: int __cdecl FUN_004cd340(int param_1)
 * body: 004cd340-004cd374;004cd378-004cd3a1;004cd3ab-004cd3cd;004cd3d7-004cd412;004cd41c-004cd43b;004cd43f-004cd461;004cd465-004cd499;004cd49d-004cd4c6;004cd4ca-004cd4ee;004cd4f2-004cd514;004cd518-004cd550;004cd554-004cd578;004cd57c-004cd59e;004cd5a2-004cd5bf
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004cd375-004cd377 004cd3a2-004cd3aa 004cd3ce-004cd3d6 004cd413-004cd41b 004cd43c-004cd43e 004cd462-004cd464 004cd49a-004cd49c 004cd4c7-004cd4c9 004cd4ef-004cd4f1 004cd515-004cd517 004cd551-004cd553 004cd579-004cd57b 004cd59f-004cd5a1
 */

int __cdecl FUN_004cd340(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_004cd140();
  if (DAT_00796384 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((param_1 < 0) || (DAT_0079637c <= param_1)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*(char *)(DAT_00796388 + param_1) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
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
  *(undefined4 *)(iVar2 + DAT_00796378) = *(undefined4 *)(DAT_00796378 + param_1 * 0xac);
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
  FUN_004cefd0((void *)(iVar2 + DAT_00796378),param_1);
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


