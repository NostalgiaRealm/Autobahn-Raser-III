
/* ==== FUN_004c78c0 @ 004c78c0 ==== 
 * signature: undefined __cdecl FUN_004c78c0(int param_1)
 * body: 004c78c0-004c78e6;004c78ea-004c7928;004c792c-004c7953;004c795c-004c7981;004c798a-004c79cb;004c79d4-004c79f3;004c79fc-004c7a21;004c7a2a-004c7a52;004c7a5b-004c7a7a;004c7a7e-004c7aa3;004c7aa7-004c7af5;004c7afe-004c7b20;004c7b29-004c7b4e;004c7b57-004c7b7f;004c7b88-004c7baa;004c7bae-004c7bd2;004c7bd6-004c7c09;004c7c0d-004c7c0f
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c78e7-004c78e9 004c7929-004c792b 004c7954-004c795b 004c7982-004c7989 004c79cc-004c79d3 004c79f4-004c79fb 004c7a22-004c7a29 004c7a53-004c7a5a 004c7a7b-004c7a7d 004c7aa4-004c7aa6 004c7af6-004c7afd 004c7b21-004c7b28 004c7b4f-004c7b56 004c7b80-004c7b87 004c7bab-004c7bad 004c7bd3-004c7bd5 004c7c0a-004c7c0c
 */

void __cdecl FUN_004c78c0(int param_1)

{
  int *piVar1;
  bool bVar2;
  undefined3 extraout_var;
  int iVar3;
  
  if ((param_1 < 0) || (DAT_00795f64 < param_1)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____Illegal_texturenumber___00607740);
  }
  bVar2 = FUN_004d3c50(0x796008);
  if (CONCAT31(extraout_var,bVar2) == 0) {
    return;
  }
  if (DAT_00795f6c == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((param_1 < 0) || (DAT_00795f64 <= param_1)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (DAT_00795f70[param_1] == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  iVar3 = param_1 * 0x48;
  if (*(int *)(iVar3 + 0x44 + DAT_00795f60) == 1) {
    if (DAT_00795f6c == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
    }
    if (DAT_00795f64 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
    }
    if (*DAT_00795f70 == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
    if (DAT_00795f6c == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
    }
    if (DAT_00795f64 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
    }
    if (*DAT_00795f70 == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
    iVar3 = (**(code **)(**(int **)(DAT_00795f60 + 0x10) + 0x14))
                      (*(int **)(DAT_00795f60 + 0x10),*(undefined4 *)(DAT_00795f60 + 0xc));
    if (iVar3 == 0) {
      return;
    }
    FUN_004c9c40(iVar3);
  }
  else {
    if (DAT_00795f6c == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
    }
    if ((param_1 < 0) || (DAT_00795f64 <= param_1)) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
    }
    if (DAT_00795f70[param_1] == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
    if (DAT_00795f6c == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
    }
    if ((param_1 < 0) || (DAT_00795f64 <= param_1)) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
    }
    if (DAT_00795f70[param_1] == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
    piVar1 = *(int **)(iVar3 + 0x10 + DAT_00795f60);
    iVar3 = (**(code **)(*piVar1 + 0x14))(piVar1,*(undefined4 *)(iVar3 + 0xc + DAT_00795f60));
    if (iVar3 == 0) {
      return;
    }
    FUN_004c9c40(iVar3);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____D3DError_get_texturehan_00607450);
}


