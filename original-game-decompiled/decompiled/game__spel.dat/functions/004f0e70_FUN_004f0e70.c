
/* ==== FUN_004f0e70 @ 004f0e70 ==== 
 * signature: undefined __cdecl FUN_004f0e70(int param_1, int param_2)
 * body: 004f0e70-004f0f44
 */

void __cdecl FUN_004f0e70(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  
  iVar1 = FUN_004ed870(*(int *)(param_1 + 0x18));
  piVar2 = (int *)FUN_004ed8c0(*(int *)(param_1 + 0x18));
  iVar6 = piVar2[1];
  iVar5 = piVar2[2];
  iVar3 = FUN_004ed6f0(iVar1);
  if ((iVar3 == 1) || (iVar3 == 4)) {
    iVar3 = FUN_004ed440(*piVar2,1);
    bVar7 = 1;
    iVar4 = FUN_004ed810(iVar1);
    iVar4 = iVar4 + iVar5 / 2;
    iVar5 = FUN_004ed7b0(iVar1);
  }
  else {
    iVar3 = FUN_004ed440(*piVar2,0);
    bVar7 = 1;
    iVar4 = FUN_004ed810(iVar1);
    iVar4 = iVar4 + iVar5 / 2;
    iVar5 = FUN_004ed7b0(iVar1);
  }
  iVar5 = iVar5 + iVar6 / 2;
  iVar6 = FUN_004ecf10();
  FUN_004e2300(iVar6,iVar3,iVar5,iVar4,bVar7);
  if (piVar2[4] != 0) {
    FUN_004ed340(iVar1,piVar2[5],piVar2[6],piVar2[6],piVar2[7]);
  }
  return;
}


