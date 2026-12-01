
/* ==== FUN_00485174 @ 00485174 ==== 
 * signature: undefined __register FUN_00485174(int param_1, char param_2)
 * body: 00485174-004851f6
 */

void FUN_00485174(int param_1,char param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 != '\0') {
    puVar2 = FUN_00408de8(0x10);
    *(undefined4 **)(param_1 + 0x19c) = puVar2;
    puVar2 = FUN_00408de8((uint)*(ushort *)(param_1 + 0x1d4));
    *(undefined4 **)(*(int *)(param_1 + 0x19c) + 8) = puVar2;
    puVar2 = FUN_00408de8((uint)*(ushort *)(param_1 + 0x1d4));
    iVar1 = *(int *)(param_1 + 0x19c);
    *(undefined4 **)(iVar1 + 0xc) = puVar2;
    *(undefined2 *)(iVar1 + 6) = *(undefined2 *)(param_1 + 0x1cc);
    return;
  }
  if (*(int *)(param_1 + 0x19c) != 0) {
    FUN_0040281c(*(int *)(*(int *)(param_1 + 0x19c) + 8));
    FUN_0040281c(*(int *)(*(int *)(param_1 + 0x19c) + 0xc));
    FUN_004633c4((int *)(param_1 + 0x19c));
  }
  return;
}


