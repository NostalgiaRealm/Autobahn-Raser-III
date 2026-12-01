
/* ==== FUN_00448970 @ 00448970 ==== 
 * signature: undefined __cdecl FUN_00448970(int param_1, int param_2)
 * body: 00448970-004489a1;004489a5-004489c1;004489c5-00448a08
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004489a2-004489a4 004489c2-004489c4
 */

void __cdecl FUN_00448970(int param_1,int param_2)

{
  int iVar1;
  DWORD DVar2;
  
  iVar1 = FUN_00448690(param_1);
  if (*(int *)(&DAT_007551a4 + iVar1 * 0x14) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d__Timer_not_initted__index_005f4798);
  }
  if (param_2 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d__Illegal_value_for_timer__005f47dc);
  }
  iVar1 = FUN_00448690(param_1);
  *(int *)(&DAT_00755198 + iVar1 * 0x14) = param_2;
  iVar1 = FUN_00448690(param_1);
  if (*(int *)(&DAT_0075519c + iVar1 * 0x14) != -1) {
    DVar2 = GetTickCount();
    iVar1 = FUN_00448690(param_1);
    *(DWORD *)(&DAT_0075519c + iVar1 * 0x14) = DVar2;
  }
  return;
}


