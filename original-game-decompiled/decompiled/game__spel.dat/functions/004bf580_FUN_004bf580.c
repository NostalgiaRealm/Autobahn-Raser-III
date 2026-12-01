
/* ==== FUN_004bf580 @ 004bf580 ==== 
 * signature: int __cdecl FUN_004bf580(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 004bf580-004bf5b5;004bf5b9-004bf5e0;004bf5e4-004bf609;004bf60d-004bf655;004bf659-004bf680;004bf684-004bf6a9;004bf6ad-004bf6e8;004bf6ec-004bf713;004bf717-004bf73b;004bf73f-004bf779;004bf77d-004bf7a4;004bf7a8-004bf7cd;004bf7d1-004bf80e;004bf812-004bf839;004bf83d-004bf862;004bf87b-004bf890
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004bf5b6-004bf5b8 004bf5e1-004bf5e3 004bf60a-004bf60c 004bf656-004bf658 004bf681-004bf683 004bf6aa-004bf6ac 004bf6e9-004bf6eb 004bf714-004bf716 004bf73c-004bf73e 004bf77a-004bf77c 004bf7a5-004bf7a7 004bf7ce-004bf7d0 004bf80f-004bf811 004bf83a-004bf83c 004bf863-004bf87a
 */

int __cdecl FUN_004bf580(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = FUN_004beeb0();
  if (DAT_00795e8c == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((iVar2 < 0) || (DAT_00795e84 <= iVar2)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*(char *)(DAT_00795e90 + iVar2) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  iVar1 = iVar2 * 0xa9;
  *(undefined4 *)(iVar1 + DAT_00795e80) = 2;
  if (DAT_00795e8c == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((iVar2 < 0) || (DAT_00795e84 <= iVar2)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*(char *)(DAT_00795e90 + iVar2) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  *(undefined4 *)(iVar1 + 4 + DAT_00795e80) = param_1;
  if (DAT_00795e8c == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((iVar2 < 0) || (DAT_00795e84 <= iVar2)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*(char *)(DAT_00795e90 + iVar2) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  *(undefined4 *)(iVar1 + 8 + DAT_00795e80) = param_2;
  if (DAT_00795e8c == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((iVar2 < 0) || (DAT_00795e84 <= iVar2)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*(char *)(DAT_00795e90 + iVar2) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  *(undefined4 *)(iVar1 + 0x9d + DAT_00795e80) = param_3;
  if (DAT_00795e8c == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((-1 < iVar2) && (iVar2 < DAT_00795e84)) {
    if (*(char *)(DAT_00795e90 + iVar2) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
    *(undefined4 *)(iVar1 + 0x91 + DAT_00795e80) = 1;
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
}


