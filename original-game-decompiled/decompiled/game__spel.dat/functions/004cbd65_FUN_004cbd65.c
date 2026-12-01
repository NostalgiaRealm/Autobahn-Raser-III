
/* ==== FUN_004cbd65 @ 004cbd65 ==== 
 * signature: undefined __cdecl FUN_004cbd65(float * param_1, int param_2, int param_3)
 * body: 004cbd65-004cbd9c;004cbda0-004cbdcf;004cbdd8-004cbdfd;004cbe06-004cbe2e;004cbe37-004cbe5d;004cbe61-004cbe86;004cbe8a-004cbed2;004cbed6-004cbefd;004cbf06-004cbf2b;004cbf34-004cbf5c;004cbf65-004cbf87;004cbf8b-004cbfaf;004cbfb3-004cbff4;004cbff8-004cc01f;004cc023-004cc047;004cc04b-004cc06e
 */

void __cdecl FUN_004cbd65(float *param_1,int param_2,int param_3)

{
  int iVar1;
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
  *param_1 = *(float *)(param_3 * 0x20 + DAT_007965f0) + *(float *)(DAT_007965f0 + iVar2);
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
  param_1[1] = *(float *)(param_3 * 0x20 + 4 + DAT_007965f0) + *(float *)(DAT_007965f0 + 4 + iVar2);
  if (DAT_007965fc == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
  }
  if ((-1 < param_2) && (param_2 < DAT_007965f4)) {
    if (*(char *)(DAT_00796600 + param_2) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
    iVar1 = FUN_004ccc00(&DAT_007965f0,param_3);
    param_1[2] = *(float *)(iVar1 + 8) + *(float *)(DAT_007965f0 + 8 + iVar2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
}


