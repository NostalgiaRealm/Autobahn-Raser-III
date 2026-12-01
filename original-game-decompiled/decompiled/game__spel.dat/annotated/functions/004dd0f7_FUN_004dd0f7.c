
/* ==== FUN_004dd0f7 @ 004dd0f7 ==== 
 * signature: int __stdcall FUN_004dd0f7(void)
 * body: 004dd0f7-004dd0ff
 */

int FUN_004dd0f7(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &DAT_0060a808;
  do {
    if (*piVar2 == 0) {
      return iVar1;
    }
    piVar2 = piVar2 + 4;
    iVar1 = iVar1 + 1;
  } while ((int)piVar2 < 0x60a908);
  return -1;
}


