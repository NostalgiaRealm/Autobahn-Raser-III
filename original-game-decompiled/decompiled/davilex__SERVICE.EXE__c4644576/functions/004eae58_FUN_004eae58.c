
/* ==== FUN_004eae58 @ 004eae58 ==== 
 * signature: undefined __register FUN_004eae58(int param_1)
 * body: 004eae58-004eae8c
 */

void FUN_004eae58(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (*(char *)(param_1 + 0x90) == '\0') {
    puVar2 = &DAT_00523a34;
    puVar3 = (undefined4 *)(param_1 + 0x48);
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    return;
  }
  if (*(char *)(param_1 + 0x90) == '\x01') {
    puVar2 = &DAT_005239f4;
    puVar3 = (undefined4 *)(param_1 + 0x48);
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  return;
}


