
/* ==== FUN_004d4db1 @ 004d4db1 ==== 
 * signature: int __fastcall FUN_004d4db1(char * param_1, undefined4 param_2)
 * body: 004d4db1-004d4db3
 */

int __fastcall FUN_004d4db1(char *param_1,undefined4 param_2)

{
  char *pcVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  undefined4 in_EAX;
  int *piStack_4d4d;
  int *piStack_4d49;
  
  *param_1 = *param_1 + (char)((uint)param_2 >> 8);
  pcVar1 = (char *)(CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + (char)param_1) + -0x6f6f6f70);
  *pcVar1 = *pcVar1 + (char)param_2;
  iVar4 = *piStack_4d4d;
  iVar5 = *piStack_4d49;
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
  if (DAT_00796384 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((iVar5 < 0) || (DAT_0079637c <= iVar5)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*(char *)(DAT_00796388 + iVar5) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  fVar3 = *(float *)(DAT_00796378 + 0x70 + iVar5 * 0xac);
  if (fVar2 < fVar3) {
    return DAT_006080e0;
  }
  if (fVar3 < fVar2) {
    return -DAT_006080e0;
  }
  if (piStack_4d4d[1] < piStack_4d49[1]) {
    return DAT_006080e0;
  }
  if (piStack_4d49[1] < piStack_4d4d[1]) {
    return -DAT_006080e0;
  }
  return 0;
}


