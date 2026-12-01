
/* ==== FUN_004fbdac @ 004fbdac ==== 
 * signature: undefined FUN_004fbdac(void)
 * body: 004fbdac-004fbe59
 */

void FUN_004fbdac(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  FUN_0042a538(*(int *)(param_1 + 0x490));
  iVar2 = FUN_004a1660(*(int *)(*(int *)(param_1 + 0x4c8) + 0x208));
  uVar3 = iVar2 - 1;
  if (SBORROW4(iVar2,1)) {
    uVar3 = thunk_FUN_00402890(uVar3);
  }
  if (-1 < (int)uVar3) {
    uStack_10 = uVar3 + 1;
    uStack_c = 0;
    do {
      iVar2 = FUN_004a1690(*(int *)(*(int *)(param_1 + 0x4c8) + 0x208),uStack_c);
      uVar4 = FUN_004a108c(iVar2);
      if ((char)uVar4 != '\0') {
        iVar2 = FUN_004a1690(*(int *)(*(int *)(param_1 + 0x4c8) + 0x208),uStack_c);
        piVar1 = *(int **)(*(int *)(param_1 + 0x490) + 0x1ec);
        (**(code **)(*piVar1 + 0x34))(piVar1,*(undefined4 *)(iVar2 + 0x24));
      }
      uStack_c = uStack_c + 1;
      uStack_10 = uStack_10 + -1;
    } while (uStack_10 != 0);
  }
  FUN_0042a5c8(*(int **)(param_1 + 0x490),0);
  return;
}


