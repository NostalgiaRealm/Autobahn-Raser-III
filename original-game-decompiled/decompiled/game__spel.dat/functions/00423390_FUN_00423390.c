
/* ==== FUN_00423390 @ 00423390 ==== 
 * signature: int __cdecl FUN_00423390(int param_1, int param_2)
 * body: 00423390-004233ad;004233b1-004234bd
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004233ae-004233b0
 */

int __cdecl FUN_00423390(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s___s___d_Illegal_current_waypoint_005eb388);
  }
  switch(param_2) {
  case 0:
    return *(int *)(param_1 * 0x50 + 0x18 + DAT_00770c68);
  case 1:
    return *(int *)(param_1 * 0x50 + 0x14 + DAT_00770c68);
  case 2:
    return *(int *)(param_1 * 0x50 + 0x1c + DAT_00770c68);
  case 3:
    return *(int *)(param_1 * 0x50 + 0x20 + DAT_00770c68);
  case 4:
  case 5:
    iVar1 = *(int *)(param_1 * 0x50 + 0x20 + DAT_00770c68);
    if (iVar1 < 0) {
      return -1;
    }
    iVar1 = *(int *)(iVar1 * 0x50 + 0x20 + DAT_00770c68);
    if (iVar1 < 0) {
      return -1;
    }
    if (param_2 != 4) {
      return *(int *)(iVar1 * 0x50 + 0x1c + DAT_00770c68);
    }
    return *(int *)(iVar1 * 0x50 + 0x18 + DAT_00770c68);
  case 6:
    iVar1 = *(int *)(param_1 * 0x50 + 0x18 + DAT_00770c68);
    if ((-1 < iVar1) && (iVar1 = *(int *)(iVar1 * 0x50 + 0x20 + DAT_00770c68), -1 < iVar1)) {
      return iVar1;
    }
    iVar1 = *(int *)(param_1 * 0x50 + DAT_00770c68 + 0x20);
    if (iVar1 < 0) {
      return -1;
    }
    iVar1 = *(int *)(iVar1 * 0x50 + 0x18 + DAT_00770c68);
    break;
  case 7:
    iVar1 = *(int *)(param_1 * 0x50 + 0x1c + DAT_00770c68);
    if ((-1 < iVar1) && (iVar1 = *(int *)(iVar1 * 0x50 + 0x20 + DAT_00770c68), -1 < iVar1)) {
      return iVar1;
    }
    iVar1 = *(int *)(param_1 * 0x50 + DAT_00770c68 + 0x20);
    if (iVar1 < 0) {
      return -1;
    }
    iVar1 = *(int *)(iVar1 * 0x50 + 0x1c + DAT_00770c68);
    break;
  default:
    goto LAB_00423433;
  }
  if (-1 < iVar1) {
    return iVar1;
  }
LAB_00423433:
  return -1;
}


