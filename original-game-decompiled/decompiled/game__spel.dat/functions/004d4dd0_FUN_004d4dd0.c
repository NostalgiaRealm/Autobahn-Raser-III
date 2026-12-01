
/* ==== FUN_004d4dd0 @ 004d4dd0 ==== 
 * signature: int __cdecl FUN_004d4dd0(int * param_1, int * param_2)
 * body: 004d4dd0-004d4e0a;004d4e0e-004d4e33;004d4e3d-004d4e5f;004d4e69-004d4ea9;004d4eb3-004d4ed2;004d4ed6-004d4ef8;004d4efc-004d4f71
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d4e0b-004d4e0d 004d4e34-004d4e3c 004d4e60-004d4e68 004d4eaa-004d4eb2 004d4ed3-004d4ed5 004d4ef9-004d4efb
 */

int __cdecl FUN_004d4dd0(int *param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *param_1;
  iVar4 = *param_2;
  if (DAT_00796384 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((iVar3 < 0) || (DAT_0079637c <= iVar3)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*(char *)(DAT_00796388 + iVar3) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  fVar1 = *(float *)(DAT_00796378 + 0x70 + iVar3 * 0xac);
  if (DAT_00796384 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((iVar4 < 0) || (DAT_0079637c <= iVar4)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*(char *)(DAT_00796388 + iVar4) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  fVar2 = *(float *)(DAT_00796378 + 0x70 + iVar4 * 0xac);
  if (fVar1 < fVar2) {
    return DAT_006080e0;
  }
  if (fVar2 < fVar1) {
    return -DAT_006080e0;
  }
  if (param_1[1] < param_2[1]) {
    return DAT_006080e0;
  }
  if (param_2[1] < param_1[1]) {
    return -DAT_006080e0;
  }
  return 0;
}


