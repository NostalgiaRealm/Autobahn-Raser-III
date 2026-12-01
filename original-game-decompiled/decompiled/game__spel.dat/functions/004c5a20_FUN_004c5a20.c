
/* ==== FUN_004c5a20 @ 004c5a20 ==== 
 * signature: undefined4 __stdcall FUN_004c5a20(void)
 * body: 004c5a20-004c5a57;004c5a60-004c5a98;004c5aa1-004c5ac3;004c5acc-004c5af1;004c5afa-004c5b34;004c5b3d-004c5b5f;004c5b63-004c5b88;004c5b8c-004c5bd0;004c5bd4-004c5bfb;004c5bff-004c5c23;004c5c27-004c5c5b
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c5a58-004c5a5f 004c5a99-004c5aa0 004c5ac4-004c5acb 004c5af2-004c5af9 004c5b35-004c5b3c 004c5b60-004c5b62 004c5b89-004c5b8b 004c5bd1-004c5bd3 004c5bfc-004c5bfe 004c5c24-004c5c26
 */

undefined4 FUN_004c5a20(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  if (DAT_00795f64 < 1) {
    return 0xffffffff;
  }
  iVar5 = 0;
  iVar3 = DAT_00795f64;
  do {
    if ((iVar5 < 0) || (iVar3 <= iVar4)) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_used___ill_005e71e4);
    }
    if (*(char *)(DAT_00795f70 + iVar4) != '\0') {
      if (DAT_00795f6c == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
      }
      if ((iVar5 < 0) || (iVar3 <= iVar4)) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
      }
      if (*(char *)(DAT_00795f70 + iVar4) == '\0') {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
      }
      if (*(int *)(iVar5 + 8 + DAT_00795f60) != 0) {
        if (DAT_00795f6c == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
        }
        if ((iVar5 < 0) || (iVar3 <= iVar4)) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
        }
        if (*(char *)(DAT_00795f70 + iVar4) == '\0') {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
        }
        piVar1 = *(int **)(iVar5 + 8 + DAT_00795f60);
        iVar2 = (**(code **)(*piVar1 + 0x60))(piVar1);
        iVar3 = DAT_00795f64;
        if (iVar2 != 0) {
          if (DAT_00795f6c == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
          }
          if ((iVar5 < 0) || (DAT_00795f64 <= iVar4)) {
                    /* WARNING: Subroutine does not return */
            FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
          }
          if (*(char *)(DAT_00795f70 + iVar4) == '\0') {
                    /* WARNING: Subroutine does not return */
            FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
          }
          piVar1 = *(int **)(iVar5 + 8 + DAT_00795f60);
          (**(code **)(*piVar1 + 0x6c))(piVar1);
          FUN_004c78c0(iVar4);
          iVar3 = DAT_00795f64;
        }
      }
    }
    iVar4 = iVar4 + 1;
    iVar5 = iVar5 + 0x48;
    if (iVar3 <= iVar4) {
      return 0xffffffff;
    }
  } while( true );
}


