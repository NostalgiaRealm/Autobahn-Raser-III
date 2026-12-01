
/* ==== FUN_004c0b30 @ 004c0b30 ==== 
 * signature: undefined4 __cdecl FUN_004c0b30(int param_1)
 * body: 004c0b30-004c0b5c;004c0b60-004c0b8d;004c0b96-004c0bbb;004c0bc4-004c0bec;004c0bf5-004c0c17;004c0c1b-004c0c40;004c0c44-004c0ca6;004c0caa-004c0cd1;004c0cda-004c0cff;004c0d08-004c0d30;004c0d39-004c0d5b;004c0d5f-004c0d84;004c0d88-004c0dae
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c0b5d-004c0b5f 004c0b8e-004c0b95 004c0bbc-004c0bc3 004c0bed-004c0bf4 004c0c18-004c0c1a 004c0c41-004c0c43 004c0ca7-004c0ca9 004c0cd2-004c0cd9 004c0d00-004c0d07 004c0d31-004c0d38 004c0d5c-004c0d5e 004c0d85-004c0d87
 */

undefined4 __cdecl FUN_004c0b30(int param_1)

{
  int iVar1;
  int iVar2;
  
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
  iVar2 = param_1 * 0xa9;
  iVar1 = iVar2 + DAT_00795e80;
  *(float *)(iVar1 + 0x50) =
       *(float *)(iVar2 + 0x5c + DAT_00795e80) + *(float *)(iVar2 + 0x50 + DAT_00795e80);
  *(float *)(iVar1 + 0x54) = *(float *)(iVar1 + 0x60) + *(float *)(iVar1 + 0x54);
  *(float *)(iVar1 + 0x58) = *(float *)(iVar1 + 100) + *(float *)(iVar1 + 0x58);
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
  if (DAT_00795e8c == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((-1 < param_1) && (param_1 < DAT_00795e84)) {
    if (*(char *)(DAT_00795e90 + param_1) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
    iVar2 = DAT_00795e80 + iVar2;
    *(float *)(iVar2 + 0x74) = *(float *)(iVar2 + 0x68) + *(float *)(iVar2 + 0x74);
    *(float *)(iVar2 + 0x78) = *(float *)(iVar2 + 0x6c) + *(float *)(iVar2 + 0x78);
    *(float *)(iVar2 + 0x7c) = *(float *)(iVar2 + 0x70) + *(float *)(iVar2 + 0x7c);
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
}


