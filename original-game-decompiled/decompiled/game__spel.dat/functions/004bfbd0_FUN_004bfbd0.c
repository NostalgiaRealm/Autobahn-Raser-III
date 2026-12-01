
/* ==== FUN_004bfbd0 @ 004bfbd0 ==== 
 * signature: int __cdecl FUN_004bfbd0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9)
 * body: 004bfbd0-004bfc05;004bfc09-004bfc30;004bfc34-004bfc59;004bfc5d-004bfca5;004bfca9-004bfcd0;004bfcd4-004bfcf9;004bfcfd-004bfd38;004bfd3c-004bfd63;004bfd67-004bfd8b;004bfd8f-004bfdc9;004bfdcd-004bfdf4;004bfdf8-004bfe1d;004bfe21-004bfe6c;004bfe70-004bfe97;004bfe9b-004bfebf;004bfec3-004bff23
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004bfc06-004bfc08 004bfc31-004bfc33 004bfc5a-004bfc5c 004bfca6-004bfca8 004bfcd1-004bfcd3 004bfcfa-004bfcfc 004bfd39-004bfd3b 004bfd64-004bfd66 004bfd8c-004bfd8e 004bfdca-004bfdcc 004bfdf5-004bfdf7 004bfe1e-004bfe20 004bfe6d-004bfe6f 004bfe98-004bfe9a 004bfec0-004bfec2
 */

int __cdecl
FUN_004bfbd0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  *(undefined4 *)(iVar3 + DAT_00795e80) = 2;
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
  *(undefined4 *)(iVar3 + 4 + DAT_00795e80) = param_7;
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
  *(undefined4 *)(iVar3 + 8 + DAT_00795e80) = param_8;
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


