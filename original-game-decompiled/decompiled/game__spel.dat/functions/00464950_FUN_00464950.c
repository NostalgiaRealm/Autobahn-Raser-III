
/* ==== FUN_00464950 @ 00464950 ==== 
 * signature: undefined __stdcall FUN_00464950(void)
 * body: 00464950-004649ca
 */

void FUN_00464950(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  FUN_00464700();
  puVar1 = &DAT_007648c8;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 10;
  } while ((int)puVar1 < 0x764cb0);
  iVar4 = 0;
  if (0 < DAT_0076ceb8) {
    piVar3 = &DAT_00764cc0;
    do {
      iVar2 = FUN_004646d0(iVar4);
      (&DAT_00764ff0)[iVar2 * 0xd0] = 0;
      piVar3[0xcd] = -1;
      if (*(code **)(&DAT_005fbd58 + *piVar3 * 0x14) != (code *)0x0) {
        (**(code **)(&DAT_005fbd58 + *piVar3 * 0x14))(iVar4);
      }
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 0xd0;
    } while (iVar4 < DAT_0076ceb8);
  }
  return;
}


