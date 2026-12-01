
/* ==== FUN_00410e80 @ 00410e80 ==== 
 * signature: undefined __fastcall FUN_00410e80(int param_1)
 * body: 00410e80-00410ecf
 */

/* WARNING: Removing unreachable block (ram,0x00410e93) */

void __fastcall FUN_00410e80(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar3 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(iVar1 + 4);
  for (iVar4 = iVar2; iVar4 != iVar3; iVar4 = iVar4 + 0xc) {
    FUN_0041e510();
  }
  *(int *)(iVar1 + 8) = iVar2;
  return;
}


