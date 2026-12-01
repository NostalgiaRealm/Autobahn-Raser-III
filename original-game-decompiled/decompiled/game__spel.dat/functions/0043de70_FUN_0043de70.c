
/* ==== FUN_0043de70 @ 0043de70 ==== 
 * signature: int __stdcall FUN_0043de70(void)
 * body: 0043de70-0043de8e
 */

int FUN_0043de70(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &DAT_0071f0e0;
  do {
    if (*piVar2 == 0) {
      return iVar1;
    }
    piVar2 = piVar2 + 0x4b;
    iVar1 = iVar1 + 1;
  } while ((int)piVar2 < 0x7242e8);
  return -1;
}


