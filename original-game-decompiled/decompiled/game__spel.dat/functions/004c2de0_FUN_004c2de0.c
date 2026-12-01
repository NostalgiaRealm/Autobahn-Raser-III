
/* ==== FUN_004c2de0 @ 004c2de0 ==== 
 * signature: int __thiscall FUN_004c2de0(void * this, char * param_1, int param_2)
 * body: 004c2de0-004c2e36;004c2e3a-004c2e93;004c2e9a-004c2ed5;004c2ed9-004c2f00;004c2f04-004c2f28;004c2f2c-004c2f72;004c2f76-004c2f9d;004c2fa1-004c2fc5;004c2fc9-004c2ff8;004c2ffc-004c3028;004c302c-004c3053;004c3057-004c307c;004c3080-004c30c1;004c30c5-004c30ec;004c30f0-004c3115;004c3119-004c31c0
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c2e37-004c2e39 004c2e94-004c2e99 004c2ed6-004c2ed8 004c2f01-004c2f03 004c2f29-004c2f2b 004c2f73-004c2f75 004c2f9e-004c2fa0 004c2fc6-004c2fc8 004c2ff9-004c2ffb 004c3029-004c302b 004c3054-004c3056 004c307d-004c307f 004c30c2-004c30c4 004c30ed-004c30ef 004c3116-004c3118 004c31c1-004c31cd
 */

int __thiscall FUN_004c2de0(void *this,char *param_1,int param_2)

{
  char cVar1;
  void *pvVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  
  FUN_004d9360((byte *)s_adding_anim___s__frames__d_00607014);
  FUN_004c4c80(this);
  iVar7 = DAT_00795f20;
  if (DAT_00795f24 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_new__s__d__0060502c);
  }
  for (; iVar7 < DAT_00795f1c; iVar7 = iVar7 + 1) {
    if (*(char *)(DAT_00795f28 + iVar7) == '\0') goto LAB_004c319c;
  }
  iVar7 = 0;
  if (0 < DAT_00795f20) {
    do {
      if (*(char *)(DAT_00795f28 + iVar7) == '\0') goto LAB_004c319c;
      iVar7 = iVar7 + 1;
    } while (iVar7 < DAT_00795f20);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____T_ARRAY__new_array__s_0_00604fe0);
LAB_004c319c:
  *(undefined1 *)(DAT_00795f28 + iVar7) = 1;
  DAT_00795f20 = iVar7;
  FUN_004d9360((byte *)s___anim_index__d_00607000);
  if (DAT_00795f24 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
  }
  if ((iVar7 < 0) || (DAT_00795f1c <= iVar7)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*(char *)(DAT_00795f28 + iVar7) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  iVar3 = iVar7 * 9;
  *(int *)(iVar3 + DAT_00795f18) = param_2;
  FUN_004d9360((byte *)s___allocate_memory_for_frame_indi_00606fd8);
  if (DAT_00795f24 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
  }
  if ((iVar7 < 0) || (DAT_00795f1c <= iVar7)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*(char *)(DAT_00795f28 + iVar7) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  pvVar2 = _malloc(param_2 * 4);
  *(void **)(iVar3 + 4 + DAT_00795f18) = pvVar2;
  if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d__not_enough_memory_to_allo_00606f78);
  }
  if (DAT_00795f24 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
  }
  if ((iVar7 < 0) || (DAT_00795f1c <= iVar7)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*(char *)(DAT_00795f28 + iVar7) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  iVar8 = 0;
  *(undefined1 *)(iVar3 + 8 + DAT_00795f18) = 0;
  if (0 < param_2) {
    do {
      if (DAT_00795f24 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
      }
      if ((iVar7 < 0) || (DAT_00795f1c <= iVar7)) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
      }
      if (*(char *)(DAT_00795f28 + iVar7) == '\0') {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
      }
      iVar8 = iVar8 + 1;
      *(undefined4 *)(*(int *)(iVar3 + 4 + DAT_00795f18) + -4 + iVar8 * 4) = 0xffffffff;
    } while (iVar8 < param_2);
  }
  FUN_004d9360((byte *)s___add_name_to_list_00606f60);
  iVar3 = FUN_004c5180((int)this + 0xa4);
  uVar5 = 0xffffffff;
  pcVar4 = param_1;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  if (0x18 < ~uVar5 - 1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d__anim_name_is_to_long_max___00606f38);
  }
  pcVar4 = (char *)FUN_004c5210((void *)((int)this + 0xa4),iVar3);
  uVar5 = 0xffffffff;
  do {
    pcVar9 = param_1;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar9 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar9;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar9 = pcVar9 + -uVar5;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar4 = *(undefined4 *)pcVar9;
    pcVar9 = pcVar9 + 4;
    pcVar4 = pcVar4 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar4 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    pcVar4 = pcVar4 + 1;
  }
  return iVar7;
}


