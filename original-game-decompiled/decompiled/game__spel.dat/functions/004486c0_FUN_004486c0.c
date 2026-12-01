
/* ==== FUN_004486c0 @ 004486c0 ==== 
 * signature: undefined __cdecl FUN_004486c0(int param_1)
 * body: 004486c0-004486ee;004486f2-00448723
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004486ef-004486f1
 */

void __cdecl FUN_004486c0(int param_1)

{
  int iVar1;
  DWORD DVar2;
  
  iVar1 = FUN_00448690(param_1);
  if (*(int *)(&DAT_007551a4 + iVar1 * 0x14) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d__Timer_not_initted__index_005f4688);
  }
  DVar2 = GetTickCount();
  iVar1 = FUN_00448690(param_1);
  *(DWORD *)(&DAT_0075519c + iVar1 * 0x14) = DVar2;
  iVar1 = FUN_00448690(param_1);
  *(undefined4 *)(&DAT_007551a8 + iVar1 * 0x14) = 0;
  return;
}


