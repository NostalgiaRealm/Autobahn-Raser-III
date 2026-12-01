
/* ==== FUN_00455da0 @ 00455da0 ==== 
 * signature: undefined4 __cdecl FUN_00455da0(int param_1)
 * body: 00455da0-00455dc7;00455dcd-00455ea1
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00455dc8-00455dcc
 */

undefined4 __cdecl FUN_00455da0(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  
  if (DAT_00756be0 == 0) {
    *(undefined4 *)(DAT_00795e80 + *(int *)(param_1 * 0xf0 + 0x24 + DAT_00770c00) * 0xa9 + 8) = 1;
  }
  else {
    if (DAT_00756be0 != 1) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s___s___d_Illegal_werkpijlbord_sta_005f916c);
    }
    *(undefined4 *)(DAT_00795e80 + *(int *)(param_1 * 0xf0 + 0x24 + DAT_00770c00) * 0xa9 + 8) = 0;
  }
  FUN_00455c90();
  iVar3 = param_1 * 0xf0;
  iVar1 = *(int *)(iVar3 + 0x2c + DAT_00770c00);
  if (iVar1 == 1) {
    FUN_00451010(param_1,0);
    *(undefined4 *)(iVar3 + 0x2c + DAT_00770c00) = 2;
  }
  else if (iVar1 == 2) {
    cVar2 = FUN_004a4b40(*(int *)(iVar3 + 0x10 + DAT_00770c00));
    if (cVar2 == '\0') {
      *(undefined4 *)(iVar3 + 0x2c + DAT_00770c00) = 3;
      return 1;
    }
  }
  else if (iVar1 == 3) {
    *(undefined4 *)(iVar3 + 0x2c + DAT_00770c00) = 0;
    return 1;
  }
  return 1;
}


