
/* ==== FUN_0051b760 @ 0051b760 ==== 
 * signature: undefined __fastcall FUN_0051b760(int param_1)
 * body: 0051b760-0051b799
 */

void __fastcall FUN_0051b760(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  FUN_0051def0(param_1);
  iVar2 = (*(code *)**(undefined4 **)(param_1 + 4))();
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      piVar1 = *(int **)(*(int *)(*(int *)(param_1 + 8) + 4) + iVar3 * 4);
      if ((char)piVar1[0x28] != '\0') {
        (**(code **)(*piVar1 + 0xc))();
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  return;
}


