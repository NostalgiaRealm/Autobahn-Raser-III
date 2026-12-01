
/* ==== FUN_00412580 @ 00412580 ==== 
 * signature: undefined __cdecl FUN_00412580(int param_1)
 * body: 00412580-0041263f
 */

void __cdecl FUN_00412580(int param_1)

{
  int iVar1;
  int iVar2;
  
  if ((DAT_00756650 == 3) || (DAT_00756650 == 6)) {
    FUN_00423a90((&DAT_00629798)[param_1 * 0xa5],0);
  }
  iVar1 = 2;
  iVar2 = *(int *)((&DAT_00629798)[param_1 * 0xa5] * 0xf0 + 0x34 + DAT_00770c00) * 0x994 + 0xfc;
  do {
    FUN_004124a0(param_1,*(int *)(iVar2 + DAT_00770cb0));
    iVar2 = iVar2 + 4;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_004124a0(param_1,*(int *)(*(int *)((&DAT_00629798)[param_1 * 0xa5] * 0xf0 + 0x3c +
                                        DAT_00770c00) * 0x50 + 4 + DAT_00770c68));
  return;
}


