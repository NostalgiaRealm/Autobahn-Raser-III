
/* ==== FUN_004c037d @ 004c037d ==== 
 * signature: undefined __cdecl FUN_004c037d(undefined4 param_1)
 * body: 004c037d-004c03a2
 */

void __cdecl FUN_004c037d(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined3 extraout_var;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined3 extraout_var_00;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar6 = -1;
  iVar8 = 0;
  DAT_00795ecc = 0;
  switch(param_1) {
  case 0:
    iVar2 = 0;
    iVar6 = DAT_00795e84;
    if (0 < DAT_00795e84) {
      do {
        if ((iVar8 < 0) || (iVar6 <= iVar2)) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_used___ill_005e71e4);
        }
        if (*(char *)(DAT_00795e90 + iVar2) != '\0') {
          if (DAT_00795e8c == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
          }
          if ((iVar8 < 0) || (iVar6 <= iVar2)) {
                    /* WARNING: Subroutine does not return */
            FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
          }
          if (*(char *)(DAT_00795e90 + iVar2) == '\0') {
                    /* WARNING: Subroutine does not return */
            FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
          }
          if (0 < *(int *)(iVar8 + 0x91 + DAT_00795e80)) {
            if (DAT_00795e8c == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
            }
            if ((iVar8 < 0) || (iVar6 <= iVar2)) {
                    /* WARNING: Subroutine does not return */
              FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
            }
            if (*(char *)(DAT_00795e90 + iVar2) == '\0') {
                    /* WARNING: Subroutine does not return */
              FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
            }
            if (*(char *)(iVar8 + 0x90 + DAT_00795e80) != '\0') {
              if (DAT_00795e8c == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
              }
              if ((iVar8 < 0) || (iVar6 <= iVar2)) {
                    /* WARNING: Subroutine does not return */
                FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
              }
              if (*(char *)(DAT_00795e90 + iVar2) == '\0') {
                    /* WARNING: Subroutine does not return */
                FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
              }
              FUN_004c12a0(iVar8 + DAT_00795e80);
              iVar6 = DAT_00795e84;
            }
          }
        }
        iVar2 = iVar2 + 1;
        iVar8 = iVar8 + 0xa9;
        if (iVar6 <= iVar2) {
          FUN_004c0ad0(&DAT_00796008,0);
          return;
        }
      } while( true );
    }
    break;
  case 1:
  case 2:
    FUN_004d4750();
  case 3:
  case 4:
    iVar7 = 0;
    iVar2 = DAT_00795e84;
    if (0 < DAT_00795e84) {
      do {
        if ((iVar8 < 0) || (iVar2 <= iVar7)) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_used___ill_005e71e4);
        }
        if (*(char *)(DAT_00795e90 + iVar7) != '\0') {
          if (DAT_00795e8c == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
          }
          if ((iVar8 < 0) || (iVar2 <= iVar7)) {
                    /* WARNING: Subroutine does not return */
            FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
          }
          if (*(char *)(DAT_00795e90 + iVar7) == '\0') {
                    /* WARNING: Subroutine does not return */
            FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
          }
          if (0 < *(int *)(iVar8 + 0x91 + DAT_00795e80)) {
            if (DAT_00795e8c == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
            }
            if ((iVar8 < 0) || (iVar2 <= iVar7)) {
                    /* WARNING: Subroutine does not return */
              FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
            }
            if (*(char *)(DAT_00795e90 + iVar7) == '\0') {
                    /* WARNING: Subroutine does not return */
              FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
            }
            if (*(char *)(iVar8 + 0x90 + DAT_00795e80) != '\0') {
              iVar2 = FUN_004c1b20(&DAT_00795e80,iVar7);
              FUN_004c1620(iVar2);
              iVar2 = DAT_00795e84;
            }
          }
        }
        iVar7 = iVar7 + 1;
        iVar8 = iVar8 + 0xa9;
      } while (iVar7 < iVar2);
    }
    FUN_004d4cb0(param_1);
    iVar8 = 0;
    if (0 < DAT_00796544) {
      do {
        uVar1 = FUN_004c1970(&DAT_00796540,iVar8);
        if (CONCAT31(extraout_var,uVar1) != 0) {
          piVar3 = (int *)FUN_004c1d40(&DAT_00796540,iVar8);
          iVar2 = *piVar3;
          iVar7 = FUN_004c1d40(&DAT_00796540,iVar8);
          iVar7 = *(int *)(iVar7 + 4);
          iVar4 = FUN_004c1d40(&DAT_00796540,iVar8);
          FUN_004c0950(&DAT_00796008,*(undefined4 **)(iVar4 + 8));
          if (iVar6 != iVar7) {
            iVar6 = iVar7;
            puVar5 = (undefined4 *)FUN_004c1cc0(&DAT_00795fc0,DAT_00607810);
            FUN_004c0880((void *)*puVar5,iVar6);
            FUN_004c09c0(&DAT_00796008,iVar7);
            iVar6 = iVar7;
          }
          uVar1 = FUN_004c1970(&DAT_00796540,iVar8);
          if (CONCAT31(extraout_var_00,uVar1) != 0) {
            FUN_004cebe0(iVar2);
          }
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < DAT_00796544);
    }
  }
  FUN_004c0ad0(&DAT_00796008,0);
  return;
}


