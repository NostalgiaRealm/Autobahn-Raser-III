
/* ==== FUN_004c78bb @ 004c78bb ==== 
 * signature: undefined __stdcall FUN_004c78bb(int param_1)
 * body: 004c78bb-004c78bf
 */

void FUN_004c78bb(int param_1)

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


