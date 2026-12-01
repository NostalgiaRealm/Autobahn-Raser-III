
/* ==== FUN_004649d0 @ 004649d0 ==== 
 * signature: undefined __stdcall FUN_004649d0(void)
 * body: 004649d0-00464a0a
 */

void FUN_004649d0(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < DAT_0076ceb8) {
    piVar2 = &DAT_00764cc0;
    do {
      if (*(code **)(&DAT_005fbd68 + *piVar2 * 0x14) != (code *)0x0) {
        (**(code **)(&DAT_005fbd68 + *piVar2 * 0x14))(iVar1);
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 0xd0;
    } while (iVar1 < DAT_0076ceb8);
  }
  return;
}


