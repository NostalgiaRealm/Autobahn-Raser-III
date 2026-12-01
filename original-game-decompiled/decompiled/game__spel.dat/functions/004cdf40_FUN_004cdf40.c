
/* ==== FUN_004cdf40 @ 004cdf40 ==== 
 * signature: int __cdecl FUN_004cdf40(int param_1, int param_2, undefined2 * param_3, int param_4)
 * body: 004cdf40-004cdf7a;004cdf7e-004cdfa5;004cdfa9-004cdfce;004cdfd2-004ce00e;004ce012-004ce03e;004ce042-004ce069;004ce06d-004ce092;004ce096-004ce0f7;004ce0fb-004ce122;004ce126-004ce14b;004ce14f-004ce17b;004ce17f-004ce1a6;004ce1aa-004ce1cf;004ce1d3-004ce261;004ce265-004ce28c;004ce290-004ce2b5;004ce2b9-004ce327
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004cdf7b-004cdf7d 004cdfa6-004cdfa8 004cdfcf-004cdfd1 004ce00f-004ce011 004ce03f-004ce041 004ce06a-004ce06c 004ce093-004ce095 004ce0f8-004ce0fa 004ce123-004ce125 004ce14c-004ce14e 004ce17c-004ce17e 004ce1a7-004ce1a9 004ce1d0-004ce1d2 004ce262-004ce264 004ce28d-004ce28f 004ce2b6-004ce2b8
 */

int __cdecl FUN_004cdf40(int param_1,int param_2,undefined2 *param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 in_stack_ffffffc8;
  undefined4 in_stack_ffffffcc;
  undefined4 in_stack_ffffffd0;
  char *pcVar8;
  int iStack_8;
  
  iVar1 = FUN_004cd140();
  if (DAT_00796384 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((iVar1 < 0) || (DAT_0079637c <= iVar1)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*(char *)(DAT_00796388 + iVar1) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  iVar4 = iVar1 * 0xac;
  if (*(int *)(DAT_00796378 + 4 + iVar4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____illegal_change_of_mesh_t_00608114);
  }
  *(undefined4 *)(DAT_00796378 + iVar4) = 1;
  if (DAT_00796384 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((iVar1 < 0) || (DAT_0079637c <= iVar1)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*(char *)(DAT_00796388 + iVar1) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  FUN_004ced90((void *)(DAT_00796378 + iVar4),param_2,param_4);
  iStack_8 = 0;
  if (0 < param_2) {
    iVar5 = param_1;
    param_1 = param_1 << 5;
    do {
      if (DAT_007965fc == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
      }
      if ((iVar5 < 0) || (DAT_007965f4 <= iVar5)) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
      }
      if (*(char *)(DAT_00796600 + iVar5) == '\0') {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
      }
      if (DAT_00796384 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
      }
      if ((iVar1 < 0) || (DAT_0079637c <= iVar1)) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
      }
      if (*(char *)(DAT_00796388 + iVar1) == '\0') {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
      }
      puVar6 = (undefined4 *)(param_1 + DAT_007965f0);
      puVar7 = (undefined4 *)&stack0xffffffc8;
      for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      FUN_004d1fc0((void *)(DAT_00796378 + iVar4),iStack_8,in_stack_ffffffc8,in_stack_ffffffcc,
                   in_stack_ffffffd0);
      iStack_8 = iStack_8 + 1;
      param_1 = param_1 + 0x20;
      iVar5 = iVar5 + 1;
    } while (iStack_8 < param_2);
  }
  iVar5 = 0;
  if (0 < param_4) {
    do {
      if (DAT_00796384 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
      }
      if ((iVar1 < 0) || (DAT_0079637c <= iVar1)) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
      }
      if (*(char *)(DAT_00796388 + iVar1) == '\0') {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
      }
      FUN_004d1ed0((void *)(DAT_00796378 + iVar4),iVar5,*param_3);
      iVar5 = iVar5 + 1;
      param_3 = param_3 + 1;
    } while (iVar5 < param_4);
  }
  piVar2 = (int *)FUN_004c1c30(&DAT_00796378,iVar1);
  FUN_004d0de0(piVar2);
  pcVar8 = s_static_mesh_00608154;
  iVar4 = FUN_004c1c30(&DAT_00796378,iVar1);
  FUN_004d51f0((void *)(iVar4 + 0x98),pcVar8);
  return iVar1;
}


