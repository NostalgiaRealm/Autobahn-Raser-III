
/* ==== FUN_004d47b0 @ 004d47b0 ==== 
 * signature: int __cdecl FUN_004d47b0(undefined4 param_1, undefined4 param_2)
 * body: 004d47b0-004d47dc;004d47e0-004d483b;004d4842-004d486f;004d4873-004d489a;004d489e-004d48c3;004d48c7-004d4907;004d490b-004d4932;004d4936-004d495a;004d495e-004d4998;004d499c-004d49c3;004d49c7-004d49ec;004d4a03-004d4a23
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d47dd-004d47df 004d483c-004d4841 004d4870-004d4872 004d489b-004d489d 004d48c4-004d48c6 004d4908-004d490a 004d4933-004d4935 004d495b-004d495d 004d4999-004d499b 004d49c4-004d49c6 004d49ed-004d4a02
 */

int __cdecl FUN_004d47b0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_00796548;
  if (DAT_0079654c == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_new__s__d__0060502c);
  }
  for (; iVar1 < DAT_00796544; iVar1 = iVar1 + 1) {
    if (*(char *)(DAT_00796550 + iVar1) == '\0') goto LAB_004d4a03;
  }
  iVar1 = 0;
  if (0 < DAT_00796548) {
    do {
      if (*(char *)(DAT_00796550 + iVar1) == '\0') {
LAB_004d4a03:
        *(undefined1 *)(DAT_00796550 + iVar1) = 1;
        DAT_00796548 = iVar1;
        if (DAT_0079654c == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
        }
        if ((iVar1 < 0) || (DAT_00796544 <= iVar1)) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
        }
        if (*(char *)(DAT_00796550 + iVar1) == '\0') {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
        }
        iVar2 = iVar1 * 0xc;
        *(undefined4 *)(iVar2 + DAT_00796540) = param_1;
        if (DAT_0079654c == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
        }
        if ((iVar1 < 0) || (DAT_00796544 <= iVar1)) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
        }
        if (*(char *)(DAT_00796550 + iVar1) == '\0') {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
        }
        *(undefined4 *)(iVar2 + 4 + DAT_00796540) = param_2;
        if (DAT_0079654c == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
        }
        if ((-1 < iVar1) && (iVar1 < DAT_00796544)) {
          if (*(char *)(DAT_00796550 + iVar1) == '\0') {
                    /* WARNING: Subroutine does not return */
            FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
          }
          *(undefined4 **)(iVar2 + 8 + DAT_00796540) = &DAT_007962e8;
          return iVar1;
        }
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_00796548);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____T_ARRAY__new_array__s_0_00604fe0);
}


