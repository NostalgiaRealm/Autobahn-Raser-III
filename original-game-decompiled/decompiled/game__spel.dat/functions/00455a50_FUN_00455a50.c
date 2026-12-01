
/* ==== FUN_00455a50 @ 00455a50 ==== 
 * signature: undefined4 __cdecl FUN_00455a50(int param_1)
 * body: 00455a50-00455a77;00455a7d-00455aff
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00455a78-00455a7c
 */

undefined4 __cdecl FUN_00455a50(int param_1)

{
  char cVar1;
  int iVar2;
  
  if (DAT_00756bd8 == 0) {
    *(undefined4 *)(DAT_00795e80 + *(int *)(param_1 * 0xf0 + 0x24 + DAT_00770c00) * 0xa9 + 8) = 0;
  }
  else {
    if (DAT_00756bd8 != 1) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s___s___d_Illegal_global_werklamp_a_005f90b8);
    }
    *(undefined4 *)(DAT_00795e80 + *(int *)(param_1 * 0xf0 + 0x24 + DAT_00770c00) * 0xa9 + 8) = 0;
  }
  FUN_00455b70();
  iVar2 = param_1 * 0xf0;
  switch(*(undefined4 *)(iVar2 + 0x2c + DAT_00770c00)) {
  case 0:
  case 3:
    goto switchD_00455af9_caseD_0;
  case 1:
    FUN_00451010(param_1,0);
    *(undefined4 *)(iVar2 + 0x2c + DAT_00770c00) = 2;
    return 1;
  case 2:
    cVar1 = FUN_004a4b40(*(int *)(iVar2 + 0x10 + DAT_00770c00));
    if (cVar1 == '\0') {
      *(undefined4 *)(iVar2 + 0x2c + DAT_00770c00) = 3;
      return 1;
    }
switchD_00455af9_caseD_0:
    return 1;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s___s___d_Werklamp_has_illegal_sta_005f9110);
  }
}


