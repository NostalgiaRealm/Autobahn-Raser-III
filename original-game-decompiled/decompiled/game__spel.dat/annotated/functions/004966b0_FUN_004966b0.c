
/* ==== FUN_004966b0 @ 004966b0 ==== 
 * signature: undefined __fastcall FUN_004966b0(int param_1)
 * body: 004966b0-00496708
 */

void __fastcall FUN_004966b0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < DAT_0062d860) {
    piVar1 = &DAT_005ed0b8;
    do {
      FUN_00494bb0(*(void **)(*(int *)(*(int *)(param_1 + 0x20) + 4) + iVar2 * 4),*piVar1,
                   *(void **)(*(int *)(*(int *)(param_1 + 0x28) + 4) + *piVar1 * 4));
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 0x16;
    } while (iVar2 < DAT_0062d860);
  }
  FUN_00494bb0(*(void **)(param_1 + 0x18),DAT_00756854,
               *(void **)(*(int *)(*(int *)(param_1 + 0x28) + 4) + DAT_00756854 * 4));
  return;
}


