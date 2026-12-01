
/* ==== FUN_004efd10 @ 004efd10 ==== 
 * signature: undefined __cdecl FUN_004efd10(int param_1, int param_2)
 * body: 004efd10-004efe02
 */

void __cdecl FUN_004efd10(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  
  piVar1 = *(int **)(param_1 + 0xc);
  iVar2 = FUN_004ed870(*(int *)(param_1 + 0x18));
  iVar8 = piVar1[4];
  iVar7 = piVar1[5];
  iVar3 = FUN_004ed440(*piVar1,*(int *)(DAT_0079b7cc + *piVar1 * 0xc) + -1);
  bVar9 = 1;
  iVar4 = FUN_004ed810(iVar2);
  iVar4 = iVar4 + iVar7 / 2;
  iVar5 = FUN_004ed7b0(iVar2);
  iVar5 = iVar5 + iVar8 / 2;
  iVar6 = FUN_004ecf10();
  FUN_004e2300(iVar6,iVar3,iVar5,iVar4,bVar9);
  iVar3 = FUN_004ed6f0(iVar2);
  if ((iVar3 == 1) || (iVar3 == 4)) {
    iVar3 = piVar1[3];
  }
  else {
    iVar3 = *piVar1;
  }
  iVar3 = FUN_004ed440(iVar3,*(int *)(DAT_0079b7cc + iVar3 * 0xc) + -1);
  bVar9 = 1;
  iVar4 = FUN_004ed810(iVar2);
  iVar4 = iVar4 + iVar7 / 2;
  iVar7 = FUN_004ed7b0(iVar2);
  iVar7 = iVar7 + iVar8 / 2;
  iVar8 = FUN_004ecf10();
  FUN_004e2300(iVar8,iVar3,iVar7,iVar4,bVar9);
  if (piVar1[8] != 0) {
    FUN_004ed340(iVar2,piVar1[9],piVar1[10],piVar1[10],piVar1[0xb]);
  }
  return;
}


