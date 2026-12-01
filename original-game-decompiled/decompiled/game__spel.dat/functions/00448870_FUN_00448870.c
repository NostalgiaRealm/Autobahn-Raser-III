
/* ==== FUN_00448870 @ 00448870 ==== 
 * signature: int __cdecl FUN_00448870(int param_1)
 * body: 00448870-004488a1;004488a5-0044896c
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004488a2-004488a4
 */

int __cdecl FUN_00448870(int param_1)

{
  int iVar1;
  DWORD DVar2;
  int iVar3;
  
  iVar1 = FUN_00448690(param_1);
  if (*(int *)(&DAT_007551a4 + iVar1 * 0x14) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d__Timer_not_initted__index_005f4754);
  }
  DVar2 = GetTickCount();
  iVar1 = FUN_00448690(param_1);
  if (*(int *)(&DAT_007551a8 + iVar1 * 0x14) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00448690(param_1);
    iVar1 = DVar2 - *(int *)(&DAT_007551a8 + iVar1 * 0x14);
  }
  iVar3 = FUN_00448690(param_1);
  if (*(int *)(&DAT_0075519c + iVar3 * 0x14) == -1) {
    iVar1 = 0;
  }
  else {
    iVar3 = FUN_00448690(param_1);
    iVar1 = (DVar2 - *(int *)(&DAT_0075519c + iVar3 * 0x14)) - iVar1;
  }
  iVar3 = FUN_00448690(param_1);
  if (*(int *)(&DAT_007551a0 + iVar3 * 0x14) == 0) {
    iVar3 = FUN_00448690(param_1);
    if (*(int *)(&DAT_00755198 + iVar3 * 0x14) <= iVar1) {
      iVar1 = FUN_00448690(param_1);
      iVar1 = *(int *)(&DAT_00755198 + iVar1 * 0x14);
    }
    return iVar1;
  }
  iVar3 = FUN_00448690(param_1);
  iVar1 = *(int *)(&DAT_00755198 + iVar3 * 0x14) - iVar1;
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  return iVar1;
}


