
/* ==== FUN_004b9848 @ 004b9848 ==== 
 * signature: undefined __register FUN_004b9848(int param_1)
 * body: 004b9848-004b9944
 */

void FUN_004b9848(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_54;
  code *pcStack_50;
  code *pcStack_4c;
  undefined4 local_48 [6];
  int *local_30;
  int local_10;
  uint local_c;
  int local_8;
  
  pcStack_4c = (code *)0x4b985f;
  local_8 = param_1;
  FUN_00404818((int)local_48,(int)&DAT_004af734);
  pcStack_50 = thunk_FUN_0040391c;
  uStack_54 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_54;
  if (*(int *)(local_8 + 0x2fc) != 0) {
    pcStack_4c = (code *)&stack0xfffffffc;
    if (*(int *)(local_8 + 0x2dc) != 0) {
      pcStack_4c = (code *)&stack0xfffffffc;
      (**(code **)(**(int **)(local_8 + 0x2dc) + 0x18))();
      FUN_00406654((int *)(local_8 + 0x2dc));
    }
    FUN_00402e40(local_48,0x38,0);
    local_48[0] = 0x38;
    iVar1 = (**(code **)(**(int **)(local_8 + 0x2fc) + 0x10))();
    uVar2 = iVar1 - 1;
    if (SBORROW4(iVar1,1)) {
      uVar2 = thunk_FUN_00402868(uVar2);
    }
    if (-1 < (int)uVar2) {
      local_10 = uVar2 + 1;
      local_c = 0;
      do {
        FUN_004048e4((int)local_48,(int)&DAT_004af734);
        if ((int)local_c < 0) {
          thunk_FUN_00402868(local_c);
        }
        iVar1 = (**(code **)(**(int **)(local_8 + 0x2fc) + 0x18))();
        if (iVar1 == 0) {
          (**(code **)(*local_30 + 0x18))();
        }
        local_c = local_c + 1;
        local_10 = local_10 + -1;
      } while (local_10 != 0);
    }
  }
  *in_FS_OFFSET = uStack_54;
  pcStack_4c = FUN_004b994c;
  pcStack_50 = (code *)0x4b9944;
  FUN_004048e4((int)local_48,(int)&DAT_004af734);
  return;
}


