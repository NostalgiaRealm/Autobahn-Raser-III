
/* ==== FUN_0048df04 @ 0048df04 ==== 
 * signature: undefined __register FUN_0048df04(int param_1, char param_2)
 * body: 0048df04-0048df86
 */

void FUN_0048df04(int param_1,char param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 != '\0') {
    puVar2 = FUN_004091a8(0x10);
    *(undefined4 **)(param_1 + 0x1b8) = puVar2;
    puVar2 = FUN_004091a8((uint)*(ushort *)(param_1 + 0x1f0));
    *(undefined4 **)(*(int *)(param_1 + 0x1b8) + 8) = puVar2;
    puVar2 = FUN_004091a8((uint)*(ushort *)(param_1 + 0x1f0));
    iVar1 = *(int *)(param_1 + 0x1b8);
    *(undefined4 **)(iVar1 + 0xc) = puVar2;
    *(undefined2 *)(iVar1 + 6) = *(undefined2 *)(param_1 + 0x1e8);
    return;
  }
  if (*(int *)(param_1 + 0x1b8) != 0) {
    FUN_004027f4(*(int *)(*(int *)(param_1 + 0x1b8) + 8));
    FUN_004027f4(*(int *)(*(int *)(param_1 + 0x1b8) + 0xc));
    FUN_004682f4((int *)(param_1 + 0x1b8));
  }
  return;
}


