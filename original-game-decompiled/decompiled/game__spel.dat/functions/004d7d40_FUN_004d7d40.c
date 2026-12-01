
/* ==== FUN_004d7d40 @ 004d7d40 ==== 
 * signature: undefined __stdcall FUN_004d7d40(void)
 * body: 004d7d40-004d7d82;004d7d8b-004d7dc0;004d7dc9-004d7de8;004d7df1-004d7e13;004d7e1c-004d7ea4
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d7d83-004d7d8a 004d7dc1-004d7dc8 004d7de9-004d7df0 004d7e14-004d7e1b
 */

void FUN_004d7d40(void)

{
  LPVOID pvVar1;
  int iVar2;
  int iVar3;
  
  FUN_004d9360((byte *)s_exit_lights_00609340);
  iVar3 = 0;
  iVar2 = DAT_0079663c;
  if (0 < DAT_0079663c) {
    do {
      if ((iVar3 < 0) || (iVar2 <= iVar3)) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_used___ill_005e71e4);
      }
      if (*(char *)((int)DAT_00796648 + iVar3) != '\0') {
        if (DAT_00796644 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
        }
        if ((iVar3 < 0) || (iVar2 <= iVar3)) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
        }
        if (*(char *)((int)DAT_00796648 + iVar3) == '\0') {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
        }
        pvVar1 = *(LPVOID *)((int)DAT_00796638 + iVar3 * 4);
        if (pvVar1 != (LPVOID)0x0) {
          FUN_004d8d40((int)pvVar1);
          FUN_00599079(pvVar1);
          iVar2 = DAT_0079663c;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  if (DAT_00796644 == 1) {
    FUN_004d9360((byte *)s_T_ARRAY___deleting___16_16s___16_00604b14);
    FUN_00599079(DAT_00796638);
  }
  if (DAT_00796644 != 0) {
    FUN_00599079(DAT_00796648);
    DAT_00796644 = 0;
  }
  FUN_004d9360((byte *)s___done_deleting_T_ARRAY_00604af8);
  return;
}


