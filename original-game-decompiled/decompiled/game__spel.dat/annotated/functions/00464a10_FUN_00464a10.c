
/* ==== FUN_00464a10 @ 00464a10 ==== 
 * signature: undefined __cdecl FUN_00464a10(int param_1)
 * body: 00464a10-00464a6a
 */

void __cdecl FUN_00464a10(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    iVar1 = FUN_004646d0(*(int *)(param_1 + 0x18));
    *(int *)(param_1 + 4) =
         (*(int *)(param_1 + 4) / *(int *)(&DAT_00764ccc + iVar1 * 0x340)) *
         *(int *)(&DAT_00764ccc + iVar1 * 0x340);
    return;
  }
  iVar1 = FUN_004646d0(*(int *)(param_1 + 0x18));
  *(int *)(param_1 + 4) =
       (*(int *)(param_1 + 4) / (*(int *)(&DAT_00764ccc + iVar1 * 0x340) + -1)) *
       (*(int *)(&DAT_00764ccc + iVar1 * 0x340) + -1);
  return;
}


