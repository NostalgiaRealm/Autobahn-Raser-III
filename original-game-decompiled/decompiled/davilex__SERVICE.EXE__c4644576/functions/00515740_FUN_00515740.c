
/* ==== FUN_00515740 @ 00515740 ==== 
 * signature: undefined FUN_00515740(void)
 * body: 00515740-005157ed
 */

void FUN_00515740(int param_1)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  FUN_0042b690(*(undefined4 *)(param_1 + 0x4a0));
  iVar3 = FUN_004aa2c8(*(int *)(*(int *)(param_1 + 0x4d8) + 0x20c));
  uVar4 = iVar3 - 1;
  if (SBORROW4(iVar3,1)) {
    uVar4 = thunk_FUN_00402868(uVar4);
  }
  if (-1 < (int)uVar4) {
    uStack_10 = uVar4 + 1;
    uStack_c = 0;
    do {
      iVar3 = FUN_004aa2f8(*(int *)(*(int *)(param_1 + 0x4d8) + 0x20c),uStack_c);
      bVar2 = FUN_004a9cbc(iVar3);
      if (bVar2) {
        iVar3 = FUN_004aa2f8(*(int *)(*(int *)(param_1 + 0x4d8) + 0x20c),uStack_c);
        piVar1 = *(int **)(*(int *)(param_1 + 0x4a0) + 0x1f0);
        (**(code **)(*piVar1 + 0x34))(piVar1,*(undefined4 *)(iVar3 + 0x24));
      }
      uStack_c = uStack_c + 1;
      uStack_10 = uStack_10 + -1;
    } while (uStack_10 != 0);
  }
  FUN_0042b744(*(int **)(param_1 + 0x4a0),0);
  return;
}


