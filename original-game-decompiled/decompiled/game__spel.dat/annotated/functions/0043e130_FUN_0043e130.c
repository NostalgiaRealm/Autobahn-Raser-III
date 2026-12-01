
/* ==== FUN_0043e130 @ 0043e130 ==== 
 * signature: undefined __stdcall FUN_0043e130(void)
 * body: 0043e130-0043e17a
 */

void FUN_0043e130(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  FUN_0043df90();
  DAT_0071efb0 = FUN_004c3be0(&DAT_0076cee0,s_L1RACER3_PCX_005f1a00);
  puVar1 = &DAT_0071f0e0;
  do {
    puVar2 = puVar1 + 0x4b;
    puVar4 = &DAT_0071eec0;
    puVar5 = puVar1 + -0x3a;
    for (iVar3 = 0x30; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    *puVar1 = 0;
    puVar1 = puVar2;
  } while ((int)puVar2 < 0x7242e8);
  return;
}


