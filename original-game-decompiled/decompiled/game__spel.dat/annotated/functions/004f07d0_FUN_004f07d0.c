
/* ==== FUN_004f07d0 @ 004f07d0 ==== 
 * signature: undefined __cdecl FUN_004f07d0(int param_1)
 * body: 004f07d0-004f086f
 */

void __cdecl FUN_004f07d0(int param_1)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  
  piVar1 = *(int **)(param_1 + 0xc);
  iVar4 = FUN_004ed870(*(int *)(param_1 + 0x18));
  iVar8 = piVar1[1];
  iVar2 = piVar1[4];
  iVar7 = piVar1[2];
  iVar5 = FUN_004ed440(*piVar1,iVar2 * 2);
  bVar9 = 1;
  iVar6 = FUN_004ed810(iVar4);
  iVar6 = iVar6 + iVar7 / 2;
  iVar7 = FUN_004ed7b0(iVar4);
  iVar7 = iVar7 + iVar8 / 2;
  iVar8 = FUN_004ecf10();
  FUN_004e2300(iVar8,iVar5,iVar7,iVar6,bVar9);
  if ((piVar1[5] != 0) && (pbVar3 = *(byte **)(piVar1[5] + iVar2 * 4), pbVar3 != (byte *)0x0)) {
    FUN_004ed3d0(iVar4,pbVar3,piVar1[6],piVar1[7],piVar1[7],piVar1[8]);
  }
  return;
}


