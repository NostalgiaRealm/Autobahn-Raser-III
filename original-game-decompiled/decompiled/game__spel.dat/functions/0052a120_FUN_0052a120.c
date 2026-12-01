
/* ==== FUN_0052a120 @ 0052a120 ==== 
 * signature: int __fastcall FUN_0052a120(int param_1)
 * body: 0052a120-0052a13c
 */

int __fastcall FUN_0052a120(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(*(int *)(*(int *)(param_1 + 4) + 0x20) + *(int *)(param_1 + 4));
  iVar1 = piVar2[1];
  if (*piVar2 == 0) {
    return iVar1 + (int)piVar2;
  }
  if (iVar1 != 0) {
    return iVar1 + (int)piVar2;
  }
  return 0;
}


