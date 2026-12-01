
/* ==== FUN_004a108c @ 004a108c ==== 
 * signature: undefined4 __register FUN_004a108c(int param_1)
 * body: 004a108c-004a10ec
 */

undefined4 FUN_004a108c(int param_1)

{
  int *piVar1;
  bool bVar2;
  undefined3 extraout_var;
  WPARAM WVar3;
  HWND pHVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar5 = *(int *)(param_1 + 4);
  piVar1 = *(int **)(iVar5 + 4);
  if ((char)piVar1[0x88] == '\0') {
    bVar2 = FUN_00437694((int)piVar1);
    iVar5 = CONCAT31(extraout_var,bVar2);
    if (bVar2) {
      if ((char)piVar1[0x94] != '\0') {
        WVar3 = FUN_004a156c(param_1);
        pHVar4 = (HWND)FUN_0043726c(piVar1);
        iVar5 = FUN_00423554(pHVar4,WVar3);
        if (iVar5 != 0) {
          return CONCAT31((int3)((uint)iVar5 >> 8),1);
        }
      }
      return 0;
    }
  }
  if (((char)piVar1[0x94] == '\0') || (*(char *)(param_1 + 0x2a) == '\0')) {
    uVar6 = 0;
  }
  else {
    uVar6 = CONCAT31((int3)((uint)iVar5 >> 8),1);
  }
  return uVar6;
}


