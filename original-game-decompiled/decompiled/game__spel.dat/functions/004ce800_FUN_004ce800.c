
/* ==== FUN_004ce800 @ 004ce800 ==== 
 * signature: undefined __cdecl FUN_004ce800(int param_1, int param_2)
 * body: 004ce800-004ce82c;004ce830-004ce85d;004ce861-004ce886;004ce88a-004ce8d6;004ce8da-004ce901;004ce905-004ce92a;004ce92e-004ce985;004ce989-004ce9e9;004ce9f2-004cea1f;004cea23-004cea4b;004cea55-004cea79;004cea83-004ceace;004cead8-004ceafa;004ceafe-004ceb23;004ceb27-004cebd1
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004ce82d-004ce82f 004ce85e-004ce860 004ce887-004ce889 004ce8d7-004ce8d9 004ce902-004ce904 004ce92b-004ce92d 004ce986-004ce988 004ce9ea-004ce9f1 004cea20-004cea22 004cea4c-004cea54 004cea7a-004cea82 004ceacf-004cead7 004ceafb-004ceafd 004ceb24-004ceb26
 */

void __cdecl FUN_004ce800(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  void *this;
  
  if (DAT_00795f6c == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((param_2 < 0) || (DAT_00795f64 <= param_2)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*(char *)(DAT_00795f70 + param_2) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  if (*(int *)(DAT_00795f60 + 0x44 + param_2 * 0x48) == 0) {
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
    *(int *)(iVar2 + 0x60) = param_2;
    puVar1 = (undefined4 *)FUN_004c8160(&DAT_00795f60,param_2);
    *(undefined4 *)(iVar2 + 0x48) = *puVar1;
    *(undefined4 *)(iVar2 + 0x58) = 1;
    if (*(int *)(iVar2 + 0x5c) == 1) {
      FUN_00440820(iVar2);
    }
    if (DAT_0079627c != 1) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____device_was_not_initiali_00606e0c);
    }
    if (DAT_0079629c != param_2) {
      DAT_0079629c = param_2;
      iVar2 = *DAT_00796264;
      puVar1 = (undefined4 *)FUN_004c8160(&DAT_00795f60,param_2);
      iVar2 = (**(code **)(iVar2 + 0x5c))(DAT_00796264,1,*puVar1);
      if (iVar2 != 0) {
        FUN_004c9c40(iVar2);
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
    if ((param_1 < 0) || (DAT_0079637c <= param_1)) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
    }
    if (*(char *)(DAT_00796388 + param_1) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
    if (*(int *)(param_1 * 0xac + 0xa8 + DAT_00796378) != param_2) {
      if (DAT_00796384 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
      }
      if ((param_1 < 0) || (DAT_0079637c <= param_1)) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
      }
      if (*(char *)(DAT_00796388 + param_1) == '\0') {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
      }
      FUN_004cf540((void *)(param_1 * 0xac + DAT_00796378),param_2);
      iVar2 = FUN_004c1c30(&DAT_00796378,param_1);
      *(int *)(iVar2 + 0xa8) = param_2;
    }
  }
  piVar3 = (int *)FUN_004c1c30(&DAT_00796378,param_1);
  FUN_004cfbb0(piVar3);
  if (DAT_007963c0 != 0) {
    iVar2 = FUN_004c8160(&DAT_00795f60,param_2);
    if (*(int *)(iVar2 + 0x44) != 0) {
      this = (void *)FUN_004c1c30(&DAT_00796378,param_1);
      FUN_004cf860(this,param_2);
      iVar2 = FUN_004c1c30(&DAT_00796378,param_1);
      *(undefined4 *)(iVar2 + 0xa8) = 0xffffffff;
    }
  }
  return;
}


