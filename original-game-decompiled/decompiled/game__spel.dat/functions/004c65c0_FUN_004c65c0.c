
/* ==== FUN_004c65c0 @ 004c65c0 ==== 
 * signature: int __cdecl FUN_004c65c0(char * param_1, undefined4 param_2, char * param_3)
 * body: 004c65c0-004c65f5;004c65f9-004c6620;004c6624-004c6649;004c664d-004c669c;004c66a0-004c66c7;004c66cb-004c66f0;004c66f4-004c672e;004c6732-004c6759;004c675d-004c6782;004c6786-004c67c0;004c67c4-004c67eb;004c67ef-004c6814;004c6818-004c6852;004c6856-004c687d;004c6881-004c68a6;004c68aa-004c68d8
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c65f6-004c65f8 004c6621-004c6623 004c664a-004c664c 004c669d-004c669f 004c66c8-004c66ca 004c66f1-004c66f3 004c672f-004c6731 004c675a-004c675c 004c6783-004c6785 004c67c1-004c67c3 004c67ec-004c67ee 004c6815-004c6817 004c6853-004c6855 004c687e-004c6880 004c68a7-004c68a9
 */

int __cdecl FUN_004c65c0(char *param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_004c5f80();
  if (DAT_00795f6c == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((iVar1 < 0) || (DAT_00795f64 <= iVar1)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*(char *)(DAT_00795f70 + iVar1) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  iVar2 = iVar1 * 0x48;
  FUN_004c6da0((void *)(DAT_00795f60 + iVar2),param_1,param_2,param_3);
  if (DAT_00795f6c == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((iVar1 < 0) || (DAT_00795f64 <= iVar1)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*(char *)(DAT_00795f70 + iVar1) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  *(undefined4 *)(DAT_00795f60 + 0x34 + iVar2) = 0;
  if (DAT_00795f6c == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((iVar1 < 0) || (DAT_00795f64 <= iVar1)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*(char *)(DAT_00795f70 + iVar1) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  *(undefined4 *)(DAT_00795f60 + 0x38 + iVar2) = 0;
  if (DAT_00795f6c == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((iVar1 < 0) || (DAT_00795f64 <= iVar1)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*(char *)(DAT_00795f70 + iVar1) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  *(undefined4 *)(DAT_00795f60 + 0x3c + iVar2) = 0x3f800000;
  if (DAT_00795f6c == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((-1 < iVar1) && (iVar1 < DAT_00795f64)) {
    if (*(char *)(DAT_00795f70 + iVar1) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
    *(undefined4 *)(DAT_00795f60 + 0x40 + iVar2) = 0x3f800000;
    iVar2 = FUN_004c8160(&DAT_00795f60,iVar1);
    *(undefined4 *)(iVar2 + 0x44) = 0;
    return iVar1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
}


