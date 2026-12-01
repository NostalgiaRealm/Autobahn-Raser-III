
/* ==== switchD_004c039c::caseD_0 @ 004c03a3 ==== 
 * signature: undefined __stdcall caseD_0(void)
 * body: 004c03a3-004c03d6;004c03df-004c0417;004c0420-004c0442;004c044b-004c0470;004c0479-004c04b6;004c04bf-004c04e1;004c04ea-004c050f;004c0518-004c0555;004c055e-004c0580;004c0584-004c05a9;004c05ad-004c05de
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c03d7-004c03de 004c0418-004c041f 004c0443-004c044a 004c0471-004c0478 004c04b7-004c04be 004c04e2-004c04e9 004c0510-004c0517 004c0556-004c055d 004c0581-004c0583 004c05aa-004c05ac
 */

void switchD_004c039c::caseD_0(void)

{
  int iVar1;
  int iVar2;
  int unaff_EDI;
  
  iVar2 = 0;
  iVar1 = DAT_00795e84;
  if (DAT_00795e84 <= unaff_EDI) {
    FUN_004c0ad0(&DAT_00796008,0);
    return;
  }
  do {
    if ((unaff_EDI < 0) || (iVar1 <= iVar2)) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_used___ill_005e71e4);
    }
    if (*(char *)(DAT_00795e90 + iVar2) != '\0') {
      if (DAT_00795e8c == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
      }
      if ((unaff_EDI < 0) || (iVar1 <= iVar2)) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
      }
      if (*(char *)(DAT_00795e90 + iVar2) == '\0') {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
      }
      if (0 < *(int *)(unaff_EDI + 0x91 + DAT_00795e80)) {
        if (DAT_00795e8c == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
        }
        if ((unaff_EDI < 0) || (iVar1 <= iVar2)) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
        }
        if (*(char *)(DAT_00795e90 + iVar2) == '\0') {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
        }
        if (*(char *)(unaff_EDI + 0x90 + DAT_00795e80) != '\0') {
          if (DAT_00795e8c == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
          }
          if ((unaff_EDI < 0) || (iVar1 <= iVar2)) {
                    /* WARNING: Subroutine does not return */
            FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
          }
          if (*(char *)(DAT_00795e90 + iVar2) == '\0') {
                    /* WARNING: Subroutine does not return */
            FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
          }
          FUN_004c12a0(unaff_EDI + DAT_00795e80);
          iVar1 = DAT_00795e84;
        }
      }
    }
    iVar2 = iVar2 + 1;
    unaff_EDI = unaff_EDI + 0xa9;
    if (iVar1 <= iVar2) {
      FUN_004c0ad0(&DAT_00796008,0);
      return;
    }
  } while( true );
}


