
/* ==== FUN_004c7c10 @ 004c7c10 ==== 
 * signature: undefined __cdecl FUN_004c7c10(int param_1, int param_2)
 * body: 004c7c10-004c7c37;004c7c3b-004c7c5f;004c7c63-004c7ca1;004c7ca5-004c7ccc;004c7cd5-004c7cfa;004c7d03-004c7d44;004c7d4d-004c7d6c;004c7d75-004c7d9a;004c7da3-004c7dcb;004c7dd4-004c7df3;004c7df7-004c7e1c;004c7e20-004c7e6e;004c7e77-004c7e99;004c7ea2-004c7ec7;004c7ed0-004c7ef8;004c7f01-004c7f23;004c7f27-004c7f4b;004c7f4f-004c7f85;004c7f89-004c7f8c
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c7c38-004c7c3a 004c7c60-004c7c62 004c7ca2-004c7ca4 004c7ccd-004c7cd4 004c7cfb-004c7d02 004c7d45-004c7d4c 004c7d6d-004c7d74 004c7d9b-004c7da2 004c7dcc-004c7dd3 004c7df4-004c7df6 004c7e1d-004c7e1f 004c7e6f-004c7e76 004c7e9a-004c7ea1 004c7ec8-004c7ecf 004c7ef9-004c7f00 004c7f24-004c7f26 004c7f4c-004c7f4e 004c7f86-004c7f88
 */

void __cdecl FUN_004c7c10(int param_1,int param_2)

{
  int *piVar1;
  bool bVar2;
  undefined3 extraout_var;
  int iVar3;
  
  if ((param_1 < 0) || (DAT_00795f64 < param_1)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____Illegal_src_texturenumb_006077a8);
  }
  if ((param_2 < 0) || (DAT_00795f64 < param_2)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____Illegal_dest_texturenum_00607770);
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
  if (*(int *)(param_1 * 0x48 + 0x44 + DAT_00795f60) == 1) {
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
    if ((param_2 < 0) || (DAT_00795f64 <= param_2)) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
    }
    if (DAT_00795f70[param_2] == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
    piVar1 = *(int **)(DAT_00795f60 + 0x10 + param_2 * 0x48);
    iVar3 = (**(code **)(*piVar1 + 0x14))
                      (piVar1,*(undefined4 *)(param_1 * 0x48 + 0xc + DAT_00795f60));
    if (iVar3 == 0) {
      return;
    }
    FUN_004c9c40(iVar3);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____D3DError_get_texturehan_00607450);
}


