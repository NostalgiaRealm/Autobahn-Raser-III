
/* ==== FUN_004aabee @ 004aabee ==== 
 * signature: undefined __stdcall FUN_004aabee(int param_1)
 * body: 004aabee-004aabef
 */

void FUN_004aabee(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1 * 0xf0;
  if ((*(int *)(iVar1 + 0x34 + DAT_00770c00) != -1) && (*(int *)(iVar1 + 0x38 + DAT_00770c00) != -1)
     ) {
    if (*(int *)(iVar1 + 0x20 + DAT_00770c00) == 0) {
      iVar2 = *(int *)(iVar1 + 0x50 + DAT_00770c00);
    }
    else {
      iVar2 = -1;
    }
    iVar2 = FUN_004af940(param_1,iVar2);
    if (iVar2 != -1) {
      *(int *)(iVar1 + 0x3c + DAT_00770c00) = iVar2;
      FUN_004afe40((void *)(iVar2 * 0x50 + DAT_00770c68),param_1);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s___s___d_Object_not_placed_in_a_c_00604e24);
}


