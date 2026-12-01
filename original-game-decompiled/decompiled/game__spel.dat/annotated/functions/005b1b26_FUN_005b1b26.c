
/* ==== FUN_005b1b26 @ 005b1b26 ==== 
 * signature: undefined4 __cdecl FUN_005b1b26(int param_1)
 * body: 005b1b26-005b1b56
 */

undefined4 __cdecl FUN_005b1b26(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = &DAT_00623888;
  do {
    if (param_1 == *piVar1) break;
    piVar1 = piVar1 + 2;
    iVar2 = iVar2 + 1;
  } while ((int)piVar1 < 0x623918);
  if (param_1 == (&DAT_00623888)[iVar2 * 2]) {
    return *(undefined4 *)(iVar2 * 8 + 0x62388c);
  }
  return 0;
}


