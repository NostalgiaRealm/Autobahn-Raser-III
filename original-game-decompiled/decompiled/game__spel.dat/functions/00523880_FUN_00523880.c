
/* ==== FUN_00523880 @ 00523880 ==== 
 * signature: undefined __fastcall FUN_00523880(int param_1)
 * body: 00523880-005238ef
 */

/* WARNING: Removing unreachable block (ram,0x00523893) */

void __fastcall FUN_00523880(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar3 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(iVar1 + 4);
  for (iVar4 = iVar2; iVar4 != iVar3; iVar4 = iVar4 + 0x28) {
    FUN_00523480(iVar4);
  }
  *(int *)(iVar1 + 8) = iVar2;
  return;
}


