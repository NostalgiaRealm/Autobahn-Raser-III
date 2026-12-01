
/* ==== FUN_004f0c30 @ 004f0c30 ==== 
 * signature: undefined __cdecl FUN_004f0c30(int param_1)
 * body: 004f0c30-004f0cd4
 */

void __cdecl FUN_004f0c30(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar1 + 0x20) != -1) {
    iVar3 = FUN_004ed870(*(int *)(param_1 + 0x18));
    iVar2 = *(int *)(DAT_0079b7cc + *(int *)(iVar1 + 0x20) * 0xc);
    iVar7 = *(int *)(iVar1 + 4);
    iVar6 = *(int *)(iVar1 + 8);
    iVar4 = FUN_004ed440(*(int *)(iVar1 + 0x20),*(int *)(iVar1 + 0x24));
    bVar8 = 1;
    iVar5 = FUN_004ed810(iVar3);
    iVar5 = iVar5 + iVar6 / 2;
    iVar6 = FUN_004ed7b0(iVar3);
    iVar6 = iVar6 + iVar7 / 2;
    iVar7 = FUN_004ecf10();
    FUN_004e2300(iVar7,iVar4,iVar6,iVar5,bVar8);
    if (*(int *)(iVar1 + 0x24) < iVar2 + -1) {
      *(int *)(iVar1 + 0x24) = *(int *)(iVar1 + 0x24) + 1;
      return;
    }
    *(undefined4 *)(iVar1 + 0x24) = 0;
  }
  return;
}


