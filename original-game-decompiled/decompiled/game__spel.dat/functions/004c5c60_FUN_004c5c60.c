
/* ==== FUN_004c5c60 @ 004c5c60 ==== 
 * signature: int __cdecl FUN_004c5c60(char * param_1, char * param_2)
 * body: 004c5c60-004c5c95;004c5c99-004c5cc0;004c5cc4-004c5ce9;004c5ced-004c5d39;004c5d3d-004c5d64;004c5d68-004c5d8c;004c5d90-004c5dcb;004c5dcf-004c5df6;004c5dfa-004c5e1e;004c5e22-004c5e5d;004c5e61-004c5e88;004c5e8c-004c5eb0;004c5eb4-004c5eef;004c5ef3-004c5f1a;004c5f1e-004c5f42;004c5f46-004c5f74
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c5c96-004c5c98 004c5cc1-004c5cc3 004c5cea-004c5cec 004c5d3a-004c5d3c 004c5d65-004c5d67 004c5d8d-004c5d8f 004c5dcc-004c5dce 004c5df7-004c5df9 004c5e1f-004c5e21 004c5e5e-004c5e60 004c5e89-004c5e8b 004c5eb1-004c5eb3 004c5ef0-004c5ef2 004c5f1b-004c5f1d 004c5f43-004c5f45
 */

int __cdecl FUN_004c5c60(char *param_1,char *param_2)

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
  FUN_004c6da0((void *)(DAT_00795f60 + iVar2),param_1,0,param_2);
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


