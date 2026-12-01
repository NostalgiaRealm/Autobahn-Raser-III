
/* ==== FUN_0040fc30 @ 0040fc30 ==== 
 * signature: undefined __fastcall FUN_0040fc30(int param_1)
 * body: 0040fc30-0040fcf8
 */

/* WARNING: Removing unreachable block (ram,0x0040fc4c) */
/* WARNING: Removing unreachable block (ram,0x0040fca4) */
/* WARNING: Removing unreachable block (ram,0x0040fcaf) */
/* WARNING: Removing unreachable block (ram,0x0040fcd5) */

void __fastcall FUN_0040fc30(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar3 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(iVar1 + 4);
  for (iVar4 = iVar2; iVar4 != iVar3; iVar4 = iVar4 + 0x54) {
    FUN_004013b0(iVar4);
  }
  *(int *)(iVar1 + 8) = iVar2;
  return;
}


