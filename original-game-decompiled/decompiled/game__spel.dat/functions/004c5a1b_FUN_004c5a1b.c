
/* ==== FUN_004c5a1b @ 004c5a1b ==== 
 * signature: undefined4 __stdcall FUN_004c5a1b(void)
 * body: 004c5a1b-004c5a1f
 */

undefined4 FUN_004c5a1b(void)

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


