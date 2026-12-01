
/* ==== FUN_004af5cc @ 004af5cc ==== 
 * signature: int __cdecl FUN_004af5cc(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9)
 * body: 004af5cc-004af5fc;004af600-004af670;004af677-004af6da
 */

int __cdecl
FUN_004af5cc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = DAT_00770c70;
  if (DAT_00770c74 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_new__s__d__0060502c);
  }
  for (; iVar2 < DAT_00770c6c; iVar2 = iVar2 + 1) {
    if (*(char *)(DAT_00770c78 + iVar2) == '\0') {
      *(undefined1 *)(DAT_00770c78 + iVar2) = 1;
      goto LAB_004af677;
    }
  }
  iVar2 = 0;
  if (0 < DAT_00770c70) {
    do {
      if (*(char *)(DAT_00770c78 + iVar2) == '\0') {
        *(undefined1 *)(DAT_00770c78 + iVar2) = 1;
LAB_004af677:
        DAT_00770c70 = iVar2;
        FUN_004d9360((byte *)s_Loaded_type__d_and_trigger___d_o_0060559c);
        puVar1 = (undefined4 *)(iVar2 * 0x50 + DAT_00770c68);
        *puVar1 = param_1;
        puVar1[1] = param_2;
        puVar1[2] = param_3;
        puVar1[3] = param_4;
        puVar1[4] = param_5;
        puVar1[6] = param_8;
        puVar1[7] = param_9;
        puVar1[8] = param_7;
        puVar1[5] = param_6;
        return iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_00770c70);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____T_ARRAY__new_array__s_0_00604fe0);
}


