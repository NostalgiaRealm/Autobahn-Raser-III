
/* ==== FUN_004cc3d5 @ 004cc3d5 ==== 
 * signature: undefined __cdecl FUN_004cc3d5(float * param_1, int param_2, int param_3)
 * body: 004cc3d5-004cc40c;004cc410-004cc43f;004cc448-004cc46d;004cc476-004cc49e;004cc4a7-004cc4cd;004cc4d1-004cc4f6;004cc4fa-004cc542;004cc546-004cc56d;004cc576-004cc59b;004cc5a4-004cc5cc;004cc5d5-004cc5f7;004cc5fb-004cc61f;004cc623-004cc664;004cc668-004cc68f;004cc693-004cc6b7;004cc6bb-004cc6e6
 */

void __cdecl FUN_004cc3d5(float *param_1,int param_2,int param_3)

{
  float fVar1;
  int iVar2;
  
  if (DAT_007965fc == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
  }
  if ((param_2 < 0) || (DAT_007965f4 <= param_2)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*(char *)(DAT_00796600 + param_2) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  if (DAT_007965fc == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
  }
  if ((param_3 < 0) || (DAT_007965f4 <= param_3)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*(char *)(DAT_00796600 + param_3) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  iVar2 = param_2 * 0x20;
  *param_1 = *(float *)(DAT_007965f0 + iVar2) - *(float *)(param_3 * 0x20 + DAT_007965f0);
  if (DAT_007965fc == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
  }
  if ((param_2 < 0) || (DAT_007965f4 <= param_2)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*(char *)(DAT_00796600 + param_2) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  if (DAT_007965fc == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
  }
  if ((param_3 < 0) || (DAT_007965f4 <= param_3)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*(char *)(DAT_00796600 + param_3) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  param_1[1] = *(float *)(DAT_007965f0 + 4 + iVar2) - *(float *)(param_3 * 0x20 + 4 + DAT_007965f0);
  if (DAT_007965fc == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
  }
  if ((-1 < param_2) && (param_2 < DAT_007965f4)) {
    if (*(char *)(DAT_00796600 + param_2) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
    fVar1 = *(float *)(DAT_007965f0 + 8 + iVar2);
    iVar2 = FUN_004ccc00(&DAT_007965f0,param_3);
    param_1[2] = fVar1 - *(float *)(iVar2 + 8);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
}


