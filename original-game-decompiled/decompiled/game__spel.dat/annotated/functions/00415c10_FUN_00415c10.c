
/* ==== FUN_00415c10 @ 00415c10 ==== 
 * signature: undefined __cdecl FUN_00415c10(int param_1)
 * body: 00415c10-00415c6e
 */

void __cdecl FUN_00415c10(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)((&DAT_0062c958)[param_1 * 0xe] * 0xf0 + 0x3c + DAT_00770c00);
  iVar2 = 0;
  do {
    if (iVar1 == *(int *)(&DAT_0062c96c + param_1 * 0x38)) {
      return;
    }
    iVar2 = iVar2 + 1;
    iVar1 = *(int *)(iVar1 * 0x50 + 0x20 + DAT_00770c68);
  } while ((iVar1 != -1) && (iVar2 < 5));
  (&DAT_0062c95c)[param_1 * 0xe] = 0;
  return;
}


