
/* ==== FUN_004cc06f @ 004cc06f ==== 
 * signature: undefined __cdecl FUN_004cc06f(int param_1, int param_2, int param_3)
 * body: 004cc06f-004cc09c;004cc0a0-004cc0cf;004cc0d8-004cc0fd;004cc106-004cc12e;004cc137-004cc15d;004cc166-004cc18b;004cc194-004cc1bc;004cc1c5-004cc1eb;004cc1ef-004cc213;004cc217-004cc265;004cc269-004cc290;004cc299-004cc2be;004cc2c7-004cc2ef;004cc2f8-004cc31a;004cc31e-004cc343;004cc347-004cc3ac
 */

void __cdecl FUN_004cc06f(int param_1,int param_2,int param_3)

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
       *(float *)(param_3 * 0x20 + DAT_007965f0) + *(float *)(DAT_007965f0 + param_2 * 0x20);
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
    fVar1 = *(float *)(param_3 * 0x20 + 4 + DAT_007965f0);
    fVar2 = *(float *)(DAT_007965f0 + 4 + param_2 * 0x20);
    iVar3 = FUN_004ccc00(&DAT_007965f0,param_1);
    *(float *)(iVar3 + 4) = fVar1 + fVar2;
    iVar3 = FUN_004ccc00(&DAT_007965f0,param_2);
    fVar1 = *(float *)(iVar3 + 8);
    iVar3 = FUN_004ccc00(&DAT_007965f0,param_3);
    fVar2 = *(float *)(iVar3 + 8);
    iVar3 = FUN_004ccc00(&DAT_007965f0,param_1);
    *(float *)(iVar3 + 8) = fVar2 + fVar1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
}


