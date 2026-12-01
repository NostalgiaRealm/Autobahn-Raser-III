
/* ==== FUN_004edb28 @ 004edb28 ==== 
 * signature: undefined __register FUN_004edb28(int param_1)
 * body: 004edb28-004edba9
 */

void FUN_004edb28(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  if (*(int *)(param_1 + 0x28) == 0) {
    FUN_004ed590((int *)&local_8);
    FUN_00403e84((int *)(param_1 + 0x20),local_8);
    iVar1 = FUN_00409404(*(undefined **)(param_1 + 0x20),2);
    *(int *)(param_1 + 0x28) = iVar1;
    if (iVar1 < 1) {
      *(undefined4 *)(param_1 + 0x28) = 0;
      FUN_00409698(*(undefined **)(param_1 + 0x20));
      uVar2 = FUN_004eb0c0((int *)&DAT_004ea7fc,'\x01',*(undefined4 *)(param_1 + 0x20));
      FUN_0040390c(uVar2);
    }
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004edbb1;
  pcStack_18 = (code *)0x4edba9;
  FUN_00403e30((int *)&local_8);
  return;
}


