
/* ==== FUN_00584940 @ 00584940 ==== 
 * signature: undefined __cdecl FUN_00584940(int param_1, int param_2)
 * body: 00584940-00584a2f
 */

void __cdecl FUN_00584940(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  
  *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xfbffffff;
  iVar4 = *(int *)(param_1 + 0x38);
  if (iVar4 != 0) {
    iVar1 = *(int *)(iVar4 + 4);
    piVar3 = (int *)(iVar4 + 8);
    while (iVar1 != 0) {
      *(uint *)(iVar1 + 0xc) = *(uint *)(iVar1 + 0xc) & 0xfdffffff;
      iVar1 = *piVar3;
      piVar3 = piVar3 + 1;
    }
  }
  if (*(int *)(param_2 + 0x28) != 0) {
    iVar4 = FUN_0055aa40(*(int **)(param_2 + 0x34));
    uVar2 = *(uint *)(param_2 + 0x50);
    if ((uVar2 & 0x8000000) == 0) {
      if (DAT_007a6dec + 5 < iVar4) {
        *(uint *)(param_2 + 0x50) = uVar2 | 0x8000000;
        DAT_007a7b88 = DAT_007a7b88 + 1;
      }
    }
    else if ((iVar4 <= DAT_007a6dec + 5) && ((iVar4 == DAT_007a6dec || (DAT_007a7460 != 0)))) {
      *(uint *)(param_2 + 0x50) = uVar2 & 0xf7ffffff;
    }
    if ((*(uint *)(param_2 + 0x50) & 0x8000000) == 0) {
      FUN_00564e70(*(undefined4 **)(param_2 + 0x28),DAT_007a73a4);
      *(undefined4 *)(param_2 + 0x28) = 0;
      iVar4 = *(int *)(param_2 + 0x38);
      if (iVar4 != 0) {
        iVar1 = *(int *)(iVar4 + 4);
        piVar3 = (int *)(iVar4 + 8);
        while (iVar1 != 0) {
          *(uint *)(iVar1 + 0xc) = *(uint *)(iVar1 + 0xc) & 0xfdffffff;
          iVar1 = *piVar3;
          piVar3 = piVar3 + 1;
        }
      }
    }
  }
  return;
}


