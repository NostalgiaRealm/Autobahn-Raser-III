
/* ==== FUN_00448aa0 @ 00448aa0 ==== 
 * signature: bool __cdecl FUN_00448aa0(int param_1)
 * body: 00448aa0-00448ad0;00448ad4-00448b57
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00448ad1-00448ad3
 */

bool __cdecl FUN_00448aa0(int param_1)

{
  int iVar1;
  DWORD DVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_00448690(param_1);
  if (*(int *)(&DAT_007551a4 + iVar1 * 0x14) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d__Timer_not_initted__index_005f4874);
  }
  iVar1 = FUN_00448690(param_1);
  if (*(int *)(&DAT_0075519c + iVar1 * 0x14) == -1) {
    return false;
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
  iVar3 = *(int *)(&DAT_0075519c + iVar3 * 0x14);
  iVar4 = FUN_00448690(param_1);
  return *(int *)(&DAT_00755198 + iVar4 * 0x14) <= (int)((DVar2 - iVar3) - iVar1);
}


