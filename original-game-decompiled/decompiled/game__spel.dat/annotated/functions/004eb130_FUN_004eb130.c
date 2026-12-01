
/* ==== FUN_004eb130 @ 004eb130 ==== 
 * signature: int __stdcall FUN_004eb130(void)
 * body: 004eb130-004eb14b
 */

int FUN_004eb130(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &DAT_0060da70;
  do {
    if (*piVar2 == -1) {
      return iVar1;
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + 1;
  } while ((int)piVar2 < 0x60da98);
  return -1;
}


