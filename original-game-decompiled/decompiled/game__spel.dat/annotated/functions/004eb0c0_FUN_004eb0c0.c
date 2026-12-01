
/* ==== FUN_004eb0c0 @ 004eb0c0 ==== 
 * signature: undefined4 __stdcall FUN_004eb0c0(void)
 * body: 004eb0c0-004eb0c0
 */

undefined4 FUN_004eb0c0(void)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  
  iVar3 = 0;
  puVar2 = &DAT_0060da70;
  while ((*puVar2 == 0xffffffff || (iVar1 = FUN_004dd120(*puVar2), iVar1 == 0))) {
    puVar2 = puVar2 + 1;
    iVar3 = iVar3 + 1;
    if (0x60da97 < (int)puVar2) {
      return 0;
    }
  }
  iVar1 = FUN_004dd120((&DAT_0060da70)[iVar3]);
  while (iVar1 != 0) {
    FUN_004e9430();
    iVar1 = FUN_004dd120((&DAT_0060da70)[iVar3]);
  }
  return 1;
}


