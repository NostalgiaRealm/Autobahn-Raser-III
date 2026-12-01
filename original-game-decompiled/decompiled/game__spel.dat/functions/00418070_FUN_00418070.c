
/* ==== FUN_00418070 @ 00418070 ==== 
 * signature: int __cdecl FUN_00418070(int param_1, int param_2, int param_3, char param_4)
 * body: 00418070-00418090;00418094-00418128
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00418091-00418093
 */

int __cdecl FUN_00418070(int param_1,int param_2,int param_3,char param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s___s___d_A_illegal_waypoint___d__w_005e9398);
  }
  iVar2 = FUN_00423390(param_2,param_3);
  if (-1 < iVar2) {
    if (param_4 == '\0') {
      return iVar2;
    }
    iVar1 = *(int *)(iVar2 * 0x50 + 0x24 + DAT_00770c68);
    if (iVar1 == 0) {
      return iVar2;
    }
    iVar4 = 0;
    if (iVar1 < 1) {
      return iVar2;
    }
    while (iVar3 = FUN_004afe00((void *)(iVar2 * 0x50 + DAT_00770c68),iVar4),
          *(float *)(param_1 * 0xf0 + 0xc4 + DAT_00770c00) + 5.0 <=
          *(float *)(iVar3 * 0xf0 + 0xc4 + DAT_00770c00)) {
      iVar4 = iVar4 + 1;
      if (iVar1 <= iVar4) {
        return iVar2;
      }
    }
  }
  return -1;
}


