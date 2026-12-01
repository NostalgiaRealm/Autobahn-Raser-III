
/* ==== FUN_004189a0 @ 004189a0 ==== 
 * signature: int __cdecl FUN_004189a0(int param_1)
 * body: 004189a0-00418a27;00418a2b-00418a36
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00418a28-00418a2a
 */

int __cdecl FUN_004189a0(int param_1)

{
  int iVar1;
  int extraout_EAX;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_004af940(param_1,*(int *)(param_1 * 0xf0 + 0x50 + DAT_00770c00));
  FUN_00418130(param_1,iVar1);
  iVar3 = 6;
  iVar1 = extraout_EAX;
  do {
    iVar2 = FUN_00423390(iVar1,1);
    if (iVar2 == -1) {
      iVar2 = FUN_00423390(iVar1,0);
      if (iVar2 == -1) {
        iVar2 = FUN_00423390(iVar1,2);
        if (iVar2 == -1) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d_Waypoint__d_near_chunk__d_h_005e949c);
        }
      }
    }
    iVar3 = iVar3 + -1;
    iVar1 = iVar2;
  } while (iVar3 != 0);
  return iVar2;
}


