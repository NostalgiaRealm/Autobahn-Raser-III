
/* ==== FUN_0058ff50 @ 0058ff50 ==== 
 * signature: undefined __fastcall FUN_0058ff50(int param_1)
 * body: 0058ff50-0058ff90
 */

void __fastcall FUN_0058ff50(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      iVar3 = iVar1;
      if (0 < iVar1) {
        do {
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}


