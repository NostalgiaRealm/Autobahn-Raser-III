
/* ==== FUN_0048b0dc @ 0048b0dc ==== 
 * signature: undefined __register FUN_0048b0dc(int param_1)
 * body: 0048b0dc-0048b14f
 */

void FUN_0048b0dc(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  undefined4 *local_c [2];
  
  puStack_14 = &stack0xfffffffc;
  local_c[0] = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_0048a0bc(param_1);
  if ((*(char *)(param_1 + 0x66) == '\0') && (*(char *)(param_1 + 0x60) != '\0')) {
    FUN_004065fc((undefined4 *)PTR_FUN_005245c4,(int *)local_c);
    FUN_004681ec(local_c[0],param_1);
  }
  uVar1 = *(undefined4 *)(param_1 + 0x70);
  uVar2 = thunk_FUN_00480e5d(uVar1);
  FUN_00487318(uVar2);
  *in_FS_OFFSET = uVar1;
  FUN_00403ed8((int *)local_c);
  return;
}


