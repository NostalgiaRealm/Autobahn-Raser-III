
/* ==== FUN_004cc6e7 @ 004cc6e7 ==== 
 * signature: undefined __cdecl FUN_004cc6e7(int param_1, int param_2, int param_3)
 * body: 004cc6e7-004cc71c;004cc720-004cc74f;004cc758-004cc77d;004cc786-004cc7ae;004cc7b7-004cc7dd;004cc7e6-004cc80b;004cc814-004cc83c;004cc845-004cc86b;004cc86f-004cc893;004cc897-004cc8e5;004cc8e9-004cc910;004cc919-004cc93e;004cc947-004cc96f;004cc978-004cc99a;004cc99e-004cc9c3;004cc9c7-004cca2c
 */

void __cdecl FUN_004cc6e7(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  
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
  if (DAT_007965fc == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
  }
  if ((param_1 < 0) || (DAT_007965f4 <= param_1)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*(char *)(DAT_00796600 + param_1) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  *(float *)(param_1 * 0x20 + DAT_007965f0) =
       *(float *)(DAT_007965f0 + param_2 * 0x20) - *(float *)(param_3 * 0x20 + DAT_007965f0);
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
  if ((-1 < param_3) && (param_3 < DAT_007965f4)) {
    if (*(char *)(DAT_00796600 + param_3) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
    fVar1 = *(float *)(DAT_007965f0 + 4 + param_2 * 0x20);
    fVar2 = *(float *)(param_3 * 0x20 + 4 + DAT_007965f0);
    iVar3 = FUN_004ccc00(&DAT_007965f0,param_1);
    *(float *)(iVar3 + 4) = fVar1 - fVar2;
    iVar3 = FUN_004ccc00(&DAT_007965f0,param_2);
    fVar1 = *(float *)(iVar3 + 8);
    iVar3 = FUN_004ccc00(&DAT_007965f0,param_3);
    fVar2 = *(float *)(iVar3 + 8);
    iVar3 = FUN_004ccc00(&DAT_007965f0,param_1);
    *(float *)(iVar3 + 8) = fVar1 - fVar2;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
}


