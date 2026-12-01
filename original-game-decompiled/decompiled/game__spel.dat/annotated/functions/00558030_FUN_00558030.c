
/* ==== FUN_00558030 @ 00558030 ==== 
 * signature: undefined __fastcall FUN_00558030(int param_1)
 * body: 00558030-005580e2
 */

void __fastcall FUN_00558030(int param_1)

{
  int iVar1;
  uint *puVar2;
  LPVOID pvVar3;
  int iVar4;
  
  iVar4 = 0;
  if (*(short *)(param_1 + 0x6e) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x70) + iVar4 * 4);
      puVar2 = *(uint **)(iVar1 + 0x3c);
      *(int *)(*(int *)(param_1 + 0x1c) + 4 + **(int **)(iVar1 + 0x38) * 8) = iVar1;
      iVar1 = *(int *)(param_1 + 0x1c);
      if (*puVar2 == (uint)*(ushort *)(iVar1 + 2)) {
        *(undefined2 *)(iVar1 + 2) = *(undefined2 *)(iVar1 + 2 + *puVar2 * 8);
      }
      *(undefined4 *)(*(int *)(param_1 + 0x1c) + 4 + *puVar2 * 8) = 0;
      iVar1 = *(int *)(param_1 + 0x1c);
      *(undefined2 *)(iVar1 + 2 + (uint)*(ushort *)(iVar1 + *puVar2 * 8) * 8) =
           *(undefined2 *)(iVar1 + *puVar2 * 8 + 2);
      iVar1 = *(int *)(param_1 + 0x1c);
      *(undefined2 *)(iVar1 + (uint)*(ushort *)(iVar1 + 2 + *puVar2 * 8) * 8) =
           *(undefined2 *)(iVar1 + *puVar2 * 8);
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
      *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + -1;
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0x6e));
  }
  pvVar3 = *(LPVOID *)(param_1 + 0x70);
  if (pvVar3 != (LPVOID)(param_1 + 0x74)) {
    if (pvVar3 != (LPVOID)0x0) {
      FUN_005a95cc(pvVar3);
      *(undefined4 *)(param_1 + 0x70) = 0;
    }
    *(undefined2 *)(param_1 + 0x6c) = 0;
  }
  *(undefined2 *)(param_1 + 0x6e) = 0;
  return;
}


