
/* ==== FUN_004ce450 @ 004ce450 ==== 
 * signature: undefined __cdecl FUN_004ce450(undefined4 param_1, undefined4 param_2, undefined4 * param_3)
 * body: 004ce450-004ce482;004ce486-004ce4c3;004ce4c7-004ce4f4;004ce4f8-004ce523;004ce527-004ce54b;004ce54f-004ce59a;004ce59e-004ce5c5;004ce5c9-004ce5ee;004ce5f2-004ce68e;004ce697-004ce6c3;004ce6c7-004ce6ee;004ce6f2-004ce717;004ce71b-004ce7f4
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004ce483-004ce485 004ce4c4-004ce4c6 004ce4f5-004ce4f7 004ce524-004ce526 004ce54c-004ce54e 004ce59b-004ce59d 004ce5c6-004ce5c8 004ce5ef-004ce5f1 004ce68f-004ce696 004ce6c4-004ce6c6 004ce6ef-004ce6f1 004ce718-004ce71a
 */

void __cdecl FUN_004ce450(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_40 [14];
  int iStack_8;
  int iStack_4;
  
  puVar1 = local_40;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar1 = *param_3;
    param_3 = param_3 + 1;
    puVar1 = puVar1 + 1;
  }
  if (DAT_0079627c != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____device_was_not_initiali_00606e0c);
  }
  puVar1 = local_40;
  puVar5 = &DAT_00796224;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar5 = puVar5 + 1;
  }
  iVar4 = (**(code **)(*DAT_00796264 + 0x68))(DAT_00796264,1,&DAT_00796224);
  if (iVar4 != 0) {
    FUN_004c9c40(iVar4);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____FOG__error_setting_tra_005e7188);
  }
  if (DAT_00795f6c == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((iStack_4 < 0) || (DAT_00795f64 <= iStack_4)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*(char *)(DAT_00795f70 + iStack_4) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  if (*(int *)(DAT_00795f60 + 0x44 + iStack_4 * 0x48) == 0) {
    if (DAT_00795fcc == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
    }
    if ((DAT_00607810 < 0) || (DAT_00795fc4 <= DAT_00607810)) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
    }
    if (*(char *)(DAT_00795fd0 + DAT_00607810) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
    pvVar3 = *(void **)(DAT_00795fc0 + DAT_00607810 * 4);
    *(int *)((int)pvVar3 + 0x60) = iStack_4;
    puVar1 = (undefined4 *)FUN_004c8160(&DAT_00795f60,iStack_4);
    FUN_004c9c10(pvVar3,puVar1);
    FUN_004ca780(0x796008);
    if (DAT_0079629c != iStack_4) {
      DAT_0079629c = iStack_4;
      iVar4 = *DAT_00796264;
      puVar1 = (undefined4 *)FUN_004c8160(&DAT_00795f60,iStack_4);
      iVar4 = (**(code **)(iVar4 + 0x5c))(DAT_00796264,1,*puVar1);
      if (iVar4 != 0) {
        FUN_004c9c40(iVar4);
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d_____TEXTURE__error_setting_005f1a50);
      }
    }
  }
  else {
    if (DAT_00796384 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
    }
    if ((iStack_8 < 0) || (DAT_0079637c <= iStack_8)) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
    }
    if (*(char *)(DAT_00796388 + iStack_8) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
    if (*(int *)(DAT_00796378 + 0xa8 + iStack_8 * 0xac) != iStack_4) {
      iVar4 = iStack_4;
      pvVar3 = (void *)FUN_004c1c30(&DAT_00796378,iStack_8);
      FUN_004cf540(pvVar3,iVar4);
      iVar4 = FUN_004c1c30(&DAT_00796378,iStack_8);
      *(int *)(iVar4 + 0xa8) = iStack_4;
    }
  }
  piVar2 = (int *)FUN_004c1c30(&DAT_00796378,iStack_8);
  FUN_004cfbb0(piVar2);
  if (DAT_007963c0 != 0) {
    iVar4 = FUN_004c8160(&DAT_00795f60,iStack_4);
    if (*(int *)(iVar4 + 0x44) != 0) {
      pvVar3 = (void *)FUN_004c1c30(&DAT_00796378,iStack_8);
      FUN_004cf860(pvVar3,iStack_4);
      iVar4 = FUN_004c1c30(&DAT_00796378,iStack_8);
      *(undefined4 *)(iVar4 + 0xa8) = 0xffffffff;
    }
  }
  return;
}


