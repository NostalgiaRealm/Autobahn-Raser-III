
/* ==== switchD_004c039c::caseD_1 @ 004c05df ==== 
 * signature: undefined __stdcall caseD_1(void)
 * body: 004c05df-004c0617;004c0620-004c0658;004c0661-004c0683;004c068c-004c06b1;004c06ba-004c06f7;004c0700-004c0722;004c072b-004c0750;004c0759-004c085e
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c0618-004c061f 004c0659-004c0660 004c0684-004c068b 004c06b2-004c06b9 004c06f8-004c06ff 004c0723-004c072a 004c0751-004c0758
 */

void switchD_004c039c::caseD_1(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined3 extraout_var;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined3 extraout_var_00;
  undefined4 unaff_EBX;
  int unaff_EBP;
  int iVar7;
  int unaff_EDI;
  
  FUN_004d4750();
  iVar7 = 0;
  iVar2 = DAT_00795e84;
  if (unaff_EDI < DAT_00795e84) {
    do {
      if ((unaff_EDI < 0) || (iVar2 <= iVar7)) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_used___ill_005e71e4);
      }
      if (*(char *)(DAT_00795e90 + iVar7) != '\0') {
        if (DAT_00795e8c == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
        }
        if ((unaff_EDI < 0) || (iVar2 <= iVar7)) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
        }
        if (*(char *)(DAT_00795e90 + iVar7) == '\0') {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
        }
        if (0 < *(int *)(unaff_EDI + 0x91 + DAT_00795e80)) {
          if (DAT_00795e8c == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
          }
          if ((unaff_EDI < 0) || (iVar2 <= iVar7)) {
                    /* WARNING: Subroutine does not return */
            FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
          }
          if (*(char *)(DAT_00795e90 + iVar7) == '\0') {
                    /* WARNING: Subroutine does not return */
            FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
          }
          if (*(char *)(unaff_EDI + 0x90 + DAT_00795e80) != '\0') {
            iVar2 = FUN_004c1b20(&DAT_00795e80,iVar7);
            FUN_004c1620(iVar2);
            iVar2 = DAT_00795e84;
          }
        }
      }
      iVar7 = iVar7 + 1;
      unaff_EDI = unaff_EDI + 0xa9;
    } while (iVar7 < iVar2);
  }
  FUN_004d4cb0(unaff_EBX);
  iVar2 = 0;
  if (0 < DAT_00796544) {
    do {
      uVar1 = FUN_004c1970(&DAT_00796540,iVar2);
      if (CONCAT31(extraout_var,uVar1) != 0) {
        piVar3 = (int *)FUN_004c1d40(&DAT_00796540,iVar2);
        iVar7 = *piVar3;
        iVar4 = FUN_004c1d40(&DAT_00796540,iVar2);
        iVar4 = *(int *)(iVar4 + 4);
        iVar5 = FUN_004c1d40(&DAT_00796540,iVar2);
        FUN_004c0950(&DAT_00796008,*(undefined4 **)(iVar5 + 8));
        if (unaff_EBP != iVar4) {
          iVar5 = iVar4;
          puVar6 = (undefined4 *)FUN_004c1cc0(&DAT_00795fc0,DAT_00607810);
          FUN_004c0880((void *)*puVar6,iVar5);
          FUN_004c09c0(&DAT_00796008,iVar4);
          unaff_EBP = iVar4;
        }
        uVar1 = FUN_004c1970(&DAT_00796540,iVar2);
        if (CONCAT31(extraout_var_00,uVar1) != 0) {
          FUN_004cebe0(iVar7);
        }
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_00796544);
  }
  FUN_004c0ad0(&DAT_00796008,0);
  return;
}


