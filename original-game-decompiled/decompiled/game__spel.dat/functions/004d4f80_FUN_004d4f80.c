
/* ==== FUN_004d4f80 @ 004d4f80 ==== 
 * signature: int __cdecl FUN_004d4f80(int * param_1, int * param_2)
 * body: 004d4f80-004d4fd8;004d4fdc-004d5004;004d500e-004d5033;004d503d-004d5080;004d508a-004d50ac;004d50b0-004d50d5;004d50d9-004d5126
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d4fd9-004d4fdb 004d5005-004d500d 004d5034-004d503c 004d5081-004d5089 004d50ad-004d50af 004d50d6-004d50d8
 */

int __cdecl FUN_004d4f80(int *param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *param_1;
  iVar4 = *param_2;
  if (param_1[1] < param_2[1]) {
    return DAT_006080e0;
  }
  if (param_2[1] < param_1[1]) {
    return -DAT_006080e0;
  }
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
  return 0;
}


