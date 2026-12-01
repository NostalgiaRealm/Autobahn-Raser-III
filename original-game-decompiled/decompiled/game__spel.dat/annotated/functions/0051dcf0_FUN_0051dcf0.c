
/* ==== FUN_0051dcf0 @ 0051dcf0 ==== 
 * signature: undefined __fastcall FUN_0051dcf0(int param_1)
 * body: 0051dcf0-0051dd33
 */

/* WARNING: Removing unreachable block (ram,0x0051dd03) */

void __fastcall FUN_0051dcf0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar3 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(iVar1 + 4);
  for (iVar4 = iVar2; iVar4 != iVar3; iVar4 = iVar4 + 0x3c) {
    FUN_0051b9e0(iVar4);
  }
  *(int *)(iVar1 + 8) = iVar2;
  return;
}


