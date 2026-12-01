
/* ==== FUN_004c6020 @ 004c6020 ==== 
 * signature: int __cdecl FUN_004c6020(char * param_1, char * param_2)
 * body: 004c6020-004c6055;004c6059-004c6080;004c6084-004c60a9;004c60ad-004c60f9;004c60fd-004c6124;004c6128-004c614c;004c6150-004c618b;004c618f-004c61b6;004c61ba-004c61de;004c61e2-004c621d;004c6221-004c6248;004c624c-004c6270;004c6274-004c62af;004c62b3-004c62da;004c62de-004c6302;004c6306-004c6334
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c6056-004c6058 004c6081-004c6083 004c60aa-004c60ac 004c60fa-004c60fc 004c6125-004c6127 004c614d-004c614f 004c618c-004c618e 004c61b7-004c61b9 004c61df-004c61e1 004c621e-004c6220 004c6249-004c624b 004c6271-004c6273 004c62b0-004c62b2 004c62db-004c62dd 004c6303-004c6305
 */

int __cdecl FUN_004c6020(char *param_1,char *param_2)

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
  FUN_004c6da0((void *)(DAT_00795f60 + iVar2),param_1,4,param_2);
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


