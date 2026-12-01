
/* ==== FUN_004eeef0 @ 004eeef0 ==== 
 * signature: undefined __cdecl FUN_004eeef0(int * param_1)
 * body: 004eeef0-004eef2f
 */

void __cdecl FUN_004eeef0(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  
  FUN_004ed870(param_1[6]);
  piVar1 = (int *)FUN_004ed8c0(param_1[6]);
  iVar6 = param_1[1];
  iVar5 = *param_1;
  iVar4 = piVar1[1] + iVar6;
  iVar2 = *piVar1 + iVar5;
  bVar7 = 0;
  iVar3 = FUN_004ecf10();
  FUN_004e18d0(2,iVar3,iVar5,iVar6,iVar2,iVar4,bVar7);
  return;
}


