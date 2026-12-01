
/* ==== FUN_004a9cbc @ 004a9cbc ==== 
 * signature: bool __register FUN_004a9cbc(int param_1)
 * body: 004a9cbc-004a9cfc
 */

bool FUN_004a9cbc(int param_1)

{
  int *piVar1;
  bool bVar2;
  WPARAM WVar3;
  HWND pHVar4;
  int iVar5;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 4);
  if ((char)piVar1[0x89] == '\0') {
    bVar2 = FUN_004389b0((int)piVar1);
    if (bVar2) {
      WVar3 = FUN_004aa170(param_1);
      pHVar4 = (HWND)FUN_004386b4(piVar1);
      iVar5 = FUN_00423938(pHVar4,WVar3);
      return iVar5 != 0;
    }
  }
  return (bool)*(undefined1 *)(param_1 + 0x2a);
}


