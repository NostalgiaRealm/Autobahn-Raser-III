
/* ==== FUN_004bf24e @ 004bf24e ==== 
 * signature: int __stdcall FUN_004bf24e(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9)
 * body: 004bf24e-004bf24f
 */

int FUN_004bf24e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                undefined4 param_9)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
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
  iVar3 = iVar2 * 0xa9;
  *(undefined4 *)(iVar3 + DAT_00795e80) = 1;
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
  *(undefined4 *)(iVar3 + 0x99 + DAT_00795e80) = param_7;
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
  *(undefined4 *)(iVar3 + 0x95 + DAT_00795e80) = param_8;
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
  puVar1 = (undefined4 *)(iVar3 + 0x50 + DAT_00795e80);
  *puVar1 = param_1;
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  if (DAT_00795e8c == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((-1 < iVar2) && (iVar2 < DAT_00795e84)) {
    if (*(char *)(DAT_00795e90 + iVar2) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
    puVar1 = (undefined4 *)(iVar3 + 0x74 + DAT_00795e80);
    *puVar1 = param_4;
    puVar1[1] = param_5;
    puVar1[2] = param_6;
    iVar3 = FUN_004c1b20(&DAT_00795e80,iVar2);
    *(undefined4 *)(iVar3 + 0x9d) = param_9;
    iVar3 = FUN_004c1b20(&DAT_00795e80,iVar2);
    *(undefined4 *)(iVar3 + 0x91) = 1;
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
}


