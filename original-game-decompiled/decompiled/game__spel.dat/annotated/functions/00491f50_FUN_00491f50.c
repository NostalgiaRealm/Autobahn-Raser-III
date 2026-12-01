
/* ==== FUN_00491f50 @ 00491f50 ==== 
 * signature: undefined __fastcall FUN_00491f50(int param_1)
 * body: 00491f50-00491fcb
 */

/* WARNING: Removing unreachable block (ram,0x00491f68) */
/* WARNING: Removing unreachable block (ram,0x00491f8a) */
/* WARNING: Removing unreachable block (ram,0x00491f95) */
/* WARNING: Removing unreachable block (ram,0x00491fa5) */

void __fastcall FUN_00491f50(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar3 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(iVar1 + 4);
  for (iVar4 = iVar2; iVar4 != iVar3; iVar4 = iVar4 + 0x114) {
    FUN_004919b0(iVar4);
  }
  *(int *)(iVar1 + 8) = iVar2;
  return;
}


