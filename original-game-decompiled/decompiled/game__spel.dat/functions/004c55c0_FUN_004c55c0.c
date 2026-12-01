
/* ==== FUN_004c55c0 @ 004c55c0 ==== 
 * signature: undefined __cdecl FUN_004c55c0(char * param_1)
 * body: 004c55c0-004c55f6;004c55fa-004c562b;004c562f-004c5653;004c5657-004c5679;004c567d-004c56b9;004c56bd-004c56e1;004c56e5-004c570a;004c570e-004c5750;004c5754-004c5797;004c579b-004c57bf;004c57c3-004c57e8;004c57ec-004c581f;004c5823-004c582b
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c55f7-004c55f9 004c562c-004c562e 004c5654-004c5656 004c567a-004c567c 004c56ba-004c56bc 004c56e2-004c56e4 004c570b-004c570d 004c5751-004c5753 004c5798-004c579a 004c57c0-004c57c2 004c57e9-004c57eb 004c5820-004c5822
 */

void __cdecl FUN_004c55c0(char *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = DAT_00795fb8;
  DAT_00795fb8 = 1;
  iVar2 = FUN_004c5c60(param_1,(char *)0xffffffff);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____main_accummulator_textu_00607324);
  }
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
  iVar2 = *(int *)(DAT_00795fc0 + DAT_00607810 * 4);
  *(undefined4 *)(iVar2 + 0x60) = 0;
  if (DAT_00795f6c == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if (DAT_00795f64 < 1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*DAT_00795f70 == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  *(undefined4 *)(iVar2 + 0x48) = *DAT_00795f60;
  *(undefined4 *)(iVar2 + 0x58) = 1;
  if (*(int *)(iVar2 + 0x5c) == 1) {
    *(undefined4 *)(iVar2 + 0x58) = 0;
    (**(code **)(**(int **)(iVar2 + 0x54) + 0xc))(*(int **)(iVar2 + 0x54),iVar2);
  }
  if (DAT_0079627c != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____device_was_not_initiali_00606e0c);
  }
  if (DAT_0079629c != 0) {
    DAT_0079629c = 0;
    if (DAT_00795f6c == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
    }
    if (DAT_00795f64 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
    }
    if (*DAT_00795f70 == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
    iVar2 = (**(code **)(*DAT_00796264 + 0x5c))(DAT_00796264,1,*DAT_00795f60);
    if (iVar2 != 0) {
      FUN_004c9c40(iVar2);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____TEXTURE__error_setting_005f1a50);
    }
  }
  DAT_00795fb8 = uVar1;
  return;
}


