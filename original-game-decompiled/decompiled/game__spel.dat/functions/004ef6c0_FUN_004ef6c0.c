
/* ==== FUN_004ef6c0 @ 004ef6c0 ==== 
 * signature: undefined __cdecl FUN_004ef6c0(int param_1, int param_2)
 * body: 004ef6c0-004ef749
 */

void __cdecl FUN_004ef6c0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  
  piVar1 = *(int **)(param_1 + 0xc);
  iVar2 = FUN_004ed870(*(int *)(param_1 + 0x18));
  iVar6 = piVar1[1];
  iVar5 = piVar1[2];
  iVar3 = FUN_004ed440(*piVar1,0);
  bVar7 = 1;
  iVar4 = FUN_004ed810(iVar2);
  iVar4 = iVar4 + iVar5 / 2;
  iVar5 = FUN_004ed7b0(iVar2);
  iVar5 = iVar5 + iVar6 / 2;
  iVar6 = FUN_004ecf10();
  FUN_004e2300(iVar6,iVar3,iVar5,iVar4,bVar7);
  if (piVar1[4] != 0) {
    FUN_004ed340(iVar2,piVar1[5],piVar1[6],piVar1[6],piVar1[7]);
  }
  return;
}


