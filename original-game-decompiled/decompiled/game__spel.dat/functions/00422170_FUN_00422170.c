
/* ==== FUN_00422170 @ 00422170 ==== 
 * signature: int __cdecl FUN_00422170(int param_1)
 * body: 00422170-00422193
 */

int __cdecl FUN_00422170(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &DAT_0062e0d8;
  do {
    if (*piVar2 == param_1) break;
    piVar2 = piVar2 + 6;
    iVar1 = iVar1 + 1;
  } while ((int)piVar2 < 0x62e198);
  if (iVar1 == 8) {
    iVar1 = -1;
  }
  return iVar1;
}


