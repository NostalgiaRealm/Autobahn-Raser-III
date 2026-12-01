
/* ==== FUN_00422194 @ 00422194 ==== 
 * signature: int __stdcall FUN_00422194(void)
 * body: 00422194-0042219f
 */

int FUN_00422194(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &DAT_0062e0d8;
  do {
    if (*piVar2 < 0) break;
    piVar2 = piVar2 + 6;
    iVar1 = iVar1 + 1;
  } while ((int)piVar2 < 0x62e198);
  if (iVar1 == 8) {
    iVar1 = -1;
  }
  return iVar1;
}


