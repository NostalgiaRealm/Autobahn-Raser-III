
/* ==== FUN_004124e0 @ 004124e0 ==== 
 * signature: undefined __cdecl FUN_004124e0(int param_1)
 * body: 004124e0-00412575
 */

void __cdecl FUN_004124e0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 2;
  iVar2 = *(int *)((&DAT_00629798)[param_1 * 0xa5] * 0xf0 + 0x34 + DAT_00770c00) * 0x994 + 0xfc;
  do {
    FUN_00412340(param_1,*(undefined4 *)(iVar2 + DAT_00770cb0));
    iVar2 = iVar2 + 4;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_00412340(param_1,*(undefined4 *)
                        (*(int *)((&DAT_00629798)[param_1 * 0xa5] * 0xf0 + 0x3c + DAT_00770c00) *
                         0x50 + 4 + DAT_00770c68));
  return;
}


