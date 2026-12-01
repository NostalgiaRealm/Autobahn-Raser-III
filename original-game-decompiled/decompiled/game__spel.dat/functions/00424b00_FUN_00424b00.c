
/* ==== FUN_00424b00 @ 00424b00 ==== 
 * signature: undefined __fastcall FUN_00424b00(int param_1)
 * body: 00424b00-00424bde
 */

/* WARNING: Removing unreachable block (ram,0x00424b20) */
/* WARNING: Removing unreachable block (ram,0x00424b26) */
/* WARNING: Removing unreachable block (ram,0x00424bb5) */

void __fastcall FUN_00424b00(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar3 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(iVar1 + 4);
  for (iVar4 = iVar2; iVar4 != iVar3; iVar4 = iVar4 + 0x60) {
    FUN_00424980(iVar4);
  }
  *(int *)(iVar1 + 8) = iVar2;
  return;
}


