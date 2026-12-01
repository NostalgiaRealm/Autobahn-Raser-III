
/* ==== FUN_004180ec @ 004180ec ==== 
 * signature: undefined __register FUN_004180ec(undefined4 param_1, int * param_2)
 * body: 004180ec-00418198;004181a0-004181b1
 */

void FUN_004180ec(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  
  puStack_24 = (undefined1 *)0x418105;
  iVar2 = FUN_004033dc(*param_2);
  puStack_24 = (undefined1 *)0x41810a;
  iVar2 = FUN_0040f9d8(iVar2);
  iVar2 = (int)*(short *)(iVar2 + 8);
  if (iVar2 < 1) {
    puStack_24 = (undefined1 *)0x4181ab;
    (**(code **)(*param_2 + 4))(param_2,param_1);
    return;
  }
  puStack_24 = (undefined1 *)0x418126;
  puVar3 = (undefined4 *)FUN_004027dc(iVar2 << 2);
  pcStack_28 = thunk_FUN_0040391c;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  puStack_24 = &stack0xfffffffc;
  iVar4 = FUN_004033dc(*param_2);
  FUN_0040fb90(iVar4,puVar3);
  if (-1 < iVar2 + -1) {
    iVar4 = 0;
    do {
      puVar1 = (undefined4 *)puVar3[iVar4];
      if (puVar1 == (undefined4 *)0x0) break;
      uVar5 = FUN_0040fbe4(param_2,(int)puVar1);
      if ((char)uVar5 != '\0') {
        FUN_00418f04(param_1,param_2,puVar1);
      }
      iVar4 = iVar4 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  *in_FS_OFFSET = uStack_2c;
  puStack_24 = (undefined1 *)0x4181a0;
  pcStack_28 = (code *)0x418198;
  FUN_004027f4((int)puVar3);
  return;
}


