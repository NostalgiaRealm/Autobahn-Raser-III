
/* ==== FUN_004a10f0 @ 004a10f0 ==== 
 * signature: undefined __register FUN_004a10f0(int param_1, uint param_2)
 * body: 004a10f0-004a1156
 */

void FUN_004a10f0(int param_1,uint param_2)

{
  int *piVar1;
  bool bVar2;
  HWND pHVar3;
  uint uVar4;
  WPARAM WVar5;
  
  *(char *)(param_1 + 0x2a) = (char)param_2;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 4);
  if ((char)piVar1[0x88] == '\0') {
    bVar2 = FUN_00437694((int)piVar1);
    if (bVar2) {
      *(undefined1 *)(piVar1 + 0x94) = 1;
      pHVar3 = (HWND)FUN_004a1078(param_1);
      uVar4 = FUN_00423624(pHVar3);
      pHVar3 = (HWND)FUN_0043726c(piVar1);
      FUN_0042360c(pHVar3,uVar4 | 4);
      WVar5 = FUN_004a156c(param_1);
      pHVar3 = (HWND)FUN_0043726c(piVar1);
      FUN_00423574(pHVar3,WVar5,param_2);
    }
  }
  return;
}


