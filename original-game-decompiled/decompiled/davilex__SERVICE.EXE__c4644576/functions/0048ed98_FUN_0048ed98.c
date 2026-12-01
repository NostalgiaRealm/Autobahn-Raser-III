
/* ==== FUN_0048ed98 @ 0048ed98 ==== 
 * signature: undefined __register FUN_0048ed98(int param_1)
 * body: 0048ed98-0048ee1c
 */

void FUN_0048ed98(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (*(char *)(param_1 + 0x228) != '\0') {
    uVar1 = thunk_FUN_00480a22(*(undefined4 *)(param_1 + 0x168));
    FUN_00487318(uVar1);
  }
  iVar2 = FUN_00469c18(*(int *)(param_1 + 0x24));
  if (-1 < iVar2 + -1) {
    iVar4 = 0;
    do {
      iVar3 = FUN_00469b98(*(int *)(param_1 + 0x24),iVar4);
      if (*(char *)(iVar3 + 0x24) != '\0') {
        uVar1 = thunk_FUN_00480a22(*(undefined4 *)(param_1 + 0x168));
        FUN_00487318(uVar1);
      }
      iVar4 = iVar4 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}


