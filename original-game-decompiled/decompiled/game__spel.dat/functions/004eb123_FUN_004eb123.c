
/* ==== FUN_004eb123 @ 004eb123 ==== 
 * signature: int __stdcall FUN_004eb123(void)
 * body: 004eb123-004eb12f
 */

int FUN_004eb123(void)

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


