
/* ==== FUN_00448730 @ 00448730 ==== 
 * signature: undefined __cdecl FUN_00448730(int param_1)
 * body: 00448730-0044875d;00448761-00448796
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0044875e-00448760
 */

void __cdecl FUN_00448730(int param_1)

{
  int iVar1;
  DWORD DVar2;
  
  iVar1 = FUN_00448690(param_1);
  if (*(int *)(&DAT_007551a4 + iVar1 * 0x14) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d__Timer_not_initted__index_005f46cc);
  }
  iVar1 = FUN_00448690(param_1);
  if (*(int *)(&DAT_007551a8 + iVar1 * 0x14) == 0) {
    DVar2 = GetTickCount();
    iVar1 = FUN_00448690(param_1);
    *(DWORD *)(&DAT_007551a8 + iVar1 * 0x14) = DVar2;
  }
  return;
}


