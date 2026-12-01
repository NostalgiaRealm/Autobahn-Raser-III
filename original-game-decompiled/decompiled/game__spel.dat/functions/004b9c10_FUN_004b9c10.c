
/* ==== FUN_004b9c10 @ 004b9c10 ==== 
 * signature: undefined __cdecl FUN_004b9c10(uint param_1)
 * body: 004b9c10-004b9cac;004b9cb0-004b9d5f;004b9d63-004b9db5;004b9db9-004b9deb
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004b9cad-004b9caf 004b9d60-004b9d62 004b9db6-004b9db8
 */

void __cdecl FUN_004b9c10(uint param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_004d9360((byte *)s_Initing__d_damage_objects__00606718);
  if (DAT_007749e4 != 0) {
    if (DAT_007749e4 == 1) {
      FUN_004d9360((byte *)s_T_ARRAY___deleting___16_16s___16_00604b14);
      FUN_00599079(DAT_007749d8);
    }
    if (DAT_007749e4 != 0) {
      FUN_00599079(DAT_007749e8);
      DAT_007749e4 = 0;
    }
    FUN_004d9360((byte *)s___done_deleting_T_ARRAY_00604af8);
  }
  if ((int)param_1 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY_construction__i_0060553c);
  }
  DAT_007749d8 = operator_new(param_1 * 4);
  DAT_007749dc = param_1;
  DAT_007749e0 = 0;
  DAT_007749e8 = operator_new(param_1);
  FUN_004d9360((byte *)s_T_ARRAY___alloc___16_16s___16_16_00604acc);
  DAT_007749e4 = 1;
  iVar2 = 0;
  if (0 < (int)param_1) {
    do {
      iVar1 = iVar2 + 1;
      *(undefined1 *)((int)DAT_007749e8 + iVar2) = 0;
      iVar2 = iVar1;
    } while (iVar1 < (int)param_1);
  }
  FUN_004d9360((byte *)s_Initialising____00606704);
  iVar2 = 0;
  if (0 < (int)param_1) {
    do {
      iVar1 = DAT_007749e0;
      if (DAT_007749e4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_new__s__d__0060502c);
      }
      for (; iVar1 < (int)DAT_007749dc; iVar1 = iVar1 + 1) {
        if (*(char *)((int)DAT_007749e8 + iVar1) == '\0') goto LAB_004b9de1;
      }
      iVar1 = 0;
      if (DAT_007749e0 < 1) {
LAB_004b9d97:
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____T_ARRAY__new_array__s_0_00604fe0);
      }
      while (*(char *)((int)DAT_007749e8 + iVar1) != '\0') {
        iVar1 = iVar1 + 1;
        if (DAT_007749e0 <= iVar1) goto LAB_004b9d97;
      }
LAB_004b9de1:
      *(undefined1 *)((int)DAT_007749e8 + iVar1) = 1;
      iVar2 = iVar2 + 1;
      DAT_007749e0 = iVar1;
      *(undefined4 *)((int)DAT_007749d8 + iVar2 * 4 + -4) = 0;
    } while (iVar2 < (int)param_1);
  }
  FUN_004d9360((byte *)s_Done__006066fc);
  return;
}


