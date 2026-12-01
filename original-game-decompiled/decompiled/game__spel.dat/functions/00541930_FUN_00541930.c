
/* ==== FUN_00541930 @ 00541930 ==== 
 * signature: undefined __fastcall FUN_00541930(int param_1)
 * body: 00541930-00541a36
 */

void __fastcall FUN_00541930(int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  if (*(int *)(param_1 + 0x20) == 0) {
    fVar1 = 0.0;
    iVar2 = 0;
    iVar3 = 0;
    if (0 < *(int *)(param_1 + 0x18)) {
      piVar4 = *(int **)(param_1 + 0x1c);
      do {
        if (fVar1 < *(float *)(*piVar4 + 0x20)) {
          fVar1 = *(float *)(*piVar4 + 0x20);
          iVar2 = iVar3;
        }
        iVar3 = iVar3 + 1;
        piVar4 = piVar4 + 1;
      } while (iVar3 < *(int *)(param_1 + 0x18));
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + iVar2 * 4);
    puVar5 = (undefined4 *)(iVar2 + 0x128);
    puVar6 = (undefined4 *)(*(int *)(param_1 + 0x28) + 0x128);
    for (iVar3 = 0x20; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    puVar5 = (undefined4 *)(iVar2 + 0xe8);
    puVar6 = (undefined4 *)(*(int *)(param_1 + 0x28) + 0xe8);
    for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    puVar5 = (undefined4 *)(iVar2 + 0xb8);
    puVar6 = (undefined4 *)(*(int *)(param_1 + 0x28) + 0xb8);
    for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    iVar2 = *(int *)(param_1 + 0x28);
    *(undefined4 *)(iVar2 + 0xd8) = 0;
    *(undefined4 *)(iVar2 + 0xdc) = 0;
    *(undefined4 *)(iVar2 + 0xe0) = 0;
    return;
  }
  puVar5 = (undefined4 *)(*(int *)(param_1 + 0x20) + 0x128);
  puVar6 = (undefined4 *)(*(int *)(param_1 + 0x28) + 0x128);
  for (iVar2 = 0x20; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  puVar5 = (undefined4 *)(*(int *)(param_1 + 0x20) + 0xe8);
  puVar6 = (undefined4 *)(*(int *)(param_1 + 0x28) + 0xe8);
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  puVar5 = (undefined4 *)(*(int *)(param_1 + 0x20) + 0xb8);
  puVar6 = (undefined4 *)(*(int *)(param_1 + 0x28) + 0xb8);
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  iVar2 = *(int *)(param_1 + 0x28);
  *(undefined4 *)(iVar2 + 0xd8) = 0;
  *(undefined4 *)(iVar2 + 0xdc) = 0;
  *(undefined4 *)(iVar2 + 0xe0) = 0;
  return;
}


