
/* ==== FUN_004487a0 @ 004487a0 ==== 
 * signature: undefined __cdecl FUN_004487a0(int param_1)
 * body: 004487a0-004487d0;004487d4-00448863
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004487d1-004487d3
 */

void __cdecl FUN_004487a0(int param_1)

{
  int iVar1;
  DWORD DVar2;
  int iVar3;
  
  iVar1 = FUN_00448690(param_1);
  if (*(int *)(&DAT_007551a4 + iVar1 * 0x14) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d__Timer_not_initted__index_005f4710);
  }
  iVar1 = FUN_00448690(param_1);
  if (*(int *)(&DAT_007551a8 + iVar1 * 0x14) != 0) {
    iVar1 = FUN_00448690(param_1);
    if (*(int *)(&DAT_0075519c + iVar1 * 0x14) == -1) {
      iVar1 = FUN_00448690(param_1);
      *(undefined4 *)(&DAT_007551a8 + iVar1 * 0x14) = 0;
      return;
    }
    iVar1 = FUN_00448690(param_1);
    DVar2 = GetTickCount();
    iVar1 = *(int *)(&DAT_007551a8 + iVar1 * 0x14);
    iVar3 = FUN_00448690(param_1);
    *(DWORD *)(&DAT_0075519c + iVar3 * 0x14) =
         *(int *)(&DAT_0075519c + iVar3 * 0x14) + (DVar2 - iVar1);
    iVar1 = FUN_00448690(param_1);
    *(undefined4 *)(&DAT_007551a8 + iVar1 * 0x14) = 0;
  }
  return;
}


