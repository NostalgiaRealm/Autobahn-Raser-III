
/* ==== FUN_00465060 @ 00465060 ==== 
 * signature: int __stdcall FUN_00465060(void)
 * body: 00465060-0046507b
 */

int FUN_00465060(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &DAT_007648c8;
  do {
    if (*piVar2 == 0) {
      return iVar1;
    }
    piVar2 = piVar2 + 10;
    iVar1 = iVar1 + 1;
  } while ((int)piVar2 < 0x764cb0);
  return -1;
}


