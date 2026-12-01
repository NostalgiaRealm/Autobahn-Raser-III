
/* ==== FUN_004159e0 @ 004159e0 ==== 
 * signature: undefined __cdecl FUN_004159e0(int param_1)
 * body: 004159e0-00415a44
 */

void __cdecl FUN_004159e0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_004646d0((&DAT_0062c970)[param_1 * 0xe]);
  if (*(int *)(&DAT_0062c96c + param_1 * 0x38) == *(int *)(&DAT_00764ccc + iVar1 * 0x340)) {
    *(undefined4 *)((&DAT_0062c958)[param_1 * 0xe] * 0xf0 + 0x5c + DAT_00770c00) = 0;
    FUN_004140d0((&DAT_0062c958)[param_1 * 0xe]);
  }
  return;
}


