
/* ==== FUN_004a9d00 @ 004a9d00 ==== 
 * signature: undefined __register FUN_004a9d00(int param_1, uint param_2)
 * body: 004a9d00-004a9d3e
 */

void FUN_004a9d00(int param_1,uint param_2)

{
  int *piVar1;
  bool bVar2;
  WPARAM WVar3;
  HWND pHVar4;
  
  *(char *)(param_1 + 0x2a) = (char)param_2;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 4);
  if ((char)piVar1[0x89] == '\0') {
    bVar2 = FUN_004389b0((int)piVar1);
    if (bVar2) {
      WVar3 = FUN_004aa170(param_1);
      pHVar4 = (HWND)FUN_004386b4(piVar1);
      FUN_00423958(pHVar4,WVar3,param_2);
    }
  }
  return;
}


